/**
 * @file    p33_pll.h
 * @see     p33_pll-d.h
 * @brief   Oscillator PLL instances register access interface
 * @author  M91406
 * @date    December 27, 2023
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_OSCILLATOR_PLL_SFR_INTERFACE_H
#define P33A_OSCILLATOR_PLL_SFR_INTERFACE_H

// Include Header Files
#include "p33a_pll-d.h"
#include "p33a_fmgr-f.h" // Include oscillator peripheral abstraction driver header file

/*************************************************************************************************
 * PRIVATE DEFINES
 *************************************************************************************************/

static const PLL_t pllConfigClear = 
{
    /* In this device Internal RC Oscillator is 8MHz */
    .PLLCON.value = 0x00000000,    // Clear PLLCON register
    .PLLDIV.value = 0x00000000,    // Clear PLLDIV register
    .VCODIV.value = 0x00000000     // Clear VCODIV register
};

static const PLL_t pllFrequency200v500Mhz = 
{
    /* In this device Internal RC Oscillator is 8MHz */
    //.PLLCON.value = 0x00000000,    // Clear PLLCON => will be configured at runtime
    .PLLCON.bits.NOSC = CLKSRC_PFRC, // Set primary FRC oscillator as input clock
    .PLLDIV.bits.PLLPRE = 1,        // input clock divider 1:1 = 8 MHz
    .PLLDIV.bits.PLLFBDIV = 125,    // VCO multiplier 125x = 1000 MHz
    .PLLDIV.bits.POSTDIV1 = 5,      // output divider #1 1:5 = 200 MHz
    .PLLDIV.bits.POSTDIV2 = 1,      // output divider #2 1:1 = 200 MHz
    .VCODIV.bits.INTDIV = 1,        // VCO output divider 1:2 = 500 MHz
    
    .PLLCON.bits.OE = 0,            // disable frequency output pin
    .PLLCON.bits.ON = 0             // keep oscillator disabled (will be enabled later)
};

static const PLL_t pllFrequency320v400Mhz = 
{
    /* In this device Internal RC Oscillator is 8MHz */
    //.PLLCON.value = 0x00000000,    // Clear PLLCON => will be configured at runtime
    .PLLCON.bits.NOSC = CLKSRC_PFRC, // Set primary FRC oscillator as input clock
    .PLLDIV.bits.PLLPRE = 1,        // input clock divider 1:1 = 8 MHz
    .PLLDIV.bits.PLLFBDIV = 200,    // VCO multiplier 200x = 1600 MHz
    .PLLDIV.bits.POSTDIV1 = 5,      // output divider #1 1:5 = 320 MHz
    .PLLDIV.bits.POSTDIV2 = 1,      // output divider #2 1:1 = 320 MHz
    .VCODIV.bits.INTDIV = 2,        // VCO output divider 1:4 = 400 MHz

    .PLLCON.bits.OE = 0,            // disable frequency output pin
    .PLLCON.bits.ON = 0             // keep oscillator disabled (will be enabled later)
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-pll-methods
 * @brief   Gets the current configuration from the oscillator module PLL instance base registers
 * @return  PLL_t Returns data set of most recent Oscillator PLL configuration register set
 * 
 * @details
 *  This function reads all registers with their current configuration 
 *  into a data structure of type PLL_t. Users can read and verify or 
 *  modify the configuration to write it back to the op-amp module registers.
 *
 **********************************************************************************/
static inline PLL_t p33_Pll_GetConfig(uint32_t pllInstance)
{

    Nop();
    Nop();
    Nop();

    if (true == p33_PllInstance_Exists(pllInstance))
    {
        volatile PLL_t* pll = p33_PllInstance_GetHandle(pllInstance);
        if (NULL == pll) return(pllConfigClear); // return empty configuration
        return (*pll);
    }
    else{ return (pllConfigClear); } // return empty configuration
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pll-methods
 * @brief   Writes a user-defined configuration to the oscillator module PLL instance base registers
 * @param   pllConfig: Oscillator module PLL instance SFR data object of type P33A_OSC_MODULE_t
 * @return  0 = failure, writing to oscillator module PLL instance failed
 * @return  1 = success, writing to oscillator module PLL instance was successful
 * 
 * @details
 *  This function writes a user-defined oscillator module configuration of
 *  type P33A_OSC_MODULE_t to the oscillator module base registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly.
 *
 **********************************************************************************/
static inline uint32_t p33_Pll_SetConfig(uint32_t pllInstance, PLL_t pllConfig)
{
    int retval=1;

    Nop();
    Nop();
    Nop();

    if (true == p33_PllInstance_Exists(pllInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile PLL_t* pll = p33_PllInstance_GetHandle(pllInstance);
        if (NULL == pll) return(0); // return error
        
        *pll = pllConfig; // Load configuration template into oscillator registers
        return (retval);  // return success
    }    
    else { return (0); } // return error
}

/*********************************************************************************
 * @ingroup p33a-pral-pll-methods
 * @brief   Enables the oscillator module PLL instance base registers
 * @return  PLL_t Returns data set of most recent Oscillator PLL configuration register set
 * 
 * @details
 *  This function reads all registers with their current configuration 
 *  into a data structure of type PLL_t. Users can read and verify or 
 *  modify the configuration to write it back to the op-amp module registers.
 *
 **********************************************************************************/
static inline uint32_t p33_Pll_Enable(uint32_t pllInstance)
{

    Nop();
    Nop();
    Nop();

    if (true == p33_PllInstance_Exists(pllInstance))
    {
        uint32_t timeout = 0;
        volatile PLL_t* pll = p33_PllInstance_GetHandle(pllInstance);
        if (NULL == pll) return(0); // return error

        // Enable PLL1 and its clock output
        pll->PLLCON.bits.OE = 0; // Clock output to device pin disabled
        pll->PLLCON.bits.ON = 1; // PLLx is enabled

        // Enable PLL Input and Feedback Divider update
        pll->PLLCON.bits.PLLSWEN = 1;
        while ((1 == pll->PLLCON.bits.PLLSWEN) && (++timeout < OSC_TIMEOUT)); // wait for PLL input and feedback divider update to be complete

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Enable Clock Divider Switch update
        pll->PLLCON.bits.FOUTSWEN = 1;
        while ((1 == pll->PLLCON.bits.FOUTSWEN) && (++timeout < OSC_TIMEOUT)); // wait for output divider update to complete

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Switch input clock
        pll->PLLCON.bits.OSWEN = 1;
        while ((1 == pll->PLLCON.bits.OSWEN) && (++timeout < OSC_TIMEOUT));  // wait for clock switch to complete

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // wait for new clock to lock in
        while ((pll->PLLCON.bits.COSC != pll->PLLCON.bits.NOSC) && (++timeout < OSC_TIMEOUT));  // check if recent clock is desired clock

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Set VCO divider
        pll->PLLCON.bits.DIVSWEN = 1;
        while ((1 == pll->PLLCON.bits.DIVSWEN) && (++timeout < OSC_TIMEOUT)); // wait for VCO divider switch to complete

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Enable PLL1
        switch (pllInstance)
        {
            case 2:  OSCCTRLbits.PLL2EN = 1; break;
            default: OSCCTRLbits.PLL1EN = 1; break;
        }
        while ((0 == OSCCTRLbits.PLL1RDY) && (++timeout < OSC_TIMEOUT)); // wait for PLL1 to be ready

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Final check if clock and PLL is ready and locked in
        while ((0 == pll->PLLCON.bits.CLKRDY) && (++timeout < OSC_TIMEOUT)); // wait for clock to be ready    

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        // Return result
        return (pll->PLLCON.bits.CLKRDY);
        
    }
    else { return(0); }
}

#endif /* End of P33A_OSCILLATOR_SFR_INTERFACE_H */
// __________________
// end of file

