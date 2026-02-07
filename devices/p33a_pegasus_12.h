/*
 * @file    p33a-pegasus-12.h
 * @author  M91406
 * @brief   128-pin Pegasus pin mapping header file
 * @version 1.0.4
 * @date    02/06/26
 */

// This is a guard condition so that contents of this file are not included
// more than once.
#ifndef P33A_PEGASUS_128PIN_H
#define P33A_PEGASUS_128PIN_H

#include <xc.h> // include processor files - each processor file is guarded.
#include "../exth/p33a_gpio.h" // include GPIO class object declaration header file
#include "../exth/p33a_devices.h" // include dsPIC33C SMPS device families identification macros header file
#include "p33a_pin_intrinsics.h" // include device pin control intrisic functions header file

#if defined (__P33A_PEGASUS__)
#if (__P33A_PINCOUNT__ == 128U)

// Function declarations of port pin RA0
#if defined (_TRISA0)
static const P33A_GPIO_t PIN_RA0 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 1U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 5U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 3U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 6U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = 2U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD3CH5CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD3CH5CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD3CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD3CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC6CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC6CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #ifdef I2C2CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C2CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA0_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA0_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA0_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA0_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA0_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA0_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA0_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA0_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA0_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA0_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA0_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA0_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA0_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA0_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA0_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA0_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA0_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA0

// Function declarations of port pin RA1
#if defined (_TRISA1)
static const P33A_GPIO_t PIN_RA1 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 1U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 2U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 1U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 5U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 3U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 4U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD5CH1CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD5CH1CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD5CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD5CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC4CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC4CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA1_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA1_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA1_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA1_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA1_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA1_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA1_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA1_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA1_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA1_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA1_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA1_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA1_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA1_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA1_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA1_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA1_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA1

// Function declarations of port pin RA2
#if defined (_TRISA2)
static const P33A_GPIO_t PIN_RA2 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 2U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 3U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 0U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 1U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 1U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef ADCH0CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&ADCH0CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD1CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD1CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC1CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC1CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #ifdef AMP1CON1
    .Objects.OPA             = (P33A_OPA_INSTANCE_t*)&AMP1CON1, ///< Pointer to Op-Amp instance data object available at this device pin
    #else
    .Objects.OPA             = NULL,                    ///< (not available)
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA2_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA2_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA2_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA2_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA2_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA2_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA2_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA2_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA2_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA2_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA2_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA2_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA2_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA2_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA2_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA2_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA2_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA2

// Function declarations of port pin RA3
#if defined (_TRISA3)
static const P33A_GPIO_t PIN_RA3 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 3U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 4U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 2U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = 0U,                      ///< Index of negative comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.DAC          = 1U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 1U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD1CH2CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD1CH2CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD1CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD1CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC1CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC1CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #ifdef AMP1CON1
    .Objects.OPA             = (P33A_OPA_INSTANCE_t*)&AMP1CON1, ///< Pointer to Op-Amp instance data object available at this device pin
    #else
    .Objects.OPA             = NULL,                    ///< (not available)
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA3_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA3_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA3_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA3_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA3_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA3_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA3_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA3_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA3_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA3_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA3_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA3_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA3_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA3_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA3_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA3_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA3_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA3

// Function declarations of port pin RA4
#if defined (_TRISA4)
static const P33A_GPIO_t PIN_RA4 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 4U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 5U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 4U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 5U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 1U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 1U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD5CH4CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD5CH4CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD5CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD5CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC1CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC1CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #ifdef AMP1CON1
    .Objects.OPA             = (P33A_OPA_INSTANCE_t*)&AMP1CON1, ///< Pointer to Op-Amp instance data object available at this device pin
    #else
    .Objects.OPA             = NULL,                    ///< (not available)
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA4_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA4_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA4_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA4_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA4_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA4_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA4_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA4_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA4_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA4_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA4_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA4_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA4_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA4_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA4_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA4_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA4_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA4

// Function declarations of port pin RA5
#if defined (_TRISA5)
static const P33A_GPIO_t PIN_RA5 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 5U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 6U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 0U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 3U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 3U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 3U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef ADCH0CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&ADCH0CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD3CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD3CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC3CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC3CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #ifdef AMP3CON1
    .Objects.OPA             = (P33A_OPA_INSTANCE_t*)&AMP3CON1, ///< Pointer to Op-Amp instance data object available at this device pin
    #else
    .Objects.OPA             = NULL,                    ///< (not available)
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA5_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA5_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA5_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA5_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA5_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA5_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA5_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA5_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA5_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA5_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA5_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA5_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA5_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA5_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA5_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA5_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA5_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA5

// Function declarations of port pin RA6
#if defined (_TRISA6)
static const P33A_GPIO_t PIN_RA6 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 6U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 7U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 2U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 3U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = 1U,                      ///< Index of negative comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.DAC          = 3U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 3U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD3CH2CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD3CH2CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD3CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD3CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC3CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC3CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #ifdef AMP3CON1
    .Objects.OPA             = (P33A_OPA_INSTANCE_t*)&AMP3CON1, ///< Pointer to Op-Amp instance data object available at this device pin
    #else
    .Objects.OPA             = NULL,                    ///< (not available)
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA6_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA6_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA6_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA6_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA6_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA6_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA6_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA6_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA6_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA6_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA6_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA6_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA6_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA6_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA6_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA6_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA6_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA6

// Function declarations of port pin RA7
#if defined (_TRISA7)
static const P33A_GPIO_t PIN_RA7 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 7U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 8U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 0U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 5U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 6U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = 2U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef ADCH0CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&ADCH0CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD5CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD5CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC6CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC6CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #ifdef I2C2CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C2CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA7_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA7_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA7_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA7_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA7_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA7_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA7_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA7_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA7_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA7_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA7_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA7_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA7_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA7_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA7_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA7_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA7_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA7

// Function declarations of port pin RA8
#if defined (_TRISA8)
static const P33A_GPIO_t PIN_RA8 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 8U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 9U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 3U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 5U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 5U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD5CH3CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD5CH3CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD5CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD5CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC5CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC5CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA8_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA8_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA8_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA8_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA8_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA8_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA8_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA8_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA8_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA8_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA8_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA8_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA8_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA8_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA8_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA8_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA8_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA8

// Function declarations of port pin RA9
#if defined (_TRISA9)
static const P33A_GPIO_t PIN_RA9 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 9U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 10U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 3U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 7U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD1CH3CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD1CH3CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD1CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD1CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC7CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC7CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA9_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA9_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA9_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA9_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA9_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA9_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA9_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA9_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA9_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA9_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA9_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA9_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA9_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA9_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA9_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA9_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA9_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA9

// Function declarations of port pin RA10
#if defined (_TRISA10)
static const P33A_GPIO_t PIN_RA10 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 10U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 11U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 4U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = 2U,                      ///< Index of negative comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.DAC          = 5U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD1CH4CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD1CH4CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD1CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD1CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC5CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC5CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA10_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA10_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA10_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA10_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA10_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA10_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA10_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA10_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA10_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA10_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA10_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA10_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA10_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA10_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA10_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA10_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA10_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA10

// Function declarations of port pin RA11
#if defined (_TRISA11)
static const P33A_GPIO_t PIN_RA11 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 11U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 12U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 2U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 5U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = 3U,                      ///< Index of negative comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.DAC          = 6U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD5CH2CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD5CH2CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD5CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD5CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC6CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC6CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA11_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA11_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA11_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA11_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA11_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA11_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA11_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA11_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA11_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA11_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA11_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA11_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA11_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA11_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA11_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA11_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA11_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA11

// Function declarations of port pin RA12
#if defined (_TRISA12)
static const P33A_GPIO_t PIN_RA12 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 12U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 13U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA12_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA12_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA12_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA12_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA12_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA12_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA12_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA12_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA12_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA12_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA12_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA12_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA12_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA12_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA12_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA12_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA12_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA12

// Function declarations of port pin RA13
#if defined (_TRISA13)
static const P33A_GPIO_t PIN_RA13 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 13U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 14U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 3U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 5U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC5CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC5CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA13_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA13_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA13_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA13_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA13_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA13_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA13_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA13_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA13_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA13_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA13_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA13_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA13_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA13_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA13_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA13_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA13_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA13

// Function declarations of port pin RA14
#if defined (_TRISA14)
static const P33A_GPIO_t PIN_RA14 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 14U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 15U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 3U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 1U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC1CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC1CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA14_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA14_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA14_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA14_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA14_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA14_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA14_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA14_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA14_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA14_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA14_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA14_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA14_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA14_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA14_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA14_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA14_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA14

// Function declarations of port pin RA15
#if defined (_TRISA15)
static const P33A_GPIO_t PIN_RA15 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 15U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 16U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RA15_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RA15_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RA15_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RA15_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RA15_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RA15_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RA15_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RA15_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RA15_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RA15_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RA15_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RA15_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RA15_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RA15_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RA15_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RA15_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RA15_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RA15

// Function declarations of port pin RB0
#if defined (_TRISB0)
static const P33A_GPIO_t PIN_RB0 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 17U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 0U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 2U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 2U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef ADCH0CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&ADCH0CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD2CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD2CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC2CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC2CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #ifdef AMP2CON1
    .Objects.OPA             = (P33A_OPA_INSTANCE_t*)&AMP2CON1, ///< Pointer to Op-Amp instance data object available at this device pin
    #else
    .Objects.OPA             = NULL,                    ///< (not available)
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB0_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB0_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB0_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB0_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB0_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB0_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB0_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB0_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB0_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB0_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB0_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB0_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB0_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB0_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB0_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB0_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB0_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB0

// Function declarations of port pin RB1
#if defined (_TRISB1)
static const P33A_GPIO_t PIN_RB1 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 1U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 18U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 2U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 2U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 2U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD2CH2CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD2CH2CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD2CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD2CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC2CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC2CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #ifdef AMP2CON1
    .Objects.OPA             = (P33A_OPA_INSTANCE_t*)&AMP2CON1, ///< Pointer to Op-Amp instance data object available at this device pin
    #else
    .Objects.OPA             = NULL,                    ///< (not available)
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB1_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB1_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB1_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB1_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB1_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB1_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB1_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB1_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB1_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB1_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB1_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB1_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB1_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB1_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB1_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB1_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB1_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB1

// Function declarations of port pin RB2
#if defined (_TRISB2)
static const P33A_GPIO_t PIN_RB2 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 2U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 19U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 1U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 2U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 2U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD2CH1CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD2CH1CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD2CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD2CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC2CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC2CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #ifdef AMP2CON1
    .Objects.OPA             = (P33A_OPA_INSTANCE_t*)&AMP2CON1, ///< Pointer to Op-Amp instance data object available at this device pin
    #else
    .Objects.OPA             = NULL,                    ///< (not available)
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB2_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB2_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB2_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB2_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB2_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB2_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB2_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB2_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB2_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB2_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB2_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB2_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB2_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB2_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB2_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB2_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB2_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB2

// Function declarations of port pin RB3
#if defined (_TRISB3)
static const P33A_GPIO_t PIN_RB3 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 3U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 20U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 3U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 4U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 4U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = 1U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD4CH3CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD4CH3CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD4CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD4CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC4CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC4CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #ifdef I2C1CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C1CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB3_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB3_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB3_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB3_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB3_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB3_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB3_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB3_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB3_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB3_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB3_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB3_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB3_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB3_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB3_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB3_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB3_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB3

// Function declarations of port pin RB4
#if defined (_TRISB4)
static const P33A_GPIO_t PIN_RB4 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 4U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 21U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 0U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 4U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 4U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = 1U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef ADCH0CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&ADCH0CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD4CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD4CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC4CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC4CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #ifdef I2C1CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C1CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB4_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB4_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB4_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB4_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB4_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB4_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB4_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB4_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB4_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB4_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB4_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB4_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB4_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB4_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB4_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB4_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB4_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB4

// Function declarations of port pin RB5
#if defined (_TRISB5)
static const P33A_GPIO_t PIN_RB5 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 5U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 22U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 5U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 4U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 3U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 3U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD4CH5CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD4CH5CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD4CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD4CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC3CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC3CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #ifdef AMP3CON1
    .Objects.OPA             = (P33A_OPA_INSTANCE_t*)&AMP3CON1, ///< Pointer to Op-Amp instance data object available at this device pin
    #else
    .Objects.OPA             = NULL,                    ///< (not available)
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB5_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB5_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB5_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB5_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB5_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB5_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB5_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB5_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB5_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB5_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB5_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB5_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB5_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB5_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB5_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB5_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB5_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB5

// Function declarations of port pin RB6
#if defined (_TRISB6)
static const P33A_GPIO_t PIN_RB6 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 6U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 23U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 1U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 4U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 3U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 7U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD4CH1CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD4CH1CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD4CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD4CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC7CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC7CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB6_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB6_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB6_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB6_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB6_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB6_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB6_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB6_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB6_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB6_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB6_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB6_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB6_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB6_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB6_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB6_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB6_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB6

// Function declarations of port pin RB7
#if defined (_TRISB7)
static const P33A_GPIO_t PIN_RB7 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 7U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 24U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 2U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 4U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 4U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD4CH2CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD4CH2CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD4CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD4CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC4CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC4CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB7_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB7_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB7_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB7_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB7_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB7_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB7_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB7_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB7_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB7_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB7_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB7_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB7_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB7_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB7_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB7_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB7_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB7

// Function declarations of port pin RB8
#if defined (_TRISB8)
static const P33A_GPIO_t PIN_RB8 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 8U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 25U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 4U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 3U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 2U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD2CH4CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD2CH4CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD2CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD2CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC2CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC2CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB8_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB8_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB8_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB8_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB8_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB8_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB8_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB8_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB8_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB8_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB8_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB8_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB8_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB8_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB8_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB8_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB8_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB8

// Function declarations of port pin RB9
#if defined (_TRISB9)
static const P33A_GPIO_t PIN_RB9 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 9U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 26U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 3U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 3U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 8U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD2CH3CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD2CH3CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD2CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD2CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC8CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC8CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB9_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB9_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB9_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB9_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB9_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB9_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB9_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB9_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB9_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB9_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB9_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB9_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB9_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB9_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB9_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB9_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB9_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB9

// Function declarations of port pin RB10
#if defined (_TRISB10)
static const P33A_GPIO_t PIN_RB10 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 10U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 27U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 4U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 4U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 8U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD4CH4CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD4CH4CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD4CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD4CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC8CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC8CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB10_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB10_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB10_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB10_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB10_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB10_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB10_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB10_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB10_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB10_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB10_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB10_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB10_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB10_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB10_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB10_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB10_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB10

// Function declarations of port pin RB11
#if defined (_TRISB11)
static const P33A_GPIO_t PIN_RB11 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 11U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 28U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 7U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC7CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC7CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB11_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB11_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB11_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB11_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB11_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB11_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB11_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB11_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB11_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB11_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB11_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB11_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB11_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB11_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB11_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB11_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB11_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB11

// Function declarations of port pin RB12
#if defined (_TRISB12)
static const P33A_GPIO_t PIN_RB12 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 12U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 29U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 3U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 3U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC3CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC3CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB12_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB12_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB12_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB12_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB12_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB12_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB12_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB12_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB12_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB12_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB12_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB12_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB12_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB12_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB12_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB12_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB12_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB12

// Function declarations of port pin RB13
#if defined (_TRISB13)
static const P33A_GPIO_t PIN_RB13 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 13U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 30U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 3U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 3U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD3CH3CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD3CH3CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD3CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD3CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB13_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB13_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB13_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB13_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB13_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB13_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB13_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB13_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB13_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB13_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB13_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB13_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB13_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB13_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB13_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB13_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB13_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB13

// Function declarations of port pin RB14
#if defined (_TRISB14)
static const P33A_GPIO_t PIN_RB14 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 14U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 31U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 8U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC8CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC8CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB14_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB14_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB14_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB14_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB14_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB14_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB14_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB14_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB14_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB14_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB14_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB14_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB14_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB14_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB14_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB14_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB14_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB14

// Function declarations of port pin RB15
#if defined (_TRISB15)
static const P33A_GPIO_t PIN_RB15 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 15U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 32U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 5U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD2CH5CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD2CH5CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD2CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD2CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RB15_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RB15_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RB15_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RB15_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RB15_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RB15_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RB15_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RB15_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RB15_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RB15_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RB15_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RB15_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RB15_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RB15_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RB15_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RB15_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RB15_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RB15

// Function declarations of port pin RC0
#if defined (_TRISC0)
static const P33A_GPIO_t PIN_RC0 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 33U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RC0_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC0_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC0_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC0_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC0_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC0_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC0_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC0_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC0_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC0_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC0_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC0_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC0_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC0_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC0_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC0_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC0_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC0

// Function declarations of port pin RC1
#if defined (_TRISC1)
static const P33A_GPIO_t PIN_RC1 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 1U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 34U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RC1_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC1_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC1_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC1_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC1_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC1_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC1_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC1_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC1_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC1_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC1_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC1_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC1_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC1_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC1_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC1_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC1_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC1

// Function declarations of port pin RC2
#if defined (_TRISC2)
static const P33A_GPIO_t PIN_RC2 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 2U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 35U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 4U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG4CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG4CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RC2_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC2_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC2_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC2_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC2_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC2_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC2_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC2_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC2_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC2_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC2_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC2_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC2_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC2_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC2_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC2_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC2_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC2

// Function declarations of port pin RC3
#if defined (_TRISC3)
static const P33A_GPIO_t PIN_RC3 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 3U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 36U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 3U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG3CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG3CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RC3_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC3_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC3_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC3_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC3_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC3_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC3_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC3_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC3_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC3_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC3_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC3_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC3_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC3_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC3_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC3_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC3_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC3

// Function declarations of port pin RC4
#if defined (_TRISC4)
static const P33A_GPIO_t PIN_RC4 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 4U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 37U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 3U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG3CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG3CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RC4_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC4_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC4_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC4_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC4_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC4_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC4_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC4_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC4_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC4_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC4_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC4_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC4_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC4_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC4_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC4_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC4_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC4

// Function declarations of port pin RC5
#if defined (_TRISC5)
static const P33A_GPIO_t PIN_RC5 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 5U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 38U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 4U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG4CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG4CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RC5_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC5_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC5_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC5_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC5_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC5_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC5_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC5_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC5_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC5_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC5_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC5_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC5_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC5_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC5_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC5_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC5_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC5

// Function declarations of port pin RC6
#if defined (_TRISC6)
static const P33A_GPIO_t PIN_RC6 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 6U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 39U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = 3U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #ifdef I2C3CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C3CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RC6_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC6_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC6_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC6_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC6_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC6_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC6_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC6_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC6_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC6_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC6_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC6_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC6_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC6_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC6_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC6_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC6_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC6

// Function declarations of port pin RC7
#if defined (_TRISC7)
static const P33A_GPIO_t PIN_RC7 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 7U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 40U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = 3U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #ifdef I2C3CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C3CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RC7_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC7_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC7_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC7_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC7_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC7_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC7_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC7_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC7_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC7_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC7_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC7_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC7_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC7_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC7_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC7_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC7_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC7

// Function declarations of port pin RC8
#if defined (_TRISC8)
static const P33A_GPIO_t PIN_RC8 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 8U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 41U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = 1U,                      ///< Index of Auxiliary PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #ifdef APG1CON
    .Objects.APG             = (P33A_PWM_INSTANCE_t*)&APG1CON, ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.APG             = NULL,                    ///< (not available)
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RC8_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC8_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC8_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC8_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC8_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC8_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC8_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC8_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC8_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC8_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC8_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC8_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC8_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC8_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC8_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC8_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC8_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC8

// Function declarations of port pin RC9
#if defined (_TRISC9)
static const P33A_GPIO_t PIN_RC9 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 9U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 42U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RC9_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC9_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC9_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC9_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC9_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC9_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC9_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC9_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC9_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC9_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC9_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC9_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC9_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC9_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC9_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC9_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC9_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC9

// Function declarations of port pin RC10
#if defined (_TRISC10)
static const P33A_GPIO_t PIN_RC10 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 10U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 43U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 7U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG7CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG7CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RC10_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC10_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC10_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC10_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC10_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC10_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC10_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC10_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC10_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC10_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC10_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC10_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC10_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC10_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC10_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC10_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC10_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC10

// Function declarations of port pin RC11
#if defined (_TRISC11)
static const P33A_GPIO_t PIN_RC11 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 11U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 44U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 7U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG7CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG7CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RC11_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC11_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC11_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC11_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC11_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC11_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC11_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC11_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC11_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC11_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC11_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC11_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC11_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC11_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC11_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC11_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC11_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC11

// Function declarations of port pin RC12
#if defined (_TRISC12)
static const P33A_GPIO_t PIN_RC12 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 12U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 45U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 8U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG8CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG8CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RC12_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC12_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC12_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC12_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC12_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC12_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC12_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC12_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC12_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC12_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC12_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC12_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC12_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC12_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC12_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC12_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC12_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC12

// Function declarations of port pin RC13
#if defined (_TRISC13)
static const P33A_GPIO_t PIN_RC13 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 13U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 46U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 8U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG8CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG8CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RC13_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC13_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC13_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC13_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC13_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC13_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC13_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC13_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC13_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC13_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC13_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC13_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC13_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC13_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC13_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC13_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC13_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC13

// Function declarations of port pin RC14
#if defined (_TRISC14)
static const P33A_GPIO_t PIN_RC14 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 14U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 47U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = 3U,                      ///< Index of Auxiliary PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #ifdef APG3CON
    .Objects.APG             = (P33A_PWM_INSTANCE_t*)&APG3CON, ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.APG             = NULL,                    ///< (not available)
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RC14_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC14_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC14_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC14_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC14_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC14_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC14_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC14_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC14_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC14_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC14_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC14_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC14_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC14_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC14_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC14_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC14_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC14

// Function declarations of port pin RC15
#if defined (_TRISC15)
static const P33A_GPIO_t PIN_RC15 = {
    .Properties.Port         = 2U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 15U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 48U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = 3U,                      ///< Index of Auxiliary PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #ifdef APG3CON
    .Objects.APG             = (P33A_PWM_INSTANCE_t*)&APG3CON, ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.APG             = NULL,                    ///< (not available)
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RC15_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RC15_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RC15_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RC15_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RC15_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RC15_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RC15_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RC15_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RC15_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RC15_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RC15_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RC15_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RC15_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RC15_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RC15_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RC15_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RC15_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RC15

// Function declarations of port pin RD0
#if defined (_TRISD0)
static const P33A_GPIO_t PIN_RD0 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 49U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 2U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG2CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG2CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RD0_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD0_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD0_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD0_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD0_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD0_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD0_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD0_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD0_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD0_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD0_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD0_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD0_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD0_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD0_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD0_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD0_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD0

// Function declarations of port pin RD1
#if defined (_TRISD1)
static const P33A_GPIO_t PIN_RD1 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 1U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 50U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 2U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG2CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG2CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RD1_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD1_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD1_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD1_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD1_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD1_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD1_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD1_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD1_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD1_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD1_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD1_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD1_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD1_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD1_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD1_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD1_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD1

// Function declarations of port pin RD2
#if defined (_TRISD2)
static const P33A_GPIO_t PIN_RD2 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 2U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 51U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 1U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG1CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG1CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RD2_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD2_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD2_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD2_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD2_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD2_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD2_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD2_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD2_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD2_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD2_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD2_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD2_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD2_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD2_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD2_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD2_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD2

// Function declarations of port pin RD3
#if defined (_TRISD3)
static const P33A_GPIO_t PIN_RD3 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 3U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 52U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 1U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG1CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG1CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RD3_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD3_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD3_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD3_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD3_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD3_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD3_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD3_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD3_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD3_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD3_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD3_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD3_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD3_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD3_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD3_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD3_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD3

// Function declarations of port pin RD4
#if defined (_TRISD4)
static const P33A_GPIO_t PIN_RD4 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 4U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 53U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = 3U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #ifdef I2C3CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C3CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RD4_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD4_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD4_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD4_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD4_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD4_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD4_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD4_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD4_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD4_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD4_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD4_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD4_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD4_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD4_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD4_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD4_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD4

// Function declarations of port pin RD5
#if defined (_TRISD5)
static const P33A_GPIO_t PIN_RD5 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 5U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 54U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = 1U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 5U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #ifdef I2C1CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C1CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG5CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG5CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RD5_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD5_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD5_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD5_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD5_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD5_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD5_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD5_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD5_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD5_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD5_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD5_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD5_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD5_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD5_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD5_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD5_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD5

// Function declarations of port pin RD6
#if defined (_TRISD6)
static const P33A_GPIO_t PIN_RD6 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 6U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 55U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = 1U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 5U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #ifdef I2C1CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C1CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG5CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG5CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RD6_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD6_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD6_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD6_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD6_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD6_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD6_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD6_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD6_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD6_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD6_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD6_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD6_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD6_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD6_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD6_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD6_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD6

// Function declarations of port pin RD7
#if defined (_TRISD7)
static const P33A_GPIO_t PIN_RD7 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 7U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 56U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = 2U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #ifdef I2C2CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C2CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RD7_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD7_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD7_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD7_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD7_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD7_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD7_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD7_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD7_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD7_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD7_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD7_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD7_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD7_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD7_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD7_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD7_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD7

// Function declarations of port pin RD8
#if defined (_TRISD8)
static const P33A_GPIO_t PIN_RD8 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 8U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 57U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = 2U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #ifdef I2C2CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C2CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RD8_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD8_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD8_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD8_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD8_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD8_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD8_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD8_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD8_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD8_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD8_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD8_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD8_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD8_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD8_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD8_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD8_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD8

// Function declarations of port pin RD9
#if defined (_TRISD9)
static const P33A_GPIO_t PIN_RD9 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 9U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 58U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 6U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG6CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG6CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RD9_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD9_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD9_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD9_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD9_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD9_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD9_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD9_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD9_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD9_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD9_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD9_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD9_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD9_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD9_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD9_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD9_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD9

// Function declarations of port pin RD10
#if defined (_TRISD10)
static const P33A_GPIO_t PIN_RD10 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 10U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 59U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = 6U,                      ///< Index of PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #ifdef PG6CON
    .Objects.PG              = (P33A_PWM_INSTANCE_t*)&PG6CON, ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.PG              = NULL,                    ///< (not available)
    #endif
    .Methods.Get            = &__builtin_RD10_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD10_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD10_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD10_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD10_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD10_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD10_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD10_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD10_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD10_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD10_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD10_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD10_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD10_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD10_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD10_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD10_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD10

// Function declarations of port pin RD11
#if defined (_TRISD11)
static const P33A_GPIO_t PIN_RD11 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 11U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 60U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = 1U,                      ///< Index of Auxiliary PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #ifdef APG1CON
    .Objects.APG             = (P33A_PWM_INSTANCE_t*)&APG1CON, ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.APG             = NULL,                    ///< (not available)
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RD11_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD11_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD11_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD11_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD11_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD11_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD11_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD11_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD11_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD11_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD11_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD11_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD11_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD11_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD11_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD11_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD11_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD11

// Function declarations of port pin RD12
#if defined (_TRISD12)
static const P33A_GPIO_t PIN_RD12 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 12U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 61U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = 3U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #ifdef I2C3CON
    .Objects.I2C             = (P33A_I2C_INSTANCE_t*)&I2C3CON, ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #else
    .Objects.I2C             = NULL,                    ///< (not available)
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RD12_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD12_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD12_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD12_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD12_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD12_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD12_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD12_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD12_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD12_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD12_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD12_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD12_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD12_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD12_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD12_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD12_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD12

// Function declarations of port pin RD13
#if defined (_TRISD13)
static const P33A_GPIO_t PIN_RD13 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 13U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 62U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RD13_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD13_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD13_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD13_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD13_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD13_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD13_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD13_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD13_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD13_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD13_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD13_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD13_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD13_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD13_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD13_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD13_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD13

// Function declarations of port pin RD14
#if defined (_TRISD14)
static const P33A_GPIO_t PIN_RD14 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 14U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 63U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = 2U,                      ///< Index of Auxiliary PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #ifdef APG2CON
    .Objects.APG             = (P33A_PWM_INSTANCE_t*)&APG2CON, ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.APG             = NULL,                    ///< (not available)
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RD14_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD14_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD14_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD14_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD14_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD14_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD14_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD14_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD14_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD14_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD14_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD14_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD14_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD14_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD14_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD14_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD14_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD14

// Function declarations of port pin RD15
#if defined (_TRISD15)
static const P33A_GPIO_t PIN_RD15 = {
    .Properties.Port         = 3U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 15U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 64U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = 2U,                      ///< Index of Auxiliary PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #ifdef APG2CON
    .Objects.APG             = (P33A_PWM_INSTANCE_t*)&APG2CON, ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.APG             = NULL,                    ///< (not available)
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RD15_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RD15_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RD15_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RD15_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RD15_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RD15_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RD15_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RD15_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RD15_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RD15_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RD15_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RD15_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RD15_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RD15_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RD15_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RD15_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RD15_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RD15

// Function declarations of port pin RE0
#if defined (_TRISE0)
static const P33A_GPIO_t PIN_RE0 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 65U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 7U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC7CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC7CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE0_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE0_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE0_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE0_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE0_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE0_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE0_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE0_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE0_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE0_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE0_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE0_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE0_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE0_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE0_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE0_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE0_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE0

// Function declarations of port pin RE1
#if defined (_TRISE1)
static const P33A_GPIO_t PIN_RE1 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 1U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 66U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 8U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #ifdef DAC8CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC8CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
    #else
    .Objects.DAC             = NULL,                    ///< (not available)
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE1_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE1_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE1_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE1_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE1_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE1_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE1_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE1_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE1_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE1_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE1_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE1_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE1_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE1_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE1_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE1_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE1_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE1

// Function declarations of port pin RE2
#if defined (_TRISE2)
static const P33A_GPIO_t PIN_RE2 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 2U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 67U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE2_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE2_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE2_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE2_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE2_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE2_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE2_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE2_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE2_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE2_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE2_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE2_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE2_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE2_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE2_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE2_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE2_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE2

// Function declarations of port pin RE3
#if defined (_TRISE3)
static const P33A_GPIO_t PIN_RE3 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 3U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 68U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE3_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE3_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE3_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE3_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE3_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE3_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE3_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE3_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE3_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE3_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE3_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE3_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE3_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE3_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE3_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE3_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE3_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE3

// Function declarations of port pin RE4
#if defined (_TRISE4)
static const P33A_GPIO_t PIN_RE4 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 4U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 69U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE4_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE4_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE4_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE4_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE4_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE4_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE4_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE4_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE4_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE4_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE4_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE4_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE4_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE4_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE4_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE4_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE4_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE4

// Function declarations of port pin RE5
#if defined (_TRISE5)
static const P33A_GPIO_t PIN_RE5 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 5U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 70U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE5_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE5_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE5_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE5_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE5_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE5_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE5_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE5_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE5_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE5_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE5_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE5_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE5_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE5_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE5_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE5_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE5_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE5

// Function declarations of port pin RE6
#if defined (_TRISE6)
static const P33A_GPIO_t PIN_RE6 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 6U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 71U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE6_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE6_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE6_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE6_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE6_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE6_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE6_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE6_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE6_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE6_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE6_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE6_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE6_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE6_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE6_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE6_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE6_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE6

// Function declarations of port pin RE7
#if defined (_TRISE7)
static const P33A_GPIO_t PIN_RE7 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 7U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 72U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE7_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE7_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE7_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE7_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE7_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE7_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE7_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE7_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE7_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE7_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE7_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE7_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE7_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE7_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE7_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE7_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE7_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE7

// Function declarations of port pin RE8
#if defined (_TRISE8)
static const P33A_GPIO_t PIN_RE8 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 8U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 73U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE8_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE8_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE8_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE8_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE8_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE8_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE8_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE8_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE8_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE8_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE8_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE8_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE8_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE8_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE8_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE8_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE8_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE8

// Function declarations of port pin RE9
#if defined (_TRISE9)
static const P33A_GPIO_t PIN_RE9 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 9U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 74U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE9_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE9_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE9_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE9_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE9_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE9_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE9_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE9_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE9_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE9_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE9_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE9_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE9_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE9_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE9_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE9_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE9_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE9

// Function declarations of port pin RE10
#if defined (_TRISE10)
static const P33A_GPIO_t PIN_RE10 = {
    .Properties.Port         = 4U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 10U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 75U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RE10_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RE10_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RE10_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RE10_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RE10_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RE10_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RE10_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RE10_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RE10_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RE10_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RE10_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RE10_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RE10_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RE10_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RE10_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RE10_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RE10_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RE10

// Function declarations of port pin RF0
#if defined (_TRISF0)
static const P33A_GPIO_t PIN_RF0 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 81U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 4U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 3U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD3CH4CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD3CH4CON1, ///< Pointer to ADC input instance data object available at this device pin
    #else
    .Objects.ADCAN           = NULL,                    ///< (not available)
    #endif
    #ifdef AD3CON
    .Objects.ADCORE          = (P33A_ADC_INSTANCE_t*)&AD3CON, ///< Pointer to ADC core instance data object available at this device pin
    #else
    .Objects.ADCORE          = NULL,                    ///< (not available)
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF0_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF0_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF0_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF0_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF0_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF0_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF0_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF0_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF0_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF0_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF0_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF0_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF0_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF0_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF0_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF0_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF0_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF0

// Function declarations of port pin RF1
#if defined (_TRISF1)
static const P33A_GPIO_t PIN_RF1 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 1U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 82U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF1_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF1_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF1_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF1_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF1_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF1_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF1_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF1_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF1_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF1_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF1_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF1_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF1_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF1_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF1_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF1_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF1_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF1

// Function declarations of port pin RF2
#if defined (_TRISF2)
static const P33A_GPIO_t PIN_RF2 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 2U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 83U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF2_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF2_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF2_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF2_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF2_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF2_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF2_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF2_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF2_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF2_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF2_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF2_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF2_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF2_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF2_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF2_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF2_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF2

// Function declarations of port pin RF3
#if defined (_TRISF3)
static const P33A_GPIO_t PIN_RF3 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 3U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 84U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF3_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF3_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF3_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF3_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF3_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF3_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF3_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF3_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF3_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF3_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF3_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF3_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF3_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF3_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF3_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF3_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF3_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF3

// Function declarations of port pin RF5
#if defined (_TRISF5)
static const P33A_GPIO_t PIN_RF5 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 5U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 86U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF5_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF5_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF5_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF5_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF5_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF5_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF5_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF5_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF5_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF5_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF5_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF5_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF5_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF5_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF5_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF5_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF5_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF5

// Function declarations of port pin RF6
#if defined (_TRISF6)
static const P33A_GPIO_t PIN_RF6 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 6U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 87U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF6_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF6_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF6_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF6_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF6_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF6_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF6_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF6_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF6_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF6_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF6_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF6_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF6_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF6_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF6_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF6_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF6_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF6

// Function declarations of port pin RF7
#if defined (_TRISF7)
static const P33A_GPIO_t PIN_RF7 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 7U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 88U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF7_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF7_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF7_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF7_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF7_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF7_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF7_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF7_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF7_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF7_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF7_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF7_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF7_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF7_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF7_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF7_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF7_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF7

// Function declarations of port pin RF8
#if defined (_TRISF8)
static const P33A_GPIO_t PIN_RF8 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 8U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 89U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF8_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF8_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF8_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF8_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF8_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF8_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF8_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF8_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF8_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF8_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF8_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF8_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF8_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF8_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF8_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF8_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF8_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF8

// Function declarations of port pin RF9
#if defined (_TRISF9)
static const P33A_GPIO_t PIN_RF9 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 9U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 90U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF9_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF9_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF9_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF9_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF9_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF9_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF9_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF9_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF9_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF9_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF9_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF9_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF9_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF9_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF9_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF9_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF9_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF9

// Function declarations of port pin RF10
#if defined (_TRISF10)
static const P33A_GPIO_t PIN_RF10 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 10U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 91U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF10_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF10_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF10_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF10_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF10_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF10_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF10_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF10_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF10_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF10_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF10_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF10_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF10_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF10_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF10_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF10_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF10_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF10

// Function declarations of port pin RF11
#if defined (_TRISF11)
static const P33A_GPIO_t PIN_RF11 = {
    .Properties.Port         = 5U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 11U,                     ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 92U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RF11_Get,      ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RF11_Set,      ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RF11_Clear,    ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RF11_Toggle,   ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RF11_SetInput, ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RF11_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RF11_SetState, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RF11_Init,     ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RF11_Dispose,  ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RF11_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RF11_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RF11_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RF11_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RF11_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RF11_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RF11_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RF11_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RF11

// Function declarations of port pin RG0
#if defined (_TRISG0)
static const P33A_GPIO_t PIN_RG0 = {
    .Properties.Port         = 6U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 97U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RG0_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RG0_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RG0_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RG0_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RG0_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RG0_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RG0_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RG0_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RG0_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RG0_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RG0_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RG0_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RG0_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RG0_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RG0_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RG0_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RG0_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RG0

// Function declarations of port pin RG1
#if defined (_TRISG1)
static const P33A_GPIO_t PIN_RG1 = {
    .Properties.Port         = 6U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 1U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 98U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = 4U,                      ///< Index of Auxiliary PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #ifdef APG4CON
    .Objects.APG             = (P33A_PWM_INSTANCE_t*)&APG4CON, ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.APG             = NULL,                    ///< (not available)
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RG1_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RG1_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RG1_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RG1_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RG1_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RG1_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RG1_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RG1_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RG1_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RG1_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RG1_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RG1_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RG1_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RG1_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RG1_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RG1_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RG1_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RG1

// Function declarations of port pin RG2
#if defined (_TRISG2)
static const P33A_GPIO_t PIN_RG2 = {
    .Properties.Port         = 6U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 2U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 99U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = 4U,                      ///< Index of Auxiliary PWM Generator peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #ifdef APG4CON
    .Objects.APG             = (P33A_PWM_INSTANCE_t*)&APG4CON, ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #else
    .Objects.APG             = NULL,                    ///< (not available)
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RG2_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RG2_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RG2_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RG2_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RG2_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RG2_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RG2_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RG2_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RG2_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RG2_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RG2_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RG2_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RG2_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RG2_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RG2_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RG2_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RG2_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RG2

// Function declarations of port pin RG4
#if defined (_TRISG4)
static const P33A_GPIO_t PIN_RG4 = {
    .Properties.Port         = 6U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 4U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 101U,                    ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RG4_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RG4_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RG4_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RG4_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RG4_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RG4_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RG4_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RG4_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RG4_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RG4_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RG4_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RG4_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RG4_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RG4_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RG4_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RG4_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RG4_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RG4

// Function declarations of port pin RG5
#if defined (_TRISG5)
static const P33A_GPIO_t PIN_RG5 = {
    .Properties.Port         = 6U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 5U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 102U,                    ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RG5_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RG5_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RG5_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RG5_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RG5_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RG5_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RG5_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RG5_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RG5_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RG5_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RG5_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RG5_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RG5_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RG5_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RG5_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RG5_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RG5_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RG5

// Function declarations of port pin RG6
#if defined (_TRISG6)
static const P33A_GPIO_t PIN_RG6 = {
    .Properties.Port         = 6U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 6U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 103U,                    ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RG6_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RG6_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RG6_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RG6_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RG6_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RG6_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RG6_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RG6_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RG6_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RG6_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RG6_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RG6_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RG6_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RG6_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RG6_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RG6_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RG6_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RG6

// Function declarations of port pin RG7
#if defined (_TRISG7)
static const P33A_GPIO_t PIN_RG7 = {
    .Properties.Port         = 6U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 7U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 104U,                    ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RG7_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RG7_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RG7_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RG7_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RG7_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RG7_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RG7_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RG7_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RG7_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RG7_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RG7_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RG7_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RG7_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RG7_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RG7_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RG7_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RG7_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RG7

// Function declarations of port pin RG8
#if defined (_TRISG8)
static const P33A_GPIO_t PIN_RG8 = {
    .Properties.Port         = 6U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 8U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 105U,                    ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RG8_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RG8_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RG8_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RG8_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RG8_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RG8_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RG8_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RG8_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RG8_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RG8_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RG8_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RG8_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RG8_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RG8_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RG8_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RG8_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RG8_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RG8

// Function declarations of port pin RG9
#if defined (_TRISG9)
static const P33A_GPIO_t PIN_RG9 = {
    .Properties.Port         = 6U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 9U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 106U,                    ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RG9_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RG9_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RG9_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RG9_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RG9_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RG9_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RG9_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RG9_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RG9_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RG9_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RG9_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RG9_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RG9_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RG9_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RG9_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RG9_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RG9_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RG9

// Function declarations of port pin RH0
#if defined (_TRISH0)
static const P33A_GPIO_t PIN_RH0 = {
    .Properties.Port         = 7U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 113U,                    ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RH0_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RH0_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RH0_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RH0_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RH0_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RH0_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RH0_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RH0_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RH0_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RH0_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RH0_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RH0_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RH0_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RH0_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RH0_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RH0_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RH0_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RH0

// Function declarations of port pin RH1
#if defined (_TRISH1)
static const P33A_GPIO_t PIN_RH1 = {
    .Properties.Port         = 7U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 1U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 114U,                    ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RH1_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RH1_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RH1_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RH1_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RH1_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RH1_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RH1_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RH1_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RH1_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RH1_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RH1_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RH1_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RH1_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RH1_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RH1_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RH1_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RH1_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RH1

// Function declarations of port pin RH2
#if defined (_TRISH2)
static const P33A_GPIO_t PIN_RH2 = {
    .Properties.Port         = 7U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 2U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 115U,                    ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #if (P33A_ADCAN_COUNT > 0U)
    .Objects.ADCAN           = NULL,                    ///< Pointer to ADC input instance data object available at this device pin
    #endif
    #if (P33A_ADCORE_COUNT > 0U)
    .Objects.ADCORE          = NULL,                    ///< Pointer to ADC core instance data object available at this device pin
    #endif
    #if (P33A_APG_COUNT > 0U)
    .Objects.APG             = NULL,                    ///< Pointer to Auxiliary PWM Generator peripheral instance data object available at this device pin
    #endif
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
    #endif
    #if (P33A_I2C_COUNT > 0U)
    .Objects.I2C             = NULL,                    ///< Pointer to I2C interface peripheral instance data object available at this device pin
    #endif
    #if (P33A_OPA_COUNT > 0U)
    .Objects.OPA             = NULL,                    ///< Pointer to Op-Amp instance data object available at this device pin
    #endif
    #if (P33A_PGA_COUNT > 0U)
    .Objects.PGA             = NULL,                    ///< Pointer to Programmable Gain Amplifier instance data object available at this device pin
    #endif
    #if (P33A_PG_COUNT > 0U)
    .Objects.PG              = NULL,                    ///< Pointer to PWM Generator peripheral instance data object available at this device pin
    #endif
    .Methods.Get            = &__builtin_RH2_Get,       ///< Gets the most recent pin state (either logic HIGH = 1 or LOW = 0)
    .Methods.Set            = &__builtin_RH2_Set,       ///< Sets the most recent pin state to logic HIGH
    .Methods.Clear          = &__builtin_RH2_Clear,     ///< Sets the most recent pin state to logic LOW
    .Methods.Toggle         = &__builtin_RH2_Toggle,    ///< Toggles the most recent pin state
    .Methods.SetInput       = &__builtin_RH2_SetInput,  ///< Sets the pin direction to high impedance input (no state change)
    .Methods.SetOutput      = &__builtin_RH2_SetOutput, ///< Sets the pin direction to low impedance output (no state change)
    .Methods.SetState       = &__builtin_RH2_SetState,  ///< Sets the pin direction to low impedance output (no state change)
    .Methods.Init           = &__builtin_RH2_Init,      ///< Initializes the pin setting direction (TRIS = d) and initial state (LAT = s)
    .Methods.Dispose        = &__builtin_RH2_Dispose,   ///< Sets the pin to high impedance input (RESET default)
    .Methods.GetOpenDrain   = &__builtin_RH2_GetOpenDrain, ///< Gets the pin open drain mode
    .Methods.SetOpenDrain   = &__builtin_RH2_SetOpenDrain, ///< Sets the pin open drain mode
    .Methods.GetPullUp      = &__builtin_RH2_GetPullUp, ///< Gets the connection state of the pin's pull up resistor 
    .Methods.SetPullUp      = &__builtin_RH2_SetPullUp, ///< Sets the connection state of the pin's pull up resistor
    .Methods.GetPullDown    = &__builtin_RH2_GetPullDown, ///< Gets the connection state of the pin's pull down resistor
    .Methods.SetPullDown    = &__builtin_RH2_SetPullDown, ///< Sets the connection state of the pin's pull down resistor
    .Methods.SetAnalog      = &__builtin_RH2_SetAnalog, ///< Enable analog functions of this pin
    .Methods.SetDigital     = &__builtin_RH2_SetDigital ///< Disable analog functions of this pin
};
#endif // declarations of pin RH2

#endif  /* __P33A_PINCOUNT__ */
#endif  /* __P33A_PEGASUS__  */
#endif  /* P33A_PEGASUS_128PIN_H */

// __________________________________
// end of file


