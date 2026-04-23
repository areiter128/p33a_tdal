/**
 * @file   xc_tdal.h
 * @author M91406
 * @brief  Common Peripheral Register Abstraction Layer (PRAL) header file
 */

/*************************************************************************************************
 * @ingroup xc_tdal
 * @{
 *************************************************************************************************
 * @file
 * @brief Includes generic peripheral special function register abstraction layer header files
 *
 * @details
 *  This additional header file contains include paths to header files containing additional 
 *  peripheral special function register abstraction declarations. These PRAL headers provide 
 *  abstracted data structures of peripheral module and instance register sets used as virtual
 *  register templates to create silicon-independent firmware modules replacing direct peripheral 
 *  register manipulation operations by abstracted versions, which are mapped to a specific 
 *  module or instance at runtime.
 * 
 ************************************************************************************************/

#ifndef P33A_TARGET_DEVICE_ABSTRACTION_LAYER_H
#define P33A_TARGET_DEVICE_ABSTRACTION_LAYER_H

// Device header file
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdbool.h> // include standard boolean types header file
#include <stddef.h> // include standard definition types header file

#include "./core/p33a_typedef.h"    // include extended and standard integer types header file
#include "./core/p33a_devices.h"    // include dsPIC33A device families identification macros header file
#include "./core/p33a_macros.h"     // include dsPIC33A CPU macros header file

#if defined (__P33A__)

    // List of helper modules
    #include "./drivers/uart/p33a_uart.h"   ///< include UART device dirver helper module header file
    #include "./drivers/fmgr/p33a_fmgr.h"   ///< include Device System Frequencies helper module header file
    #include "./pal/gpio/p33a_pinmap.h"     ///< include common device pin-out mapping header file

    // List of peripheral abstraction modules
    #include "./pal/adc/p33a_adc.h"         ///< include Analog-To-Digital Converter module SFR abstraction header file
    #include "./pal/ccp/p33a_ccp.h"         ///< include Capture/Compare instance SFR abstraction header file
    #include "./pal/clc/p33a_clc.h"         ///< include Cofigurable Logic Cell module SFR abstraction header file
    #include "./pal/crc/p33a_crc.h"         ///< include Cyclic Redundancy Check peripheral SFR abstraction header file
    #include "./pal/clk/p33a_clkgen.h"      ///< include Clock Generator instance SFR abstraction header file
    #include "./pal/dac/p33a_dac.h"         ///< include Digital-to-Analog Converter module & instance SFR abstraction header file
    #include "./pal/dma/p33a_dma.h"         ///< include Direct Memory Access module & instance SFR abstraction header file
    #include "./pal/dsp/p33a_dsp.h"         ///< include Digital Signal Processor configuration SFR abstraction header file
    #include "./pal/i2c/p33a_i2c.h"         ///< include Inter-Integrated Circuit Bus (I2C) module SFR abstraction header file
    #include "./pal/irq/p33a_irq.h"         ///< include interrupt SFR abstraction header file
    #include "./pal/osc/p33a_osc.h"         ///< include Oscillator module SFR abstraction header file
    #include "./pal/pmd/p33a_pmd.h"         ///< include Peripheral Module Disable SFR abstraction header file
    #include "./pal/pll/p33a_pll.h"         ///< include PLL module SFR abstraction header file
    #include "./pal/gpio/p33a_port.h"       ///< include Device Port instance SFR abstraction header file
    #include "./pal/pps/p33a_pps.h"         ///< include Peripheral Pin Select SFR abstraction header file
    #include "./pal/pwm/p33a_pwm.h"         ///< include high-speed PWM module & instance SFR abstraction header file
    #include "./pal/spi/p33a_spi.h"         ///< include serial protocol interface (SPI) module SFR abstraction header file
    #include "./pal/tmr/p33a_timer.h"       ///< include standard 16-bit timer module SFR abstraction header file
    #include "./pal/uart/p33a_mpuart.h"     ///< include Multi-Protocol UART SFR abstraction header file

    #include "./pal/sent/p33a_sent.h"       ///< include Single Edge Nibble Transmission (SENT) module SFR abstraction header file
    #include "./pal/opa/p33a_opa.h"         ///< include Operational Amplifier SFR abstraction header file
    #include "./pal/pga/p33a_pga.h"         ///< include Operational Amplifier SFR abstraction header file
    #include "./pal/ioim/p33a_ioim.h"       ///< include Input/Output Integrity Module SFR abstraction header file
    #include "./pal/biss/p33a_biss.h"       ///< include Bi-directional Serial Synchronous Module SFR abstraction header file
    #include "./pal/dmt/p33a_dmt.h"         ///< include Deadman Timer Module SFR abstraction header file
    #include "./pal/wdt/p33a_wdt.h"         ///< include Watchdog Timer Module SFR abstraction header file
    #include "./pal/cbg/p33a_cbg.h"         ///< include Current Bias Generator Module SFR abstraction header file
    #include "./pal/uref/p33a_uref.h"       ///< include Universal Reference Voltage Module SFR abstraction header file
#else
    #pragma message "warning: currently selected device is not supported by this version of the XC Peripheral Register Abstraction Layer (PRAL)"
    #endif /* end of __P33A__ */

#endif // end of P33A_TARGET_DEVICE_ABSTRACTION_LAYER_H

/** @}*/ // end of group xc-pral
// ____________________
// end of file
