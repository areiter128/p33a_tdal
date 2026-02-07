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
 * @file    p33_osc-f.h
 * @see     p33_osc.h
 * @brief   Oscillator register abstraction enumeration declarations
 * @author  M91406
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_OSCILLATOR_SFR_ENUMERATIONS_H
#define P33A_OSCILLATOR_SFR_ENUMERATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer types header file
#include <stdbool.h> // include standard boolean types header file

#ifndef P33A_OSC_MODULE_s

/***********************************************************************************
 * @ingroup p33a-pral-osc-properties
 * @enum    FRCPWR_e
 * @brief   Enumeration of RC oscillator power mode types
 **********************************************************************************/
enum FRCPWR_e {
    OSCCFG_FRC_HIGH_POWER = 0U, // 0b00, FRC Standard-Power mode
    OSCCFG_FRC_LOW_POWER = 1U   // 0b01, FRC Low-Power mode
}; 
typedef enum FRCPWR_e FRCPWR_t; // FRC Power Modes Types

/***********************************************************************************
 * @ingroup p33a-pral-osc-properties
 * @enum    POSCIOFNC_e
 * @brief   Enumeration Primary CLKO Enable Configuration
 **********************************************************************************/
enum POSCIOFNC_e {
    OSCCFG_POSCIOFNC_OFF = 0U,  // 0b0, CLKO output disabled.
    OSCCFG_POSCIOFNC_ON = 1U    // 0b1, CLKO output signal active on the OSCO pin; POSC must be disabled or configured for the External Clock mode.
}; 
typedef enum POSCIOFNC_e POSCIOFNC_t; // Primary CLKO Enable Configuration Types

/***********************************************************************************
 * @ingroup p33a-pral-osc-properties
 * @enum    KICKSTART_e
 * @brief   Enumeration Kick-Starter Programmability for Primary Oscillator
 **********************************************************************************/
enum KICKSTART_e {
    OSCCFG_KICKSTART_DEFAULT = 0U,  // 0b0, Default kick start.
    OSCCFG_KICKSTART_BOOST = 1U // 0b1, Boost the kick start.
}; 
typedef enum KICKSTART_e KICKSTART_t; // Kick-Starter Programmability for Primary Oscillator Types

/***********************************************************************************
 * @ingroup p33a-pral-osc-properties
 * @enum    GAIN_e
 * @brief   Enumeration Kick-Starter Programmability for Primary Oscillator
 **********************************************************************************/
enum GAIN_e {
    OSCCFG_GAIN_G0 = 0b00U, // 0b00, Gain is G0 (use for 4-8 MHz crystals).
    OSCCFG_GAIN_G1 = 0b01U, // 0b01, Gain is G1 (use for 8-16 MHz crystals).
    OSCCFG_GAIN_G2 = 0b01U, // 0b10, Gain is G2 (use for 16-24 MHz crystals).
    OSCCFG_GAIN_G3 = 0b01U  // 0b11, Gain is G3 (use for 24-32 MHz crystals).
}; 
typedef enum GAIN_e GAIN_t; // Current Gain Programmability for Oscillator (Output Drive)


#endif /* P33A_OSC_MODULE_s */

#endif	/* P33A_OSCILLATOR_SFR_ENUMERATIONS_H */

