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
 * @file    p33_crc-d.h
 * @see     p33_crc.h
 * @brief   Generic Cyclic Redundancy Check peripheral register abstraction data type declarations
 * @author  M91406
 * @details
 *  This additional header file contains defines for all required bit-settings of all related 
 *  special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_CRC_SFR_DECLARATIONS_H
#define	P33A_CRC_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_devices.h" // include dsPIC SMPS device identifier header file
#if (!defined (__P33SMPS_CHS__)) // Hide file contents for secondary core devices

// GENERIC CRC MODULE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_CRC_MODULE_s

    /***********************************************************************************
     * @addtogroup  p33a-pral-crc-inheritance
     * @extends     P33A_CRC_MODULE_s 
     * @{
     */

    /** 
     * @brief   Cyclic Redundancy Check Control Register inherited from device header file
     */
    union CRCCON_u {
        struct tagCRCCONBITS bits; ///< Register bit-field
        uint32_t value; ///< 32-bit wide register value
    } __attribute__((packed));   ///< CRCCON: CRC Control Register

    /** 
     * @brief   Cyclic Redundancy Check XOR Polynomial Register inherited from device header file
     */
    union CRCXOR_u {
        struct tagCRCXORBITS bits; // Register bit-field
        uint32_t value;         // 32-bit wide register value
    } __attribute__((packed));  // CRCXOR: CRC XOR Register

    /** 
     * @brief   Cyclic Redundancy Check Data Register inherited from device header file
     */
    union CRCDAT_u {
        struct tagCRCDATBITS { uint32_t DATA : 32; } bits; // Register bit-field
        uint32_t value;         // 32-bit wide register value
    } __attribute__((packed));  // CRCDAT: CRC Data Register

    /** 
     * @brief   Cyclic Redundancy Check Shift Register inherited from device header file
     */
    union CRCWDAT_u {
        struct tagCRCWDATBITS { uint32_t SDATA : 32; } bits; // Register bit-field
        uint32_t value;         // 32-bit wide register value
    } __attribute__((packed));  // CRCWDAT: CRC Shift Register

    /** @} */ // end of inheritance declarations **************************************

    typedef union CRCCON_u CRCCON_t;   ///< Data type declaration of @ref CRCCON_u
    typedef union CRCXOR_u CRCXOR_t;   ///< Data type declaration of @ref CRCXOR_u
    typedef union CRCDAT_u CRCDAT_t;   ///< Data type declaration of @ref CRCDAT_u
    typedef union CRCWDAT_u CRCWDAT_t; ///< Data type declaration of @ref CRCWDAT_u

/***********************************************************************************
 * @struct  P33A_CRC_MODULE_s
 * @ingroup p33a-pral-crc-properties
 * @brief   Abstracted set of Special Function Registers of the Cyclic Redundancy Check module 
 * @details
 *  This structure defines an abstracted set of Special Function Registers of 
 *  Cyclic Redundancy Check peripheral module base registers. Users can use this 
 *  abstracted set of registers to capture register settings from or write  
 *  generic register settings to these peripheral base registers.
 * 
 **********************************************************************************/
    struct P33A_CRC_MODULE_s {

        CRCCON_t CRCCON;      ///< Abstracted CRC Control Register
        CRCXOR_t CRCXOR;      ///< Abstracted CRC XOR Register
        CRCDAT_t CRCDAT;      ///< Abstracted CRC Data Register
        CRCWDAT_t CRCWDAT;    ///< Abstracted CRC Shift Register

    }; ///< CRC MODULE SPECIAL FUNCTION REGISTER SET
    typedef struct P33A_CRC_MODULE_s P33A_CRC_MODULE_t; ///< CRC MODULE SPECIAL FUNCTION REGISTER SET DATA TYPE

//#define CRC16_PVIZ_POLYNOMIAL ((uint16_t)0x8005) // Standard Polynomial
#define CRC16_PVIZ_REV_POLYNOMIAL   ((uint16_t)0xA001) // Standard Polynomial 0x8005
#define CRC16_PVIZ_SEED_VALUE       ((uint16_t)0x0000) // non-direct of 0x0000   
   
//#define CRC16_CCITT_POLYNOMIAL ((uint16_t)0x1021) // Standard Polynomial
#define CRC16_CCITT_REV_POLYNOMIAL  ((uint16_t)0x8408) // Standard Polynomial
#define CRC16_CCITT_SEED_VALUE      ((uint16_t)0x0000) // non-direct of 0x0000       

/***********************************************************************************
 * @ingroup p33a-pral-crc-constants
 * @extends P33A_CRC_MODULE_s 
 * @brief   Provides a set of 8-bit wide standard CRC8 polynomials
 ***********************************************************************************/

enum CRC8_POLYNOMIAL_e {
    
    CRC8_STANDARD_POLYNOMIAL        = 0xD5,
    CRC8_AUTOSAR_POLYNOMIAL         = 0x2F,
    CRC8_BLUETOOTH_POLYNOMIAL       = 0xA7,
    CRC8_CCITT_POLYNOMIAL           = 0x07,
    CRC8_DALLAS_POLYNOMIAL          = 0x31,
    CRC8_DARC_POLYNOMIAL            = 0x39,
    CRC8_GSMB_POLYNOMIAL            = 0x49,
    CRC8_SAEJ1850_POLYNOMIAL        = 0x1D,
    CRC8_WCDMA_POLYNOMIAL           = 0x9B
}; 

/***********************************************************************************
 * @ingroup p33a-pral-crc-constants
 * @extends P33A_CRC_MODULE_s 
 * @brief   Provides a set of 16-bit wide standard CRC16 polynomials
 ***********************************************************************************/

enum CRC16_POLYNOMIAL_e {
    
    CRC16_STANDARD_POLYNOMIAL       = 0x8005,
    CRC16_CHAKRAVARTY_POLYNOMIAL    = 0x2F15,
    CRC16_ARINC_POLYNOMIAL          = 0xA02B,
    CRC16_CCITT_POLYNOMIAL          = 0x1021,
    CRC16_CDMA_POLYNOMIAL           = 0xC867,
    CRC16_DECT_POLYNOMIAL           = 0x0589,
    CRC16_DIF_POLYNOMIAL            = 0x8BB7,
    CRC16_DNP_POLYNOMIAL            = 0x3D65,
    CRC16_IBM_POLYNOMIAL            = 0x8005,
    CRC16_OPENSAFETY_A_POLYNOMIAL   = 0x5935,
    CRC16_OPENSAFETY_B_POLYNOMIAL   = 0x755B,
    CRC16_PROFIBUS_POLYNOMIAL       = 0x1DCF
}; 

typedef enum CRC8_POLYNOMIAL_e CRC8_POLYNOMIAL_t;  
typedef enum CRC16_POLYNOMIAL_e CRC16_POLYNOMIAL_t;  

/*********************************************************************************
 * @ingroup p33a-pral-crc-methods
 * @brief   Gets pointer to CRC Module SFR set
 * @return  struct P33A_CRC_MODULE_s Pointer to CRC module special function register set object 
 *  
 * @details
 *  This function returns the pointer to a CRC module register set in
 *  Special Function Register memory space. This pointer can be used to 
 *  directly write to/read from the Special Function Registers of the 
 *  CRC peripheral module configuration.
 *
 *********************************************************************************/
#define p33_CrcModule_GetHandle() (struct P33A_CRC_MODULE_s*)&CRCCON
    
#endif /* end of P33A_CRC_MODULE_s */
#endif /* #if (!defined (__P33SMPS_CHS__)) */
#endif /* End of P33A_CRC_SFR_DECLARATIONS_H */

// __________________________
// end of file
