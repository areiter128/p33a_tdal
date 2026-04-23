/* 
 * @file   p33a_cbg.h
 * @author A73564
 *
 * @date    June 13, 2024, 9:13 AM
 */

// This is a guard condition so that contents of this file are not included
// more than once. 
#ifndef P33A_CBG_SFR_INTERFACE_H
#define	P33A_CBG_SFR_INTERFACE_H

#include "p33a_cbg-d.h"

/* ********************************************************************************************* * 
 * CBG MODULE CONFIGURATION TEMPLATES
 * ********************************************************************************************* */

/*********************************************************************************
 * @ingroup p33a-pral-cbg-templates
 * @brief   Default RESET configuration of CBG module 
 *
 * @details
 *  Default configuration of the CBG module SFRs with all its registers 
 *  being reset to their default state when the device comes out of RESET.
 *  The minimum and maximum addresses specifying the memory range addressable
 *  by the CBG module affects/limits all CBG channels. 
 *  (Please read the device data sheet for details)
 * 
 *  Programmers can use this template to reset a previously used
 *  CBG module when it's not used anymore or to ensure a known startup
 *  condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const CBG_t cbgModuleConfigClear = 
{
    .IBIASCON.value   = 0x00000000,    ///< Clear CBG Control Register
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-cbg-methods
 * @brief   Reads the current configuration from the CBG module base registers
 * @return  Generic CBG module Special Function Register set of type CBG_t
 * 
 * @details
 *  This function reads all registers with their current configuration into
 *  a data structure of type CBG_t. Users can read and 
 *  verify or modify the configuration to write (?) it back to the CBG module  
 *  registers.
 * 
 *********************************************************************************/
static inline CBG_t p33_CbgModule_GetConfig(void)
{
    volatile CBG_t* cbg;

    // Set pointer to memory address of the CBG module base registers
    cbg = p33_CbgModule_GetHandle();

    return(*cbg);
}

/*********************************************************************************
 * @ingroup p33a-pral-cbg-methods
 * @brief   Writes a user-defined configuration to the CBG module base registers
 * @param   cbgModuleConfig Current Bias Generator module configuration of type CBG_t
 * @return  0 = failure, writing CBG module was not successful
 * @return  1 = success, writing CBG module was successful
 * 
 * @details
 *  This function writes a user-defined CBG module configuration of  
 *  type CBG_t to the CBG module base registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly.
 * 
 *********************************************************************************/
static inline int p33_CbgModule_SetConfig(volatile CBG_t cbgModuleConfig)
{
    int retval = 1U;
    volatile CBG_t* cbg;    

    // Set pointer to memory address of the CBG module base registers
    cbg = p33_CbgModule_GetHandle();
    *cbg = cbgModuleConfig;
    
    // Verifying configuration process
    retval &= (bool)(cbg->IBIASCON.value == cbgModuleConfig.IBIASCON.value);
    
    return(retval);
}

#endif	/* P33A_CBG_SFR_INTERFACE_H */

