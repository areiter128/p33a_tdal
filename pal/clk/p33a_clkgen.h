/**
 * @file    p33_clkgen.h
 * @see     p33_clkgen-d.h
 * @brief   Clock Generator register access interface
 * @author  M91406
 * @date    December 27, 2023
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_CLOCK_GENERATOR_SFR_INTERFACE_H
#define P33A_CLOCK_GENERATOR_SFR_INTERFACE_H

#include "../../core/p33a_devices.h" // include device declaration header file

#include "p33a_clkgen-t.h" // include clock generator peripheral abstraction driver header file
#include "p33a_clkgen-m.h" // include clock generator macro header file

#ifdef __P33A_CLKGEN_V10    // Clock Generator version 1.0
#include "p33a_clkgen_v10-c.h"  // include configuration templates for clock generator version 1.0
#elif defined (__P33A_CLKGEN_V11)
#include "p33a_clkgen_v11-c.h"  // include configuration templates for clock generator version 1.1
#endif

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-clkgen-methods
 * @brief   Gets the current configuration from a clock generator instance registers
 * @return  CLKxGEN_t Returns data set of most recent clock generator instance configuration register set
 * 
 * @details
 *  This function reads all registers with their current configuration 
 *  into a data structure of type CLKxGEN_t. Users can read and
 *  verify or modify the configuration to write it back to the op-amp
 *  module registers.
 *
 **********************************************************************************/
static inline CLKxGEN_t p33_ClkGen_GetConfig(uint32_t clkGenInstance)
{
    if (p33_ClkGen_Exists(clkGenInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile CLKxGEN_t* clkGen = p33_ClkGen_GetHandle(clkGenInstance);
        return(*clkGen);
    }
    else { return(clkGenConfigClear); }
    
}

/*********************************************************************************
 * @ingroup p33a-pral-clkgen-methods
 * @brief   Writes a user-defined configuration to the clock generator instance registers
 * @param   clkGenInstance: Clock generator instance index of type unsigned integer
 * @param   clkGenConfig: Clock generator instance SFR data object of type CLKxGEN_t
 * @return  0 = failure, writing to clock generator instance failed
 * @return  1 = success, writing to clock generator instance was successful
 * 
 * @details
 *  This function writes a user-defined clock generator instance configuration 
 *  of type CLKxGEN_t to the clock generator instance registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly.
 *
 **********************************************************************************/
static uint32_t p33_ClkGen_SetConfig(uint32_t clkGenInstance, CLKxGEN_t clkGenConfig)
{
    if (true == p33_ClkGen_Exists(clkGenInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile CLKxGEN_t* clkGen = p33_ClkGen_GetHandle(clkGenInstance);
        if (NULL == clkGen) return(0); // return error

        *clkGen = clkGenConfig;
        return(1); // return success
    }
    else  { return(0); } // return error
}

/*********************************************************************************
 * @ingroup p33a-pral-clkgen-methods
 * @brief   Enables the specified clock generator
 * @param   clkGenInstance: Clock generator instance index of type unsigned integer
 * @return  0 = failure, enabling clock generator failed
 * @return  1 = success, enabling clock generator was successful
 * 
 * @details
 *  This function enables the given clock generator instance by executing
 *  the recommended enable sequence while checking the clock status bits.
 *  Only if all startup steps have been acknowledged by status bits, this
 *  function returns a success code.
 *
 **********************************************************************************/
static inline int p33_ClkGen_Enable(uint32_t clkGenInstance)
{
    if (true == p33_ClkGen_Exists(clkGenInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile CLKxGEN_t* clkGen = p33_ClkGen_GetHandle(clkGenInstance);
        if (NULL == clkGen) return(0); // return error

        uint32_t timeout = 0;
        
        OSCCTRLbits.CLKLOCK = 0;    // Disabled Clock Lock bit
        clkGen->CLKCON.bits.ON = 1; // enable clock generator

        // Perform divider switch-over
        clkGen->CLKCON.bits.DIVSWEN =1;
        while ((clkGen->CLKCON.bits.DIVSWEN) && (++timeout < OSC_TIMEOUT));

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Perform clock source switch-over
        clkGen->CLKCON.bits.OSWEN = 1; // enable clock input switch
        while ((clkGen->CLKCON.bits.OSWEN) && (++timeout < OSC_TIMEOUT));

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Check if requested oscillator type has been set
        while ((clkGen->CLKCON.bits.COSC != clkGen->CLKCON.bits.NOSC) && (++timeout < OSC_TIMEOUT));

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Check if clock is ready
        while ((clkGen->CLKCON.bits.CLKRDY == 0) && (++timeout < OSC_TIMEOUT));

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Return result
        return (clkGen->CLKCON.bits.CLKRDY);
    }
    else { return(0); } // return error
}

static inline int p33_ClkGen_Disable(uint32_t clkGenInstance)
{
    if (true == p33_ClkGen_Exists(clkGenInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile CLKxGEN_t* clkGen = p33_ClkGen_GetHandle(clkGenInstance);
        if (NULL == clkGen) return(0); // return error

        OSCCTRLbits.CLKLOCK = 0;    // Disabled Clock Lock bit
        clkGen->CLKCON.bits.ON = 1; // enable clock generator
        
        return (clkGen->CLKCON.bits.ON); // Return result
    }
    else { return(0); } // Return error
    
}

#endif /* End of P33A_CLOCK_GENERATOR_SFR_INTERFACE_H */

// ______________________________
// end of file
