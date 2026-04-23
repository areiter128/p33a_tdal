/* 
 * @file    p33a_pwm_v4-d.h
 * @author  M91406
 * @date    February 14, 2026, 4:15 PM
 */

#ifndef P33A_PWM_FEP_V4_D_H
#define P33A_PWM_FEP_V4_D_H

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

#ifdef __P33A_PWM_V4

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#include "p33a_pwm-d.h"
#include "p33a_pwm_v4-f.h"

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

    
    /** 
     * @brief   PWM Generator x peripheral register data types
     */
    typedef union PGxCON_u PGxCON_t;        ///< PGxCON:    PWM GENERATOR x CONTROL REGISTER data type
    typedef union PGxSTAT_u PGxSTAT_t;      ///< PGxSTAT:   PWM GENERATOR x STATUS REGISTER data type
    typedef union PGxIOCON1_u PGxIOCON1_t;  ///< PGxIOCON:  PWM GENERATOR x I/O CONTROL REGISTER data type
    typedef union PGxIOCON2_u PGxIOCON2_t;  ///< PGxIOCON:  PWM GENERATOR x I/O CONTROL REGISTER data type
    typedef union PGxEVT1_u PGxEVT1_t;      ///< PGxEVT:    PWM GENERATOR x EVENT REGISTER data type
    typedef union PGxEVT2_u PGxEVT2_t;      ///< PGxEVT:    PWM GENERATOR x EVENT REGISTER data type
    typedef union PGxy1PCI1_u PGxy1PCI1_t;  ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxy1PCI2_u PGxy1PCI2_t;  ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxy2PCI1_u PGxy2PCI1_t;  ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxy2PCI2_u PGxy2PCI2_t;  ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxyLPCI1_u PGxyLPCI1_t;  ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxyLPCI2_u PGxyLPCI2_t;  ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxyFPCI1_u PGxyFPCI1_t;  ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxyFPCI2_u PGxyFPCI2_t;  ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxSPCI1_u PGxSPCI1_t;    ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxSPCI2_u PGxSPCI2_t;    ///< PGxFPCI:   PWM GENERATOR x PCI REGISTER data type
    typedef union PGxLEB_u PGxLEB_t;        ///< PGxLEB:    PWM GENERATOR x LEADING-EDGE BLANKING REGISTER data type
    typedef union PGxPHASE_u PGxPHASE_t;    ///< PGxPHASE:  PWM GENERATOR x PHASE REGISTER data type
    typedef union PGxDC_u PGxDC_t;          ///< PGxDC:     PWM GENERATOR x DUTY CYCLE REGISTER data type
    typedef union PGxDCA_u PGxDCA_t;        ///< PGxDCA:    PWM GENERATOR x DUTY CYCLE ADJUSTMENT REGISTER data type
    typedef union PGxPER_u PGxPER_t;        ///< PGxPER:    PWM GENERATOR x PERIOD REGISTER data type
    typedef union PGxTRIGy_u PGxTRIGy_t;    ///< PGxTRIGy:  PWM GENERATOR x TRIGGER y REGISTER data type
    typedef union PGxDT_u PGxDT_t;          ///< PGxDT:     PWM GENERATOR x DEAD-TIME REGISTER data type
    typedef union PGxCAP_u PGxCAP_t;        ///< PGxCAP:    PWM GENERATOR x CAPTURE REGISTER data type

    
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
    struct PG_s {
        
        PGxCON_t    PGxCON;     ///< PGxCON:    PWM GENERATOR x CONTROL REGISTER 
        PGxSTAT_t   PGxSTAT;    ///< PGxSTAT:   PWM GENERATOR x STATUS REGISTER
        PGxIOCON1_t PGxIOCON1;  ///< PGxIOCON1: PWM GENERATOR x I/O CONTROL REGISTER
        PGxIOCON2_t PGxIOCON2;  ///< PGxIOCON2: PWM GENERATOR x I/O CONTROL REGISTER
        PGxEVT1_t   PGxEVT1;    ///< PGxEVT:    PWM GENERATOR x EVENT REGISTER
        PGxEVT2_t   PGxEVT2;    ///< PGxEVT:    PWM GENERATOR x EVENT REGISTER
        PGxy1PCI1_t PGxF1PCI1;  ///< PGxFPCI:   PWM GENERATOR x FAULT PCI REGISTER
        PGxy1PCI2_t PGxF1PCI2;  ///< PGxFPCI:   PWM GENERATOR x FAULT PCI REGISTER
        PGxy2PCI1_t PGxF2PCI1;  ///< PGxFPCI:   PWM GENERATOR x FAULT PCI REGISTER
        PGxy2PCI2_t PGxF2PCI2;  ///< PGxFPCI:   PWM GENERATOR x FAULT PCI REGISTER
        PGxyLPCI1_t PGxCLPCI1;  ///< PGxCLPCI:  PWM GENERATOR x CURRENT LIMIT PCI REGISTER
        PGxyLPCI2_t PGxCLPCI2;  ///< PGxCLPCI:  PWM GENERATOR x CURRENT LIMIT PCI REGISTER
        PGxyFPCI1_t PGxFFPCI1;  ///< PGxFFPCI:  PWM GENERATOR x FEED FORWARD PCI REGISTER
        PGxyFPCI2_t PGxFFPCI2;  ///< PGxFFPCI:  PWM GENERATOR x FEED FORWARD PCI REGISTER
        PGxSPCI1_t  PGxSPCI1;   ///< PGxSPCI:   PWM GENERATOR x SOFTWARE PCI REGISTER 
        PGxSPCI2_t  PGxSPCI2;   ///< PGxSPCI:   PWM GENERATOR x SOFTWARE PCI REGISTER 
        PGxLEB_t    PGxLEB;     ///< PGxLEB:    PWM GENERATOR x LEADING-EDGE BLANKING REGISTER 
        PGxPHASE_t  PGxPHASE;   ///< PGxPHASE:  PWM GENERATOR x PHASE REGISTER
        PGxDC_t     PGxDC;      ///< PGxDC:     PWM GENERATOR x DUTY CYCLE REGISTER
        PGxDCA_t    PGxDCA;     ///< PGxDCA:    PWM GENERATOR x DUTY CYCLE ADJUSTMENT REGISTER
        PGxPER_t    PGxPER;     ///< PGxPER:    PWM GENERATOR x PERIOD REGISTER
        PGxTRIGy_t  PGxTRIGA;   ///< PGxTRIGA:  PWM GENERATOR x TRIGGER A REGISTER
        PGxTRIGy_t  PGxTRIGB;   ///< PGxTRIGB:  PWM GENERATOR x TRIGGER B REGISTER
        PGxTRIGy_t  PGxTRIGC;   ///< PGxTRIGC:  PWM GENERATOR x TRIGGER C REGISTER
        PGxTRIGy_t  PGxTRIGD;   ///< PGxTRIGD:  PWM GENERATOR x TRIGGER A REGISTER
        PGxTRIGy_t  PGxTRIGE;   ///< PGxTRIGE:  PWM GENERATOR x TRIGGER B REGISTER
        PGxTRIGy_t  PGxTRIGF;   ///< PGxTRIGF:  PWM GENERATOR x TRIGGER C REGISTER
        PGxDT_t     PGxDT;      ///< PGxDT:     PWM GENERATOR x DEAD-TIME REGISTER 
        PGxCAP_t    PGxCAP;     ///< PGxCAP:    PWM GENERATOR x CAPTURE REGISTER
           
    } __attribute__((aligned)); ///< PWM GENERATOR INSTANCE SPECIAL FUNCTION REGISTER SET
        
#endif  /* __P33A_PWM_V4 */
#endif	/* P33A_PWM_FEP_V4_D_H */

// ______________________________
// end of file
