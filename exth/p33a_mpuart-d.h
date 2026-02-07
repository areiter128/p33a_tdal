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
 * @file    p33a_mpuart-d.h
 * @see     p33a_mpuart.h
 * @brief   Universal Asynchronous Receiver/Transmitter (UART) Driver Module & Generator Instances peripheral register abstraction data type declarations
 * @author  M91406
 * @details
 *  This additional header file contains defines for all required bit-settings of all related 
 *  special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
*/

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_UART_SFR_DECLARATIONS_H
#define	P33A_UART_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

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
 * Therefore this UART configuration example uses a 'virtual UART port' to set up 
 * the required UART configuration but provides a function allowing users to write this 
 * configuration to any UART port of choice. Hence, pre-defined configurations 
 * can be mapped on specific peripheral instance by using their index defined by the 
 * data sheet (e.g. uartInstance = 1 maps pre-defined configuration to UART1)
 * 
 * The data types used for each SFR in the P33A_UART_INSTANCE_t data structure below,
 * are data types declared in the common C-header file of the device (e.g. <d33AK128MC106.h>). 
 * These header files are provided with the XCDSC C-Compiler installation and don't have to be 
 * written nor changed manually. 
 * 
 */

// Determine number of available UART instances on the selected device
#if defined (U8CON)
    static volatile uint32_t* p33_UartInstance_Handles[8]={
        &U1CON, &U2CON, &U3CON, &U4CON, 
        &U5CON, &U6CON, &U7CON, &U8CON 
    };
#elif defined (U7CON)
    static volatile uint32_t* p33_UartInstance_Handles[7]={
        &U1CON, &U2CON, &U3CON, &U4CON, 
        &U5CON, &U6CON, &U7CON
    };
#elif defined (U6CON)
    static volatile uint32_t* p33_UartInstance_Handles[6]={
        &U1CON, &U2CON, &U3CON, &U4CON, 
        &U5CON, &U6CON
    };
#elif defined (U5CON)
    static volatile uint32_t* p33_UartInstance_Handles[5]={
        &U1CON, &U2CON, &U3CON, &U4CON, 
        &U5CON
    };
#elif defined (U4CON)
    static volatile uint32_t* p33_UartInstance_Handles[4]={
        &U1CON, &U2CON, &U3CON, &U4CON
    };
#elif defined (U3CON)
    static volatile uint32_t* p33_UartInstance_Handles[3]={
        &U1CON, &U2CON, &U3CON
    };
#elif defined (U2CON)
    static volatile uint32_t* p33_UartInstance_Handles[2]={
        &U1CON, &U2CON
    };
#elif defined (U1CON)
    static volatile uint32_t* p33_UartInstance_Handles[1]={
        &U1CON
    };
#else
    static volatile uint32_t* p33_UartInstance_Handles[0]
    #pragma message "selected device has no supported UART ports"
#endif

// GENERIC MULTI-PROCESS UART INSTANCE SPECIAL FUNCTION REGISTER SET
    
#ifndef P33A_UART_INSTANCE_s     

    /***********************************************************************************
     * @addtogroup  p33a-pral-uart-inheritance
     * @extends     P33A_UART_INSTANCE_s 
     * @{
     */

    /** 
     * @brief   UART Configuration Register inherited from device data sheet
     */
    union UxCON_u {
        struct tagU1CONBITS bits; // Register bit-field
        uint32_t value;           // 32-bit wide register value
    } __attribute__((packed)); // UxCON: UARTx CONFIGURATION REGISTER

    /** 
     * @brief   UART Status Register inherited from device data sheet
     */
    union UxSTAT_u {
        struct tagU1STATBITS bits; // Register bit-field
        uint32_t value;            // 32-bit wide register value
    } __attribute__((packed)); // UxSTA: UARTx STATUS REGISTER

    /** 
     * @brief   UART Baud Rate Register inherited from device data sheet
     */
    union UxBRG_u {
        struct tagU1BRGBITS bits; // Register bit-field
        uint32_t value;           // 32-bit wide register value
    } __attribute__((packed)); // UxBRG: UARTx BAUD RATE REGISTER

    /** 
     * @brief   UART Receive Buffer Register inherited from device data sheet
     */
    union UxRXB_u {
       struct tagU1RXBBITS bits; // Register bit-field
       uint32_t value;           // 32-bit wide register value
    } __attribute__((packed)); // UxRXB: UARTx RECEIVE BUFFER REGISTER

    /** 
     * @brief   UART Transmit Buffer Register inherited from device data sheet
     */
    union UxTXB_u {
        struct tagU1TXBBITS bits; // Register bit-field
        uint32_t value;           // 32-bit wide register value
    } __attribute__((packed)); // UxTXB: UARTx TRANSMIT BUFFER REGISTER
    
    /** 
     * @brief   UART Timing Parameter A Register inherited from device data sheet
     */
    union UxPA_u {
        struct tagU1PABITS bits; // Register bit-field
        uint32_t value;          // 32-bit wide register value
    } __attribute__((packed)); // UxPA: UARTx TIMING PARAMETER A REGISTER

    /** 
     * @brief   UART Timing Parameter B Register inherited from device data sheet
     */
    union UxPB_u {
        struct tagU1PBBITS bits; // Register bit-field
        uint32_t value;          // 32-bit wide register value
    } __attribute__((packed)); // UxPB: UARTx TIMING PARAMETER B REGISTER
    
    /** 
     * @brief   UART Transmit Checksum Result Register inherited from device data sheet
     */
    union UxCHK_u {
        struct tagU1CHKBITS bits; // Register bit-field
        uint32_t value;           // 32-bit wide register value
    } __attribute__((packed)); // UxCHK: UARTx TRANSMIT CHECKSUM RESULT REGISTER

    /** 
     * @brief   UART SmartCard Configuration Register inherited from device data sheet
     */
    union UxSCCON_u {
        struct tagU1SCCONBITS bits; // Register bit-field
        uint32_t value;             // 32-bit wide register value
    } __attribute__((packed)); // UxSCCON: UARTx SMART CARD CONFIGURATION REGISTER

    /** 
     * @brief   UART Interrupt Register inherited from device data sheet
     */
    union UxUIR_u {
        struct tagU1UIRBITS bits; // Register bit-field
        uint32_t value;           // 32-bit wide register value
    } __attribute__((packed)); // UxUIR: UARTx INTERRUPT REGISTER

    /** @} */ // end of inheritance declarations **************************************

    typedef union UxCON_u   UxCON_t;      // UxCON: UARTx CONFIGURATION REGISTER data type
    typedef union UxSTAT_u  UxSTAT_t;    // UxSTA: UARTx STATUS REGISTER data type
    typedef union UxBRG_u   UxBRG_t;      // UxBRG: UARTx BAUD RATE REGISTER data type
    typedef union UxRXB_u   UxRXB_t;      // UxRXB: UARTx RECEIVE BUFFER REGISTER data type
    typedef union UxTXB_u   UxTXB_t;      // UxTXB: UARTx TRANSMIT BUFFER REGISTER data type
    typedef union UxPA_u    UxPA_t;        // UxPA: UARTx TIMING PARAMETER A REGISTER data type
    typedef union UxPB_u    UxPB_t;        // UxPB: UARTx TIMING PARAMETER B REGISTER data type
    typedef union UxCHK_u   UxCHK_t;      // UxCHK: UARTx TRANSMIT CHECKSUM RESULT REGISTER data type
    typedef union UxSCCON_u UxSCCON_t;  // UxSCCON: UARTx SMART CARD CONFIGURATION REGISTER data type
    typedef union UxUIR_u   UxUIR_t;      // UxUIR: UARTx INTERRUPT REGISTER data type
    
    /***********************************************************************************
     * @struct  P33A_UART_INSTANCE_s
     * @ingroup p33a-pral-uart-properties
     * @brief   Abstracted set of Special Function Registers of an Universal Asynchronous Receiver Transmitter (UART) instance
     * @details
     *  This structure defines an abstracted set of Special Function Registers of a 
     *  Universal Asynchronous Receiver Transmitter (UART) peripheral instance. 
     *  Users can use this abstracted set of registers to capture register settings 
     *  from or write generic register settings to a specific instance of this 
     *  peripheral instance.
     **********************************************************************************/
    struct P33A_UART_INSTANCE_s {
        
        UxCON_t   UxCON;        //< UxCON: UARTx CONFIGURATION REGISTER
        UxSTAT_t  UxSTAT;       //< UxSTA: UARTx STATUS REGISTER
        UxBRG_t   UxBRG;        //< UxBRG: UARTx BAUD RATE REGISTER
        UxRXB_t   UxRXB;        //< UxRXB: UARTx RECEIVE BUFFER REGISTER
        UxTXB_t   UxTXB;        //< UxTXB: UARTx TRANSMIT BUFFER REGISTER
        UxPA_t    UxPA;         //< UxPA: UARTx TIMING PARAMETER A REGISTER
        UxPB_t    UxPB;         //< UxPB: UARTx TIMING PARAMETER B REGISTER
        UxCHK_t   UxCHK;        //< UxCHK: UARTx TRANSMIT CHECKSUM RESULT REGISTER
        UxSCCON_t UxSCCON;      //< UxSCCON: UARTx SMART CARD CONFIGURATION REGISTER
        UxUIR_t   UxUIR;        //< UxUIR: UARTx INTERRUPT REGISTER

    }; ///< MULTI-PROCESS UART INSTANCE SPECIAL FUNCTION REGISTER SET
    typedef struct P33A_UART_INSTANCE_s P33A_UART_INSTANCE_t; //< MULTI-PROCESS UART INSTANCE SPECIAL FUNCTION REGISTER SET DATA TYPE
		
    /*********************************************************************************
     * @ingroup p33a-pral-uart-methods
     * @param   pInstance: Peripheral instance index of type unsigned integer
     * @return  Pointer to start address if UART instance special function register set of type P33A_UART_INSTANCE_t 
     * @brief   Gets pointer to start address of UART instance SFR set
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
     *  Please use @ref p33_UartInstance_Exists to validate the given peripheral 
     *  instance parameter before using the the returned memory address.
     * 
     * @see
     *  p33_UartInstance_Exists
     * 
     *********************************************************************************/
	#define p33_UartInstance_GetHandle(pInstance) (P33A_UART_INSTANCE_t*)p33_UartInstance_Handles[(pInstance-1)]

    /*********************************************************************************
     * @ingroup p33a-pral-uart-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  true:  requested peripheral instance index does exist 
     * @return  false: requested peripheral instance index does not exist 
     *  
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *********************************************************************************/
    #define p33_UartInstance_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_UartInstances)) ? true : false)
    
#endif // end of P33A_UART_INSTANCE_s
#endif	/* End of P33A_UART_SFR_DECLARATIONS_H */

// ______________________________
// end of file
