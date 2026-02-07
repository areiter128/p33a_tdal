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
 * @file    p33a_spi.h
 * @see     p33a_spi.c
 * @brief   Serial Peripheral Interface (SPI) Driver Module peripheral register abstraction data type declarations
 * @author  A71596
 * @details
 *  This additional header file contains defines for all required bit-settings of all related 
 *  special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
*/

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_SPI_SFR_DECLARATIONS_H
#define	P33A_SPI_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_devices.h"

/* GENERIC SPECIAL FUNCTION REGISTER (SFR) SETS
 * ============================================
 * 
 * Direct addressing of Special Function Registers (SFR) in user code is good 
 * enough for a specific application but makes it harder to maintain the code 
 * or migrate the code across devices and applications. 
 * 
 * Especially with complex configurations with multiple dependencies across various 
 * peripherals, migrating configurations can become very challenging to review, 
 * debug and migrate. 
 * 
 * Therefore this SPI configuration example uses a 'virtual SPI module' to set up 
 * the required SPI configuration but provides a function allowing users to write this 
 * configuration to any SPI port of choice. Hence, pre-defined configurations 
 * can be mapped on specific peripheral instance by using their index defined by the 
 * data sheet (e.g. spiInstance = 1 maps pre-defined configuration to SPI1)
 * 
 * The data types used for each SFR in the P33A_SPI_INSTANCE_t data structure below,
 * are data types declared in the common C-header file of the device (e.g. <d33AK128MC106.h>). 
 * These header files are provided with the XC16 C-Compiler installation and don't have to be
 * written nor changed manually. 
 * 
 */

#ifndef __dsPIC33A__
   #error "peripheral driver p33a_spi-d.h does not support the selected device"
#endif

// Determine the number of available SPI instances on the selected device
#if defined (SPI8CON1)
    static volatile uint32_t* p33_SpiInstance_Handles[8]={
        &SPI1CON1, &SPI2CON1, &SPI3CON1, &SPI4CON1, 
        &SPI5CON1, &SPI6CON1, &SPI7CON1, &SPI8CON1
    };
#elif defined (SPI7CON1)
    static volatile uint32_t* p33_SpiInstance_Handles[7]={
        &SPI1CON1, &SPI2CON1, &SPI3CON1, &SPI4CON1, 
        &SPI5CON1, &SPI6CON1, &SPI7CON1
    };
#elif defined (SPI6CON1)
    static volatile uint32_t* p33_SpiInstance_Handles[6]={
        &SPI1CON1, &SPI2CON1, &SPI3CON1, &SPI4CON1, 
        &SPI5CON1, &SPI6CON1
    };
#elif defined (SPI5CON1)
    static volatile uint32_t* p33_SpiInstance_Handles[5]={
        &SPI1CON1, &SPI2CON1, &SPI3CON1, &SPI4CON1, 
        &SPI5CON1
    };
#elif defined (SPI4CON1)
    static volatile uint32_t* p33_SpiInstance_Handles[4]={
        &SPI1CON1, &SPI2CON1, &SPI3CON1, &SPI4CON1
    };
#elif defined (SPI3CON1)
    static volatile uint32_t* p33_SpiInstance_Handles[3]={
        &SPI1CON1, &SPI2CON1, &SPI3CON1
    };
#elif defined (SPI2CON1)
    static volatile uint32_t* p33_SpiInstance_Handles[2]={
        &SPI1CON1, &SPI2CON1
    };
#elif defined (SPI1CON1)
    static volatile uint32_t* p33_SpiInstance_Handles[1]={
        &SPI1CON1
    };
#else
    static volatile uint32_t* p33_SpiInstance_Handles[0];
    #pragma message "selected device has no supported SPI ports"
#endif

// GENERIC MULTI-PROCESS SPI INSTANCE SPECIAL FUNCTION REGISTER SET
    
#ifndef P33A_SPI_INSTANCE_s     

    /***********************************************************************************
     * @addtogroup  p33a-pral-spi-inheritance
     * @extends     P33A_SPI_INSTANCE_s 
     * @{
     */

    /** 
     * @brief   SPI Control Register 1 inherited from device data sheet
     */
    union SPIxCON1_u {
        struct tagSPI1CON1BITS bits;    // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // SPIxCON1: SPIx CONTROL REGISTER 1
    
    /** 
     * @brief   SPI Control Register 2 inherited from device data sheet
     */
    union SPIxCON2_u {
        struct tagSPI1CON2BITS bits;    // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // SPIxCON2: SPIx CONTROL REGISTER 2
    
    /** 
     * @brief   SPI Status Register inherited from device data sheet
     */
    union SPIxSTAT_u {
        struct tagSPI1STATBITS bits;    // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // SPIxSTAT: SPIx STATUS REGISTER
    
    #if defined (__P33A_PERSEUS__)
    union SPIxBUF_u {
        struct SPI1BUF
    #elif defined (__P33A_PEGASUS__)
    /** 
     * @brief   SPI Buffer Register inherited from device data sheet
     */
    union SPIxBUF_u {
        struct tagSPI1BUFBITS {
            uint32_t BUF : 32;
        } bits;                         // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // SPIxBUF: SPIx BUFFER REGISTER
    #else
    #pragma message "SPI buffer register not declared for selected device"
    #endif
    
    /** 
     * @brief   SPI Baud Rate Register inherited from device data sheet
     */
    union SPIxBRG_u {
        struct tagSPI1BRGBITS bits;     // Register bit-field 
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // SPIxBRG: SPIx BAUD RATE REGISTER
    
    /** 
     * @brief   SPI Interrupt Mask Register inherited from device data sheet
     */
    union SPIxIMSK_u {
        struct tagSPI1IMSKBITS bits;    // Register bit-field 
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // SPIxIMSK: SPIx INTERRUPT MASK REGISTER
    
    /** 
     * @brief   SPI Transmit Underrun Data Register inherited from device data sheet
     */
    union SPIxURDT_u {
        struct tagSPI1URDTBITS {
            uint32_t URDT : 32;
        } bits;                         // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // SPIxURDT: SPIx TRANSMIT UNDERRUN DATA REGISTER
    
    /** @} */ // end of inheritance declarations **************************************
    
    typedef union SPIxCON1_u SPIxCON1_t;   // SPIxCON1: SPIx CONTROL REGISTER 1 data type
    typedef union SPIxCON2_u SPIxCON2_t;   // SPIxCON2: SPIx CONTROL REGISTER 2 data type
    typedef union SPIxSTAT_u SPIxSTAT_t;   // SPIxSTAT: SPIx STATUS REGISTER data type
    typedef union SPIxBUF_u  SPIxBUF_t;    // SPIxBUF:  SPIx BUFFER REGISTER data type
    typedef union SPIxBRG_u  SPIxBRG_t;    // SPIxBRG:  SPIx BAUD RATE REGISTER data type
    typedef union SPIxIMSK_u SPIxIMSK_t;   // SPIxIMSK: SPIx INTERRUPT MASK REGISTER data type
    typedef union SPIxURDT_u SPIxURDT_t;   // SPIxURDT: SPIx TRANSMIT UNDERRUN DATA REGISTER data type

     /***********************************************************************************
     * @struct  P33A_SPI_INSTANCE_s
     * @ingroup p33a-pral-spi-properties
     * @brief   Abstracted set of Special Function Registers of a Serial Peripheral Interface (SPI) instance
     * @details
     *  This structure defines an abstracted set of Special Function Registers of a 
     *  Serial Peripheral Interface instance. Users can use this abstracted set of 
     *  registers to capture register settings from or write generic register settings 
     *  to a specific instance of this peripheral instance.
     * 
     **********************************************************************************/
    struct P33A_SPI_INSTANCE_s {
        
        SPIxCON1_t  SPIxCON1;   ///< SPIxCON1: SPIx CONTROL REGISTER 1
        SPIxCON2_t  SPIxCON2;   ///< SPIxCON2: SPIx CONTROL REGISTER 2
        SPIxSTAT_t  SPIxSTAT;   ///< SPIxSTAT: SPIx STATUS REGISTER
        SPIxBUF_t   SPIxBUF;    ///< SPIxBUF: SPIx BUFFER REGISTER
        SPIxBRG_t   SPIxBRG;    ///< SPIxBRG: SPIx BAUD RATE REGISTER
        SPIxIMSK_t  SPIxIMSK;   ///< SPIxIMSK: SPIx INTERRUPT MASK REGISTER
        SPIxURDT_t  SPIxURDT;   ///< SPIxURDT: SPIx TRANSMIT UNDERRUN DATA REGISTER

    } __attribute__((aligned)); ///< MULTI-PROCESS SPI INSTANCE SPECIAL FUNCTION REGISTER SET
    typedef struct P33A_SPI_INSTANCE_s P33A_SPI_INSTANCE_t; ///< MULTI-PROCESS SPI INSTANCE SPECIAL FUNCTION REGISTER SET DATA TYPE

    /*********************************************************************************
     * @ingroup p33a-pral-spi-properties
     * @brief   Gets the number of available peripheral instances
     * @details
     *  This variable is used to determine the number of available instances of the 
     *  peripheral by returning the number of array elements of the instance handle
     *  list.
     * 
     *********************************************************************************/
    static const uint32_t p33_SpiInstances = (sizeof(p33_SpiInstance_Handles)/sizeof(p33_SpiInstance_Handles[0]));    

    /*********************************************************************************
     * @ingroup p33a-pral-spi-methods
     * @brief   Gets pointer to start address of SPI instance SFR set
     * @param   pInstance - Peripheral instance index of type unsigned integer
     * @return  Pointer address to SPI instance of type P33A_SPI_INSTANCE_t specified by parameter pInstance
     * @details
     *  This function returns the pointer to an SPI instance register set in the
     *  Special Function Register memory space. This pointer can be used to 
     *  directly write to/read from the Special Function Registers of the 
     *  SPI peripheral instance configuration.
     *
     * @note
     *  To maximize code execution performance, the declared peripheral instance 
     *  index parameter is not validated. Hence, GetHandle could potentially return
     *  an invalid memory address with unclear consequences for the user firmware.
     *  Please use @ref p33_SpiInstance_Exists() to validate the given peripheral 
     *  instance parameter before using the the returned memory address.
     * 
     * @see
     *  p33_SpiInstance_Exists()
     * 
     **********************************************************************************/
	#define p33_SpiInstance_GetHandle(pInstance) (P33A_SPI_INSTANCE_t*)p33_SpiInstance_Handles[(pInstance-1)]
    
    /*********************************************************************************
     * @ingroup p33a-pral-spi-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance - Peripheral instance index of type unsigned integer
     * @return  false: requested peripheral instance index does not exist
     * @return  true: requested peripheral instance index does exist
     * 
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *
     *********************************************************************************/
    #define p33_SpiInstance_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_SpiInstances)) ? true : false)

#endif /* End of P33A_SPI_INSTANCE_s */
#endif /* End of P33A_SPI_SFR_DECLARATIONS_H */

// __________________________
// end of file
