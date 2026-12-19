/* 
 * @file   p33a_mc1.h
 * @author M91406
 *
 * @date    February 16, 2026, 6:01 PM
 */

#ifndef P33AKMC1_H
#define	P33AKMC1_H

// ----------------------------
// PERSEUS MC FAMILY OF DEVICES
#if defined (__dsPIC33AK32MC102__) || defined (__dsPIC33AK64MC102__) || defined (__dsPIC33AK128MC102__) || \
    defined (__dsPIC33AK32MC103__) || defined (__dsPIC33AK64MC103__) || defined (__dsPIC33AK128MC103__) || \
    defined (__dsPIC33AK32MC105__) || defined (__dsPIC33AK64MC105__) || defined (__dsPIC33AK128MC105__) || \
    defined (__dsPIC33AK32MC106__) || defined (__dsPIC33AK64MC106__) || defined (__dsPIC33AK128MC106__)

    #define __P33A_MATCH                    // Pre-compiler flag used to register device match
    #define __P33AK__                       // Device family ID
    #define __P33AKMC__                     // Device peripheral subset
    #define __P33AKMC1__                    // Device family name

    #define __P33A_CLKGEN_V10               // Clock Generator version 1.0
    #define __P33A_PWM_V3                   // PWM peripheral version 3

    #if   defined (__dsPIC33AK32MC102__) || defined (__dsPIC33AK64MC102__) || defined (__dsPIC33AK128MC102__)
        #define __P33AKMC102__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           28U // Number of device pins
        #define __P33A_IOCOUNT__            19U // Number of usable device input/output pins
        #define P33A_ADCAN_COUNT            11U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        11U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         11U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK32MC103__) || defined (__dsPIC33AK64MC103__) || defined (__dsPIC33AK128MC103__)
        #define __P33AKMC103__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           36U // Number of device pins
        #define __P33A_IOCOUNT__            27U // Number of usable device input/output pins
        #define P33A_ADCAN_COUNT            15U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        15U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         15U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK32MC105__) || defined (__dsPIC33AK64MC105__) || defined (__dsPIC33AK128MC105__)
        #define __P33AKMC105__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           48U // Number of device pins
        #define __P33A_IOCOUNT__            35U // Number of usable device input/output pins
        #define P33A_ADCAN_COUNT            18U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        18U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         18U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK32MC106__) || defined (__dsPIC33AK64MC106__) || defined (__dsPIC33AK128MC106__)
        #define __P33AKMC106__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           64U // Number of device pins
        #define __P33A_IOCOUNT__            49U // Number of usable device input/output pins
        #define P33A_ADCAN_COUNT            22U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        22U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         22U // Number of ADC Digital Filters
    #endif

    // General Declarations of this Device Family
    #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
    #define P33A_UART_COUNT             3U  // Number of UART modules
    #define P33A_SENT_COUNT             2U  // Number of SENT modules
    #define P33A_I2C_COUNT              2U  // Number of I2C interfaces
    #define P33A_SPI_COUNT              3U  // Number of SPI interfaces
    #define P33A_PTG_COUNT              1U  // Number of Peripheral Trigger Generator instances
    #define P33A_CRC_COUNT              1U  // Number of Cyclic Redundancy Check instances
    #define P33A_CLC_COUNT              4U  // Number of Configurable Logic Cell instances
    #define P33A_QEI_COUNT              0U  // Number of Quadrature Encoder Interfaces
    #define P33A_DMA_COUNT              6U  // Number of Direct Memory Access channels
    #define P33A_SCCP_COUNT             4U  // Number of Capture/Compare/Timer instances
    #define P33A_MCCP_COUNT             0U  // Number of Multi-Output Capture/Compare/PWM instances

    #define P33A_APG_COUNT              0U  // Number of Auxiliary PWM generators
    #define P33A_PG_COUNT               4U  // Number of PWM generators
    #define P33A_ADCORE_COUNT           2U  // Number of ADC Cores
    #define P33A_PGA_COUNT              0U  // Number of PGAs
    #define P33A_OPA_COUNT              2U  // Number of Operational Amplifiers
    #define P33A_DAC_COUNT              3U  // Number of DACs/Comparators

    #define P33A_IOIM_INSTANCE          16U // Number of Input/Output Integrity Module instances
    #define P33A_BISS_INSTANCE          1U  // Number of Bidirectional Serial Synchronous Module instance
    #define P33A_BISS_COUNT             1U  // Number of BiSS module instance

    /* declaration of device specific default settings */
    
    #define HRPWM_CLOCK_FREQUENCY (float)400.0e+6 ///< PWM Clock Frequency in [Hz]
    #define LRPWM_CLOCK_FREQUENCY (float)400.0e+6 ///< PWM Clock Frequency in [Hz]

#endif

#endif	/* P33AKMC1_H */

