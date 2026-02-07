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
#include <stdint.h>
#include <stdlib.h>
#include "../core_p33a.h" // Include core family macro header file
#include "../extint.h"   // core-specific standard integer types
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
    .PLLCON.bits.NOSC = PLLSRC_PFRC, // Set primary FRC oscillator as input clock
    .PLLCON.bits.BOSC = PLLSRC_BFRC, // Set primary FRC oscillator as input clock

    .PLLDIV.bits.PLLPRE = 1U,       // input clock divider 1:1 = 8 MHz
    .PLLDIV.bits.PLLFBDIV = 125U,   // VCO multiplier 125x = 1000 MHz
    .PLLDIV.bits.POSTDIV1 = 5U,     // output divider #1 1:5 = 200 MHz
    .PLLDIV.bits.POSTDIV2 = 1U,     // output divider #2 1:1 = 200 MHz
    .VCODIV.bits.INTDIV = 1U,       // VCO output divider 1:2 = 500 MHz
    
    .PLLCON.bits.RIS = 0U,          // stop in Sleep mode
    .PLLCON.bits.SIDL = 0U,         // Run in IDLE mode
    .PLLCON.bits.OE = 0U,           // disable frequency output pin
    .PLLCON.bits.ON = 1U,           // keep oscillator disabled (will be enabled later)
    .PLLCON.bits.EXTCFEN = 0U,      // External Clock Fail Event disabled
    .PLLCON.bits.EXTCFSEL = 0U,     // External Clock Fail Event Selection: External clock fail detection module #1
    .PLLCON.bits.FSCMEN = 1U        // Fail-Safe Clock Monitor enabled
};

static const PLL_t pllFrequency320v800Mhz = 
{
    /* In this device Internal RC Oscillator is 8MHz */
    //.PLLCON.value = 0x00000000,    // Clear PLLCON => will be configured at runtime
    .PLLCON.bits.NOSC = PLLSRC_PFRC, // Set primary FRC oscillator as input clock
    .PLLCON.bits.BOSC = PLLSRC_BFRC, // Set primary FRC oscillator as input clock

    .PLLDIV.bits.PLLPRE = 1U,       // input clock divider 1:1 = 8 MHz
    .PLLDIV.bits.PLLFBDIV = 200U,   // VCO multiplier 200x = 1600 MHz
    .PLLDIV.bits.POSTDIV1 = 5U,     // output divider #1 1:5 = 320 MHz
    .PLLDIV.bits.POSTDIV2 = 1U,     // output divider #2 1:1 = 320 MHz
    .VCODIV.bits.INTDIV = 1U,       // VCO output divider 1:2 = 800 MHz

    .PLLCON.bits.RIS = 0U,          // stop in Sleep mode
    .PLLCON.bits.SIDL = 0U,         // Run in IDLE mode
    .PLLCON.bits.OE = 0U,           // disable frequency output pin
    .PLLCON.bits.ON = 1U,           // keep oscillator disabled (will be enabled later)
    .PLLCON.bits.EXTCFEN = 0U,      // External Clock Fail Event disabled
    .PLLCON.bits.EXTCFSEL = 0U,     // External Clock Fail Event Selection: External clock fail detection module #1
    .PLLCON.bits.FSCMEN = 1U        // Fail-Safe Clock Monitor enabled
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
static inline int p33_Pll_SetConfig(uint32_t pllInstance, PLL_t pllConfig)
{
    int retval = 1U;

    if (true == p33_PllInstance_Exists(pllInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile PLL_t* pll = p33_PllInstance_GetHandle(pllInstance);
        if (NULL == pll) return(0U); // return error
        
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
static inline int p33_Pll_Enable(uint32_t pllInstance)
{
    if (true == p33_PllInstance_Exists(pllInstance))
    {
        uint32_t timeout = 0U;
        volatile PLL_t* pll = p33_PllInstance_GetHandle(pllInstance);
        if (NULL == pll) return(0); // return error

        // Enable PLL
        pll->PLLCON.bits.ON = 1U; // PLLx is enabled

        // Enable PLL Input and Feedback Divider update
        pll->PLLCON.bits.PLLSWEN = 1U;
        while ((1U == pll->PLLCON.bits.PLLSWEN) && (++timeout < OSC_TIMEOUT)); // wait for PLL input and feedback divider update to be complete

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0U; }

        // Enable Clock Divider Switch update
        pll->PLLCON.bits.FOUTSWEN = 1U;
        while ((1U == pll->PLLCON.bits.FOUTSWEN) && (++timeout < OSC_TIMEOUT)); // wait for output divider update to complete

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0U; }

        // Switch input clock
        pll->PLLCON.bits.OSWEN = 1U;
        while ((1U == pll->PLLCON.bits.OSWEN) && (++timeout < OSC_TIMEOUT));  // wait for clock switch to complete

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0U; }

        // Check if PLL READY bit is set
        switch (pllInstance)
        {
            case 1U:
                while ((0 == OSCCTRLbits.PLL1RDY) && (++timeout < OSC_TIMEOUT)); // wait for PLL1 to be ready
                break;
            case 2U:
                while ((0 == OSCCTRLbits.PLL2RDY) && (++timeout < OSC_TIMEOUT)); // wait for PLL1 to be ready
                break;
        }

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0U; }
        
        // Set VCO divider
        pll->PLLCON.bits.DIVSWEN = 1U;
        while ((1U == pll->PLLCON.bits.DIVSWEN) && (++timeout < OSC_TIMEOUT)); // wait for VCO divider switch to complete

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0U; }

        // wait for new clock to lock in
        while ((pll->PLLCON.bits.COSC != pll->PLLCON.bits.NOSC) && (++timeout < OSC_TIMEOUT));  // check if recent clock is desired clock

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0U; }

        // Final check if clock and PLL is ready and locked in
        while ((0 == pll->PLLCON.bits.CLKRDY) && (++timeout < OSC_TIMEOUT)); // wait for clock to be ready    

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0U); // Step out if something went wrong
        else { timeout = 0U; }
        
        // Lock PLL
        pll->PLLCON.bits.ON = 0U; // PLLx is locked

        // Return result
        return (pll->PLLCON.bits.CLKRDY);
        
    }
    else { return(0U); }
}


#endif /* End of P33A_OSCILLATOR_SFR_INTERFACE_H */
// __________________
// end of file

