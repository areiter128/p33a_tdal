/**
 * @file    p33_dma.c
 * @see     p33_dma.h
 * @author  M91406
 * @date    Created on June 3, 2020, 3:41 PM
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_DMA_SFR_INTERFACE_H
#define	P33A_DMA_SFR_INTERFACE_H

// Include standard header files
#include "p33a_dma-d.h" // include Direct Memory Access peripheral register abstraction declarations header file

/*********************************************************************************
 * @ingroup p33a-pral-dma-module-templates
 * @brief Default RESET configuration of DMA module 
 *
 * @details
 *  Default configuration of the DMA module SFRs with all its registers 
 *  being reset to their default state when the device comes out of RESET.
 *  The minimum and maximum addresses specifying the memory range addressable
 *  by the DMA module affects/limits all DMA channels. 
 *  (Please read the device data sheet for details)
 * 
 *  Programmers can use this template to reset a previously set DMA module
 *  configuration when it's not used anymore or to ensure a known startup
 *  condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_DMA_MODULE_t dmaModuleConfigClear = 
{
    .DMACON.value = 0x00000000, ///< DMA Module disabled, DMA Stop In Idle Mode, Channel FIxed Priority Scheme Selection
    .DMABUF.value = 0x00000000, ///< DMA buffer is Read Only (Writes are performed with zeros)
    .DMAL.value   = P33A_DACL_DEFAULT, ///< DMA address range minimum is reset to Default
    .DMAH.value   = P33A_DACH_DEFAULT, ///< DMA address range maximum is reset to Default
};

/*********************************************************************************
 * @ingroup p33a-pral-dma-instance-templates
 * @brief   Default RESET configuration of DMA instance SFRs
 * @param   dmaConfigClear DMA instance Special Function Register (SFR) set
 *
 * @details
 *  Default configuration of the DMA instance SFRs with all its registers 
 *  being reset to their default state when the device comes out of RESET.
 *  Programmers can use this template to reset (dispose) a previously used
 *  DMA instance when it's not used anymore or to secure a known startup
 *  condition before writing individual configurations to its SFRs.
 * 
 * *******************************************************************************/
static const P33A_DMA_INSTANCE_t dmaInstanceConfigClear = 
{
    .DMAxCH.value   = 0x00000000,    // Clear DMA Channel n Control Register
    .DMAxSEL.value  = 0x00000000,    // Clear DMA Channel n Control Register
    .DMAxSTAT.value = 0x00000000,    // Clear DMA Channel n Interrupt Control Register
    .DMAxSRC.value  = 0x00000000,    // Clear DMA Channel n Source Address Register
    .DMAxDST.value  = 0x00000000,    // DMA Channel n Destination Address Register
    .DMAxCNT.value  = 0x00000000,    // Clear DMA Channel n Count Register
    .DMAxCLR.value  = 0x00000000,    // Clear DMA Channel n Clear Register
    .DMAxSET.value  = 0x00000000,    // Clear DMA Channel n Set Register
    .DMAxINV.value  = 0x00000000,    // Clear DMA Channel n Invert Register
    .DMAxMSK.value  = 0x00000000,    // Clear DMA Channel n Mask Register
    .DMAxPAT.value  = 0x00000000     // Clear DMA Channel n Pattern Register
};

// Private function prototypes
static inline int p33_DmaInstance_PowerOn(uint32_t dmaInstance);
static inline int p33_DmaInstance_PowerOff(uint32_t dmaInstance);

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

static inline int p33_DmaModule_PowerOn(void)
{
    #ifdef _DMAMD
    return(p33_DmaInstance_PowerOn(0));
    #endif   
}

static inline int p33_DmaModule_PowerOff(void)
{
    #ifdef _DMAMD
    return(p33_DmaInstance_PowerOn(0));
    #endif   
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-module-methods
 * @brief   Read the current configuration from the DMA module base registers
 * @return  P33A_DMA_MODULE_t Returns data set of most recent DMA module configuration register set
 * 
 * @details
 *     This function reads all registers with their current configuration into
 *     a data structure of type P33A_DMA_MODULE_t. Users can read and 
 *     verify or modify the configuration to write it back to the DMA module  
 *     registers.
 * 
 *********************************************************************************/
static inline P33A_DMA_MODULE_t p33_DmaModule_GetConfig(void)
{
    volatile P33A_DMA_MODULE_t* dmac;

    // Set pointer to memory address of DMA base register set
    dmac = p33_DmaModule_GetHandle();

    return(*dmac);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-module-methods
 * @brief   Writes a user-defined configuration to the DMA module base registers
 * @param   dmaModuleConfig Direct Memory Access module configuration of type P33A_DMA_MODULE_t
 * @return  0 = failure, writing DMA module was not successful
 * @return  1 = success, writing DMA module was successful
 * 
 * @details
 *     This function writes a user-defined DMA module configuration of  
 *     type P33A_DMA_MODULE_t to the DMA module base registers. The 
 *     individual register configurations have to be set in user-code 
 *     before calling this function. To simplify the configuration process
 *     of standard functions, this driver provides templates, which can be 
 *     loaded and written directly.
 * 
 *********************************************************************************/
static inline int p33_DmaModule_SetConfig(P33A_DMA_MODULE_t dmaModuleConfig)
{
    int retval = 1U;
    volatile P33A_DMA_MODULE_t* dmac;    

    // On devices with single PMD register bit, turn on power
    #ifdef _DMAMD
    retval &= p33_DmaModule_PowerOn();
    #endif
    
    // Set pointer to memory address of the DMA module base registers
    dmac = p33_DmaModule_GetHandle();
    *dmac = dmaModuleConfig;
    
    return(retval);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-module-methods
 * @brief   Enable the DMA module
 * @return  0 = failure, writing to DMA registers was not successful
 * @return  1 = success, writing to DMA registers was successful
 *********************************************************************************/
static inline int p33_DmaModule_Enable(void)
{
    volatile P33A_DMA_MODULE_t* dmac  = p33_DmaModule_GetHandle();
    dmac->DMACON.bits.ON = true;
    return(dmac->DMACON.bits.ON);
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-module-methods
 * @brief   Disable the DMA module
 * @return  0 = failure, writing to DMA registers was not successful
 * @return  1 = success, writing to DMA registers was successful
 *********************************************************************************/
static inline int p33_DmaModule_Disable(void)
{
    volatile P33A_DMA_MODULE_t* dmac  = p33_DmaModule_GetHandle();
    dmac->DMACON.bits.ON = false;
    return(1 - dmac->DMACON.bits.ON);
}


/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-dma-instance-methods
 * @brief   Enables power to a DMA peripheral instance
 * @param   dmaInstance  Index of the selected DMA Instance (0=DMA0, 1=DMA1, 2=DMA2, etc.)
 * @return  0 = failure, writing to DMA registers was not successful
 * @return  1 = success, writing to DMA registers was successful
 * @details
 *  Peripheral Module Disable Module (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the given DMA peripheral instance.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 *  @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_DmaInstance_PowerOn(uint32_t dmaInstance)    
{
    int retval = 1U;
        
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    #ifdef _DMAMD
    _DMAMD = 0;             // Enable power to DMA peripheral module
    dmaInstance = 0;        // Clear instance parameter
    retval = (1-_DMAMD);    // Test value of register bit
    #else
    switch (dmaInstance)
    { 
        #ifdef _DMA0MD
        case 1: _DMA0MD = 0; break; // Enable power to DMA1 peripheral Instance
        #endif
        #ifdef _DMA1MD
        case 1: _DMA1MD = 0; break; // Enable power to DMA1 peripheral Instance
        #endif
        #ifdef _DMA2MD
        case 2: _DMA2MD = 0; break; // Enable power to DMA2 peripheral Instance
        #endif
        #ifdef _DMA3MD
        case 3: _DMA3MD = 0; break; // Enable power to DMA3 peripheral Instance
        #endif
        #ifdef _DMA4MD
        case 4: _DMA4MD = 0; break; // Enable power to DMA4 peripheral Instance
        #endif
        #ifdef _DMA5MD
        case 5: _DMA5MD = 0; break; // Enable power to DMA5 peripheral Instance
        #endif
        #ifdef _DMA6MD
        case 6: _DMA6MD = 0; break; // Enable power to DMA6 peripheral Instance
        #endif
        #ifdef _DMA7MD
        case 7: _DMA7MD = 0; break; // Enable power to DMA7 peripheral Instance
        #endif
        default: retval=0; break;
    }
    #endif

    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}
    
/*********************************************************************************
 * @ingroup p33a-pral-dma-instance-methods
 * @brief   Disables power to a DMA peripheral instance
 * @param   dmaInstance  Index of the selected DMA Instance (0=DMA0, 1=DMA1, 2=DMA2, etc.)
 * @return  0 = failure, writing to DMA registers was not successful
 * @return  1 = success, writing to DMA registers was successful
 * @details
 *  Peripheral Module Disable Module (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  the power supply to the given DMA peripheral instance off.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_DmaInstance_PowerOff(uint32_t dmaInstance)    
{
    int retval = 1U;
        
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    #ifdef _DMAMD
    _DMAMD = 1;         // Disable power to DMA peripheral module
    dmaInstance = 0;    // Clear instance parameter
    retval = (_DMAMD);  // Test value of register bit
    #else
    switch (dmaInstance)
    { 
        #ifdef _DMA0MD
        case 0: _DMA0MD = 1; break; // Disable power to DMA0 peripheral Instance
        #endif
        #ifdef _DMA1MD
        case 1: _DMA1MD = 1; break; // Disable power to DMA1 peripheral Instance
        #endif
        #ifdef _DMA2MD
        case 2: _DMA2MD = 1; break; // Disable power to DMA2 peripheral Instance
        #endif
        #ifdef _DMA3MD
        case 3: _DMA3MD = 1; break; // Disable power to DMA3 peripheral Instance
        #endif
        #ifdef _DMA4MD
        case 4: _DMA4MD = 1; break; // Disable power to DMA4 peripheral Instance
        #endif
        #ifdef _DMA5MD
        case 5: _DMA5MD = 1; break; // Disable power to DMA5 peripheral Instance
        #endif
        #ifdef _DMA6MD
        case 6: _DMA6MD = 1; break; // Disable power to DMA6 peripheral Instance
        #endif
        #ifdef _DMA7MD
        case 7: _DMA7MD = 1; break; // Disable power to DMA7 peripheral Instance
        #endif
        default: retval=0; break;
    }
    #endif
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-instance-methods
 * @brief   Read the current configuration from the DMA instance registers
 * @param   dmaInstance  Index of the selected DMA Instance (0=DMA0, 1=DMA1, 2=DMA2, etc.)
 * @return  DMA instance object of type P33A_DMA_INSTANCE_t of the selected DMA instance
 * 
 * @details
 *  This function reads all registers with their current configuration into
 *  a data structure of type P33A_DMA_INSTANCE_t. Users can read and 
 *  verify or modify the configuration to write it back to the DMA instance  
 *  registers or copy configurations to other instances of the same type.
 * 
 *********************************************************************************/
static inline P33A_DMA_INSTANCE_t p33_DmaInstance_GetConfig(uint32_t dmaInstance)
{
    volatile P33A_DMA_INSTANCE_t* _dma;

    if (p33_DmaInstance_Exists(dmaInstance))
    {
        // Set pointer to memory address of desired DMA instance
        _dma = p33_DmaInstance_GetHandle(dmaInstance);
        return(*_dma);
    }
    else { return(dmaInstanceConfigClear); }

}

/*********************************************************************************
 * @ingroup p33a-pral-dma-instance-methods
 * @brief   Writes a user-defined configuration to the DMA instance registers
 * @param   dmaInstance  Index of the selected DMA Instance (0=DMA0, 1=DMA1, 2=DMA2, etc.)
 * @param   dmaConfig    DMA instance object of type P33A_DMA_INSTANCE_t of the selected DMA instance
 * @return  0 = failure, writing DMA instance was not successful
 * @return  1 = success, writing DMA instance was successful
 * 
 * @details
 *  This function writes a user-defined DMA instance configuration of type 
 *  P33A_DMA_INSTANCE_t to the DMA instance registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly.
 * 
 *********************************************************************************/
static inline int p33_DmaInstance_SetConfig(uint32_t dmaInstance, P33A_DMA_INSTANCE_t dmaConfig)
{
    int retval = 1U;
    volatile P33A_DMA_INSTANCE_t* dma;    

    if (p33_DmaInstance_Exists(dmaInstance))
    {
        // Set pointer to memory address of desired DMA instance
        dma = p33_DmaInstance_GetHandle(dmaInstance);
        *dma = dmaConfig;
    }
    else { retval = 0; }
     
    return(retval);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-methods
 * @brief   Enables the DMA peripheral instance
 * @param   dmaInstance Index of the analog comparator/DAC peripheral instance of type unsigned integer
 * @return  0 = failure, writing to DAC instance registers was not successful
 * @return  1 = success, writing to DAC instance registers was successful
 * 
 * @details
 *  Enables the DMA peripheral instance with its most recent configuration.
 *
 **********************************************************************************/
static inline int p33_DmaInstance_Enable(uint32_t dmaInstance)
{
    uint32_t _retval = 1U;
    volatile P33A_DMA_INSTANCE_t* _dma;    

    // Check if addressed instance is within valid range
    if (p33_DmaInstance_Exists(dmaInstance))
    {
        // Capture memory address of DMA peripheral instance Special Function Register block
        _dma = p33_DmaInstance_GetHandle(dmaInstance); 

        _dma->DMAxCH.bits.CHEN = 1; // DMA CHEN: Module instance is enabled 
        _retval = _dma->DMAxCH.bits.CHEN; // Read register bit to verify success/failure
    
    }
    else { _retval = 0; } // Return error code when addressed instance is out-of-range
     
    return (_retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-methods
 * @brief   Disables the DMA peripheral instance
 * @param   dmaInstance Index of the analog comparator/DAC peripheral instance of type unsigned integer
 * @return  0 = failure, writing to DAC instance registers was not successful
 * @return  1 = success, writing to DAC instance registers was successful
 * 
 * @details
 *  Disables the DMA peripheral instance with its most recent configuration.
 *
 **********************************************************************************/
static inline int p33_DmaInstance_Disable(uint32_t dmaInstance)
{
    uint32_t _retval = 1U;
    volatile P33A_DMA_INSTANCE_t* _dma;

    // Check if addressed instance is within valid range
    if (p33_DmaInstance_Exists(dmaInstance))
    {
        // Capture memory address of DMA peripheral instance Special Function Register block
        _dma = p33_DmaInstance_GetHandle(dmaInstance); 

        _dma->DMAxCH.bits.CHEN = 0; // DMA CHEN: Module instance is disabled 
        _retval -= _dma->DMAxCH.bits.CHEN; // Read register bit to verify success/failure
        
    }
    else { _retval = 0; } // Return error code when addressed instance is out-of-range
     
    return (_retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-instance-methods
 * @brief   Get the DMA instance index of a known DMA instance object pointer address
 * @param   dmaInstance  Pointer to DMA peripheral instance register set of type P33A_DMA_INSTANCE_t
 * @return  index of DMA instance of type unsigned integer
 *  
 * @details
 * This function returns the non-zero DMA instance index of the DMA instance 
 * Special Function Register set referenced by the pointer address of 
 * function parameter dmaInstance. If the memory address does not match any 
 * available DMA instance start address, this function returns '-1'.
 * 
 *********************************************************************************/
static inline int p33_DmaInstance_GetInstance(P33A_DMA_INSTANCE_t* dmaInstance)
{
    int retval = 1U;

	if(dmaInstance == NULL) return(0); // NULL pointer protection

    // Capture Instance: set pointer to memory address of desired PWM instance
    retval = (uint32_t)
        (((uint32_t)&dmaInstance->DMAxCH - (uint32_t)&DMA0CH) / P33A_DMAxCH_SFR_OFFSET) + 1;
            
    if (retval > p33_DmaInstances)
        return(-1); // PWM generator not member of a valid group 

    return(retval);
}


#endif /* End of P33A_DMA_SFR_INTERFACE_H */

// ______________________________
// end of file
