/**
 * @file    p33_fmgr.h
 * @see     p33_fmgr-d.h
 * @brief   System Frequency Manager access functions
 * @author  M91406
 * @date    December 15, 2022
 */

// This is a guard condition so that contents of this file are not included
// more than once. 
#ifndef P33A_SYSTEM_CLOCK_INTERFACE_H
#define P33A_SYSTEM_CLOCK_INTERFACE_H

// Include Header Files
#include "p33a_fmgr-d.h" // Include device system clock management declarations header file
#include "p33a_fmgr-f.h" // Include device system clock management flags header file

#include "p33a_osc.h" // Include oscillator peripheral abstraction driver header file
#include "p33a_pll.h" // Include oscillator PLL peripheral abstraction driver header file
#include "p33a_clkgen.h" // Include clock generator peripheral abstraction driver header file

/*********************************************************************************
 * @ingroup p33a-pral-fmgr-properties
 * @brief   Data structure holding the list of most recent clock domain frequencies
 * @details
 *  This data object is used to store all relevant clock domain frequencies
 *  exposing them to modules which require this information for adjusting 
 *  internal clock-dependent settings, such as baud-rates or timer periods.
 *  The frequency values are updated automatically when fundamental oscillator
 *  settings change. However, users can call function p33_UpdateAuxClockFrequencies
 *  at any time to ensure all values are up-to-date.
 * 
 * @see
 *  p33_UpdateAuxClockFrequencies
 **********************************************************************************/
static P33A_SYSTEM_CLOCK_t p33_SystemClock; // Declare unique data object 
//static const OSCCON_xOSC_TYPE_t p33cOscillatorTypes;

/**************************************************************************************************
 * @ingroup p33a-pral-fmgr-methods
 * @brief
 * This routine reads all oscillator related SFRs recalculating the various frequencies
 * across clock domains. These frequencies are broadcasted in the global data structure 
 * 'p33_SystemClock'.
 *
 * @param main_osc_frequency  Frequency of external oscillator frequency in [Hz] of type unsigned integer.
 *                            Set to '0' if no external oscillator is used.
 *
 * @return
 * unsigned integer
 * 0 = reading oscillator settings failed
 * 1 = reading oscillator settings successfully
 *
 * @details
 *   Microchip's 16-Bit devices offer multiple clock sources to clock the CPU. This routine 
 *   reads the most recent, oscillator related Special Function Registers (SFR) and determines
 *   the recently active main clock and its frequency and calculates the resulting clock frequencies
 *   of other clock domains. 
 *   
 *   The results are broadcasted through the 'p33_SystemClock' data structure which is globally 
 *   accessible in user code and can be used to calculate other oscillator dependent settings such as
 *   timer periods or baud rates of communication interfaces
 *   
 *   Please note:
 *   The contents of data structure 'p33_SystemClock' is NOT updated automatically. It is 
 *   recommended to call the function 'p33_SetExtOscFrequency' in user code every time after 
 *   clock settings have been modified. 
 *
 **************************************************************************************************/
static inline int p33_SetExtOscFrequency(int32_t extOscFrequency)
{
    int retval=1;
    p33_SystemClock.Fpri = extOscFrequency;
    return(retval);
}

/**************************************************************************************************
 * @ingroup p33a-pral-fmgr-methods
 * @brief   Calculates the most recent frequencies of the main oscillator clock domain
 * @return 0: failure of type unsigned integer
 * @return 1: success of type unsigned integer
 *************************************************************************************************/
static inline int p33_GetMainOscFrequencies(void)
{
//    int32_t freq=0;
//    uint32_t vbuf=0;
//    OSCCON_xOSC_TYPE_t otype;
//    P33A_OSC_MODULE_t* osc;
//    
//    // Capture SFR memory address of main oscillator register set
//    osc = p33_Osc_GetHandle();
//    
//    // read currently selected oscillator
//    otype = osc->OSCCON.bits.COSC; 
//    
//    // Copy Base FRC frequency into data structure
//    p33_SystemClock.Frc = (int32_t)OSC_FRC_FREQ;   // Set default FRC oscillator frequency 
//    
//    // Depending on detected oscillator type, set/override oscillator frequency
//    
//    // For all modes using the internal Fast RC Oscillator (FRC), check input divider and tuning register
//    if ((otype == OSCCON_xOSC_FRC) || (otype == OSCCON_xOSC_BFRC) || (otype == OSCCON_xOSC_FRCPLL) || (otype == OSCCON_xOSC_FRCDIVN)) {
//        
//        freq = (int32_t)OSC_FRC_FREQ;   // Oscillator frequency is 8 MHz
//        
//        // FRC tuning register does not affect Backup FRC clock
//        if(otype != OSCCON_xOSC_BFRC) {
//            #if defined (__P33SMPS_CK__) || defined (__P33SMPS_CHM__)
//            freq += OSC_TUN_STEP_FREQUENCY * (int32_t)(osc->OSCTUN.bits.TUN); // Add oscillator tuning value (is singed)
//            p33_SystemClock.Frc = freq;    // Copy updated fast RC oscillator frequency after tuning
//            #endif
//        }
//        
//        // Including FRC divider requires the FRCDIV oscillator to be selected
//        if (otype == OSCCON_xOSC_FRCDIVN)               // If oscillator is using internal divider...
//        {
//            vbuf = (osc->CLKDIV.bits.FRCDIV & 0x0003);  // Copy divider SFR bits
//            freq >>= vbuf; // Right-shift oscillator frequency by divider bits (FRCDIV)
//        }
//        
//    }
//    
//    // Internal Low-Power RC Oscillator is always fixed to 32 kHz
//    else if (otype == OSCCON_xOSC_LPRC) {
//        freq = (int32_t)32000;        // Oscillator frequency is 32 kHz
//    }
//    
//    // If external clock modes are set, check if given frequency is non-zero
//    else { // If no oscillator frequency is given, it's assumed FRC oscillator is used
//        if (freq == 0) return(0);   // Error: no oscillator frequency of external clock given
//    }
//    
//    // Capture system root clock
//    p33_SystemClock.Fclk = (uint32_t)freq;
//
//    // Check for PLL usage and calculate oscillator frequency based on recent settings
////    #if defined (__P33SMPS_CK__) || defined (__P33SMPS_CHM__)
//    if ( (otype == OSCCON_xOSC_FRCPLL) || (otype == OSCCON_xOSC_PRIPLL) ) 
//    {
//        // Check if PLL is locked in and stable
//        if (!osc->OSCCON.bits.LOCK) return(0);    // if incorrect/not valid, return error 
//        
//        // Check PLL divider N1 for valid value
//        vbuf = (osc->CLKDIV.bits.PLLPRE & 0x000F);
//        if((vbuf > 8) || (vbuf == 0)) return (0);  // if incorrect/not valid, return error
//        freq /= vbuf;   // Divide frequency by divider N1
//        
//        // Check PLL multiplier M
//        vbuf = (osc->PLLFBD.bits.PLLFBDIV & 0x00FF);
//        if((vbuf > 200) || (vbuf < 3)) return (0);  // if incorrect/not valid, return error
//        freq *= vbuf; // Multiply frequency by Multiplier M
//
//        // Capture VCO frequency
//        vbuf = (osc->PLLDIV.bits.VCODIV & 0x0003);
//        if(vbuf > 3) return (0);  // if incorrect/not valid, return error
//        vbuf = 4-vbuf;  // Subtract value from 4 to get divider ratio
//        p33_SystemClock.Fvco = (uint32_t)(freq/vbuf);   // Divide frequency by VCO divider
//        
//        // Check PLL divider N2 for valid value
//        vbuf = (osc->PLLDIV.bits.POST1DIV & 0x0007);
//        if((vbuf > 8) || (vbuf == 0)) return (0);  // if incorrect/not valid, return error
//        freq /= vbuf;   // Divide frequency by divider N2
//
//        // Check PLL divider N3 for valid value
//        vbuf = (osc->PLLDIV.bits.POST2DIV & 0x0007);
//        if((vbuf > 8) || (vbuf == 0)) return (0);  // if incorrect/not valid, return error
//        freq /= vbuf;   // Divide frequency by divider N3
//        
//    }
//    
//    // Capture PLL output frequency
//    p33_SystemClock.Fpllo = (uint32_t)freq;
//
//    // CPU Clock Divider
//    freq >>= 1;   // Divide frequency by 2
//    p33_SystemClock.Fosc = (uint32_t)freq;
//    
//    // Peripheral Bus Divider
//    freq >>= 1;   // Divide frequency by 2
//    p33_SystemClock.Fp = (uint32_t)freq;
//
//    // Reading DOZE setting
//    if (osc->CLKDIV.bits.DOZEN)                   // If DOZE divider is enabled
//    {
//        vbuf = (osc->CLKDIV.bits.DOZE & 0x0003);  // Copy divider SFR bits
//        freq >>= vbuf; // Right-shift oscillator frequency by divider bits (DOZE)
//    }
//
//    p33_SystemClock.Fcy = (uint32_t)freq;
//    
//    // Calculate CPU clock period
//    p33_SystemClock.Tcy = 1.0/((float)p33_SystemClock.Fcy);
//
//    // Calculate peripheral clock period
//    p33_SystemClock.Tp = 1.0/((float)p33_SystemClock.Fp);

    return(1);

}

/**************************************************************************************************
 * @ingroup p33a-pral-fmgr-methods
 * @brief   Calculates the most recent frequencies of the main oscillator clock domain
 * @return 0: failure of type unsigned integer
 * @return 1: success of type unsigned integer
 *************************************************************************************************/
static inline int p33_GetAuxClockFrequencies(void)
{
//    int32_t freq=0;
//    uint32_t vbuf=0;
//    volatile P33A_ACLK_CONFIG_t* aclk;
//    
//    // Capture SFR memory address of main oscillator register set
//    aclk = p33_Aclk_GetHandle();
//
//    if (aclk->ACLKCON1.bits.APLLEN) {  // APLL is enabled...
//    
//        // Select input frequency
//        if(aclk->ACLKCON1.bits.FRCSEL) { freq = p33_SystemClock.Frc; }
//        else { freq = p33_SystemClock.Fpri; }
//        
//        // Check APLL divider N1 for valid value
//        vbuf = (aclk->ACLKCON1.bits.APLLPRE & 0x000F);
//        if((vbuf > 8) || (vbuf == 0)) return (0);  // if incorrect/not valid, return error
//        freq /= vbuf;   // Divide frequency by divider N1
//
//        // Check PLL multiplier M
//        vbuf = (aclk->APLLFBD1.bits.APLLFBDIV & 0x00FF);
//        if((vbuf > 200) || (vbuf < 3)) return (0);  // if incorrect/not valid, return error
//        freq *= vbuf; // Multiply frequency by Multiplier M
//
//        // Capture VCO frequency
//        vbuf = (aclk->APLLDIV1.bits.AVCODIV & 0x0003);
//        if(vbuf > 3) return (0);  // if incorrect/not valid, return error
//        vbuf = 4-vbuf;  // Subtract value from 4 to get divider ratio
//        p33_SystemClock.AFvco = (uint32_t)(freq/vbuf);   // Divide frequency by VCO divider
//
//        // Check PLL divider N2 for valid value
//        vbuf = (aclk->APLLDIV1.bits.APOST1DIV & 0x0007);
//        if((vbuf > 8) || (vbuf == 0)) return (0);  // if incorrect/not valid, return error
//        freq /= vbuf;   // Divide frequency by divider N2
//
//        // Check PLL divider N3 for valid value
//        vbuf = (aclk->APLLDIV1.bits.APOST2DIV & 0x0007);
//        if((vbuf > 8) || (vbuf == 0)) return (0);  // if incorrect/not valid, return error
//        freq /= vbuf;   // Divide frequency by divider N3
//        p33_SystemClock.AFpllo = freq;    // Capture auxiliary PLL output
//        
//    }
//    else {  // APLL is disabled...
//        p33_SystemClock.AFpllo = 0;    // Reset auxiliary PLL output
//        p33_SystemClock.AFvco = 0;     // Reset auxiliary PLL VCO output
//    }
//        
    // Return 1=Success, 0=Failure
    return(1); 
    
}

/**************************************************************************************************
 * @ingroup p33a-pral-fmgr-methods
 * @brief
 * This routine reads all oscillator related SFRs recalculating the various frequencies
 * across clock domains. These frequencies are broadcasted in the global data structure 
 * 'p33_SystemClock'.
 *
 * @return  0 = reading oscillator settings failed
 * @return  1 = reading oscillator settings successful
 *
 * @details
 * Microchip's 16-Bit devices offer multiple clock sources to clock the CPU and peripherals. This 
 * routine reads the most recent, oscillator related Special Function Registers (SFR) and determines
 * the recently active main clock and its frequency and calculates the resulting clock frequencies
 * of other clock domains. 
 * 
 * The results are broadcasted through the 'p33_SystemClock' data structure which is globally 
 * accessible in user code and can be used to calculate other oscillator dependent settings such as
 * timer periods or baud rates of communication interfaces-
 * 
 * @note
 * The content of data structure 'p33_SystemClock' is NOT updated automatically. It is 
 * recommended to call the function 'p33_UpdateSystemFrequencies' in user code every time after 
 * clock settings have been modified. 
 * 
 * @note
 * If external oscillators are used, users have to specify the clock frequency by calling 
 * the function 'p33_Osc_SetExtFrequency(int32_t ext_osc_frequency)' before the
 * function 'p33_Osc_GetFrequencies' will return accurate frequency information. 
 * 
 * If the recent oscillator is set to "External Clock" and the primary clock frequency
 * equals zero, this function will return an error code and no frequency information 
 * update will occur.
 *
 **************************************************************************************************/
static inline int p33_UpdateSystemFrequencies(void) 
{
    int retval=1;

    retval &= p33_GetMainOscFrequencies();
    retval &= p33_GetAuxClockFrequencies();

    return(retval);
}

#define p33_UpdateMainOscFrequencies() p33_GetMainOscFrequencies()
#define p33_UpdateAuxClockFrequencies() p33_GetAuxClockFrequencies()

/*************************************************************************************************/
/*************************************************************************************************/
/*************************************************************************************************/

static inline int p33_SetDefaultClocks(void)
{
    int retval = 1;
    
    // Configure oscillator module for FRC 
    retval &= p33_Osc_SetConfig(oscDefaultConfigClear); // Clear all oscillator settings
    retval &= p33_Osc_SetConfig(oscDefaultConfigFrc); // Enable FRC oscillator
    retval &= p33_Osc_PFrcEnable();

    retval &= p33_Pll_SetConfig( 1, pllFrequency200v500Mhz); // Configure PLL1
    retval &= p33_Pll_Enable(1);

    retval &= p33_Pll_SetConfig( 2, pllFrequency320v400Mhz); // Configure PLL2
    retval &= p33_Pll_Enable(2);
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_UPB, clkGenFpDefault); // Configure common peripheral clock source
    retval &= p33_ClkGen_Enable(CLKGEN_UPB);

    retval &= p33_ClkGen_SetConfig(CLKGEN_PFRC, clkGenPFrcDefault); // Configure Primary FRC clock source
    retval &= p33_ClkGen_Disable(CLKGEN_PFRC); 
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_BFRC, clkGenBFrcDefault); // Configure Backup FRC clock source
    retval &= p33_ClkGen_Disable(CLKGEN_BFRC); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_BIST, clkGenBistDefault); // Configure RAM BIST and NVM BIST clock source
    retval &= p33_ClkGen_Disable(CLKGEN_BIST); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_PWM, clkGenPwmDefault); // Configure PWM clock source
    retval &= p33_ClkGen_Disable(CLKGEN_PWM); 
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_ADC, clkGenAdcDefault); // Configure ADC clock source
    retval &= p33_ClkGen_Disable(CLKGEN_ADC); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_DAC, clkGenDacDefault); // Configure PDM DAC clock source
    retval &= p33_ClkGen_Disable(CLKGEN_DAC); 
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_UART, clkGenUartDefault); // Configure UART clock source
    retval &= p33_ClkGen_Disable(CLKGEN_UART); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_SPI, clkGenSpiDefault); // Configure SPI clock source
    retval &= p33_ClkGen_Disable(CLKGEN_SPI); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_PTG, clkGenPtgDefault); // Configure PTG clock source
    retval &= p33_ClkGen_Disable(CLKGEN_PTG); 
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_BISS, clkGenBissDefault); // Configure BiSS clock source
    retval &= p33_ClkGen_Disable(CLKGEN_BISS); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_CCP, clkGenCcpDefault); // Configure CCP clock source
    retval &= p33_ClkGen_Enable(CLKGEN_CCP);

    retval &= p33_ClkGen_SetConfig(CLKGEN_CLC, clkGenClcDefault); // Configure CLC clock source
    retval &= p33_ClkGen_Enable(CLKGEN_CLC);

    Nop();
    Nop();
    Nop();
    
    // Return result
    return(retval);
}

#endif /* End of P33A_SYSTEM_CLOCK_INTERFACE_H */

// __________________
// end of file

