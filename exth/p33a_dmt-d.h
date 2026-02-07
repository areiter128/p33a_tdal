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
 * @file    p33a_dmt-d.h
 * @see     p33a_dmt-d.c
 * @brief   Deadman Timer peripheral register abstraction data type declarations
 * @author  A73564
 * @details
 *  This additional header file contains defines for all required bit-settings of all related 
 *  special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
*/    

#ifndef P33A_DMT_SFR_DECLARATIONS_H
#define	P33A_DMT_SFR_DECLARATIONS_H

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
 * Therefore this DMT configuration example uses a 'virtual DMT port' to set up 
 * the required DMT configuration but provides a function allowing users to write this 
 * configuration to any DMT port of choice. Hence, pre-defined configurations 
 * can be mapped on specific peripheral instance by using their index defined by the 
 * data sheet (e.g. dmtInstance = 1 maps pre-defined configuration to DMT1)
 * 
 * The data types used for each SFR in the P33A_DMT_INSTANCE_t data structure below,
 * are data types declared in the common A-header file of the device (e.g. <d33AK128MC106.h>). 
 * These header files are provided with the XCDSC C-Compiler installation and don't have to be 
 * written nor changed manually. 
 * 
 */

// GENERIC DMT MODULE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_DMT_MODULE_s 
   /***********************************************************************************
     * @addtogroup  p33a-pral-dmt-module-inheritance
     * @extends     P33A_DMT_MODULE_s 
     * @{
     */

    /** 
     * @brief   Deadman Timer Register inherited from device header file
     */
   union DMTCON_u {
       struct tagDMTCONBITS bits; ///< Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< DMTCON: DMT Control Register
   
   /** 
     * @brief   Deadman Timer Preclear Register inherited from device header file
     */
   union DMTPRECLR_u {
       struct tagDMTPRECLRBITS bits; // Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< DMTPRECLR: DMT Preclear Register
   
   /** 
     * @brief   Deadman Timer Clear Register inherited from device header file
     */
   union DMTCLR_u {
       struct tagDMTCLRBITS bits; // Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< DMTCLR: DMT Clear Register
   
   /** 
     * @brief   Deadman Timer Status Register inherited from device header file
     */
   union DMTSTAT_u {
       struct tagDMTSTATBITS bits; // Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< DMTSTAT: DMT Status Register
   
   /** 
     * @brief   Deadman Timer Count Register inherited from device header file
     */
   union DMTCNT_u {
       struct tagDMTCNTBITS {uint32_t DMTCNT : 32; } bits; // Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< DMTCNT: DMT Count Register
   
   /** 
     * @brief   Deadman Timer Counter Limit Register inherited from device header file
     */
   union PSCNT_u {
       struct tagPSCNTBITS {uint32_t PSCNT : 32; } bits; // Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< PSCNT: DMT Counter Limit Register
   
   /** 
     * @brief   Deadman Interval Status Register inherited from device header file
     */
   union PSINTV_u {
       struct tagPSINTVBITS {uint32_t PSINTV : 32; } bits; // Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< PSINTV: DMT Interval Status Register
   
   /** 
     * @brief   Deadman NMI Preclear Register inherited from device header file
     */
   union PPPC_u {
       struct tagPPPCBITS bits; // Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< PPPC: DMT NMI Preclear Register
   
   /** 
     * @brief   Deadman NMI Clear Register inherited from device header file
     */
   union PPC_u {
       struct tagPPCBITS bits; // Register bit-field
       uint32_t value; ///< 32-bit wide register value
   }__attribute__((packed));   ///< PPC: DMT NMI Clear Register
   
   /** @} */ // end of inheritance declarations **************************************
   
   typedef union DMTCON_u DMTCON_t;
   typedef union DMTPRECLR_u DMTPRECLR_t;
   typedef union DMTCLR_u DMTCLR_t;
   typedef union DMTSTAT_u DMTSTAT_t;
   typedef union DMTCNT_u DMTCNT_t;
   typedef union PSCNT_u PSCNT_t;
   typedef union PSINTV_u PSINTV_t;
   typedef union PPPC_u PPPC_t;
   typedef union PPC_u PPC_t;
   
   /***********************************************************************************
     * @ingroup p33a-pral-dmt-module-properties
     * @struct  P33A_DMT_MODULE_s
     * @brief   Abstracted set of Special Function Registers of the Deadman Timer module 
     * @details
     *  This structure defines an abstracted set of Special Function Registers of 
     *  Deadman Timer peripheral module base registers. Users can use this 
     *  abstracted set of registers to capture register settings from or write  
     *  generic register settings to these peripheral base registers.
     * 
     **********************************************************************************/
   
   struct P33A_DMT_MODULE_s {
        
        DMTCON_t    DMTCON;         // DMTCON: DMT Control Register
        DMTPRECLR_t DMTPRECLR;      // DMTPRECLR: DMT Preclear Register
        DMTCLR_t    DMTCLR;         // DMTCLR: DMT Clear Register
        DMTSTAT_t   DMTSTAT;        // DMTSTAT: DMT Status Register
        DMTCNT_t    DMTCNT;         // DMTCNT: DMT Count Register
        PSCNT_t     PSCNT;          // PSCNT: DMT Counter Limit Register
        PSINTV_t    PSINTV;         // PSINTV: DMT Interval Status Register
        PPPC_t      PPPC;           // PPPC: DMT NMI Preclear Register
        PPC_t       PPC;            // PPC: DMT NMI Clear Register
    } __attribute__((aligned));
    
    typedef struct P33A_DMT_MODULE_s P33A_DMT_MODULE_t; // DMT MODULE REGISTER SET
    
    /*********************************************************************************
     * @ingroup p33a-pral-dmt-module-methods
     * @brief   Gets pointer to DMT Module SFR set
     * @param   void
     * @return  P33A_DMT_MODULE_t Pointer to DMT module special function register set object 
     *  
     * @details
     *  This function returns the pointer to a DMT module register set in
     *  Special Function Register memory space. This pointer can be used to 
     *  directly write to/read from the Special Function Registers of the 
     *  DMT peripheral module configuration.
     *********************************************************************************/
    #define p33_DmtModule_GetHandle() (P33A_DMT_MODULE_t*)&DMTCON

#endif /* end of P33A_DMT_MODULE_s */
#endif /* End of P33A_DMT_SFR_DECLARATIONS_H */

// ______________________________
// end of file
