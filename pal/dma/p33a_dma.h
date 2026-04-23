/**
 * @file    p33_dma.c
 * @see     p33_dma.h
 * @author  M91406
 * @date    June 3, 2020, 3:41 PM
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_DMA_SFR_INTERFACE_H
#define	P33A_DMA_SFR_INTERFACE_H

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
static const DMA_t dmaModuleConfigDefault = 
{
    .DMACON.value = 0x00000000, ///< DMA Module disabled, DMA Run In Idle Mode, Channel Fixed Priority Scheme Selection
    .DMABUF.value = 0x00000000, ///< DMA buffer is clear (Writes are performed with zeros)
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
static const DMAxCH_t dmaChannelConfigClear = 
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

static const DMAxCH_t dmaChannelDefaultUartTxD = 
{
    .DMAxCH.value   = 0x00000000,    // Clear DMA Channel n Control Register
        .DMAxCH.bits.CHEN     = 0b0,   // Turn DMA1 off 
        .DMAxCH.bits.RELOADC  = 1U,    // Enable reload of counter
        .DMAxCH.bits.RELOADD  = 1U,    // Enable reload of destination
        .DMAxCH.bits.RELOADS  = 1U,    // Enable reload of source
        .DMAxCH.bits.DONEEN   = 1U,    // Disable DONE interrupt
        .DMAxCH.bits.SIZE     = DMA_SIZE_8b,  // Set size to 8-bit data transfer
        .DMAxCH.bits.SAMODE   = DMA_AMODE_INC,  // SADDR[23:0] increment by one SIZE after a transfer completion.
        .DMAxCH.bits.DAMODE   = DMA_AMODE_NC,   // Read from SADDR[23:0] followed by write to DADDR[23:0]
        .DMAxCH.bits.TRMODE   = 0b00,  // Transfer Mode Selection: One Shot
        .DMAxCH.bits.FLWCON   = 0b00,  // Read from SADDR[23:0] followed by write to DADDR[23:0]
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

static const DMAxCH_t dmaChannelDefaultUartRxD = 
{
    .DMAxCH.value   = 0x00000000,    // Clear DMA Channel n Control Register
        .DMAxCH.bits.CHEN     = 0b0,   // Turn DMA1 off 
        .DMAxCH.bits.RELOADC  = 1U,    // Enable reload of counter
        .DMAxCH.bits.RELOADD  = 1U,    // Enable reload of destination
        .DMAxCH.bits.RELOADS  = 1U,    // Enable reload of source
        .DMAxCH.bits.DONEEN   = 1U,    // Disable DONE interrupt
        .DMAxCH.bits.SIZE     = DMA_SIZE_8b,  // Set size to 8-bit data transfer
        .DMAxCH.bits.SAMODE   = DMA_AMODE_NC,  // SADDR[23:0] increment by one SIZE after a transfer completion.
        .DMAxCH.bits.DAMODE   = DMA_AMODE_INC,   // Read from SADDR[23:0] followed by write to DADDR[23:0]
        .DMAxCH.bits.TRMODE   = 0b00,  // Transfer Mode Selection: One Shot
        .DMAxCH.bits.FLWCON   = 0b00,  // Read from SADDR[23:0] followed by write to DADDR[23:0]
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
static inline int p33_DmaCh_PowerOn(int dmaInstance);
static inline int p33_DmaCh_PowerOff(int dmaInstance);

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

static inline int p33_Dma_PowerOn(void)
{
    #ifdef _DMAMD
    return(p33_DmaCh_PowerOn(-1));
    #else 
    return(1U);
    #endif   
}

static inline int p33_Dma_PowerOff(void)
{
    #ifdef _DMAMD
    return(p33_DmaCh_PowerOn(-1));
    #else 
    return(1U);
    #endif   
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-module-methods
 * @brief   Read the current configuration from the DMA module base registers
 * @return  DMA_t Returns data set of most recent DMA module configuration register set
 * 
 * @details
 *     This function reads all registers with their current configuration into
 *     a data structure of type DMA_t. Users can read and 
 *     verify or modify the configuration to write it back to the DMA module  
 *     registers.
 * 
 *********************************************************************************/
static inline DMA_t p33_Dma_GetConfig(void)
{
    volatile DMA_t* dmac;

    // Set pointer to memory address of DMA base register set
    dmac = p33_DmaModule_GetHandle();

    return(*dmac);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-module-methods
 * @brief   Writes a user-defined configuration to the DMA module base registers
 * @param   dmaModuleConfig Direct Memory Access module configuration of type DMA_t
 * @return  0 = failure, writing DMA module was not successful
 * @return  1 = success, writing DMA module was successful
 * 
 * @details
 *     This function writes a user-defined DMA module configuration of  
 *     type DMA_t to the DMA module base registers. The 
 *     individual register configurations have to be set in user-code 
 *     before calling this function. To simplify the configuration process
 *     of standard functions, this driver provides templates, which can be 
 *     loaded and written directly.
 * 
 *********************************************************************************/
static inline int p33_Dma_SetConfig(DMA_t dmaModuleConfig)
{
    int retval = 1U;
    volatile DMA_t* dmac;    

    // On devices with single PMD register bit, turn on power
    #ifdef _DMAMD
    retval &= p33_Dma_PowerOn();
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
static inline int p33_Dma_Enable(void)
{
    volatile DMA_t* dmac  = p33_DmaModule_GetHandle();
    dmac->DMACON.bits.ON = true;
    return(dmac->DMACON.bits.ON);
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-module-methods
 * @brief   Disable the DMA module
 * @return  0 = failure, writing to DMA registers was not successful
 * @return  1 = success, writing to DMA registers was successful
 *********************************************************************************/
static inline int p33_Dma_Disable(void)
{
    volatile DMA_t* dmac  = p33_DmaModule_GetHandle();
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
static inline int p33_DmaCh_PowerOn(int dmaInstance)    
{
    int retval = 1U;
        
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif

    switch (dmaInstance)
    { 
        #ifdef _DMAMD
        case -1: _DMAMD = 0; retval = (1-_DMAMD); break; // Enable power to DMA peripheral module
        #endif
        #ifdef _DMA0MD
        case 0: _DMA0MD = 0; retval = (1-_DMA0MD); break; // Enable power to DMA0 peripheral Instance
        #endif
        #ifdef _DMA1MD
        case 1: _DMA1MD = 0; retval = (1-_DMA1MD); break; // Enable power to DMA1 peripheral Instance
        #endif
        #ifdef _DMA2MD
        case 2: _DMA2MD = 0; retval = (1-_DMA2MD); break; // Enable power to DMA2 peripheral Instance
        #endif
        #ifdef _DMA3MD
        case 3: _DMA3MD = 0; retval = (1-_DMA3MD); break; // Enable power to DMA3 peripheral Instance
        #endif
        #ifdef _DMA4MD
        case 4: _DMA4MD = 0; retval = (1-_DMA4MD); break; // Enable power to DMA4 peripheral Instance
        #endif
        #ifdef _DMA5MD
        case 5: _DMA5MD = 0; retval = (1-_DMA5MD); break; // Enable power to DMA5 peripheral Instance
        #endif
        #ifdef _DMA6MD
        case 6: _DMA6MD = 0; retval = (1-_DMA6MD); break; // Enable power to DMA6 peripheral Instance
        #endif
        #ifdef _DMA7MD
        case 7: _DMA7MD = 0; retval = (1-_DMA7MD); break; // Enable power to DMA7 peripheral Instance
        #endif
        default: retval=0; break;
    }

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
static inline int p33_DmaCh_PowerOff(int dmaInstance)    
{
    int retval = 1U;
        
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif

    switch (dmaInstance)
    { 
        #ifdef _DMAMD
        case -1: _DMAMD = 1; retval = (_DMAMD); break; // Enable power to DMA peripheral module
        #endif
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

    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-instance-methods
 * @brief   Read the current configuration from the DMA instance registers
 * @param   dmaInstance  Index of the selected DMA Instance (0=DMA0, 1=DMA1, 2=DMA2, etc.)
 * @return  DMA instance object of type DMAxCH_t of the selected DMA instance
 * 
 * @details
 *  This function reads all registers with their current configuration into
 *  a data structure of type DMAxCH_t. Users can read and 
 *  verify or modify the configuration to write it back to the DMA instance  
 *  registers or copy configurations to other instances of the same type.
 * 
 *********************************************************************************/
static inline DMAxCH_t p33_DmaCh_GetConfig(uint32_t dmaInstance)
{
    volatile DMAxCH_t* _dma;

    if (p33_DmaCh_Exists(dmaInstance))
    {
        // Set pointer to memory address of desired DMA instance
        _dma = p33_DmaCh_GetHandle(dmaInstance);
        return(*_dma);
    }
    else { return(dmaChannelConfigClear); }

}

/*********************************************************************************
 * @ingroup p33a-pral-dma-instance-methods
 * @brief   Writes a user-defined configuration to the DMA instance registers
 * @param   dmaInstance  Index of the selected DMA Instance (0=DMA0, 1=DMA1, 2=DMA2, etc.)
 * @param   dmaConfig    DMA instance object of type DMAxCH_t of the selected DMA instance
 * @return  0 = failure, writing DMA instance was not successful
 * @return  1 = success, writing DMA instance was successful
 * 
 * @details
 *  This function writes a user-defined DMA instance configuration of type 
 *  DMAxCH_t to the DMA instance registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly.
 * 
 *********************************************************************************/
static inline int p33_DmaCh_SetConfig(uint32_t dmaInstance, DMAxCH_t dmaConfig)
{
    int retval = 1U;
    volatile DMAxCH_t* dma;    

    if (p33_DmaCh_Exists(dmaInstance))
    {
        // Set pointer to memory address of desired DMA instance
        dma = p33_DmaCh_GetHandle(dmaInstance);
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
static inline int p33_DmaCh_Enable(uint32_t dmaInstance)
{
    uint32_t _retval = 1U;
    volatile DMAxCH_t* _dma;    

    // Check if addressed instance is within valid range
    if (p33_DmaCh_Exists(dmaInstance))
    {
        // Capture memory address of DMA peripheral instance Special Function Register block
        _dma = p33_DmaCh_GetHandle(dmaInstance); 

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
static inline int p33_DmaCh_Disable(uint32_t dmaInstance)
{
    uint32_t _retval = 1U;
    volatile DMAxCH_t* _dma;

    // Check if addressed instance is within valid range
    if (p33_DmaCh_Exists(dmaInstance))
    {
        // Capture memory address of DMA peripheral instance Special Function Register block
        _dma = p33_DmaCh_GetHandle(dmaInstance); 

        _dma->DMAxCH.bits.CHEN = 0; // DMA CHEN: Module instance is disabled 
        _retval -= _dma->DMAxCH.bits.CHEN; // Read register bit to verify success/failure
        
    }
    else { _retval = 0; } // Return error code when addressed instance is out-of-range
     
    return (_retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-dma-instance-methods
 * @brief   Get the DMA instance index of a known DMA instance object pointer address
 * @param   dmaInstance  Pointer to DMA peripheral instance register set of type DMAxCH_t
 * @return  index of DMA instance of type unsigned integer
 *  
 * @details
 * This function returns the non-zero DMA instance index of the DMA instance 
 * Special Function Register set referenced by the pointer address of 
 * function parameter dmaInstance. If the memory address does not match any 
 * available DMA instance start address, this function returns '-1'.
 * 
 *********************************************************************************/
static inline int p33_DmaCh_GetInstance(DMAxCH_t* dmaInstance)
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
