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
 * @file    p33_adcan-f.h
 * @see     p33_adcan.h, p33_adcan-d.h
 * @author  M91406
 * @brief   Analog input register flag enumerations declarations
 * @date    July 24, 2023
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_ADCAN_SFR_FLAGS_H
#define	P33A_ADCAN_SFR_FLAGS_H

#include <xc.h>

enum P33A_ADCAN_TRGSRC_e {

    ADCAN_TRGSRC_ADTRG31    = 0b11111,  ///< External ADC trigger 31 (PPS Input)
    ADCAN_TRGSRC_PTG        = 0b11110,  ///< Programmable Trigger Generator
    #ifdef CLC2CON
    ADCAN_TRGSRC_CLC2       = 0b11101,  ///< Configurable Logic Cell #2
    #endif
    #ifdef CLC1CON
    ADCAN_TRGSRC_CLC1       = 0b11100,  ///< Configurable Logic Cell #1
    #endif
    #if defined (CCP9CON1)
    ADCAN_TRGSRC_CCP9OUT    = 0b11011,  ///< Input Capture/Output Compare #9
    #endif
    #if defined (CCP7CON1)
    ADCAN_TRGSRC_CCP7OUT    = 0b11010,  ///< Input Capture/Output Compare #7
    #endif
    #if defined (CCP5CON1)
    ADCAN_TRGSRC_CCP5OUT    = 0b11000,  ///< Input Capture/Output Compare #5
    #endif
    #if defined (CCP4CON1)
    ADCAN_TRGSRC_CCP4OUT    = 0b10111,  ///< Input Capture/Output Compare #4
    #endif
    #if defined (CCP3CON1)
    ADCAN_TRGSRC_CCP3OUT    = 0b10110,  ///< Input Capture/Output Compare #3
    #endif
    #if defined (CCP2CON1)
    ADCAN_TRGSRC_CCP2OUT    = 0b10101,  ///< Input Capture/Output Compare #2
    #endif
    #if defined (CCP1CON1)
    ADCAN_TRGSRC_CCP1OUT    = 0b10100,  ///< Input Capture/Output Compare #1
    #endif
    #if defined (CLC4CON)
    ADCAN_TRGSRC_CLC4       = 0b10010,  ///< Combinatorial Logic Cell #4
    #endif
    #if defined (CLC3CON)
    ADCAN_TRGSRC_CLC3       = 0b10001,  ///< Combinatorial Logic Cell #3
    #endif
    #if defined (CCP9CON)
    ADCAN_TRGSRC_CCP9TRG    = 0b10000,  ///< CCP9 Trigger Output
    #endif
    #if defined (CCP4CON)
    ADCAN_TRGSRC_CCP4TRG    = 0b01111,  ///< CCP4 Trigger Output
    #endif
    #if defined (CCP3CON)
    ADCAN_TRGSRC_CCP3TRG    = 0b01110,  ///< CCP3 Trigger Output
    #endif
    #if defined (CCP2CON)
    ADCAN_TRGSRC_CCP2TRG    = 0b01101,  ///< CCP2 Trigger Output
    #endif
    #if defined (CCP1CON)
    ADCAN_TRGSRC_CCP1TRG    = 0b01100,  ///< CCP1 Trigger Output
    #endif
    #if defined (PG4CON)
    ADCAN_TRGSRC_PWM4_TRG2  = 0b01011,  ///< PWM4 Trigger 2
    ADCAN_TRGSRC_PWM4_TRG1  = 0b01010,  ///< PWM4 Trigger 1
    #endif
    #if defined (PG3CON)
    ADCAN_TRGSRC_PWM3_TRG2  = 0b01001,  ///< PWM3 Trigger 2
    ADCAN_TRGSRC_PWM3_TRG1  = 0b01000,  ///< PWM3 Trigger 1
    #endif
    #if defined (PG2CON)
    ADCAN_TRGSRC_PWM2_TRG2  = 0b00111,  ///< PWM2 Trigger 2
    ADCAN_TRGSRC_PWM2_TRG1  = 0b00110,  ///< PWM2 Trigger 1
    #endif
    #if defined (PG1CON)
    ADCAN_TRGSRC_PWM1_TRG2  = 0b00101,  ///< PWM1 Trigger 2
    ADCAN_TRGSRC_PWM1_TRG1  = 0b00100,  ///< PWM1 Trigger 1
    #endif
    ADCAN_TRGSRC_RPTCNT_TRG = 0b00011,  ///< Conversion repeat timer trigger
    ADCAN_TRGSRC_COMSW_TRG  = 0b00001,  ///< Common Software Trigger
    ADCAN_TRGSRC_NO_TRIGGER = 0b00000   ///< No trigger is enabled
            
};
typedef enum P33A_ADCAN_TRGSRC_e P33A_ADCAN_TRGSRC_t;


#endif	/* End of P33A_ADCAN_SFR_FLAGS_H */

// _______________________
// end of file
