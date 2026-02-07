/* 
 * File:   p33a_dmt.h
 * Author: A73564
 *
 * Created on June 10, 2024, 2:15 PM
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_DMT_SFR_INTERFACE_H
#define	P33A_DMT_SFR_INTERFACE_H

// Include standard header files
#include "p33a_dmt-d.h"

/* ********************************************************************************************* * 
 * DMT MODULE CONFIGURATION TEMPLATES
 * ********************************************************************************************* */

/*********************************************************************************
 * @ingroup p33a-pral-dmt-templates
 * @brief   Default RESET configuration of DMT module 
 *
 * @details
 *  Default configuration of the DMT module SFRs with all its registers 
 *  being reset to their default state when the device comes out of RESET.
 *  The minimum and maximum addresses specifying the memory range addressable
 *  by the DMT module affects/limits all DMT channels. 
 *  (Please read the device data sheet for details)
 * 
 *  Programmers can use this template to reset a previously used
 *  DMT module when it's not used anymore or to ensure a known startup
 *  condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_DMT_MODULE_t dmtModuleConfigClear = 
{
    .DMTCON.value   = 0x00000000,    ///< Clear DMT Control Register
    .DMTPRECLR.value= 0x00000000,    ///< Clear DMT Preclear Register
    .DMTCLR.value   = 0x00000000,    ///< Clear DMT Clear Register
    .DMTSTAT.value  = 0x00000000,    ///< Clear DMT Status Register
    .DMTCNT.value   = 0x00000000,    ///< Clear DMT Count Register
    .PSCNT.value    = 0x00000000,    ///< Clear DMT Counter Limit Register
    .PSINTV.value   = 0x00000000,    ///< Clear DMT Interval Status Register
    .PPPC.value     = 0x00000000,    ///< Clear DMT NMI Preclear Register
    .PPC.value      = 0x00000000,    ///< Clear DMT NMI Clear Register
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-dmt-methods
 * @brief   Enables power to a DMT peripheral module
 * @return  0 = failure, turning on power to DMT module was not successful
 * @return  1 = success, turning on power to DMT module was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power 
 *  to unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the given CRC peripheral module.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_DmtModule_PowerOn(void)    
{
    int retval = 1U;
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    #ifdef _DMTMD
    _DMTMD = 0; // Enable power to DMT peripheral module
    retval = 1-_DMTMD; // Verify if bit has been cleared
    #endif
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-dmt-methods
 * @brief   Disables power to a DMT peripheral module
 * @return  0 = failure, turning off power to DMT module was not successful
 * @return  1 = success, turning off power to DMT module was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power 
 *  to unused peripherals to reduce power consumption. This routine turns
 *  off the power supply to the given CRC peripheral module.
 *
 * @note
 *  When power to the peripheral is turned off, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_DmtModule_PowerOff(void)    
{
    int retval = 1U;
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    #ifdef _DMTMD
    _DMTMD = 1; // Disable power to CRC peripheral module
    retval = _DMTMD; // Verify if bit has been set
    #endif
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-dmt-methods
 * @brief   Reads the current configuration from the DMT module base registers
 * @return  Generic DMT module Special Function Register set of type P33A_DMT_MODULE_t
 * 
 * @details
 *  This function reads all registers with their current configuration into
 *  a data structure of type P33A_DMT_MODULE_t. Users can read and 
 *  verify or modify the configuration to write (?) it back to the DMT module  
 *  registers.
 * 
 *********************************************************************************/
static inline P33A_DMT_MODULE_t p33_DmtModule_GetConfig(void)
{
    volatile P33A_DMT_MODULE_t* dmt;

    // Set pointer to memory address of the DMT module base registers
    dmt = p33_DmtModule_GetHandle();

    return(*dmt);
}

/*********************************************************************************
 * @ingroup p33a-pral-dmt-methods
 * @brief   Writes a user-defined configuration to the DMT module base registers
 * @param   dmtModuleConfig Deadman Timer module configuration of type P33A_DMT_MODULE_t
 * @return  0 = failure, writing DMT module was not successful
 * @return  1 = success, writing DMT module was successful
 * 
 * @details
 *  This function writes a user-defined DMT module configuration of  
 *  type P33A_DMT_MODULE_t to the DMT module base registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly.
 * 
 *********************************************************************************/
static inline int p33_DmtModule_SetConfig(volatile P33A_DMT_MODULE_t dmtModuleConfig)
{
    int retval = 1U;
    volatile P33A_DMT_MODULE_t* dmt;    

    // Set pointer to memory address of the DMT module base registers
    dmt = p33_DmtModule_GetHandle();
    *dmt = dmtModuleConfig;
    
    // Verifying configuration process
    retval &= (bool)(dmt->DMTCON.value == dmtModuleConfig.DMTCON.value);
    
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-dmt-methods
 * @brief   Enables the DMT module
 * @return  0 = failure, enabling DMT module was not successful
 * @return  1 = success, enabling DMT module was successful
 * 
 * @details
 *  This function enables the DMT module.
 *
 **********************************************************************************/
static inline int p33_DmtModule_Enable(void)
{
    int retval = 1U;
    volatile P33A_DMT_MODULE_t* dmt;

	// Capture memory address of DMT peripheral Special Function Register block
    dmt = p33_DmtModule_GetHandle();
    dmt->DMTCON.bits.ON = 1; // DMT module is enabled
		
    // Verifying configuration process
    retval &= (bool)(dmt->DMTCON.bits.ON == 1);

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-dmt-methods
 * @brief   Disables the DMT module
 * @return  0 = failure, disabling DMT module was not successful
 * @return  1 = success, disabling DMT module was successful
 * 
 * @details
 *  This function disables the DMT module.
 *
 **********************************************************************************/
static inline int p33_DmtModule_Disable(void)
{
    int retval = 1U;
    volatile P33A_DMT_MODULE_t* dmt;

	// Capture memory address of DMT peripheral Special Function Register block
    dmt = p33_DmtModule_GetHandle();
    dmt->DMTCON.bits.ON = 0; // DMT module is disabled
		
    // Verifying configuration process
    retval &= (bool)(dmt->DMTCON.bits.ON == 0);

    return(retval);
}

#endif	/* P33A_DMT_SFR_INTERFACE_H */

