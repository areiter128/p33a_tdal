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
 * @file    p33_port-d.h
 * @see     p33_port.h
 * @brief   Device Port Instance register abstraction data type declarations
 * @author  M91406
 * @details
 *  This additional header file contains defines for all required bit-settings of all 
 *  related special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_PORT_SFR_DECLARATIONS_H
#define	P33A_PORT_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_devices.h" // include SMPS device family abstraction declarations

#if defined (PORTF)
static volatile uint32_t* p33_PortConfig_Handles[6] = { &ANSELA, &ANSELB, &ANSELC, &ANSELD, &ANSELE, &ANSELF };
static volatile uint32_t* p33_Port_Handles[6] = {&PORTA, &PORTB, &PORTC, &PORTD, &PORTE, &PORTF };
#elif defined (PORTE)
static volatile uint32_t* p33_PortConfig_Handles[5] = { &ANSELA, &ANSELB, &ANSELC, &ANSELD, &ANSELE };
static volatile uint32_t* p33_Port_Handles[5] = {&PORTA, &PORTB, &PORTC, &PORTD, &PORTE };
#elif defined (PORTD)
#if defined (__P33A_PERSEUS__)
static volatile uint32_t* p33_PortConfig_Handles[4] = { &ANSELA, &ANSELB, &ANSELC, &ANSELD };
static volatile uint32_t* p33_Port_Handles[4] = {&PORTA, &PORTB, &PORTC, &PORTD };
#elif defined (__P33A_PEGASUS__)
#define ANSELC  (uint32_t*)((uint32_t)(&ODCC) - 4U)
#define ANSELD  (uint32_t*)((uint32_t)(&ODCD) - 4U)
static volatile uint32_t* p33_PortConfig_Handles[4] = { &ANSELA, &ANSELB, ANSELC, ANSELD  };
static volatile uint32_t* p33_Port_Handles[4] = {&PORTA, &PORTB, &PORTC, &PORTD };
#else
#pragma message "-- error: selected device not supported by Device Port Instance register abstraction data type declarations layer libraries"
#endif
#elif defined (PORTC)
static volatile uint32_t* p33_PortConfig_Handles[3] = { &ANSELA, &ANSELB, &ANSELC };
static volatile uint32_t* p33_Port_Handles[3] = {&PORTA, &PORTB, &PORTC };
#elif defined (PORTB)
static volatile uint32_t* p33_PortConfig_Handles[2] = { &ANSELA, &ANSELB };
static volatile uint32_t* p33_Port_Handles[2] = {&PORTA, &PORTB };
#elif defined (PORTA)
static volatile uint32_t* p33_PortConfig_Handles[1] = { &ANSELA };
static volatile uint32_t* p33_Port_Handles[1] = {&PORTA };
#else
static volatile uint32_t* p33_PortConfig_Handles[0];
static volatile uint32_t* p33_Port_Handles[0];
#pragma message "selected device has no supported ports"
#endif

/*********************************************************************************
 * @ingroup p33a-pral-port-properties
 * @brief   Gets the number of available peripheral instances
 * @details
 *  This variable is used to determine the number of available instances of the
 *  peripheral by returning the number of array elements of the instance handle
 *  list.
 **********************************************************************************/
static const uint32_t p33_PortInstances = (sizeof(p33_Port_Handles)/sizeof(p33_Port_Handles[0]));
static const uint32_t p33_PortConfigInstances = (sizeof(p33_PortConfig_Handles)/sizeof(p33_PortConfig_Handles[0]));
// GENERIC DEVICE PORT INSTANCE SPECIAL FUNCTION REGISTER SET
// DO NOT REORDER ELEMENTS AS THEY MAP ONTO DEVICE REGISTER MEMORY !!!
#ifndef P33A_PORT_INSTANCE_s

    /***********************************************************************************
     * @addtogroup p33a-pral-port-inheritance
     * @extends P33A_PORT_INSTANCE_s 
     * @{
     */

    /** 
     * @brief   Device Port Analog Select Register (emulated)
     */
    struct ANSELx_s {
        uint32_t ANSELx0:1;     // Bit 0:  Device Port Analog Select Register bit 
        uint32_t ANSELx1:1;     // Bit 1:  Device Port Analog Select Register bit 
        uint32_t ANSELx2:1;     // Bit 2:  Device Port Analog Select Register bit 
        uint32_t ANSELx3:1;     // Bit 3:  Device Port Analog Select Register bit 
        uint32_t ANSELx4:1;     // Bit 4:  Device Port Analog Select Register bit 
        uint32_t ANSELx5:1;     // Bit 5:  Device Port Analog Select Register bit 
        uint32_t ANSELx6:1;     // Bit 6:  Device Port Analog Select Register bit 
        uint32_t ANSELx7:1;     // Bit 7:  Device Port Analog Select Register bit 
        uint32_t ANSELx8:1;     // Bit 8:  Device Port Analog Select Register bit 
        uint32_t ANSELx9:1;     // Bit 9:  Device Port Analog Select Register bit 
        uint32_t ANSELx10:1;    // Bit 10: Device Port Analog Select Register bit 
        uint32_t ANSELx11:1;    // Bit 11: Device Port Analog Select Register bit 
        uint32_t ANSELx12:1;    // Bit 12: Device Port Analog Select Register bit 
        uint32_t ANSELx13:1;    // Bit 13: Device Port Analog Select Register bit 
        uint32_t ANSELx14:1;    // Bit 14: Device Port Analog Select Register bit 
        uint32_t ANSELx15:1;    // Bit 15: Device Port Analog Select Register bit 

        uint32_t ANSELx16:1;    // Bit 16: Device Port Analog Select Register bit 
        uint32_t ANSELx17:1;    // Bit 17: Device Port Analog Select Register bit 
        uint32_t ANSELx18:1;    // Bit 18: Device Port Analog Select Register bit 
        uint32_t ANSELx19:1;    // Bit 19: Device Port Analog Select Register bit 
        uint32_t ANSELx20:1;    // Bit 20: Device Port Analog Select Register bit 
        uint32_t ANSELx21:1;    // Bit 21: Device Port Analog Select Register bit 
        uint32_t ANSELx22:1;    // Bit 22: Device Port Analog Select Register bit 
        uint32_t ANSELx23:1;    // Bit 23: Device Port Analog Select Register bit 
        uint32_t ANSELx24:1;    // Bit 24: Device Port Analog Select Register bit 
        uint32_t ANSELx25:1;    // Bit 25: Device Port Analog Select Register bit 
        uint32_t ANSELx26:1;    // Bit 26: Device Port Analog Select Register bit 
        uint32_t ANSELx27:1;    // Bit 27: Device Port Analog Select Register bit 
        uint32_t ANSELx28:1;    // Bit 28: Device Port Analog Select Register bit 
        uint32_t ANSELx29:1;    // Bit 29: Device Port Analog Select Register bit 
        uint32_t ANSELx30:1;    // Bit 30: Device Port Analog Select Register bit 
        uint32_t ANSELx31:1;    // Bit 31: Device Port Analog Select Register bit 
    } __attribute__((packed)); //ANSELx: ANALOG SELECT FOR PORTx REGISTER 
    
    union ANSEL_u {   
        volatile struct ANSELx_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // ANSELx: ANALOG SELECT FOR PORTx REGISTER
    
    /** 
     * @brief   Device Port Output Enable Register (emulated)
     */
    struct TRISx_s {
      uint32_t TRISx0:1;     // Bit 0:  Device Port Output Enable Register bit 
      uint32_t TRISx1:1;     // Bit 1:  Device Port Output Enable Register bit 
      uint32_t TRISx2:1;     // Bit 2:  Device Port Output Enable Register bit 
      uint32_t TRISx3:1;     // Bit 3:  Device Port Output Enable Register bit 
      uint32_t TRISx4:1;     // Bit 4:  Device Port Output Enable Register bit 
      uint32_t TRISx5:1;     // Bit 5:  Device Port Output Enable Register bit 
      uint32_t TRISx6:1;     // Bit 6:  Device Port Output Enable Register bit 
      uint32_t TRISx7:1;     // Bit 7:  Device Port Output Enable Register bit 
      uint32_t TRISx8:1;     // Bit 8:  Device Port Output Enable Register bit 
      uint32_t TRISx9:1;     // Bit 9:  Device Port Output Enable Register bit 
      uint32_t TRISx10:1;    // Bit 10: Device Port Output Enable Register bit 
      uint32_t TRISx11:1;    // Bit 11: Device Port Output Enable Register bit 
      uint32_t TRISx12:1;    // Bit 12: Device Port Output Enable Register bit 
      uint32_t TRISx13:1;    // Bit 13: Device Port Output Enable Register bit 
      uint32_t TRISx14:1;    // Bit 14: Device Port Output Enable Register bit 
      uint32_t TRISx15:1;    // Bit 15: Device Port Output Enable Register bit 

      uint32_t TRISx16:1;    // Bit 16: Device Port Output Enable Register bit 
      uint32_t TRISx17:1;    // Bit 17: Device Port Output Enable Register bit 
      uint32_t TRISx18:1;    // Bit 18: Device Port Output Enable Register bit 
      uint32_t TRISx19:1;    // Bit 19: Device Port Output Enable Register bit 
      uint32_t TRISx20:1;    // Bit 20: Device Port Output Enable Register bit 
      uint32_t TRISx21:1;    // Bit 21: Device Port Output Enable Register bit 
      uint32_t TRISx22:1;    // Bit 22: Device Port Output Enable Register bit 
      uint32_t TRISx23:1;    // Bit 23: Device Port Output Enable Register bit 
      uint32_t TRISx24:1;    // Bit 24: Device Port Output Enable Register bit 
      uint32_t TRISx25:1;    // Bit 25: Device Port Output Enable Register bit 
      uint32_t TRISx26:1;    // Bit 26: Device Port Output Enable Register bit 
      uint32_t TRISx27:1;    // Bit 27: Device Port Output Enable Register bit 
      uint32_t TRISx28:1;    // Bit 28: Device Port Output Enable Register bit 
      uint32_t TRISx29:1;    // Bit 29: Device Port Output Enable Register bit 
      uint32_t TRISx30:1;    // Bit 30: Device Port Output Enable Register bit 
      uint32_t TRISx31:1;    // Bit 31: Device Port Output Enable Register bit 
    } __attribute__((packed)); //TRISx: OUTPUT ENABLE FOR PORTx REGISTER 
    
    union TRIS_u {   
        volatile struct TRISx_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // TRISx: OUTPUT ENABLE FOR PORTx REGISTER
    
    /** 
     * @brief   Device Port Input Data Register (emulated)
     */
    struct PORTx_s {
      uint32_t PORTx0:1;     // Bit 0:  Device Port Data Input Value Register bit 
      uint32_t PORTx1:1;     // Bit 1:  Device Port Data Input Value Register bit 
      uint32_t PORTx2:1;     // Bit 2:  Device Port Data Input Value Register bit 
      uint32_t PORTx3:1;     // Bit 3:  Device Port Data Input Value Register bit 
      uint32_t PORTx4:1;     // Bit 4:  Device Port Data Input Value Register bit 
      uint32_t PORTx5:1;     // Bit 5:  Device Port Data Input Value Register bit 
      uint32_t PORTx6:1;     // Bit 6:  Device Port Data Input Value Register bit 
      uint32_t PORTx7:1;     // Bit 7:  Device Port Data Input Value Register bit 
      uint32_t PORTx8:1;     // Bit 8:  Device Port Data Input Value Register bit 
      uint32_t PORTx9:1;     // Bit 9:  Device Port Data Input Value Register bit 
      uint32_t PORTx10:1;    // Bit 10: Device Port Data Input Value Register bit 
      uint32_t PORTx11:1;    // Bit 11: Device Port Data Input Value Register bit 
      uint32_t PORTx12:1;    // Bit 12: Device Port Data Input Value Register bit 
      uint32_t PORTx13:1;    // Bit 13: Device Port Data Input Value Register bit 
      uint32_t PORTx14:1;    // Bit 14: Device Port Data Input Value Register bit 
      uint32_t PORTx15:1;    // Bit 15: Device Port Data Input Value Register bit 

      uint32_t PORTx16:1;    // Bit 16: Device Port Data Input Value Register bit 
      uint32_t PORTx17:1;    // Bit 17: Device Port Data Input Value Register bit 
      uint32_t PORTx18:1;    // Bit 18: Device Port Data Input Value Register bit 
      uint32_t PORTx19:1;    // Bit 19: Device Port Data Input Value Register bit 
      uint32_t PORTx20:1;    // Bit 20: Device Port Data Input Value Register bit 
      uint32_t PORTx21:1;    // Bit 21: Device Port Data Input Value Register bit 
      uint32_t PORTx22:1;    // Bit 22: Device Port Data Input Value Register bit 
      uint32_t PORTx23:1;    // Bit 23: Device Port Data Input Value Register bit 
      uint32_t PORTx24:1;    // Bit 24: Device Port Data Input Value Register bit 
      uint32_t PORTx25:1;    // Bit 25: Device Port Data Input Value Register bit 
      uint32_t PORTx26:1;    // Bit 26: Device Port Data Input Value Register bit 
      uint32_t PORTx27:1;    // Bit 27: Device Port Data Input Value Register bit 
      uint32_t PORTx28:1;    // Bit 28: Device Port Data Input Value Register bit 
      uint32_t PORTx29:1;    // Bit 29: Device Port Data Input Value Register bit 
      uint32_t PORTx30:1;    // Bit 30: Device Port Data Input Value Register bit 
      uint32_t PORTx31:1;    // Bit 31: Device Port Data Input Value Register bit 
    }__attribute__((packed)); // PORTx: INPUT DATA FOR PORTx REGISTER
    
    union PORT_u {   
        volatile struct PORTx_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // PORTx: INPUT DATA FOR PORTx REGISTER

    /** 
     * @brief   Device Port Output Port Latch Register (emulated)
     */
    struct LATx_s {
      uint32_t LATx0:1;     // Bit 0:  Device Port Latch Register bit 
      uint32_t LATx1:1;     // Bit 1:  Device Port Latch Register bit 
      uint32_t LATx2:1;     // Bit 2:  Device Port Latch Register bit 
      uint32_t LATx3:1;     // Bit 3:  Device Port Latch Register bit 
      uint32_t LATx4:1;     // Bit 4:  Device Port Latch Register bit 
      uint32_t LATx5:1;     // Bit 5:  Device Port Latch Register bit 
      uint32_t LATx6:1;     // Bit 6:  Device Port Latch Register bit 
      uint32_t LATx7:1;     // Bit 7:  Device Port Latch Register bit 
      uint32_t LATx8:1;     // Bit 8:  Device Port Latch Register bit 
      uint32_t LATx9:1;     // Bit 9:  Device Port Latch Register bit 
      uint32_t LATx10:1;    // Bit 10: Device Port Latch Register bit 
      uint32_t LATx11:1;    // Bit 11: Device Port Latch Register bit 
      uint32_t LATx12:1;    // Bit 12: Device Port Latch Register bit 
      uint32_t LATx13:1;    // Bit 13: Device Port Latch Register bit 
      uint32_t LATx14:1;    // Bit 14: Device Port Latch Register bit 
      uint32_t LATx15:1;    // Bit 15: Device Port Latch Register bit 

      uint32_t LATx16:1;    // Bit 16: Device Port Latch Register bit 
      uint32_t LATx17:1;    // Bit 17: Device Port Latch Register bit 
      uint32_t LATx18:1;    // Bit 18: Device Port Latch Register bit 
      uint32_t LATx19:1;    // Bit 19: Device Port Latch Register bit 
      uint32_t LATx20:1;    // Bit 20: Device Port Latch Register bit 
      uint32_t LATx21:1;    // Bit 21: Device Port Latch Register bit 
      uint32_t LATx22:1;    // Bit 22: Device Port Latch Register bit 
      uint32_t LATx23:1;    // Bit 23: Device Port Latch Register bit 
      uint32_t LATx24:1;    // Bit 24: Device Port Latch Register bit 
      uint32_t LATx25:1;    // Bit 25: Device Port Latch Register bit 
      uint32_t LATx26:1;    // Bit 26: Device Port Latch Register bit 
      uint32_t LATx27:1;    // Bit 27: Device Port Latch Register bit 
      uint32_t LATx28:1;    // Bit 28: Device Port Latch Register bit 
      uint32_t LATx29:1;    // Bit 29: Device Port Latch Register bit 
      uint32_t LATx30:1;    // Bit 30: Device Port Latch Register bit 
      uint32_t LATx31:1;    // Bit 31: Device Port Latch Register bit 
    }__attribute__((packed)); // LATx: OUTPUT PORT LATCH DATA FOR PORTx REGISTER
    
    union LAT_u {   
        volatile struct LATx_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // LATx: OUTPUT DATA FOR PORTx REGISTER

    /** 
     * @brief   Device Port Open-Drain Enable Register (emulated)
     */
    struct ODCx_s {
      uint32_t ODCx0:1;     // Bit 0:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx1:1;     // Bit 1:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx2:1;     // Bit 2:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx3:1;     // Bit 3:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx4:1;     // Bit 4:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx5:1;     // Bit 5:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx6:1;     // Bit 6:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx7:1;     // Bit 7:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx8:1;     // Bit 8:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx9:1;     // Bit 9:  Device Port Open-Drain Enable Register bit 
      uint32_t ODCx10:1;    // Bit 10: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx11:1;    // Bit 11: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx12:1;    // Bit 12: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx13:1;    // Bit 13: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx14:1;    // Bit 14: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx15:1;    // Bit 15: Device Port Open-Drain Enable Register bit 

      uint32_t ODCx16:1;    // Bit 16: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx17:1;    // Bit 17: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx18:1;    // Bit 18: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx19:1;    // Bit 19: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx20:1;    // Bit 20: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx21:1;    // Bit 21: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx22:1;    // Bit 22: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx23:1;    // Bit 23: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx24:1;    // Bit 24: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx25:1;    // Bit 25: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx26:1;    // Bit 26: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx27:1;    // Bit 27: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx28:1;    // Bit 28: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx29:1;    // Bit 29: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx30:1;    // Bit 30: Device Port Open-Drain Enable Register bit 
      uint32_t ODCx31:1;    // Bit 31: Device Port Open-Drain Enable Register bit 
    }__attribute__((packed)); // ODCx: OPEN-DRAIN ENABLE FOR PORTx REGISTER
    
    union ODC_u {   
        volatile struct ODCx_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // ODCx: OPEN-DRAIN ENABLE FOR PORTx REGISTER

    /** 
     * @brief   Device Port Change Notification Pull-Up Enable Register (emulated)
     */
    struct CNPUx_s {
      uint32_t CNPUx0:1;    // Bit 0:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx1:1;    // Bit 1:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx2:1;    // Bit 2:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx3:1;    // Bit 3:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx4:1;    // Bit 4:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx5:1;    // Bit 5:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx6:1;    // Bit 6:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx7:1;    // Bit 7:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx8:1;    // Bit 8:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx9:1;    // Bit 9:  Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx10:1;   // Bit 10: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx11:1;   // Bit 11: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx12:1;   // Bit 12: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx13:1;   // Bit 13: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx14:1;   // Bit 14: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx15:1;   // Bit 15: Device Port Change Notification Pull-Up Enable Register bit 

      uint32_t CNPUx16:1;   // Bit 16: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx17:1;   // Bit 17: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx18:1;   // Bit 18: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx19:1;   // Bit 19: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx20:1;   // Bit 20: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx21:1;   // Bit 21: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx22:1;   // Bit 22: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx23:1;   // Bit 23: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx24:1;   // Bit 24: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx25:1;   // Bit 25: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx26:1;   // Bit 26: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx27:1;   // Bit 27: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx28:1;   // Bit 28: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx29:1;   // Bit 29: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx30:1;   // Bit 30: Device Port Change Notification Pull-Up Enable Register bit 
      uint32_t CNPUx31:1;   // Bit 31: Device Port Change Notification Pull-Up Enable Register bit 
    }__attribute__((packed)); // CNPUx: CHANGE NOTIFICATION PULL-UP ENABLE FOR PORTx REGISTER
    
    union CNPU_u {   
        volatile struct CNPUx_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // CNPUx: CHANGE NOTIFICATION PULL-UP ENABLE FOR PORTx REGISTER

    /** 
     * @brief   Device Port Change Notification Pull-Down Enable Register (emulated)
     */
    struct CNPDx_s {
      uint32_t CNPDx0:1;    // Bit 0:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx1:1;    // Bit 1:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx2:1;    // Bit 2:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx3:1;    // Bit 3:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx4:1;    // Bit 4:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx5:1;    // Bit 5:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx6:1;    // Bit 6:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx7:1;    // Bit 7:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx8:1;    // Bit 8:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx9:1;    // Bit 9:  Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx10:1;   // Bit 10: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx11:1;   // Bit 11: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx12:1;   // Bit 12: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx13:1;   // Bit 13: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx14:1;   // Bit 14: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx15:1;   // Bit 15: Device Port Change Notification Pull-Down Enable Register bit 

      uint32_t CNPDx16:1;   // Bit 16: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx17:1;   // Bit 17: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx18:1;   // Bit 18: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx19:1;   // Bit 19: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx20:1;   // Bit 20: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx21:1;   // Bit 21: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx22:1;   // Bit 22: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx23:1;   // Bit 23: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx24:1;   // Bit 24: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx25:1;   // Bit 25: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx26:1;   // Bit 26: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx27:1;   // Bit 27: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx28:1;   // Bit 28: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx29:1;   // Bit 29: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx30:1;   // Bit 30: Device Port Change Notification Pull-Down Enable Register bit 
      uint32_t CNPDx31:1;   // Bit 31: Device Port Change Notification Pull-Down Enable Register bit 
    }__attribute__((packed)); // CNPDx: CHANGE NOTIFICATION PULL-DOWN ENABLE FOR PORTx REGISTER
    
    union CNPD_u {   
        volatile struct CNPDx_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // CNPDx: CHANGE NOTIFICATION PULL-DOWN ENABLE FOR PORTx REGISTER
    
    /** 
     * @brief   Device Port Change Notification Control Register (emulated)
     */
    union CNCON_u {   
        volatile struct tagCNCONABITS bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // CNCONx: CHANGE NOTIFICATION CONTROL FOR PORTx REGISTER
    
    /** 
     * @brief   Device Port Change Notification Enable Register (emulated)
     */
    struct CNEN0x_s {
      uint32_t CNEN0x0:1;   // Bit 0:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x1:1;   // Bit 1:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x2:1;   // Bit 2:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x3:1;   // Bit 3:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x4:1;   // Bit 4:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x5:1;   // Bit 5:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x6:1;   // Bit 6:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x7:1;   // Bit 7:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x8:1;   // Bit 8:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x9:1;   // Bit 9:  Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x10:1;  // Bit 10: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x11:1;  // Bit 11: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x12:1;  // Bit 12: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x13:1;  // Bit 13: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x14:1;  // Bit 14: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x15:1;  // Bit 15: Device Port Change Notification Interrupt Enable Register bit 

      uint32_t CNEN0x16:1;  // Bit 16: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x17:1;  // Bit 17: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x18:1;  // Bit 18: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x19:1;  // Bit 19: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x20:1;  // Bit 20: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x21:1;  // Bit 21: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x22:1;  // Bit 22: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x23:1;  // Bit 23: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x24:1;  // Bit 24: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x25:1;  // Bit 25: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x26:1;  // Bit 26: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x27:1;  // Bit 27: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x28:1;  // Bit 28: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x29:1;  // Bit 29: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x30:1;  // Bit 30: Device Port Change Notification Interrupt Enable Register bit 
      uint32_t CNEN0x31:1;  // Bit 31: Device Port Change Notification Interrupt Enable Register bit 
    }__attribute__((packed)); // CNEN0x: CHANGE NOTIFICATION INTERRUPT ENABLE FOR PORTx REGISTER
    
    union CNEN0_u {   
        volatile struct CNEN0x_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // CNCONx: CHANGE NOTIFICATION CONTROL FOR PORTx REGISTER

    /** 
     * @brief   Device Port Change Notification Status Register (emulated)
     */
    struct CNSTATx_s {
      uint32_t CNSTATx0:1;  // Bit 0:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx1:1;  // Bit 1:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx2:1;  // Bit 2:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx3:1;  // Bit 3:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx4:1;  // Bit 4:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx5:1;  // Bit 5:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx6:1;  // Bit 6:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx7:1;  // Bit 7:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx8:1;  // Bit 8:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx9:1;  // Bit 9:  Device Port Change Notification Status Register bit 
      uint32_t CNSTATx10:1; // Bit 10: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx11:1; // Bit 11: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx12:1; // Bit 12: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx13:1; // Bit 13: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx14:1; // Bit 14: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx15:1; // Bit 15: Device Port Change Notification Status Register bit 

      uint32_t CNSTATx16:1; // Bit 16: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx17:1; // Bit 17: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx18:1; // Bit 18: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx19:1; // Bit 19: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx20:1; // Bit 20: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx21:1; // Bit 21: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx22:1; // Bit 22: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx23:1; // Bit 23: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx24:1; // Bit 24: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx25:1; // Bit 25: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx26:1; // Bit 26: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx27:1; // Bit 27: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx28:1; // Bit 28: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx29:1; // Bit 29: Device Port Change Notification Status Register bit 
      uint32_t CNSTATx30:1; // Bit 30: Device Port Change Notification Status Register bit 
      uint32_t CNEN0x31:1;  // Bit 31: Device Port Change Notification Status Register bit 
    }__attribute__((packed)); // CNSTATx: CHANGE NOTIFICATION STATUS FOR PORTx REGISTER
    
    union CNSTAT_u {   
        volatile struct CNSTATx_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // CNSTATx: CHANGE NOTIFICATION STATUS FOR PORTx REGISTER

    /** 
     * @brief   Device Port Change Notification Edge Select Register (emulated)
     */
    struct CNEN1x_s {
      uint32_t CNEN1x0:1;   // Bit 0:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x1:1;   // Bit 1:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x2:1;   // Bit 2:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x3:1;   // Bit 3:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x4:1;   // Bit 4:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x5:1;   // Bit 5:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x6:1;   // Bit 6:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x7:1;   // Bit 7:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x8:1;   // Bit 8:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x9:1;   // Bit 9:  Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x10:1;  // Bit 10: Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x11:1;  // Bit 11: Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x12:1;  // Bit 12: Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x13:1;  // Bit 13: Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x14:1;  // Bit 14: Device Port Change Notification Edge Select Register bit 
      uint32_t CNEN1x15:1;  // Bit 15: Device Port Change Notification Edge Select Register bit 

      uint32_t CNEN1x16:1;  // Bit 16: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x17:1;  // Bit 17: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x18:1;  // Bit 18: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x19:1;  // Bit 19: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x20:1;  // Bit 20: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x21:1;  // Bit 21: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x22:1;  // Bit 22: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x23:1;  // Bit 23: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x24:1;  // Bit 24: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x25:1;  // Bit 25: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x26:1;  // Bit 26: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x27:1;  // Bit 27: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x28:1;  // Bit 28: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x29:1;  // Bit 29: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x30:1;  // Bit 30: Device Port Change Notification Edge Select Enable Register bit 
      uint32_t CNEN1x31:1;  // Bit 31: Device Port Change Notification Edge Select Enable Register bit 
    }__attribute__((packed)); // CNEN1x: CHANGE NOTIFICATION EDGE SELECT FOR PORTx REGISTER
    
    union CNEN1_u {   
        volatile struct CNEN1x_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // CNEN1x: CHANGE NOTIFICATION EDGE SELECT FOR PORTx REGISTER

    /** 
     * @brief   Device Port Change Notification Interrupt Flag Register (emulated)
     */
    struct CNFx_s {
      uint32_t CNFx0:1;     // Bit 0:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx1:1;     // Bit 1:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx2:1;     // Bit 2:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx3:1;     // Bit 3:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx4:1;     // Bit 4:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx5:1;     // Bit 5:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx6:1;     // Bit 6:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx7:1;     // Bit 7:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx8:1;     // Bit 8:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx9:1;     // Bit 9:  Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx10:1;    // Bit 10: Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx11:1;    // Bit 11: Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx12:1;    // Bit 12: Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx13:1;    // Bit 13: Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx14:1;    // Bit 14: Device Port Change Notification Interrupt Flag Register bit 
      uint32_t CNFx15:1;    // Bit 15: Device Port Change Notification Interrupt Flag Register bit 
    }__attribute__((packed)); // CNFx: CHANGE NOTIFICATION INTERRUPT FLAG FOR PORTx REGISTER
    
    union CNF_u {   
        volatile struct CNFx_s bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    }__attribute__((packed)); // CNFx: CHANGE NOTIFICATION INTERRUPT FLAG FOR PORTx REGISTER

    /** @} */ // end of inheritance declarations **************************************

    typedef union ANSEL_u   ANSEL_t;    // ANSELx:  ANALOG SELECT FOR PORTx REGISTER data type
    typedef union TRIS_u    TRIS_t;     // TRISx:   OUTPUT ENABLE FOR PORTx REGISTER DATA TYPE
    typedef union PORT_u    PORT_t;     // PORTx:   INPUT DATA FOR PORTx REGISTER DATA TYPE
    typedef union LAT_u     LAT_t;      // LATx:    OUTPUT PORT LATCH DATA FOR PORTx REGISTER DATA TYPE
    typedef union ODC_u     ODC_t;      // ODCx:    OPEN-DRAIN ENABLE FOR PORTx REGISTER DATA TYPE
    typedef union CNPU_u    CNPU_t;     // CNPUx:   CHANGE NOTIFICATION PULL-UP ENABLE FOR PORTx REGISTER DATA TYPE
    typedef union CNPD_u    CNPD_t;     // CNPDx:   CHANGE NOTIFICATION PULL-DOWN ENABLE FOR PORTx REGISTER DATA TYPE
    typedef union CNCON_u   CNCON_t;    // CNCONx:  CHANGE NOTIFICATION CONTROL FOR PORTx REGISTER DATA TYPE
    typedef union CNEN0_u   CNEN0_t;    // CNEN0x:  CHANGE NOTIFICATION INTERRUPT ENABLE FOR PORTx REGISTER DATA TYPE
    typedef union CNSTAT_u  CNSTAT_t;   // CNSTATx: CHANGE NOTIFICATION STATUS FOR PORTx REGISTER DATA TYPE
    typedef union CNEN1_u   CNCEN1_t;   // CNEN1x:  CHANGE NOTIFICATION EDGE SELECT FOR PORTx REGISTER DATA TYPE
    typedef union CNF_u     CNF_t;      // CNFx:    CHANGE NOTIFICATION INTERRUPT FLAG FOR PORTx REGISTER DATA TYPE
    
    /***********************************************************************************
    * @struct   P33A_PORT_INSTANCE_s
    * @ingroup  p33a-pral-port-properties
    * @brief    Abstracted set of Special Function Registers of a GPIO Port instance
    * @details
    *  This structure defines an abstracted set of Special Function Registers of a 
    *  General Purpose Input/Output port instance. Users can use this abstracted
    *  set of registers to capture register settings from or write generic register 
    *  settings to a specific instance of this port.
    **********************************************************************************/
    
    struct P33A_PORT_CONFIG_s {
        
        ANSEL_t  ANSEL;   ///< ANSELx: ANALOG SELECT FOR PORTx REGISTER DATA TYPE
        ODC_t    ODC;     ///< ODCx: OPEN-DRAIN ENABLE FOR PORTx REGISTER
        CNPU_t   CNPU;    ///< CNPUx: CHANGE NOTIFICATION PULL-UP ENABLE FOR PORTx REGISTER
        CNPD_t   CNPD;    ///< CNPDx: CHANGE NOTIFICATION PULL-DOWN ENABLE FOR PORTx REGISTER
        CNCON_t  CNCON;   ///< CNCONx: CHANGE NOTIFICATION CONTROL FOR PORTx REGISTER
        CNEN0_t  CNEN0;   ///< CNEN0x: CHANGE NOTIFICATION INTERRUPT ENABLE FOR PORTx REGISTER
        CNCEN1_t CNEN1;   ///< CNEN1x: CHANGE NOTIFICATION EDGE SELECT FOR PORTx REGISTER
        
    }; ///< DEVICE PORT CONFIGURATION REGISTER SET

    struct P33A_PORT_s {        
        PORT_t   PORT;     ///< PORTx: INPUT DATA FOR PORTx REGISTER
        LAT_t    LAT;      ///< LATx: OUTPUT DATA FOR PORTx REGISTER
        TRIS_t   TRIS;     ///< TRISx: OUTPUT ENABLE FOR PORTx REGISTER
        CNSTAT_t CNSTAT;   ///< CNSTATx: CHANGE NOTIFICATION STATUS FOR PORTx REGISTER
        CNF_t    CNF;      ///< CNFx: CHANGE NOTIFICATION INTERRUPT FLAG FOR PORTx REGISTER

    }; ///< DEVICE PORT REGISTER SET
    
    typedef struct P33A_PORT_CONFIG_s P33A_PORT_CONFIG_t; ///< DEVICE PORT REGISTER SET data type
    typedef struct P33A_PORT_s P33A_PORT_t; ///< DEVICE PORT REGISTER SET data type

    /*********************************************************************************
     * @ingroup p33a-pral-port-methods
     * @brief   Gets pointer to Device Port Instance SFR set
     * @param   pInstance: Index of the selected Device Port Instance (0=Port A, 1=Port B, 2=Port C, etc.)
     * @return  Pointer to device port instance object of type P33A_PORT_INSTANCE_t of the selected device port instance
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
     *  Please use @ref p33_PortInstance_Exists to validate the given peripheral 
     *  instance parameter before using the the returned memory address.
     * 
     * @see
     *  p33_Port_Exists
     * 
     *********************************************************************************/
	#define p33_Port_GetHandle(pInstance) (volatile P33A_PORT_t*)p33_Port_Handles[(uint32_t)(pInstance)]
	#define p33_PortConfig_GetHandle(pInstance) (volatile P33A_PORT_CONFIG_t*)p33_PortConfig_Handles[(uint32_t)(pInstance)]
    
    /*********************************************************************************
     * @ingroup p33a-pral-port-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  true:  requested peripheral instance index does exist 
     * @return  false: requested peripheral instance index does not exist 
     *  
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *********************************************************************************/
    #define p33_Port_Exists(pInstance) (bool)(((0 <= pInstance) && (pInstance < p33_PortInstances)) ? true : false)
    #define p33_PortConfig_Exists(pInstance) (bool)(((0 <= pInstance) && (pInstance < p33_PortConfigInstances)) ? true : false)

#endif /* End of P33A_PORT_INSTANCE_s */
#endif /* End of P33A_PORT_SFR_DECLARATIONS_H */

// ______________________________
// end of file
