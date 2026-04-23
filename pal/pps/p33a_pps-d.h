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
#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

#if defined (__P33AKMC1__)

/*********************************************************************************
 * @ingroup p33a-pral-pps-constants-constants
 * @brief   Start index of RP device pins
 **********************************************************************************/
#define RP_PINNO_MIN		1U ///< Start index of remappable device pins (RPx)


/*********************************************************************************
 * @addtogroup p33a-pral-pps-constants-input
 * @{
 * @details
 *  Peripheral Pin Select Input Sources specify the peripheral function
 *  mapped to a specific device input pin. Each available input source
 *  has its own input register location to which the desired RP number
 *  of the device pin must be written to. The listed macros can be used 
 *  to write the RP pin number to the PPS Input Source register.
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
 *  p33_Pps_MapInput(x, y):
 * 
 * @code {.c}
 *  
 *  p33_Pps_MapInput(50, PPSI_U1RX); // Assign pin RP50 to UART1 RX (Example 2)
 * 
 * @endcode
 * 
 * @note
 *  Not all peripheral functions are available on all devices, and the list
 *  captured in this documentation may not be complete. Please review 
 *  the target device data sheet as well as the header file code directly
 *  for more information.
 * 
 * @see
 *  p33s_pps.h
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

#define PPSI_U1DCD      (uint8_t*)&RPINR21    ///< UART1 Data Carrier Detect
#define PPSI_U2DCD      (uint8_t*)&RPINR21+1  ///< UART2 Data Carrier Detect
#define PPSI_U3DCD      (uint8_t*)&RPINR21+2  ///< UART3 Data Carrier Detect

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
 *  shows the usage of the p33_Pps API function, where the 
 *  peripheral function ID is written to the RPORx register 
 *  location of the desired the device RP pin index by calling 
 *  function p33_Pps_MapOutput(x, y):
 * 
 * @code {.c}
 *  
 *  p33_Pps_MapInput(51, PPSO_U1TX); // Assign UART1 TX pin RP51 to (Example 2)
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

/*********************************************************************************
 * @ingroup p33a-pral-pps-constants-constants
 * @brief   Virtual RP device pins (internally routed only)
 **********************************************************************************/

#define RPV_CMP1       (uint8_t) 161U      ///< Vitual RPn ID tied Comparator #1 vitual output
#define RPV_CMP2       (uint8_t) 162U      ///< Vitual RPn ID tied Comparator #2 vitual output 
#define RPV_CMP3       (uint8_t) 163U      ///< Vitual RPn ID tied Comparator #3 vitual output 

#define RPV_PTG_TRIG26 (uint8_t) 167U      ///< Vitual RPn ID tied to PTG TRIG[26]
#define RPV_PTG_TRIG27 (uint8_t) 168U      ///< Vitual RPn ID tied to PTG TRIG[27]
#define RPV_DAC1PRON   (uint8_t) 172U      ///< Vitual RPn ID tied to DAC1 pwm_req_on
#define RPV_DAC1PROFF  (uint8_t) 173U      ///< Vitual RPn ID tied to DAC1 pwm_req_off
#define RPV_DAC2PRON   (uint8_t) 174U      ///< Vitual RPn ID tied to DAC2 pwm_req_on
#define RPV_DAC2PROFF  (uint8_t) 175U      ///< Vitual RPn ID tied to DAC2 pwm_req_off
#define RPV_DAC3PRON   (uint8_t) 176U      ///< Vitual RPn ID tied to DAC3 pwm_req_on
#define RPV_DAC3PROFF  (uint8_t) 177U      ///< Vitual RPn ID tied to DAC3 pwm_req_off

#define RPV0           (uint8_t) 178U      ///< Vitual RPn tied to virtual RPV0
#define RPV1           (uint8_t) 179U      ///< Vitual RPn tied to virtual RPV1
#define RPV2           (uint8_t) 180U      ///< Vitual RPn tied to virtual RPV2
#define RPV3           (uint8_t) 181U      ///< Vitual RPn tied to virtual RPV3
#define RPV4           (uint8_t) 182U      ///< Vitual RPn tied to virtual RPV4
#define RPV5           (uint8_t) 183U      ///< Vitual RPn tied to virtual RPV5
#define RPV6           (uint8_t) 184U      ///< Vitual RPn tied to virtual RPV6
#define RPV7           (uint8_t) 185U      ///< Vitual RPn tied to virtual RPV7
#define RPV8           (uint8_t) 186U      ///< Vitual RPn tied to virtual RPV8
#define RPV9           (uint8_t) 187U      ///< Vitual RPn tied to virtual RPV9
#define RPV10          (uint8_t) 188U      ///< Vitual RPn tied to virtual RPV10
#define RPV11          (uint8_t) 189U      ///< Vitual RPn tied to virtual RPV11
#define RPV12          (uint8_t) 190U      ///< Vitual RPn tied to virtual RPV12
#define RPV13          (uint8_t) 191U      ///< Vitual RPn tied to virtual RPV13
#define RPV14          (uint8_t) 192U      ///< Vitual RPn tied to virtual RPV14
#define RPV15          (uint8_t) 193U      ///< Vitual RPn tied to virtual RPV15

/** @} */ // end of p33a-pral-pps-constants-outreg

#elif defined (__P33AKMX25__)

/*********************************************************************************
 * @ingroup p33a-pral-pps-constants-constants
 * @brief   Start index of RP device pins
 **********************************************************************************/
#define RP_PINNO_MIN		1U ///< Start index of remappable device pins (RPx)


/*********************************************************************************
 * @addtogroup p33a-pral-pps-constants-input
 * @{
 * @details
 *  Peripheral Pin Select Input Sources specify the peripheral function
 *  mapped to a specific device input pin. Each available input source
 *  has its own input register location to which the desired RP number
 *  of the device pin must be written to. The listed macros can be used 
 *  to write the RP pin number to the PPS Input Source register.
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
 *  p33_Pps_MapInput(x, y):
 * 
 * @code {.c}
 *  
 *  p33_Pps_MapInput(50, PPSI_U1RX); // Assign pin RP50 to UART1 RX (Example 2)
 * 
 * @endcode
 * 
 * @note
 *  Not all peripheral functions are available on all devices, and the list
 *  captured in this documentation may not be complete. Please review 
 *  the target device data sheet as well as the header file code directly
 *  for more information.
 * 
 * @see
 *  p33s_pps.h
 **********************************************************************************/
#define PPSI_INT1       (uint8_t*)&RPINR0+1  ///< External Interrupt 1
#define PPSI_INT2	    (uint8_t*)&RPINR0+2  ///< External Interrupt 2
#define PPSI_INT3	    (uint8_t*)&RPINR0+3  ///< External Interrupt 3

#define PPSI_INT4	    (uint8_t*)&RPINR1    ///< External Interrupt 4
#define PPSI_T1CK	    (uint8_t*)&RPINR1+1  ///< Timer1 External Clock
#define PPSI_T2CK	    (uint8_t*)&RPINR1+2  ///< Timer2 External Clock
#define PPSI_T3CK	    (uint8_t*)&RPINR1+3  ///< Timer3 External Clock

#define PPSI_TCKI1	    (uint8_t*)&RPINR2    ///< SCCP Input Clock 1
#define PPSI_ICM1	    (uint8_t*)&RPINR2+1  ///< SCCP Input Capture 1 
#define PPSI_TCKI2	    (uint8_t*)&RPINR2+2  ///< SCCP Input Clock 2
#define PPSI_ICM2	    (uint8_t*)&RPINR2+3  ///< SCCP Input Capture 2

#define PPSI_TCKI3	    (uint8_t*)&RPINR3    ///< SCCP Input Clock 3
#define PPSI_ICM3	    (uint8_t*)&RPINR3+1  ///< SCCP Input Capture 3
#define PPSI_TCKI4	    (uint8_t*)&RPINR3+2  ///< SCCP Input Clock 4
#define PPSI_ICM4	    (uint8_t*)&RPINR3+3  ///< SCCP Input Capture 4

#define PPSI_TCKI5	    (uint8_t*)&RPINR4    ///< SCCP Input Clock 5
#define PPSI_ICM5	    (uint8_t*)&RPINR4+1  ///< SCCP Input Capture 5
#define PPSI_TCKI6	    (uint8_t*)&RPINR4+2  ///< SCCP Input Clock 6
#define PPSI_ICM6	    (uint8_t*)&RPINR4+3  ///< SCCP Input Capture 6

#define PPSI_TCKI7	    (uint8_t*)&RPINR5    ///< SCCP Input Clock 7
#define PPSI_ICM7	    (uint8_t*)&RPINR5+1  ///< SCCP Input Capture 7
#define PPSI_TCKI8	    (uint8_t*)&RPINR5+2  ///< SCCP Input Clock 8
#define PPSI_ICM8	    (uint8_t*)&RPINR5+3  ///< SCCP Input Capture 8

#define PPSI_TCKI9      (uint8_t*)&RPINR6    ///< MCCP Input Clock 9
#define PPSI_ICM9       (uint8_t*)&RPINR6+1  ///< MCCP Input Capture 9

#define PPSI_OCFA       (uint8_t*)&RPINR7    ///< SCCP Fault A
#define PPSI_OCFB       (uint8_t*)&RPINR7+1  ///< SCCP Fault B
#define PPSI_OCFC       (uint8_t*)&RPINR7+2  ///< SCCP Fault C
#define PPSI_OCFD       (uint8_t*)&RPINR7+3  ///< SCCP Fault D

#define PPSI_PCI8       (uint8_t*)&RPINR8    ///< PWM Input 8
#define PPSI_PCI9       (uint8_t*)&RPINR8+1  ///< PWM Input 9
#define PPSI_PCI10      (uint8_t*)&RPINR8+2  ///< PWM Input 10
#define PPSI_PCI11      (uint8_t*)&RPINR8+3  ///< PWM Input 11 

#define PPSI_QEIA1      (uint8_t*)&RPINR9    ///< QEI1 Input A
#define PPSI_QEIB1      (uint8_t*)&RPINR9+1  ///< QEI1 Input B
#define PPSI_QEINDX1    (uint8_t*)&RPINR9+2  ///< QEI1 Index Input 
#define PPSI_QEIHOM1    (uint8_t*)&RPINR9+3  ///< QEI1 Home Input

#define PPSI_QEIA2      (uint8_t*)&RPINR10   ///< QEI2 Input A
#define PPSI_QEIB2      (uint8_t*)&RPINR10+1 ///< QEI2 Input B
#define PPSI_QEINDX2    (uint8_t*)&RPINR10+2 ///< QEI2 Index Input
#define PPSI_QEIHOM2    (uint8_t*)&RPINR10+3 ///< QEI2 Home Input

#define PPSI_QEIA3      (uint8_t*)&RPINR11   ///< QEI3 Input A
#define PPSI_QEIB3      (uint8_t*)&RPINR11+1 ///< QEI3 Input B
#define PPSI_QEINDX3    (uint8_t*)&RPINR11+2 ///< QEI3 Index Input 
#define PPSI_QEIHOM3    (uint8_t*)&RPINR11+2 ///< QEI3 Home Input

#define PPSI_QEIA4      (uint8_t*)&RPINR12   ///< QEI4 Input A
#define PPSI_QEIB4      (uint8_t*)&RPINR12+1 ///< QEI4 Input B
#define PPSI_QEINDX4    (uint8_t*)&RPINR12+2 ///< QEI4 Index Input 
#define PPSI_QEIHOM4    (uint8_t*)&RPINR12+2 ///< QEI4 Home Input

#define PPSI_U1RX       (uint8_t*)&RPINR13   ///< UART1 Receive (U1RX)
#define PPSI_U1DSR      (uint8_t*)&RPINR13+1 ///< UART1 Data-Set-Ready (U1DSR)
#define PPSI_U2RX       (uint8_t*)&RPINR13+2 ///< UART2 Receive (U2RX)
#define PPSI_U2DSR      (uint8_t*)&RPINR13+2 ///< UART2 Data-Set-Ready (U2DSR)

#define PPSI_U3RX       (uint8_t*)&RPINR14   ///< UART3 Receive (U3RX)
#define PPSI_U3DSR      (uint8_t*)&RPINR14+1 ///< UART3 Data-Set-Ready (U3DSR)
#define PPSI_SDI1       (uint8_t*)&RPINR14+2 ///< SPI1 Data Input
#define PPSI_SCK1       (uint8_t*)&RPINR14+3 ///< SPI1 Clock Input

#define PPSI_SS1        (uint8_t*)&RPINR15   ///< SPI1 Client Select
#define PPSI_SDI2       (uint8_t*)&RPINR15+1 ///< SPI2 Data Input
#define PPSI_SCK2       (uint8_t*)&RPINR15+2 ///< SPI2 Clock Input
#define PPSI_SS2        (uint8_t*)&RPINR15+3 ///< SPI2 Client Select

#define PPSI_SDI3       (uint8_t*)&RPINR16   ///< SPI3 Data Input
#define PPSI_SCK3       (uint8_t*)&RPINR16+1 ///< SPI3 Clock Input
#define PPSI_SS3        (uint8_t*)&RPINR16+2 ///< SPI3 Client Select
#define PPSI_SDI4       (uint8_t*)&RPINR16+3 ///< SPI4 Data Input

#define PPSI_SCK4       (uint8_t*)&RPINR17   ///< SPI4 Clock Input
#define PPSI_SS4        (uint8_t*)&RPINR17+1 ///< SPI4 Client Select
#define PPSI_CAN1RX     (uint8_t*)&RPINR17+2 ///< CAN 1 Receive
#define PPSI_CAN2RX     (uint8_t*)&RPINR17+3 ///< CAN 2 Receive

#define PPSI_SENT1      (uint8_t*)&RPINR18   ///< SENT 1 Input
#define PPSI_SENT2      (uint8_t*)&RPINR18+1 ///< SENT 2 Input
#define PPSI_REFI1      (uint8_t*)&RPINR18+2 ///< Reference Clock 1 Input 
#define PPSI_REFI2      (uint8_t*)&RPINR18+3 ///< Reference Clock 2 Input 

#define PPSI_PCI12      (uint8_t*)&RPINR19   ///< PWM Input 12
#define PPSI_PCI13      (uint8_t*)&RPINR19+1 ///< PWM Input 13
#define PPSI_PCI14      (uint8_t*)&RPINR19+2 ///< PWM Input 14
#define PPSI_PCI15      (uint8_t*)&RPINR19+3 ///< PWM Input 15

#define PPSI_PCI16      (uint8_t*)&RPINR20   ///< PWM Input 16
#define PPSI_PCI17      (uint8_t*)&RPINR20+1 ///< PWM Input 17
#define PPSI_PCI18      (uint8_t*)&RPINR20+2 ///< PWM Input 18
#define PPSI_CLCINA     (uint8_t*)&RPINR20+3 ///< CLC Input A

#define PPSI_CLCINB     (uint8_t*)&RPINR21    ///< CLC Input B
#define PPSI_CLCINC     (uint8_t*)&RPINR21+1  ///< CLC Input C
#define PPSI_CLCIND     (uint8_t*)&RPINR21+2  ///< CLC Input D
#define PPSI_CLCINE     (uint8_t*)&RPINR21+3  ///< CLC Input E

#define PPSI_CLCINF     (uint8_t*)&RPINR22    ///< CLC Input F
#define PPSI_CLCING     (uint8_t*)&RPINR22+1  ///< CLC Input G
#define PPSI_CLCINH     (uint8_t*)&RPINR22+2  ///< CLC Input H
#define PPSI_CLCINI     (uint8_t*)&RPINR22+3  ///< CLC Input I

#define PPSI_CLCINJ     (uint8_t*)&RPINR23    ///< CLC Input J
#define PPSI_ADTRG31    (uint8_t*)&RPINR23+1  ///< ADC Trigger 31 Input
#define PPSI_U1CTS      (uint8_t*)&RPINR23+2  ///< UART1 Clear to Send
#define PPSI_U2CTS      (uint8_t*)&RPINR23+3  ///< UART2 Clear to Send

#define PPSI_U3CTS      (uint8_t*)&RPINR24    ///< UART3 Clear to Send
#define PPSI_BISS1SL    (uint8_t*)&RPINR24+1  ///< BiSS Return Input
#define PPSI_BISS1GS    (uint8_t*)&RPINR24+2  ///< BiSS Get Sense Input
#define PPSI_IOM0       (uint8_t*)&RPINR24+3  ///< IOMONITOR1 Feedback 12

#define PPSI_IOM1       (uint8_t*)&RPINR25    ///< IOMONITOR1 Feedback 13
#define PPSI_IOM2       (uint8_t*)&RPINR25+1  ///< IOMONITOR1 Feedback 14
#define PPSI_IOM3       (uint8_t*)&RPINR25+2  ///< IOMONITOR1 Feedback 15
#define PPSI_IOM4       (uint8_t*)&RPINR25+3  ///< IOMONITOR2 Feedback 12

#define PPSI_IOM5       (uint8_t*)&RPINR26    ///< IOMONITOR2 Feedback 13
#define PPSI_IOM6       (uint8_t*)&RPINR26+1  ///< IOMONITOR2 Feedback 14
#define PPSI_IOM7       (uint8_t*)&RPINR26+2  ///< IOMONITOR2 Feedback 15 
#define PPSI_PCI19      (uint8_t*)&RPINR26+3  ///< PWM Input 19

#define PPSI_PCI20      (uint8_t*)&RPINR27    ///< PWM Input 20
#define PPSI_PCI21      (uint8_t*)&RPINR27+1  ///< PWM Input 21 
#define PPSI_PCI22      (uint8_t*)&RPINR27+2  ///< PWM Input 22 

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
 *  shows the usage of the p33_Pps API function, where the 
 *  peripheral function ID is written to the RPORx register 
 *  location of the desired the device RP pin index by calling 
 *  function p33_Pps_MapOutput(x, y):
 * 
 * @code {.c}
 *  
 *  p33_Pps_MapInput(51, PPSO_U1TX); // Assign UART1 TX pin RP51 to (Example 2)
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
#define PPSO_PWM1H      (uint8_t) 1U       ///< RPn value tied to PWM1H 
#define PPSO_PWM1L      (uint8_t) 2U       ///< RPn value tied to PWM1L 
#define PPSO_PWM2H      (uint8_t) 3U       ///< RPn value tied to PWM2H 
#define PPSO_PWM2L      (uint8_t) 4U       ///< RPn value tied to PWM2L 
#define PPSO_PWM3H      (uint8_t) 5U       ///< RPn value tied to PWM3H 
#define PPSO_PWM3L      (uint8_t) 6U       ///< RPn value tied to PWM3L 
#define PPSO_PWM4H      (uint8_t) 7U       ///< RPn value tied to PWM4H 
#define PPSO_PWM4L      (uint8_t) 8U       ///< RPn value tied to PWM4L 
#define PPSO_PWM5H      (uint8_t) 9U       ///< RPn value tied to PWM5H 
#define PPSO_PWM5L      (uint8_t) 10U      ///< RPn value tied to PWM5L 
#define PPSO_PWM6H      (uint8_t) 11U      ///< RPn value tied to PWM6H 
#define PPSO_PWM6L      (uint8_t) 12U      ///< RPn value tied to PWM6L 
#define PPSO_PWM7H      (uint8_t) 13U      ///< RPn value tied to PWM7H 
#define PPSO_PWM7L      (uint8_t) 14U      ///< RPn value tied to PWM7L 
#define PPSO_PWM8H      (uint8_t) 15U      ///< RPn value tied to PWM8H 
#define PPSO_PWM8L      (uint8_t) 16U      ///< RPn value tied to PWM8L 

#define PPSO_CAN1TX     (uint8_t) 17U      ///< RPn tied to CAN1 Output
#define PPSO_CAN2TX     (uint8_t) 18U      ///< RPn tied to CAN2 Output
#define PPSO_U1TX       (uint8_t) 19U      ///< RPn tied to UART1 Transmit
#define PPSO_U1RTS      (uint8_t) 20U      ///< RPn tied to UART1 Request-to-Send
#define PPSO_U2TX       (uint8_t) 21U      ///< RPn tied to UART2 Transmit
#define PPSO_U2RTS      (uint8_t) 22U      ///< RPn tied to UART2 Request-to-Send
#define PPSO_U3TX       (uint8_t) 23U      ///< RPn tied to UART3 Transmit
#define PPSO_U3RTS      (uint8_t) 24U      ///< RPn tied to UART3 Request-to-Send

#define PPSO_SDO1       (uint8_t) 25U      ///< RPn tied to SPI1 Data Output
#define PPSO_SCK1OUT    (uint8_t) 26U      ///< RPn tied to SPI1 Clock Output
#define PPSO_SS1OUT     (uint8_t) 27U      ///< RPn tied to SPI1 Client Select
#define PPSO_SDO2       (uint8_t) 28U      ///< RPn tied to SPI2 Data Output
#define PPSO_SCK2OUT    (uint8_t) 29U      ///< RPn tied to SPI2 Clock Output
#define PPSO_SS2OUT     (uint8_t) 30U      ///< RPn tied to SPI2 Client Select
#define PPSO_SDO3       (uint8_t) 31U      ///< RPn tied to SPI3 Data Output
#define PPSO_SCK3OUT    (uint8_t) 32U      ///< RPn tied to SPI3 Clock Output
#define PPSO_SS3OUT     (uint8_t) 33U      ///< RPn tied to SPI3 Client Select
#define PPSO_SDO4       (uint8_t) 34U      ///< RPn tied to SPI4 Data Output
#define PPSO_SCK4OUT    (uint8_t) 35U      ///< RPn tied to SPI4 Clock Output
#define PPSO_SS4OUT     (uint8_t) 36U      ///< RPn tied to SPI4 Client Select

#define PPSO_REFO1      (uint8_t) 37U      ///< RPn tied to Reference Clock 1 Output
#define PPSO_REFO2      (uint8_t) 38U      ///< RPn tied to Reference Clock 2 Output
#define PPSO_OCM1       (uint8_t) 39U      ///< RPn tied to SCCP1 Output
#define PPSO_OCM2       (uint8_t) 40U      ///< RPn tied to SCCP2 Output
#define PPSO_OCM3       (uint8_t) 41U      ///< RPn tied to SCCP3 Output
#define PPSO_OCM4       (uint8_t) 42U      ///< RPn tied to SCCP4 Output
#define PPSO_OCM5       (uint8_t) 43U      ///< RPn tied to SCCP5 Output
#define PPSO_OCM6       (uint8_t) 44U      ///< RPn tied to SCCP6 Output
#define PPSO_OCM7       (uint8_t) 45U      ///< RPn tied to SCCP7 Output
#define PPSO_OCM8       (uint8_t) 46U      ///< RPn tied to SCCP8 Output
#define PPSO_MCCP9A     (uint8_t) 47U      ///< RPn tied to MCCP Output A
#define PPSO_MCCP9B     (uint8_t) 48U      ///< RPn tied to MCCP Output B
#define PPSO_MCCP9C     (uint8_t) 49U      ///< RPn tied to MCCP Output C
#define PPSO_MCCP9D     (uint8_t) 50U      ///< RPn tied to MCCP Output D
#define PPSO_MCCP9E     (uint8_t) 51U      ///< RPn tied to MCCP Output E
#define PPSO_MCCP9F     (uint8_t) 52U      ///< RPn tied to MCCP Output F

#define PPSO_CMP1       (uint8_t) 53U      ///< RPn tied to Comparator 1 Output
#define PPSO_CMP2       (uint8_t) 54U      ///< RPn tied to Comparator 2 Output
#define PPSO_CMP3       (uint8_t) 55U      ///< RPn tied to Comparator 3 Output
#define PPSO_CMP4       (uint8_t) 56U      ///< RPn tied to Comparator 4 Output
#define PPSO_CMP5       (uint8_t) 57U      ///< RPn tied to Comparator 5 Output
#define PPSO_CMP6       (uint8_t) 58U      ///< RPn tied to Comparator 6 Output
#define PPSO_CMP7       (uint8_t) 59U      ///< RPn tied to Comparator 7 Output
#define PPSO_CMP8       (uint8_t) 60U      ///< RPn tied to Comparator 8 Output

#define PPSO_PEVTA      (uint8_t) 61U      ///< RPn tied to PWM Event A Output
#define PPSO_PEVTB      (uint8_t) 62U      ///< RPn tied to PWM Event B output
#define PPSO_PEVTC      (uint8_t) 63U      ///< RPn tied to PWM Event C Output
#define PPSO_PEVTD      (uint8_t) 64U      ///< RPn tied to PWM Event D output
#define PPSO_QEICMP1    (uint8_t) 65U      ///< RPn tied to QEI1 Comparator Output
#define PPSO_QEICMP2    (uint8_t) 66U      ///< RPn tied to QEI2 Comparator Output
#define PPSO_QEICMP3    (uint8_t) 67U      ///< RPn tied to QEI3 Comparator Output
#define PPSO_QEICMP4    (uint8_t) 68U      ///< RPn tied to QEI4 Comparator Output
#define PPSO_CLC1OUT    (uint8_t) 69U      ///< RPn tied to CLC1 Output
#define PPSO_CLC2OUT    (uint8_t) 70U      ///< RPn tied to CLC2 Output
#define PPSO_CLC3OUT    (uint8_t) 71U      ///< RPn tied to CLC3 Output
#define PPSO_CLC4OUT    (uint8_t) 72U      ///< RPn tied to CLC4 Output
#define PPSO_CLC5OUT    (uint8_t) 73U      ///< RPn tied to CLC5 Output
#define PPSO_CLC6OUT    (uint8_t) 74U      ///< RPn tied to CLC6 Output
#define PPSO_CLC7OUT    (uint8_t) 75U      ///< RPn tied to CLC7 Output
#define PPSO_CLC8OUT    (uint8_t) 76U      ///< RPn tied to CLC8 Output
#define PPSO_CLC9OUT    (uint8_t) 77U      ///< RPn tied to CLC9 Output
#define PPSO_CLC10OUT   (uint8_t) 78U      ///< RPn tied to CLC10 Output

#define PPSO_PTGTRG24   (uint8_t) 79U      ///< RPn tied to PTG Trigger 24 Output
#define PPSO_PTGTRG25   (uint8_t) 80U      ///< RPn tied to PTG Trigger 25 Output
#define PPSO_SENT1OUT   (uint8_t) 81U      ///< RPn tied to SENT1 Output
#define PPSO_SENT2OUT   (uint8_t) 82U      ///< RPn tied to SENT2 Output
#define PPSO_BISSMO1    (uint8_t) 83U      ///< RPn tied to BiSS Line Digital Output 1 Enable
#define PPSO_BISSMA1    (uint8_t) 84U      ///< RPn tied to BiSS Line Digital Clock 1
#define PPSO_U1DTRn     (uint8_t) 85U      ///< RPn tied to UART1 Data Terminal Ready Output
#define PPSO_U2DTRn     (uint8_t) 86U      ///< RPn tied to UART2 Data Terminal Ready Output
#define PPSO_U3DTRn     (uint8_t) 87U      ///< RPn tied to UART3 Data Terminal Ready Output
#define PPSO_APWM1H     (uint8_t) 88U      ///< RPn tied to Auxiliary PWM1H Output
#define PPSO_APWM1L     (uint8_t) 89U      ///< RPn tied to Auxiliary PWM1L Output
#define PPSO_APWM2H     (uint8_t) 90U      ///< RPn tied to Auxiliary PWM2H Output
#define PPSO_APWM2L     (uint8_t) 91U      ///< RPn tied to Auxiliary PWM2L Output
#define PPSO_APWM3H     (uint8_t) 92U      ///< RPn tied to Auxiliary PWM3H Output
#define PPSO_APWM3L     (uint8_t) 93U      ///< RPn tied to Auxiliary PWM3L Output
#define PPSO_APWM4H     (uint8_t) 94U      ///< RPn tied to Auxiliary PWM4H Output
#define PPSO_APWM4L     (uint8_t) 95U      ///< RPn tied to Auxiliary PWM4L Output
#define PPSO_APEVTA     (uint8_t) 96U      ///< RPn tied to APWM Event A
#define PPSO_APEVTB     (uint8_t) 97U      ///< RPn tied to APWM Event B

/*********************************************************************************
 * @ingroup p33a-pral-pps-constants-constants
 * @brief   Virtual RP device pins (internally routed only)
 **********************************************************************************/

#define RPV_CMP1       (uint8_t) 129U      ///< Vitual RPn ID tied Comparator #1 vitual output
#define RPV_CMP2       (uint8_t) 130U      ///< Vitual RPn ID tied Comparator #2 vitual output 
#define RPV_CMP3       (uint8_t) 131U      ///< Vitual RPn ID tied Comparator #3 vitual output 
#define RPV_CMP4       (uint8_t) 132U      ///< Vitual RPn ID tied Comparator #4 vitual output
#define RPV_CMP5       (uint8_t) 133U      ///< Vitual RPn ID tied Comparator #5 vitual output 
#define RPV_CMP6       (uint8_t) 134U      ///< Vitual RPn ID tied Comparator #6 vitual output 
#define RPV_CMP7       (uint8_t) 135U      ///< Vitual RPn ID tied Comparator #7 vitual output 
#define RPV_CMP8       (uint8_t) 136U      ///< Vitual RPn ID tied Comparator #8 vitual output 

#define RPV_PTG_TRIG26 (uint8_t) 137U      ///< Vitual RPn ID tied to PTG TRIG[26]
#define RPV_PTG_TRIG27 (uint8_t) 138U      ///< Vitual RPn ID tied to PTG TRIG[27]
#define RPV_PWM_EOUT1  (uint8_t) 139U      ///< Vitual RPn ID tied to PWM EVENT[1]
#define RPV_PWM_EOUT2  (uint8_t) 140U      ///< Vitual RPn ID tied to PWM EVENT[2]
#define RPV_APWM_EOUT1 (uint8_t) 141U      ///< Vitual RPn ID tied to AUXILIARY PWM EVENT[1]
#define RPV_DAC1PRON   (uint8_t) 142U      ///< Vitual RPn ID tied to DAC1 pwm_req_on
#define RPV_DAC1PROFF  (uint8_t) 143U      ///< Vitual RPn ID tied to DAC1 pwm_req_off
#define RPV_DAC2PRON   (uint8_t) 144U      ///< Vitual RPn ID tied to DAC2 pwm_req_on
#define RPV_DAC2PROFF  (uint8_t) 145U      ///< Vitual RPn ID tied to DAC2 pwm_req_off
#define RPV_DAC3PRON   (uint8_t) 146U      ///< Vitual RPn ID tied to DAC3 pwm_req_on
#define RPV_DAC3PROFF  (uint8_t) 147U      ///< Vitual RPn ID tied to DAC3 pwm_req_off
#define RPV_DAC4PRON   (uint8_t) 148U      ///< Vitual RPn ID tied to DAC4 pwm_req_on
#define RPV_DAC4PROFF  (uint8_t) 149U      ///< Vitual RPn ID tied to DAC4 pwm_req_off
#define RPV_DAC5PRON   (uint8_t) 150U      ///< Vitual RPn ID tied to DAC5 pwm_req_on
#define RPV_DAC5PROFF  (uint8_t) 151U      ///< Vitual RPn ID tied to DAC5 pwm_req_off
#define RPV_DAC6PRON   (uint8_t) 152U      ///< Vitual RPn ID tied to DAC6 pwm_req_on
#define RPV_DAC6PROFF  (uint8_t) 153U      ///< Vitual RPn ID tied to DAC6 pwm_req_off
#define RPV_DAC7PRON   (uint8_t) 154U      ///< Vitual RPn ID tied to DAC7 pwm_req_on
#define RPV_DAC7PROFF  (uint8_t) 155U      ///< Vitual RPn ID tied to DAC7 pwm_req_off
#define RPV_DAC8PRON   (uint8_t) 156U      ///< Vitual RPn ID tied to DAC8 pwm_req_on
#define RPV_DAC8PROFF  (uint8_t) 157U      ///< Vitual RPn ID tied to DAC8 pwm_req_off

#define RPV_TOUCH_TX15  (uint8_t) 158U      ///< Vitual RPn ID tied TOUCH TX15
#define RPV_TOUCH_TX14  (uint8_t) 159U      ///< Vitual RPn ID tied TOUCH TX14
#define RPV_TOUCH_TX13  (uint8_t) 160U      ///< Vitual RPn ID tied TOUCH TX13
#define RPV_TOUCH_TX12  (uint8_t) 161U      ///< Vitual RPn ID tied TOUCH TX12
#define RPV_TOUCH_TX11  (uint8_t) 162U      ///< Vitual RPn ID tied TOUCH TX11
#define RPV_TOUCH_TX10  (uint8_t) 163U      ///< Vitual RPn ID tied TOUCH TX10
#define RPV_TOUCH_TX9   (uint8_t) 164U      ///< Vitual RPn ID tied TOUCH TX9
#define RPV_TOUCH_TX8   (uint8_t) 165U      ///< Vitual RPn ID tied TOUCH TX8

#define RPV0           (uint8_t) 166U      ///< Vitual RPn tied to virtual RPV0
#define RPV1           (uint8_t) 167U      ///< Vitual RPn tied to virtual RPV1
#define RPV2           (uint8_t) 168U      ///< Vitual RPn tied to virtual RPV2
#define RPV3           (uint8_t) 169U      ///< Vitual RPn tied to virtual RPV3
#define RPV4           (uint8_t) 170U      ///< Vitual RPn tied to virtual RPV4
#define RPV5           (uint8_t) 171U      ///< Vitual RPn tied to virtual RPV5
#define RPV6           (uint8_t) 172U      ///< Vitual RPn tied to virtual RPV6
#define RPV7           (uint8_t) 173U      ///< Vitual RPn tied to virtual RPV7
#define RPV8           (uint8_t) 174U      ///< Vitual RPn tied to virtual RPV8
#define RPV9           (uint8_t) 175U      ///< Vitual RPn tied to virtual RPV9
#define RPV10          (uint8_t) 176U      ///< Vitual RPn tied to virtual RPV10
#define RPV11          (uint8_t) 177U      ///< Vitual RPn tied to virtual RPV11
#define RPV12          (uint8_t) 178U      ///< Vitual RPn tied to virtual RPV12
#define RPV13          (uint8_t) 179U      ///< Vitual RPn tied to virtual RPV13
#define RPV14          (uint8_t) 180U      ///< Vitual RPn tied to virtual RPV14
#define RPV15          (uint8_t) 181U      ///< Vitual RPn tied to virtual RPV15

/** @} */ // end of p33a-pral-pps-constants-outreg
#else
  #pragma message "-- error: selected device not supported by peripheral pin select register abstraction module"
#endif


#endif // End of P33A_PPS_SFR_DECLARATIONS_H

// ___________________________
// end of file 
    