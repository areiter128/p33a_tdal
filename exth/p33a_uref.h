/* 
 * File:   p33a_uref.h
 * Author: A73564
 *
 * Created on June 14, 2024, 8:47 AM
 */

#ifndef P33A_UREF_SFR_INTERFACE_H
#define	P33A_UREF_SFR_INTERFACE_H

// Include standard header files
#include "p33a_uref-d.h"

/* ********************************************************************************************* * 
 * UREF MODULE CONFIGURATION TEMPLATES
 * ********************************************************************************************* */

/*********************************************************************************
 * @ingroup p33a-pral-uref-templates
 * @brief   Default RESET configuration of UREF module 
 *
 * @details
 *  Default configuration of the UREF module SFRs with all its registers 
 *  being reset to their default state when the device comes out of RESET.
 *  The minimum and maximum addresses specifying the memory range addressable
 *  by the UREF module affects/limits all UREF channels. 
 *  (Please read the device data sheet for details)
 * 
 *  Programmers can use this template to reset a previously used
 *  UREF module when it's not used anymore or to ensure a known startup
 *  condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_UREF_MODULE_t urefModuleConfigClear = 
{
    .UREFCON.value   = 0x00000000,    ///< Clear UREF Control Register
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-uref-methods
 * @brief   Reads the current configuration from the UREF module base registers
 * @return  Generic UREF module Special Function Register set of type P33A_UREF_MODULE_t
 * 
 * @details
 *  This function reads all registers with their current configuration into
 *  a data structure of type P33A_UREF_MODULE_t. Users can read and 
 *  verify or modify the configuration to write (?) it back to the UREF module  
 *  registers.
 * 
 *********************************************************************************/
static inline P33A_WDT_MODULE_t p33_UrefModule_GetConfig(void)
{
    volatile P33A_UREF_MODULE_t* uref;

    // Set pointer to memory address of the UREF module base registers
    uref = p33_UrefModule_GetHandle();

    return(*uref);
}

/*********************************************************************************
 * @ingroup p33a-pral-uref-methods
 * @brief   Writes a user-defined configuration to the UREF module base registers
 * @param   urefModuleConfig UREF Reference Output module configuration of type P33A_UREF_MODULE_t
 * @return  0 = failure, writing UREF module was not successful
 * @return  1 = success, writing UREF module was successful
 * 
 * @details
 *  This function writes a user-defined WDT module configuration of  
 *  type P33A_UREF_MODULE_t to the WDT module base registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly.
 * 
 *********************************************************************************/
static inline int p33_UrefModule_SetConfig(volatile P33A_UREF_MODULE_t urefModuleConfig)
{
    int retval = 1U;
    volatile P33A_UREF_MODULE_t* uref;    

    // Set pointer to memory address of the UREF module base registers
    uref = p33_UrefModule_GetHandle();
    *uref = urefModuleConfig;
    
    // Verifying configuration process
    retval &= (bool)(uref->UREFCON.value == urefModuleConfig.UREFCON.value);
    
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-uref-methods
 * @brief   Enables the UREF module
 * @return  0 = failure, enabling UREF module was not successful
 * @return  1 = success, enabling UREF module was successful
 * 
 * @details
 *  This function enables the UREF module.
 *
 **********************************************************************************/
static inline int p33_UrefModule_Enable(void)
{
    int retval = 1U;
    volatile P33A_UREF_MODULE_t* uref;

	// Capture memory address of UREF peripheral Special Function Register block
    uref = p33_UrefModule_GetHandle();
    uref->UREFCON.bits.ON = 1; // UREF module is enabled
		
    // Verifying configuration process
    retval &= (bool)(uref->UREFCON.bits.ON == 1);

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-uref-methods
 * @brief   Disables the UREF module
 * @return  0 = failure, disabling UREF module was not successful
 * @return  1 = success, disabling UREF module was successful
 * 
 * @details
 *  This function disables the UREF module.
 *
 **********************************************************************************/
static inline int p33_UrefModule_Disable(void)
{
    int retval = 1U;
    volatile P33A_UREF_MODULE_t* uref;

	// Capture memory address of UREF peripheral Special Function Register block
    uref = p33_WdtModule_GetHandle();
    uref->UREFCON.bits.ON = 0; // UREF module is disabled
		
    // Verifying configuration process
    retval &= (bool)(uref->UREFCON.bits.ON == 0);

    return(retval);
}

#endif	/* P33A_UREF_SFR_INTERFACE_H */

