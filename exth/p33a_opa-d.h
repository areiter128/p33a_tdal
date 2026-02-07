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
 * @file    p33_opa-d.h
 * @see     p33_opa.h
 * @brief   Operational Amplifier Driver Module peripheral register abstraction data type declarations
 * @author  M91406
 * @details 
 *   This additional header file contains defines for all required bit-settings of 
 *   all related special function registers of a peripheral module and/or instance. 
 *   This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_OPA_SFR_DECLARATIONS_H
#define P33A_OPA_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_devices.h" // include dsPIC SMPS device identifier header file

#if (P33A_OPA_COUNT > 0) // Only include if peripheral exists

// Private arrays of register set start addresses
#if defined (AMP8CON1)
static volatile uint32_t* p33_OpaInstance_Handles[]={
    &AMP1CON1, &AMP2CON1, &AMP3CON1, &AMP4CON1, &AMP5CON1, &AMP6CON1, &AMP7CON1, &AMP8CON1
};
#elif defined (AMP7CON1)
static volatile uint32_t* p33_OpaInstance_Handles[]={
    &AMP1CON1, &AMP2CON1, &AMP3CON1, &AMP4CON1, &AMP5CON1, &AMP6CON1, &AMP7CON1
};
#elif defined (AMP6CON1)
static volatile uint32_t* p33_OpaInstance_Handles[]={
    &AMP1CON1, &AMP2CON1, &AMP3CON1, &AMP4CON1, &AMP5CON1, &AMP6CON1
};
#elif defined (AMP5CON1)
static volatile uint32_t* p33_OpaInstance_Handles[]={
    &AMP1CON1, &AMP2CON1, &AMP3CON1, &AMP4CON1, &AMP5CON1
};
#elif defined (AMP4CON1)
static volatile uint32_t* p33_OpaInstance_Handles[]={
    &AMP1CON1, &AMP2CON1, &AMP3CON1, &AMP4CON1
};
#elif defined (AMP3CON1)
static volatile uint32_t* p33_OpaInstance_Handles[]={
    &AMP1CON1, &AMP2CON1, &AMP3CON1
};
#elif defined (AMP2CON1)
static volatile uint32_t* p33_OpaInstance_Handles[]={
    &AMP1CON1, &AMP2CON1
};
#elif defined (AMP1CON1)
static volatile uint32_t* p33_OpaInstance_Handles[]={
    &AMP1CON1
};
#else
static volatile uint32_t* p33_OpaInstance_Handles[0];
#pragma message "selected device has no supported operational amplifier modules"
#endif


// GENERIC OP-AMP INSTANCE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_OPA_INSTANCE_s

    /***********************************************************************************
     * @addtogroup  p33a-pral-opa-module-inheritance
     * @extends     P33A_OPA_MODULE_s 
     * @{
     */
    /** 
     * @brief   Operational Amplifier Control Register #1 inherited from device header file
     */
    union AMPxCON1_u {
        volatile struct tagAMP1CON1BITS bits;   ///< Register bit-field
        volatile uint32_t value;                ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (AMPCON1L) OP-AMP CONTROL 1 REGISTER

    /** 
     * @brief   Operational Amplifier Control Register #2 inherited from device header file
     */
    union AMPxCON2_u {
        volatile struct tagAMP1CON2BITS bits;   ///< Register bit-field
        volatile uint32_t value;                ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (AMPxCON2) OP-AMP CONTROL 2 REGISTER

    /** @} */ // end of inheritance declarations **************************************

    typedef union AMPxCON1_u AMPxCON1_t;    ///< (AMPxCON1) OP-AMP CONTROL 1 REGISTER data type
    typedef union AMPxCON2_u AMPxCON2_t;    ///< (AMPxCON2) OP-AMP CONTROL 2 REGISTER data type

    /***********************************************************************************
     * @struct  P33A_OPA_INSTANCE_s
     * @ingroup p33a-pral-opa-instance-properties
     * @brief   Abstracted set of Special Function Registers of the Op-Amp instance
     * @details
     *  This structure defines an abstracted set of Special Function Registers of  
     *  the op-amp instance. Users can use this abstracted data set of register
     *  values to capture most recent settings from or write new settings to the
     *  configuration registers of the instance.
     **********************************************************************************/
    struct P33A_OPA_INSTANCE_s {
        AMPxCON1_t AMPxCON1;    ///< (AMPxCON1) OP-AMP CONTROL 1 REGISTER 
        AMPxCON2_t AMPxCON2;    ///< (AMPxCON2) OP-AMP CONTROL 2 REGISTER 
    }__attribute__((aligned));  ///< OP-AMP INSTANCE CONFIGURATION & COTROL REGISTERS 
    
	typedef struct P33A_OPA_INSTANCE_s P33A_OPA_INSTANCE_t; ///< OP-AMP INSTANCE REGISTER SET

    /*********************************************************************************
    * @ingroup p33a-pral-opa-instance-properties
    * @brief   Gets the number of available peripheral instances
    * @details
    *  This variable is used to determine the number of available instances of the
    *  peripheral by returning the number of array elements of the instance handle
    *  list.
    **********************************************************************************/
    static const uint32_t p33_OpaInstances = (sizeof(p33_OpaInstance_Handles)/sizeof(p33_OpaInstance_Handles[0]));

    /*********************************************************************************
     * @ingroup p33a-pral-opa-instance-methods
     * @brief   Gets a pointer to the start address of an operational amplifier SFR block
     * @param   pInstance: Instance of the OPA generator of type unsigned integer (e.g. 1=OA1, 2=OA2, etc.)
     * @return  Pointer address to operational amplifier instance of type P33A_OPA_INSTANCE_t specified by parameter pInstance
     *  
     * @details
     *  This function returns the pointer to a peripheral instance register set
     *  in Special Function Register memory space. This pointer can be used to 
     *  directly write to/read from the Special Function Registers of the 
     *  peripheral instance configuration.
     * 
     * @note
     *  To maximize code execution performance, the declared peripheral instance 
     *  index parameter is not validated. Hence, GetHandle could potentially return
     *  an invalid memory address with unclear consequences for the user firmware.
     *  Please use @ref p33_OpaInstance_Exists() to validate the given peripheral 
     *  instance parameter before using the the returned memory address.
     * 
     * @see
     *  p33_OpaInstance_Exists()
     * 
     *********************************************************************************/
    #define p33_OpaInstance_GetHandle(pInstance) (volatile P33A_OPA_INSTANCE_t*)p33_OpaInstance_Handles[(pInstance-1)]

    /*********************************************************************************
     * @ingroup p33a-pral-opa-instance-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  true:  requested peripheral instance index does exist 
     * @return  false: requested peripheral instance index does not exist 
     *  
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *********************************************************************************/
    #define p33_OpaInstance_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_OpaInstances)) ? true : false)
    

#endif /* End of P33A_OPA_INSTANCE_s */
#endif /* End of (P33A_OPA_COUNT > 0) */
#endif /* End of P33A_OPA_SFR_DECLARATIONS_H */

// ______________________________
// end of file
