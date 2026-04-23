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

#include "p33a_fmgr-d.h" // include device system clock management declarations header file
#include "p33a_fmgr-f.h" // include device system clock management flags header file

#include "../pal/osc/p33a_osc.h" // include oscillator peripheral abstraction driver header file
#include "../pal/pll/p33a_pll.h" // include oscillator PLL peripheral abstraction driver header file
#include "../pal/clk/p33a_clkgen.h" // include clock generator peripheral abstraction driver header file

extern volatile P33A_SYSTEM_CLOCK_t p33_SystemClock;

/*************************************************************************************************/
/*************************************************************************************************/
/*************************************************************************************************/


/*************************************************************************************************/
/*************************************************************************************************/
/*************************************************************************************************/

static inline int p33_SystemClock_SetDefaults(void)
{
    int retval = 1U;
    
    // Configure oscillator module for FRC 
    retval &= p33_Osc_Unlock(); // Enable changes to clock configuration
    
    retval &= p33_Osc_SetConfig(oscDefaultConfigClear); // Clear all oscillator settings
    retval &= p33_ClkGen_SetConfig(CLKGEN_UPB, clkGenPFrcDefault); // Configure common peripheral clock source
    retval &= p33_ClkGen_Enable(CLKGEN_UPB);

    retval &= p33_Pll_SetConfig( 1U, pllFrequency200v500Mhz); // Configure PLL1
    retval &= p33_Pll_Enable(1U);

    retval &= p33_Pll_SetConfig( 2U, pllFrequency320v800Mhz); // Configure PLL2
    retval &= p33_Pll_Enable(2U);

    retval &= p33_ClkGen_SetConfig(CLKGEN_UPB, clkGenFpDefault); // Configure common peripheral clock source
    retval &= p33_ClkGen_Enable(CLKGEN_UPB);

    retval &= p33_ClkGen_SetConfig(CLKGEN_PFRC, clkGenPFrcDefault); // Configure Primary FRC clock source
    retval &= p33_ClkGen_Enable(CLKGEN_PFRC); 
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_BFRC, clkGenBFrcDefault); // Configure Backup FRC clock source
    retval &= p33_ClkGen_Enable(CLKGEN_BFRC); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_BIST, clkGenBistDefault); // Configure RAM BIST and NVM BIST clock source
    retval &= p33_ClkGen_Enable(CLKGEN_BIST); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_PWM, clkGenPwmDefault); // Configure PWM clock source
    retval &= p33_ClkGen_Enable(CLKGEN_PWM); 
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_ADC, clkGenAdcDefault); // Configure ADC clock source
    retval &= p33_ClkGen_Enable(CLKGEN_ADC); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_DAC, clkGenDacDefault); // Configure PDM DAC clock source
    retval &= p33_ClkGen_Enable(CLKGEN_DAC); 
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_UART, clkGenUartDefault); // Configure UART clock source
    retval &= p33_ClkGen_Enable(CLKGEN_UART); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_SPI, clkGenSpiDefault); // Configure SPI clock source
    retval &= p33_ClkGen_Enable(CLKGEN_SPI); 

    #if (P33A_CANFD_COUNT > 0)
    retval &= p33_ClkGen_SetConfig(CLKGEN_CAN, clkGenCanDefault); // Configure CAN-FD clock source
    retval &= p33_ClkGen_Enable(CLKGEN_CAN); 
    #endif
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_PTG, clkGenPtgDefault); // Configure PTG clock source
    retval &= p33_ClkGen_Enable(CLKGEN_PTG); 
    
    retval &= p33_ClkGen_SetConfig(CLKGEN_BISS, clkGenBissDefault); // Configure BiSS clock source
    retval &= p33_ClkGen_Enable(CLKGEN_BISS); 

    retval &= p33_ClkGen_SetConfig(CLKGEN_CCP, clkGenCcpDefault); // Configure CCP clock source
    retval &= p33_ClkGen_Enable(CLKGEN_CCP);

    retval &= p33_ClkGen_SetConfig(CLKGEN_CLC, clkGenClcDefault); // Configure CLC clock source
    retval &= p33_ClkGen_Enable(CLKGEN_CLC);

    retval &= p33_Osc_Lock(); // Disable changes to clock configuration
    
    // Update the SystemClock data object
    //retval &= p33_SystemClock_Update(); 

    // Return result
    return(retval);
}

#endif /* End of P33A_SYSTEM_CLOCK_INTERFACE_H */

// __________________
// end of file

