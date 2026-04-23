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
 * @file   p33_timer-d.h
 * @see    p33_timer.h
 * @author I62419
 * @brief  Standard Timer Module special function register abstraction data type declarations
 * @details
 *  This additional header file contains defines for all required bit-settings of all  
 *  related special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_TIMER16_SFR_DECLARATIONS_H
#define	P33A_TIMER16_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#if defined (T8CON)
    static volatile uint32_t* p33_TmrInstance_Handles[3]={
        &T1CON, &T2CON, &T3CON, &T4CON, &T5CON, &T6CON, &T7CON, &T8CON
    };
#elif defined (T7CON)
    static volatile uint32_t* p33_TmrInstance_Handles[3]={
        &T1CON, &T2CON, &T3CON, &T4CON, &T5CON, &T6CON, &T7CON
    };
#elif defined (T6CON)
    static volatile uint32_t* p33_TmrInstance_Handles[3]={
        &T1CON, &T2CON, &T3CON, &T4CON, &T5CON, &T6CON
    };
#elif defined (T5CON)
    static volatile uint32_t* p33_TmrInstance_Handles[3]={
        &T1CON, &T2CON, &T3CON, &T4CON, &T5CON
    };
#elif defined (T4CON)
    static volatile uint32_t* p33_TmrInstance_Handles[3]={
        &T1CON, &T2CON, &T3CON, &T4CON
    };
#elif defined (T3CON)
    static volatile uint32_t* p33_TmrInstance_Handles[3]={
        &T1CON, &T2CON, &T3CON
    };
#elif defined (T2CON)
    static volatile uint32_t* p33_TmrInstance_Handles[2]={
        &T1CON, &T2CON
    };
#elif defined (T1CON)
    static volatile uint32_t* p33_TmrInstance_Handles[1]={
        &T1CON
    };
#else
    static volatile uint32_t* p33_TmrInstance_Handles[0];
    #pragma message "selected device has no supported timer modules"
#endif


#ifndef TMR_s     

    /***********************************************************************************
     * Declaration of envelope data structures abstracting device special function
     * registers by extracting register content declarations form the default device
     * header file.
     **********************************************************************************/

    /***********************************************************************************
    * @addtogroup   p33a-pral-timer-inheritance
    * @extends      TIMER_s
    * @{
    */

    /**
    * @brief    Timer1 Control Register inherited from device data sheet
    */
    union TxCON_u {
        struct tagT1CONBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // TxCON: Timer X CONTROL REGISTER

    /**
    * @brief    Timer Counter Register inherited from device data sheet
    */
    struct TMRx_s {
        uint32_t CNT : 32;
    }; // Register bit-field
    
    union TMRx_u {
        struct TMRx_s bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // TMRx TIMER COUNTER REGISTER
    
    /**
    * @brief    Timer Period Register inherited from device data sheet
    */
    struct PRx_s {
        uint32_t PER : 32;
    }; // Register bit-field
    
    union PRx_u {
        struct PRx_s bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // PRx TIMER PERIOD REGISTER
    
    /** @} */ // end of inheritance declarations **************************************
    
    typedef union TxCON_u TxCON_t;  ///< TxCON: Timer X CONTROL REGISTER data type
    typedef union TMRx_u TMRx_t;    ///< TMRx TIMER COUNTER REGISTER data type
    typedef union PRx_u PRx_t;      ///< PRx TIMER PERIOD REGISTER data type

    /***********************************************************************************
     * @struct  TIMER_s
     * @ingroup p33a-pral-timer-properties
     * @brief   Abstracted set of Special Function Registers of the 16-bit timer peripheral module
     * @details
     *   This structure defines an abstracted set of Special Function Registers of the 
     *   single 16-bit general purpose timer peripheral. Users can use this abstracted
     *   set of registers to capture register settings from or write generic register 
     *   settings to a specific instance of this peripheral.
     * 
     **********************************************************************************/

    struct TMR_s {

        TxCON_t TxCON;  ///< TxCON Timer X CONTROL REGISTER
        TMRx_t  TMRx;   ///< TMR1 TIMER COUNTER REGISTER
        PRx_t   PRx;    ///< PR1 TIMER PERIOD REGISTER
        
    }; ///< 32-BIT TIMER INSTANCE SPECIAL FUNCTION REGISTER SET
    
    typedef struct TMR_s TMR_t;  ///< 16/32-BIT TIMER INSTANCE SPECIAL FUNCTION REGISTER SET DATA TYPE
    
    
    /*********************************************************************************
     * @ingroup lib-layer-pral-functions-public-timer
     * @brief   Returns a pointer to the start address of the Timer SFR block
     * @return  Pointer address to Timer SFR block of type TIMER_t
     *  
     * @details
     *  This macro returns the address pointer (tmrHandle) of the Timer Special
     *  Function Register. The handle can be used to assign a global variable 
     *  in user code, which allows to directly read from/write to Timer registers 
     *  with zero API overhead.
     * 
     *********************************************************************************/
    static const uint32_t p33_TmrInstances = (sizeof(p33_TmrInstance_Handles)/sizeof(p33_TmrInstance_Handles[0]));    

    /*********************************************************************************
     * @ingroup p33a-pral-timer-methods
     * @brief   Gets pointer to start address of Timer instance SFR set
     * @param   pInstance - Peripheral instance index of type unsigned integer
     * @return  Pointer address to SPI instance of type TIMER_t specified by parameter pInstance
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
     *  Please use @ref p33_TmrInstance_Exists() to validate the given peripheral 
     *  instance parameter before using the the returned memory address.
     * 
     * @see
     *  p33_TmrInstance_Exists()
     * 
     **********************************************************************************/
	#define p33_Timer_GetHandle(pInstance) (TMR_t*)p33_TmrInstance_Handles[(pInstance-1)]
    
    /*********************************************************************************
     * @ingroup p33a-pral-timer-methods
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
    #define p33_Timer_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_TmrInstances)) ? true : false)
    
#endif /* End of TIMER_s */
#endif /* End of P33A_TIMER16_SFR_DECLARATIONS_H */

// ________________________
// end of file
