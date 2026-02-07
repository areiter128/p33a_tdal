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
 * @file    p33_pmd-d.h
 * @see     p33_pmd.h
 * @author  I62419
 * @brief   Peripheral Module Disable Module register abstraction data type declarations
 * @details
 *   This additional header file contains defines for all required bit-settings of all 
 *   related special function registers of a peripheral module and/or instance. 
 *   This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_PMD_SFR_DECLARATIONS_H
#define	P33A_PMD_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#ifndef P33A_PMD_MODULE_s     

    /***********************************************************************************
     * @addtogroup  p33a-pral-pmd-inheritance
     * @extends     P33A_PMD_MODULE_s 
     * @{
     */

    /** 
     * @brief   Peripheral Module Disable Control Register inherited from device header file
     */
    union PMDCON_u {
        #ifdef PMDCON
        struct tagPMDCONBITS bits;  ///< Register bit-field
        #else
        struct tagPMDCONBITS { unsigned : 32; } bits; ///< Register bit-field placeholder 
        #endif
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PMDCON: PERIPHERAL MODULE DISABLE CONTROL REGISTER
    
    /** 
     * @brief   Peripheral Module Disable Control Register #1 inherited from device header file
     */
    union PMD1_u {
        #ifdef PMD1
        struct tagPMD1BITS bits;    ///< Register bit-field
        #else
        struct tagPMD1BITS { unsigned : 32; } bits; ///< Register bit-field placeholder 
        #endif
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PMD1: PERIPHERAL MODULE DISABLE 1 CONTROL REGISTER
    
    /** 
     * @brief   Peripheral Module Disable Control Register #2 inherited from device header file
     */
    union PMD2_u {
        #ifdef PMD2
        struct tagPMD2BITS bits;    ///< Register bit-field
        #else
        struct tagPMD2BITS { unsigned : 32; } bits; ///< Register bit-field placeholder 
        #endif
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PMD2: PERIPHERAL MODULE DISABLE 2 CONTROL REGISTER

    /** 
     * @brief   Peripheral Module Disable Control Register #3 inherited from device header file
     */
    union PMD3_u {
        #ifdef PMD3
        struct tagPMD3BITS bits;    ///< Register bit-field
        #else
        struct tagPMD3BITS { unsigned : 32; } bits; ///< Register bit-field placeholder 
        #endif
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PMD3: PERIPHERAL MODULE DISABLE 3 CONTROL REGISTER

    /** 
     * @brief   Peripheral Module Disable Control Register #4 inherited from device header file
     */
    union PMD4_u {
        #ifdef PMD4
        struct tagPMD4BITS bits;    ///< Register bit-field
        #else
        struct tagPMD4BITS { unsigned : 32; } bits; ///< Register bit-field placeholder 
        #endif
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PMD4: PERIPHERAL MODULE DISABLE 4 CONTROL REGISTER

    /** 
     * @brief   Peripheral Module Disable Control Register #5 inherited from device header file
     */
    union PMD5_u {
        #ifdef PMD5
        struct tagPMD5BITS bits;    ///< Register bit-field
        #else
        struct tagPMD5BITS { unsigned : 32; } bits; ///< Register bit-field placeholder 
        #endif
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PMD5: PERIPHERAL MODULE DISABLE 5 CONTROL REGISTER

    /** 
     * @brief   Peripheral Module Disable Control Register #6 inherited from device header file
     */
    union PMD6_u {
        #ifdef PMD6
        struct tagPMD6BITS bits;    ///< Register bit-field
        #else
        struct tagPMD62BITS { unsigned : 32; } bits; ///< Register bit-field placeholder 
        #endif
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PMD6: PERIPHERAL MODULE DISABLE 6 CONTROL REGISTER

    /** 
     * @brief   Peripheral Module Disable Control Register #7 inherited from device header file
     */
    union PMD7_u {
        #ifdef PMD7
        struct tagPMD7BITS bits;    ///< Register bit-field
        #else
        struct tagPMD7BITS { unsigned : 32; } bits; ///< Register bit-field placeholder 
        #endif
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PMD7: PERIPHERAL MODULE DISABLE 7 CONTROL REGISTER

    /** 
     * @brief   Peripheral Module Disable Control Register #8 inherited from device header file
     */
    union PMD8_u {
        #ifdef PMD8
        struct tagPMD8BITS bits;    ///< Register bit-field
        #else
        struct tagPMD8BITS { unsigned : 32; } bits; ///< Register bit-field placeholder 
        #endif
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PMD8: PERIPHERAL MODULE DISABLE 8 CONTROL REGISTER

    /** @} */ // end of inheritance declarations **************************************

    typedef union PMDCON_u PMDCON_t; ///< PMDCON: PERIPHERAL MODULE DISABLE CONTROL REGISTER data type
    typedef union PMD1_u  PMD1_t;  ///< PMD1:  PERIPHERAL MODULE DISABLE  1 CONTROL REGISTER data type
    typedef union PMD2_u  PMD2_t;  ///< PMD2:  PERIPHERAL MODULE DISABLE  2 CONTROL REGISTER data type
    typedef union PMD3_u  PMD3_t;  ///< PMD3:  PERIPHERAL MODULE DISABLE  3 CONTROL REGISTER data type
    typedef union PMD4_u  PMD4_t;  ///< PMD4:  PERIPHERAL MODULE DISABLE  4 CONTROL REGISTER data type
    typedef union PMD5_u  PMD5_t;  ///< PMD5:  PERIPHERAL MODULE DISABLE  5 CONTROL REGISTER data type
    typedef union PMD6_u  PMD6_t;  ///< PMD6:  PERIPHERAL MODULE DISABLE  6 CONTROL REGISTER data type
    typedef union PMD7_u  PMD7_t;  ///< PMD7:  PERIPHERAL MODULE DISABLE  7 CONTROL REGISTER data type
    typedef union PMD8_u  PMD8_t;  ///< PMD8:  PERIPHERAL MODULE DISABLE  8 CONTROL REGISTER data type
    
    /***********************************************************************************
     * @struct  P33A_PMD_MODULE_s
     * @ingroup p33a-pral-pmd-properties
     * @brief   Abstracted set of Peripheral Module Disable Special Function Registers 
     * @details
     *   This structure defines an abstracted set of Special Function Registers of the 
     *   Peripheral Module Disable device configuration. Users can use this abstracted 
     *   set of registers to capture register settings from or write generic register 
     *   settings to the PMD module.
     **********************************************************************************/

    struct P33A_PMD_MODULE_s {

		#ifdef PMDCON       // (not present on all devices)
        PMDCON_t PMDCON;    ///< PMDCON: PERIPHERAL MODULE DISABLE CONTROL REGISTER
        #else
        unsigned  : 32;     ///< PMDCON may not implemented on every target device
		#endif
        PMD1_t PMD1;        ///< PMD1: PERIPHERAL MODULE DISABLE 1 CONTROL REGISTER
        PMD2_t PMD2;        ///< PMD2: PERIPHERAL MODULE DISABLE 2 CONTROL REGISTER
        PMD3_t PMD3;        ///< PMD3: PERIPHERAL MODULE DISABLE 3 CONTROL REGISTER
        PMD4_t PMD4;        ///< PMD4: PERIPHERAL MODULE DISABLE 4 CONTROL REGISTER
        
		#ifdef PMD5         // (not present on all devices)
        PMD5_t PMD5;        ///< PMD5: PERIPHERAL MODULE DISABLE 5 CONTROL REGISTER 
        #else
        unsigned  : 32;     ///< PMD5 may not implemented on every target device
		#endif
        
		#ifdef PMD6         // (not present on all devices)
        PMD6_t PMD6;        ///< PMD6: PERIPHERAL MODULE DISABLE 6 CONTROL REGISTER 
        #else
        unsigned  : 32;     ///< PMD6 may not implemented on every target device
		#endif

		#ifdef PMD7         // (not present on all devices)
        PMD7_t PMD7;        ///< PMD7: PERIPHERAL MODULE DISABLE 7 CONTROL REGISTER 
        #else
        unsigned  : 32;     ///< PMD7 may not implemented on every target device
		#endif
        
		#ifdef PMD8         // (not present on all devices)
        PMD8_t PMD8;        ///< PMD8: PERIPHERAL MODULE DISABLE 8 CONTROL REGISTER 
        #else
        unsigned  : 32;     ///< PMD8 may not implemented on every target device
		#endif
        
    };  ///< Peripheral Module Disable module Special Function Register set
    typedef struct P33A_PMD_MODULE_s P33A_PMD_MODULE_t;  ///< Peripheral Module Disable module Special Function Register set data type

    /*********************************************************************************
     * @ingroup p33a-pral-pmd-methods
     * @brief   Gets pointer to Peripheral Module Disable SFR set
     * @return  Pointer to Peripheral Module Disable special function register data object of type P33A_PMD_INSTANCE_t
     *  
     * @details
     *      This macro returns the pointer to the Peripheral Module Disable 
     *    Special Function Register memory space. This pointer can be used to 
     *    directly write to/read from the Special Function Registers of the 
     *    Peripheral Module Disable configuration.
     * @note 
     *     Base-register may not be available and thus this macro will return the
     *     first available register of the PMD register set.
     * 
     *********************************************************************************/
    #if defined PMDCON
        #define p33_Pmd_GetHandle() (volatile P33A_PMD_MODULE_t*)((uint32_t)&PMDCON)
    #elif defined PMD1
        #define p33_Pmd_GetHandle() (volatile P33A_PMD_MODULE_t*)(((uint32_t)&PMD1) -  0x00000004)
    #elif defined PMD2
        #define p33_Pmd_GetHandle() (volatile P33A_PMD_MODULE_t*)(((uint32_t)&PMD2) -  0x00000008)
    #elif defined PMD3
        #define p33_Pmd_GetHandle() (volatile P33A_PMD_MODULE_t*)(((uint32_t)&PMD3) -  0x0000000C)
    #elif defined PMD4
        #define p33_Pmd_GetHandle() (volatile P33A_PMD_MODULE_t*)(((uint32_t)&PMD4) -  0x00000010)
    #elif defined PMD5
        #define p33_Pmd_GetHandle() (volatile P33A_PMD_MODULE_t*)(((uint32_t)&PMD5) -  0x00000014)
    #elif defined PMD6
        #define p33_Pmd_GetHandle() (volatile P33A_PMD_MODULE_t*)(((uint32_t)&PMD6) -  0x00000018)
    #elif defined PMD7
        #define p33_Pmd_GetHandle() (volatile P33A_PMD_MODULE_t*)(((uint32_t)&PMD7) -  0x0000001C)
    #elif defined PMD8
        #define p33_Pmd_GetHandle() (volatile P33A_PMD_MODULE_t*)(((uint32_t)&PMD8) -  0x00000020)
    #endif
    
#endif /* P33A_PMD_MODULE_s */
#endif	/* End of P33A_PMD_SFR_DECLARATIONS_H */

// ______________________________
// end of file
