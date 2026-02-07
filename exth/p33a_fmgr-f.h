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
 * @file    p33_fmgr-f.h
 * @see     p33_fmgr.h, p33_fmgr-d.h
 * @brief   System Frequency Manager flags declarations
 * @author  M91406
 */

// This is a guard condition so that contents of this file are not included
// more than once. 
#ifndef P33A_SYSTEM_CLOCK_FLAGS_H
#define P33A_SYSTEM_CLOCK_FLAGS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer types header file
#include <stdbool.h> // include standard boolean types header file

/* FRC oscillator settings and tuning */
#define OSC_FRC_FREQ            (uint32_t)8000000U  ///< Frequency of the internal oscillator in [Hz]
#define OSC_TUN_STEP_PERCENTAGE (float)0.00047      ///< Oscillator frequency step size of FRCTUN/BFRCTUN
#define OSC_FRCTUN_MIN          (int32_t)-32        ///< minimum tuning value
#define OSC_FRCTUN_MAX          (int32_t) 31        ///< maximum tuning value
#define OSC_FRC_TUN             (int32_t)0          ///< FRCTUN/BFRCTUN FRC Oscillator Tuning Rregister default value

// Private declarations of target device properties
#define OSC_TUN_STEP_FREQUENCY  (int32_t)(OSC_FRC_FREQ * OSC_TUN_STEP_PERCENTAGE)
#define OSC_TIMEOUT             (uint32_t)100000U



#endif  /* End of P33A_SYSTEM_CLOCK_FLAGS_H */

// __________________________
// end of file
