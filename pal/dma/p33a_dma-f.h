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
 * @file    p33a_dma-f.h
 * @see	    p33a_p33_dma.h, p33a_p33_dma-d.h
 * @brief   Direct Memory Access Driver Module peripheral register flag declarations
 * @author  M91406
 * @details
 *  This additional header file contains declarations for required bit-settings 
 *  of related special function registers of a peripheral module and/or instance. 
 *  This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_DMA_SFR_FLAGS_H
#define P33A_DMA_SFR_FLAGS_H

#define DMA_AMODE_NC        0x00    // Keep source/destination address after data transfer
#define DMA_AMODE_INC       0b01    // Increment source/destination address after data transfer
#define DMA_AMODE_DEC       0b10    // Decrement source/destination address after data transfer

#define DMA_SIZE_8b         0b00    // Data package is 8-bit wide
#define DMA_SIZE_16b        0b01    // Data package is 16-bit wide
#define DMA_SIZE_32b        0b10    // Data package is 32-bit wide

#if defined (__P33AKMC1__)
#define DMATRG_INT0         0x00    // External Interrupt 0
#define DMATRG_INT1         0x01    // External Interrupt 1
#define DMATRG_INT2         0x02    // External Interrupt 3
#define DMATRG_NVM_WRITE    0x03    // NVM Write Complete
#define DMATRG_CRC          0x04    // CRC Generator Interrupt
#define DMATRG_TMR1         0x05    // Timer 1 interrupt
#define DMATRG_SPI1RX       0x06    // SPI 1 Receiver
#define DMATRG_SPI1TX       0x07    // SPI 1 Transmitter
#define DMATRG_SPI2RX       0x08    // SPI 2 Receiver
#define DMATRG_SPI2TX       0x09    // SPI 2 Transmitter
#define DMATRG_SPI3RX       0x0A    // SPI 3 Receiver
#define DMATRG_SPI3TX       0x0B    // SPI 3 Transmitter
#define DMATRG_UART1_RX     0x0F    // UART1 Receiver
#define DMATRG_UART1_TX     0x10    // UART1 Transmitter
#define DMATRG_UART2_RX     0x11    // UART2 Receiver
#define DMATRG_UART2_TX     0x12    // UART2 Transmitter
#define DMATRG_UART3_RX     0x13    // UART3 Receiver
#define DMATRG_UART3_TX     0x14    // UART3 Transmitter
#define DMATRG_CCP1         0x18    // IC/OC - Input Capture/Output Compare
#define DMATRG_CCP2         0x19    // IC/OC - Input Capture/Output Compare
#define DMATRG_CCP3         0x1A    // IC/OC - Input Capture/Output Compare
#define DMATRG_CCP4         0x1B    // IC/OC - Input Capture/Output Compare
#define DMATRG_PWM_EVTA     0x21    // PWM Event A
#define DMATRG_PWM_EVTB     0x22    // PWM Event B
#define DMATRG_PG1          0x23    // PWM Generator 1
#define DMATRG_PG2          0x24    // PWM Generator 2
#define DMATRG_PG3          0x25    // PWM Generator 3
#define DMATRG_PG4          0x26    // PWM Generator 4
#define DMATRG_SENT1        0x28    // SENT1 TX/RX
#define DMATRG_SENT2        0x28    // SENT2 TX/RX
#define DMATRG_BiSS         0x2A    // BiSS
#define DMATRG_ADC1_AN0     0x2B    // ADC1 - AN0
#define DMATRG_ADC1_AN1     0x2C    // ADC1 - AN1
#define DMATRG_ADC1_AN2     0x2D    // ADC1 - AN2
#define DMATRG_ADC1_AN3     0x2E    // ADC1 - AN3
#define DMATRG_ADC1_AN4     0x2F    // ADC1 - AN4
#define DMATRG_ADC1_AN5     0x30    // ADC1 - AN5
#define DMATRG_ADC1_AN6     0x31    // ADC1 - AN6
#define DMATRG_ADC1_AN7     0x32    // ADC1 - AN7
#define DMATRG_ADC1_AN8     0x33    // ADC1 - AN8
#define DMATRG_ADC1_AN9     0x34    // ADC1 - AN9
#define DMATRG_ADC1_AN10    0x35    // ADC1 - AN10
#define DMATRG_ADC1_AN11    0x36    // ADC1 - AN11
#define DMATRG_ADC1_AN12    0x37    // ADC1 - AN12
#define DMATRG_ADC1_AN13    0x38    // ADC1 - AN13
#define DMATRG_ADC1_AN14    0x39    // ADC1 - AN14
#define DMATRG_ADC1_AN15    0x3A    // ADC1 - AN15
#define DMATRG_ADC1_AN16    0x3B    // ADC1 - AN16
#define DMATRG_ADC1_AN17    0x3C    // ADC1 - AN17
#define DMATRG_ADC1_AN18    0x3D    // ADC1 - AN18
#define DMATRG_ADC1_AN19    0x3E    // ADC1 - AN19
#define DMATRG_ADC2_AN0     0x40    // ADC2 - AN0
#define DMATRG_ADC2_AN1     0x41    // ADC2 - AN1
#define DMATRG_ADC2_AN2     0x42    // ADC2 - AN2
#define DMATRG_ADC2_AN3     0x43    // ADC2 - AN3
#define DMATRG_ADC2_AN4     0x44    // ADC2 - AN4
#define DMATRG_ADC2_AN5     0x45    // ADC2 - AN5 
#define DMATRG_ADC2_AN6     0x46    // ADC2 - AN6 
#define DMATRG_ADC2_AN7     0x47    // ADC2 - AN7 
#define DMATRG_ADC2_AN8     0x48    // ADC2 - AN8 
#define DMATRG_ADC2_AN9     0x49    // ADC2 - AN9 
#define DMATRG_ADC2_AN10    0x4A    // ADC2 - AN10  
#define DMATRG_ADC2_AN11    0x4B    // ADC2 - AN11
#define DMATRG_ADC2_AN12    0x4C    // ADC2 - AN12
#define DMATRG_ADC2_AN13    0x4D    // ADC2 - AN13
#define DMATRG_ADC2_AN14    0x4E    // ADC2 - AN14
#define DMATRG_ADC2_AN15    0x4F    // ADC2 - AN15 
#define DMATRG_ADC2_AN16    0x50    // ADC2 - AN16 
#define DMATRG_ADC2_AN17    0x51    // ADC2 - AN17 
#define DMATRG_ADC2_AN18    0x52    // ADC2 - AN18 
#define DMATRG_ADC2_AN19    0x53    // ADC2 - AN19 
#define DMATRG_DMA0         0x5B    // DMA0 Interrupt
#define DMATRG_DMA1         0x5C    // DMA1 Interrupt
#define DMATRG_DMA2         0x5D    // DMA2 Interrupt
#define DMATRG_DMA3         0x5E    // DMA3 Interrupt
#define DMATRG_DMA4         0x5F    // DMA4 Interrupt
#define DMATRG_DMA5         0x60    // DMA5 Interrupt
#define DMATRG_I2C1         0x6B    // Generic Interrupt
#define DMATRG_I2C1_RX      0x6C    // Receive Buffer Interrupt
#define DMATRG_I2C1_TX      0x6D    // Transmit Buffer Interrupt
#define DMATRG_I2C2         0x6E    // Generic Interrupt
#define DMATRG_I2C2_RX      0x6F    // Receive Buffer Interrupt
#define DMATRG_I2C2_TX      0x70    // Transmit Buffer Interrupt

#define DMATRG_ADC1_OFFSET  DMATRG_ADC1_AN0
#define DMATRG_ADC2_OFFSET  DMATRG_ADC2_AN0
#define DMATRG_CCP_OFFSET   DMATRG_CCP1
#define DMATRG_DMA_OFFSET   DMATRG_DMA0
#define DMATRG_I2C_OFFSET   DMATRG_I2C1
#define DMATRG_INT_OFFSET   DMATRG_INT0
#define DMATRG_PG_OFFSET    DMATRG_PG1
#define DMATRG_SENT_OFFSET  DMATRG_SENT1
#define DMATRG_SPI_OFFSET   DMATRG_SPI1RX

#elif defined (__P33AKMX25__)
#define DMATRG_INT0         0x00    // External Interrupt 0
#define DMATRG_INT1         0x01    // External Interrupt 1
#define DMATRG_INT2         0x02    // External Interrupt 3
#define DMATRG_NVM_WRITE    0x03    // NVM Write Complete
#define DMATRG_CRC          0x04    // CRC Generator Interrupt
#define DMATRG_TMR1         0x05    // Timer 1 interrupt
#define DMATRG_SPI1RX       0x06    // SPI 1 Receiver
#define DMATRG_SPI1TX       0x07    // SPI 1 Transmitter
#define DMATRG_SPI2RX       0x08    // SPI 2 Receiver
#define DMATRG_SPI2TX       0x09    // SPI 2 Transmitter
#define DMATRG_SPI3RX       0x0A    // SPI 3 Receiver
#define DMATRG_SPI3TX       0x0B    // SPI 3 Transmitter
#define DMATRG_SPI4RX       0x0C    // SPI 4 Receiver
#define DMATRG_SPI4TX       0x0D    // SPI 4 Transmitter
#define DMATRG_TMR2         0x0E    // Timer 2 interrupt
#define DMATRG_UART1_RX     0x0F    // UART1 Receiver
#define DMATRG_UART1_TX     0x10    // UART1 Transmitter
#define DMATRG_UART2_RX     0x11    // UART2 Receiver
#define DMATRG_UART2_TX     0x12    // UART2 Transmitter
#define DMATRG_UART3_RX     0x13    // UART3 Receiver
#define DMATRG_UART3_TX     0x14    // UART3 Transmitter
#define DMATRG_TMR3         0x17    // Timer 3 interrupt
#define DMATRG_CCP1         0x18    // IC/OC - Input Capture/Output Compare 1
#define DMATRG_CCP2         0x19    // IC/OC - Input Capture/Output Compare 2
#define DMATRG_CCP3         0x1A    // IC/OC - Input Capture/Output Compare 3
#define DMATRG_CCP4         0x1B    // IC/OC - Input Capture/Output Compare 4
#define DMATRG_CCP5         0x1C    // IC/OC - Input Capture/Output Compare 5
#define DMATRG_CCP6         0x1D    // IC/OC - Input Capture/Output Compare 6
#define DMATRG_CCP7         0x1E    // IC/OC - Input Capture/Output Compare 7
#define DMATRG_CCP8         0x1F    // IC/OC - Input Capture/Output Compare 8
#define DMATRG_CCP9         0x20    // IC/OC - Input Capture/Output Compare 9
#define DMATRG_PWM_EVTA     0x21    // PWM Event A
#define DMATRG_PWM_EVTB     0x22    // PWM Event B
#define DMATRG_PG1          0x23    // PWM Generator 1
#define DMATRG_PG2          0x24    // PWM Generator 2
#define DMATRG_PG3          0x25    // PWM Generator 3
#define DMATRG_PG4          0x26    // PWM Generator 4
#define DMATRG_PG5          0x27    // PWM Generator 5
#define DMATRG_PG6          0x28    // PWM Generator 6
#define DMATRG_PG7          0x29    // PWM Generator 7
#define DMATRG_PG8          0x2A    // PWM Generator 8
#define DMATRG_SENT1        0x2C    // SENT1 TX/RX
#define DMATRG_SENT2        0x2D    // SENT2 TX/RX
#define DMATRG_BiSS         0x2E    // BiSS
#define DMATRG_ADC1_AN0     0x2F    // ADC1 - AN0
#define DMATRG_ADC1_AN1     0x30    // ADC1 - AN1
#define DMATRG_ADC1_AN2     0x31    // ADC1 - AN2
#define DMATRG_ADC1_AN3     0x32    // ADC1 - AN3
#define DMATRG_ADC1_AN4     0x33    // ADC1 - AN4
#define DMATRG_ADC1_AN5     0x34    // ADC1 - AN5
#define DMATRG_ADC2_AN0     0x35    // ADC2 - AN0
#define DMATRG_ADC2_AN1     0x36    // ADC2 - AN1
#define DMATRG_ADC2_AN2     0x37    // ADC2 - AN2
#define DMATRG_ADC2_AN3     0x38    // ADC2 - AN3
#define DMATRG_ADC2_AN4     0x39    // ADC2 - AN4
#define DMATRG_ADC2_AN5     0x3A    // ADC2 - AN5
#define DMATRG_ADC3_AN0     0x3B    // ADC3 - AN0
#define DMATRG_ADC3_AN1     0x3C    // ADC3 - AN1
#define DMATRG_ADC3_AN2     0x3D    // ADC3 - AN2
#define DMATRG_ADC3_AN3     0x3E    // ADC3 - AN3
#define DMATRG_ADC3_AN4     0x3F    // ADC3 - AN4
#define DMATRG_ADC3_AN5     0x40    // ADC3 - AN5
#define DMATRG_ADC4_AN0     0x41    // ADC4 - AN0
#define DMATRG_ADC4_AN1     0x42    // ADC4 - AN1
#define DMATRG_ADC4_AN2     0x43    // ADC4 - AN2
#define DMATRG_ADC4_AN3     0x44    // ADC4 - AN3
#define DMATRG_ADC4_AN4     0x45    // ADC4 - AN4
#define DMATRG_ADC4_AN5     0x46    // ADC4 - AN5
#define DMATRG_ADC4_AN6     0x47    // ADC4 - AN6
#define DMATRG_ADC5_AN0     0x48    // ADC5 - AN0
#define DMATRG_ADC5_AN1     0x49    // ADC5 - AN1
#define DMATRG_ADC5_AN2     0x4A    // ADC5 - AN2
#define DMATRG_ADC5_AN3     0x4B    // ADC5 - AN3
#define DMATRG_ADC5_AN4     0x4C    // ADC5 - AN4
#define DMATRG_ADC5_AN5     0x4D    // ADC5 - AN5
#define DMATRG_ADC5_AN6     0x4E    // ADC5 - AN6
#define DMATRG_I2C1         0x4F    // Generic Interrupt
#define DMATRG_I2C1_RX      0x50    // Receive Buffer Interrupt
#define DMATRG_I2C1_TX      0x51    // Transmit Buffer Interrupt
#define DMATRG_I2C2         0x52    // Generic Interrupt
#define DMATRG_I2C2_RX      0x53    // Receive Buffer Interrupt
#define DMATRG_I2C2_TX      0x54    // Transmit Buffer Interrupt
#define DMATRG_I2C3         0x55    // Generic Interrupt
#define DMATRG_I2C3_RX      0x56    // Receive Buffer Interrupt
#define DMATRG_I2C3_TX      0x57    // Transmit Buffer Interrupt
#define DMATRG_TOUCH1       0x58    // Integrated Touch Controller Event
#define DMATRG_DMA0         0x59    // DMA0 Interrupt
#define DMATRG_DMA1         0x5A    // DMA1 Interrupt
#define DMATRG_DMA2         0x5B    // DMA2 Interrupt
#define DMATRG_DMA3         0x5C    // DMA3 Interrupt
#define DMATRG_APG1         0x63    // Auxiliary PWM Generator 1
#define DMATRG_APG2         0x64    // Auxiliary PWM Generator 2
#define DMATRG_APG3         0x65    // Auxiliary PWM Generator 3
#define DMATRG_APG4         0x66    // Auxiliary PWM Generator 4
#define DMATRG_ITC_TXA      0x67    // Integrated Touch Controller
#define DMATRG_ITC_TXB      0x68    // Integrated Touch Controller
#define DMATRG_ITC_TXC      0x69    // Integrated Touch Controller
#define DMATRG_ITC_LST0     0x6A    // Integrated Touch Controller
#define DMATRG_ITC_LST1     0x6B    // Integrated Touch Controller
#define DMATRG_ITC_LST2     0x6C    // Integrated Touch Controller
#define DMATRG_ITC_LSTS     0x6D    // Integrated Touch Controller
#define DMATRG_ITC_LOAD     0x6E    // Integrated Touch Controller


#define DMATRG_ADC1_OFFSET  DMATRG_ADC1_AN0
#define DMATRG_ADC2_OFFSET  DMATRG_ADC2_AN0
#define DMATRG_ADC3_OFFSET  DMATRG_ADC3_AN0
#define DMATRG_ADC4_OFFSET  DMATRG_ADC4_AN0
#define DMATRG_ADC5_OFFSET  DMATRG_ADC5_AN0
#define DMATRG_APG_OFFSET   DMATRG_APG1
#define DMATRG_CCP_OFFSET   DMATRG_CCP1
#define DMATRG_DMA_OFFSET   DMATRG_DMA0
#define DMATRG_I2C_OFFSET   DMATRG_I2C1
#define DMATRG_INT_OFFSET   DMATRG_INT0
#define DMATRG_PG_OFFSET    DMATRG_PG1
#define DMATRG_SENT_OFFSET  DMATRG_SENT1
#define DMATRG_SPI_OFFSET   DMATRG_SPI1RX

#else
#pragma message "-- error: selected device not supported by ADC module peripheral register abstraction layer libraries"
#endif

#endif /* End of P33A_DMA_SFR_FLAGS_H */

// ______________________________
// end of file
