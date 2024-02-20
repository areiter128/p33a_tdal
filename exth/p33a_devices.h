/* Microchip Technology Inc. and its subsidiaries.  You may use this software 
 * and any derivatives exclusively with Microchip products. 
 * 
 * THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS".  NO WARRANTIES, WHETHER 
 * EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED 
 * WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS FOR A 
 * PARTICULAR PURPOSE, OR ITS INTERACTION WITH MICROCHIP PRODUCTS, COMBINATION 
 * WITH ANY OTHER PRODUCTS, OR USE IN ANY APPLICATION. 
 *
 * IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
 * INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
 * WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP HAS 
 * BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE.  TO THE 
 * FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS 
 * IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT OF FEES, IF 
 * ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
 *
 * MICROCHIP PROVIDES THIS SOFTWARE CONDITIONALLY UPON YOUR ACCEPTANCE OF THESE 
 * TERMS. 
 */

/**
 * @file   p33a_devices.h
 * @author M91406
 * @brief  List of additional, generalized device identifier filter macros
 * @details
 *  Additional abstraction macros for more flexible device selections 
 *  of device families and derivatives
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_DEVICE_IDENTIFIER_MACROS_H
#define	P33A_DEVICE_IDENTIFIER_MACROS_H

/**
 * @def     __P33A__
 * @ingroup p33a-pral-did
 * @brief   Digital Power Supply Digital Signal Controller Device Identification Macros
 * @details
 *  Some peripheral features must be tailored to the specific target 
 *  device selected at design time. 
 * 
 *  The device identification macros provided by this additional header 
 *  file allows detailed filtering:
 *
 *  - identification/ignoring of device family
 *  - identification/ignoring of device pin count
 *  - identification/ignoring of memory size
 * 
 * <b><u>Example</u></b><br>
 *  MPLAB X allows to identify selected target devices by using macros
 *  incorporating the part number of the device selected. The following
 *  example identifies dsPIC33CK32MP105 has been selected. This header
 *  file decodes the part number providing the following, additional
 *  device identification macros:
 * 
 *  - MPLAB X default macro: __dsPIC33CK32MP105__
 *  - XC16-PRAL Device IDs:  
 *     - __P33SMPS__
 *     - __P33SMPS_CK__
 *     - __P33SMPS_CK1__
 *     - __P33SMPS_CK105__
 *     - __P33SMPS_ARA__
 * 
 *  The following statement may be used to filter features tailoring
 *  code sections to the target device in question. Here, a user code
 *  section is tailored for devices of devices families Ara (dsPIC33CKxxMP10x)
 *  and Sagitta without CAN module (dsPIC33CKxxMP20x):
 * 
 *  @code{.c}
 *    #if defined (__P33SMPS_CK1__) || defined (__P33SMPS_CK2__)
 * 
 *      // [ some user code ]
 * 
 *    #endif
 *  @endcode
 * 
 */
#define __P33A__

// ----------------------------
// Perseus family of devices
#if   defined (__dsPIC33AK32MC102__) || defined (__dsPIC33AK64MC102__) || defined (__dsPIC33AK128MC102__)

    #define __P33A_MC__                     // Device peripheral subset
    #define __P33AK__                       // Device family ID
    #define __P33AK1__                      // Device family ID with peripheral set code
    #define __P33AK102__                    // Device family ID with peripheral set and pin-count code
    #define __P33A_PERSEUS__                // Device family name
    #define __P33A_PINCOUNT__           28U // Number of device pins
    #define __P33A_IOCOUNT__            19U // Number of usable device input/output pins

    #define P33A_UART_COUNT             3U  // Number of UART modules
    #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
    #define P33A_SENT_COUNT             2U  // Number of SENT modules
    #define P33A_PG_COUNT               4U  // Number of PWM generators
    #define P33A_PGA_COUNT              0U  // Number of PGAs
    #define P33A_OPA_COUNT              2U  // Number of Operational Amplifiers
    #define P33A_DAC_COUNT              3U  // Number of DACs/Comparators
    #define P33A_I2C_COUNT              2U  // Number of I2C interfaces
    #define P33A_SPI_COUNT              3U  // Number of SPI interfaces
    #define P33A_PTG_COUNT              1U  // Number of Peripheral Trigger Generator instances
    #define P33A_CRC_COUNT              1U  // Number of Cyclic Redundancy Check instances
    #define P33A_CLC_COUNT              4U  // Number of Configurable Logic Cell instances
    #define P33A_QEI_COUNT              0U  // Number of Quadrature Encoder Interfaces
    #define P33A_DMA_COUNT              6U  // Number of Direct Memory Access channels
    #define P33A_SCCP_COUNT             4U  // Number of Capture/Compare/Timer instances
    #define P33A_MCCP_COUNT             0U  // Number of Multi-Output Capture/Compare/PWM instances

    #define P33A_ADC_ADCMP_COUNT        4U  // Number of ADC Digital Comparators
    #define P33A_ADC_ADFL_COUNT         4U  // Number of ADC Digital Filters
    #define P33A_ADC_CORE_COUNT         2U  // Number of ADC Cores
    #define P33A_ADCAN_COUNT            11U // Number of analog inputs

#elif defined (__dsPIC33AK32MC103__) || defined (__dsPIC33AK64MC103__) || defined (__dsPIC33AK128MC103__)

    #define __P33A_MC__                     // Device peripheral subset
    #define __P33AK__                       // Device family ID
    #define __P33AK1__                      // Device family ID with peripheral set code
    #define __P33AK103__                    // Device family ID with peripheral set and pin-count code
    #define __P33A_PERSEUS__                // Device family name
    #define __P33A_PINCOUNT__           36U // Number of device pins
    #define __P33A_IOCOUNT__            27U // Number of usable device input/output pins

    #define P33A_UART_COUNT             3U  // Number of UART modules
    #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
    #define P33A_SENT_COUNT             2U  // Number of SENT modules
    #define P33A_PG_COUNT               4U  // Number of PWM generators
    #define P33A_PGA_COUNT              0U  // Number of PGAs
    #define P33A_OPA_COUNT              2U  // Number of Operational Amplifiers
    #define P33A_DAC_COUNT              3U  // Number of DACs/Comparators
    #define P33A_I2C_COUNT              2U  // Number of I2C interfaces
    #define P33A_SPI_COUNT              3U  // Number of SPI interfaces
    #define P33A_PTG_COUNT              1U  // Number of Peripheral Trigger Generator instances
    #define P33A_CRC_COUNT              1U  // Number of Cyclic Redundancy Check instances
    #define P33A_CLC_COUNT              4U  // Number of Configurable Logic Cell instances
    #define P33A_QEI_COUNT              0U  // Number of Quadrature Encoder Interfaces
    #define P33A_DMA_COUNT              6U  // Number of Direct Memory Access channels
    #define P33A_SCCP_COUNT             4U  // Number of Capture/Compare/Timer instances
    #define P33A_MCCP_COUNT             0U  // Number of Multi-Output Capture/Compare/PWM instances

    #define P33A_ADC_ADCMP_COUNT        4U  // Number of ADC Digital Comparators
    #define P33A_ADC_ADFL_COUNT         4U  // Number of ADC Digital Filters
    #define P33A_ADC_CORE_COUNT         2U  // Number of ADC Cores
    #define P33A_ADCAN_COUNT            14U // Number of analog inputs

#elif defined (__dsPIC33AK32MC105__) || defined (__dsPIC33AK64MC105__) || defined (__dsPIC33AK128MC105__)

    #define __P33A_MC__                     // Device peripheral subset
    #define __P33AK__                       // Device family ID
    #define __P33AK1__                      // Device family ID with peripheral set code
    #define __P33AK105__                    // Device family ID with peripheral set and pin-count code
    #define __P33A_PERSEUS__                // Device family name
    #define __P33A_PINCOUNT__           48U // Number of device pins
    #define __P33A_IOCOUNT__            35U // Number of usable device input/output pins

    #define P33A_UART_COUNT             3U  // Number of UART modules
    #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
    #define P33A_SENT_COUNT             2U  // Number of SENT modules
    #define P33A_PG_COUNT               4U  // Number of PWM generators
    #define P33A_PGA_COUNT              0U  // Number of PGAs
    #define P33A_OPA_COUNT              2U  // Number of Operational Amplifiers
    #define P33A_DAC_COUNT              3U  // Number of DACs/Comparators
    #define P33A_I2C_COUNT              2U  // Number of I2C interfaces
    #define P33A_SPI_COUNT              3U  // Number of SPI interfaces
    #define P33A_PTG_COUNT              1U  // Number of Peripheral Trigger Generator instances
    #define P33A_CRC_COUNT              1U  // Number of Cyclic Redundancy Check instances
    #define P33A_CLC_COUNT              4U  // Number of Configurable Logic Cell instances
    #define P33A_QEI_COUNT              0U  // Number of Quadrature Encoder Interfaces
    #define P33A_DMA_COUNT              6U  // Number of Direct Memory Access channels
    #define P33A_SCCP_COUNT             4U  // Number of Capture/Compare/Timer instances
    #define P33A_MCCP_COUNT             0U  // Number of Multi-Output Capture/Compare/PWM instances

    #define P33A_ADC_ADCMP_COUNT        4U  // Number of ADC Digital Comparators
    #define P33A_ADC_ADFL_COUNT         4U  // Number of ADC Digital Filters
    #define P33A_ADC_CORE_COUNT         2U  // Number of ADC Cores
    #define P33A_ADCAN_COUNT            19U // Number of analog inputs

#elif defined (__dsPIC33AK32MC106__) || defined (__dsPIC33AK64MC106__) || defined (__dsPIC33AK128MC106__)

    #define __P33A_MC__                     // Device peripheral subset
    #define __P33AK__                       // Device family ID
    #define __P33AK1__                      // Device family ID with peripheral set code
    #define __P33AK106__                    // Device family ID with peripheral set and pin-count code
    #define __P33A_PERSEUS__                // Device family name
    #define __P33A_PINCOUNT__           64U // Number of device pins
    #define __P33A_IOCOUNT__            49U // Number of usable device input/output pins

    #define P33A_UART_COUNT             3U  // Number of UART modules
    #define P33A_CANFD_COUNT            0U  // Number of CAN FD modules
    #define P33A_SENT_COUNT             2U  // Number of SENT modules
    #define P33A_PG_COUNT               4U  // Number of PWM generators
    #define P33A_PGA_COUNT              0U  // Number of PGAs
    #define P33A_OPA_COUNT              2U  // Number of Operational Amplifiers
    #define P33A_DAC_COUNT              3U  // Number of DACs/Comparators
    #define P33A_I2C_COUNT              2U  // Number of I2C interfaces
    #define P33A_SPI_COUNT              3U  // Number of SPI interfaces
    #define P33A_PTG_COUNT              1U  // Number of Peripheral Trigger Generator instances
    #define P33A_CRC_COUNT              1U  // Number of Cyclic Redundancy Check instances
    #define P33A_CLC_COUNT              4U  // Number of Configurable Logic Cell instances
    #define P33A_QEI_COUNT              0U  // Number of Quadrature Encoder Interfaces
    #define P33A_DMA_COUNT              6U  // Number of Direct Memory Access channels
    #define P33A_SCCP_COUNT             4U  // Number of Capture/Compare/Timer instances
    #define P33A_MCCP_COUNT             0U  // Number of Multi-Output Capture/Compare/PWM instances

    #define P33A_ADC_ADCMP_COUNT        4U  // Number of ADC Digital Comparators
    #define P33A_ADC_ADFL_COUNT         4U  // Number of ADC Digital Filters
    #define P33A_ADC_CORE_COUNT         2U  // Number of ADC Cores
    #define P33A_ADCAN_COUNT            22U // Number of analog inputs

#endif
// ----------------------------

// Trigger for UNSUPPORTED DEVICE compiler message
#if defined (__P33A_PERSEUS__) || defined (__P33A_PEGASUS__)
    /* if declared target device is supported, do nothing */
#else
    #pragma message "selected device not supported by peripheral register abstraction driver libraries"
#endif

#endif	/* P33A_DEVICE_IDENTIFIER_MACROS_H */

// __________________________
// end of file
