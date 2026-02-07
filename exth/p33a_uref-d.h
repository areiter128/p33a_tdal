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
 * @file    p33a_uref-d.h
 * @see     p33a_uref-d.c
 * @brief   UREF Reference Output peripheral register abstraction data type declarations
 * @author  A73564
 * @details
 *  This additional header file contains defines for all required bit-settings of all related 
 *  special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
*/    

#ifndef P33A_UREF_SFR_DECLARATIONS_H
#define	P33A_UREF_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

/* GENERIC SPECIAL FUNCTION REGISTER (SFR) SETS
 * ============================================
 * 
 * Direct addressing of Special Function Registers (SFR) in user code is good 
 * enough for a specific application but makes it harder to maintain the code 
 * or migrate the code across devices and applications. 
 * 
 * Especially with complex configurations with multiple dependencies across various 
 * peripherals, migrating configurations can become very challenging to review, 
 * debug and migrate. 
 * 
 * Therefore this UREF configuration example uses a 'virtual UREF port' to set up 
 * the required UREF configuration but provides a function allowing users to write this 
 * configuration to any UREF port of choice. Hence, pre-defined configurations 
 * can be mapped on specific peripheral instance by using their index defined by the 
 * data sheet (e.g. dmtInstance = 1 maps pre-defined configuration to DMT1)
 * 
 * The data types used for each SFR in the P33A_UREF_INSTANCE_t data structure below,
 * are data types declared in the common A-header file of the device (e.g. <d33AK128MC106.h>). 
 * These header files are provided with the XCDSC C-Compiler installation and don't have to be 
 * written nor changed manually. 
 * 
 */

// GENERIC UREF MODULE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_UREF_MODULE_s 
/***********************************************************************************
     * @addtogroup  p33a-pral-uref-module-inheritance
     * @extends     P33A_UREF_MODULE_s 
     * @{
     */

    /** 
     * @brief   UREF Reference Output Register inherited from device header file
     */
   union UREFCON_u {
       struct tagUREFCONBITS bits; ///< Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< UREFCON: UREF Control Register 1
   
 /** @} */ // end of inheritance declarations **************************************
   
   typedef union UREFCON_u UREFCON_t;
   
   /***********************************************************************************
     * @ingroup p33a-pral-uref-module-properties
     * @struct  P33A_UREF_MODULE_s
     * @brief   Abstracted set of Special Function Registers of the UREF Reference Output module 
     * @details
     *  This structure defines an abstracted set of Special Function Registers of 
     *  UREF Reference Output peripheral module base registers. Users can use this 
     *  abstracted set of registers to capture register settings from or write  
     *  generic register settings to these peripheral base registers.
     * 
     **********************************************************************************/
   struct P33A_UREF_MODULE_s {
       
       UREFCON_t     UREFCON;     // UREFCON: UREF Control Register
       
   }__attribute__((aligned));
   
   typedef struct P33A_UREF_MODULE_s P33A_UREF_MODULE_t; // UREF MODULE REGISTER SET
   
   /*********************************************************************************
     * @ingroup p33a-pral-uref-module-methods
     * @brief   Gets pointer to UREF Module SFR set
     * @param   void
     * @return  P33A_UREF_MODULE_t Pointer to UREF module special function register set object 
     *  
     * @details
     *  This function returns the pointer to a UREF module register set in
     *  Special Function Register memory space. This pointer can be used to 
     *  directly write to/read from the Special Function Registers of the 
     *  UREF peripheral module configuration.
     *********************************************************************************/
   #define p33_UrefModule_GetHandle() (P33A_UREF_MODULE_t*)&UREFCON

#endif  /* end of P33A_UREF_MODULE_s */
#endif	/* End of P33A_UREF_SFR_DECLARATIONS_H */

