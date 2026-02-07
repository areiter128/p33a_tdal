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
#define DMATRG_PCG1         0x23    // PWM Generator 1
#define DMATRG_PCG2         0x24    // PWM Generator 2
#define DMATRG_PCG3         0x25    // PWM Generator 3
#define DMATRG_PCG4         0x26    // PWM Generator 4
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

#endif /* End of P33A_DMA_SFR_FLAGS_H */

// ______________________________
// end of file
