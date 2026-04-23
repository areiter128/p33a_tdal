/**
 * @file    p33a_pwm_v3.h
 * @author  M91406
 * @date    February 15, 2026, 9:11 PM
 */

#ifndef P33A_PWM_UPB_V3_H
#define	P33A_PWM_UPB_V3_H

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

#ifdef  __P33A_PWM_V3

#include "p33a_pwm-m.h" // include peripheral abstraction driver header file

/* ********************************************************************************************* * 
 * PWM MODULE BASE CONFIGURATION TEMPLATES
 * ********************************************************************************************* */
 
/*********************************************************************************
 * @ingroup p33a-pral-pwm-module-templates
 * @brief   Default RESET configuration of the PWM module SFRs
 *
 * @details
 *   Default configuration of the PWM module SFRs with all its registers being 
 *   reset to their default state when the device comes out of RESET.
 *   Programmers can use this template to reset (dispose) a previously used
 *   PWM module when it's not used anymore or to secure a known startup
 *   condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const PWM_t pwmConfigClear = 
{ 
    .PCLKCON.value  = 0x00000000U,  // HRRDY=0, HRERR=0, LOCK=0, DIVSEL=0b00, MCLKSEL=0
    .FSCL.value     = 0x00000000U,  // FSCL=0
    .FSMINPER.value = 0x00000000U,  // FSMINPER=0
    .MPHASE.value   = 0x00000000U,  // MPHASE=0
    .MDC.value      = 0x00000000U,  // MDC=0
    .MPER.value     = 0x00000000U,  // MPER=0
    .LFSR.value     = 0x00000000U,  // LFSR=0
    .CMBTRIG.value  = 0x00000000U,  // CTA1EN=0, CTA2EN=0, CTA3EN=0, CTA4EN=0, CTA5EN=0, CTA6EN=0, CTA7EN=0, CTA8EN=0, CTB1EN=0, CTB2EN=0, CTB3EN=0, CTB4EN=0, CTB5EN=0, CTB6EN=0, CTB7EN=0, CTB8EN=0
    .LOGCON_A.value = 0x00000000U,  // PWMS1A=0b0000, PWMS2A=0b0000, S1APOL=0, S2APOL=0, PWMLFA=0b00, PWMLFAD=0b000
    .LOGCON_B.value = 0x00000000U,  // PWMS1B=0b0000, PWMS2B=0b0000, S1BPOL=0, S2BPOL=0, PWMLFB=0b00, PWMLFBD=0b000
    .LOGCON_C.value = 0x00000000U,  // PWMS1C=0b0000, PWMS2C=0b0000, S1CPOL=0, S2CPOL=0, PWMLFC=0b00, PWMLFCD=0b000
    .LOGCON_D.value = 0x00000000U,  // PWMS1D=0b0000, PWMS2D=0b0000, S1DPOL=0, S2DPOL=0, PWMLFD=0b00, PWMLFDD=0b000
    .LOGCON_E.value = 0x00000000U,  // PWMS1E=0b0000, PWMS2E=0b0000, S1EPOL=0, S2EPOL=0, PWMLFE=0b00, PWMLFED=0b000
    .LOGCON_F.value = 0x00000000U,  // PWMS1F=0b0000, PWMS2F=0b0000, S1FPOL=0, S2FPOL=0, PWMLFF=0b00, PWMLFFD=0b000
    .PWMEVT_A.value = 0x00000000U,  // EVTAOEN=0, EVTAPOL=0, EVTASTRD=0, EVTASYNC=0, EVTASEL=0b000, EVTAPGS=0b000
    .PWMEVT_B.value = 0x00000000U,  // EVTBOEN=0, EVTBPOL=0, EVTBSTRD=0, EVTBSYNC=0, EVTBSEL=0b000, EVTBPGS=0b000
    .PWMEVT_C.value = 0x00000000U,  // EVTCOEN=0, EVTCPOL=0, EVTCSTRD=0, EVTCSYNC=0, EVTCSEL=0b000, EVTCPGS=0b000
    .PWMEVT_D.value = 0x00000000U,  // EVTDOEN=0, EVTDPOL=0, EVTDSTRD=0, EVTDSYNC=0, EVTDSEL=0b000, EVTDPGS=0b000
    .PWMEVT_E.value = 0x00000000U,  // EVTEOEN=0, EVTEPOL=0, EVTESTRD=0, EVTESYNC=0, EVTESEL=0b000, EVTEPGS=0b000
    .PWMEVT_F.value = 0x000FFFFFU   // EVTFOEN=0, EVTFPOL=0, EVTFSTRD=0, EVTFSYNC=0, EVTFSEL=0b000, EVTFPGS=0b000
};

/*******************************************************************************
 * @ingroup p33a-pral-pwm-module-templates
 * @brief   Default initialization configuration of the PWM module SFRs
 *
 * @details
 *   Default configuration of the PWM module SFRs for normal operation at 
 *   maximum performance using the auxiliary clock input, expecting a 
 *   500 MHz input clock. All other functions of the PWM module base registers,
 *   such as combinatorial logic blocks, are turned off.
 *   Programmers can use this template to initialize the PWM module 
 *   in default mode before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const PWM_t pwmConfigDefault = 
{ 
    .PCLKCON.value  = 0x00000001U,  // HRRDY=0, HRERR=0, LOCK=0, DIVSEL=0b00, MCLKSEL=1
    .FSCL.value     = 0x00000000U,  // FSCL=0
    .FSMINPER.value = 0x00000000U,  // FSMINPER=0
    .MPHASE.value   = 0x00000000U,  // MPHASE=0
    .MDC.value      = 0x00000000U,  // MDC=0
    .MPER.value     = 0x00000000U,  // MPER=0
    .LFSR.value     = 0x00000000U,  // LFSR=0
    .CMBTRIG.value  = 0x00000000U,  // CTA1EN=0, CTA2EN=0, CTA3EN=0, CTA4EN=0, CTA5EN=0, CTA6EN=0, CTA7EN=0, CTA8EN=0, CTB1EN=0, CTB2EN=0, CTB3EN=0, CTB4EN=0, CTB5EN=0, CTB6EN=0, CTB7EN=0, CTB8EN=0
    .LOGCON_A.value = 0x00000000U,  // PWMS1A=0b0000, PWMS2A=0b0000, S1APOL=0, S2APOL=0, PWMLFA=0b00, PWMLFAD=0b000
    .LOGCON_B.value = 0x00000000U,  // PWMS1B=0b0000, PWMS2B=0b0000, S1BPOL=0, S2BPOL=0, PWMLFB=0b00, PWMLFBD=0b000
    .LOGCON_C.value = 0x00000000U,  // PWMS1C=0b0000, PWMS2C=0b0000, S1CPOL=0, S2CPOL=0, PWMLFC=0b00, PWMLFCD=0b000
    .LOGCON_D.value = 0x00000000U,  // PWMS1D=0b0000, PWMS2D=0b0000, S1DPOL=0, S2DPOL=0, PWMLFD=0b00, PWMLFDD=0b000
    .LOGCON_E.value = 0x00000000U,  // PWMS1E=0b0000, PWMS2E=0b0000, S1EPOL=0, S2EPOL=0, PWMLFE=0b00, PWMLFED=0b000
    .LOGCON_F.value = 0x00000000U,  // PWMS1F=0b0000, PWMS2F=0b0000, S1FPOL=0, S2FPOL=0, PWMLFF=0b00, PWMLFFD=0b000
    .PWMEVT_A.value = 0x00000000U,  // EVTAOEN=0, EVTAPOL=0, EVTASTRD=0, EVTASYNC=0, EVTASEL=0b000, EVTAPGS=0b000
    .PWMEVT_B.value = 0x00000000U,  // EVTBOEN=0, EVTBPOL=0, EVTBSTRD=0, EVTBSYNC=0, EVTBSEL=0b000, EVTBPGS=0b000
    .PWMEVT_C.value = 0x00000000U,  // EVTCOEN=0, EVTCPOL=0, EVTCSTRD=0, EVTCSYNC=0, EVTCSEL=0b000, EVTCPGS=0b000
    .PWMEVT_D.value = 0x00000000U,  // EVTDOEN=0, EVTDPOL=0, EVTDSTRD=0, EVTDSYNC=0, EVTDSEL=0b000, EVTDPGS=0b000
    .PWMEVT_E.value = 0x00000000U,  // EVTEOEN=0, EVTEPOL=0, EVTESTRD=0, EVTESYNC=0, EVTESEL=0b000, EVTEPGS=0b000
    .PWMEVT_F.value = 0x000FFFFFU   // EVTFOEN=0, EVTFPOL=0, EVTFSTRD=0, EVTFSYNC=0, EVTFSEL=0b000, EVTFPGS=0b000
};

/* ********************************************************************************************* * 
 * PWM GENERATOR CONFIGURATION TEMPLATES
 * ********************************************************************************************* */

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-templates
 * @brief   Default RESET configuration of one PWM generator instance SFRs
 *
 * @details
 *   Default configuration of the PWM generator SFRs with all its registers 
 *   being reset to their default state when the device comes out of RESET.
 *   Programmers can use this template to reset (dispose) a previously used
 *   PWM generator when it's not used anymore or to secure a known startup
 *   condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const PG_t pgConfigClear = 
{
    .PGxCON.value    = 0x00000000U, // ON=0, TRGCNT=0b000, HREN=0, CLKSEL=b00, MODSEL=0b000, MDCSEL=0, MPERSEL=0, MPHSEL=0, MSTEN=0, UPDMOD=0b000, TRGMOD=0, SOCS=0b0000
    .PGxSTAT.value   = 0x00000000U, // SEVT=0, FLTEVT=0, CLEVT=0, FFEVT=0, SACT=0, FLTACT=0, CLACT=0, FFACT=0, TRSET=0, TRCLR=0, CAP=0, UPDATE=0, UPDREQ=0, STEER=0, CAHALF=0, TRIG=0
    .PGxIOCON.value  = 0x00000000U, // CLMOD=0, SWAP=0, OVRENH=0, OVRENL=0, OVRDAT=0, OSYNC=0b00, FLTDAT=0, CLDAT=0, FFDAT=0, DBDAT=0, CAPSRC=0b000, DTCMPSEL=0, PMOD=0b00, PENH=0, PENL=0, POLH=0, POLL=0
    .PGxEVT.value    = 0x00000000U, // ADTR1PS=0b00000, ADTR1EN3=0, ADTR1EN2=0, ADTR1EN1=0, UPDTRG=0b00, PGTRGSEL=0b000, FLTIEN=0, CLIEN=0, FFIEN=0, SIEN=0, IEVTSEL=0b00, ADTR2EN3=0, ADTR2EN2=0, ADTR2EN1=0, ADTR1OFS=0b00000
    .PGxFPCI.value   = 0x00000000U, // TSYNCDIS=0, TERM=0b000, AQPS=0, AQSS=0b000, SWTERM=0, PSYNC=0, PPS=0, PSS=0b00000, BPEN=0, BPSEL=0b000, ACP0b000, SWPCI=0, SWPCIM=0b00, LATMOD=0, TQPS=0, TQSS=0b000
    .PGxCLPCI.value  = 0x00000000U, // TSYNCDIS=0, TERM=0b000, AQPS=0, AQSS=0b000, SWTERM=0, PSYNC=0, PPS=0, PSS=0b00000, BPEN=0, BPSEL=0b000, ACP0b000, SWPCI=0, SWPCIM=0b00, LATMOD=0, TQPS=0, TQSS=0b000
    .PGxFFPCI.value  = 0x00000000U, // TSYNCDIS=0, TERM=0b000, AQPS=0, AQSS=0b000, SWTERM=0, PSYNC=0, PPS=0, PSS=0b00000, BPEN=0, BPSEL=0b000, ACP0b000, SWPCI=0, SWPCIM=0b00, LATMOD=0, TQPS=0, TQSS=0b000
    .PGxSPCI.value   = 0x00000000U, // TSYNCDIS=0, TERM=0b000, AQPS=0, AQSS=0b000, SWTERM=0, PSYNC=0, PPS=0, PSS=0b00000, BPEN=0, BPSEL=0b000, ACP0b000, SWPCI=0, SWPCIM=0b00, LATMOD=0, TQPS=0, TQSS=0b000
    .PGxLEB.value   = 0x00000000U,  // LEB=0, PWMPCI=0b000, PHR=0, PHF=0, PLR=0, PLF=0, 
    .PGxPHASE.value = 0x00000000U,  // PGxPHASE=0
    .PGxDC.value    = 0x00000000U,  // PGxDC=0
    .PGxDCA.value   = 0x00000000U,  // PGxDCA=0
    .PGxPER.value   = 0x00000000U,  // PGxPER=0
    .PGxTRIGA.value = 0x00000000U,  // CAHALF=0, TRIGA=0
    .PGxTRIGB.value = 0x00000000U,  // CAHALF=0, TRIGB=0
    .PGxTRIGC.value = 0x00000000U,  // CAHALF=0, TRIGC=0
    .PGxDT.value    = 0x00000000U,  // DTL=0, DTH=0
    .PGxCAP.value   = 0x00000000U   // CAP=0
};

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-templates
 * @brief   Default RESET configuration of one PWM generator instance SFRs
 *
 * @details
 *   Default configuration of the PWM generator SFRs with all its registers 
 *   being reset to their default state when the device comes out of RESET.
 *   Programmers can use this template to reset (dispose) a previously used
 *   PWM generator when it's not used anymore or to secure a known startup
 *   condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const PG_t pgConfigComplementary = 
{
    .PGxCON.value    = 0x00000008U, // ON=0, TRGCNT=0b000, HREN=0, CLKSEL=b00, MODSEL=0b000, MDCSEL=0, MPERSEL=0, MPHSEL=0, MSTEN=0, UPDMOD=0b000, TRGMOD=0, SOCS=0b0000
    .PGxSTAT.value   = 0x00000000U, // SEVT=0, FLT2EVT=0, FLT1EVT=0, CLEVT=0, FFEVT=0, CAPTR=0, SACT=0, FLT2ACT=0, FLT1ACT=0, CLACT=0, FFACT=0, TRSET=0, TRCLR=0, CAP=0, UPDATE=0, UPDREQ=0, STEER=0, CAHALF=0, TRIG=0
    .PGxIOCON.value  = 0x000C3000U, // CLMOD=0, SWAP=0, OVRENH=0, OVRENL=0, OVRDAT=0, OSYNC=0b00, FLTDAT=0, CLDAT=0, FFDAT=0, DBDAT=0, CAPSRC=0b000, DTCMPSEL=0, PMOD=0b00, PENH=0, PENL=0, POLH=0, POLL=0
    .PGxEVT.value    = 0x00000000U, // ADTR1PS=0b00000, ADTR1EN3=0, ADTR1EN2=0, ADTR1EN1=0, UPDTRG=0b00, PGTRGSEL=0b000, FLTIEN=0, CLIEN=0, FFIEN=0, SIEN=0, IEVTSEL=0b00, ADTR2EN3=0, ADTR2EN2=0, ADTR2EN1=0, ADTR1OFS=0b00000
    .PGxFPCI.value   = 0x00000000U, // TSYNCDIS=0, TERM=0b000, AQPS=0, AQSS=0b000, SWTERM=0, PSYNC=0, PPS=0, PSS=0b00000, BPEN=0, BPSEL=0b000, ACP0b000, SWPCI=0, SWPCIM=0b00, LATMOD=0, TQPS=0, TQSS=0b000
    .PGxCLPCI.value  = 0x00000000U, // TSYNCDIS=0, TERM=0b000, AQPS=0, AQSS=0b000, SWTERM=0, PSYNC=0, PPS=0, PSS=0b00000, BPEN=0, BPSEL=0b000, ACP0b000, SWPCI=0, SWPCIM=0b00, LATMOD=0, TQPS=0, TQSS=0b000
    .PGxFFPCI.value  = 0x00000000U, // TSYNCDIS=0, TERM=0b000, AQPS=0, AQSS=0b000, SWTERM=0, PSYNC=0, PPS=0, PSS=0b00000, BPEN=0, BPSEL=0b000, ACP0b000, SWPCI=0, SWPCIM=0b00, LATMOD=0, TQPS=0, TQSS=0b000
    .PGxSPCI.value   = 0x00000000U, // TSYNCDIS=0, TERM=0b000, AQPS=0, AQSS=0b000, SWTERM=0, PSYNC=0, PPS=0, PSS=0b00000, BPEN=0, BPSEL=0b000, ACP0b000, SWPCI=0, SWPCIM=0b00, LATMOD=0, TQPS=0, TQSS=0b000
    .PGxLEB.value   = 0x00000000U,  // LEB=0, PWMPCI=0b000, PHR=0, PHF=0, PLR=0, PLF=0, 
    .PGxPHASE.value = 0x00000000U,  // PGxPHASE=0
    .PGxDC.value    = 0x00000000U,  // PGxDC=0
    .PGxDCA.value   = 0x00000000U,  // PGxDCA=0
    .PGxPER.value   = 0x00000000U,  // PGxPER=0
    .PGxTRIGA.value = 0x00000000U,  // CAHALF=0, TRIGA=0
    .PGxTRIGB.value = 0x00000000U,  // CAHALF=0, TRIGB=0
    .PGxTRIGC.value = 0x00000000U,  // CAHALF=0, TRIGC=0
    .PGxDT.value    = 0x00000000U,  // DTL=0, DTH=0
    .PGxCAP.value   = 0x00000000U   // CAP=0
};


/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-pwm-module-methods
 * @brief   Enables power to PWM peripheral
 * @return  0 = failure, writing to PWM registers was not successful
 * @return  1 = success, writing to PWM registers was successful
 * @details
 *  Peripheral Module Disable Module (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the PWM peripheral.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_PwmModule_PowerOn(void) 
{
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    #ifdef PMD1
    _PWMMD = 0; // Enable power to PWM peripheral
    #endif
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return (1-PMD4bits.PWMMD);
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-module-methods
 * @brief   Disables power to PWM peripheral
 * @return  0 = failure, writing to PWM registers was not successful
 * @return  1 = success, writing to PWM registers was successful
 * @details
 *  Peripheral Module Disable Module (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  off the power supply to the PWM peripheral.
 *
 * @note
 *  When power to the peripheral is turned off, all registers get inaccessible
 *  and all read or write operations will fail.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_PwmModule_PowerOff(void) 
{
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    #ifdef PMD1
    _PWMMD = 1; // Disable power to PWM peripheral
    #endif
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return (1-PMD4bits.PWMMD);
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-module-methods
 * @brief   Initializes the PWM base module by resetting all its registers to default
 * @return  0 = failure, disposing PWM generator was not successful
 * @return  1 = success, disposing PWM generator was successful
 * 
 * @details
 *     This function initializes the PWM module base registers with default
 *     values for maximum performance. 
 * 
 *     Default configuration:
 *         - auxiliary clock is selected as main input clock source
 *         - all output logic functions are disabled
 *         - all output logic events are disabled
 *         - all master timing registers are cleared
 *         - all PWM register locks are removed, allowing unrestricted SFR writes
 * 
 *********************************************************************************/
#define p33_PwmModule_Initialize() p33_PwmModule_SetConfig(pwmConfigDefault)

/*********************************************************************************
 * @ingroup p33a-pral-pwm-module-methods
 * @brief   Resets all PWM base module registers to their RESET default values
 * @return  0 = failure, disposing PWM generator was not successful
 * @return  1 = success, disposing PWM generator was successful
 * 
 * @details
 *     This function clears all PWM module base registers to their
 *     default values set when the device comes out of RESET. 
 * 
 *     Default configuration:
 *         - no main input clock source and scalers are selected
 *         - all output logic functions are disabled
 *         - all output logic events are disabled
 *         - all master timing registers are cleared
 *         - all PWM register locks are removed, allowing unrestricted SFR writes
 * 
 *********************************************************************************/
#define p33_PwmModule_Dispose()    p33_PwmModule_SetConfig(pwmConfigClear)

/*********************************************************************************
 * @ingroup p33a-pral-pwm-module-methods
 * @brief   Read the current configuration from the PWM base module registers
 * @return  PWM_t
 * 
 * @details
 *     This function reads all registers with their current configuration into
 *     a data structure of type PWM_s. Users can read and 
 *     verify of modify the configuration to write it back to the PWM module  
 *     base registers.
 * 
 *********************************************************************************/
#define p33_PwmModule_GetConfig() (PWM_t)p33_PwmModule_GetHandle()

/*********************************************************************************
 * @ingroup p33a-pral-pwm-module-methods
 * @brief   Writes a user-defined configuration to the PWM base module registers
 * @param   pwmConfig PWM module register set of type PWM_t
 * @return  0 = failure, disposing PWM generator was not successful
 * @return  1 = success, disposing PWM generator was successful
 * 
 * @details
 *  This function writes a user-defined PWM module configuration of type 
 *  PWM_s to the PWM module base registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly (see function p33_PwmInitialize(void) 
 *  for details)
 * 
 *********************************************************************************/
static inline int p33_PwmModule_SetConfig(PWM_t pwmConfig)
{
    int retval = 1U;

    // Set pointer to memory address of desired PWM instance
    volatile PWM_t* pwm = p33_PwmModule_GetHandle();
    *pwm = pwmConfig;
    
    return(retval);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-module-methods
 * @brief   Resets all PWM base module registers to their RESET default values
 * @return  0 = failure, disposing PWM generator was not successful
 * @return  1 = success, disposing PWM generator was successful
 * 
 * @details
 *     This function clears all PWM module base registers to their
 *     default values set when the device comes out of RESET. 
 * 
 *     Default configuration:
 *         - no main input clock source and scalers are selected
 *         - all output logic functions are disabled
 *         - all output logic events are disabled
 *         - all master timing registers are cleared
 *         - all PWM register locks are removed, allowing unrestricted SFR writes
 * 
 *********************************************************************************/
#define p33_PwmModule_Dispose()    p33_PwmModule_SetConfig(pwmConfigClear)

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Disposes a given PWM generator by resetting all its registers to default
 * @param   pgInstance Instance of the PWM generator (e.g. 1 = PG1, 2=PG2, etc.) of type unsigned integer
 * @return  Generic PWM generator Special Function Register set of type PWM_INSTANCE_t
 * 
 * @details
 *     This function copies the contents of all PWM generator registers of the 
 *     specified generator instance (e.g. PG2) to a user variable of type 
 *     PWM_INSTANCE_t. This 'virtual' PWM configuration can then , for  
 *     example, be analyzed and/or modified in user code and applied to another 
 *     PWM generator using the function p33_PwmInstance_SetConfig(...). 
 * 
 *********************************************************************************/
static inline PG_t p33_PgInstance_GetConfig(uint32_t pgInstance)
{
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);
        return(*pg);
    }
    else { return(pgConfigClear); }
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Disposes a given PWM generator by resetting all its registers to default
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @param   pgConfig   Generic PWM generator Special Function Register set of type PWM_INSTANCE_t
 * @return  0 = failure, disposing PWM generator was not successful
 * @return  1 = success, disposing PWM generator was successful
 * 
 * @details
 *     This function writes a user-defined PWM generator configuration of type 
 *     PWM_INSTANCE_t to the given PWM generator peripheral instance (e.g. PG2). 
 * 
 *********************************************************************************/
static inline int p33_PgInstance_SetConfig(uint32_t pgInstance, PG_t pgConfig)
{
    int retval = 1U;

    if (p33_PgInstance_Exists(pgInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);
        if (pg == NULL) return(0); // return error
        
        *pg = pgConfig;
    }
    else { retval = 0; }
    
    return(retval);
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Enables a given PWM generator with output pins disabled
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @return  0 = failure, enabling PWM generator was not successful
 * @return  1 = success, enabling PWM generator was successful
 * 
 * @details
 *     This function enables the PWM Generator and adds delay before enabling  
 *     PWM output pins. After having successfully enabled the generator,
 *     users need to call function PWM_Generator_Resume to allow the PWM 
 *     generator 
 * 
 *********************************************************************************/
static inline int p33_PgInstance_Enable(uint32_t pgInstance)
{
    int retval = 1U;
    
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Capture pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);
#if defined (__P33AKMC1__)
        // Set PWM generator override bits to prevent signals being generated outside the device
        pg->PGxIOCON.value |= PGxIOCON_OVRENHL_MASK;

        // Assign GPIO ownership to I/O module control 
        pg->PGxIOCON.value &= ~PGxIOCON_PENHL_MASK;
#elif defined (__P33AKMX25__)
        // Set PWM generator override bits to prevent signals being generated outside the device
        pg->PGxIOCON2.value |= PGxIOCON_OVRENHL_MASK;

        // Assign GPIO ownership to I/O module control 
        pg->PGxIOCON1.value &= ~PGxIOCON_PENHL_MASK;
#else
#pragma message "-- error: selected device not supported by PWM module peripheral register abstraction layer libraries"
#endif
        // Turn on the PWM generator
        pg->PGxCON.bits.ON = 1;

        // enforce update of timing registers
        pg->PGxSTAT.bits.UPDREQ = 1;

        // If high resolution mode is enabled, check if clock has locked in without errors
        #ifdef __P33A_FEP__
        
        uint32_t timeout=0;

        if(pg->PGxCON.bits.HREN)
        {
            // Poll on High Resolution Ready bit with timeout counter
            while((!PCLKCONbits.HRRDY) && (timeout++<5000));
            
            if ((timeout >= 5000) || (PCLKCONbits.HRERR)) // if there is an error
                return(0);  // return ERROR     

        }
        #endif

#if defined (__P33AKMC1__)
        // Assign GPIO ownership to given PWM generator 
        pg->PGxIOCON.value |= PGxIOCON_PENHL_MASK;
#elif defined (__P33AKMX25__)
        // Assign GPIO ownership to given PWM generator 
        pg->PGxIOCON1.value |= PGxIOCON_PENHL_MASK;
#else
#pragma message "-- error: selected device not supported by PWM module peripheral register abstraction layer libraries"
#endif
    }
    else { retval = 0; }
    
    return(retval);       
    
}
 
/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Disables a given PWM generator 
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @return  0 = failure, disabling PWM generator was not successful
 * @return  1 = success, disabling PWM generator was successful
 * 
 * @details
 *  This function disables the PWM Generator and locks its
 *  PWM output pins in a safe state.
 * 
 *********************************************************************************/
static inline int p33_PgInstance_Disable(uint32_t pgInstance)
{
    int retval = 1U;
    
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Capture pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);

        // Set PWM generator override bits to prevent signals being generated outside the device
        pg->PGxIOCON.value |= PGxIOCON_OVRENHL_MASK;

        // Assign GPIO ownership to I/O module control 
        pg->PGxIOCON.value &= ~PGxIOCON_PENHL_MASK;

        // Turn on the PWM generator
        pg->PGxCON.bits.ON = 0;
    }
    else { retval = 0; }
    
    return(retval);       
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Initializes a given PWM generator by resetting all its registers to default
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @return  0 = failure, disposing PWM generator was not successful
 * @return  1 = success, disposing PWM generator was successful
 * 
 * @details
 *     This function initializes the specified PWM Generator with default
 *     input clock settings and high resolution mode enabled. All other
 *     Special Function Registers (SFR) are reset to their RESET default 
 *     values.
 * 
 *********************************************************************************/
static inline int p33_PgInstance_Initialize(uint32_t pgInstance)
{
    int retval = 1U;
    
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);

        // Disable the PWM generator
        retval &= p33_PgInstance_Disable(pgInstance);

        // Reset all SFRs to default
        retval &= p33_PgInstance_SetConfig(pgInstance, pgConfigClear);

        /* PWM GENERATOR CONTROL REGISTER LOW */
        pg->PGxCON.bits.ON = 0;         // Disable PWM generator
        pg->PGxCON.bits.CLKSEL = 0b01;  // Clock Selection: Selected by PWM module register PCLKCON.MCLKSEL bits  
        pg->PGxCON.bits.MODSEL = 0b000; // Mode Selection: Independent Edge PWM mode 
        pg->PGxCON.bits.TRGCNT = 0b000; // Trigger Count Selection: PWM Generator produces 1 PWM cycle after triggered 
        
        pg->PGxIOCON.bits.PMOD = PGxIOCON_PMOD_COMPLEMENTARY;
        
        #ifdef __P33A_FEP__
        pg->PGxCON.bits.HREN = 1;       // PWM Generator 1 High-Resolution Enable bit: PWM Generator 1 operates in High-Resolution mode
        #endif

    }
    else { retval = 0; }
        
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Disposes a given PWM generator by resetting all its registers to default
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @return  0 = failure, disposing PWM generator was not successful
 * @return  1 = success, disposing PWM generator was successful
 * 
 * @details
 *     This function disables the specified PWM Generator and clears all
 *     its Special Function Registers (SFR) to their RESET default values.
 * 
 * ********************************************************************************/
static inline int p33_PgInstance_Dispose(uint32_t pgInstance)
{
    int retval = 1U;
    
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Clear all registers of pgInstance
        p33_PgInstance_SetConfig(pgInstance, pgConfigClear);
    }
    else { retval = 0; }
    
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Disables a PWM generator IOs
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @return  0 = failure, enabling PWM generator IOs was not successful
 * @return  1 = success, enabling PWM generator IOs was successful
 * 
 * @details
 *     This function enables the PWM Generator IO instance allowing 
 *     signals to be routed to the output pins. This on/off transition
 *     occurs synchronously to the PWM period. 
 * 
 *********************************************************************************/
static inline int p33_PghInstance_Resume(uint32_t pgInstance)
{
    int retval = 1U;
    
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Capture pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);

        // Set PWM generator override bits to prevent signals being generated outside the device
        pg->PGxIOCON.value &= ~PGxIOCON_OVRENHL_MASK;

    }
    else { retval = 0; }
    
    return(retval);       
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Disables the PWM generator outputs but keeps the module running
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @return  0 = failure, enabling PWM generator IOs was not successful
 * @return  1 = success, enabling PWM generator IOs was successful
 * 
 * @details
 *     This function disables the PWM Generator IO instance preventing 
 *     signals to be routed to the output pins. This on/off transition
 *     occurs synchronously to the PWM period. 
 * 
 *********************************************************************************/
static inline int p33_PgInstance_Suspend(uint32_t pgInstance)
{
    int retval = 1U;
    
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Capture pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);

        // Set PWM generator override bits to prevent signals being generated outside the device
        pg->PGxIOCON.value |= PGxIOCON_OVRENHL_MASK;

    }
    else { retval = 0; }
    
    return(retval);       
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Sets the period of a given PWM generator 
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @param   period  Counter compare value of type unsigned integer of the PWM generator time base
 * @return  0 = failure, disabling PWM generator was not successful
 * @return  1 = success, disabling PWM generator was successful
 * 
 * @details
 *     This function writes the value specified by 'period' to the PERIOD register
 *     of the specified PWM generator.
 * 
 *********************************************************************************/
static inline int p33_PgInstance_SetPeriod(uint32_t pgInstance, uint32_t period)
{
    int retval = 1U;
    
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Capture pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);

        // Set PWM generator period
        pg->PGxPER.bits.PER = period;
    }
    else { retval = 0; }
    
    return(retval);       
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Sets the on-time of a given PWM generator 
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @param   duty Duty cycle counter value of type unsigned integer
 * @return  0 = failure, disabling PWM generator was not successful
 * @return  1 = success, disabling PWM generator was successful
 * 
 * @details
 *     This function writes the value specified by 'duty' to the DUTY CYCLE register
 *     of the specified PWM generator.
 * 
 *********************************************************************************/
static inline int p33_PgInstance_SetDutyCycle(uint32_t pgInstance, uint32_t duty)
{
    int retval = 1U;
    
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Capture pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);

        // Set PWM generator duty cycle
        pg->PGxDC.bits.DC = duty;
    }
    else { retval = 0; }
    
    return(retval);       
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Sets the dead-times of a given PWM generator 
 * @param   pgInstance Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @param   deadTimeRising  Rising edge dead time counter value of type unsigned integer
 / @param   deadTimeFalling Falling edge dead time counter value of type unsigned integer
 * @return  0 = failure, disabling PWM generator was not successful
 * @return  1 = success, disabling PWM generator was successful
 * 
 * @details
 *     This function writes the value specified by 'duty' to the DUTY CYCLE register
 *     of the specified PWM generator.
 * 
 *********************************************************************************/
static inline int p33_PgInstance_SetDeadTimes(uint32_t pgInstance, uint32_t deadTimeRising, uint32_t deadTimeFalling)
{
    int retval = 1U;
    
    if (p33_PgInstance_Exists(pgInstance))
    {
        // Capture pointer to memory address of desired PWM instance
        volatile PG_t* pg = p33_PgInstance_GetHandle(pgInstance);
	
        // Set PWM generator period
        uint32_t dtval = (uint32_t)(((uint16_t)deadTimeRising << 16) | (uint16_t)deadTimeFalling);
        pg->PGxDT.value = dtval;
    }
    else { retval = 0; }
    
    return(retval);       
    
}

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Get the PWM generator instance index of a known PWM object pointer address
 * @param   pg  Pointer to PWM generator peripheral instance register set of type P33A_PWM_GENERATOR_t
 * @return  index of PWM generator instance of type unsigned integer
 *  
 * @details
 * This function returns the non-zero PWM generator instance index of the PWM generator of
 * the PWM generator Special Function Register set referenced by the pointer address of 
 * function parameter pg. If the memory address does not match any available PWM generator 
 * instance start address, this function returns '0'.
 * 
 *********************************************************************************/
static inline int p33_PgInstance_GetInstance(volatile PG_t* pg)
{
    int retval = 1U;

	if(pg == NULL) return(0); // NULL pointer protection

    // Capture Instance: set pointer to memory address of desired PWM instance
    retval = (uint32_t)
        (((uint32_t)&pg->PGxCON - (uint32_t)&PG1CON) / P33A_PWMGEN_SFR_OFFSET) + 1;
            
    if (retval > p33_PgInstances)
        return(0); // PWM generator not member of a valid group 

    return(retval);
}

#endif  /* __PWM_DPB_V3 */
#endif	/* P33A_PWM_UPB_V3_H */

// ______________________________
// end of file
