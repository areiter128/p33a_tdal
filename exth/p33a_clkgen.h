/**
 * @file    p33_clkgen.h
 * @see     p33_clkgen-d.h
 * @brief   Clock Generator register access interface
 * @author  M91406
 * @date    December 27, 2023
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_CLOCK_GENERATOR_SFR_INTERFACE_H
#define P33A_CLOCK_GENERATOR_SFR_INTERFACE_H

// Include Header Files
#include "p33a_clkgen-d.h" // Include clock generator peripheral abstraction driver header file
#include "p33a_fmgr-f.h"   // Include system clock flags header file

/*************************************************************************************************
 * PRIVATE DEFINES
 *************************************************************************************************/

static const CLKxGEN_t clkGenConfigClear = 
{
    /** Default RESET state of a clock generator instance */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = 0,      // no input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenFpDefault = 
{
    /** CLK1 is input clock to common peripheral module */
    /** Target Frequency: 200 MHz from PLL1 output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_PLL1, // PLL #1 VCO output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenPFrcDefault = 
{
    /** CLK2 is input clock to Primary FRC module */
    /** Target Frequency: 8 MHz from PFRC output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_PFRC, // Primary FRC output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenBFrcDefault = 
{
    /** CLK3 is input clock to Backup FRC module */
    /** Target Frequency: 8 MHz from BFRC output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_BFRC, // Backup FRC output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenBistDefault = 
{
    /** CLK4 is input clock to RAM BIST and NVM BIST module */
    /** Target Frequency: 100 MHz from PLL1 output with 1:2 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_PLL1, // PLL #1 FOUT output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 1,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenPwmDefault = 
{
    /** CLK5 is input clock to PWM module */
    /** Target Frequency: 400 MHz from PLL2 VCO output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_VCO2, // PLL #2 VCO output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenAdcDefault = 
{
    /** CLK6 is input clock to ADC module */
    /** Target Frequency: 320 MHz from PLL2 output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_PLL2, // PLL #2 FOUT output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 3,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenDacDefault = 
{
    /** CLK7 is input clock to PDM DAC module */
    /** Target Frequency: 500 MHz from PLL1 VCO output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_VCO1, // PLL #1 VCO output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenUartDefault = 
{
    /** CLK8 is input clock to UART module */
    /** Target Frequency: 320 MHz from PLL2 output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_PLL2, // PLL #2 FOUT output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenSpiDefault = 
{
    // ToDo: Select correct clock generator settings once max target frequency has been determined
    /** CLK9 is input clock to SPI module */
    /** Target Frequency: 200 MHz from PLL1 output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_PLL1, // PLL #1 FOUT output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenPtgDefault = 
{
    /** CLK10 is input clock to PTG module */
    /** Target Frequency: 400 MHz from PLL2 VCO output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_VCO2, // PLL #2 VCO output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenBissDefault = 
{
    /** CLK11 is input clock to BiSS module */
    /** Target Frequency: 320 MHz from PLL2 VCO output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_PLL2, // PLL #2 FOUT output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenCcpDefault = 
{
    /** CLK12 is input clock to BiSS module */
    /** Target Frequency: 200 MHz from PLL1 output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_PLL1, // PLL #1 FOUT output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};

static const CLKxGEN_t clkGenClcDefault = 
{
    /** CLK13 is input clock to BiSS module */
    /** Target Frequency: 200 MHz from PLL1 output with 1:1 divider */
    .CLKCON.bits.OE = 0,        // Clock output is disabled by default
    .CLKCON.bits.ON = 0,        // Clock generator is disabled by default
    .CLKCON.bits.NOSC = CLKSRC_PLL1, // PLL #1 FOUT output is default input clock
    .CLKCON.bits.BOSC = 0,      // no backup input clock
    .CLKDIV.bits.INTDIV = 0,    // divides input clock by 2^n
    .CLKDIV.bits.FRACDIV = 0    // fractional divider set = 0
};


/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-clkgen-methods
 * @brief   Gets the current configuration from a clock generator instance registers
 * @return  CLKxGEN_t Returns data set of most recent clock generator instance configuration register set
 * 
 * @details
 *  This function reads all registers with their current configuration 
 *  into a data structure of type CLKxGEN_t. Users can read and
 *  verify or modify the configuration to write it back to the op-amp
 *  module registers.
 *
 **********************************************************************************/
static inline CLKxGEN_t p33_ClkGen_GetConfig(uint32_t clkGenInstance)
{
    if (p33_ClkGen_Exists(clkGenInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile CLKxGEN_t* clkGen = p33_ClkGen_GetHandle(clkGenInstance);
        return(*clkGen);
    }
    else { return(clkGenConfigClear); }
    
}

/*********************************************************************************
 * @ingroup p33a-pral-clkgen-methods
 * @brief   Writes a user-defined configuration to the clock generator instance registers
 * @param   clkGenInstance: Clock generator instance index of type unsigned integer
 * @param   clkGenConfig: Clock generator instance SFR data object of type CLKxGEN_t
 * @return  0 = failure, writing to clock generator instance failed
 * @return  1 = success, writing to clock generator instance was successful
 * 
 * @details
 *  This function writes a user-defined clock generator instance configuration 
 *  of type CLKxGEN_t to the clock generator instance registers. The 
 *  individual register configurations have to be set in user-code 
 *  before calling this function. To simplify the configuration process
 *  of standard functions, this driver provides templates, which can be 
 *  loaded and written directly.
 *
 **********************************************************************************/
static uint32_t p33_ClkGen_SetConfig(uint32_t clkGenInstance, CLKxGEN_t clkGenConfig)
{
    Nop();
    Nop();
    Nop();
        
    if (true == p33_ClkGen_Exists(clkGenInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile CLKxGEN_t* clkGen = p33_ClkGen_GetHandle(clkGenInstance);
        if (NULL == clkGen) return(0); // return error

        *clkGen = clkGenConfig;
        return(1); // return success
    }
    else  { return(0); } // return error
}

/*********************************************************************************
 * @ingroup p33a-pral-clkgen-methods
 * @brief   Enables the specified clock generator
 * @param   clkGenInstance: Clock generator instance index of type unsigned integer
 * @return  0 = failure, enabling clock generator failed
 * @return  1 = success, enabling clock generator was successful
 * 
 * @details
 *  This function enables the given clock generator instance by executing
 *  the recommended enable sequence while checking the clock status bits.
 *  Only if all startup steps have been acknowledged by status bits, this
 *  function returns a success code.
 *
 **********************************************************************************/
static inline uint32_t p33_ClkGen_Enable(uint32_t clkGenInstance)
{
    Nop();
    Nop();
    Nop();

    if (true == p33_ClkGen_Exists(clkGenInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile CLKxGEN_t* clkGen = p33_ClkGen_GetHandle(clkGenInstance);
        if (NULL == clkGen) return(0); // return error

        uint32_t timeout = 0;
        
        OSCCTRLbits.CLKLOCK = 0;    // Disabled Clock Lock bit
        clkGen->CLKCON.bits.ON = 1; // enable clock generator
        clkGen->CLKCON.bits.OSWEN = 1; // enable clock input switch
        while ((clkGen->CLKCON.bits.OSWEN) && (++timeout < OSC_TIMEOUT));

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        clkGen->CLKCON.bits.DIVSWEN =1;
        while ((clkGen->CLKCON.bits.DIVSWEN) && (++timeout < OSC_TIMEOUT));

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        while ((clkGen->CLKCON.bits.CLKRDY == 0) && (++timeout < OSC_TIMEOUT));

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        while ((clkGen->CLKCON.bits.COSC != clkGen->CLKCON.bits.NOSC) && (++timeout < OSC_TIMEOUT));

        // Check for timeout error
        if (timeout >= OSC_TIMEOUT) return(0); // Step out if something went wrong
        else { timeout = 0; }

        Nop();
        Nop();
        Nop();

        // Return result
        return (clkGen->CLKCON.bits.CLKRDY);
    }
    else { return(0); } // return error
}

static inline uint32_t p33_ClkGen_Disable(uint32_t clkGenInstance)
{
    if (true == p33_ClkGen_Exists(clkGenInstance))
    {
        // Set pointer to memory address of desired PWM instance
        volatile CLKxGEN_t* clkGen = p33_ClkGen_GetHandle(clkGenInstance);
        if (NULL == clkGen) return(0); // return error

        OSCCTRLbits.CLKLOCK = 0;    // Disabled Clock Lock bit
        clkGen->CLKCON.bits.ON = 1; // enable clock generator
        
        return (clkGen->CLKCON.bits.ON); // Return result
    }
    else { return(0); } // Return error
    
}

#endif /* End of P33A_CLOCK_GENERATOR_SFR_INTERFACE_H */
// __________________
// end of file

