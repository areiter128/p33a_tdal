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
 * @file   p33a_devices.h
 * @author M91406
 * @brief  List of additional, generalized device identifier filter macros
 * @details
 *  Additional abstraction macros for more flexible device selections 
 *  of device families and derivatives
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_DEVICE_IDENTIFIER_MACROS_H
#define	P33A_DEVICE_IDENTIFIER_MACROS_H

/**
 * @def     __P33A__
 * @ingroup p33a-pral-did
 * @brief   Digital Power Supply Digital Signal Controller Device Identification Macros
 * @details
 *  Some peripheral features must be tailored to the specific target 
 *  device selected at design time. 
 * 
 *  The device identification macros provided by this additional header 
 *  file allows detailed filtering:
 *
 *  - identification/ignoring of device family
 *  - identification/ignoring of device pin count
 *  - identification/ignoring of memory size
 * 
 * <b><u>Example</u></b><br>
 *  MPLAB X allows to identify selected target devices by using macros
 *  incorporating the part number of the device selected. The following
 *  example identifies dsPIC33CK32MP105 has been selected. This header
 *  file decodes the part number providing the following, additional
 *  device identification macros:
 * 
 *  - MPLAB X default macro: __dsPIC33CK32MP105__
 *  - XC16-PRAL Device IDs:  
 *     - __P33SMPS__
 *     - __P33SMPS_CK__
 *     - __P33SMPS_CK1__
 *     - __P33SMPS_CK105__
 *     - __P33SMPS_ARA__
 * 
 *  The following statement may be used to filter features tailoring
 *  code sections to the target device in question. Here, a user code
 *  section is tailored for devices of devices families Ara (dsPIC33CKxxMP10x)
 *  and Sagitta without CAN module (dsPIC33CKxxMP20x):
 * 
 *  @code{.c}
 *    #if defined (__P33SMPS_CK1__) || defined (__P33SMPS_CK2__)
 * 
 *      // [ some user code ]
 * 
 *    #endif
 *  @endcode
 * 
 */
#define __P33A__

#include "p33a_mc1.h"
#include "p33a_mc25.h"
#include "p33a_mp25.h"

#include "p33a_typedef.h"
#include "p33a_macros.h"

/**************************************************************************************************
 * @ingroup device-abstraction-settings
 * @{
 * @brief Fundamental microcontroller device settings
 * 
 * @details
 * This section is used to define device specific parameters like ADC reference and
 * resolution, main execution clock frequency and peripheral time base settings. 
 * All parameters are defined using physical quantities. 
 * 
 **************************************************************************************************/
/* FRC oscillator settings and tuning */
#define OSC_FRC_FREQ            (uint32_t)8000000U  ///< Frequency of the internal oscillator in [Hz]
#define OSC_TUN_STEP_PERCENTAGE (float)0.00047      ///< Oscillator frequency step size of FRCTUN/BFRCTUN
#define OSC_FRCTUN_MIN          (int32_t)-32        ///< minimum tuning value
#define OSC_FRCTUN_MAX          (int32_t) 31        ///< maximum tuning value
#define OSC_FRC_TUN             (int32_t)0          ///< FRCTUN/BFRCTUN FRC Oscillator Tuning Rregister default value

// Private declarations of target device properties
#define OSC_TUN_STEP_FREQUENCY  (int32_t)(OSC_FRC_FREQ * OSC_TUN_STEP_PERCENTAGE)
#define OSC_TIMEOUT             (uint32_t)100000U

// Clock generator declarations
#define CLK_PFRC_DEFAULT        8000000U    // Default frequency internal oscillator
#define CLK_BFRC_DEFAULT        8000000U    // Default frequency internal backup oscillator
#define CLK_LPFRC_DEFAULT       32000U      // Default frequency internal low-power oscillator

#define FRCC_FREQUENCY          (float)8000000.0    ///< Internal FRC Oscillator frequency in [Hz]
#define CPU_FREQUENCY           (float)200000000.0  ///< Default CPU frequency in [Hz]

// ADC Reference and Resolution Settings    
#define ADC_REFERENCE           (float)3.300 ///< ADC reference voltage in [V]
#define ADC_RESOLUTION          (float)12.00 ///< ADC resolution in [bit]

// ADC Reference and Resolution Settings    
#define DAC_CLOCK_FREQUENCY     (float)500000000.0  ///< DAC clock frequency in [Hz]
#define DAC_REFERENCE           (float)3.300 ///< DAC reference voltage in [V] (usually AVDD)
#define DAC_RESOLUTION          (float)12.00 ///< DAC resolution in [bit] DA02 taken from data sheet

#define DAC_MINIMUM             (float)0.165 ///< DAC minimum output voltage in [V]
#define DAC_MAXIMUM             (float)3.135 ///< DAC maximum output voltage in [V]
#define DAC_TRANSITION_TIME     (float)340.0e-9 ///< PDM DAC ramp generator transition time setting DA09 from data sheet in [s]
#define DAC_STEADY_STATE_TIME   (float)550.0e-9 ///< PDM DAC ramp generator steady-stte time setting DA10 from data sheet in [s]
#define DAC_LEADING_EDGE_PERIOD (float)120.0e-9 ///< DACx Leading-Edge Blanking in [s]

/** @} */ // end of group device-abstraction-settings

/**************************************************************************************************
 * @addtogroup device-abstraction-macros
 * @{
 * @brief Conversion macros of fundamental microcontroller device settings
 * 
 * @details
 * This section is used to convert device specific parameters like ADC reference and
 * resolution, main execution clock frequency and peripheral time base settings, declared 
 * in physical quantities, into binary (integer) numbers to be written to variables and SFRs.
 **************************************************************************************************/
#define ADC_VALUE_MAX           (uint_t)((0x00000001 << (uint16_t)ADC_RESOLUTION) - 1.0f) // DO NOT CHANGE
#define DAC_VALUE_MAX           (uint_t)((0x00000001 << (uint16_t)ADC_RESOLUTION) - 1.0f) // DO NOT CHANGE
#define ADC_GRANULARITY         (float)(ADC_REFERENCE / (float)(ADC_VALUE_MAX + 1U)) ///< ADC granularity in [V/tick]
#define DAC_GRANULARITY         (float)(DAC_REFERENCE / (float)(DAC_VALUE_MAX + 1U)) ///< DAC granularity in [V/tick]
#define HRPWM_CLOCK_PERIOD      (float)(1.0f / HRPWM_CLOCK_FREQUENCY) ///< High Resolution PWM Clock Period in [sec]
#define LRPWM_CLOCK_PERIOD      (float)(1.0f / LRPWM_CLOCK_FREQUENCY) ///< Low Resolution PWM Clock Period in [sec]
#define DAC_CLOCK_PERIOD        (float)(2.0f / DAC_CLOCK_FREQUENCY) ///< DAC Clock Period in [sec]

#define DAC_MIN                 (uint_t)(DAC_MINIMUM / DAC_GRANULARITY) ///< Integer value of minimum DAC reference  
#define DAC_MAX                 (uint_t)(DAC_MAXIMUM / DAC_GRANULARITY) ///< Integer value of maximum DAC reference 
#define DAC_TMODTIME            (uint_t)((DAC_TRANSITION_TIME / DAC_CLOCK_FREQUENCY) / 2.0f) ///< Integer value of transition time period based on most recent auxiliary clock settings
#define DAC_SSTIME              (uint_t)((DAC_STEADY_STATE_TIME / DAC_CLOCK_FREQUENCY) / 2.0f) ///< Integer value of Steady-State time period based on most recent auxiliary clock settings
#define DAC_TMCB                (uint_t)((DAC_LEADING_EDGE_PERIOD / DAC_CLOCK_FREQUENCY) / 2.0f) ///< Integer value of Steady-State time period based on most recent auxiliary clock settings

/** @} */ // end of group device-abstraction-macros

#ifndef __P33A_MATCH
    #error "selected device not supported by target device abstraction layer libraries"
#endif

#endif	/* P33A_DEVICE_IDENTIFIER_MACROS_H */

// __________________________
// end of file
