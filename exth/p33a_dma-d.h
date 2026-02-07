/* Microchip Technology Inc. and its subsidiaries.  You may use this software 
 * and any derivatives exclusively with Microchip products. 
 * 
 * THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS".  NO WARRANTIES, WHETHER 
 * EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED 
 * WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS FOR A 
 * PARTICULAR PURPOSE, OR ITS INTERACTION WITH MICROCHIP PRODUCTS, COMBINATION 
 * WITH ANY OTHER PRODUCTS, OR USE IN ANY APPLICATION. 
 *
 * IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
 * INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
 * WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP HAS 
 * BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE.  TO THE 
 * FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS 
 * IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT OF FEES, IF 
 * ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
 *
 * MICROCHIP PROVIDES THIS SOFTWARE CONDITIONALLY UPON YOUR ACCEPTANCE OF THESE 
 * TERMS. 
 */

/**
 * @file    p33_dma-d.h
 * @see     p33_dma.h
 * @brief   Direct Memory Access Driver Module peripheral register abstraction data type declarations
 * @author  M91406
 * @details
 *   This additional header file contains defines for all required bit-settings of all related 
 *   special function registers of a peripheral module and/or instance. 
 *   This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_DMA_SFR_DECLARATIONS_H
#define	P33A_DMA_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_dma-f.h" // include register flags header file

#if defined (DMA7CH)
static volatile uint32_t* p33_DmaInstance_Handles[]={
    &DMA0CH, &DMA1CH, &DMA2CH, &DMA3CH, &DMA4CH, &DMA5CH, &DMA6CH, &DMA7CH
};
#elif defined (DMA6CH)
static volatile uint32_t* p33_DmaInstance_Handles[]={
    &DMA0CH, &DMA1CH, &DMA2CH, &DMA3CH, &DMA4CH, &DMA5CH, &DMA6CH
};
#elif defined (DMA5CH)
static volatile uint32_t* p33_DmaInstance_Handles[]={
    &DMA0CH, &DMA1CH, &DMA2CH, &DMA3CH, &DMA4CH, &DMA5CH
};
#elif defined (DMA4CH)
static volatile uint32_t* p33_DmaInstance_Handles[]={
    &DMA0CH, &DMA1CH, &DMA2CH, &DMA3CH, &DMA4CH
};
#elif defined (DMA3CH)
static volatile uint32_t* p33_DmaInstance_Handles[]={
    &DMA0CH, &DMA1CH, &DMA2CH, &DMA3CH
};
#elif defined (DMA2CH)
static volatile uint32_t* p33_DmaInstance_Handles[]={
    &DMA0CH, &DMA1CH, &DMA2CH
};
#elif defined (DMA1CH)
static volatile uint32_t* p33_DmaInstance_Handles[]={
    &DMA0CH, &DMA1CH
};
#elif defined (DMA0CH)
static volatile uint32_t* p33_DmaInstance_Handles[]={
    &DMA0CH
};
#else
static volatile uint32_t* p33_DmaInstance_Handles[0];
#pragma message "selected device has no supported DMA channels"
#endif

// GENERIC PDM DMA MODULE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_DMA_MODULE_s

    /***********************************************************************************
     * @addtogroup p33a-pral-dma-module-inheritance
     * @extends P33A_DMA_MODULE_s 
     * @{
     */

    /** 
     * @brief   DMA Engine Control Register inherited from device header file
     */
    union DMACON_u {
        struct tagDMACONBITS bits;  // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMACON: DMA Engine Control Register
    
    /** 
     * @brief   DMA Data Buffer Register inherited from device header file
     */
    union DMABUF_u {
        struct tagDMABUF {
            uint32_t DBUF : 32; 
        } bits;                     // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMABUF: DMA Data Buffer Register

    /** 
     * @brief   DMA Low Address Limit Register inherited from device header file
     */
    union DMAL_u {
        struct tagDMALOWBITS bits;  // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAL: DMA Low Address Limit Register
    
    /** 
     * @brief   DMA High Address Limit Register inherited from device header file
     */
    union DMAH_u {
        struct tagDMAHIGHBITS bits; // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAH: DMA High Address Limit Register  
    
    /** @} */ // end of inheritance declarations **************************************

    typedef union DMACON_u DMACON_t;    // DMACON: DMA Engine Control Register
    typedef union DMABUF_u DMABUF_t;    // DMABUF: DMA Data Buffer Register
    typedef union DMAL_u   DMAL_t;      // DMAL: DMA Low Address Limit Register
    typedef union DMAH_u   DMAH_t;      // DMAH: DMA High Address Limit Register
    
    /***********************************************************************************
     * @ingroup p33a-pral-dma-module-properties
     * @struct  P33A_DMA_MODULE_s
     * @brief   Abstracted set of Special Function Registers of the Direct Memory Access module 
     * @details
     *  This structure defines an abstracted set of Special Function Registers of 
     *  Direct Memory Access peripheral module base registers. Users can use this 
     *  abstracted set of registers to capture register settings from or write  
     *  generic register settings to these peripheral base registers.
     * 
     **********************************************************************************/

    struct P33A_DMA_MODULE_s {
        
        DMACON_t DMACON;    // DMACON: DMA Engine Control Register
        DMABUF_t DMABUF;    // DMABUF: DMA Data Buffer Register
        DMAL_t   DMAL;      // DMAL: DMA Low Address Limit Register
        DMAH_t   DMAH;      // DMAH: DMA High Address Limit Register
        
    } __attribute__((aligned));
    
    typedef struct P33A_DMA_MODULE_s P33A_DMA_MODULE_t; // DMA MODULE REGISTER SET
    
    /*********************************************************************************
     * @ingroup p33a-pral-dma-module-methods
     * @brief   Gets pointer to DMA Module SFR set
     * @param   void
     * @return  P33A_DMA_MODULE_t Pointer to DMA module special function register set object 
     *  
     * @details
     *  This function returns the pointer to a DMA module register set in
     *  Special Function Register memory space. This pointer can be used to 
     *  directly write to/read from the Special Function Registers of the 
     *  DMA peripheral module configuration.
     *********************************************************************************/
    #define p33_DmaModule_GetHandle() (P33A_DMA_MODULE_t*)&DMACON
    
#endif // end of P33A_DMA_MODULE_s

// GENERIC DMA INSTANCE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_DMA_INSTANCE_s

    /***********************************************************************************
     * @addtogroup p33a-pral-dma-instance-inheritance
     * @extends P33A_DMA_INSTANCE_s 
     * @{
     */

    /** 
     * @brief   DMA Channel Control Register inherited from device header file
     */
    union DMAxCH_u {
        struct tagDMA0CHBITS bits;  // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxCH: DMA Channel Control Register
    
    /** 
     * @brief   DMA Channel Selection Control Register inherited from device header file
     */
    union DMAxSEL_u {
        struct tagDMA0SELBITS bits; // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxSEL: DMA Channel Selection Control Register
    
    /** 
     * @brief   DMA Channel Interrupt Register inherited from device header file
     */
    union DMAxSTAT_u {
        struct tagDMA0STATBITS bits; // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxSTAT: DMA Channel Interrupt Register
    
    /** 
     * @brief   DMA Channel Source Address Register inherited from device header file
     */
    union DMAxSRC_u {
        struct tagDMA0SRCBITS bits; // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxSRC: DMA Channel Source Address Register

    /** 
     * @brief   DMA Channel Destination Address Register inherited from device header file
     */
    union DMAxDST_u {
        struct tagDMA0DSTBITS bits; // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxDST: DMA Channel Destination Address Register
    
     /** 
     * @brief   DMA Channel Count Register inherited from device header file
     */
    union DMAxCNT_u {
        struct tagDMA0CNTBITS bits; // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxCNT: DMA Channel Count Register
    
    /** 
     * @brief   DMA Channel x Clear Register inherited from device header file
     */
    union DMAxCLR_u {
        struct tagDMA0CLRBITS {
            uint32_t CLR : 32;      // Register bit-field
        } bits;                     // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DDMAxCLR: DMA Channel x Clear Register
    
    /** 
     * @brief   DMA Channel x Set Register inherited from device header file
     */
    union DMAxSET_u {
        struct tagDMA0SETBITS {
            uint32_t SET : 32;      // Register bit-field
        } bits;                     // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxSET: DMA Channel x Set Register
    
    /** 
     * @brief   DMA Channel x Invert Register inherited from device header file
     */
    union DMAxINV_u {
        struct tagDMA0INVBITS {
            uint32_t INV : 32;      // Register bit-field
        } bits;                     // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxSET: DMA Channel x Invert Register
    
    /** 
     * @brief   DMA Channel x Mask Register inherited from device header file
     */
    union DMAxMSK_u {
        struct tagDMA0MSKBITS {
            uint32_t MSK : 32;      // Register bit-field
        } bits;                     // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxSET: DMA Channel x Mask Register
    
    /** 
     * @brief   DMA Channel x Pattern Register inherited from device header file
     */
    union DMAxPAT_u {
        struct tagDMAxPATBITS {
            uint32_t PAT : 32;      // Register bit-field
        } bits;                     // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed));      // DMAxSET: DMA Channel x Pattern Register
    
    /** @} */ // end of inheritance declarations **************************************
    
    typedef union DMAxCH_u   DMAxCH_t;    // DMAxCH: DMA Channel x Control Register
    typedef union DMAxSEL_u  DMAxSEL_t;   // DMAxSEL: DMA Channel x Selection Control Register
    typedef union DMAxSTAT_u DMAxSTAT_t;  // DMAxSTAT: DMA Channel x Interrupt Register
    typedef union DMAxSRC_u  DMAxSRC_t;   // DMAxSRC: DMA Channel x Source Address Register
    typedef union DMAxDST_u  DMAxDST_t;   // DMAxDST: DMA Channel x Destination Address Register
    typedef union DMAxCNT_u  DMAxCNT_t;   // DMAxCNT: DMA Channel x Count Register
    typedef union DMAxCLR_u  DMAxCLR_t;   // DMAxCLR: DMA Channel x Clear Register
    typedef union DMAxSET_u  DMAxSET_t;   // DMAxSET: DMA Channel x Set Register
    typedef union DMAxINV_u  DMAxINV_t;   // DMAxINV: DMA Channel x Invert Register
    typedef union DMAxMSK_u  DMAxMSK_t;   // DMAxMSK: DMA Channel x Mask Register
    typedef union DMAxPAT_u  DMAxPAT_t;   // DMAxINV: DMA Channel x Pattern Register
    
    /***********************************************************************************
     * @ingroup p33a-pral-dma-instance-properties
     * @struct  P33A_DMA_INSTANCE_s
     * @brief   Abstracted set of Special Function Registers of a Direct Memory Access peripheral instance
     * @details
     *  This structure defines an abstracted set of Special Function Registers of
     *  Direct Memory Access peripheral instance registers. It provides an 
     *  abstracted set of registers to capture register settings from or write   
     *  generic register settings to this peripheral instance.
     * 
     **********************************************************************************/
    struct P33A_DMA_INSTANCE_s{
        DMAxCH_t    DMAxCH;     // DMAxCH: DMA Channel x Control Register
        DMAxSEL_t   DMAxSEL;    // DMAxSEL: DMA Channel x Selection Control Register
        DMAxSTAT_t  DMAxSTAT;   // DMAxSTAT: DMA Channel x Interrupt Register
        DMAxSRC_t   DMAxSRC;    // DMAxSRC: DMA Channel x Source Address Register
        DMAxDST_t   DMAxDST;    // DMAxDST: DMA Channel x Destination Address Register
        DMAxCNT_t   DMAxCNT;    // DMAxCNT: DMA Channel x Count Register
        DMAxCLR_t   DMAxCLR;    // DMAxCLR: DMA Channel x Clear Register
        DMAxSET_t   DMAxSET;    // DMAxSET: DMA Channel x Set Register
        DMAxINV_t   DMAxINV;    // DMAxINV: DMA Channel x Invert Register
        DMAxMSK_t   DMAxMSK;    // DMAxMSK: DMA Channel x Mask Register
        DMAxPAT_t   DMAxPAT;    // DMAxINV: DMA Channel x Pattern Register
    } __attribute__((aligned));
    typedef struct P33A_DMA_INSTANCE_s P33A_DMA_INSTANCE_t; // DMA INSTANCE REGISTER SET

    /*********************************************************************************
     * @ingroup p33a-pral-dma-instance-constants
     * @brief   Gets the minimum address of the DMA addressable range
     * @details
     *  This macro returns the minimum memory address of the total memory range 
     *  addressable by the DMA peripheral instances. Users can use this address 
     *  to restore the default memory range addressable by the DMA peripheral.
     **********************************************************************************/

    #define P33A_DACL_DEFAULT   0x00000000  // Default DMA address range minimum address

    /*********************************************************************************
     * @ingroup p33a-pral-dma-instance-constants
     * @brief   Gets the maximum address of the DMA addressable range
     * @details
     *  This macro derives the maximum memory address of the total memory range 
     *  addressable by the DMA peripheral instances. Users can use this address 
     *  to restore the default memory range addressable by the DMA peripheral.
     **********************************************************************************/

    #define P33A_DACH_DEFAULT   0x7CFFFFFF  // Default DMA address range maximum address

/*********************************************************************************
     * @ingroup p33a-pral-dma-instance-constants
     * @brief   Gets DMA channel instance Special Function Register set address offset
     * @return  Memory address offset between DMA channel instances in number of bytes
     *  
     * @details
     *  This macro returns the address offset between DMA channel instances Special 
     *  Function Register (SFR) sets allowing to calculate the relative distance between 
     *  SFR addresses of two different DMA channel.
     * 
     *********************************************************************************/
    #define P33A_DMAxCH_SFR_OFFSET  ((uint32_t)&DMA1CH - (uint32_t)&DMA0CH)    
    
    /*********************************************************************************
    * @ingroup p33a-pral-dma-instance-properties
    * @brief   Gets the number of available peripheral instances
    * @details
    *  This variable is used to determine the number of available instances of the
    *  peripheral by returning the number of array elements of the instance handle
    *  list.
    **********************************************************************************/
    static const uint32_t p33_DmaInstances = (sizeof(p33_DmaInstance_Handles)/sizeof(p33_DmaInstance_Handles[0]));
    
    /*********************************************************************************
     * @ingroup p33a-pral-dma-instance-methods
     * @brief   Gets pointer to DMA Module SFR set
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  P33A_DMA_INSTANCE_t* Pointer to DMA module special function register set object 
     *  
     * @details
     *  This function returns the pointer to a DMA peripheral instance register 
     *  set in Special Function Register memory space. This pointer can be used 
     *  to directly write to/read from the Special Function Registers of the 
     *  DMA peripheral instance configuration.
     * 
     * @note
     *  To maximize code execution performance, the declared peripheral instance 
     *  index parameter is not validated. Hence, GetHandle could potentially return
     *  an invalid memory address with unclear consequences for the user firmware.
     *  Please use @ref p33_DmaInstance_Exists to validate the given peripheral 
     *  instance parameter before using the the returned memory address.
     * 
     * @see
     *  p33_DmaInstance_Exists
     *********************************************************************************/
    #define p33_DmaInstance_GetHandle(pInstance) (P33A_DMA_INSTANCE_t*)p33_DmaInstance_Handles[(pInstance)]

    /*********************************************************************************
     * @ingroup p33a-pral-dma-instance-methods
     * @brief   Checks if the peripheral instance specified by dmaInstance exists or not
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  true:  requested peripheral instance index does exist 
     * @return  false: requested peripheral instance index does not exist 
     *  
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *********************************************************************************/
    #define p33_DmaInstance_Exists(pInstance) (bool)(((0 <= pInstance) && (pInstance < p33_DmaInstances)) ? true : false)

#endif /* End of P33A_DMA_INSTANCE_s */
#endif /* End of P33A_DMA_SFR_DECLARATIONS_H */

// ______________________________
// end of file
