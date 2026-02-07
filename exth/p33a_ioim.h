/* 
 * @file    p33a_ioim.h
 * @see     p33a_ioim-d.h
 * @author  A71596
 * @date    May 15, 2024
 */

// This is a guard condition so that contents of this file are not included
// more than once. 
#ifndef P33A_IOIM_SFR_INTERFACE_H
#define	P33A_IOIM_SFR_INTERFACE_H

// Include standard header files
#include "./p33a_ioim-d.h" // Include IOIM peripheral register abstraction declarations header file

/*********************************************************************************
 * @ingroup p33a-pral-ioim-module-templates
 * @brief   Default RESET configuration of the IOIM module base SFRs
 *
 * @details
 *   Default configuration of the IOIM module SFRs with all its registers 
 *   being reset to their default state when the device comes out of RESET.
 *   Programmers can use this template to reset (dispose) a previously used
 *   IOIM module when it's not used anymore or to ensure a known startup
 *   condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_IOIM_INSTANCE_t ioimInstanceConfigClear =
{
    .IOIMxCON.value = 0x00000000,
    .IOIMxBCON.value = 0x00000000,
    .IOIMxSTAT.value = 0x00000000
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-ioim-properties
 * @brief   Gets the number of available peripheral instances
 * @details
 *  This variable is used to determine the number of available instances of the
 *  peripheral by returning the number of array elements of the instance handle
 *  list.
 **********************************************************************************/
static const unsigned int p33_IoimInstances = (sizeof(p33_IoimInstance_Handles)/sizeof(p33_IoimInstance_Handles[0]));

/*********************************************************************************
 * @ingroup p33a-pral-ioim-methods
 * @brief   Getting the contents of all IOIM ports registers to the desired IOIM instance
 * @param   ioimInstance: instance of the IOIM port (e.g. 1=IOIM1, 2=IOIM2, etc.) of type unsigned integer
 * @return  Generic IOIM port Special Function Register set of type P33A_IOIM_INSTANCE_t
 * 
 * @details
 *  This function copies the contents of all IOIM module registers of the 
 *  specified generator instance (e.g. IOIM1) to a user variable of type 
 *  P33A_IOIM_INSTANCE_t. This 'virtual' IOIM configuration can then, for  
 *  example, be analyzed and/or modified in user code and applied to  
 *  another IOIM module using function p33_IoimInstance_SetConfig(...). 
 * 
 *********************************************************************************/
static inline P33A_IOIM_INSTANCE_t p33_IoimInstance_GetConfig(uint32_t ioimInstance)
{
    volatile P33A_IOIM_INSTANCE_t* ioim;
    
    // Check if addressed instance is within valid range
    if (p33_IoimInstance_Exists(ioimInstance))
    {
        // Set pointer to memory address of desired IOIM instance
        ioim = p33_IoimInstance_GetHandle(ioimInstance);
        
        return(*ioim);
    }
    else {return(ioimInstanceConfigClear);} // Return clear configuration when addressed instance is out-of-range
}

/********************************************************************************
 * @ingroup p33a-pral-ioim-methods
 * @brief   Writes a user-defined configuration to the IOIM module base registers
 * @param   ioimConfig: IOIM module special function register data object of type P33A_IOIM_INSTANCE_t
 *          ioimInstance: instance of the IOIM port (e.g. 1=IOIM1, 2=IOIM2, etc.) of type unsigned integer
 * @return  0 = failure, writing to IOIM module base registers was not successful
 *          1 = success, writing to IOIM module base registers was successful
 * 
 * @details
 *  This function writes a user-defined IOIM module configuration of 
 *  type P33A_IOIM_INSTANCE_t to the IOIM module base registers. The individual
 *  configurations must be set in user-code before calling this function. 
 *  To simplify the configuration process of standard functions, this 
 *  abstraction core provides templates, which can be loaded and 
 *  written directly.
 * 
 * @note
 *  When a new configuration is written to the IOIM module, the IOIM module 
 *  will be disabled by default before the WRITE action is performed. The
 *  IOIM module is NOT re-enabled automatically. Instead, please call the
 *  dedicated p33_IoimInstance_Enable() function to ensure IOIM module passes 
 *  the enable sequence in a deterministic order, preventing 
 *  undesired behavior during the reconfiguration process.
 * 
 *********************************************************************************/
static inline int p33_IoimInstance_SetConfig(uint32_t ioimInstance, P33A_IOIM_INSTANCE_t ioimConfig)
{
    int retval = 1U;
    
    if(p33_IoimInstance_Exists(ioimInstance))
    {
        volatile P33A_IOIM_INSTANCE_t* ioim = p33_IoimInstance_GetHandle(ioimInstance);
        if (ioim == NULL)
            return (0);
        *ioim = ioimConfig;
    }
    else {retval=0;}
    
    return(retval);
}

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-ioim-instance-methods
 * @brief   Enables power to an IOIM peripheral instance
 * @param   ioimInstance: index of the selected IOIM instance (1=IOIM1, 2=IOIM2, etc.)
 * @return  0 = failure, turning on power to IOIM instance was not successful
 *          1 = success, turning on power to IOIM instance was successful
 * 
 * @details
 *  Peripheral Module Disable Module (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the given IOIM peripheral instance.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 *  @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_IoimInstance_PowerOn(uint32_t ioimInstance)
{
    int retval = 1U;
    
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    switch(ioimInstance)
    {
        #ifdef _IOIM1MD
        case 1: _IOIM1MD = 0; break; // Enable power to IOIM peripheral instance 1
        #endif 
        #ifdef _IOIM2MD
        case 2: _IOIM2MD = 0; break; // Enable power to IOIM peripheral instance 2
        #endif
        #ifdef _IOIM3MD
        case 3: _IOIM3MD = 0; break; // Enable power to IOIM peripheral instance 3
        #endif
        #ifdef _IOIM4MD
        case 4: _IOIM4MD = 0; break; // Enable power to IOIM peripheral instance 4
        #endif
        #ifdef _IOIM5MD
        case 5: _IOIM5MD = 0; break; // Enable power to IOIM peripheral instance 5
        #endif
        #ifdef _IOIM6MD
        case 6: _IOIM6MD = 0; break; // Enable power to IOIM peripheral instance 6
        #endif
        default: retval=0; break; // return error
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-ioim-instance-methods
 * @brief   Disables power to an IOIM peripheral instance
 * @param   ioimInstance: index of the selected IOIM instance (1=IOIM1, 2=IOIM2, etc.)
 * @return  0 = failure, turning off power to IOIM instance was not successful
 *          1 = success, turning off power to IOIM instance was successful
 * 
 * @details
 *  Peripheral Module Disable Module (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  off the power supply to the given IOIM peripheral instance.
 *
 * @note
 *  When power to the peripheral is turned off, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 *  @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_IoimInstance_PowerOff(uint32_t ioimInstance)
{
    int retval = 1U;
    
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    switch(ioimInstance)
    {
        #ifdef _IOIM1MD
        case 1: _IOIM1MD = 1; break; // Disable power to IOIM peripheral instance 1
        #endif 
        #ifdef _IOIM2MD
        case 2: _IOIM2MD = 1; break; // Disable power to IOIM peripheral instance 2
        #endif
        #ifdef _IOIM3MD
        case 3: _IOIM3MD = 1; break; // Disable power to IOIM peripheral instance 3
        #endif
        #ifdef _IOIM4MD
        case 4: _IOIM4MD = 1; break; // Disable power to IOIM peripheral instance 4
        #endif
        #ifdef _IOIM5MD
        case 5: _IOIM5MD = 1; break; // Disable power to IOIM peripheral instance 5
        #endif
        #ifdef _IOIM6MD
        case 6: _IOIM6MD = 1; break; // Disable power to IOIM peripheral instance 6
        #endif
        default: retval=0; break; // return error
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-ioim-methods
 * @brief   Enables the IOIM peripheral instance
 * @param   ioimInstance: index of the IOIM peripheral instance of type unsigned integer
 * @return  0 = failure, writing to IOIM instance registers was not successful
 *          1 = success, writing to IOIM instance registers was successful
 * 
 * @details
 *  Enables the IOIM peripheral instance with its most recent configuration.
 *
 **********************************************************************************/
static inline  int p33_IoimInstance_Enable(uint32_t ioimInstance)
{
    int retval = 1U;
    volatile P33A_IOIM_INSTANCE_t* ioim;
    
    // Check if addressed instance is within valid range
    if ((0 < ioimInstance) && (ioimInstance < p33_IoimInstances))
    {
        // Capture memory address of DAC peripheral instance Special Function Register block
        ioim = p33_IoimInstance_GetHandle(ioimInstance);
        
        ioim->IOIMxCON.bits.ON = 1; 
        retval = ioim->IOIMxCON.bits.ON;
    }
    else { retval = 0; }
    
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-ioim-methods
 * @brief   Disables the IOIM peripheral instance
 * @param   ioimInstance: index of the IOIM peripheral instance of type unsigned integer
 * @return  0 = failure, writing to IOIM instance registers was not successful
 *          1 = success, writing to IOIM instance registers was successful
 * 
 * @details
 *  Disables the IOIM peripheral instance with its most recent configuration.
 *
 **********************************************************************************/
static inline  int p33_IoimInstance_Disable(uint32_t ioimInstance)
{
    int retval = 1U;
    volatile P33A_IOIM_INSTANCE_t* ioim;
    
    // Check if addressed instance is within valid range
    if ((0 < ioimInstance) && (ioimInstance < p33_IoimInstances))
    {
        // Capture memory address of DAC peripheral instance Special Function Register block
        ioim = p33_IoimInstance_GetHandle(ioimInstance);
        
        ioim->IOIMxCON.bits.ON = 0; 
        retval = ioim->IOIMxCON.bits.ON;
    }
    else { retval = 0; }
    
    return(retval);
}

#endif	/* End of P33A_IOIM_SFR_INTERFACE_H */

// __________________________
// end of file

