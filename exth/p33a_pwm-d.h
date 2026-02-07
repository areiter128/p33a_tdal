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
 * @file    p33_pwm-d.h
 * @see     p33_pwm.h, p33_pwm-f.h
 * @author  M91406
 * @brief   High-Resolution SMPS PWM Module & Generator Instances register abstraction data type declarations
 * @details
 *  This additional header file contains defines for all required bit-settings of all 
 *  related special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_PWM_SFR_DECLARATIONS_H
#define	P33A_PWM_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_devices.h" // include extended device identifier macro header file
#include "p33a_pwm-f.h"   // include additional register flag header file

#ifndef __dsPIC33A__
   #error "peripheral driver p33_pwm.h does not support the selected device"
#endif

// Private arrays of register set start addresses
#if defined (APG8CON)
static volatile uint32_t* p33_APwmInstance_Handles[] = {
    &APG1CON, &APG2CON, &APG3CON, &APG4CON, 
    &APG5CON, &APG6CON, &APG7CON, &APG8CON 
};
#elif defined (APG7CON)
static volatile uint32_t* p33_APwmInstance_Handles[] = {
    &APG1CON, &APG2CON, &APG3CON, &APG4CON, 
    &APG5CON, &APG6CON, &APG7CON
};
#elif defined (APG6CON)
static volatile uint32_t* p33_APwmInstance_Handles[] = {
    &APG1CON, &APG2CON, &APG3CON, &APG4CON, 
    &APG5CON, &APG6CON
};
#elif defined (APG5CON)
static volatile uint32_t* p33_APwmInstance_Handles[] = {
    &APG1CON, &APG2CON, &APG3CON, &APG4CON, 
    &APG5CON
};
#elif defined (APG4CON)
static volatile uint32_t* p33_APwmInstance_Handles[]={
    &APG1CON, &APG2CON, &APG3CON, &APG4CON 
};
#elif defined (APG3CON)
static volatile uint32_t* p33_APwmInstance_Handles[]={
    &APG1CON, &APG2CON, &APG3CON
};
#elif defined (APG2CON)
static volatile uint32_t* p33_APwmInstance_Handles[]={
    &APG1CON, &APG2CON
};
#elif defined (APG1CON)
static volatile uint32_t* p33_APwmInstance_Handles[]={
    &APG1CON
};
#endif

#if defined (PG16CON)
static volatile uint32_t* p33_PwmInstance_Handles[] = {
    &PG1CON, &PG2CON, &PG3CON, &PG4CON, 
    &PG5CON, &PG6CON, &PG7CON, &PG8CON,
    &PG9CON, &PG10CON, &PG11CON, &PG12CON,
    &PG13CON, &PG14CON, &PG15CON, &PG16CON
};
#elif defined (PG12CON)
static volatile uint32_t* p33_PwmInstance_Handles[] = {
    &PG1CON, &PG2CON, &PG3CON, &PG4CON, 
    &PG5CON, &PG6CON, &PG7CON, &PG8CON,
    &PG9CON, &PG10CON, &PG11CON, &PG12CON
};
#elif defined (PG8CON)
static volatile uint32_t* p33_PwmInstance_Handles[] = {
    &PG1CON, &PG2CON, &PG3CON, &PG4CON, 
    &PG5CON, &PG6CON, &PG7CON, &PG8CON 
};
#elif defined (PG4CON)
static volatile uint32_t* p33_PwmInstance_Handles[]={
    &PG1CON, &PG2CON, &PG3CON, &PG4CON 
};
#else
static volatile uint32_t* p33_PwmInstance_Handles[0];
#pragma message "selected device has no supported PWM generators"
#endif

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
 * Therefore this PWM configuration example uses a 'virtual PWM generator' to set up 
 * the required PWM configuration but provides a function allowing users to write this 
 * configuration to any PWM generator of choice. Hence, pre-defined configurations 
 * can be mapped on specific peripheral instance by using their index defined by the 
 * data sheet (e.g. pgInstance = 1 maps pre-defined configuration to PG1)
 * 
 * The data types used for each SFR in the P33A_PWM_GENERATOR_t data structure below,
 * are data types declared in the common C-header file of the device (e.g. <d33CK256MP506.h>). 
 * These header files are provided with the XC16 C-Compiler installation and don't have to be 
 * written nor changed manually. 
 * 
 */

// ==========================================================
// GENERIC PWM MODULE SPECIAL FUNCTION REGISTER SET
// ==========================================================

#ifndef P33A_PWM_MODULE_s

    /***********************************************************************************
     * @addtogroup p33a-pral-pwm-module-inheritance
     * @extends P33A_PWM_MODULE_s 
     * @{
     */

    /** 
     * @brief   PWM Clock Control Register inherited from device header file
     */
    union PCLKCON_u {
        struct tagPCLKCONBITS bits; ///< Register bit-field
        uint32_t value;         ///< 32-bit wide register value
    } __attribute__((packed));  ///< PCLKCON: PWM CLOCK CONTROL REGISTER

    /** 
     * @brief   PWM Frequency Scaling Register inherited from device header file
     */
    union FSCL_u {
        struct tagFSCLBITS bits; ///< Register bit-field
        uint32_t value;         ///< 32-bit wide register value
    } __attribute__((packed));  ///< FSCL: FREQUENCY SCALE REGISTER

    /** 
     * @brief   PWM Frequency Scaling Minimum Period Register inherited from device header file
     */
    union FSMINPER_u {   
        struct tagFSMINPERBITS bits; ///< Register bit-field
        uint32_t value;         ///< 32-bit wide register value
    } __attribute__((packed));  ///< FSMINPER: FREQUENCY SCALING MINIMUM PERIOD REGISTER

    /** 
     * @brief   PWM Master Phase Register inherited from device header file
     */
    union MPHASE_u {   
        struct tagMPHASEBITS bits; ///< Register bit-field
        uint32_t value;         ///< 32-bit wide register value
    } __attribute__((packed));  ///< MPHASE: MASTER PHASE REGISTER

    /** 
     * @brief   PWM Master Duty Cycle Register inherited from device header file
     */
    union MDC_u {   
        struct tagMDCBITS bits; ///< Register bit-field
        uint32_t value;         ///< 32-bit wide register value
    } __attribute__((packed));  ///< MDC: MASTER DUTY CYCLE REGISTER

    /** 
     * @brief   PWM Master Period Register inherited from device header file
     */
    union MPER_u {   
        struct tagMPERBITS bits; ///< Register bit-field
        uint32_t value;         ///< 32-bit wide register value
    } __attribute__((packed));  ///< MPER: MASTER PERIOD REGISTER

    /** 
     * @brief   PWM Linear Feedback Shift Register inherited from device header file
     */
    union LFSR_u {   
        struct tagLFSRBITS bits; ///< Register bit-field
        uint32_t value;          ///< 32-bit wide register value
    } __attribute__((packed));   ///< LFSR: LINEAR FEEDBACK SHIFT REGISTER

    /** 
     * @brief   PWM Combinatorial Trigger Register inherited from device header file
     */
    union CMBTRIG_u {   
        struct tagCMBTRIGBITS bits; ///< Register bit-field
        uint32_t value;         ///< 32-bit wide register value
    } __attribute__((packed));  ///< CMBTRIG: COMBINATIONAL TRIGGER REGISTER

    /** 
     * @brief   PWM Combinatorial Logic Control Register inherited from device header file
     */
    union LOGCONy_u {   
        struct tagLOGCONABITS bits; ///< Register bit-field
        uint32_t value;         ///< 32-bit wide register value
    } __attribute__((packed));  ///< LOGCONy: COMBINATORIAL PWM LOGIC CONTROL REGISTER y

    /** 
     * @brief   PWM Event Output Control Register inherited from device header file
     */
    union PWMEVTy_u {   
        struct tagPWMEVTABITS bits; ///< Register bit-field
        uint32_t value;         ///< 32-bit wide register value
    } __attribute__((packed));  ///< PWMEVTy: PWM EVENT OUTPUT CONTROL REGISTER y

    /** @} */ // end of inheritance declarations **************************************

    typedef union PCLKCON_u PCLKCON_t;      ///< PCLKCON: PWM CLOCK CONTROL REGISTER data type
    typedef union FSCL_u FSCL_t;            ///< FSCL: FREQUENCY SCALE REGISTER data type
    typedef union FSMINPER_u FSMINPER_t;    ///< FSMINPER: FREQUENCY SCALING MINIMUM PERIOD REGISTER data type
    typedef union MPHASE_u MPHASE_t;        ///< MPHASE: MASTER PHASE REGISTER data type
    typedef union MDC_u MDC_t;              ///< MDC: MASTER DUTY CYCLE REGISTER data type
    typedef union MPER_u MPER_t;            ///< MPER: MASTER PERIOD REGISTER data type
    typedef union LFSR_u LFSR_t;            ///< LFSR: LINEAR FEEDBACK SHIFT REGISTER data type
    typedef union CMBTRIG_u CMBTRIG_t;      ///< CMBTRIG: COMBINATIONAL TRIGGER REGISTER data type
    typedef union LOGCONy_u LOGCONy_t;      ///< LOGCONy: COMBINATORIAL PWM LOGIC CONTROL REGISTER y data type
    typedef union PWMEVTy_u PWMEVTy_t;      ///< PWMEVTy: PWM EVENT OUTPUT CONTROL REGISTER y

    /***********************************************************************************
     * @ingroup p33a-pral-pwm-module-properties
     * @struct  P33A_PWM_MODULE_s
     * @typedef P33A_PWM_MODULE_t
     * @brief   Abstracted set of Special Function Registers of the PWM peripheral module base registers
     * @details
     *  This structure defines an abstracted set of Special Function Registers of 
     *  PWM peripheral module base registers. Users can use this abstracted set of 
     *  registers to capture register settings from or write generic register 
     *  settings to these peripheral base registers.
     * 
     **********************************************************************************/

    struct P33A_PWM_MODULE_s {

        PCLKCON_t   PCLKCON;    ///< PCLKCON:     PWM CLOCK CONTROL REGISTER
        FSCL_t      FSCL;       ///< FSCL:        FREQUENCY SCALE REGISTER
        FSMINPER_t  FSMINPER;   ///< FSMINPER:    FREQUENCY SCALING MINIMUM PERIOD REGISTER
        MPHASE_t    MPHASE;     ///< MPHASE:      MASTER PHASE REGISTER
        MDC_t       MDC;        ///< MDC:         MASTER DUTY CYCLE REGISTER
        MPER_t      MPER;       ///< MPER:        MASTER PERIOD REGISTER
        LFSR_t      LFSR;       ///< LFSR:        LINEAR FEEDBACK SHIFT REGISTER
        CMBTRIG_t   CMBTRIG;    ///< CMBTRIG:    COMBINATIONAL TRIGGER REGISTER
        LOGCONy_t   LOGCON_A;   ///< LOGCONA:     COMBINATORIAL PWM LOGIC CONTROL REGISTER A
        LOGCONy_t   LOGCON_B;   ///< LOGCONB:     COMBINATORIAL PWM LOGIC CONTROL REGISTER B
        LOGCONy_t   LOGCON_C;   ///< LOGCONC:     COMBINATORIAL PWM LOGIC CONTROL REGISTER C
        LOGCONy_t   LOGCON_D;   ///< LOGCOND:     COMBINATORIAL PWM LOGIC CONTROL REGISTER D
        LOGCONy_t   LOGCON_E;   ///< LOGCONE:     COMBINATORIAL PWM LOGIC CONTROL REGISTER E
        LOGCONy_t   LOGCON_F;   ///< LOGCONF:     COMBINATORIAL PWM LOGIC CONTROL REGISTER F
        PWMEVTy_t   PWMEVT_A;   ///< PWMEVTA:     PWM EVENT OUTPUT CONTROL REGISTER A
        PWMEVTy_t   PWMEVT_B;   ///< PWMEVTB:     PWM EVENT OUTPUT CONTROL REGISTER B
        PWMEVTy_t   PWMEVT_C;   ///< PWMEVTC:     PWM EVENT OUTPUT CONTROL REGISTER C
        PWMEVTy_t   PWMEVT_D;   ///< PWMEVTD:     PWM EVENT OUTPUT CONTROL REGISTER D
        PWMEVTy_t   PWMEVT_E;   ///< PWMEVTE:     PWM EVENT OUTPUT CONTROL REGISTER E
        PWMEVTy_t   PWMEVT_F;   ///< PWMEVTF:     PWM EVENT OUTPUT CONTROL REGISTER F

    } __attribute__((aligned)); ///< PWM MODULE SPECIAL FUNCTION REGISTER SET
    
    typedef struct P33A_PWM_MODULE_s P33A_PWM_MODULE_t; ///< PWM MODULE SPECIAL FUNCTION REGISTER SET DATA TYPE

    /*********************************************************************************
     * @ingroup p33a-pral-pwm-module-methods
     * @brief   Gets pointer to PWM module SFR set
     * @return  P33A_PWM_MODULE_t*: Pointer to PWM module base register data object 
     *  
     * @details
     *  This macro returns a pointer to the PWM module base register set.
     *  This pointer can be used to directly read from/write to the PWM 
     *  Module base registers.
     * 
     *********************************************************************************/
    #define p33_PwmModule_GetHandle() (volatile P33A_PWM_MODULE_t*)&PCLKCON ///< Captures memory address of first PWM module register 
        
#endif
    
// ==========================================================
// GENERIC PWM GENERATOR SPECIAL FUNCTION REGISTERS
// ==========================================================

#ifndef P33A_PWM_INSTANCE_s

    /***********************************************************************************
     * @addtogroup p33a-pral-pwm-instance-inheritance
     * @extends P33A_PWM_MODULE_s 
     * @{
     */

    /** 
     * @brief   PWM Generator x Control Register (High) inherited from device header file
     */
    union PGxCON_u {   
        struct tagPG1CONBITS bits;  ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxCON: PWM GENERATOR x CONTROL REGISTER
    
    /** 
     * @brief   PWM Generator x Status Register inherited from device header file
     */
    union PGxSTAT_u {
        struct tagPG1STATBITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxSTAT: PWM GENERATOR x STATUS REGISTER

#if defined (__P33A_PERSEUS__)
    /** 
     * @brief   PWM Generator x Input/Output Control Register inherited from device header file
     */
    union PGxIOCON_u {
        struct tagPG1IOCONBITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxIOCON: PWM GENERATOR x I/O CONTROL REGISTER

    /** 
     * @brief   PWM Generator x Event Register inherited from device header file
     */
    union PGxEVT_u {
        struct tagPG1EVTBITS bits;  ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxEVT: PWM GENERATOR x EVENT REGISTER

    /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxyPCI_u {
        struct tagPG1FPCIBITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER

#elif defined (__P33A_PEGASUS__)
    /** 
     * @brief   PWM Generator x Input/Output Control Register inherited from device header file
     */
    union PGxIOCON1_u {
        struct tagPG1IOCON1BITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxIOCON: PWM GENERATOR x I/O CONTROL REGISTER
    
    /** 
     * @brief   PWM Generator x Input/Output Control Register inherited from device header file
     */
    union PGxIOCON2_u {
        struct tagPG1IOCON2BITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxIOCON: PWM GENERATOR x I/O CONTROL REGISTER

    /** 
     * @brief   PWM Generator x Event Register inherited from device header file
     */
    union PGxEVT1_u {
        struct tagPG1EVT1BITS bits;  ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxEVT: PWM GENERATOR x EVENT REGISTER
    
    /** 
     * @brief   PWM Generator x Event Register inherited from device header file
     */
    union PGxEVT2_u {
        struct tagPG1EVT2BITS bits;  ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxEVT: PWM GENERATOR x EVENT REGISTER

    /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxy1PCI1_u {
        struct tagPG1F1PCI1BITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER
    
    /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxy1PCI2_u {
        struct tagPG1F1PCI2BITS {
        uint32_t PSS :32;
        } bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER

    /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxy2PCI1_u {
        struct tagPG1F2PCI1BITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER
    
    /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxy2PCI2_u {
        struct tagPG1F2PCI2BITS {
        uint32_t PPS :32;
        } bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER

     /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxyLPCI1_u {
        struct tagPG1CLPCI1BITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER
    
    /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxyLPCI2_u {
        struct tagPG1CLPCI2BITS {
        uint32_t PPS :32;
        } bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER

     /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxyFPCI1_u {
        struct tagPG1FFPCI1BITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER
    
    /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxyFPCI2_u {
        struct tagPG1FFPCI2BITS {
        uint32_t PPS :32;
        } bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER

         /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxSPCI1_u {
        struct tagPG1SPCI1BITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER
    
    /** 
     * @brief   PWM Generator x PWM Control Input Register inherited from device header file
     */
    union PGxSPCI2_u {
        struct tagPG1SPCI2BITS {
        uint32_t PSS :32;
        } bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER

#else
    #pragma message "-- error: selected device not supported by PWM module peripheral register abstraction layer libraries"
#endif

    /** 
     * @brief   PWM Generator x Leading Edge Blanking Registerinherited from device header file
     */
    union PGxLEB_u {
        struct tagPG1LEBBITS bits;  ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxLEB: PWM GENERATOR x LEADING-EDGE BLANKING REGISTER

    /** 
     * @brief   PWM Generator x Phase Register inherited from device header file
     */
    union PGxPHASE_u {
        struct tagPG1PHASEBITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxPHASE: PWM GENERATOR x PHASE REGISTER

    /** 
     * @brief   PWM Generator x Duty Cycle Register inherited from device header file
     */
    union PGxDC_u {
        struct tagPG1DCBITS bits;   ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxDC: PWM GENERATOR x DUTY CYCLE REGISTER

    /** 
     * @brief   PWM Generator x Duty Cycle Adjustment Register inherited from device header file
     */
    union PGxDCA_u {
        struct tagPG1DCABITS bits;  ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxDCA: PWM GENERATOR x DUTY CYCLE ADJUSTMENT REGISTER

    /** 
     * @brief   PWM Generator x Period Register inherited from device header file
     */
    union PGxPER_u {
        struct tagPG1PERBITS bits;  ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxPER: PWM GENERATOR x PERIOD REGISTER

    /** 
     * @brief   PWM Generator x Trigger Register inherited from device header file
     */
    union PGxTRIGy_u {
        struct tagPG1TRIGABITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxTRIGy: PWM GENERATOR x TRIGGER y REGISTER

    /** 
     * @brief   PWM Generator x Dead Time Register inherited from device header file
     */
    union PGxDT_u {
        struct tagPG1DTBITS bits;   ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxDT: PWM GENERATOR x DEAD-TIME REGISTER

    /** 
     * @brief   PWM Generator x Capture Register inherited from device header file
     */
    union PGxCAP_u { 
        struct tagPG1CAPBITS bits;  ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PGxCAP: PWM GENERATOR x CAPTURE REGISTER

    /** @} */ // end of inheritance declarations **************************************

    typedef union PGxCON_u PGxCON_t;        ///< PGxCON: PWM GENERATOR x CONTROL REGISTER data type
    typedef union PGxSTAT_u PGxSTAT_t;      ///< PGxSTAT: PWM GENERATOR x STATUS REGISTER data type
#if defined (__P33A_PERSEUS__)
    typedef union PGxIOCON_u PGxIOCON_t;    ///< PGxIOCON: PWM GENERATOR x I/O CONTROL REGISTER data type
    typedef union PGxEVT_u PGxEVT_t;        ///< PGxEVT: PWM GENERATOR x EVENT REGISTER data type
    typedef union PGxyPCI_u PGxyPCI_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
#elif defined (__P33A_PEGASUS__)
    typedef union PGxIOCON1_u PGxIOCON1_t;    ///< PGxIOCON: PWM GENERATOR x I/O CONTROL REGISTER data type
    typedef union PGxIOCON2_u PGxIOCON2_t;    ///< PGxIOCON: PWM GENERATOR x I/O CONTROL REGISTER data type
    typedef union PGxEVT1_u PGxEVT1_t;        ///< PGxEVT: PWM GENERATOR x EVENT REGISTER data type
    typedef union PGxEVT2_u PGxEVT2_t;        ///< PGxEVT: PWM GENERATOR x EVENT REGISTER data type
    typedef union PGxy1PCI1_u PGxy1PCI1_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
    typedef union PGxy1PCI2_u PGxy1PCI2_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
    typedef union PGxy2PCI1_u PGxy2PCI1_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
    typedef union PGxy2PCI2_u PGxy2PCI2_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
    typedef union PGxyLPCI1_u PGxyLPCI1_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
    typedef union PGxyLPCI2_u PGxyLPCI2_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
    typedef union PGxyFPCI1_u PGxyFPCI1_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
    typedef union PGxyFPCI2_u PGxyFPCI2_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
    typedef union PGxSPCI1_u PGxSPCI1_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
    typedef union PGxSPCI2_u PGxSPCI2_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
#else
    #pragma message "-- error: selected device not supported by PWM module peripheral register abstraction layer libraries"
#endif
    typedef union PGxLEB_u PGxLEB_t;        ///< PGxLEB: PWM GENERATOR x LEADING-EDGE BLANKING REGISTER data type
    typedef union PGxPHASE_u PGxPHASE_t;    ///< PGxPHASE: PWM GENERATOR x PHASE REGISTER data type
    typedef union PGxDC_u PGxDC_t;          ///< PGxDC: PWM GENERATOR x DUTY CYCLE REGISTER data type
    typedef union PGxDCA_u PGxDCA_t;        ///< PGxDCA: PWM GENERATOR x DUTY CYCLE ADJUSTMENT REGISTER data type
    typedef union PGxPER_u PGxPER_t;        ///< PGxPER: PWM GENERATOR x PERIOD REGISTER data type
    typedef union PGxTRIGy_u PGxTRIGy_t;    ///< PGxTRIGy: PWM GENERATOR x TRIGGER y REGISTER data type
    typedef union PGxDT_u PGxDT_t;          ///< PGxDT: PWM GENERATOR x DEAD-TIME REGISTER data type
    typedef union PGxCAP_u PGxCAP_t;        ///< PGxCAP: PWM GENERATOR x CAPTURE REGISTER data type
    
    /***********************************************************************************
     * @ingroup p33a-pral-pwm-instance-properties
     * @struct  P33A_PWM_INSTANCE_s
     * @brief   Abstracted set of Special Function Registers of the PWM peripheral module base registers
     * @details
     *  This structure defines an abstracted set of Special Function Registers of 
     *  PWM generator configuration and control registers. Users can use this 
     *  abstracted set of registers to capture register settings from or write 
     *  generic register settings to these peripheral base registers.
     * 
     **********************************************************************************/

    struct P33A_PWM_INSTANCE_s {
        
        PGxCON_t     PGxCON;      ///< PGxCON:   PWM GENERATOR x CONTROL REGISTER 
        PGxSTAT_t    PGxSTAT;     ///< PGxSTAT:   PWM GENERATOR x STATUS REGISTER
#if defined (__P33A_PERSEUS__)
        PGxIOCON_t PGxIOCON;    ///< PGxIOCON: PWM GENERATOR x I/O CONTROL REGISTER
        PGxEVT_t   PGxEVT;      ///< PGxEVT:   PWM GENERATOR x EVENT REGISTER
        PGxyPCI_t  PGxFPCI;     ///< PGxFPCI:  PWM GENERATOR x FAULT PCI REGISTER
        PGxyPCI_t  PGxCLPCI;    ///< PGxCLPCI: PWM GENERATOR x CURRENT LIMIT PCI REGISTER
        PGxyPCI_t  PGxFFPCI;    ///< PGxFFPCI: PWM GENERATOR x FEED FORWARD PCI REGISTER
        PGxyPCI_t  PGxSPCI;     ///< PGxSPCI:  PWM GENERATOR x SOFTWARE PCI REGISTER 
#elif defined (__P33A_PEGASUS__)
        PGxIOCON1_t PGxIOCON1;    ///< PGxIOCON1: PWM GENERATOR x I/O CONTROL REGISTER
        PGxIOCON2_t PGxIOCON2;    ///< PGxIOCON2: PWM GENERATOR x I/O CONTROL REGISTER
        PGxEVT1_t   PGxEVT1;      ///< PGxEVT:   PWM GENERATOR x EVENT REGISTER
        PGxEVT2_t   PGxEVT2;      ///< PGxEVT:   PWM GENERATOR x EVENT REGISTER
        PGxy1PCI1_t PGxF1PCI1;     ///< PGxFPCI:  PWM GENERATOR x FAULT PCI REGISTER
        PGxy1PCI2_t PGxF1PCI2;     ///< PGxFPCI:  PWM GENERATOR x FAULT PCI REGISTER
        PGxy2PCI1_t PGxF2PCI1;     ///< PGxFPCI:  PWM GENERATOR x FAULT PCI REGISTER
        PGxy2PCI2_t PGxF2PCI2;     ///< PGxFPCI:  PWM GENERATOR x FAULT PCI REGISTER
        
        PGxyLPCI1_t PGxCLPCI1;    ///< PGxCLPCI: PWM GENERATOR x CURRENT LIMIT PCI REGISTER
        PGxyLPCI2_t PGxCLPCI2;    ///< PGxCLPCI: PWM GENERATOR x CURRENT LIMIT PCI REGISTER
        
        PGxyFPCI1_t PGxFFPCI1;    ///< PGxFFPCI: PWM GENERATOR x FEED FORWARD PCI REGISTER
        PGxyFPCI2_t PGxFFPCI2;    ///< PGxFFPCI: PWM GENERATOR x FEED FORWARD PCI REGISTER
        
        PGxSPCI1_t  PGxSPCI1;     ///< PGxSPCI:  PWM GENERATOR x SOFTWARE PCI REGISTER 
        PGxSPCI2_t  PGxSPCI2;     ///< PGxSPCI:  PWM GENERATOR x SOFTWARE PCI REGISTER 
#else
    #pragma message "-- error: selected device not supported by PWM module peripheral register abstraction layer libraries"
#endif
        PGxLEB_t    PGxLEB;      ///< PGxLEB:   PWM GENERATOR x LEADING-EDGE BLANKING REGISTER 
        PGxPHASE_t  PGxPHASE;    ///< PGxPHASE:  PWM GENERATOR x PHASE REGISTER
        PGxDC_t     PGxDC;       ///< PGxDC:     PWM GENERATOR x DUTY CYCLE REGISTER
        PGxDCA_t    PGxDCA;      ///< PGxDCA:    PWM GENERATOR x DUTY CYCLE ADJUSTMENT REGISTER
        PGxPER_t    PGxPER;      ///< PGxPER:    PWM GENERATOR x PERIOD REGISTER
        PGxTRIGy_t  PGxTRIGA;    ///< PGxTRIGA:  PWM GENERATOR x TRIGGER A REGISTER
        PGxTRIGy_t  PGxTRIGB;    ///< PGxTRIGB:  PWM GENERATOR x TRIGGER B REGISTER
        PGxTRIGy_t  PGxTRIGC;    ///< PGxTRIGC:  PWM GENERATOR x TRIGGER C REGISTER
        PGxTRIGy_t  PGxTRIGD;    ///< PGxTRIGD:  PWM GENERATOR x TRIGGER A REGISTER
        PGxTRIGy_t  PGxTRIGE;    ///< PGxTRIGE:  PWM GENERATOR x TRIGGER B REGISTER
        PGxTRIGy_t  PGxTRIGF;    ///< PGxTRIGF:  PWM GENERATOR x TRIGGER C REGISTER
        PGxDT_t     PGxDT;       ///< PGxDT:    PWM GENERATOR x DEAD-TIME REGISTER 
        PGxCAP_t    PGxCAP;      ///< PGxCAP:    PWM GENERATOR x CAPTURE REGISTER
           
    } __attribute__((aligned)); ///< PWM GENERATOR INSTANCE SPECIAL FUNCTION REGISTER SET
    
    typedef struct P33A_PWM_INSTANCE_s P33A_PWM_INSTANCE_t; ///< PWM GENERATOR INSTANCE SPECIAL FUNCTION REGISTER SET DATA TYPE

    /*********************************************************************************
     * @ingroup p33a-pral-pwm-instance-constants
     * @brief   Gets PWM generator instance Special Function Register set address offset
     * @return  Memory address offset between PWM generator instances in number of bytes
     *  
     * @details
     *  This macro returns the address offset between PWM generator instances Special 
     *  Function Register (SFR) sets allowing to calculate the relative distance between 
     *  SFR addresses of two different PWM generators.
     * 
     *********************************************************************************/
    #define P33A_PWMGEN_SFR_OFFSET  ((uint32_t)&PG2CON - (uint32_t)&PG1CON)

    /*********************************************************************************
    * @ingroup p33a-pral-pwm-instance-properties
    * @brief   Gets the number of available peripheral instances
    * @details
    *  This variable is used to determine the number of available instances of the
    *  peripheral by returning the number of array elements of the instance handle
    *  list.
    **********************************************************************************/
    static const uint32_t p33_PwmInstances  = (sizeof(p33_PwmInstance_Handles)/sizeof(p33_PwmInstance_Handles[0]));
    static const uint32_t p33_APwmInstances = (sizeof(p33_APwmInstance_Handles)/sizeof(p33_APwmInstance_Handles[0]));

    /*********************************************************************************
     * @ingroup p33a-pral-pwm-instance-methods
     * @brief   Gets a pointer to the start address of a PWM generator SFR block
     * @param   pInstance: Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
     * @return  Pointer address to PWM generator instance of type P33A_PWM_INSTANCE_t specified by parameter pgInstance
     *  
     * @details
     *  This function returns the pointer to a peripheral instance register set
     *  in Special Function Register memory space. This pointer can be used to 
     *  directly write to/read from the Special Function Registers of the 
     *  peripheral instance configuration.
     * 
     * @note
     *  To maximize code execution performance, the declared peripheral instance 
     *  index parameter is not validated. Hence, GetHandle could potentially return
     *  an invalid memory address with unclear consequences for the user firmware.
     *  Please use @ref p33_PwmInstance_Exists() to validate the given peripheral 
     *  instance parameter before using the the returned memory address.
     * 
     * @see
     *  p33_PwmInstance_Exists()
     * 
     *********************************************************************************/
    #define p33_PwmInstance_GetHandle(pInstance)  (volatile P33A_PWM_INSTANCE_t*)p33_PwmInstance_Handles[(pInstance-1)]
    #define p33_APwmInstance_GetHandle(pInstance) (volatile P33A_PWM_INSTANCE_t*)p33_APwmInstance_Handles[(pInstance-1)]

    /*********************************************************************************
     * @ingroup p33a-pral-pwm-instance-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  true:  requested peripheral instance index does exist 
     * @return  false: requested peripheral instance index does not exist 
     *  
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *********************************************************************************/
    #define p33_PwmInstance_Exists(pInstance)  (bool)(((0 < pInstance) && (pInstance <= p33_PwmInstances)) ? true : false)
    #define p33_APwmInstance_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_APwmInstances)) ? true : false)
    
#endif /* End of P33A_PWM_INSTANCE_s */
#endif /* End of P33A_PWM_SFR_DECLARATIONS_H */

// ______________________
// end of file
