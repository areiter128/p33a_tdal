/* 
 * @file   p33a_pwm_upb_v4-d.h
 * @author M91406
 *
 * @date    February 15, 2026, 9:54 PM
 */

#ifndef P33A_PWM_UPB_V4_D_H
#define	P33A_PWM_UPB_V4_D_H

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

#ifdef __P33A_PWM_V3

#include "p33a_pwm-d.h"
#include "p33a_pwm_v3-f.h"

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

    typedef union PGxCON_u PGxCON_t;        ///< PGxCON: PWM GENERATOR x CONTROL REGISTER data type
    typedef union PGxSTAT_u PGxSTAT_t;      ///< PGxSTAT: PWM GENERATOR x STATUS REGISTER data type
    typedef union PGxIOCON_u PGxIOCON_t;    ///< PGxIOCON: PWM GENERATOR x I/O CONTROL REGISTER data type
    typedef union PGxEVT_u PGxEVT_t;        ///< PGxEVT: PWM GENERATOR x EVENT REGISTER data type
    typedef union PGxyPCI_u PGxyPCI_t;      ///< PGxFPCI: PWM GENERATOR x PCI REGISTER data type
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
     * @struct  PWM_INSTANCE_s
     * @brief   Abstracted set of Special Function Registers of the PWM peripheral module base registers
     * @details
     *  This structure defines an abstracted set of Special Function Registers of 
     *  PWM generator configuration and control registers. Users can use this 
     *  abstracted set of registers to capture register settings from or write 
     *  generic register settings to these peripheral base registers.
     * 
     **********************************************************************************/
    struct PG_s {
        
        PGxCON_t   PGxCON;      ///< PGxCON:    PWM GENERATOR x CONTROL REGISTER 
        PGxSTAT_t  PGxSTAT;     ///< PGxSTAT:   PWM GENERATOR x STATUS REGISTER
        PGxIOCON_t PGxIOCON;    ///< PGxIOCON:  PWM GENERATOR x I/O CONTROL REGISTER
        PGxEVT_t   PGxEVT;      ///< PGxEVT:    PWM GENERATOR x EVENT REGISTER
        PGxyPCI_t  PGxFPCI;     ///< PGxFPCI:   PWM GENERATOR x FAULT PCI REGISTER
        PGxyPCI_t  PGxCLPCI;    ///< PGxCLPCI:  PWM GENERATOR x CURRENT LIMIT PCI REGISTER
        PGxyPCI_t  PGxFFPCI;    ///< PGxFFPCI:  PWM GENERATOR x FEED FORWARD PCI REGISTER
        PGxyPCI_t  PGxSPCI;     ///< PGxSPCI:   PWM GENERATOR x SOFTWARE PCI REGISTER 
        PGxLEB_t   PGxLEB;      ///< PGxLEB:    PWM GENERATOR x LEADING-EDGE BLANKING REGISTER 
        PGxPHASE_t PGxPHASE;    ///< PGxPHASE:  PWM GENERATOR x PHASE REGISTER
        PGxDC_t    PGxDC;       ///< PGxDC:     PWM GENERATOR x DUTY CYCLE REGISTER
        PGxDCA_t   PGxDCA;      ///< PGxDCA:    PWM GENERATOR x DUTY CYCLE ADJUSTMENT REGISTER
        PGxPER_t   PGxPER;      ///< PGxPER:    PWM GENERATOR x PERIOD REGISTER
        PGxTRIGy_t PGxTRIGA;    ///< PGxTRIGA:  PWM GENERATOR x TRIGGER A REGISTER
        PGxTRIGy_t PGxTRIGB;    ///< PGxTRIGB:  PWM GENERATOR x TRIGGER B REGISTER
        PGxTRIGy_t PGxTRIGC;    ///< PGxTRIGC:  PWM GENERATOR x TRIGGER C REGISTER
        PGxTRIGy_t PGxTRIGD;    ///< PGxTRIGD:  PWM GENERATOR x TRIGGER A REGISTER
        PGxTRIGy_t PGxTRIGE;    ///< PGxTRIGE:  PWM GENERATOR x TRIGGER B REGISTER
        PGxTRIGy_t PGxTRIGF;    ///< PGxTRIGF:  PWM GENERATOR x TRIGGER C REGISTER
        PGxDT_t    PGxDT;       ///< PGxDT:     PWM GENERATOR x DEAD-TIME REGISTER 
        PGxCAP_t   PGxCAP;      ///< PGxCAP:    PWM GENERATOR x CAPTURE REGISTER
           
    } __attribute__((aligned)); ///< PWM GENERATOR INSTANCE SPECIAL FUNCTION REGISTER SET
    
#endif  /* __PWM_DPB_V3 */
#endif	/* P33A_PWM_UPB_V4_D_H */

// ______________________________
// end of file
