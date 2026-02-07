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
 * @file    p33a_adcan-d.h
 * @see     p33a_adcan.h, p33a_adcan-f.h
 * @author  A71596
 * @brief   Analog input declaration data type declarations
 * @date    April 4, 2023
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_ADCAN_SFR_DECLARATIONS_H
#define	P33A_ADCAN_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_devices.h" // include SMPS device family abstraction declarations
#include "p33a_pinmap.h" // include generic GPIO data type declaration header file
#include "p33a_adcan-f.h" // include ADC input channel register falgs header file

/*********************************************************************************
 * @brief   ADC input channel instance pointer array
 * @details
 *  The availability of ADC input channels are depending on device type, 
 *  package size and pin-out. The p33_AdcAn_Handles array lists the pointers
 *  to the available ADC input channels of each ADC core. Unavailable ADC
 *  input channels will return NULL.
 * 
 *  To identify if a certain ADC input channel of a certain ADC core exists,
 *  use function p33_AdcAnInstance_Exists(adcCore, adcAnInput)
 * 
 * @see p33_AdcAnInstance_Exists
 * @see p33_AdcAnInstance_GetHandle
 * 
 **********************************************************************************/
#if defined (__P33A_PERSEUS__) || defined (__P33A_PEGASUS__)
    #if defined (__P33A_PERSEUS__)
        static const volatile uint32_t* __attribute__((used)) p33_AdcAn_Handles[P33A_ADCORE_COUNT][32] = {
    #elif defined (__P33A_PEGASUS__)
        static const volatile uint32_t* __attribute__((used)) p33_AdcAn_Handles[P33A_ADCORE_COUNT][64] = {
    #else 
         #pragma message "-- error: selected device not supported by ADCAN module peripheral register abstraction layer libraries"   
    #endif
        #if defined (AD1CON)
        {
            #ifdef AD1CH0CON 
                &AD1CH0CON,
            #elif defined(AD1CH0CON1) 
                &AD1CH0CON1, &AD1CH0CON2,
            #else
                NULL,       
            #endif
            #ifdef AD1CH1CON
            &AD1CH1CON,
            #elif defined(AD1CH1CON1) 
            &AD1CH1CON1, &AD1CH1CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH2CON
                &AD1CH2CON,
            #elif defined(AD1CH2CON1) 
            &AD1CH2CON1, &AD1CH2CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH3CON
                &AD1CH3CON,
            #elif defined(AD1CH3CON1) 
            &AD1CH3CON1, &AD1CH3CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH4CON
                &AD1CH4CON,
            #elif defined(AD1CH4CON1) 
            &AD1CH4CON1, &AD1CH4CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH5CON
                &AD1CH5CON,
            #elif defined(AD1CH5CON1) 
            &AD1CH5CON1, &AD1CH5CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH6CON
                &AD1CH6CON,
            #elif defined(AD1CH6CON1) 
                &AD1CH6CON1, &AD1CH6CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH7CON
                &AD1CH7CON,
            #elif defined(AD1CH7CON1) 
                &AD1CH7CON1, &AD1CH7CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH8CON
                &AD1CH8CON,
            #elif defined(AD1CH8CON1) 
                &AD1CH8CON1, &AD1CH8CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH9CON
                &AD1CH9CON,
            #elif defined(AD1CH9CON1) 
                &AD1CH9CON1, &AD1CH9CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH10CON
                &AD1CH10CON,
            #elif defined(AD1CH10CON1) 
                &AD1CH10CON1, &AD1CH10CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH11CON
                &AD1CH11CON,
            #elif defined(AD1CH11CON1) 
                &AD1CH11CON1, &AD1CH11CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH12CON
                &AD1CH12CON,
            #elif defined(AD1CH12CON1) 
                &AD1CH12CON1, &AD1CH12CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH13CON
                &AD1CH13CON,
            #elif defined(AD1CH13CON1) 
                &AD1CH13CON1, &AD1CH13CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH14CON
                &AD1CH14CON,
            #elif defined(AD1CH14CON1) 
                &AD1CH14CON1, &AD1CH14CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH15CON
                &AD1CH15CON,
            #elif defined(AD1CH15CON1) 
                &AD1CH15CON1, &AD1CH15CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH16CON
                &AD1CH16CON,
            #elif defined(AD1CH16CON1) 
                &AD1CH16CON1, &AD1CH16CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH17CON
                &AD1CH17CON,
            #elif defined(AD1CH17CON1) 
                &AD1CH17CON1, &AD1CH17CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH18CON
                &AD1CH18CON,
            #elif defined(AD1CH18CON1) 
                &AD1CH18CON1, &AD1CH18CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH19CON
                &AD1CH19CON,
            #elif defined(AD1CH19CON1) 
                &AD1CH19CON1, &AD1CH19CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH20CON
                &AD1CH20CON,
            #elif defined(AD1CH20CON1) 
                &AD1CH20CON1, &AD1CH20CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH21CON
                &AD1CH21CON,
            #elif defined(AD1CH21CON1) 
                &AD1CH21CON1, &AD1CH21CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH22CON
                &AD1CH22CON,
            #elif defined(AD1CH22CON1) 
                &AD1CH22CON1, &AD1CH22CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH23CON
                &AD1CH23CON,
            #elif defined(AD1CH23CON1) 
                &AD1CH23CON1, &AD1CH23CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH24CON
                &AD1CH24CON,
            #elif defined(AD1CH24CON1) 
                &AD1CH24CON1, &AD1CH24CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH25CON
                &AD1CH25CON,
            #elif defined(AD1CH25CON1) 
                &AD1CH25CON1, &AD1CH25CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH26CON
                &AD1CH26CON,
            #elif defined(AD1CH26CON1) 
                &AD1CH26CON1, &AD1CH26CON2,            
            #else
                NULL,
            #endif
            #ifdef AD1CH27CON
                &AD1CH27CON,
            #elif defined(AD1CH27CON1) 
                &AD1CH27CON1, &AD1CH27CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH28CON
                &AD1CH28CON,
            #elif defined(AD1CH28CON1) 
                &AD1CH28CON1, &AD1CH28CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH29CON
                &AD1CH29CON,
            #elif defined(AD1CH29CON1) 
                &AD1CH29CON1, &AD1CH29CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH30CON
                &AD1CH30CON,
            #elif defined(AD1CH30CON1) 
                &AD1CH30CON1, &AD1CH30CON2,
            #else
                NULL,
            #endif
            #ifdef AD1CH31CON
                &AD1CH31CON,
            #elif defined(AD1CH31CON1) 
                &AD1CH31CON1, &AD1CH31CON2,
            #else
                NULL,
            #endif
        }
        #endif
        #if defined (AD2CON)
        ,
        {
            #ifdef AD2CH0CON 
                &AD2CH0CON,
            #elif defined(AD2CH0CON1) 
                &AD2CH0CON1, &AD2CH0CON2,
            #else
                NULL,       
            #endif
            #ifdef AD2CH1CON
            &AD2CH1CON,
            #elif defined(AD2CH1CON1) 
            &AD2CH1CON1, &AD2CH1CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH2CON
                &AD2CH2CON,
            #elif defined(AD2CH2CON1) 
            &AD2CH2CON1, &AD2CH2CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH3CON
                &AD2CH3CON,
            #elif defined(AD2CH3CON1) 
            &AD2CH3CON1, &AD2CH3CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH4CON
                &AD2CH4CON,
            #elif defined(AD2CH4CON1) 
            &AD2CH4CON1, &AD2CH4CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH5CON
                &AD2CH5CON,
            #elif defined(AD2CH5CON1) 
            &AD2CH5CON1, &AD2CH5CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH6CON
                &AD2CH6CON,
            #elif defined(AD2CH6CON1) 
                &AD2CH6CON1, &AD2CH6CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH7CON
                &AD2CH7CON,
            #elif defined(AD2CH7CON1) 
                &AD2CH7CON1, &AD2CH7CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH8CON
                &AD2CH8CON,
            #elif defined(AD2CH8CON1) 
                &AD2CH8CON1, &AD2CH8CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH9CON
                &AD2CH9CON,
            #elif defined(AD2CH9CON1) 
                &AD2CH9CON1, &AD2CH9CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH10CON
                &AD2CH10CON,
            #elif defined(AD2CH10CON1) 
                &AD2CH10CON1, &AD2CH10CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH11CON
                &AD2CH11CON,
            #elif defined(AD2CH11CON1) 
                &AD2CH11CON1, &AD2CH11CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH12CON
                &AD2CH12CON,
            #elif defined(AD2CH12CON1) 
                &AD2CH12CON1, &AD2CH12CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH13CON
                &AD2CH13CON,
            #elif defined(AD2CH13CON1) 
                &AD2CH13CON1, &AD2CH13CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH14CON
                &AD2CH14CON,
            #elif defined(AD2CH14CON1) 
                &AD2CH14CON1, &AD2CH14CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH15CON
                &AD2CH15CON,
            #elif defined(AD2CH15CON1) 
                &AD2CH15CON1, &AD2CH15CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH16CON
                &AD2CH16CON,
            #elif defined(AD2CH16CON1) 
                &AD2CH16CON1, &AD2CH16CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH17CON
                &AD2CH17CON,
            #elif defined(AD2CH17CON1) 
                &AD2CH17CON1, &AD2CH17CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH18CON
                &AD2CH18CON,
            #elif defined(AD2CH18CON1) 
                &AD2CH18CON1, &AD2CH18CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH19CON
                &AD2CH19CON,
            #elif defined(AD2CH19CON1) 
                &AD2CH19CON1, &AD2CH19CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH20CON
                &AD2CH20CON,
            #elif defined(AD2CH20CON1) 
                &AD2CH20CON1, &AD2CH20CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH21CON
                &AD2CH21CON,
            #elif defined(AD2CH21CON1) 
                &AD2CH21CON1, &AD2CH21CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH22CON
                &AD2CH22CON,
            #elif defined(AD2CH22CON1) 
                &AD2CH22CON1, &AD2CH22CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH23CON
                &AD2CH23CON,
            #elif defined(AD2CH23CON1) 
                &AD2CH23CON1, &AD2CH23CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH24CON
                &AD2CH24CON,
            #elif defined(AD2CH24CON1) 
                &AD2CH24CON1, &AD2CH24CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH25CON
                &AD2CH25CON,
            #elif defined(AD2CH25CON1) 
                &AD2CH25CON1, &AD2CH25CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH26CON
                &AD2CH26CON,
            #elif defined(AD2CH26CON1) 
                &AD2CH26CON1, &AD2CH26CON2,            
            #else
                NULL,
            #endif
            #ifdef AD2CH27CON
                &AD2CH27CON,
            #elif defined(AD2CH27CON1) 
                &AD2CH27CON1, &AD2CH27CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH28CON
                &AD2CH28CON,
            #elif defined(AD2CH28CON1) 
                &AD2CH28CON1, &AD2CH28CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH29CON
                &AD2CH29CON,
            #elif defined(AD2CH29CON1) 
                &AD2CH29CON1, &AD2CH29CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH30CON
                &AD2CH30CON,
            #elif defined(AD2CH30CON1) 
                &AD2CH30CON1, &AD2CH30CON2,
            #else
                NULL,
            #endif
            #ifdef AD2CH31CON
                &AD2CH31CON,
            #elif defined(AD2CH31CON1) 
                &AD2CH31CON1, &AD2CH31CON2,
            #else
                NULL,
            #endif
        }
        #endif
        #if defined (AD3CON)
        ,
        {
            #ifdef AD3CH0CON 
                &AD3CH0CON,
            #elif defined(AD3CH0CON1) 
                &AD3CH0CON1, &AD3CH0CON2,
            #else
                NULL,       
            #endif
            #ifdef AD3CH1CON
            &AD3CH1CON,
            #elif defined(AD3CH1CON1) 
            &AD3CH1CON1, &AD3CH1CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH2CON
                &AD3CH2CON,
            #elif defined(AD3CH2CON1) 
            &AD3CH2CON1, &AD3CH2CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH3CON
                &AD3CH3CON,
            #elif defined(AD3CH3CON1) 
            &AD3CH3CON1, &AD3CH3CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH4CON
                &AD3CH4CON,
            #elif defined(AD3CH4CON1) 
            &AD3CH4CON1, &AD3CH4CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH5CON
                &AD3CH5CON,
            #elif defined(AD3CH5CON1) 
            &AD3CH5CON1, &AD3CH5CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH6CON
                &AD3CH6CON,
            #elif defined(AD3CH6CON1) 
                &AD3CH6CON1, &AD3CH6CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH7CON
                &AD3CH7CON,
            #elif defined(AD3CH7CON1) 
                &AD3CH7CON1, &AD3CH7CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH8CON
                &AD3CH8CON,
            #elif defined(AD3CH8CON1) 
                &AD3CH8CON1, &AD3CH8CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH9CON
                &AD3CH9CON,
            #elif defined(AD3CH9CON1) 
                &AD3CH9CON1, &AD3CH9CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH10CON
                &AD3CH10CON,
            #elif defined(AD3CH10CON1) 
                &AD3CH10CON1, &AD3CH10CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH11CON
                &AD3CH11CON,
            #elif defined(AD3CH11CON1) 
                &AD3CH11CON1, &AD3CH11CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH12CON
                &AD3CH12CON,
            #elif defined(AD3CH12CON1) 
                &AD3CH12CON1, &AD3CH12CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH13CON
                &AD3CH13CON,
            #elif defined(AD3CH13CON1) 
                &AD3CH13CON1, &AD3CH13CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH14CON
                &AD3CH14CON,
            #elif defined(AD3CH14CON1) 
                &AD3CH14CON1, &AD3CH14CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH15CON
                &AD3CH15CON,
            #elif defined(AD3CH15CON1) 
                &AD3CH15CON1, &AD3CH15CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH16CON
                &AD3CH16CON,
            #elif defined(AD3CH16CON1) 
                &AD3CH16CON1, &AD3CH16CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH17CON
                &AD3CH17CON,
            #elif defined(AD3CH17CON1) 
                &AD3CH17CON1, &AD3CH17CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH18CON
                &AD3CH18CON,
            #elif defined(AD3CH18CON1) 
                &AD3CH18CON1, &AD3CH18CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH19CON
                &AD3CH19CON,
            #elif defined(AD3CH19CON1) 
                &AD3CH19CON1, &AD3CH19CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH20CON
                &AD3CH20CON,
            #elif defined(AD3CH20CON1) 
                &AD3CH20CON1, &AD3CH20CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH21CON
                &AD3CH21CON,
            #elif defined(AD3CH21CON1) 
                &AD3CH21CON1, &AD3CH21CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH22CON
                &AD3CH22CON,
            #elif defined(AD3CH22CON1) 
                &AD3CH22CON1, &AD3CH22CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH23CON
                &AD3CH23CON,
            #elif defined(AD3CH23CON1) 
                &AD3CH23CON1, &AD3CH23CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH24CON
                &AD3CH24CON,
            #elif defined(AD3CH24CON1) 
                &AD3CH24CON1, &AD3CH24CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH25CON
                &AD3CH25CON,
            #elif defined(AD3CH25CON1) 
                &AD3CH25CON1, &AD3CH25CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH26CON
                &AD3CH26CON,
            #elif defined(AD3CH26CON1) 
                &AD3CH26CON1, &AD3CH26CON2,            
            #else
                NULL,
            #endif
            #ifdef AD3CH27CON
                &AD3CH27CON,
            #elif defined(AD3CH27CON1) 
                &AD3CH27CON1, &AD3CH27CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH28CON
                &AD3CH28CON,
            #elif defined(AD3CH28CON1) 
                &AD3CH28CON1, &AD3CH28CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH29CON
                &AD3CH29CON,
            #elif defined(AD3CH29CON1) 
                &AD3CH29CON1, &AD3CH29CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH30CON
                &AD3CH30CON,
            #elif defined(AD3CH30CON1) 
                &AD3CH30CON1, &AD3CH30CON2,
            #else
                NULL,
            #endif
            #ifdef AD3CH31CON
                &AD3CH31CON,
            #elif defined(AD3CH31CON1) 
                &AD3CH31CON1, &AD3CH31CON2,
            #else
                NULL,
            #endif
        }
        #endif
        #if defined (AD4CON)
        ,
        {
            #ifdef AD4CH0CON 
                &AD4CH0CON,
            #elif defined(AD4CH0CON1) 
                &AD4CH0CON1, &AD4CH0CON2,
            #else
                NULL,       
            #endif
            #ifdef AD4CH1CON
            &AD4CH1CON,
            #elif defined(AD4CH1CON1) 
            &AD4CH1CON1, &AD4CH1CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH2CON
                &AD4CH2CON,
            #elif defined(AD4CH2CON1) 
            &AD4CH2CON1, &AD4CH2CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH3CON
                &AD4CH3CON,
            #elif defined(AD4CH3CON1) 
            &AD4CH3CON1, &AD4CH3CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH4CON
                &AD4CH4CON,
            #elif defined(AD4CH4CON1) 
            &AD4CH4CON1, &AD4CH4CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH5CON
                &AD4CH5CON,
            #elif defined(AD4CH5CON1) 
            &AD4CH5CON1, &AD4CH5CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH6CON
                &AD4CH6CON,
            #elif defined(AD4CH6CON1) 
                &AD4CH6CON1, &AD4CH6CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH7CON
                &AD4CH7CON,
            #elif defined(AD4CH7CON1) 
                &AD4CH7CON1, &AD4CH7CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH8CON
                &AD4CH8CON,
            #elif defined(AD4CH8CON1) 
                &AD4CH8CON1, &AD4CH8CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH9CON
                &AD4CH9CON,
            #elif defined(AD4CH9CON1) 
                &AD4CH9CON1, &AD4CH9CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH10CON
                &AD4CH10CON,
            #elif defined(AD4CH10CON1) 
                &AD4CH10CON1, &AD4CH10CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH11CON
                &AD4CH11CON,
            #elif defined(AD4CH11CON1) 
                &AD4CH11CON1, &AD4CH11CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH12CON
                &AD4CH12CON,
            #elif defined(AD4CH12CON1) 
                &AD4CH12CON1, &AD4CH12CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH13CON
                &AD4CH13CON,
            #elif defined(AD4CH13CON1) 
                &AD4CH13CON1, &AD4CH13CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH14CON
                &AD4CH14CON,
            #elif defined(AD4CH14CON1) 
                &AD4CH14CON1, &AD4CH14CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH15CON
                &AD4CH15CON,
            #elif defined(AD4CH15CON1) 
                &AD4CH15CON1, &AD4CH15CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH16CON
                &AD4CH16CON,
            #elif defined(AD4CH16CON1) 
                &AD4CH16CON1, &AD4CH16CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH17CON
                &AD4CH17CON,
            #elif defined(AD4CH17CON1) 
                &AD4CH17CON1, &AD4CH17CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH18CON
                &AD4CH18CON,
            #elif defined(AD4CH18CON1) 
                &AD4CH18CON1, &AD4CH18CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH19CON
                &AD4CH19CON,
            #elif defined(AD4CH19CON1) 
                &AD4CH19CON1, &AD4CH19CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH20CON
                &AD4CH20CON,
            #elif defined(AD4CH20CON1) 
                &AD4CH20CON1, &AD4CH20CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH21CON
                &AD4CH21CON,
            #elif defined(AD4CH21CON1) 
                &AD4CH21CON1, &AD4CH21CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH22CON
                &AD4CH22CON,
            #elif defined(AD4CH22CON1) 
                &AD4CH22CON1, &AD4CH22CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH23CON
                &AD4CH23CON,
            #elif defined(AD4CH23CON1) 
                &AD4CH23CON1, &AD4CH23CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH24CON
                &AD4CH24CON,
            #elif defined(AD4CH24CON1) 
                &AD4CH24CON1, &AD4CH24CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH25CON
                &AD4CH25CON,
            #elif defined(AD4CH25CON1) 
                &AD4CH25CON1, &AD4CH25CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH26CON
                &AD4CH26CON,
            #elif defined(AD4CH26CON1) 
                &AD4CH26CON1, &AD4CH26CON2,            
            #else
                NULL,
            #endif
            #ifdef AD4CH27CON
                &AD4CH27CON,
            #elif defined(AD4CH27CON1) 
                &AD4CH27CON1, &AD4CH27CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH28CON
                &AD4CH28CON,
            #elif defined(AD4CH28CON1) 
                &AD4CH28CON1, &AD4CH28CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH29CON
                &AD4CH29CON,
            #elif defined(AD4CH29CON1) 
                &AD4CH29CON1, &AD4CH29CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH30CON
                &AD4CH30CON,
            #elif defined(AD4CH30CON1) 
                &AD4CH30CON1, &AD4CH30CON2,
            #else
                NULL,
            #endif
            #ifdef AD4CH31CON
                &AD4CH31CON,
            #elif defined(AD4CH31CON1) 
                &AD4CH31CON1, &AD4CH31CON2,
            #else
                NULL,
            #endif
        }
        #endif
        #if defined (AD5CON)
        ,
        {
            #ifdef AD5CH0CON 
                &AD5CH0CON,
            #elif defined(AD5CH0CON1) 
                &AD5CH0CON1, &AD5CH0CON2,
            #else
                NULL,       
            #endif
            #ifdef AD5CH1CON
            &AD5CH1CON,
            #elif defined(AD5CH1CON1) 
            &AD5CH1CON1, &AD5CH1CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH2CON
                &AD5CH2CON,
            #elif defined(AD5CH2CON1) 
            &AD5CH2CON1, &AD5CH2CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH3CON
                &AD5CH3CON,
            #elif defined(AD5CH3CON1) 
            &AD5CH3CON1, &AD5CH3CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH4CON
                &AD5CH4CON,
            #elif defined(AD5CH4CON1) 
            &AD5CH4CON1, &AD5CH4CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH5CON
                &AD5CH5CON,
            #elif defined(AD5CH5CON1) 
            &AD5CH5CON1, &AD5CH5CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH6CON
                &AD5CH6CON,
            #elif defined(AD5CH6CON1) 
                &AD5CH6CON1, &AD5CH6CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH7CON
                &AD5CH7CON,
            #elif defined(AD5CH7CON1) 
                &AD5CH7CON1, &AD5CH7CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH8CON
                &AD5CH8CON,
            #elif defined(AD5CH8CON1) 
                &AD5CH8CON1, &AD5CH8CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH9CON
                &AD5CH9CON,
            #elif defined(AD5CH9CON1) 
                &AD5CH9CON1, &AD5CH9CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH10CON
                &AD5CH10CON,
            #elif defined(AD5CH10CON1) 
                &AD5CH10CON1, &AD5CH10CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH11CON
                &AD5CH11CON,
            #elif defined(AD5CH11CON1) 
                &AD5CH11CON1, &AD5CH11CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH12CON
                &AD5CH12CON,
            #elif defined(AD5CH12CON1) 
                &AD5CH12CON1, &AD5CH12CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH13CON
                &AD5CH13CON,
            #elif defined(AD5CH13CON1) 
                &AD5CH13CON1, &AD5CH13CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH14CON
                &AD5CH14CON,
            #elif defined(AD5CH14CON1) 
                &AD5CH14CON1, &AD5CH14CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH15CON
                &AD5CH15CON,
            #elif defined(AD5CH15CON1) 
                &AD5CH15CON1, &AD5CH15CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH16CON
                &AD5CH16CON,
            #elif defined(AD5CH16CON1) 
                &AD5CH16CON1, &AD5CH16CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH17CON
                &AD5CH17CON,
            #elif defined(AD5CH17CON1) 
                &AD5CH17CON1, &AD5CH17CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH18CON
                &AD5CH18CON,
            #elif defined(AD5CH18CON1) 
                &AD5CH18CON1, &AD5CH18CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH19CON
                &AD5CH19CON,
            #elif defined(AD5CH19CON1) 
                &AD5CH19CON1, &AD5CH19CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH20CON
                &AD5CH20CON,
            #elif defined(AD5CH20CON1) 
                &AD5CH20CON1, &AD5CH20CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH21CON
                &AD5CH21CON,
            #elif defined(AD5CH21CON1) 
                &AD5CH21CON1, &AD5CH21CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH22CON
                &AD5CH22CON,
            #elif defined(AD5CH22CON1) 
                &AD5CH22CON1, &AD5CH22CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH23CON
                &AD5CH23CON,
            #elif defined(AD5CH23CON1) 
                &AD5CH23CON1, &AD5CH23CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH24CON
                &AD5CH24CON,
            #elif defined(AD5CH24CON1) 
                &AD5CH24CON1, &AD5CH24CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH25CON
                &AD5CH25CON,
            #elif defined(AD5CH25CON1) 
                &AD5CH25CON1, &AD5CH25CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH26CON
                &AD5CH26CON,
            #elif defined(AD5CH26CON1) 
                &AD5CH26CON1, &AD5CH26CON2,            
            #else
                NULL,
            #endif
            #ifdef AD5CH27CON
                &AD5CH27CON,
            #elif defined(AD5CH27CON1) 
                &AD5CH27CON1, &AD5CH27CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH28CON
                &AD5CH28CON,
            #elif defined(AD5CH28CON1) 
                &AD5CH28CON1, &AD5CH28CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH29CON
                &AD5CH29CON,
            #elif defined(AD5CH29CON1) 
                &AD5CH29CON1, &AD5CH29CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH30CON
                &AD5CH30CON,
            #elif defined(AD5CH30CON1) 
                &AD5CH30CON1, &AD5CH30CON2,
            #else
                NULL,
            #endif
            #ifdef AD5CH31CON
                &AD5CH31CON,
            #elif defined(AD5CH31CON1) 
                &AD5CH31CON1, &AD5CH31CON2,
            #else
                NULL,
            #endif
        }
        #endif
        #if defined (AD6CON)
        ,
        {
            #ifdef AD6CH0CON 
                &AD6CH0CON,
            #elif defined(AD6CH0CON1) 
                &AD6CH0CON1, &AD6CH0CON2,
            #else
                NULL,       
            #endif
            #ifdef AD6CH1CON
            &AD6CH1CON,
            #elif defined(AD6CH1CON1) 
            &AD6CH1CON1, &AD6CH1CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH2CON
                &AD6CH2CON,
            #elif defined(AD6CH2CON1) 
            &AD6CH2CON1, &AD6CH2CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH3CON
                &AD6CH3CON,
            #elif defined(AD6CH3CON1) 
            &AD6CH3CON1, &AD6CH3CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH4CON
                &AD6CH4CON,
            #elif defined(AD6CH4CON1) 
            &AD6CH4CON1, &AD6CH4CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH5CON
                &AD6CH5CON,
            #elif defined(AD6CH5CON1) 
            &AD6CH5CON1, &AD6CH5CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH6CON
                &AD6CH6CON,
            #elif defined(AD6CH6CON1) 
                &AD6CH6CON1, &AD6CH6CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH7CON
                &AD6CH7CON,
            #elif defined(AD6CH7CON1) 
                &AD6CH7CON1, &AD6CH7CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH8CON
                &AD6CH8CON,
            #elif defined(AD6CH8CON1) 
                &AD6CH8CON1, &AD6CH8CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH9CON
                &AD6CH9CON,
            #elif defined(AD6CH9CON1) 
                &AD6CH9CON1, &AD6CH9CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH10CON
                &AD6CH10CON,
            #elif defined(AD6CH10CON1) 
                &AD6CH10CON1, &AD6CH10CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH11CON
                &AD6CH11CON,
            #elif defined(AD6CH11CON1) 
                &AD6CH11CON1, &AD6CH11CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH12CON
                &AD6CH12CON,
            #elif defined(AD6CH12CON1) 
                &AD6CH12CON1, &AD6CH12CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH13CON
                &AD6CH13CON,
            #elif defined(AD6CH13CON1) 
                &AD6CH13CON1, &AD6CH13CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH14CON
                &AD6CH14CON,
            #elif defined(AD6CH14CON1) 
                &AD6CH14CON1, &AD6CH14CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH15CON
                &AD6CH15CON,
            #elif defined(AD6CH15CON1) 
                &AD6CH15CON1, &AD6CH15CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH16CON
                &AD6CH16CON,
            #elif defined(AD6CH16CON1) 
                &AD6CH16CON1, &AD6CH16CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH17CON
                &AD6CH17CON,
            #elif defined(AD6CH17CON1) 
                &AD6CH17CON1, &AD6CH17CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH18CON
                &AD6CH18CON,
            #elif defined(AD6CH18CON1) 
                &AD6CH18CON1, &AD6CH18CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH19CON
                &AD6CH19CON,
            #elif defined(AD6CH19CON1) 
                &AD6CH19CON1, &AD6CH19CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH20CON
                &AD6CH20CON,
            #elif defined(AD6CH20CON1) 
                &AD6CH20CON1, &AD6CH20CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH21CON
                &AD6CH21CON,
            #elif defined(AD6CH21CON1) 
                &AD6CH21CON1, &AD6CH21CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH22CON
                &AD6CH22CON,
            #elif defined(AD6CH22CON1) 
                &AD6CH22CON1, &AD6CH22CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH23CON
                &AD6CH23CON,
            #elif defined(AD6CH23CON1) 
                &AD6CH23CON1, &AD6CH23CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH24CON
                &AD6CH24CON,
            #elif defined(AD6CH24CON1) 
                &AD6CH24CON1, &AD6CH24CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH25CON
                &AD6CH25CON,
            #elif defined(AD6CH25CON1) 
                &AD6CH25CON1, &AD6CH25CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH26CON
                &AD6CH26CON,
            #elif defined(AD6CH26CON1) 
                &AD6CH26CON1, &AD6CH26CON2,            
            #else
                NULL,
            #endif
            #ifdef AD6CH27CON
                &AD6CH27CON,
            #elif defined(AD6CH27CON1) 
                &AD6CH27CON1, &AD6CH27CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH28CON
                &AD6CH28CON,
            #elif defined(AD6CH28CON1) 
                &AD6CH28CON1, &AD6CH28CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH29CON
                &AD6CH29CON,
            #elif defined(AD6CH29CON1) 
                &AD6CH29CON1, &AD6CH29CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH30CON
                &AD6CH30CON,
            #elif defined(AD6CH30CON1) 
                &AD6CH30CON1, &AD6CH30CON2,
            #else
                NULL,
            #endif
            #ifdef AD6CH31CON
                &AD6CH31CON,
            #elif defined(AD6CH31CON1) 
                &AD6CH31CON1, &AD6CH31CON2,
            #else
                NULL,
            #endif
        }
        #endif
        #if defined (AD7CON)
        ,
        {
            #ifdef AD7CH0CON 
                &AD7CH0CON,
            #elif defined(AD7CH0CON1) 
                &AD7CH0CON1, &AD7CH0CON2,
            #else
                NULL,       
            #endif
            #ifdef AD7CH1CON
            &AD7CH1CON,
            #elif defined(AD7CH1CON1) 
            &AD7CH1CON1, &AD7CH1CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH2CON
                &AD7CH2CON,
            #elif defined(AD7CH2CON1) 
            &AD7CH2CON1, &AD7CH2CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH3CON
                &AD7CH3CON,
            #elif defined(AD7CH3CON1) 
            &AD7CH3CON1, &AD7CH3CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH4CON
                &AD7CH4CON,
            #elif defined(AD7CH4CON1) 
            &AD7CH4CON1, &AD7CH4CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH5CON
                &AD7CH5CON,
            #elif defined(AD7CH5CON1) 
            &AD7CH5CON1, &AD7CH5CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH6CON
                &AD7CH6CON,
            #elif defined(AD7CH6CON1) 
                &AD7CH6CON1, &AD7CH6CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH7CON
                &AD7CH7CON,
            #elif defined(AD7CH7CON1) 
                &AD7CH7CON1, &AD7CH7CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH8CON
                &AD7CH8CON,
            #elif defined(AD7CH8CON1) 
                &AD7CH8CON1, &AD7CH8CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH9CON
                &AD7CH9CON,
            #elif defined(AD7CH9CON1) 
                &AD7CH9CON1, &AD7CH9CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH10CON
                &AD7CH10CON,
            #elif defined(AD7CH10CON1) 
                &AD7CH10CON1, &AD7CH10CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH11CON
                &AD7CH11CON,
            #elif defined(AD7CH11CON1) 
                &AD7CH11CON1, &AD7CH11CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH12CON
                &AD7CH12CON,
            #elif defined(AD7CH12CON1) 
                &AD7CH12CON1, &AD7CH12CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH13CON
                &AD7CH13CON,
            #elif defined(AD7CH13CON1) 
                &AD7CH13CON1, &AD7CH13CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH14CON
                &AD7CH14CON,
            #elif defined(AD7CH14CON1) 
                &AD7CH14CON1, &AD7CH14CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH15CON
                &AD7CH15CON,
            #elif defined(AD7CH15CON1) 
                &AD7CH15CON1, &AD7CH15CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH16CON
                &AD7CH16CON,
            #elif defined(AD7CH16CON1) 
                &AD7CH16CON1, &AD7CH16CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH17CON
                &AD7CH17CON,
            #elif defined(AD7CH17CON1) 
                &AD7CH17CON1, &AD7CH17CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH18CON
                &AD7CH18CON,
            #elif defined(AD7CH18CON1) 
                &AD7CH18CON1, &AD7CH18CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH19CON
                &AD7CH19CON,
            #elif defined(AD7CH19CON1) 
                &AD7CH19CON1, &AD7CH19CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH20CON
                &AD7CH20CON,
            #elif defined(AD7CH20CON1) 
                &AD7CH20CON1, &AD7CH20CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH21CON
                &AD7CH21CON,
            #elif defined(AD7CH21CON1) 
                &AD7CH21CON1, &AD7CH21CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH22CON
                &AD7CH22CON,
            #elif defined(AD7CH22CON1) 
                &AD7CH22CON1, &AD7CH22CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH23CON
                &AD7CH23CON,
            #elif defined(AD7CH23CON1) 
                &AD7CH23CON1, &AD7CH23CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH24CON
                &AD7CH24CON,
            #elif defined(AD7CH24CON1) 
                &AD7CH24CON1, &AD7CH24CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH25CON
                &AD7CH25CON,
            #elif defined(AD7CH25CON1) 
                &AD7CH25CON1, &AD7CH25CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH26CON
                &AD7CH26CON,
            #elif defined(AD7CH26CON1) 
                &AD7CH26CON1, &AD7CH26CON2,            
            #else
                NULL,
            #endif
            #ifdef AD7CH27CON
                &AD7CH27CON,
            #elif defined(AD7CH27CON1) 
                &AD7CH27CON1, &AD7CH27CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH28CON
                &AD7CH28CON,
            #elif defined(AD7CH28CON1) 
                &AD7CH28CON1, &AD7CH28CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH29CON
                &AD7CH29CON,
            #elif defined(AD7CH29CON1) 
                &AD7CH29CON1, &AD7CH29CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH30CON
                &AD7CH30CON,
            #elif defined(AD7CH30CON1) 
                &AD7CH30CON1, &AD7CH30CON2,
            #else
                NULL,
            #endif
            #ifdef AD7CH31CON
                &AD7CH31CON,
            #elif defined(AD7CH31CON1) 
                &AD7CH31CON1, &AD7CH31CON2,
            #else
                NULL,
            #endif
        }
        #endif
        #if defined (AD8CON)
        ,
        {
            #ifdef AD8CH0CON 
                &AD8CH0CON,
            #elif defined(AD8CH0CON1) 
                &AD8CH0CON1, &AD8CH0CON2,
            #else
                NULL,       
            #endif
            #ifdef AD8CH1CON
            &AD8CH1CON,
            #elif defined(AD8CH1CON1) 
            &AD8CH1CON1, &AD8CH1CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH2CON
                &AD8CH2CON,
            #elif defined(AD8CH2CON1) 
            &AD8CH2CON1, &AD8CH2CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH3CON
                &AD8CH3CON,
            #elif defined(AD8CH3CON1) 
            &AD8CH3CON1, &AD8CH3CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH4CON
                &AD8CH4CON,
            #elif defined(AD8CH4CON1) 
            &AD8CH4CON1, &AD8CH4CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH5CON
                &AD8CH5CON,
            #elif defined(AD8CH5CON1) 
            &AD8CH5CON1, &AD8CH5CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH6CON
                &AD8CH6CON,
            #elif defined(AD8CH6CON1) 
                &AD8CH6CON1, &AD8CH6CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH7CON
                &AD8CH7CON,
            #elif defined(AD8CH7CON1) 
                &AD8CH7CON1, &AD8CH7CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH8CON
                &AD8CH8CON,
            #elif defined(AD8CH8CON1) 
                &AD8CH8CON1, &AD8CH8CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH9CON
                &AD8CH9CON,
            #elif defined(AD8CH9CON1) 
                &AD8CH9CON1, &AD8CH9CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH10CON
                &AD8CH10CON,
            #elif defined(AD8CH10CON1) 
                &AD8CH10CON1, &AD8CH10CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH11CON
                &AD8CH11CON,
            #elif defined(AD8CH11CON1) 
                &AD8CH11CON1, &AD8CH11CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH12CON
                &AD8CH12CON,
            #elif defined(AD8CH12CON1) 
                &AD8CH12CON1, &AD8CH12CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH13CON
                &AD8CH13CON,
            #elif defined(AD8CH13CON1) 
                &AD8CH13CON1, &AD8CH13CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH14CON
                &AD8CH14CON,
            #elif defined(AD8CH14CON1) 
                &AD8CH14CON1, &AD8CH14CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH15CON
                &AD8CH15CON,
            #elif defined(AD8CH15CON1) 
                &AD8CH15CON1, &AD8CH15CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH16CON
                &AD8CH16CON,
            #elif defined(AD8CH16CON1) 
                &AD8CH16CON1, &AD8CH16CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH17CON
                &AD8CH17CON,
            #elif defined(AD8CH17CON1) 
                &AD8CH17CON1, &AD8CH17CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH18CON
                &AD8CH18CON,
            #elif defined(AD8CH18CON1) 
                &AD8CH18CON1, &AD8CH18CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH19CON
                &AD8CH19CON,
            #elif defined(AD8CH19CON1) 
                &AD8CH19CON1, &AD8CH19CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH20CON
                &AD8CH20CON,
            #elif defined(AD8CH20CON1) 
                &AD8CH20CON1, &AD8CH20CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH21CON
                &AD8CH21CON,
            #elif defined(AD8CH21CON1) 
                &AD8CH21CON1, &AD8CH21CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH22CON
                &AD8CH22CON,
            #elif defined(AD8CH22CON1) 
                &AD8CH22CON1, &AD8CH22CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH23CON
                &AD8CH23CON,
            #elif defined(AD8CH23CON1) 
                &AD8CH23CON1, &AD8CH23CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH24CON
                &AD8CH24CON,
            #elif defined(AD8CH24CON1) 
                &AD8CH24CON1, &AD8CH24CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH25CON
                &AD8CH25CON,
            #elif defined(AD8CH25CON1) 
                &AD8CH25CON1, &AD8CH25CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH26CON
                &AD8CH26CON,
            #elif defined(AD8CH26CON1) 
                &AD8CH26CON1, &AD8CH26CON2,            
            #else
                NULL,
            #endif
            #ifdef AD8CH27CON
                &AD8CH27CON,
            #elif defined(AD8CH27CON1) 
                &AD8CH27CON1, &AD8CH27CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH28CON
                &AD8CH28CON,
            #elif defined(AD8CH28CON1) 
                &AD8CH28CON1, &AD8CH28CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH29CON
                &AD8CH29CON,
            #elif defined(AD8CH29CON1) 
                &AD8CH29CON1, &AD8CH29CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH30CON
                &AD8CH30CON,
            #elif defined(AD8CH30CON1) 
                &AD8CH30CON1, &AD8CH30CON2,
            #else
                NULL,
            #endif
            #ifdef AD8CH31CON
                &AD8CH31CON,
            #elif defined(AD8CH31CON1) 
                &AD8CH31CON1, &AD8CH31CON2,
            #else
                NULL,
            #endif
        }    
        #endif
};
    
#else
    #pragma message "-- error: selected device not supported by ADC input peripheral register abstraction layer libraries"
#endif /* End of device selection */

#ifndef P33A_ADCAN_INSTANCE_s

    /***********************************************************************************
     * @addtogroup  p33a-pral-adcan-inheritance
     * @extends     P33A_ADCAN_INSTANCE_s 
     * @{
     */
    
#if defined (__P33A_PERSEUS__)
    /** 
     * @brief   ADC Core Channel x Control Register inherited from device header file
     */
    union ADnCHxCON_u {
        struct tagAD1CH0CONBITS bits;           ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnCHCONx) ADC n CHANNEL x CONTROL REGISTER
#elif defined (__P33A_PEGASUS__)
    /** 
     * @brief   ADC Core Channel x Control Register inherited from device header file
     */
    union ADnCHxCON1_u {
        struct tagAD1CH0CON1BITS bits;           ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnCHCONx) ADC n CHANNEL x CONTROL REGISTER
    /** 
     * @brief   ADC Core Channel x Control Register inherited from device header file
     */
    union ADnCHxCON2_u {
        struct tagAD1CH0CON2BITS bits;           ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnCHCONx) ADC n CHANNEL x CONTROL REGISTER

#else
    #pragma message "-- error: selected device not supported by ADC module peripheral register abstraction layer libraries"
#endif

    /** 
     * @brief   ADC Core Channel x Result Register inherited from device header file
     */
    union ADnCHxDATA_u {
        struct tagADnCHxDATABITS {
        uint32_t DATAx :32;
        } bits;                                 ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnDATAx) ADC n CHANNEL x RESULT REGISTER
    
    /** 
     * @brief   ADC Core Channel x Counter Register inherited from device header file
     */
    union ADnCHxCNT_u {
        struct tagAD1CH0CNTBITS bits;           ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnCNTx) ADC n CHANNEL x COUNTER REGISTER
    
    /** 
     * @brief   ADC Core Channel x Low Compare Register inherited from device header file
     */
    union ADnCHxCMPLO_u {
        struct tagADnCHxCMPLOBITS {
        uint32_t LO :32;
        } bits;                                 ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnCMPLOx) ADC n CHANNEL x LOW COMPARE REGISTER
    
    /** 
     * @brief   ADC Core Channel x High Compare Register inherited from device header file
     */
    union ADnCHxCMPHI_u {
        struct tagADnCHxCMPHIBITS {
        uint32_t HI :32;
        } bits;                                 ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnCMPHIx) ADC n CHANNEL x HIGH COMPARE REGISTER
    
    /** 
     * @brief   ADC Core Channel x Secondary Accumulator Register inherited from device header file
     */
    union ADnCHxACC_u {
        struct tagADnCHxACCBITS {
        uint32_t ACC :32;
        } bits;                                 ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnACCx) ADC n CHANNEL x SECONDARY ACCUMULATOR REGISTER

    /*********************************************************************************/
    /*********************************************************************************/

    /** @} */ // end of inheritance declarations **************************************
    
#if defined (__P33A_PERSEUS__)
    typedef union ADnCHxCON_u   ADnCHxCON_t;     ///< (ADnCHxCON) ADC n CHANNEL x CONTROL REGISTER data type
#elif defined (__P33A_PEGASUS__)
    typedef union ADnCHxCON1_u   ADnCHxCON1_t;     ///< (ADnCHxCON) ADC n CHANNEL x CONTROL REGISTER data type
    typedef union ADnCHxCON2_u   ADnCHxCON2_t;     ///< (ADnCHxCON) ADC n CHANNEL x CONTROL REGISTER data type
#else
    #pragma message "-- error: selected device not supported by ADC module peripheral register abstraction layer libraries"
#endif    
typedef union ADnCHxDATA_u  ADnCHxDATA_t;    ///< (ADnCHxDATAx) ADC n CHANNEL x RESULT REGISTER data type
    typedef union ADnCHxCNT_u   ADnCHxCNT_t;     ///< (ADnCHxCNT) ADC n CHANNEL x COUNTER REGISTER data type
    typedef union ADnCHxCMPLO_u ADnCHxCMPLO_t;     ///< (ADnCMPLOx) ADC n CHANNEL x LOW COMPARE REGISTER data type
    typedef union ADnCHxCMPHI_u ADnCHxCMPHI_t;   ///< (ADnCMPHIx) ADC n CHANNEL x HIGH COMPARE REGISTER data type
    typedef union ADnCHxACC_u   ADnCHxACC_t;     ///< (ADnCHxACC) ADC n CHANNEL x SECONDARY ACCUMULATOR REGISTER data type
    
    /***********************************************************************************
     * @struct  P33A_ADCAN_INSTANCE_s
     * @ingroup p33a-pral-adcan-properties
     * @brief   Set of Special Function Registers of an ADC input channel peripheral
     * @details
     *  This structure defines an abstracted set of Special Function Registers of  
     *  the ADC input channel peripheral registers. Users can use this abstracted 
     *  data set of register values to capture most recent settings from or write 
     *  new settings to the configuration registers of the ADC core peripheral. 
     * 
     **********************************************************************************/
    struct P33A_ADCAN_INSTANCE_s 
    {
#if defined (__P33A_PERSEUS__)
        ADnCHxCON_t   CON;          ///< (ADnCHxCONn) ADC n CHANNEL x CONTROL REGISTER data type
#elif defined (__P33A_PEGASUS__)
        ADnCHxCON1_t  CON1;          ///< (ADnCHxCONn) ADC n CHANNEL x CONTROL REGISTER data type
        ADnCHxCON2_t  CON2;          ///< (ADnCHxCONn) ADC n CHANNEL x CONTROL REGISTER data type
#else
    #pragma message "-- error: selected device not supported by ADC module peripheral register abstraction layer libraries"
#endif
        ADnCHxDATA_t  DATA;         ///< (ADnCHxDATA) ADC n CHANNEL x RESULT REGISTER data type
        ADnCHxCNT_t   CNT;          ///< (ADnCHxCNT) ADC n CHANNEL x COUNTER REGISTER data type
        ADnCHxCMPLO_t CMPLO;        ///< (ADnCHxCMPLO) ADC n CHANNEL x LOW COMPARE REGISTER data type
        ADnCHxCMPHI_t CMPHI;        ///< (ADnCHxCMPHI) ADC n CHANNEL x HIGH COMPARE REGISTER data type
        ADnCHxACC_t   ACC;          ///< (ADnCHxACC) ADC n CHANNEL x ACCUMULATOR REGISTER data type (not available at every ADC input)
        
    }__attribute__((aligned));
    typedef struct P33A_ADCAN_INSTANCE_s P33A_ADCAN_INSTANCE_t; ///< ADC INPUT CHANNEL PERIPHERAL REGISTER SET
    
    /*********************************************************************************
     * @ingroup p33a-pral-adcan-methods
     * @brief   Gets pointer to start address of Analog-to-Digital Converter Input Channel Peripheral SFR set
     * @return  Pointer address to ADC input channel peripheral of type P33A_ADCAN_INSTANCE_t
     * 
     * @details
     *  This macro returns the pointer to analog-to-digital converter input channel 
     *  instance register set (start address of Special Function Register memory space). 
     *  This pointer can be used to directly write to/read from the Special Function 
     *  Registers of the analog-to-digital input channel peripheral instance configuration.
     * 
     *********************************************************************************/
    #define p33_AdcAnInstance_GetHandle(pCore, pInput) (P33A_ADCAN_INSTANCE_t*)p33_AdcAn_Handles[pCore-1][(pInput)];
    
#endif /* End of P33A_ADCAN_INSTANCE_s */
#endif	/* End of P33A_ADCAN_SFR_DECLARATIONS_H */

// _______________________
// end of file
