/*
 * @file    p33a-perseus-05.h
 * @author  M91406
 * @brief   48-pin Perseus pin mapping header file
 * @version 1.0.12
 * @date    02/06/26
 */

// This is a guard condition so that contents of this file are not included
// more than once.
#ifndef P33A_PERSEUS_48PIN_H
#define P33A_PERSEUS_48PIN_H

#include <xc.h> // include processor files - each processor file is guarded.
#include "../exth/p33a_gpio.h" // include GPIO class object declaration header file
#include "../exth/p33a_devices.h" // include dsPIC33C SMPS device families identification macros header file
#include "p33a_pin_intrinsics.h" // include device pin control intrisic functions header file

#if defined (__P33A_PERSEUS__)
#if (__P33A_PINCOUNT__ == 48U)

// Function declarations of port pin RA0
#if defined (_TRISA0)
static const P33A_GPIO_t PIN_RA0 = {
    .Properties.Port         = 0U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 1U,                      ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 6U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 3U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = 2U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD2CH6CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD2CH6CON1, ///< Pointer to ADC input instance data object available at this device pin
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
    #ifdef DAC3CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC3CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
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
    .Properties.ADCAN        = 3U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 3U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 3U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = 2U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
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
    #ifdef DAC3CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC3CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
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
    .Properties.ADCAN        = 0U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 1U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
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
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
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
    .Properties.ADCAN        = 1U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 1U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 1U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD1CH1CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD1CH1CON1, ///< Pointer to ADC input instance data object available at this device pin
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
    .Properties.ADCAN        = 3U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 3U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 3U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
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
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 3U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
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
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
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
    .Properties.ADCAN        = 6U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD1CH6CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD1CH6CON1, ///< Pointer to ADC input instance data object available at this device pin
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
    .Properties.ADCAN        = 9U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD2CH9CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD2CH9CON1, ///< Pointer to ADC input instance data object available at this device pin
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
    .Properties.ADCAN        = 9U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD1CH9CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD1CH9CON1, ///< Pointer to ADC input instance data object available at this device pin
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

// Function declarations of port pin RB0
#if defined (_TRISB0)
static const P33A_GPIO_t PIN_RB0 = {
    .Properties.Port         = 1U,                      ///< Index of device port this device pin is part of (0=A, 1=B, 2=C, 3=D, etc), =-1 if not available
    .Properties.Pin          = 0U,                      ///< Index of device pin within its device port, valid range: 0 to n, =-1 if not available
    .Properties.RPid         = 17U,                     ///< Remappable Pin ID of this device pin, valid range: 1 to n, =-1 if not available
    .Properties.ADCAN        = 1U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 0U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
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
    .Properties.ADCAN        = 4U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 2U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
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
    #if (P33A_DAC_COUNT > 0U)
    .Objects.DAC             = NULL,                    ///< Pointer to DAC/Comparator instance data object available at this device pin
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
    .Properties.ADCAN        = 4U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 2U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 2U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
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
    .Properties.ADCAN        = -1,                      ///< (not available)
    .Properties.ADCORE       = -1,                      ///< (not available)
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 1U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = 1U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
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
    .Properties.ADCAN        = 5U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 2U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 2U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = 1U,                      ///< Index of I2C peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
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
    #ifdef DAC2CON
    .Objects.DAC             = (P33A_DAC_INSTANCE_t*)&DAC2CON, ///< Pointer to DAC/Comparator instance data object available at this device pin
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
    .Properties.ADCAN        = 2U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = 1U,                      ///< Index of positive comparator input multiplexer channel available at this pin (0=A, 1=B, 2=C, 3=D), =-1 if not available
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = 3U,                      ///< Index of DAC instance available at this device pin, valid range: 1 to n, =-1 if not available
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = 3U,                      ///< Index of Op-Amp peripheral instance available at this device pin, valid range: 1 to n, =-1 if not available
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
    .Properties.ADCAN        = 8U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 1U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD1CH8CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD1CH8CON1, ///< Pointer to ADC input instance data object available at this device pin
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
    .Properties.ADCAN        = 8U,                      ///< Index of ADC input instance available at this device pin, valid range: 0 to n, =-1 if not available
    .Properties.ADCORE       = 2U,                      ///< Index of ADC core connected to analog input of this pin, valid range: 1 to n, =-1 if not available
    .Properties.APG          = -1,                      ///< (not available)
    .Properties.CMPxINP      = -1,                      ///< (not available)
    .Properties.CMPxINN      = -1,                      ///< (not available)
    .Properties.DAC          = -1,                      ///< (not available)
    .Properties.I2C          = -1,                      ///< (not available)
    .Properties.OPA          = -1,                      ///< (not available)
    .Properties.PGA          = -1,                      ///< (not available)
    .Properties.PG           = -1,                      ///< (not available)
    #ifdef AD2CH8CON1
    .Objects.ADCAN           = (P33A_ADCAN_INSTANCE_t*)&AD2CH8CON1, ///< Pointer to ADC input instance data object available at this device pin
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

#endif  /* __P33A_PINCOUNT__ */
#endif  /* __P33A_PERSEUS__  */
#endif  /* P33A_PERSEUS_48PIN_H */

// __________________________________
// end of file


