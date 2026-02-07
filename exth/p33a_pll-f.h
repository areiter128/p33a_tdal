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
 * @file    p33a_pll-f.h
 * @author  M91406
 * @date    April 25, 2024
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_OSCILLATOR_PLL_SFR_FLAGS_H
#define	P33A_OSCILLATOR_PLL_SFR_FLAGS_H

/***********************************************************************************
 * @ingroup p33a-pral-clkgen-properties
 * @enum    CLKSRC_e
 * @brief   Enumeration of clock source types
 * @details
 *  This enumeration lists all available clock sources clock generators can
 *  be assigned to.
 **********************************************************************************/
enum PLLSRC_e {
    
    PLLSRC_STMC =  0U, // 0b0000, Serial Test Mode clock (PGC)
    PLLSRC_PFRC =  1U, // 0b0001, PFRC Internal Primary 8 MHz RC oscillator
    PLLSRC_BFRC =  2U, // 0b0010, BFRC Internal Backup 8 MHz RC oscillator
    PLLSRC_POSC =  3U, // 0b0011, Primary crystal oscillator (4-32 MHz)
    // (reserved)
    PLLSRC_REF1 =  9U, // 0b1001, REF1 ? User definable clock source
    PLLSRC_REF2 = 10U  // 0b1010, REF2 ? User definable clock source
}; 
typedef enum PLLSRC_e PLLSRC_t; // PLL clock source types


#endif	/* End of P33A_OSCILLATOR_PLL_SFR_FLAGS_H */

// __________________________
// end of file
