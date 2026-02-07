/**
 * @file    p33a_adc.h
 * @see     p33a_adc-d.h
 * @brief   Analog-To-Digital Converter (ADC) peripheral register access functions
 * @author  A71596
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_ADC_SFR_INTERFACE_H
#define P33A_ADC_SFR_INTERFACE_H

// Include Header Files
#include <stdint.h>

#include "p33a_adc-d.h" // include ADC declarations header file
#include "p33a_port-d.h"
#include "p33a_gpio.h" // include port declarations header file

/*********************************************************************************
 * @ingroup p33a-pral-adc-core-templates
 * @brief   Reset configuration of the ADC core base SFRs
 *
 * @details
 *  Default configuration of the ADC core SFRs with all its registers 
 *  being reset to their default state when the device comes out of RESET.
 * 
 *  Programmers can use this template to reset a previously set ADC core
 *  configuration when it's not used anymore or to ensure a known startup
 *  condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_ADC_INSTANCE_t adcConfigClear = 
{
    .ADnCON.value     = 0x00000060,
    .ADnDATAOVR.value = 0x00000000,
    .ADnSTAT.value    = 0x00000000,
    .ADnCMPSTAT.value = 0x00000000,
    .ADnSWTRG.value   = 0x00000000
};

/*********************************************************************************
 * @ingroup p33a-pral-adcan-templates
 * @brief   Reset configuration of the ADC input channel base SFRs
 *
 * @details
 *  Default configuration of the ADC input channel SFRs with all its registers 
 *  being reset to their default state when the device comes out of RESET.
 * 
 *  Programmers can use this template to reset a previously set ADC input 
 *  channel configuration when it's not used anymore or to ensure a known 
 *  startup condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_ADCAN_INSTANCE_t adcAnConfigClear = 
{
#if defined (__P33A_PERSEUS__)
    .CON.value   = 0x00000000,
#elif defined (__P33A_PEGASUS__)
    .CON1.value   = 0x00000000,
    .CON2.value   = 0x00000000,
#else
#pragma message "-- error: selected device not supported by ADC module peripheral register abstraction layer libraries"
#endif
    .DATA.value  = 0x00000000,
    .CNT.value   = 0x00000000,
    .ACC.value   = 0x00000000,
    .CMPLO.value = 0x00000000,
    .CMPHI.value = 0x00000000
};

/*********************************************************************************
 * @ingroup p33a-pral-adcan-templates
 * @brief   Single conversion mode configuration of ADC input channel
 *
 * @details
 *  Basic configuration of an ADC input channel that sets the register to single
 *  conversion mode with result format set to single ended input mode and unsigned
 *  data, sampling time set to 6.5 TAD (81.25nS), and trigger source 1 set to 
 *  software trigger.
 * 
 *  Programmers can use this template to easily configure a previously set ADC 
 *  channel to single sample mode. Other register members configured in this
 *  template can still be modified as single bits in the user interface depending
 *  on the user application.
 * 
 ********************************************************************************/
static const P33A_ADCAN_INSTANCE_t adcAnConfigSingle = 
{
    /* Initialize register for ADC channel single conversion mode
     * Sampling Mode Selection bit:     [00] Single sample
     * Signed Result Format Enable bit: [0] Single ended input mode, data is output as unsigned
     * Sampling Time Selection bit:     [011] 6.5 TAD (81.25nS)
     * Trigger Source Selection bit:    [00001] Software trigger
     */
#if defined (__P33A_PERSEUS__)
    .CON.bits.MODE = 0b00,
    .CON.bits.DIFF = 0b0,
    .CON.bits.SAMC = 0b011,
    .CON.bits.TRG1SRC = 0b00001
#elif defined (__P33A_PEGASUS__)
    .CON1.bits.MODE = 0b00,
    .CON1.bits.DIFF = 0b0,
    .CON1.bits.SAMC = 0b011,
    .CON1.bits.TRG1SRC = 0b00001
#else
#pragma message "-- error: selected device not supported by ADC module peripheral register abstraction layer libraries"
#endif            
};

/*********************************************************************************
 * @ingroup p33a-pral-adcan-templates
 * @brief   Window conversion mode configuration of ADC input channel
 *
 * @details
 *  Basic configuration of an ADC input channel that sets the register to window
 *  conversion mode with result format set to single ended input mode and unsigned
 *  data, sampling time set to 6.5 TAD (81.25nS), and trigger source 1 would be 
 *  from an external pin, trigger source 2 set to conversion repeat timer triggered
 *  by RPTCNT register, and the maximum number of samples is set to 0xFFFF.
 * 
 *  Programmers can use this template to easily configure a previously set ADC 
 *  channel to window sampling mode. Other register members configured in this
 *  template can still be modified as single bits in the user interface depending
 *  on the user application.
 * 
 ********************************************************************************/
static const P33A_ADCAN_INSTANCE_t adcAnConfigWindow = 
{
    /* Initialize register for ADC channel window conversion mode
     * Sampling Mode Selection bit:     [01] Window conversion
     * Signed Result Format Enable bit: [0] Single ended input mode, data is output as unsigned
     * Sampling Time Selection bit:     [011] 6.5 TAD (81.25nS)
     * Trigger Source 1 Selection bit:  [11111] ADTRG31
     * Trigger Source 2 Selection bit:  [00011] Conversion repeat timer triggered by RPTCNT register
     */
#if defined (__P33A_PERSEUS__)
    .CON.bits.MODE = 0b01,
    .CON.bits.DIFF = 0b0,
    .CON.bits.SAMC = 0b011,
    .CON.bits.TRG1SRC = 0b11111,
    .CON.bits.TRG2SRC = 0b00011,
#elif defined (__P33A_PEGASUS__)
    .CON1.bits.MODE = 0b01,
    .CON1.bits.DIFF = 0b0,
    .CON1.bits.SAMC = 0b011,
    .CON1.bits.TRG1SRC = 0b11111,
    .CON1.bits.TRG2SRC = 0b00011,
#else
#pragma message "-- error: selected device not supported by ADC module peripheral register abstraction layer libraries"
#endif   
    /* Initialize the limit for the accumulated samples number
     * Maximum number of samples = 0xFFFF
     */
    .CNT.bits.CNT = 0xFFFF
};

/*********************************************************************************
 * @ingroup p33a-pral-adcan-templates
 * @brief   Integration conversion mode configuration of ADC input channel
 *
 * @details
 *  Basic configuration of an ADC input channel that sets the register to integration
 *  conversion mode with sampling time set to 6.5 TAD (81.25nS), trigger source 1 
 *  set to software trigger, trigger source 2 set to conversion repeat timer triggered
 *  by RPTCNT register, and the number of samples is set to 123.
 * 
 *  Programmers can use this template to easily configure a previously set ADC 
 *  channel to integration sampling mode. Other register members configured in this
 *  template can still be modified as single bits in the user interface depending
 *  on the user application.
 * 
 ********************************************************************************/
static const P33A_ADCAN_INSTANCE_t adcAnConfigIntegration = 
{
    /* Initialize register for ADC channel integration of multiple samples
     * Sampling Mode Selection bit:     [10] Integration conversion
     * Signed Result Format Enable bit: [0] Single ended input mode, data is output as unsigned
     * Sampling Time Selection bit:     [011] 6.5 TAD (81.25nS)
     * Trigger Source 1 Selection bit:  [00001] Software trigger
     * Trigger Source 2 Selection bit:  [00011] Conversion repeat timer triggered by RPTCNT register
     */
#if defined (__P33A_PERSEUS__)
    .CON.bits.MODE = 0b10,
    .CON.bits.SAMC = 0b011,
    .CON.bits.DIFF = 0b0,
    .CON.bits.TRG1SRC = 0b00001,
    .CON.bits.TRG2SRC = 0b00011,
#elif defined (__P33A_PEGASUS__)
    .CON1.bits.MODE = 0b10,
    .CON1.bits.SAMC = 0b011,
    .CON1.bits.DIFF = 0b0,
    .CON1.bits.TRG1SRC = 0b00001,
    .CON1.bits.TRG2SRC = 0b00011,
#else
#pragma message "-- error: selected device not supported by ADC module peripheral register abstraction layer libraries"
#endif  
    /* Initialize the number of samples
     * Number of samples = 123
     */
    .CNT.bits.CNT = 123
};

/*********************************************************************************
 * @ingroup p33a-pral-adcan-templates
 * @brief   Oversampling conversion mode configuration of ADC input channel
 *
 * @details
 *  Basic configuration of an ADC input channel that sets the register to oversampling
 *  conversion mode with number of samples set to 16 (14 bits result in ADnDATAx 
 *  register), oversampling burst mode is enabled, sampling time set to 6.5 TAD 
 *  (81.25nS), trigger source 1 set to software trigger, and trigger source 2 
 *  set to immediate re-trigger request.
 * 
 *  Programmers can use this template to easily configure a previously set ADC 
 *  channel to oversampling conversion mode. Other register members configured in this
 *  template can still be modified as single bits in the user interface depending
 *  on the user application.
 * 
 ********************************************************************************/
static const P33A_ADCAN_INSTANCE_t adcAnConfigOversampling = 
{
    /* Initialize register for ADC channel integration of multiple samples
     * Sampling Mode Selection bit:     [11] Oversampling conversion
     * Number of Samples Selection bit: [01] 16 samples, 14 bits result in ADnDATAx register
     * Burst Mode Enable bit:           [1] Conversion cannot be interrupted by high priority channels conversion requests
     * Sampling Time Selection bit:     [011] 6.5 TAD (81.25nS)
     * Trigger Source 1 Selection bit:  [00001] Software trigger
     * Trigger Source 2 Selection bit:  [00010] Immediate re-trigger request
     */
#if defined (__P33A_PERSEUS__)
    .CON.bits.MODE = 0b11,
    .CON.bits.SAMC = 0b011,
    .CON.bits.ACCNUM = 0b01,
    .CON.bits.ACCBRST = 0b1,
    .CON.bits.TRG1SRC = 0b00001,
    .CON.bits.TRG2SRC = 0b00010
#elif defined (__P33A_PEGASUS__)
    .CON1.bits.MODE = 0b11,
    .CON1.bits.SAMC = 0b011,
    .CON1.bits.ACCNUM = 0b01,
    .CON2.bits.ACCBRST = 0b1,
    .CON1.bits.TRG1SRC = 0b00001,
    .CON1.bits.TRG2SRC = 0b00010
#else
#pragma message "-- error: selected device not supported by ADC module peripheral register abstraction layer libraries"
#endif  
    
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

// ==================================================================================
// ADC CORE BASE CONFIGURATION HANDLERS
// ==================================================================================

/*********************************************************************************
 * @ingroup p33a-pral-adc-core-methods
 * @brief   Enables power to an ADC peripheral instance
 * @return  0 = failure, turning on power to ADC core was not successful
 * @return  1 = success, turning on power to ADC core was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the specified ADC core peripheral.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code. 
 * 
 *  While power to the peripheral is off, any read or write to its special
 *  function registers will fail.
 *
 *  @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_AdcInstance_PowerOn(uint32_t adcInstance)
{
    int retval = 1U;

    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    switch (adcInstance)
    {
        #ifdef _ADC1MD
        case 1: _ADC1MD = 0; break; // Enable power to ADC core 1 peripheral
        #endif
        #ifdef _ADC1MD
        case 2: _ADC2MD = 0; break; // Enable power to ADC core 2 peripheral
        #endif
        #ifdef _ADC3MD
        case 3: _ADC3MD = 0; break; // Enable power to ADC core 3 peripheral 
        #endif
        #ifdef _ADC4MD
        case 4: _ADC4MD = 0; break; // Enable power to ADC core 4 peripheral 
        #endif
        #ifdef _ADC5MD
        case 5: _ADC5MD = 0; break; // Enable power to ADC core 5 peripheral 
        #endif
        #ifdef _ADC6MD
        case 6: _ADC6MD = 0; break; // Enable power to ADC core 6 peripheral 
        #endif
        #ifdef _ADC7MD
        case 7: _ADC7MD = 0; break; // Enable power to ADC core 7 peripheral 
        #endif
        #ifdef _ADC8MD
        case 8: _ADC8MD = 0; break; // Enable power to ADC core 8 peripheral 
        #endif
        default: retval = 0;        // return error
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
} 

/*********************************************************************************
 * @ingroup p33a-pral-adc-core-methods
 * @brief   Disables power to an ADC peripheral instance
 * @return  0 = failure, turning off power to ADC core was not successful
 * @return  1 = success, turning off power to ADC core was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  off the power supply to the ADC peripheral core.
 *
 * @note
 *  When power to the peripheral is turned off, all registers get inaccessible
 *  and all read or write operations will fail.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_AdcInstance_PowerOff(uint32_t adcInstance)
{
    int retval = 1U;

    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    switch (adcInstance)
    {
        #ifdef _ADC1MD
        case 1: _ADC1MD = 1; break; // Disable power to ADC core 1 peripheral
        #endif
        #ifdef _ADC1MD
        case 2: _ADC2MD = 1; break; // Disable power to ADC core 2 peripheral
        #endif
        #ifdef _ADC3MD
        case 3: _ADC3MD = 1; break; // Disable power to ADC core 3 peripheral
        #endif
        #ifdef _ADC4MD
        case 4: _ADC4MD = 1; break; // Disable power to ADC core 4 peripheral 
        #endif
        #ifdef _ADC5MD
        case 5: _ADC5MD = 1; break; // Disable power to ADC core 5 peripheral 
        #endif
        #ifdef _ADC6MD
        case 6: _ADC6MD = 1; break; // Disable power to ADC core 6 peripheral 
        #endif
        #ifdef _ADC7MD
        case 7: _ADC7MD = 1; break; // Disable power to ADC core 7 peripheral 
        #endif
        #ifdef _ADC8MD
        case 8: _ADC8MD = 1; break; // Disable power to ADC core 8 peripheral 
        #endif
        default: retval = 0;        // return error
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/***********************************************************************************
 * @ingroup p33a-pral-adc-core-methods
 * @brief   Enables the specified ADC core instance
 * @return  0 = failure, enabling ADC core peripheral was not successful
 * @return  1 = success, enabling ADC core peripheral was successful
 * 
 * @details
 *  Enables the specified ADC instance by respecting warm-up time and READY status 
 *  bits and calibration status before enabling the ADC core. If the core is not
 *  powered, call p33_AdcInstance_PowerOn() before calling this function.
 *
 **********************************************************************************/
static inline int p33_AdcInstance_Enable(uint32_t adcInstance)
{
    int retval = 1U;
    
    if(p33_AdcInstance_Exists(adcInstance))
    {
        volatile P33A_ADC_INSTANCE_t* adc = p33_AdcInstance_GetHandle(adcInstance);
        adc->ADnCON.bits.ON = 1;        // ADC core is enabled
        retval = adc->ADnCON.bits.ON;   // Check if ADC core has been enabled
    }
    else {return(0);}
    
    return(retval);
}

/***********************************************************************************
 * @ingroup p33a-pral-adc-core-methods
 * @brief   Disables the specified ADC core instance
 * @return  0 = failure, disabling ADC core peripheral was not successful
 * @return  1 = success, disabling ADC core peripheral was successful
 * 
 * @details
 *  Disables the specified ADC instance but keeps them powered. To 
 *  turn power to the ADC core off, call p33_AdcInstance_PowerOff()
 *  after the ADC core has successfully been disabled.
 *
 **********************************************************************************/
static inline int p33_AdcInstance_Disable(uint32_t adcInstance)
{
    int retval = 1U;
    volatile P33A_ADC_INSTANCE_t* adc;
    
    // Check if addressed instance is within valid range
    if (p33_AdcInstance_Exists(adcInstance))
    {
        // Set pointer to memory address of desired ADC instance
        adc = p33_AdcInstance_GetHandle(adcInstance);
        adc->ADnCON.bits.ON = 0;  // ADC core is disabled

        // Verifying configuration process
        retval &= (bool)(adc->ADnCON.bits.ON == 0);
    }
    else {return(0);}  // Return error code when addressed instance is out-of-range
    
    return(retval);    // Returns success/failure of ADC enable state
}

/*********************************************************************************
 * @ingroup p33a-pral-adc-methods
 * @brief   Getting the contents of all ADC ports registers to the desired ADC instance
 * @param   adcInstance - Instance of the ADC port (e.g. 1=ADC1, 2=ADC2, etc.) of type unsigned integer
 * @return  Generic ADC port Special Function Register set of type P33A_ADC_INSTANCE_t
 * 
 * @details
 *  This function copies the contents of all ADC core registers of the 
 *  specified generator instance (e.g. AD1) to a user variable of type 
 *  P33A_ADC_CORE_t. This 'virtual' ADC configuration can then, for  
 *  example, be analyzed and/or modified in user code and applied to  
 *  another ADC core using function p33_AdcInstance_SetConfig(...). 
 * 
 *********************************************************************************/
static inline P33A_ADC_INSTANCE_t p33_AdcInstance_GetConfig(uint32_t adcInstance)
{
    volatile P33A_ADC_INSTANCE_t* adc;
    
    // Check if addressed instance is within valid range
    if (p33_AdcInstance_Exists(adcInstance))
    {
        // Set pointer to memory address of desired ADC instance
        adc = p33_AdcInstance_GetHandle(adcInstance);
        
        return(*adc);
    }
    else {return(adcConfigClear);}  // Return clear configuration when addressed instance is out-of-range
}

/********************************************************************************
 * @ingroup p33a-pral-adc-core-methods
 * @brief   Writes a user-defined configuration to the ADC core base registers
 * @param   adcConfig: ADC core special function register data object of type P33A_ADC_INSTANCE_t
 * @return  0 = failure, writing to ADC core base registers was not successful
 * @return  1 = success, writing to ADC core base registers was successful
 * 
 * @details
 *  This function writes a user-defined ADC core configuration of 
 *  type P33A_ADC_INSTANCE_t to the ADC core base registers. The individual
 *  configurations must be set in user-code before calling this function. 
 *  To simplify the configuration process of standard functions, this 
 *  abstraction core provides templates, which can be loaded and 
 *  written directly.
 * 
 * @note
 *  When a new configuration is written to the ADC core, the ADC core 
 *  will be disabled by default before the WRITE action is performed. The
 *  ADC core is NOT re-enabled automatically. Instead, please call the
 *  dedicated p33_AdcInstance_Enable() function to ensure ADC cores passes 
 *  the enable sequence in a deterministic order, preventing 
 *  undesired behavior during the reconfiguration process.
 * 
 *********************************************************************************/
static inline int p33_AdcInstance_SetConfig(uint32_t adcInstance, P33A_ADC_INSTANCE_t adcConfig)
{
    int retval = 1U;
    
    if(p33_AdcInstance_Exists(adcInstance))
    {
        volatile P33A_ADC_INSTANCE_t* adc = p33_AdcInstance_GetHandle(adcInstance);
        if (adc == NULL)
            return(0);
        *adc = adcConfig;
    }
    else {retval=0;}
    
    return(retval);
}

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

// ==================================================================================
// ADC INPUT CHANNEL CONFIGURATION HANDLERS
// ==================================================================================

/*********************************************************************************
 * @ingroup p33a-pral-adcan-methods
 * @brief   Getting the contents of all ADC input channel registers of the desired ADC input channel instance
 * @param   adcAnInstance - Instance of the ADC input channel (e.g. 1=ADxCH1, 2=ADxCH2, etc.) of type unsigned integer
 * @return  Generic ADC input channel Special Function Register set of type P33A_ADCAN_INSTANCE_t
 * 
 * @details
 *  This function copies the contents of all ADC input channel registers 
 *  of the specified instance (e.g. ADxCHn) to a user variable of type 
 *  P33A_ADCAN_INSTANCE_t. This 'virtual' ADC input channel configuration  
 *  can then, for example, be analyzed and/or modified in user code and  
 *  applied to another ADC input channel using function 
 *  p33_AdcAnInstance_SetConfig(...). 
 * 
 *********************************************************************************/
static inline P33A_ADCAN_INSTANCE_t p33_AdcAnInstance_GetConfig(int adcCore, int adcAnInstance)
{
    volatile P33A_ADCAN_INSTANCE_t* adcan;
    
    // Check if addressed instance is within valid range
    if (p33_AdcAnInstance_Exists(adcCore, adcAnInstance))
    {
        // Set pointer to memory address of desired ADC input channel instance
        adcan = p33_AdcAnInstance_GetHandle(adcCore, adcAnInstance);
        
        return(*adcan);
    }
    else {return(adcAnConfigClear);}  // Return clear configuration when addressed instance is out-of-range
}

/********************************************************************************
 * @ingroup p33a-pral-adcan-methods
 * @brief   Writes a user-defined configuration to the ADC input channel registers
 * @param   adcAnConfig: ADC input channel special function register data object of type P33A_ADCAN_INSTANCE_t
 * @return  0 = failure, writing to ADC input channel registers was not successful
 * @return  1 = success, writing to ADC input channel registers was successful
 * 
 * @details
 *  This function writes a user-defined ADC input channel configuration of 
 *  type P33A_ADCAN_INSTANCE_t to the ADC input channel registers. The 
 *  individual configurations must be set in user-code before calling this 
 *  function. To simplify the configuration process of standard functions, 
 *  this abstraction core provides templates, which can be loaded and 
 *  written directly.
 * 
 *********************************************************************************/
static inline int p33_AdcAnInstance_SetConfig(int adcCore, int adcAnInstance, P33A_ADCAN_INSTANCE_t adcAnConfig)
{
    int retval = 1U;
    
    if(p33_AdcAnInstance_Exists(adcCore, adcAnInstance))
    {
        volatile P33A_ADCAN_INSTANCE_t* adc = p33_AdcAnInstance_GetHandle(adcCore, adcAnInstance);
        if (adc == NULL)
            return(0);
        *adc = adcAnConfig;
    }
    else {retval=0;}
    
    return(retval);
}

#endif /* End of P33A_ADC_SFR_INTERFACE_H */

// _________________
// end of file
