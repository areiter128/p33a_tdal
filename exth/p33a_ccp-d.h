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
 * @file    p33_ccp-d.h
 * @see     p33_ccp.h
 * @brief   Capture Compare (CCP) peripheral register abstraction data type declarations
 * @author  I62419
 * @details
 *  This additional header file contains defines for all required bit-settings of all related 
 *  special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_CCP_SFR_DECLARATIONS_H
#define	P33A_CCP_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

// Private arrays of register set start addresses
#if defined (CCP9CON1)
static volatile uint32_t* p33_CcpInstance_Handles[9]={
    &CCP1CON1, &CCP2CON1, &CCP3CON1, &CCP4CON1, 
    &CCP5CON1, &CCP6CON1, &CCP7CON1, &CCP8CON1, 
    &CCP9CON1
};
#elif defined (CCP8CON1)
static volatile uint32_t* p33_CcpInstance_Handles[8]={
    &CCP1CON1, &CCP2CON1, &CCP3CON1, &CCP4CON1, 
    &CCP5CON1, &CCP6CON1, &CCP7CON1, &CCP8CON1 
};
#elif defined (CCP7CON1)
static volatile uint32_t* p33_CcpInstance_Handles[7]={
    &CCP1CON1, &CCP2CON1, &CCP3CON1, &CCP4CON1, 
    &CCP5CON1, &CCP6CON1, &CCP7CON1
};
#elif defined (CCP6CON1)
static volatile uint32_t* p33_CcpInstance_Handles[6]={
    &CCP1CON1, &CCP2CON1, &CCP3CON1, &CCP4CON1, 
    &CCP5CON1, &CCP6CON1
};
#elif defined (CCP5CON1)
static volatile uint32_t* p33_CcpInstance_Handles[5]={
    &CCP1CON1, &CCP2CON1, &CCP3CON1, &CCP4CON1, 
    &CCP5CON1
};
#elif defined (CCP4CON1)
static volatile uint32_t* p33_CcpInstance_Handles[4]={
    &CCP1CON1, &CCP2CON1, &CCP3CON1, &CCP4CON1
};
#elif defined (CCP3CON1)
static volatile uint32_t* p33_CcpInstance_Handles[3]={
    &CCP1CON1, &CCP2CON1, &CCP3CON1
};
#elif defined (CCP2CON1)
static volatile uint32_t* p33_CcpInstance_Handles[2]={
    &CCP1CON1, &CCP2CON1
};
#elif defined (CCP1CON1)
static volatile uint32_t* p33_CcpInstance_Handles[1]={
    &CCP1CON1
};
#else 
static volatile uint32_t* p33_CcpInstance_Handles[0];
#pragma message "selected device has no supported Capture/Compare instance"
#endif

// GENERIC SCCP/MCCP MODULE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_CCP_INSTANCE_s     

    /***********************************************************************************
     * @addtogroup  p33a-pral-ccp-inheritance
     * @extends     P33A_CCP_INSTANCE_s 
     * @{
     */

    /** 
     * @brief Capture Compare Control Register #1 inherited from device header file
     */
    union CCPxCON1_u {
        struct tagCCP1CON1BITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // CCPxCON1: CCPx CONTROL 1 REGISTERS

    /** 
     * @brief Capture Compare Control Register #2 inherited from device header file
     */
    union CCPxCON2_u {
        struct tagCCP1CON2BITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // CCPxCON2: CCPx CONTROL 2 REGISTERS
    /** 
     * @brief Capture Compare Control Register #3 inherited from device header file
     */
    union CCPxCON3_u {
        struct tagCCP1CON3BITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // CCPxCON3: CCPx CONTROL 3 REGISTERS

    /** 
     * @brief Capture Compare Control Status Register inherited from device header file
     */
    union CCPxSTAT_u {
        struct tagCCP1STATBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // CCPxSTAT: CCPx STATUS REGISTERS

    /** 
     * @brief Capture Compare Time Base Register inherited from device header file
     */
    union CCPxTMR_u {
        struct tagCCP1TMRBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // CCPxTMR: CCPx TIME BASE REGISTERS

    /** 
     * @brief Capture Compare Period Register inherited from device header file
     */
    union CCPxPR_u {
        struct tagCCP1PRBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // CCPxPR: CCPx PERIOD REGISTER

    /** 
     * @brief Capture Compare Primary Compare Register inherited from device header file
     */
    union CCPxRA_u {
        struct tagCCP1RABITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // CCPxRA: CCPx PRIMARY COMPARE REGISTER

    /** 
     * @brief Capture Compare Secondary Compare Register inherited from device header file
     */
    union CCPxRB_u {
        struct tagCCP1RBBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // CCPx SECONDARY COMPARE REGISTER

    /** 
     * @brief Capture Compare Capture Buffer Register inherited from device header file
     */
    union CCPxBUF_u {
        struct tagCCP1BUFBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // CCPx CAPTURE BUFFER REGISTER

    /** @} */ // end of inheritance declarations **************************************

    typedef union CCPxCON1_u CCPxCON1_t; // CCPxCON1: CCPx CONTROL 1 REGISTERS data type
    typedef union CCPxCON2_u CCPxCON2_t; // CCPxCON2: CCPx CONTROL 2 REGISTERS data type
    typedef union CCPxCON3_u CCPxCON3_t; // CCPxCON3: CCPx CONTROL 3 REGISTERS data type
    typedef union CCPxSTAT_u CCPxSTAT_t; // CCPxSTAT: CCPx STATUS REGISTER data type
    typedef union CCPxTMR_u CCPxTMR_t; // CCPxTMR: CCPx TIMER COUNTER REGISTER data type
    typedef union CCPxPR_u CCPxPR_t; // CCPx TIMER PERIOD REGISTER data type
    typedef union CCPxRA_u CCPxRA_t; // CCPxRA: CCPx PRIMARY COMPARE REGISTER data type
    typedef union CCPxRB_u CCPxRB_t; // CCPxRB: CCPx SECONDARY COMPARE REGISTER data type
    typedef union CCPxBUF_u CCPxBUF_t; // CCPxBUF: CCPx CAPTURE BUFFER REGISTER data type
    
    /***********************************************************************************
     * @struct  P33A_CCP_INSTANCE_s
     * @ingroup p33a-pral-ccp-properties
     * @brief   Abstracted set of Special Function Registers of a Capture Compare peripheral instance
     * @details
     *  This structure defines an abstracted set of Special Function Registers of an 
     *  Input Capture/Output Compare peripheral instance. Users can use this abstracted
     *  set of registers to capture register settings from or write generic register 
     *  settings to a specific instance of this peripheral.
     * 
     **********************************************************************************/

    struct P33A_CCP_INSTANCE_s {

        CCPxCON1_t CCPxCON1;  ///< CCPxCON1: CCPx CONTROL 1 REGISTERS

        CCPxCON2_t CCPxCON2;  ///< CCPxCON2: CCPx CONTROL 2 REGISTERS
        
        CCPxCON3_t CCPxCON3;  ///< CCPxCON3: CCPx CONTROL 3 REGISTERS
        
        CCPxSTAT_t CCPxSTAT;  ///< CCPxSTAT: CCPx STATUS REGISTER
        CCPxTMR_t  CCPxTMR;   ///< CCPxTMR: CCPx TIMER COUNTER REGISTER
        CCPxPR_t   CCPxPR;    ///< CCPx TIMER PERIOD REGISTER
        CCPxRA_t   CCPxRA;    ///< CCPxRA: CCPx PRIMARY OUTPUT COMPARE DATA BUFFER
        CCPxRB_t   CCPxRB;    ///< CCPxRB: CCPx SECONDARY OUTPUT COMPARE DATA BUFFER
        CCPxBUF_t  CCPxBUF;   ///< CCPxBUF: CCPx INPUT CAPTURE BUFFER
        
    }; ///< CCP INSTANCE SPECIAL FUNCTION REGISTER SET
    typedef struct P33A_CCP_INSTANCE_s P33A_CCP_INSTANCE_t; ///< CCP INSTANCE SPECIAL FUNCTION REGISTER SET DATA TYPE
    

    /*********************************************************************************
     * @ingroup p33a-pral-ccp-instance-methods
     * @brief   Gets pointer to CCP instance SFR set
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  Pointer to SCCP/MCCP instance special function register data object of type P33A_CCP_INSTANCE_t
     *  
     * @details
     *  This function returns the pointer to a CCP peripheral instance register 
     *  set in Special Function Register memory space. This pointer can be used 
     *  to directly write to/read from the Special Function Registers of the 
     *  CCP peripheral instance configuration.
     * 
     * @note
     *  To maximize code execution performance, the declared peripheral instance 
     *  index parameter is not validated. Hence, GetHandle could potentially return
     *  an invalid memory address with unclear consequences for the user firmware.
     *  Please use @ref p33_CcpInstance_Exists() to validate the given peripheral 
     *  instance parameter before using the returned memory address.
     * 
     * @see
     *  p33_CcpInstance_Exists()
     * 
     *********************************************************************************/
    #define p33_CcpInstance_GetHandle(pInstance) (P33A_CCP_INSTANCE_t*)p33_CcpInstance_Handles[(pInstance-1)]
    
    /*********************************************************************************
     * @ingroup p33a-pral-ccp-instance-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  true:  Requested peripheral instance index does exist 
     * @return  false: Requested peripheral instance index does not exist 
     *  
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     * 
     *********************************************************************************/
    #define p33_CcpInstance_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_CcpInstances)) ? true : false)
    
#endif // end of P33A_CCP_INSTANCE_s  
#endif	/* End of P33A_CCP_SFR_DECLARATIONS_H */

// ______________________________
// end of file
