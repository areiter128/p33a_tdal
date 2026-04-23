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
 * @file    p33_osc-d.h
 * @see     p33_osc.h
 * @brief   Oscillator register abstraction data type declarations
 * @author  M91406
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_CLOCKGEN_SFR_DECLARATIONS_H
#define P33A_CLOCKGEN_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer types header file
#include <stdbool.h> // include standard boolean types header file

#include "p33a_clkgen-f.h" // include clock generator peripheral abstraction driver flags header file

#ifndef CLKxGEN_s

    /***********************************************************************************
     * @addtogroup  p33a-pral-clkgen-inheritance
     * @extends     CLKxGEN_s 
     * @{
     */
    /** 
     * @brief   Clock Generator Instance Control Register inherited from device header file
     */
    union CLKxCON_u {
        struct tagCLK1CONBITS bits; ///< Register bit-field from the first instance of a instance group
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< CLKxCON: Clock Generator Control Register

    /** 
     * @brief   Clock Generator Divider Instance Register inherited from device header file
     */
    union CLKxDIV_u {
        struct tagCLK1DIVBITS bits; ///< Register bit-field inherited from the first instance of a instance group
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< CLKxDIV: Clock Generator Divider Register

    /** @} */ // end of inheritance declarations **************************************

    typedef union CLKxCON_u CLKxCON_t;      ///< CLKxCON: Clock Generator Control Register
    typedef union CLKxDIV_u CLKxDIV_t;      ///< CLKxDIV: Clock Generator Divider Register

    /** 
     * @brief   Clock Generator Instance Register grouping
     */
    struct CLKxGEN_s {
        CLKxCON_t CLKCON;                   ///< CLKxCON: Clock Generator Control Register
        CLKxDIV_t CLKDIV;                   ///< CLKxDIV: Clock Generator Divider Register
    } __attribute__((aligned));             ///< CLKxGEN: Clock Generator Instance Register Group
       
#endif /* End of CLKxGEN_s */
#endif /* End of P33A_CLOCKGEN_SFR_DECLARATIONS_H */

// __________________________
// end of file
