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
 * @file:   p33a_biss-d.h
 * @see:    p33a_biss.h
 * @brief:  Bidirectional Serial Synchronous Module peripheral register abstraction data type declarations 
 * @author: A71596
 * 
 */

// This is a guard condition so that contents of this file are not included
// more than once. 
#ifndef P33A_BISS_SFR_DECLARATIONS_H
#define	P33A_BISS_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_devices.h" // include SMPS device family abstraction declarations
#include "p33a_bissc-d.h" // include BiSS client declarations header file

#if defined (B4CON)
    static volatile uint32_t* p33_BissInstance_Handles[4]={
        &B1SCDATA0L, &B2SCDATA0L, &B3SCDATA0L, &B4SCDATA0L
    };
#elif defined (B3CON)
    static volatile uint32_t* p33_BissInstance_Handles[3]={
        &B1SCDATA0L, &B2SCDATA0L, &B3SCDATA0L
    };
#elif defined (B2CON)
    static volatile uint32_t* p33_BissInstance_Handles[2]={
        &B1RCCON, &B2RCCON
    };
#elif defined (B1RCCON)
    static volatile uint32_t* p33_BissInstance_Handles[1]={
        &B1RCCON
    };
#endif
    
// GENERIC PDM DAC MODULE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_BISS_MODULE_s
    
    /***********************************************************************************
     * @addtogroup p33a-pral-biss-module-inheritance
     * @extends P33A_BISS_MODULE_s 
     * @{
     */    

    /** 
     * @brief   BiSS Register Communication Configuration Register inherited from device header file
     */
    union BnRCCON_u {
        struct tagB1RCCONBITS bits;     ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (B1RCCON) BISS REGISTER COMMUNICATION CONFIGURATION REGISTER                  
    
    /** 
     * @brief   BiSS Control Communication Configuration Register inherited from device header file
     */
    union BnCTRLCON_u {
        struct tagB1CTRLCONBITS bits;   ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (B1CTRLCON) BISS CONTROL COMMUNICATION CONFIGURATION REGISTER
    
    /** 
     * @brief   BiSS Communication Configuration Register inherited from device header file
     */
    union BnCCON_u {
        struct tagB1CCONBITS bits;      ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (B1CCON) BISS COMMUNICATION CONFIGURATION REGISTER
    
    /** 
     * @brief   BiSS Channel Configuration Register inherited from device header file
     */
    union BnCHCON_u {
        struct tagB1CHCONBITS bits;     ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (B1CHCON) BISS CHANNEL CONFIGURATION REGISTER
    
    /** 
     * @brief   BiSS Communication Status Register inherited from device header file
     */
    union BnSTAT_u {
        struct tagB1STATBITS bits;      ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (B1STAT) BISS COMMUNICATION STATUS REGISTER
    
    /** 
     * @brief   BiSS Instruction Register inherited from device header file
     */
    union BnINSTR_u {
        struct tagB1INSTRBITS bits;     ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (B1INSTR) BISS INSTRUCTION REGISTER
           
    /** 
     * @brief   BiSS Channel Status Register inherited from device header file
     */
    union BnCHSTAT_u {
        struct tagB1CHSTATBITS bits;    ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (B1CHSTAT) BISS CHANNEL STATUS REGISTER
    
    /** 
     * @brief   BiSS Configuration Register inherited from device header file
     */
    union BnCON_u {
        struct tagB1CONBITS bits;       ///< Register bit-field
        uint32_t value;                 ///< 32-bit wide register value
    } __attribute__((packed));          ///< (B1CON) BISS CONFIGURATION REGISTER
    
    /*********************************************************************************/
    /*********************************************************************************/
    
    /** @} */ // end of inheritance declarations **************************************
    
    typedef union BnRCCON_u    BnRCCON_t;
    typedef union BnCTRLCON_u  BnCTRLCON_t;  ///< (B1CTRLCON) BISS CONTROL COMMUNICATION CONFIGURATION REGISTER
    typedef union BnCCON_u     BnCCON_t;     ///< (B1CCON) BISS COMMUNICATION CONFIGURATION REGISTER
    typedef union BnCHCON_u    BnCHCON_t;    ///< (B1CHCON) BISS CHANNEL CONFIGURATION REGISTER
    typedef union BnSTAT_u     BnSTAT_t;     ///< (B1STAT) BISS COMMUNICATION STATUS REGISTER
    typedef union BnINSTR_u    BnINSTR_t;    ///< (B1INSTR) BISS INSTRUCTION REGISTER
    typedef union BnCHSTAT_u   BnCHSTAT_t;   ///< (B1CHSTAT) BISS CHANNEL STATUS REGISTER
    typedef union BnCON_u      BnCON_t;      ///< (B1CON) BISS CONFIGURATION REGISTER
    
    /***********************************************************************************
     * @ingroup p33a-pral-biss-instance-properties
     * @struct  P33A_BISS_INSTANCE_s
     * @brief   Abstracted set of Special Function Registers of a Bidirectional Serial 
     *          Synchronous module instance
     * @details
     *  This structure defines an abstracted set of Special Function Registers of
     *  Bidirectional Serial Synchronous module instance registers. It provides an 
     *  abstracted set of registers to capture register settings from or write generic  
     *  register settings to this peripheral instance.
     * 
     **********************************************************************************/
    struct P33A_BISS_INSTANCE_s 
    {
        BnRCCON_t    BnRCCON;       ///< (B1RCCON) BISS REGISTER COMMUNICATION CONFIGURATION REGISTER
        BnCTRLCON_t  BnCTRLCON;     ///< (B1CTRLCON) BISS CONTROL COMMUNICATION CONFIGURATION REGISTER
        BnCCON_t     BnCCON;        ///< (B1CCON) BISS COMMUNICATION CONFIGURATION REGISTER
        BnCHCON_t    BnCHCON;       ///< (B1CHCON) BISS CHANNEL CONFIGURATION REGISTER
        BnSTAT_t     BnSTAT;        ///< (B1STAT) BISS COMMUNICATION STATUS REGISTER
        BnINSTR_t    BnINSTR;       ///< (B1INSTR) BISS INSTRUCTION REGISTER
        BnCHSTAT_t   BnCHSTAT;      ///< (B1CHSTAT) BISS CHANNEL STATUS REGISTER
        BnCON_t      BnCON;         ///< (B1CON) BISS CONFIGURATION REGISTER
        
    } __attribute__((aligned));
    typedef struct P33A_BISS_INSTANCE_s P33A_BISS_INSTANCE_t; ///< BISS PERIPHERAL REGISTER SET
    
    /*********************************************************************************
     * @ingroup p33a-pral-biss-properties
     * @brief   Gets the number of available peripheral instances
     * @details
     *  This variable is used to determine the number of available instances of the
     *  peripheral by returning the number of array elements of the instance handle
     *  list.
     **********************************************************************************/    
    static const uint32_t p33_BissInstances = (sizeof(p33_BissInstance_Handles)/sizeof(p33_BissInstance_Handles[0]));
    
    /*********************************************************************************
     * @ingroup p33a-pral-biss-methods
     * @brief   Gets pointer to start address of Bidirectional Serial Synchronous Module SFR set
     * @return  Pointer address to BiSS module of type P33A_BISS_INSTANCE_t
     * 
     * @details
     *  This macro returns the pointer to bidirectional serial synchronous module instance 
     *  register set (start address of Special Function Register memory space). This pointer 
     *  can be used to directly write to/read from the Special Function Registers of the 
     *  bidirectional serial synchronous module instance configuration.
     * 
     *********************************************************************************/    
    #define p33_BissInstance_GetHandle(pInstance) (P33A_BISS_INSTANCE_t*)p33_BissInstance_Handles[(pInstance-1)] ///< Captures memory address of the ADC peripheral register set 

    /*********************************************************************************
     * @ingroup p33a-pral-biss-methods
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
    #define p33_BissInstance_Exists(bissInstance) (bool)(((0 < bissInstance) && (bissInstance < p33_BissInstances)) ? true : false)   
    
    /*********************************************************************************
     * @ingroup p33a-pral-biss-methods
     * @brief   Checks if the peripheral instance specified by pBissInstance and pBissClient exists or not
     * @param   pBissClient:    BiSS client number index of type unsigned integer
     *          pBissInstance:  BiSS module instance index of type unsigned integer
     * @return  false:  requested peripheral instance index does not exist
     *          true:   requested peripheral instance index does exist
     * 
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *
     *********************************************************************************/
    static inline bool p33_BissClientNumber_Exists(uint32_t pBissInstance, uint32_t pBissClient)
    {
        if ((0 < pBissInstance) && (pBissInstance <= p33_BissInstances))
        {
            uint32_t* ptr = (uint32_t*)p33_BissClient_Handles[pBissInstance][pBissClient];
            return((NULL == ptr) ? false : true);
        }
        else { return (false); }
    }
    
    /*********************************************************************************
     * @ingroup p33a-pral-biss-methods
     * @brief   Checks if the peripheral instance specified by pBissInstance and pBissRdata exists or not
     * @param   pBissRdata:     BiSS client configuration register number of type unsigned integer
     *          pBissInstance:  BiSS module instance index of type unsigned integer
     * @return  false:  requested peripheral instance index does not exist
     *          true:   requested peripheral instance index does exist
     * 
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *
     *********************************************************************************/
    static inline bool p33_BissRdataNumber_Exists(uint32_t pBissInstance, uint32_t pBissRdata)
    {
        if ((0 < pBissInstance) && (pBissInstance <= p33_BissInstances))
        {
            uint32_t* ptr = (uint32_t*)p33_BissRdata_Handles[pBissInstance][pBissRdata];
            return((NULL == ptr) ? false : true);
        }
        else { return (false); }
    }
    
    /*********************************************************************************
     * @ingroup p33a-pral-biss-methods
     * @brief   Checks if the peripheral instance specified by pBissInstance and pBissRdata exists or not
     * @param   pBissRdata:     BiSS client configuration register number of type unsigned integer
     *          pBissInstance:  BiSS module instance index of type unsigned integer
     * @return  false:  requested peripheral instance index does not exist
     *          true:   requested peripheral instance index does exist
     * 
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *
     *********************************************************************************/
    static inline bool p33_BissCltcon_Exists(uint32_t pBissInstance, uint32_t pBissCltcon)
    {
        if ((0 < pBissInstance) && (pBissInstance <= p33_BissInstances))
        {
            uint32_t* ptr = (uint32_t*)p33_BissCltcon_Handles[pBissInstance][pBissCltcon];
            return((NULL == ptr) ? false : true);
        }
        else { return (false); }
    }
    
#endif  /* end of P33A_BISS_MODULE_s */
#endif	/* P33A_BISS_SFR_DECLARATIONS_H */

