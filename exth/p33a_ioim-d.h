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

/* 
 * @file    p33a_ioim-d.h
 * @see     p33a_ioim.h
 * @brief   Input/Output Integrity Module Driver peripheral register abstraction data type declarations
 * @author  A71596
 * @details
 *  This additional header file contains defines for all required bit-settings of all related 
 *  special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once. 

#ifndef P33A_IOIM_SFR_DECLARATIONS_H
#define	P33A_IOIM_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

// Array of pointers to register set start address of IOIM module configuration registers
#if defined (IOIM20CON)
    static volatile uint32_t* p33_IoimInstance_Handles[20]={
        &IOIM1CON,  &IOIM2CON,  &IOIM3CON,  &IOIM4CON,  &IOIM5CON,  &IOIM6CON, 
        &IOIM7CON,  &IOIM8CON,  &IOIM9CON,  &IOIM10CON, &IOIM11CON, &IOIM12CON,
        &IOIM13CON, &IOIM14CON, &IOIM15CON, &IOIM16CON, &IOIM17CON, &IOIM18CON,
        &IOIM19CON, &IOIM20CON
    };
#elif defined (IOIM19CON)
    static volatile uint32_t* p33_IoimInstance_Handles[19]={
        &IOIM1CON,  &IOIM2CON,  &IOIM3CON,  &IOIM4CON,  &IOIM5CON,  &IOIM6CON, 
        &IOIM7CON,  &IOIM8CON,  &IOIM9CON,  &IOIM10CON, &IOIM11CON, &IOIM12CON,
        &IOIM13CON, &IOIM14CON, &IOIM15CON, &IOIM16CON, &IOIM17CON, &IOIM18CON,
        &IOIM19CON
    };
#elif defined (IOIM18CON)
    static volatile uint32_t* p33_IoimInstance_Handles[18]={
        &IOIM1CON,  &IOIM2CON,  &IOIM3CON,  &IOIM4CON,  &IOIM5CON,  &IOIM6CON, 
        &IOIM7CON,  &IOIM8CON,  &IOIM9CON,  &IOIM10CON, &IOIM11CON, &IOIM12CON,
        &IOIM13CON, &IOIM14CON, &IOIM15CON, &IOIM16CON, &IOIM17CON, &IOIM18CON
    };
#elif defined (IOIM17CON)
    static volatile uint32_t* p33_IoimInstance_Handles[17]={
        &IOIM1CON,  &IOIM2CON,  &IOIM3CON,  &IOIM4CON,  &IOIM5CON,  &IOIM6CON, 
        &IOIM7CON,  &IOIM8CON,  &IOIM9CON,  &IOIM10CON, &IOIM11CON, &IOIM12CON,
        &IOIM13CON, &IOIM14CON, &IOIM15CON, &IOIM16CON, &IOIM17CON
    };
#elif defined (IOIM16CON)
    static volatile uint32_t* p33_IoimInstance_Handles[16]={
        &IOIM1CON,  &IOIM2CON,  &IOIM3CON,  &IOIM4CON,  &IOIM5CON,  &IOIM6CON, 
        &IOIM7CON,  &IOIM8CON,  &IOIM9CON,  &IOIM10CON, &IOIM11CON, &IOIM12CON,
        &IOIM13CON, &IOIM14CON, &IOIM15CON, &IOIM16CON
    };
#elif defined (IOIM15CON)
    static volatile uint32_t* p33_IoimInstance_Handles[15]={
        &IOIM1CON,  &IOIM2CON,  &IOIM3CON,  &IOIM4CON,  &IOIM5CON,  &IOIM6CON, 
        &IOIM7CON,  &IOIM8CON,  &IOIM9CON,  &IOIM10CON, &IOIM11CON, &IOIM12CON,
        &IOIM13CON, &IOIM14CON, &IOIM15CON
    };   
#elif defined (IOIM14CON)
    static volatile uint32_t* p33_IoimInstance_Handles[14]={
        &IOIM1CON,  &IOIM2CON,  &IOIM3CON,  &IOIM4CON,  &IOIM5CON,  &IOIM6CON, 
        &IOIM7CON,  &IOIM8CON,  &IOIM9CON,  &IOIM10CON, &IOIM11CON, &IOIM12CON,
        &IOIM13CON, &IOIM14CON
    };      
#elif defined (IOIM13CON)
    static volatile uint32_t* p33_IoimInstance_Handles[13]={
        &IOIM1CON,  &IOIM2CON,  &IOIM3CON,  &IOIM4CON,  &IOIM5CON,  &IOIM6CON, 
        &IOIM7CON,  &IOIM8CON,  &IOIM9CON,  &IOIM10CON, &IOIM11CON, &IOIM12CON,
        &IOIM13CON
    };     
#elif defined (IOIM12CON)
    static volatile uint32_t* p33_IoimInstance_Handles[12]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON, &IOIM4CON,  &IOIM5CON,  &IOIM6CON, 
        &IOIM7CON, &IOIM8CON, &IOIM9CON, &IOIM10CON, &IOIM11CON, &IOIM12CON
    };   
#elif defined (IOIM11CON)
    static volatile uint32_t* p33_IoimInstance_Handles[11]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON, &IOIM4CON,  &IOIM5CON, &IOIM6CON, 
        &IOIM7CON, &IOIM8CON, &IOIM9CON, &IOIM10CON, &IOIM11CON
    };   
#elif defined (IOIM10CON)
    static volatile uint32_t* p33_IoimInstance_Handles[10]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON, &IOIM4CON, &IOIM5CON, &IOIM6CON, 
        &IOIM7CON, &IOIM8CON, &IOIM9CON, &IOIM10CON
    };
#elif defined (IOIM9CON)
    static volatile uint32_t* p33_IoimInstance_Handles[9]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON, &IOIM4CON, &IOIM5CON, &IOIM6CON, 
        &IOIM7CON, &IOIM8CON, &IOIM9CON
    };
#elif defined (IOIM8CON)
    static volatile uint32_t* p33_IoimInstance_Handles[8]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON, &IOIM4CON, &IOIM5CON, &IOIM6CON, 
        &IOIM7CON, &IOIM8CON
    };
#elif defined (IOIM7CON)
    static volatile uint32_t* p33_IoimInstance_Handles[7]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON, &IOIM4CON, &IOIM5CON, &IOIM6CON, 
        &IOIM7CON
    };
#elif defined (IOIM6CON)
    static volatile uint32_t* p33_IoimInstance_Handles[6]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON, &IOIM4CON, &IOIM5CON, &IOIM6CON
    };
#elif defined (IOIM5CON)
    static volatile uint32_t* p33_IoimInstance_Handles[5]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON, &IOIM4CON, &IOIM5CON
    };
#elif defined (IOIM4CON)
    static volatile uint32_t* p33_IoimInstance_Handles[4]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON, &IOIM4CON
    };
#elif defined (IOIM3CON)
    static volatile uint32_t* p33_IoimInstance_Handles[3]={
        &IOIM1CON, &IOIM2CON, &IOIM3CON
    };
#elif defined (IOIM2CON)
    static volatile uint32_t* p33_IoimInstance_Handles[2]={
        &IOIM1CON, &IOIM2CON
    };
#elif defined (IOIM1CON)
    static volatile uint32_t* p33_IoimInstance_Handles[1]={
        &IOIM1CON
    };
#endif

// GENERIC IOIM MODULE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_IOIM_INSTANCE_s
    
    /***********************************************************************************
     * @addtogroup p33a-pral-ioim-module-inheritance
     * @extends P33A_IOIM_INSTANCE_s 
     * @{
     */

    /** 
     * @brief Input/Output Integrity Module Control Register inherited from device header file
     */
    union IOIMxCON_u {
        struct tagIOIM1CONBITS bits;    ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (IOIMxCON) IOIM x CONTROL REGISTER
    
    /** 
     * @brief Input/Output Integrity Module Blanking Time Register inherited from device header file
     */
    union IOIMxBCON_u {
        struct tagIOIM1BCONBITS bits;   ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (IOIMxBCON) IOIM x BLANKING TIME REGISTER
    
    /** 
     * @brief Input/Output Integrity Module Status Register inherited from device header file
     */
    union IOIMxSTAT_u {
        struct tagIOIM1STATBITS bits;   ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (IOIMxSTAT) IOIM x STATUS REGISTER
    
    /*********************************************************************************/
    /** @} */ // end of inheritance declarations **************************************
    
    typedef union IOIMxCON_u  IOIMxCON_t;   ///< (IOIMxCON) IOIM x CONTROL REGISTER
    typedef union IOIMxBCON_u IOIMxBCON_t;  ///< (IOIMxBCON) IOIM x BLANKING TIME REGISTER
    typedef union IOIMxSTAT_u IOIMxSTAT_t;  ///< (IOIMxSTAT) IOIM x STATUS REGISTER

    /***********************************************************************************
     * @struct  P33A_IOIM_INSTANCE_s
     * @ingroup p33a-pral-ioim-properties
     * @brief   Set of Special Function Registers of an IOIM module peripheral
     * 
     * @details
     *  This structure defines an abstracted set of Special Function Registers of  
     *  the IOIM module peripheral registers. Users can use this abstracted data set of 
     *  register values to capture most recent settings from or write new settings 
     *  to the configuration registers of the IOIM module peripheral. 
     * 
     **********************************************************************************/
    struct P33A_IOIM_INSTANCE_s
    {
        IOIMxCON_t  IOIMxCON;   ///< (IOIMxCON) IOIM x CONTROL REGISTER
        IOIMxBCON_t IOIMxBCON;  ///< (IOIMxBCON) IOIM x BLANKING TIME REGISTER
        IOIMxSTAT_t IOIMxSTAT;  ///< (IOIMxSTAT) IOIM x STATUS REGISTER
    } __attribute__((aligned));
    typedef struct P33A_IOIM_INSTANCE_s P33A_IOIM_INSTANCE_t;   ///< IOIM PERIPHERAL REGISTER SET
    
    /**********************************************************************************
     * @ingroup p33a-pral-ioim-properties
     * @brief   Gets the number of available peripheral instances
     * 
     * @details
     *  This variable is used to determine the number of available instances of the
     *  peripheral by returning the number of array elements of the instance handle
     *  list.
     **********************************************************************************/
    static const uint32_t p33_IoimModule = (sizeof(p33_IoimInstance_Handles)/sizeof(p33_IoimInstance_Handles[0]));
    
    /*********************************************************************************
     * @ingroup p33a-pral-ioim-methods
     * @brief   Gets pointer to start address of I/O Integrity Module Peripheral SFR set
     * @return  Pointer address to IOIM peripheral of type P33A_IOIM_INSTANCE_t
     * 
     * @details
     *  This macro returns the pointer to I/O integrity module instance register set
     *  (start address of Special Function Register memory space). This pointer can be 
     *  used to directly write to/read from the Special Function Registers of the 
     *  I/O integrity module peripheral instance configuration.
     * 
     *********************************************************************************/
    #define p33_IoimInstance_GetHandle(pInstance) (P33A_IOIM_INSTANCE_t*)p33_IoimInstance_Handles[(pInstance-1)]

    /*********************************************************************************
     * @ingroup p33a-pral-ioim-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance - Peripheral instance index of type unsigned integer
     * @return  false: requested peripheral instance index does not exist
     *          true: requested peripheral instance index does exist
     * 
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *
     *********************************************************************************/
    #define p33_IoimInstance_Exists(ioimInstance) (bool)(((0 < ioimInstance) && (ioimInstance < p33_IoimInstances)) ? true : false)
    
#endif // end of P33A_IOIM_INSTANCE_s
#endif /* end of P33A_IOIM_SFR_DECLARATIONS_H */

