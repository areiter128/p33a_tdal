/* 
 * File:   p33a_wdt.h
 * Author: A73564
 *
 * Created on June 11, 2024, 2:41 PM
 */

// This is a guard condition so that contents of this file are not included
// more than once. 
#ifndef P33A_WDT_SFR_INTERFACE_H
#define	P33A_WDT_SFR_INTERFACE_H

// Include standard header files
#include "p33a_wdt-d.h"

/* ********************************************************************************************* * 
 * WDT MODULE CONFIGURATION TEMPLATES
 * ********************************************************************************************* */

/*********************************************************************************
 * @ingroup p33a-pral-wdt-templates
 * @brief   Default RESET configuration of WDT module 
 *
 * @details
 *  Default configuration of the WDT module SFRs with all its registers 
 *  being reset to their default state when the device comes out of RESET.
 *  The minimum and maximum addresses specifying the memory range addressable
 *  by the WDT module affects/limits all WDT channels. 
 *  (Please read the device data sheet for details)
 * 
 *  Programmers can use this template to reset a previously used
 *  WDT module when it's not used anymore or to ensure a known startup
 *  condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_WDT_MODULE_t wdtModuleConfigClear = 
{
    .WDTCON.value   = 0x00000000    ///< Clear WDT Control Register
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-wdt-methods
 * @brief   Reads the current configuration from the WDT module base registers
 * @return  Generic WDT module Special Function Register set of type P33A_WDT_MODULE_t
 * 
 * @details
 *  This function reads all registers with their current configuration into
 *  a data structure of type P33A_WDT_MODULE_t. Users can read and 
 *  verify or modify the configuration to write (?) it back to the WDT module  
 *  registers.
 * 
 *********************************************************************************/
static inline P33A_WDT_MODULE_t p33_WdtModule_GetConfig(void)
{
    volatile P33A_WDT_MODULE_t* wdt;

    // Set pointer to memory address of the WDT module base registers
    wdt = p33_WdtModule_GetHandle();

    return(*wdt);
}

/*********************************************************************************
 * @ingroup p33a-pral-wdt-methods
 * @brief   Writes a user-defined configuration to the WDT module base registers
 * @param   wdtModuleConfig Watchdog Timer module configuration of type P33A_WDT_MODULE_t
 * @return  0 = failure, writing WDT module was not successful
 * @return  1 = success, writing WDT module was successful
 * 
 * @details
 *  This function writes a user-defined WDT module configuration of  
 *  type P33A_WDT_MODULE_t to the WDT module base registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly.
 * 
 *********************************************************************************/
static inline int p33_WdtModule_SetConfig(volatile P33A_WDT_MODULE_t wdtModuleConfig)
{
    int retval = 1U;
    volatile P33A_WDT_MODULE_t* wdt;    

    // Set pointer to memory address of the WDT module base registers
    wdt = p33_WdtModule_GetHandle();
    *wdt = wdtModuleConfig;
    
    // Verifying configuration process
    retval &= (bool)(wdt->WDTCON.value == wdtModuleConfig.WDTCON.value);
    
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-wdt-methods
 * @brief   Enables the WDT module
 * @return  0 = failure, enabling WDT module was not successful
 * @return  1 = success, enabling WDT module was successful
 * 
 * @details
 *  This function enables the WDT module.
 *
 **********************************************************************************/
static inline int p33_WdtModule_Enable(void)
{
    int retval = 1U;
    volatile P33A_WDT_MODULE_t* wdt;

	// Capture memory address of WDT peripheral Special Function Register block
    wdt = p33_WdtModule_GetHandle();
    wdt->WDTCON.bits.ON = 1; // WDT module is enabled
		
    // Verifying configuration process
    retval &= (bool)(wdt->WDTCON.bits.ON == 1);

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-wdt-methods
 * @brief   Disables the WDT module
 * @return  0 = failure, disabling WDT module was not successful
 * @return  1 = success, disabling WDT module was successful
 * 
 * @details
 *  This function disables the WDT module.
 *
 **********************************************************************************/
static inline int p33_WdtModule_Disable(void)
{
    int retval = 1U;
    volatile P33A_WDT_MODULE_t* wdt;

	// Capture memory address of WDT peripheral Special Function Register block
    wdt = p33_WdtModule_GetHandle();
    wdt->WDTCON.bits.ON = 0; // WDT module is disabled
		
    // Verifying configuration process
    retval &= (bool)(wdt->WDTCON.bits.ON == 0);

    return(retval);
}

#endif	/* P33A_WDT_SFR_INTERFACE_H */

