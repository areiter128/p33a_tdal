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
 * @file    p33_pwm.h
 * @see     p33_pwm-d.h, p33_pwm-i.h, p33_pwm-m.h
 * @author  M91406
 * @brief   High-Resolution SMPS PWM Module & Generator Instances register abstraction data type declarations
 * @details
 *  This additional set of header files contain defines for all required bit-settings 
 *  of all related special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_PWM_SFR_INTERFACE_H
#define	P33A_PWM_SFR_INTERFACE_H

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

#ifndef __dsPIC33A__
   #error "peripheral driver p33_pwm.h does not support the selected device"
#endif

/**
 * include peripheral version macros 
 */
#if defined (__P33A_PWM_V4)
    #include "p33a_pwm_v4.h"
#elif defined (__P33A_PWM_V3)
    #include "p33a_pwm_v3.h"
#else
    #pragma message "selected device does not support high resolution PWM peripherals"
#endif

#endif /* End of P33A_PWM_SFR_INTERFACE_H */

// ______________________________
// end of file
