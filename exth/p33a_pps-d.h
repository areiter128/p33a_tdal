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
 * @file    p33_pps-d.h
 * @see     p33_pps.h
 * @author  M91406
 * @brief   Peripheral Pin Select (PPS) register abstraction data type declarations
 * @details
 *  This additional header file contains defines for all required bit-settings of all related 
 *  special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_PPS_SFR_DECLARATIONS_H
#define P33A_PPS_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer types header file
#include <stdbool.h> // include standard boolean types header file
#include "p33a_devices.h" // include dsPIC33 device identification header file

/*********************************************************************************
 * @ingroup p33a-pral-pps-constants-constants
 * @brief   Start index of RP device pins
 **********************************************************************************/
#define RP_PINNO_MIN		32 ///< Start index of remappable device pins (RPx)

/*********************************************************************************
 * @ingroup p33a-pral-pps-constants-constants
 * @brief   End index of RP device pins. 
 * @note    The value of this macro may change with the selected device type and pin-count.
 **********************************************************************************/
#define RP_PINNO_MAX 71 ///< End index of remappable device pins (RPx)
#if defined (__P33A_PERSEUS__)
  #undef  RP_PINNO_MAX
  #define RP_PINNO_MAX 77 ///< End index of remappable device pins (RPx)
#else
  #pragma message "-- error: selected device not supported by peripheral pin select register abstraction module"
#endif

/*********************************************************************************
 * @ingroup p33a-pral-pps-constants-constants
 * @brief   Start index of virtual RP device pins
 **********************************************************************************/
#define VRP_PINNO_MIN		176 ///< Start index of vitual remappable device pins (VRPx)

/*********************************************************************************
 * @ingroup p33a-pral-pps-constants-constants
 * @brief   End index of virtual RP device pins
 **********************************************************************************/
#define VRP_PINNO_MAX		181 ///< End index of vitual remappable device pins (VRPx)

/*********************************************************************************
 * @addtogroup p33a-pral-pps-constants-input
 * @{
 * @details
 * Peripheral Pin Select Input Sources specify the peripheral function
 * mapped to a specific device input pin. Each available input source
 * has its own input register location to which the desired RP number
 * of the device pin must be written to. The listed macros can be used 
 * to write the RP pin number to the PPS Input Source register.
 * 
 * <p><b>Example</b></p>
 *  Device pin RC2 should be assigned as UART1 Receive input.
 *  The input source register location of the UART1 Receive 
 *  input configuration is the low-byte of register RPINR18.
 *  The device RP number of port pin RC2 is RP50.
 * 
 * <b><u>Example 1</u></b>
 *  shows the direct register access method, where the device 
 *  RP pin index is directly written to the RPINRx register of
 *  the desired peripheral function:
 * 
 * @code {.c}
 * 
 *  *PPSI_U1RX = 50; // Assign pin RP50 to UART1 RX (Example 1)
 *  
 * @endcode
 * 
 * <b><u>Example 2</u></b>
 *  shows the usage of the p33_pps API function, where the 
 *  device RP pin index is written to the RPINRx register of 
 *  the desired peripheral function by calling function 
 *  p33_PPS_MapInput(x, y):
 * 
 * @code {.c}
 *  
 *  p33_PPS_MapInput(50, PPSI_U1RX); // Assign pin RP50 to UART1 RX (Example 2)
 * 
 * @endcode
 * 
 * @note
 * Not all peripheral functions are available on all devices, and the list
 * captured in this documentation may not be complete. Please review 
 * the target device data sheet as well as the header file code directly
 * for more information.
 * 
 * @see
 *  p33_pps.h
 **********************************************************************************/

#define PPSI_INT1       (uint8_t*)&RPINR0+1  ///< External Interrupt 1
#define PPSI_INT2	    (uint8_t*)&RPINR0+2  ///< External Interrupt 2
#define PPSI_INT3	    (uint8_t*)&RPINR0+3  ///< External Interrupt 3

#define PPSI_INT4	    (uint8_t*)&RPINR1    ///< External Interrupt 4
#define PPSI_T1CK	    (uint8_t*)&RPINR1+1  ///< Timer1 External Clock
#define PPSI_REFI1	    (uint8_t*)&RPINR1+2  ///< Reference clock input 1
#define PPSI_REFI2	    (uint8_t*)&RPINR1+3  ///< Reference clock input 2

#define PPSI_ICM1	    (uint8_t*)&RPINR2    ///< SCCP Capture 1
#define PPSI_ICM2	    (uint8_t*)&RPINR2+1  ///< SCCP Capture 2
#define PPSI_ICM3	    (uint8_t*)&RPINR2+2  ///< SCCP Capture 3
#define PPSI_ICM4	    (uint8_t*)&RPINR2+3  ///< SCCP Capture 4

#define PPSI_OCFA	    (uint8_t*)&RPINR5    ///< xCCP Fault A
#define PPSI_OCFB	    (uint8_t*)&RPINR5+1  ///< xCCP Fault B
#define PPSI_OCFC	    (uint8_t*)&RPINR5+2  ///< xCCP Fault C
#define PPSI_OCFD	    (uint8_t*)&RPINR5+3  ///< xCCP Fault D

#define PPSI_PCI8       (uint8_t*)&RPINR6    ///< PWM Input 8  (PCI8)
#define PPSI_PCI9       (uint8_t*)&RPINR6+1  ///< PWM Input 9  (PCI9)
#define PPSI_PCI10      (uint8_t*)&RPINR6+2  ///< PWM Input 10 (PCI10)
#define PPSI_PCI11      (uint8_t*)&RPINR6+3  ///< PWM Input 11 (PCI11)

#define PPSI_QEIA1      (uint8_t*)&RPINR7    ///< QEI Input A (QEIA1)
#define PPSI_QEIB1      (uint8_t*)&RPINR7+1  ///< QEI Input B (QEIB1)
#define PPSI_QEIINDX1   (uint8_t*)&RPINR7+2  ///< QEI
#define PPSI_QEIHOME1   (uint8_t*)&RPINR7+3  ///< QEI

#define PPSI_U1RX       (uint8_t*)&RPINR9    ///< UART1 Receive (U1RX)
#define PPSI_U1CTS      (uint8_t*)&RPINR9+1  ///< UART1 Clear-to-Send (U1CTS)
#define PPSI_U2RX       (uint8_t*)&RPINR9+2  ///< UART2 Receive (U2RX)
#define PPSI_U2CTS      (uint8_t*)&RPINR9+3  ///< UART2 Clear-to-Send (U2CTS)

#define PPSI_SDI1       (uint8_t*)&RPINR10   ///< SPI1 Data Input (SDI1)
#define PPSI_SCK1       (uint8_t*)&RPINR10+1 ///< SPI1 Clock Input (SCK1IN)
#define PPSI_SS1R       (uint8_t*)&RPINR10+2 ///< SPI1 Client Select (SS1)

#define PPSI_SDI2       (uint8_t*)&RPINR11   ///< SPI2 Data Input (SDI2)
#define PPSI_SCK2       (uint8_t*)&RPINR11+1 ///< SPI2 Clock Input (SCK2IN)
#define PPSI_SS12       (uint8_t*)&RPINR11+2 ///< SPI2 Client Select (SS2)

#define PPSI_U3RX       (uint8_t*)&RPINR13   ///< UART3 Receive (U3RX)
#define PPSI_U3CTS      (uint8_t*)&RPINR13+1 ///< UART3 Clear-to-Send (U2CTS)

#define PPSI_SENT1      (uint8_t*)&RPINR14+2 ///< SENT1 Input (SENT1)
#define PPSI_SENT2      (uint8_t*)&RPINR14+3 ///< SENT2 Input (SENT2)

#define PPSI_SDI3       (uint8_t*)&RPINR15   ///< SPI3 Data Input (SDI3)
#define PPSI_SCK3       (uint8_t*)&RPINR15+1 ///< SPI3 Clock Input (SCK3IN)
#define PPSI_SS3        (uint8_t*)&RPINR15+2 ///< SPI3 Client Select (SS3)

#define PPSI_PCI12      (uint8_t*)&RPINR17   ///< PWM Input 12 (PCI12)
#define PPSI_PCI13      (uint8_t*)&RPINR17+1 ///< PWM Input 13 (PCI13)
#define PPSI_PCI14      (uint8_t*)&RPINR17+2 ///< PWM Input 14 (PCI14)
#define PPSI_PCI15      (uint8_t*)&RPINR17+3 ///< PWM Input 15 (PCI15)

#define PPSI_PCI16      (uint8_t*)&RPINR18   ///< PWM Input 16 (PCI12)
#define PPSI_PCI17      (uint8_t*)&RPINR18+1 ///< PWM Input 17 (PCI13)
#define PPSI_PCI18      (uint8_t*)&RPINR18+2 ///< PWM Input 18 (PCI14)
#define PPSI_ADTRIG31   (uint8_t*)&RPINR18+3 ///< External ADC Trigger Input (ADTRIG31)

#define PPSI_BISSSL1    (uint8_t*)&RPINR19   ///< 
#define PPSI_BISSGL1    (uint8_t*)&RPINR19+1 ///< 

#define PPSI_CLCINA     (uint8_t*)&RPINR20   ///< Combinatorial Logic Cell Input A
#define PPSI_CLCINB     (uint8_t*)&RPINR20+1 ///< Combinatorial Logic Cell Input B
#define PPSI_CLCINC     (uint8_t*)&RPINR20+2 ///< Combinatorial Logic Cell Input C
#define PPSI_CLCIND     (uint8_t*)&RPINR20+3 ///< Combinatorial Logic Cell Input D

#define PPSI_U1DCD     (uint8_t*)&RPINR21    ///< UART1 Data Carrier Detect
#define PPSI_U2DCD     (uint8_t*)&RPINR21+1  ///< UART2 Data Carrier Detect
#define PPSI_U3DCD     (uint8_t*)&RPINR21+2  ///< UART3 Data Carrier Detect

/** @} */ // end of p33a-pral-pps-constants-inreg


/*********************************************************************************
 * @addtogroup p33a-pral-pps-constants-output
 * @{
 * @details
 * Peripheral Pin Select Output Sources specify the peripheral 
 * function IDs used to map an output function to a specific 
 * device RP output pin. A device-specific collection of peripheral
 * function IDs is provided by macros. These macros are also made 
 * available by enumeration PPSO_FUNCTIONS_e, easing the use to the
 * API functions.
 * 
 * <p><b>Example</b></p>
 *  UART1 Transmit output should be assigned as device pin RC3.
 *  The output pin configuration register location of pin RC3 
 *  (RP51) is the high-byte of register RPOR9. This memory address
 *  can be accessed using the default macro _RP51R for pin RP51.
 *  The peripheral function ID of UART1 TxD is 0x01.
 * 
 * <b><u>Example 1</u></b>
 *  shows the direct register access method, where the peripheral 
 *  function ID is directly written to the RPORx register location 
 *  of the desired the device RP pin index:
 * 
 * @code {.c}
 * 
 *  _RP51R = PPSO_U1TX; // Assign UART1 TX to pin RP51 (Example 1)
 *  
 * @endcode
 * 
 * <b><u>Example 2</u></b>
 *  shows the usage of the p33_pps API function, where the 
 *  peripheral function ID is written to the RPORx register 
 *  location of the desired the device RP pin index by calling 
 *  function p33_PPS_MapOutput(x, y):
 * 
 * @code {.c}
 *  
 *  p33_PPS_MapInput(51, PPSO_U1TX); // Assign UART1 TX pin RP51 to (Example 2)
 * 
 * @endcode
 * 
 * @note
 * Not all peripheral functions are available on all devices and the list
 * captured in this documentation may not be complete. Please review 
 * the target device data sheet as well as the header file code for more
 * information.
 ********************************************************************************/

// ------------------------------------------------------------------
#define PPSO_DEFAULT    (uint8_t)0b00000000 ///< RPn value tied to VSS
#define PPSO_NULL       (uint8_t)0b00000000 ///< RPn value tied to VSS
#define PPSO_NONE       (uint8_t)0b00000000 ///< RPn value tied to VSS
#define PPSO_VSS        (uint8_t)0b00000000 ///< RPn value tied to VSS
// ------------------------------------------------------------------
#define PPSO_PWM1H      (uint8_t)  1U       ///< RPn value tied to PWM1H 
#define PPSO_PWM1L      (uint8_t)  2U       ///< RPn value tied to PWM1L 
#define PPSO_PWM2H      (uint8_t)  3U       ///< RPn value tied to PWM2H 
#define PPSO_PWM2L      (uint8_t)  4U       ///< RPn value tied to PWM2L 
#define PPSO_PWM3H      (uint8_t)  5U       ///< RPn value tied to PWM3H 
#define PPSO_PWM3L      (uint8_t)  6U       ///< RPn value tied to PWM3L 
#define PPSO_PWM4H      (uint8_t)  7U       ///< RPn value tied to PWM4H 
#define PPSO_PWM4L      (uint8_t)  8U       ///< RPn value tied to PWM4L 
#define PPSO_U1TX       (uint8_t)  9U       ///< RPn value tied to UART1 Transmit
#define PPSO_U1RTS      (uint8_t) 10U       ///< RPn value tied to UART1 Request-to-Send
#define PPSO_U2TX       (uint8_t) 11U       ///< RPn value tied to UART2 Transmit
#define PPSO_U2RTS      (uint8_t) 12U       ///< RPn value tied to UART2 Request-to-Send
#define PPSO_SDO1       (uint8_t) 13U       ///< RPn value tied to SPI1 Data Output
#define PPSO_SCK1OUT    (uint8_t) 14U       ///< RPn value tied to SPI1 Clock Output
#define PPSO_SS1OUT     (uint8_t) 15U       ///< RPn value tied to SPI1 Client Select
#define PPSO_SDO2       (uint8_t) 16U       ///< RPn value tied to SPI2 Data Output
#define PPSO_SCK2OUT    (uint8_t) 17U       ///< RPn value tied to SPI2 Clock Output
#define PPSO_SS2OUT     (uint8_t) 18U       ///< RPn value tied to SPI2 Client Select
#define PPSO_SDO3       (uint8_t) 19U       ///< RPn value tied to SPI3 Data Output
#define PPSO_SCK3OUT    (uint8_t) 20U       ///< RPn value tied to SPI3 Clock Output
#define PPSO_SS3OUT     (uint8_t) 21U       ///< RPn value tied to SPI3 Client Select

#define PPSO_REFO1      (uint8_t) 22U       ///< RPn tied to Reference Clock 1 Output
#define PPSO_REFO2      (uint8_t) 23U       ///< RPn tied to Reference Clock 2 Output
#define PPSO_SCCP1      (uint8_t) 24U       ///< RPn tied to CCP1 Output Compare Event
#define PPSO_SCCP2      (uint8_t) 25U       ///< RPn tied to CCP2 Output Compare Event
#define PPSO_SCCP3      (uint8_t) 26U       ///< RPn tied to CCP3 Output Compare Event
#define PPSO_SCCP4      (uint8_t) 27U       ///< RPn tied to CCP4 Enable Output Compare Event
#define PPSO_CMP1       (uint8_t) 32U       ///< RPn tied to Comparator 1 Output
#define PPSO_CMP2       (uint8_t) 33U       ///< RPn tied to Comparator 2 Output
#define PPSO_CMP3       (uint8_t) 34U       ///< RPn tied to Comparator 2 Output
#define PPSO_U3TX       (uint8_t) 36U       ///< RPn tied to UART3 Transmit
#define PPSO_U3RTS      (uint8_t) 37U       ///< RPn tied to UART Request-to-Send
#define PPSO_PEVTA      (uint8_t) 43U       ///< RPn tied to PWM Event A Output
#define PPSO_PEVTB      (uint8_t) 44U       ///< RPn tied to PWM Event B output
#define PPSO_QEICMP1    (uint8_t) 45U       ///< RPn tied to QEI Comparator 1 Output
#define PPSO_CLC1OUT    (uint8_t) 47U       ///< RPn tied to CLC1 Output
#define PPSO_CLC2OUT    (uint8_t) 48U       ///< RPn tied to CLC2 Output
#define PPSO_PEVTC      (uint8_t) 51U       ///< RPn tied to PWM Event C Output
#define PPSO_PEVTD      (uint8_t) 52U       ///< RPn tied to PWM Event D Output
#define PPSO_PEVTE      (uint8_t) 53U       ///< RPn tied to PWM Event E Output
#define PPSO_PEVTF      (uint8_t) 54U       ///< RPn tied to PWM Event F Output
#define PPSO_PTG_TRIG24 (uint8_t) 55U       ///< RPn tied to PTG Trigger 24 Output
#define PPSO_PTG_TRIG25 (uint8_t) 56U       ///< RPn tied to PTG Trigger 25 Output
#define PPSO_SENT1OUT   (uint8_t) 57U       ///< RPn tied to SENT1 Output
#define PPSO_SENT2OUT   (uint8_t) 58U       ///< RPn tied to SENT2 Output
#define PPSO_BISSMO1    (uint8_t) 63U       ///< RPn tied to BiSS Line Digital Output 1 Enable
#define PPSO_BISSMO2    (uint8_t) 64U       ///< RPn tied to BiSS Line Digital Output 2 Enable
#define PPSO_CLC3OUT    (uint8_t) 65U       ///< RPn tied to CLC3 Output
#define PPSO_CLC4OUT    (uint8_t) 66U       ///< RPn tied to CLC4 Output
#define PPSO_U1DTRn     (uint8_t) 67U       ///< RPn tied to UART1 Data Terminal Ready Output
#define PPSO_U2DTRn     (uint8_t) 68U       ///< RPn tied to UART2 Data Terminal Ready Output
#define PPSO_U3DTRn     (uint8_t) 69U       ///< RPn tied to UART3 Data Terminal Ready Output

/** @} */ // end of p33a-pral-pps-constants-outreg

#endif // End of P33A_PPS_SFR_DECLARATIONS_H

// ___________________________
// end of file 
    