/* 
 * @file    core_p33a.h
 * @author  M91406
 * @date    August 1, 2025, 12:45 PM
 */

#ifndef CORE_P33A_H
#define	CORE_P33A_H

#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include "exth/p33a_devices.h"

#define WORD_SIZE 32U
#define __FPU_PRESENT   1

#if defined (__GNUC__)
    #define __ASM    __asm  ///< asm keyword for GNU Compiler
    #define __INLINE inline ///< inline keyword for GNU Compiler
#endif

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

// PWM/ADC Clock Settings   
#if defined (__P33A_PEGASUS__)
  #define HRPWM_CLOCK_FREQUENCY (float)12.8e+9  ///< PWM Clock Frequency in [Hz]
  #define LRPWM_CLOCK_FREQUENCY (float)800.0e+6 ///< PWM Clock Frequency in [Hz]
#elif defined (__P33A_PERSEUS__)
  #define HRPWM_CLOCK_FREQUENCY (float)400.0e+6 ///< PWM Clock Frequency in [Hz]
  #define LRPWM_CLOCK_FREQUENCY (float)400.0e+6 ///< PWM Clock Frequency in [Hz]
#endif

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
#define ADC_VALUE_MAX           (uint_t)((0x00000001 << (uint16_t)ADC_RESOLUTION) - 1.0) // DO NOT CHANGE
#define DAC_VALUE_MAX           (uint_t)((0x00000001 << (uint16_t)ADC_RESOLUTION) - 1.0) // DO NOT CHANGE
#define ADC_GRANULARITY         (float)(ADC_REFERENCE / (float)(ADC_VALUE_MAX + 1U)) ///< ADC granularity in [V/tick]
#define DAC_GRANULARITY         (float)(DAC_REFERENCE / (float)(DAC_VALUE_MAX + 1U)) ///< DAC granularity in [V/tick]
#define HRPWM_CLOCK_PERIOD      (float)(1.0 / HRPWM_CLOCK_FREQUENCY) ///< High Resolution PWM Clock Period in [sec]
#define LRPWM_CLOCK_PERIOD      (float)(1.0 / LRPWM_CLOCK_FREQUENCY) ///< Low Resolution PWM Clock Period in [sec]
#define DAC_CLOCK_PERIOD        (float)(2.0 / DAC_CLOCK_FREQUENCY) ///< DAC Clock Period in [sec]

#define DAC_MIN                 (uint_t)(DAC_MINIMUM / DAC_GRANULARITY) ///< Integer value of minimum DAC reference  
#define DAC_MAX                 (uint_t)(DAC_MAXIMUM / DAC_GRANULARITY) ///< Integer value of maximum DAC reference 
#define DAC_TMODTIME            (uint_t)((DAC_TRANSITION_TIME / DAC_CLOCK_FREQUENCY) / 2.0) ///< Integer value of transition time period based on most recent auxiliary clock settings
#define DAC_SSTIME              (uint_t)((DAC_STEADY_STATE_TIME / DAC_CLOCK_FREQUENCY) / 2.0) ///< Integer value of Steady-State time period based on most recent auxiliary clock settings
#define DAC_TMCB                (uint_t)((DAC_LEADING_EDGE_PERIOD / DAC_CLOCK_FREQUENCY) / 2.0) ///< Integer value of Steady-State time period based on most recent auxiliary clock settings

/** @} */ // end of group device-abstraction-macros



#endif	/* CORE_P33A_H */

// _____________________________________
// end of file

