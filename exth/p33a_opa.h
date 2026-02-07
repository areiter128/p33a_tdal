/**
 * @file    p33_opa.h
 * @see     p33_opa-d.h
 * @author  M91406
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_OPA_SFR_INTERFACE_H
#define P33A_OPA_SFR_INTERFACE_H

// Include header files
#include "p33a_devices.h" // include SMPS device family abstraction declarations

#if (P33A_OPA_COUNT > 0) // Only include if peripheral exists

// Include module header files
#include "p33a_opa-d.h" // Include op-amp peripheral abstraction driver header file

/*********************************************************************************
 * @ingroup p33a-pral-opa-instance-templates
 * @brief   Default configuration of the op-amp instance configuration bits
 *
 * @details
 *  Default configuration of the op-amp instance SFR bits being reset to their 
 *  default state when the device comes out of RESET.
 * 
 *  Programmers can use this template to reset a previously initialized op-amp 
 *  instance configuration when it is not used anymore or to ensure a known 
 *  startup condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_OPA_INSTANCE_t opaInstanceClear = 
{
    .AMPxCON1.value = 0x00000000, // Clear all configurations
    .AMPxCON2.value = 0x00000000  // Clear all offset correction
};

static const P33A_OPA_INSTANCE_t opaInstanceDefault = 
{
    .AMPxCON1.value = 0x0000F000, // AMPEN=1, HPEN=1, UGE=1, DIFFCON=0b10
    .AMPxCON2.value = 0x00000000  // Clear all offset correction
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-opa-module-methods
 * @brief   Enables power to the Operational Amplifier peripheral module
 * @return  0 = failure, turning on power to Op-Amp module was not successful
 * @return  1 = success, turning on power to Op-Amp module was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the Op-Amp peripheral module.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 *  @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_Opa_PowerOn(void)
{
    int retval = 1U;

    #ifdef PMDCON
    _PMDLOCK = 1; // Peripheral Module Disable-bits (1=can be set, 0=cannot be set) in software
    #endif
#if defined (__P33A_PERSEUS__)
    _OPAMPMD = 1; // Turn off power to all operational amplifier peripheral instances
#elif defined (__P33A_PEGASUS__)
    _OPAMD = 1; // Turn off power to all operational amplifier peripheral instances
#else
    #pragma message "-- error: selected device not supported by OPA module peripheral register abstraction layer libraries"
#endif
    #ifdef PMDCON
    _PMDLOCK = 0; // Peripheral Module Disable-bits (1=can be set, 0=cannot be set) in software
    #endif

    return(retval);
} 

/*********************************************************************************
 * @ingroup p33a-pral-opa-module-methods
 * @brief   Disables power to the Operational Amplifier peripheral module
 * @return  0 = failure, turning off power to Op-Amp module was not successful
 * @return  1 = success, turning off power to Op-Amp module was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  the power supply to the Op-Amp peripheral module off.
 *
 * @note
 *  When power to the peripheral is turned off, all registers get inaccessible
 *  and all read or write operations will fail.
 *
 *  @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_Opa_PowerOff(void)
{
    int retval = 1U;

    #ifdef PMDCON
    _PMDLOCK = 1; // Peripheral Module Disable-bits (1=can be set, 0=cannot be set) in software
    #endif
#if defined (__P33A_PERSEUS__)
    _OPAMPMD = 1; // Turn off power to all operational amplifier peripheral instances
#elif defined (__P33A_PEGASUS__)
    _OPAMD = 1; // Turn off power to all operational amplifier peripheral instances
#else
    #pragma message "-- error: selected device not supported by OPA module peripheral register abstraction layer libraries"
#endif
    #ifdef PMDCON
    _PMDLOCK = 0; // Peripheral Module Disable-bits (1=can be set, 0=cannot be set) in software
    #endif

    return(retval);
} 

/*********************************************************************************
 * @ingroup p33a-pral-opa-instance-methods
 * @brief   Gets the current configuration from the op-amp instance register bits
 * @param   opaInstance Instance of the op-amp module of type unsigned integer
 * @return  P33A_OPA_INSTANCE_t
 * 
 * @details
 *  This function reads all register bits of an operational amplifier instance
 *  into a data structure of type P33A_OPA_INSTANCE_t. Users can read and
 *  verify or modify the configuration to write it back to the op-amp
 *  instance register bit locations.
 * 
*********************************************************************************/
static inline P33A_OPA_INSTANCE_t p33_OpaInstance_GetConfig(uint32_t opaInstance)
{
    // Set pointer to memory address of the op-amp instance register set
    if (p33_OpaInstance_Exists(opaInstance))
    {
        // Set pointer to memory address of the op-amp instance register set
        volatile P33A_OPA_INSTANCE_t* opa = p33_OpaInstance_GetHandle(opaInstance);
        return(*opa);
    }
    else 
    { 
        volatile P33A_OPA_INSTANCE_t opa;
        return(opa); 
    }
}

/*********************************************************************************
 * @ingroup p33a-pral-opa-instance-methods
 * @brief   Sets the current configuration from the op-amp instance register bits
 * @param   opaInstance Instance of the op-amp module of type unsigned integer
 * @return  P33A_OPA_INSTANCE_t
 * 
 * @details
 *  This function writes user-configured configurations of type P33A_OPA_INSTANCE_t
 *  to the specified operational amplifier instance configuration register set.
 * 
*********************************************************************************/
static inline int p33_OpaInstance_SetConfig(uint32_t opaInstance, P33A_OPA_INSTANCE_t opaConfig)
{
    int retval = 1U;

    // Check if instance exists
    if (p33_OpaInstance_Exists(opaInstance))
    {
        // Set pointer to memory address of the op-amp instance register set
        volatile P33A_OPA_INSTANCE_t* opa = p33_OpaInstance_GetHandle(opaInstance);
        *opa = opaConfig;
    }
    else { retval = 0; }
        
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-opa-instance-methods
 * @brief   Enables a given op-amp instance 
 * @param   pgInstance Instance of the op-amp instance of type unsigned integer (e.g. 1=OA1, 2=OA2, etc.)
 * @return  0 = failure, enabling PWM generator was not successful
 * @return  1 = success, enabling PWM generator was successful
 * 
 * @details
 *  This function enables the specified op-amp instance without modifying
 *  any other configuration settings. Please ensure that the desired configuration  
 *  is set before calling this function.
 * 
 *********************************************************************************/
static inline int p33_OpaInstance_Enable(uint32_t opaInstance)
{
    int retval = 1U;

    // Check if instance exists
    if (p33_OpaInstance_Exists(opaInstance))
    {
        // Set pointer to memory address of the op-amp instance register set
        volatile P33A_OPA_INSTANCE_t* opa = p33_OpaInstance_GetHandle(opaInstance);
        opa->AMPxCON1.bits.AMPEN = true;
    }
    else { retval = 0; }
        
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-opa-instance-methods
 * @brief   Disables a given op-amp instance 
 * @param   pgInstance Instance of the op-amp instance of type unsigned integer (e.g. 1=OA1, 2=OA2, etc.)
 * @return  0 = failure, enabling PWM generator was not successful
 * @return  1 = success, enabling PWM generator was successful
 * 
 * @details
 *  This function disables the specified op-amp instance without modifying
 *  any other configuration settings. 
 * 
 *********************************************************************************/
static inline int p33_OpaInstance_Disable(uint32_t opaInstance)
{
    int retval = 1U;

    // Check if instance exists
    if (p33_OpaInstance_Exists(opaInstance))
    {
        // Set pointer to memory address of the op-amp instance register set
        volatile P33A_OPA_INSTANCE_t* opa = p33_OpaInstance_GetHandle(opaInstance);
        opa->AMPxCON1.bits.AMPEN = false;
    }
    else { retval = 0; }
        
    return(retval);
}

#endif /* #if (P33A_OPA_COUNT > 0) */
#endif /* End of P33A_OPA_SFR_INTERFACE_H */

// __________________________
// end of file
