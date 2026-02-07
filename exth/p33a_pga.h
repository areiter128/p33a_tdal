/**
 * @file    p33_pga.h
 * @see     p33_pga-d.h
 * @author  M91406
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_PGA_SFR_INTERFACE_H
#define P33A_PGA_SFR_INTERFACE_H

// Include header files
#include "p33a_devices.h" // include SMPS device family abstraction declarations

#if (P33A_PGA_COUNT > 0) // Only include if peripheral exists

// Include module header files
#include "p33a_pga-d.h" // Include PGA peripheral abstraction driver header file

/*********************************************************************************
 * @ingroup p33a-pral-pga-instance-templates
 * @brief   Default configuration of the PGA instance configuration bits
 *
 * @details
 *  Default configuration of the PGA instance SFR bits being reset to their 
 *  default state when the device comes out of RESET.
 * 
 *  Programmers can use this template to reset a previously initialized PGA 
 *  instance configuration when it is not used anymore or to ensure a known 
 *  startup condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_PGA_INSTANCE_t pgaInstanceClear = 
{
    .PGAxCON.value = 0x00000000, // Clear all PGA configuration register bits
    .PGAxCAL.value = 0x00000000  // Clear all PGA calibration register bits
};

static const P33A_PGA_INSTANCE_t pgaInstanceDefault = 
{
    .PGAxCON.value = 0x00000000, // Clear all PGA configuration register bits
    .PGAxCAL.value = 0x00000000  // Clear all PGA calibration register bits
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-pga-module-methods
 * @brief   Enables power to the Programmable Gain Amplifier peripheral module
 * @return  0 = failure, turning on power to PGA module was not successful
 * @return  1 = success, turning on power to PGA module was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the PGA peripheral module.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 *  @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_Pga_PowerOn(void)
{
    int retval = 1U;

    #ifdef PMDCON
    _PMDLOCK = 1; // Peripheral Module Disable-bits (1=can be set, 0=cannot be set) in software
    #endif
    switch (pgaInstance)
    {
        #if defined (PGA1CON)       // If PGA exists
        case 1: _PGA1MD = 0; break; // Cut power to PGA
        #endif
        #if defined (PGA2CON)       // If PGA exists
        case 2: _PGA2MD = 0; break; // Cut power to PGA
        #endif
        #if defined (PGA3CON)       // If PGA exists
        case 3: _PGA3MD = 0; break; // Cut power to PGA
        #endif
        #if defined (PGA4CON)       // If PGA exists
        case 4: _PGA4MD = 0; break; // Cut power to PGA
        #endif
        default: return(0);
    }
    #ifdef PMDCON
    _PMDLOCK = 0; // Peripheral Module Disable-bits (1=can be set, 0=cannot be set) in software
    #endif

    return(retval);
} 

/*********************************************************************************
 * @ingroup p33a-pral-pga-module-methods
 * @brief   Disables power to the Programmable Gain amplifier peripheral module
 * @return  0 = failure, turning off power to PGA module was not successful
 * @return  1 = success, turning off power to PGA module was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  the power supply to the PGA peripheral module off.
 *
 * @note
 *  When power to the peripheral is turned off, all registers get inaccessible
 *  and all read or write operations will fail.
 *
 *  @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_Pga_PowerOff(void)
{
    int retval = 1U;

    #ifdef PMDCON
    _PMDLOCK = 1; // Peripheral Module Disable-bits (1=can be set, 0=cannot be set) in software
    #endif
    switch (pgaInstance)
    {
        #if defined (PGA1CON)       // If PGA exists
        case 1: _PGA1MD = 1; break; // Cut power to PGA
        #endif
        #if defined (PGA2CON)       // If PGA exists
        case 2: _PGA2MD = 1; break; // Cut power to PGA
        #endif
        #if defined (PGA3CON)       // If PGA exists
        case 3: _PGA3MD = 1; break; // Cut power to PGA
        #endif
        #if defined (PGA4CON)       // If PGA exists
        case 4: _PGA4MD = 1; break; // Cut power to PGA
        #endif
        default: return(0);
    }
    #ifdef PMDCON
    _PMDLOCK = 0; // Peripheral Module Disable-bits (1=can be set, 0=cannot be set) in software
    #endif

    return(retval);
} 

/*********************************************************************************
 * @ingroup p33a-pral-pga-instance-methods
 * @brief   Gets the current configuration from the PGA instance register bits
 * @param   pgaInstance Instance of the PGA module of type unsigned integer
 * @return  P33A_PGA_INSTANCE_t
 * 
 * @details
 *  This function reads all register bits of an programmable gain amplifier 
 *  instance into a data structure of type P33A_PGA_INSTANCE_t. Users can read 
 *  and verify or modify the configuration to write it back to the PGA
 *  instance register bit locations.
 * 
*********************************************************************************/
static inline P33A_PGA_INSTANCE_t p33_PgaInstance_GetConfig(uint32_t pgaInstance)
{
    // Set pointer to memory address of the PGA instance register set
    if (p33_PgaInstance_Exists(pgaInstance))
    {
        // Set pointer to memory address of the PGA instance register set
        volatile P33A_PGA_INSTANCE_t* pga = p33_PgaInstance_GetHandle(pgaInstance);
        return(*pga);
    }
    else 
    { 
        volatile P33A_PGA_INSTANCE_t pga;
        return(pga); 
    }
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pga-instance-methods
 * @brief   Sets the current configuration from the PGA instance register bits
 * @param   pgaInstance Instance of the PGA instance of type unsigned integer
 * @return  P33A_PGA_INSTANCE_t
 * 
 * @details
 *  This function writes user-configured configurations of type P33A_PGA_INSTANCE_t
 *  to the specified programmable gain amplifier instance configuration register set.
 * 
*********************************************************************************/
static inline int p33_PgaInstance_SetConfig(uint32_t pgaInstance, P33A_PGA_INSTANCE_t pgaConfig)
{
    int retval = 1U;

    // Check if instance exists
    if (p33_PgaInstance_Exists(pgaInstance))
    {
        // Set pointer to memory address of the PGA instance register set
        volatile P33A_PGA_INSTANCE_t* pga = p33_PgaInstance_GetHandle(pgaInstance);
        *pga = pgaConfig;
    }
    else { retval = 0; }
        
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-pga-instance-methods
 * @brief   Enables a given PGA instance 
 * @param   pgInstance Instance of the PGA instance of type unsigned integer (e.g. 1=PGA1, 2=PGA2, etc.)
 * @return  0 = failure, enabling PGA instance was not successful
 * @return  1 = success, enabling PGA instance was successful
 * 
 * @details
 *  This function enables the specified PGA instance without modifying any 
 *  other configuration settings. Please ensure that the desired configuration  
 *  is set before calling this function.
 * 
 *********************************************************************************/
static inline int p33_PgaInstance_Enable(uint32_t pgaInstance)
{
    int retval = 1U;

    // Check if instance exists
    if (p33_PgaInstance_Exists(pgaInstance))
    {
        // Set pointer to memory address of the PGA instance register set
        volatile P33A_PGA_INSTANCE_t* pga = p33_PgaInstance_GetHandle(pgaInstance);
        pga->PGAxCON.bits.PGAEN = true;
    }
    else { retval = 0; }
        
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-pga-instance-methods
 * @brief   Disables a given PGA instance 
 * @param   pgInstance Instance of the PGA instance of type unsigned integer (e.g. 1=PGA1, 2=PGA2, etc.)
 * @return  0 = failure, disabling PGA instance was not successful
 * @return  1 = success, disabling PGA instance was successful
 * 
 * @details
 *  This function disables the specified PGA instance without modifying
 *  any other configuration settings. 
 * 
 *********************************************************************************/
static inline int p33_PgaInstance_Disable(uint32_t pgaInstance)
{
    int retval = 1U;

    // Check if instance exists
    if (p33_PgaInstance_Exists(pgaInstance))
    {
        // Set pointer to memory address of the PGA instance register set
        volatile P33A_PGA_INSTANCE_t* pga = p33_PgaInstance_GetHandle(pgaInstance);
        pga->PGAxCON.bits.PGAEN = false;
    }
    else { retval = 0; }
        
    return(retval);
}

#endif /* #if (P33A_PGA_COUNT > 0) */
#endif /* End of P33A_PGA_SFR_INTERFACE_H */

// __________________________
// end of file
