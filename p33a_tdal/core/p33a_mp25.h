/* 
 * @file   p33a_mp25.h
 * @author M91406
 *
 * @date    February 16, 2026, 6:02 PM
 */

#ifndef P33AKMP25_H
#define	P33AKMP25_H

// ------------------------------
// PEGASUS SMPS FAMILY OF DEVICES
#if defined (__dsPIC33AK256MPS205__) || defined (__dsPIC33AK512MPS205__) || \
    defined (__dsPIC33AK256MPS206__) || defined (__dsPIC33AK512MPS206__) || \
    defined (__dsPIC33AK256MPS208__) || defined (__dsPIC33AK512MPS208__) || \
    defined (__dsPIC33AK256MPS210__) || defined (__dsPIC33AK512MPS210__) || \
    defined (__dsPIC33AK256MPS212__) || defined (__dsPIC33AK512MPS212__) || \
    defined (__dsPIC33AK256MPS505__) || defined (__dsPIC33AK512MPS505__) || \
    defined (__dsPIC33AK256MPS506__) || defined (__dsPIC33AK512MPS506__) || \
    defined (__dsPIC33AK256MPS508__) || defined (__dsPIC33AK512MPS508__) || \
    defined (__dsPIC33AK256MPS510__) || defined (__dsPIC33AK512MPS510__) || \
    defined (__dsPIC33AK256MPS512__) || defined (__dsPIC33AK512MPS512__)

    #define __P33A_MATCH                    // Pre-compiler flag used to register device match
    #define __P33AK__                       // Device family ID
    #define __P33AKMP25__                   // Device family name
    #define __P33AKMX25__                   // Device family name

    #define __P33A_CLKGEN_V11               // Clock Generator version 1.1
    #define __P33A_PWM_V4                   // PWM peripheral version FEP 4
    #define __P33A_PWM_FEP                  // PWM module has Fine Edge Placement feature
    #define __P33A_UREF                     // Universal Voltage Reference feature

    // Device Specific Declarations
    #if defined (__dsPIC33AK256MPS205__) || defined (__dsPIC33AK512MPS205__)
        #define __P33AKMP2__                    // Device family ID with peripheral set code
        #define __P33AKMP205__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           48U // Number of device pins
        #define __P33A_IOCOUNT__            31U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            18U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        18U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         18U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MPS505__) || defined (__dsPIC33AK512MPS505__)
        #define __P33AKMP5__                    // Device family ID with peripheral set code
        #define __P33AKMP505__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           48U // Number of device pins
        #define __P33A_IOCOUNT__            31U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            2U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            18U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        18U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         18U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MPS206__) || defined (__dsPIC33AK512MPS206__)
        #define __P33AKMP2__                    // Device family ID with peripheral set code
        #define __P33AKMP206__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           64U // Number of device pins
        #define __P33A_IOCOUNT__            45U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            23U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        23U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         23U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MPS506__) || defined (__dsPIC33AK512MPS506__)
        #define __P33AKMP5__                    // Device family ID with peripheral set code
        #define __P33AKMP506__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           64U // Number of device pins
        #define __P33A_IOCOUNT__            45U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            2U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            23U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        23U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         23U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MPS208__) || defined (__dsPIC33AK512MPS208__)
        #define __P33AKMP2__                    // Device family ID with peripheral set code
        #define __P33AKMP208__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           80U // Number of device pins
        #define __P33A_IOCOUNT__            59U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            25U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        25U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         25U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MPS508__) || defined (__dsPIC33AK512MPS508__)
        #define __P33AKMP5__                    // Device family ID with peripheral set code
        #define __P33AKMP508__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           80U // Number of device pins
        #define __P33A_IOCOUNT__            59U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            2U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            25U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        25U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         25U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MPS210__) || defined (__dsPIC33AK512MPS210__)
        #define __P33AKMP2__                    // Device family ID with peripheral set code
        #define __P33AKMP210__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__          100U // Number of device pins
        #define __P33A_IOCOUNT__            76U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            26U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        26U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         26U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MPS510__) || defined (__dsPIC33AK512MPS510__)
        #define __P33AKMP5__                    // Device family ID with peripheral set code
        #define __P33AKMP510__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__          100U // Number of device pins
        #define __P33A_IOCOUNT__            76U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            2U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            26U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        26U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         26U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MPS212__) || defined (__dsPIC33AK512MPS212__)
        #define __P33AKMP2__                    // Device family ID with peripheral set code
        #define __P33AKMP212__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__          128U // Number of device pins
        #define __P33A_IOCOUNT__            98U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            26U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        26U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         26U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MPS512__) || defined (__dsPIC33AK512MPS512__)
        #define __P33AKMP5__                    // Device family ID with peripheral set code
        #define __P33AKMP512__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__          128U // Number of device pins
        #define __P33A_IOCOUNT__            98U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            2U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            26U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        26U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         26U // Number of ADC Digital Filters
    #endif

    #define P33A_UART_COUNT             3U  // Number of UART modules
    #define P33A_SENT_COUNT             2U  // Number of SENT modules
    #define P33A_I2C_COUNT              3U  // Number of I2C interfaces
    #define P33A_SPI_COUNT              4U  // Number of SPI interfaces
    #define P33A_PTG_COUNT              1U  // Number of Peripheral Trigger Generator instances
    #define P33A_CRC_COUNT              1U  // Number of Cyclic Redundancy Check instances
    #define P33A_CLC_COUNT              10U // Number of Configurable Logic Cell instances
    #define P33A_QEI_COUNT              4U  // Number of Quadrature Encoder Interfaces
    #define P33A_DMA_COUNT              8U  // Number of Direct Memory Access channels
    #define P33A_SCCP_COUNT             8U  // Number of Capture/Compare/Timer instances
    #define P33A_MCCP_COUNT             1U  // Number of Multi-Output Capture/Compare/PWM instances

    #define P33A_APG_COUNT              4U  // Number of Auxiliary PWM generators
    #define P33A_PG_COUNT               8U  // Number of PWM generators
    #define P33A_ADCORE_COUNT           5U  // Number of ADC Cores
    #define P33A_PGA_COUNT              0U  // Number of PGAs
    #define P33A_OPA_COUNT              3U  // Number of Operational Amplifiers
    #define P33A_DAC_COUNT              8U  // Number of DACs/Comparators

    #define P33A_IOIM_INSTANCE          16U // Number of Input/Output Integrity Module instances
    #define P33A_BISS_INSTANCE          1U  // Number of Bidirectional Serial Synchronous Module instance
    #define P33A_BISS_COUNT             1U  // Number of BiSS module instance

    /* declaration of device specific default settings */

    #define HRPWM_CLOCK_FREQUENCY (float)12.8e+9  ///< PWM Clock Frequency in [Hz]
    #define LRPWM_CLOCK_FREQUENCY (float)800.0e+6 ///< PWM Clock Frequency in [Hz]

#endif

#endif	/* P33AKMP25_H */

