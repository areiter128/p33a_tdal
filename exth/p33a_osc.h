/**
 * @file    p33_osc.h
 * @see     p33_osc-d.h
 * @brief   Oscillator register access interface
 * @author  M91406
 * @date    October 27, 2017
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_OSCILLATOR_SFR_INTERFACE_H
#define P33A_OSCILLATOR_SFR_INTERFACE_H

// Include Header Files
#include "p33a_osc-d.h" // Include oscillator peripheral abstraction driver header file

/*************************************************************************************************
 * PRIVATE DEFINES
 *************************************************************************************************/

/*********************************************************************************
 * @ingroup p33a-pral-osc-templates
 * @brief   Clears all oscillator configuration registers effectively resetting the oscillator module
 **********************************************************************************/
static const P33A_OSC_MODULE_t oscDefaultConfigClear = 
{
    // Default configuration for FRC
    .OSCCTRL.value = 0x00000000,    // DIAGLOCK=0, CLKLOCK=0, PLL2EN=0, PLL1EN=0, LPRCEN=0, POSCEN=0, BFRCEN=0; FRCEN=0 
    .OSCCFG.value  = 0x00000000,    // FRCLPWR=0, POSCIOFNC=0, PXTALCFG2=0, PXTALCFG=0b00, POSCMD=0
    .CLKFAIL.value = 0x00000000,    // SCSMSMCH=0, PLLFAIL2=0, PLLFAIL1=0, CLKFAIL13=0, CLKFAIL12=0, CLKFAIL11=0, CLKFAIL10=0, CLKFAIL9=0, CLKFAIL8=0, CLKFAIL7=0, CLKFAIL6=0, CLKFAIL5=0, CLKFAIL4=0, CLKFAIL3=0, CLKFAIL2=0, CLKFAIL1=0
    .SCSFAIL.value = 0x00000000,    // PLLSCS2=0, PLLSCS1=0, CLKSCS13=0, CLKSCS12=0, CLKSCS11=0, CLKSCS10=0, CLKSCS9=0, CLKSCS8=0, CLKSCS7=0, CLKSCS6=0, CLKSCS5=0, CLKSCS4=0, CLKSCS3=0, CLKSCS2=0, CLKSCS1=0
};

/*********************************************************************************
 * @ingroup p33a-pral-osc-templates
 * @brief   Enables the internal FRC oscillator mode
 **********************************************************************************/
static const P33A_OSC_MODULE_t oscDefaultConfigFrc = 
{
    // Default configuration for FRC
    .OSCCTRL.value = 0x00000001,    // DIAGLOCK=0, CLKLOCK=0, PLL2EN=0, PLL1EN=0, LPRCEN=0, POSCEN=0, BFRCEN=0; FRCEN=1 
    .OSCCFG.value  = 0x00000000,    // FRCLPWR=0, POSCIOFNC=0, PXTALCFG2=0, PXTALCFG=0b00, POSCMD=0b00
    .CLKFAIL.value = 0x00000000,    // SCSMSMCH=0, PLLFAIL2=0, PLLFAIL1=0, CLKFAIL13=0, CLKFAIL12=0, CLKFAIL11=0, CLKFAIL10=0, CLKFAIL9=0, CLKFAIL8=0, CLKFAIL7=0, CLKFAIL6=0, CLKFAIL5=0, CLKFAIL4=0, CLKFAIL3=0, CLKFAIL2=0, CLKFAIL1=0
    .SCSFAIL.value = 0x00000000,    // PLLSCS2=0, PLLSCS1=0, CLKSCS13=0, CLKSCS12=0, CLKSCS11=0, CLKSCS10=0, CLKSCS9=0, CLKSCS8=0, CLKSCS7=0, CLKSCS6=0, CLKSCS5=0, CLKSCS4=0, CLKSCS3=0, CLKSCS2=0, CLKSCS1=0
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-osc-methods
 * @brief   Gets the current configuration from the oscillator module base registers
 * @return  P33A_OSC_MODULE_t Returns data set of most recent Oscillator configuration register set
 * 
 * @details
 *  This function reads all registers with their current configuration 
 *  into a data structure of type P33A_OSC_MODULE_t. Users can read and
 *  verify or modify the configuration to write it back to the op-amp
 *  module registers.
 *
 **********************************************************************************/
static inline P33A_OSC_MODULE_t p33_Osc_GetConfig(void)
{
    volatile P33A_OSC_MODULE_t* osc;
    osc = p33_Osc_GetHandle();
    return (*osc);
}

/*********************************************************************************
 * @ingroup p33a-pral-osc-methods
 * @brief   Writes a user-defined configuration to the oscillator module base registers
 * @param   oscConfig: Oscillator Module SFR data object of type P33A_OSC_MODULE_t
 * @return  0 = failure, writing to oscillator module failed
 * @return  1 = success, writing to oscillator module was successful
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
static inline uint32_t p33_Osc_SetConfig(P33A_OSC_MODULE_t oscConfig)
{
    int retval = 1;
    
    OSCCTRLbits.CLKLOCK = 0;    // Disabled Clock Lock bit
    volatile P33A_OSC_MODULE_t* osc = p33_Osc_GetHandle();
    *osc = oscConfig; // Load configuration template into oscillator registers

    // Return result
    return (retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-osc-methods
 * @brief   Enables the primary RC oscillator 
 * @return  0 = failure, enabling Primary RC Oscillator was not successful
 * @return  1 = success, enabling Primary RC Oscillator was successful
 * 
 * @details
 *   This function enables the Primary RC Oscillator and waits 
 *   until the FRC READY bit is set.
 * 
 *********************************************************************************/
static inline uint32_t p33_Osc_PFrcEnable(void)
{
    uint32_t timeout = 0;
    
    // Enable FRC oscillator
    OSCCTRLbits.FRCEN = 1;
    while ((0 == OSCCTRLbits.FRCRDY) && (++timeout < OSC_TIMEOUT));
    
    // Return result
    return(OSCCTRLbits.FRCRDY);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-osc-methods
 * @brief   Disables the primary RC oscillator 
 * @return  0 = failure, disabling Primary RC Oscillator was not successful
 * @return  1 = success, disabling Primary RC Oscillator was successful
 *********************************************************************************/
static inline uint32_t p33_Osc_PFrcDisable(void)
{
    OSCCTRLbits.FRCEN = 0; // Disable Primary RC oscillator
    return(1); // Return result
}

/*********************************************************************************
 * @ingroup p33a-pral-osc-methods
 * @brief   Enables the backup RC oscillator 
 * @return  0 = failure, enabling Primary RC Oscillator was not successful
 * @return  1 = success, enabling Primary RC Oscillator was successful
 * 
 * @details
 *   This function enables the Backup RC Oscillator and waits 
 *   until the BFRC READY bit is set.
 * 
 *********************************************************************************/
static inline uint32_t p33_Osc_BFrcEnable(void)
{
    uint32_t timeout = 0;
    
    // Enable FRC oscillator
    OSCCTRLbits.BFRCEN = 1;
    while ((0 == OSCCTRLbits.BFRCRDY) && (++timeout < OSC_TIMEOUT));
    
    // Return result
    return(OSCCTRLbits.BFRCRDY);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-osc-methods
 * @brief   Disables the primary RC oscillator 
 * @return  0 = failure, disabling Primary RC Oscillator was not successful
 * @return  1 = success, disabling Primary RC Oscillator was successful
 *********************************************************************************/
static inline uint32_t p33_Osc_BFrcDisable(void)
{
    OSCCTRLbits.BFRCEN = 0; // Disable Backup RC oscillator
    return(1); // Return result
}

#endif /* End of P33A_OSCILLATOR_SFR_INTERFACE_H */
// __________________
// end of file

