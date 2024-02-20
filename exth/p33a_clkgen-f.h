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
#ifndef P33A_OSCILLATOR_CLOCKGEN_SFR_FLAGS_H
#define P33A_OSCILLATOR_CLOCKGEN_SFR_FLAGS_H

/***********************************************************************************
 * @ingroup p33a-pral-clkgen-properties
 * @enum    CLKSRC_e
 * @brief   Enumeration of clock source types
 * @details
 *  This enumeration lists all available clock sources clock generators can
 *  be assigned to.
 **********************************************************************************/
enum CLKSRC_e {
    
    CLKSRC_STMC =  0, // 0b0000, Serial Test Mode clock (PGC)
    CLKSRC_PFRC =  1, // 0b0001, PFRC Internal Primary 8 MHz RC oscillator
    CLKSRC_BFRC =  2, // 0b0010, BFRC Internal Backup 8 MHz RC oscillator
    CLKSRC_POSC =  3, // 0b0011, Primary crystal oscillator (4-32 MHz)
    CLKSRC_LPRC =  4, // 0b0100, Low power RC oscillator
    CLKSRC_PLL1 =  5, // 0b0101, PLL1 FOut output oscillator
    CLKSRC_PLL2 =  6, // 0b0110, PLL2 FOut output oscillator
    CLKSRC_VCO1 =  7, // 0b0111, PLL1 VCO DIV output oscillator
    CLKSRC_VCO2 =  8, // 0b1000, PLL2 VCO DIV output oscillator
    CLKSRC_REF1 =  9, // 0b1001, REF1 ? User definable clock source
    CLKSRC_REF2 = 10  // 0b1010, REF2 ? User definable clock source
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
enum CLKGEN_e {
    
    CLKGEN_FCY  =  1,  // System Clock and Universal Peripheral Bus (UPB), fmax = 200 MHz 
    CLKGEN_UPB  =  1,  // System Clock and Universal Peripheral Bus (UPB), fmax = 200 MHz 
    CLKGEN_PFRC =  2, // PFRC Internal Primary 8 MHz RC oscillator, fmax = 8 MHz 
    CLKGEN_BFRC =  3, // BFRC Internal Backup 8 MHz RC oscillator, fmax = 8 MHz 
    CLKGEN_BIST =  4, // RAM BIST and NVM BIST, fmax = 100 MHz 
    CLKGEN_PWM  =  5, // PWM Clock, fmax = 400 MHz 
    CLKGEN_ADC  =  6, // ADC Clock, fmax = 320 MHz 
    CLKGEN_DAC  =  7, // PDM DAC Clock, fmax = 500 MHz 
    CLKGEN_UART =  8, // UART Clock, fmax = 320 MHz 
    CLKGEN_SPI  =  9, // SPI Clock, fmax = 500 MHz 
    CLKGEN_PTG  = 10, // PTG Clock, fmax = 400 MHz 
    CLKGEN_BISS = 11, // BISS Clock, fmax = 320 MHz 
    CLKGEN_CCP  = 12, // CCP and REFO1 Clock, fmax = 200 MHz 
    CLKGEN_REF1 = 12, // CCP and REFO1 Clock, fmax = 200 MHz 
    CLKGEN_CLC  = 13, // CLC, IOIM and REFO2 Clock, fmax = 200 MHz 
    CLKGEN_IOIM = 13, // CLC, IOIM and REFO2 Clock, fmax = 200 MHz 
    CLKGEN_REF2 = 13  // CLC, IOIM and REFO2 Clock, fmax = 200 MHz 
}; 
typedef enum CLKGEN_e CLKGEN_t; // Clock generator assignment Types

#endif /* End of P33A_OSCILLATOR_CLOCKGEN_SFR_FLAGS_H */ 

// __________________________
// end of file
