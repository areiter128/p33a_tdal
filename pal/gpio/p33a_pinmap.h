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
 * @file    p33_pinmap.h   
 * @author  M91406
 * @brief   Target device pin mapping header file
 * @version 1.0.4
 * @date    August 09, 2023
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_PINMAP_DECLARATIONS_H
#define	P33A_PINMAP_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations
#include "p33a_gpio.h" // include generic GPIO data type declaration header file

// Function declarations for VSS connections
static const GPIO_t PIN_NONE = {
    .Properties.Port        = -1,       ///< (not available)
    .Properties.Pin         = -1,       ///< (not available)
    .Properties.RPid        = -1,       ///< (not available)
    .Properties.ADCAN       = -1,       ///< (not available)
    .Properties.ADCORE      = -1,       ///< (not available)
    .Properties.CMPxINP     = -1,       ///< (not available)
    .Properties.CMPxINN     = -1,       ///< (not available)
    .Properties.DAC         = -1,       ///< (not available)
    .Properties.I2C         = -1,       ///< (not available)
    .Properties.OPA         = -1,       ///< (not available)
    .Properties.PGA         = -1,       ///< (not available)
    .Properties.PG          = -1,       ///< (not available)
    .Properties.SPI         = -1,       ///< (not available)
    .Objects.DAC            = NULL,     ///< (not available)
    .Objects.I2C            = NULL,     ///< (not available)
    #if (P33A_OPA_COUNT > 0)
    .Objects.OPA             = NULL,    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0)
    .Objects.PGA             = NULL,    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    .Objects.PG             = NULL,     ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    .Objects.SPI            = NULL,     ///< Pointer to SPI interface peripheral instance data object available at this device pin
    .Methods.Get            = NULL,     ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = NULL,     ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = NULL,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = NULL,     ///< Toggles the most recent pin state
    .Methods.SetInput       = NULL,     ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = NULL,     ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = NULL,     ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = NULL,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = NULL,     ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = NULL,     ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = NULL,     ///< Sets the pin open drain mode
    .Methods.GetPullUp      = NULL,     ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = NULL,     ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = NULL,     ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = NULL,     ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = NULL,     ///< Enable analog functions of this pin
    .Methods.SetDigital     = NULL      ///< Disable analog functions of this pin
};

#define PIN_VSS  PIN_NONE
#define PIN_VDD  PIN_NONE
#define PIN_AVSS PIN_NONE
#define PIN_AVDD PIN_NONE
#define PIN_MCLR PIN_NONE
#define PIN_NC   PIN_NONE
#define PIN_5V   PIN_NONE
#define PIN_3V3  PIN_NONE


// Support of dsPIC33C single core devices only
#if defined (__P33AK__)

// ------------------------------------------------
#if defined (__P33AKMC1__)

    #if (__P33A_PINCOUNT__ == 28U)
        #include "../../devices/p33a_perseus_02.h"
    #elif (__P33A_PINCOUNT__ == 36U)
        #include "../../devices/p33a_perseus_03.h"
    #elif (__P33A_PINCOUNT__ == 48U)
        #include "../../devices/p33a_perseus_05.h"
    #elif (__P33A_PINCOUNT__ == 64U)
        #include "../../devices/p33a_perseus_06.h"
    #endif
    
#endif
// ------------------------------------------------
#if defined (__P33AKMX25__)

    #if (__P33A_PINCOUNT__ == 48U)
        #include "../../devices/p33a_pegasus_05.h"
    #elif (__P33A_PINCOUNT__ == 64U)
        #include "../../devices/p33a_pegasus_06.h"
    #elif (__P33A_PINCOUNT__ == 80U)
        #include "../../devices/p33a_pegasus_08.h"
    #elif (__P33A_PINCOUNT__ == 100U)
        #include "../../devices/p33a_pegasus_10.h"
    #elif (__P33A_PINCOUNT__ == 128U | 129U)
        #include "../../devices/p33a_pegasus_12.h"
    #endif

#endif
// ------------------------------------------------

#endif

#endif	/* End of P33A_PINMAP_DECLARATIONS_H */

// __________________________
// end of file
