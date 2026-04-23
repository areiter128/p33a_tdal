/* 
 * @file   p33a_mc25.h
 * @author M91406
 *
 * @date    February 16, 2026, 6:03 PM
 */

#ifndef P33AKMC25_H
#define	P33AKMC25_H

// ------------------------------
// PEGASUS MC FAMILY OF DEVICES
#if defined (__dsPIC33AK256MC205__) || defined (__dsPIC33AK512MC205__) || \
    defined (__dsPIC33AK256MC206__) || defined (__dsPIC33AK512MC206__) || \
    defined (__dsPIC33AK256MC208__) || defined (__dsPIC33AK512MC208__) || \
    defined (__dsPIC33AK256MC210__) || defined (__dsPIC33AK512MC210__) || \
    defined (__dsPIC33AK256MC212__) || defined (__dsPIC33AK512MC212__) || \
    defined (__dsPIC33AK256MC505__) || defined (__dsPIC33AK512MC505__) || \
    defined (__dsPIC33AK256MC506__) || defined (__dsPIC33AK512MC506__) || \
    defined (__dsPIC33AK256MC508__) || defined (__dsPIC33AK512MC508__) || \
    defined (__dsPIC33AK256MC510__) || defined (__dsPIC33AK512MC510__) || \
    defined (__dsPIC33AK256MC512__) || defined (__dsPIC33AK512MC512__)

    #define __P33A_MATCH                    // Pre-compiler flag used to register device match
    #define __P33AK__                       // Device family ID
    #define __P33AKMC25__                   // Device peripheral subset
    #define __P33AKMX25__                   // Device family name

    #define __P33A_CLKGEN_V11               // Clock Generator version 1.1
    #define __P33A_PWM_V4                   // PWM peripheral version FEP v4
    #define __P33A_UREF                     // Universal Voltage Reference feature

    // Device Specific Declarations
    #if defined (__dsPIC33AK256MC205__) || defined (__dsPIC33AK512MC205__)
        #define __P33AKMC2__                    // Device family ID with peripheral set code
        #define __P33AKMC205__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           48U // Number of device pins
        #define __P33A_IOCOUNT__            31U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            18U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        18U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         18U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MC505__) || defined (__dsPIC33AK512MC505__)
        #define __P33AKMC5__                    // Device family ID with peripheral set code
        #define __P33AKMC505__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           48U // Number of device pins
        #define __P33A_IOCOUNT__            31U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            2U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            18U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        18U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         18U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MC206__) || defined (__dsPIC33AK512MC206__)
        #define __P33AKMC2__                    // Device family ID with peripheral set code
        #define __P33AKMC206__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           64U // Number of device pins
        #define __P33A_IOCOUNT__            45U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            23U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        23U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         23U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MC506__) || defined (__dsPIC33AK512MC506__)
        #define __P33AKMC5__                    // Device family ID with peripheral set code
        #define __P33AKMC506__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           64U // Number of device pins
        #define __P33A_IOCOUNT__            45U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            2U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            23U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        23U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         23U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MC208__) || defined (__dsPIC33AK512MC208__)
        #define __P33AKMC2__                    // Device family ID with peripheral set code
        #define __P33AKMC208__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           80U // Number of device pins
        #define __P33A_IOCOUNT__            59U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            25U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        25U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         25U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MC508__) || defined (__dsPIC33AK512MC508__)
        #define __P33AKMC5__                    // Device family ID with peripheral set code
        #define __P33AKMC508__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__           80U // Number of device pins
        #define __P33A_IOCOUNT__            59U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            2U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            25U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        25U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         25U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MC210__) || defined (__dsPIC33AK512MC210__)
        #define __P33AKMC2__                    // Device family ID with peripheral set code
        #define __P33AKMC210__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__          100U // Number of device pins
        #define __P33A_IOCOUNT__            76U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            26U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        26U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         26U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MC510__) || defined (__dsPIC33AK512MC510__)
        #define __P33AKMC5__                    // Device family ID with peripheral set code
        #define __P33AKMC510__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__          100U // Number of device pins
        #define __P33A_IOCOUNT__            76U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            2U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            26U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        26U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         26U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MC212__) || defined (__dsPIC33AK512MC212__)
        #define __P33AKMC2__                    // Device family ID with peripheral set code
        #define __P33AKMC212__                  // Device family ID with peripheral set and pin-count code
        #define __P33A_PINCOUNT__          128U // Number of device pins
        #define __P33A_IOCOUNT__            98U // Number of usable device input/output pins
        #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
        #define P33A_ADCAN_COUNT            26U // Number of analog inputs
        #define P33A_ADC_ADCMP_COUNT        26U // Number of ADC Digital Comparators
        #define P33A_ADC_ADFL_COUNT         26U // Number of ADC Digital Filters
    #elif defined (__dsPIC33AK256MC512__) || defined (__dsPIC33AK512MC512__)
        #define __P33AKMC5__                    // Device family ID with peripheral set code
        #define __P33AKMC512__                  // Device family ID with peripheral set and pin-count code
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

    #define HRPWM_CLOCK_FREQUENCY (float)800.0e+6 ///< PWM Clock Frequency in [Hz]
    #define LRPWM_CLOCK_FREQUENCY (float)800.0e+6 ///< PWM Clock Frequency in [Hz]

#endif
#endif	/* P33AKMC25_H */

