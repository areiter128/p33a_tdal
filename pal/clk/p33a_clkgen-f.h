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
 * @file    p33_clkgen-f.h
 * @see	    p33_clkgen.h, p33_clkgen-d.h
 * @brief   Clock generator peripheral register flag declarations
 * @author  M91406
 * @details
 *  This additional header file contains declarations for required bit-settings 
 *  of related special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once. 
#ifndef P33A_CLOCKGEN_SFR_FLAGS_H
#define P33A_CLOCKGEN_SFR_FLAGS_H

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

/***********************************************************************************
 * @ingroup p33a-pral-clkgen-properties
 * @enum    CLKSRC_e
 * @brief   Enumeration of clock source types
 * @details
 *  This enumeration lists all available clock sources clock generators can
 *  be assigned to.
 **********************************************************************************/
enum CLKSRC_e {
    
    CLKSRC_STMC =  0U, // 0b0000, Serial Test Mode clock (PGC)
    CLKSRC_PFRC =  1U, // 0b0001, PFRC Internal Primary 8 MHz RC oscillator
    CLKSRC_BFRC =  2U, // 0b0010, BFRC Internal Backup 8 MHz RC oscillator
    CLKSRC_POSC =  3U, // 0b0011, Primary crystal oscillator (4-32 MHz)
    CLKSRC_LPRC =  4U, // 0b0100, Low power RC oscillator
    CLKSRC_PLL1 =  5U, // 0b0101, PLL1 FOut output oscillator
    CLKSRC_PLL2 =  6U, // 0b0110, PLL2 FOut output oscillator
    CLKSRC_VCO1 =  7U, // 0b0111, PLL1 VCO DIV output oscillator
    CLKSRC_VCO2 =  8U, // 0b1000, PLL2 VCO DIV output oscillator
    CLKSRC_REF1 =  9U, // 0b1001, REF1 ? User definable clock source
    CLKSRC_REF2 = 10U  // 0b1010, REF2 ? User definable clock source
}; 
typedef enum CLKSRC_e CLKSRC_t; // Clock source Types

/***********************************************************************************
 * @ingroup p33a-pral-clkgen-properties
 * @enum    CLKGEN_e
 * @brief   Enumeration of clock module destinations
 * @details
 *  This enumeration lists all available clock generator instances peripheral
 *  assignments
 **********************************************************************************/
#if defined (__P33AKMC1__)    
enum CLKGEN_e {
    
    CLKGEN_FCY  =  1U, // System Clock and Universal Peripheral Bus (UPB), fmax = 200 MHz 
    CLKGEN_UPB  =  1U, // System Clock and Universal Peripheral Bus (UPB), fmax = 200 MHz 
    CLKGEN_PFRC =  2U, // PFRC Internal Primary 8 MHz RC oscillator, fmax = 8 MHz 
    CLKGEN_BFRC =  3U, // BFRC Internal Backup 8 MHz RC oscillator, fmax = 8 MHz 
    CLKGEN_BIST =  4U, // RAM BIST and NVM BIST, fmax = 100 MHz 
    CLKGEN_PWM  =  5U, // PWM Clock, fmax = 400 MHz to 800 MHz
    CLKGEN_ADC  =  6U, // ADC Clock, fmax = 320 MHz 
    CLKGEN_DAC  =  7U, // PDM DAC Clock, fmax = 500 MHz 
    CLKGEN_UART =  8U, // UART Clock, fmax = 320 MHz 
    CLKGEN_SPI  =  9U, // SPI Clock, fmax = 500 MHz to 320 MHz
    CLKGEN_PTG  = 10U, // PTG Clock, fmax = 400 MHz 
    CLKGEN_BISS = 11U, // BISS Clock, fmax = 320 MHz 
    CLKGEN_CCP  = 12U, // CCP and REFO1 Clock, fmax = 200 MHz 
    CLKGEN_REF1 = 12U, // CCP and REFO1 Clock, fmax = 200 MHz 
    CLKGEN_CLC  = 13U, // CLC, IOIM and REFO2 Clock, fmax = 200 MHz 
    CLKGEN_IOIM = 13U, // CLC, IOIM and REFO2 Clock, fmax = 200 MHz 
    CLKGEN_REF2 = 13U  // CLC, IOIM and REFO2 Clock, fmax = 200 MHz 
}; 
typedef enum CLKGEN_e CLKGEN_t; // Clock generator assignment Types
#elif defined (__P33AKMX25__)
enum CLKGEN_e {
    
    CLKGEN_FCY  =  1U, // System Clock and Universal Peripheral Bus (UPB), fmax = 200 MHz 
    CLKGEN_UPB  =  1U, // System Clock and Universal Peripheral Bus (UPB), fmax = 200 MHz 
    CLKGEN_PFRC =  2U, // PFRC Internal Primary 8 MHz RC oscillator, fmax = 8 MHz 
    CLKGEN_BFRC =  3U, // BFRC Internal Backup 8 MHz RC oscillator, fmax = 8 MHz 
    CLKGEN_BIST =  4U, // RAM BIST and NVM BIST, fmax = 200 MHz 
    CLKGEN_PWM  =  5U, // PWM Clock, fmax = 300 MHz to 800 MHz
    CLKGEN_ADC  =  6U, // ADC Clock, fmax = 320 MHz 
    CLKGEN_DAC  =  7U, // PDM DAC Clock, fmax = 500 MHz 
    CLKGEN_UART =  8U, // UART Clock, fmax = 320 MHz 
    CLKGEN_SPI  =  9U, // SPI Clock, fmax = 320 MHz
    CLKGEN_CAN  = 10U, // CAN Clock, fmax = 80 MHz,
    CLKGEN_PTG  = 11U, // PTG Clock, fmax = 320 MHz (ADC), 400 MHz (PWM)
    CLKGEN_BISS = 12U, // BISS Clock, fmax = 320 MHz 
    CLKGEN_CCP  = 13U, // CCP and REFO1 Clock, fmax = 320 MHz 
    CLKGEN_REF1 = 13U, // CCP and REFO1 Clock, fmax = 320 MHz 
    CLKGEN_CLC  = 14U, // CLC, IOIM and REFO2 Clock, fmax = 320 MHz 
    CLKGEN_IOIM = 14U, // CLC, IOIM and REFO2 Clock, fmax = 320 MHz 
    CLKGEN_REF2 = 14U  // CLC, IOIM and REFO2 Clock, fmax = 320 MHz 
}; 
typedef enum CLKGEN_e CLKGEN_t; // Clock generator assignment Types
#else
#pragma message "-- error: selected device not supported by Clock Generator module peripheral register flag declarations layer libraries"
#endif

#if defined (__P33AKMC1__)  
#define CLKGEN_COUNT    (uint32_t)13U   ///< Number of available clock generators
#elif defined (__P33AKMX25__)
#define CLKGEN_COUNT    (uint32_t)14U   ///< Number of available clock generators
#else
#pragma message "-- error: selected device not supported by Clock Generator module peripheral register flag declarations layer libraries"
#endif

#endif /* End of P33A_CLOCKGEN_SFR_FLAGS_H */ 

// __________________________
// end of file
