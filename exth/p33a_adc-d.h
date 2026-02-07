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
 * @file    p33a_adc-d.h
 * @see     p33a_adc.h
 * @brief   Analog-To-Digital Converter (ADC) peripheral register abstraction data type declarations
 * @author  A71596
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_ADC_SFR_DECLARATIONS_H
#define P33A_ADC_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer types header file
#include <stdbool.h> // include standard boolean types header file

#include "p33a_devices.h" // include SMPS device family abstraction declarations
#include "p33a_adcan-d.h" // include ADC declarations header file

/*************************************************************************************************
 * @brief   Array of pointers to register set start addresses of ADC core configuration registers
 */
#if defined (AD8CON)
    static volatile uint32_t* p33_AdcInstance_Handles[8]={
        &AD1CON, &AD2CON, &AD3CON, &AD4CON, &AD5CON, &AD6CON, &AD7CON, &AD8CON
    };
#elif defined (AD7CON)
    static volatile uint32_t* p33_AdcInstance_Handles[7]={
        &AD1CON, &AD2CON, &AD3CON, &AD4CON, &AD5CON, &AD6CON, &AD7CON
    };
#elif defined (AD6CON)
    static volatile uint32_t* p33_AdcInstance_Handles[6]={
        &AD1CON, &AD2CON, &AD3CON, &AD4CON, &AD5CON, &AD6CON
    };
#elif defined (AD5CON)
    static volatile uint32_t* p33_AdcInstance_Handles[5]={
        &AD1CON, &AD2CON, &AD3CON, &AD4CON, &AD5CON
    };
#elif defined (AD4CON)
    static volatile uint32_t* p33_AdcInstance_Handles[4]={
        &AD1CON, &AD2CON, &AD3CON, &AD4CON
    };
#elif defined (AD3CON)
    static volatile uint32_t* p33_AdcInstance_Handles[3]={
        &AD1CON, &AD2CON, &AD3CON
    };
#elif defined (AD2CON)
    static volatile uint32_t* p33_AdcInstance_Handles[2]={
        &AD1CON, &AD2CON
    };
#elif defined (AD1CON)
    static volatile uint32_t* p33_AdcInstance_Handles[1]={
        &AD1CON
    };
#else
    static volatile uint32_t* p33_AdcInstance_Handles[0];
    #pragma message "Info: selected device has no additional instance for Analog-to-Digital converter"
#endif

// GENERIC ADC CORE PERIPHERAL SPECIAL FUNCTION REGISTER SET
#ifndef P33A_ADC_INSTANCE_s

    /***********************************************************************************
     * @addtogroup  p33a-pral-adc-core-inheritance
     * @extends     P33A_ADC_INSTANCE_s 
     * @{
     */

    /** 
     * @brief   ADC Core Control Register inherited from device header file
     */
    union ADnCON_u {
        struct tagAD1CONBITS bits;              ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnCON) ADC n CONTROL REGISTER

    /** 
     * @brief   ADC Core Test Mode Data Register inherited from device header file
     */
    union ADnDATAOVR_u {
        struct tagADnDATAOVRBITS {
            uint32_t DATAOVR :12;
            uint32_t :20;
        } bits;                                 ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnDATAOVR) ADC n TEST MODE DATA REGISTER
    
    /** 
     * @brief   ADC Core Result Ready Flags Register inherited from device header file
     */
    union ADnSTAT_u {
        struct tagAD1STATBITS bits;             ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnSTAT) ADC n RESULT READY FLAGS REGISTER
    
    /** 
     * @brief   ADC Core Comparators Status Register inherited from device header file
     */
    union ADnCMPSTAT_u {
        struct tagAD1CMPSTATBITS bits;          ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnCMPSTAT) ADC n COMPARATORS STATUS REGISTER

    /** 
     * @brief   ADC Core Software Triggers Request Register inherited from device header file
     */
    union ADnSWTRG_u {
        struct tagAD1SWTRGBITS bits;            ///< Register bit-field
        uint32_t value;                         ///< 32-bit wide register value
    } __attribute__((packed));                  ///< (ADnSWTRG) ADC n SOFTWARE TRIGGERS REQUEST REGISTER
   
    /*********************************************************************************/
    /*********************************************************************************/

    /** @} */ // end of inheritance declarations **************************************

    typedef union ADnCON_u      ADnCON_t;        ///< (ADnCON) ADC n CONTROL REGISTER data type
    typedef union ADnDATAOVR_u  ADnDATAOVR_t;    ///< (ADnDATAOVR) ADC n TEST MODE DATA REGISTER data type
    typedef union ADnSTAT_u     ADnSTAT_t;       ///< (ADnSTAT) ADC n RESULT READY FLAGS REGISTER data type
    typedef union ADnCMPSTAT_u  ADnCMPSTAT_t;    ///< (ADnCMPSTAT) ADC n COMPARATORS STATUS REGISTER data type
    typedef union ADnSWTRG_u    ADnSWTRG_t;      ///< (ADnSWTRG) ADC n SOFTWARE TRIGGERS REQUEST REGISTER data type

    /***********************************************************************************
     * @struct  P33A_ADC_INSTANCE_s
     * @ingroup p33a-pral-adc-properties
     * @brief   Set of Special Function Registers of an ADC core peripheral
     * @details
     *  This structure defines an abstracted set of Special Function Registers of  
     *  the ADC core peripheral registers. Users can use this abstracted data set of 
     *  register values to capture most recent settings from or write new settings 
     *  to the configuration registers of the ADC core peripheral. 
     * 
     **********************************************************************************/
    struct P33A_ADC_INSTANCE_s 
    {
        ADnCON_t       ADnCON;          ///< (ADnCON) ADC n CONTROL REGISTER data type
        ADnDATAOVR_t   ADnDATAOVR;      ///< (ADnDATAOVR) ADC n TEST MODE DATA REGISTER data type
        ADnSTAT_t      ADnSTAT;         ///< (ADnSTAT) ADC n RESULT READY FLAGS REGISTER data type
        ADnCMPSTAT_t   ADnCMPSTAT;      ///< (ADnCMPSTAT) ADC n COMPARATORS STATUS REGISTER data type
        ADnSWTRG_t     ADnSWTRG;        ///< (ADnSWTRG) ADC n SOFTWARE TRIGGERS REQUEST REGISTER data type
        
    }__attribute__((aligned));
	typedef struct P33A_ADC_INSTANCE_s P33A_ADC_INSTANCE_t; ///< ADC PERIPHERAL REGISTER SET

    /*********************************************************************************
     * @ingroup p33a-pral-adc-properties
     * @brief   Gets the number of available peripheral instances
     * @details
     *  This variable is used to determine the number of available instances of the
     *  peripheral by returning the number of array elements of the instance handle
     *  list.
     **********************************************************************************/
    static const uint32_t p33_AdcInstances = (sizeof(p33_AdcInstance_Handles)/sizeof(p33_AdcInstance_Handles[0]));
    
    /*********************************************************************************
     * @ingroup p33a-pral-adc-methods
     * @brief   Gets pointer to start address of Analog-to-Digital Converter Core Peripheral SFR set
     * @return  Pointer address to ADC peripheral of type P33A_ADC_INSTANCE_t
     * 
     * @details
     *  This macro returns the pointer to analog-to-digital converter instance register set
     *  (start address of Special Function Register memory space). This pointer can be 
     *  used to directly write to/read from the Special Function Registers of the 
     *  analog-to-digital peripheral instance configuration.
     * 
     *********************************************************************************/
    #define p33_AdcInstance_GetHandle(pInstance) (P33A_ADC_INSTANCE_t*)p33_AdcInstance_Handles[(pInstance-1)] ///< Captures memory address of the ADC peripheral register set

    /*********************************************************************************
     * @ingroup p33a-pral-adc-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance - Peripheral instance index of type unsigned integer
     * @return  false: requested peripheral instance index does not exist
     * @return  true: requested peripheral instance index does exist
     * 
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *
     *********************************************************************************/
    #define p33_AdcInstance_Exists(adcInstance)  (bool)(((0 < adcInstance) && (adcInstance < p33_AdcInstances)) ? true : false)
    
    /*********************************************************************************
     * @ingroup p33a-pral-adcan-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pCore - ADC core instance index of type integer
     * @param   pInput - ADC input channel instance index of type integer
     * @return  false: requested peripheral instance index does not exist
     * @return  true: requested peripheral instance index does exist
     * 
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *
     *********************************************************************************/
    static inline bool p33_AdcAnInstance_Exists(int pCore, int pInput)
    {
        if ((0 < pCore) && (pCore <= p33_AdcInstances))
        {
            uint32_t* ptr = (uint32_t*)p33_AdcAn_Handles[pCore][pInput];
            return((NULL == ptr) ? false : true);
        }
        else { return (false); }
    }
    
#endif // end of P33A_ADC_INSTANCE_s
#endif /* End of P33A_ADC_SFR_DECLARATIONS_H */

// ___________________
// end of files
