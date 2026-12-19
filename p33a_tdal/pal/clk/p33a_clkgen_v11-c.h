/**
 * @file    p33_clkgen.h
 * @see     p33_clkgen-d.h
 * @brief   Clock Generator register access interface
 * @author  M91406
 * @date    December 27, 2023
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_CLKGEN_V11_C_H
#define P33A_CLKGEN_V11_C_H

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

#ifdef  __P33A_CLKGEN_V11

#include "p33a_clkgen-t.h" // include clock generator peripheral abstraction driver header file

static const CLKxGEN_t clkGenConfigClear = 
{
    /** Default RESET state of a clock generator instance */
    .CLKCON.bits.NOSC       = 0U,   // clear clock source
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 0U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenFpDefault = 
{
    /** CLK1 is input clock to common peripheral module */
    /** Target Frequency: 200 MHz from PLL1 output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_PLL1, // PLL #1 output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenPFrcDefault = 
{
    /** CLK2 is input clock to Primary FRC module */
    /** Target Frequency: 8 MHz from PFRC output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_PFRC, // Primary FRC output is default input clock
    .CLKCON.bits.BOSC       = CLKSRC_BFRC, // Backup FRC output is backup input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenBFrcDefault = 
{
    /** CLK3 is input clock to Backup FRC module */
    /** Target Frequency: 8 MHz from BFRC output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_BFRC, // Backup FRC output is default input clock
    .CLKCON.bits.BOSC       = CLKSRC_PFRC, // Primary FRC output is backup input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenBistDefault = 
{
    /** CLK4 is input clock to RAM BIST and NVM BIST module */
    /** Target Frequency: 200 MHz from PLL1 output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_PLL1, // PLL #1 FOUT output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenPwmDefault = 
{
    /** CLK5 is input clock to PWM module */
    /** Target Frequency: 400 MHz or 800 MHz from PLL2 VCO output with 1:2 or 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_VCO2, // PLL #2 VCO output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    #if defined (__P33AKMC1__)
      .CLKDIV.bits.INTDIV   = 1,    // divides input clock by 2*n
      .CLKDIV.bits.FRACDIV  = 0     // fractional divider set = 0/512
    #elif defined (__P33AKMX25__)
      .CLKDIV.bits.INTDIV   = 0,    // divides input clock by 2*n
      .CLKDIV.bits.FRACDIV  = 0     // fractional divider set = 0/512
    #else
      #pragma message "-- error: selected device not supported by Clock Generator module peripheral abstraction driver layer libraries"
    #endif
};

static const CLKxGEN_t clkGenAdcDefault = 
{
    /** CLK6 is input clock to ADC module */
    /** Target Frequency: 32 MHz from PLL2 output with 1:10 divider */
    .CLKCON.bits.NOSC       = CLKSRC_PLL2, // PLL #2 FOUT output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 5U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenDacDefault = 
{
    /** CLK7 is input clock to PDM DAC module */
    /** Target Frequency: 500 MHz from PLL1 VCO output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_VCO1, // PLL #1 VCO output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenUartDefault = 
{
    /** CLK8 is input clock to UART module */
    /** Target Frequency: 320 MHz from PLL2 output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_PLL2, // PLL #2 FOUT output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenSpiDefault = 
{
    // ToDo: Select correct clock generator settings once max target frequency has been determined
    /** CLK9 is input clock to SPI module */
    /** Target Frequency: 320 MHz from PLL1 output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_PLL2, // PLL #2 FOUT output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenCanDefault = 
{
    /** CLK10 is input clock to PTG module */
    /** Target Frequency: 80 MHz from PLL2 VCO output with 1:10 divider */
    .CLKCON.bits.NOSC       = CLKSRC_VCO2, // PLL #2 VCO output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 5U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenPtgDefault = 
{
    /** CLK11 is input clock to PTG module */
    /** Target Frequency: 200 MHz from PLL1 output with 1:1 divider */
    /** Alternative: 400 MHz from PLL2 VCO output with 1:2 divider */
    .CLKCON.bits.NOSC       = CLKSRC_VCO2, // PLL #2 VCO output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 1U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenBissDefault = 
{
    /** CLK12 is input clock to BiSS module */
    /** Target Frequency: 320 MHz from PLL2 VCO output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_PLL2, // PLL #2 FOUT output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenCcpDefault = 
{
    /** CLK13 is input clock to CCP module */
    /** Target Frequency: 200 MHz from PLL1output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_PLL1, // PLL #1 FOUT output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

static const CLKxGEN_t clkGenClcDefault = 
{
    /** CLK14 is input clock to CLC module */
    /** Target Frequency: 200 MHz from PLL1 output with 1:1 divider */
    .CLKCON.bits.NOSC       = CLKSRC_PLL1, // PLL #1 FOUT output is default input clock
    .CLKCON.bits.BOSC       = 0U,   // no backup oscillator
    .CLKCON.bits.OE         = 0U,   // Clock output is disabled by default
    .CLKCON.bits.ON         = 1U,   // Clock generator is disabled by default
    .CLKCON.bits.RIS        = 0U,   // stop in SLEEP mode
    .CLKCON.bits.SIDL       = 0U,   // run in IDLE mode
    .CLKCON.bits.FSCMEN     = 1U,   // Fail-Safe Clock Monitor enabled
    .CLKCON.bits.EXTCFSEL   = 0U,   // External Clock Fail Event Selection: External clock fail detection module #1
    .CLKCON.bits.EXTCFEN    = 0U,   // External Clock Fail Event disabled
    .CLKCON.bits.SLEEPDLY   = 8U,   // SLEEPDLY 8 sys_clk delay

    .CLKDIV.bits.INTDIV     = 0U,   // divides input clock by 2*n
    .CLKDIV.bits.FRACDIV    = 0U    // fractional divider set = 0/512
};

#endif  /* __P33A_CLKGEN_V11 */
#endif /* End of P33A_CLKGEN_V11_C_H */

// ______________________________
// end of file
