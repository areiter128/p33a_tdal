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
 * @file    p33a_i2c-d.h
 * @see     p33a_i2c.h
 * @brief   Inter-Integrated Circuit (I2C) Driver Module peripheral register abstraction data type declarations
 * @author  A14426
 * @details
 * This additional header file contains defines for all required bit-settings of all related 
 * special function registers of a peripheral module and/or instance. 
 * This file is an additional header file on top of the generic device header file.
*/

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_I2C_SFR_DECLARATIONS_H
#define	P33A_I2C_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

#if defined (I2C3CON1)
    static volatile uint32_t* p33_i2cInstance_Handles[3]={
        &I2C1CON1, &I2C2CON1, &I2C3CON1
    };
#elif defined (I2C2CON1)
    static volatile uint32_t* p33_i2cInstance_Handles[2]={
         &I2C1CON1, &I2C2CON1
    };    
#elif defined (I2C1CON1)
    static volatile uint32_t* p33_i2cInstance_Handles[1]={
        &I2C1CON1
    };
#else
    static volatile uint32_t* p33_i2cInstance_Handles[0];
    #pragma message "selected device has no supported I2C ports"
#endif

// GENERIC MULTI-PROCESS I2C INSTANCE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_I2C_INSTANCE_s     

    /***********************************************************************************
     * @addtogroup  p33a-pral-i2c-inheritance
     * @extends     P33A_I2C_INSTANCE_s 
     * @{
     */

    /** 
     * @brief   I2C CONTROL REGISTER inherited from device data sheet
     */
    union I2CxCON1_u {
        struct tagI2C1CON1BITS bits;    // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxCON1: I2Cx CONTROL REGISTER
    
    /** 
     * @brief   I2C STATUS REGISTER inherited from device data sheet
     */
    union I2CxSTAT1_u {
        struct tagI2C1STAT1BITS bits;   // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxSTAT1: I2Cx STATUS REGISTER
    
    /** 
     * @brief   I2C CLIENT ADDRESS REGISTER inherited from device data sheet
     */
    union I2CxADD_u {
        struct tagI2C1ADDBITS bits;     // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxADD: I2Cx CLIENT ADDRESS REGISTER
    
    /** 
     * @brief   I2C CLIENT MODE ADDRESS MASK REGISTER inherited from device data sheet
     */
    union I2CxMSK_u {
        struct tagI2C1MSKBITS bits;     // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxMSK: I2Cx CLIENT MODE ADDRESS MASK REGISTER
    
    /** 
     * @brief   I2C SCL HIGH BAUD RATE GENERATOR REGISTER inherited from device data sheet
     */
    union I2CxHBRG_u {
        struct tagI2C1HBRGBITS bits;    // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxHBRG: I2Cx SCL HIGH BAUD RATE GENERATOR REGISTER
    
    /** 
     * @brief   I2C TRANSMIT DATA REGISTER inherited from device data sheet
     */
    union I2CxTRN_u {
        struct tagI2C1TRNBITS bits;     // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxTRN: I2Cx TRANSMIT DATA REGISTER
    
    /** 
     * @brief   I2C RECEIVE DATA REGISTER inherited from device data sheet
     */
    union I2CxRCV_u {
        struct tagI2C1RCVBITS bits;     // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxRCV: I2Cx RECEIVE DATA REGISTER
    
    /** 
     * @brief   I2C CONTROL REGISTER inherited from device data sheet
     */
    union I2CxCON2_u {
        struct tagI2C1CON2BITS bits;    // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxCON2: I2Cx CONTROL REGISTER
    
    /** 
     * @brief   I2C SCLLOW BAUD RATE GENERATOR REGISTER inherited from device data sheet
     */
    union I2CxLBRG_u {
        struct tagI2C1LBRGBITS bits;    // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxLBRG: I2Cx SCL LOW BAUD RATE GENERATOR REGISTER  
    
    /** 
     * @brief   I2C INTERRUPT CONTROL REGISTER inherited from device data sheet
     */
    union I2CxINTC_u {
        struct tagI2C1INTCBITS bits;    // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxINTC: I2Cx INTERRUPT CONTROL REGISTER
    
    /** 
     * @brief   I2C STATUS REGISTER inherited from device data sheet
     */
    union I2CxSTAT2_u {
        struct tagI2C1STAT2BITS bits;   // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxSTAT2: I2Cx STATUS REGISTER
    
    /** 
     * @brief   I2C PEC REGISTER inherited from device data sheet
     */
    union I2CxPEC_u {
        struct tagI2C1PECBITS bits;     // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxPEC: I2Cx PEC REGISTER
    
    /** 
     * @brief   I2C BUS CLOCK TIME-OUT REGISTER inherited from device data sheet
     */
    union I2CxBTO_u {
        struct tagI2C1BTOBITS bits;     // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxBTO: I2Cx BUS CLOCK TIME-OUT REGISTER
    
    /** 
     * @brief   I2C HOST BUS CUMULATIVE TIME-OUT REGISTER inherited from device data sheet
     */
    union I2CxHBCTO_u {
        struct tagI2CxHBCTOBITS {
            uint32_t HBCTOPR:24;
            uint32_t :8;
        } bits;                         // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxHBCTO: I2Cx HOST BUS CUMULATIVE TIME-OUT REGISTER
    
    /** 
     * @brief   I2C CLIENT BUS CUMULATIVE TIME-OUT REGISTER inherited from device data sheet
     */
    union I2CxCBCTO_u {
        struct tagI2CxCBCTOBITS {
            uint32_t CBCTOPR:24;
            uint32_t :8;
        } bits;                         // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxCBCTO: I2Cx CLIENT BUS CUMULATIVE TIME-OUT REGISTER
    
    /** 
     * @brief   I2C BUS IDLE/FREE TIME-OUT REGISTER inherited from device data sheet
     */
    union I2CxBITO_u {
        struct tagI2C1BITOBITS bits;    // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxBITO: I2Cx BUS IDLE/FREE TIME-OUT REGISTER 
    
    /** 
     * @brief   I2C BUS SDA SET-UP TIME REGISTER inherited from device data sheet
     */
    union I2CxSDASUT_u {
        struct tagI2C1SDASUTBITS bits;  // Register bit-field
        uint32_t value;                 // 32-bit wide register value
    } __attribute__((packed));          // I2CxSDASUT: I2Cx BUS SDA SET-UP TIME REGISTER 
    
    /** @} */ // end of inheritance declarations **************************************

    typedef union I2CxCON1_u   I2CxCON1_t;   // I2CxCON1:   I2Cx CONTROL REGISTER data type
    typedef union I2CxSTAT1_u  I2CxSTAT1_t;  // I2CxSTAT1:  I2Cx STATUS REGISTER data type
    typedef union I2CxADD_u    I2CxADD_t;    // I2CxADD:    I2Cx CLIENT ADDRESS REGISTER data type
    typedef union I2CxMSK_u    I2CxMSK_t;    // I2CxMSK:    I2Cx CLIENT MODE ADDRESS MASK REGISTER data type
    typedef union I2CxHBRG_u   I2CxHBRG_t;   // I2CxHBRG:   I2Cx SCL HIGH BAUD RATE GENERATOR REGISTER data type
    typedef union I2CxTRN_u    I2CxTRN_t;    // I2CxTRN:    I2Cx TRANSMIT DATA REGISTER data type
    typedef union I2CxRCV_u    I2CxRCV_t;    // I2CxRCV:    I2Cx RECEIVE DATA REGISTER data type
    typedef union I2CxCON2_u   I2CxCON2_t;   // I2CxCON2:   I2Cx CONTROL REGISTER data type
    typedef union I2CxLBRG_u   I2CxLBRG_t;   // I2CxLBRG:   I2Cx SCL LOW BAUD RATE GENERATOR REGISTER data type
    typedef union I2CxINTC_u   I2CxINTC_t;   // I2CxINTC:   I2Cx INTERRUPT CONTROL REGISTER data type
    typedef union I2CxSTAT2_u  I2CxSTAT2_t;  // I2CxSTAT2:  I2Cx STATUS REGISTER data type
    typedef union I2CxPEC_u    I2CxPEC_t;    // I2CxPEC:    I2Cx PEC REGISTER data type
    typedef union I2CxBTO_u    I2CxBTO_t;    // I2CxBTO:    I2Cx BUS CLOCK TIME-OUT REGISTER data type
    typedef union I2CxHBCTO_u  I2CxHBCTO_t;  // I2CxHBCTO:  I2Cx HOST BUS CUMULATIVE TIME-OUT REGISTER data type
    typedef union I2CxCBCTO_u  I2CxCBCTO_t;  // I2CxCBCTO:  I2Cx CLIENT BUS CUMULATIVE TIME-OUT REGISTER data type
    typedef union I2CxBITO_u   I2CxBITO_t;   // I2CxBITO:   I2Cx BUS IDLE/FREE TIME-OUT REGISTER data type
    typedef union I2CxSDASUT_u I2CxSDASUT_t; // I2CxSDASUT: I2Cx BUS SDA SET-UP TIME REGISTER data type
    
    /***********************************************************************************
     * @struct  P33A_I2C_INSTANCE_s
     * @ingroup p33a-pral-i2c-properties
     * @brief   Abstracted set of Special Function Registers of an Inter-Integrated Circuit (I2C) instance
     * @details
     *  This structure defines an abstracted set of Special Function Registers of a 
     *  Inter-Integrated Circuit (I2C) peripheral instance. Users can use this 
     *  abstracted set of registers to capture register settings from or write
     *  generic register settings to a specific instance of this peripheral instance.
     **********************************************************************************/
    struct P33A_I2C_INSTANCE_s {
        
        I2CxCON1_t   I2CxCON1;   // I2CxCON1:   I2Cx CONTROL REGISTER
        I2CxSTAT1_t  I2CxSTAT1;  // I2CxSTAT1:  I2Cx STATUS REGISTER
        I2CxADD_t    I2CxADD;    // I2CxADD:    I2Cx CLIENT ADDRESS REGISTER
        I2CxMSK_t    I2CxMSK;    // I2CxMSK:    I2Cx CLIENT MODE ADDRESS MASK REGISTER
        I2CxHBRG_t   I2CxHBRG;   // I2CxHBRG:   I2Cx SCL HIGH BAUD RATE GENERATOR REGISTER
        I2CxTRN_t    I2CxTRN;    // I2CxTRN:    I2Cx TRANSMIT DATA REGISTER
        I2CxRCV_t    I2CxRCV;    // I2CxRCV:    I2Cx RECEIVE DATA REGISTER
        I2CxCON2_t   I2CxCON2;   // I2CxCON2:   I2Cx CONTROL REGISTER
        I2CxLBRG_t   I2CxLBRG;   // I2CxLBRG:   I2Cx SCL LOW BAUD RATE GENERATOR REGISTER
        I2CxINTC_t   I2CxINTC;   // I2CxINTC:   I2Cx INTERRUPT CONTROL REGISTER
        I2CxSTAT2_t  I2CxSTAT2;  // I2CxSTAT2:  I2Cx STATUS REGISTER
        I2CxPEC_t    I2CxPEC;    // I2CxPEC:    I2Cx PEC REGISTER
        I2CxBTO_t    I2CxBTO;    // I2CxBTO:    I2Cx BUS CLOCK TIME-OUT REGISTER
        I2CxHBCTO_t  I2CxHBCTO;  // I2CxHBCTO:  I2Cx HOST BUS CUMULATIVE TIME-OUT REGISTER
        I2CxCBCTO_t  I2CxCBCTO;  // I2CxCBCTO:  I2Cx CLIENT BUS CUMULATIVE TIME-OUT REGISTER
        I2CxBITO_t   I2CxBITO;   // I2CxBITO:   I2Cx BUS IDLE/FREE TIME-OUT REGISTER
        I2CxSDASUT_t I2CxSDASUT; // I2CxSDASUT: I2Cx BUS SDA SET-UP TIME REGISTER
        
    }; ///< MULTI-PROCESS I2C INSTANCE SPECIAL FUNCTION REGISTER SET
    typedef struct P33A_I2C_INSTANCE_s P33A_I2C_INSTANCE_t; ///< MULTI-PROCESS I2C INSTANCE SPECIAL FUNCTION REGISTER SET DATA TYPE

    /*********************************************************************************
     * @ingroup p33a-pral-i2c-methods
     * @param   pInstance: Peripheral instance index of type unsigned integer
     * @return  Pointer to start address if I2C instance special function register set of type P33A_I2C_INSTANCE_t 
     * @brief   Gets pointer to start address of I2C instance SFR set
     * 
     * @details
     *  This macro returns the pointer to an I2C instance register set in the
     *  Special Function Register memory space. This pointer can be used to 
     *  directly write to/read from the Special Function Registers of the 
     *  I2C peripheral instance configuration.
     * 
     * @note
     *  To maximize code execution performance, the declared peripheral instance 
     *  index parameter is not validated. Hence, GetHandle could potentially return
     *  an invalid memory address with unclear consequences for the user firmware.
     *  Please use @ref p33_i2cInstance_Exists() to validate the given peripheral 
     *  instance parameter before using the the returned memory address.
     * 
     * @see
     *  p33_i2cInstance_Exists()
     * 
     **********************************************************************************/
	#define p33_i2cInstance_GetHandle(pInstance) (P33A_I2C_INSTANCE_t*)p33_i2cInstance_Handles[(pInstance-1)]

    /*********************************************************************************
     * @ingroup p33a-pral-i2c-methods
     * @param   pInstance: Peripheral instance index of type unsigned integer
     * @return  Result of I2C peripheral instance if valid or not
     * @brief   Gets the validity of the I2C peripheral instance
     * 
     * @details
     *  This macro returns the validity of the I2C peripheral instance.
     **********************************************************************************/
    #define p33_i2cInstance_Exists(pInstance)  (bool)(((0 < pInstance) && (pInstance <= p33_i2cInstances)) ? true : false)
    
#endif /* end of P33A_I2C_INSTANCE_s */
#endif /* End of P33A_I2C_SFR_DECLARATIONS_H */

// __________________________
// end of file
