/**
 * @file    p33a_biss.h
 * @see     p33a_biss-d.h
 * @author  A71596
 * @date    June 4, 2024
 */

// This is a guard condition so that contents of this file are not included
// more than once.
#ifndef P33A_BISS_SFR_INTERFACE_H
#define	P33A_BISS_SFR_INTERFACE_H

// Include standard header files
#include "./p33a_biss-d.h" // Include DAC peripheral register abstraction declarations header file

/*********************************************************************************
 * @ingroup p33a-pral-biss-module-templates
 * @brief   Default RESET configuration of the BiSS module base SFRs
 *
 * @details
 *   Default configuration of the BiSS module SFRs with all its registers 
 *   being reset to their default state when the device comes out of RESET.
 *   Programmers can use this template to reset (dispose) a previously used
 *   BiSS module when it's not used anymore or to ensure a known startup
 *   condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_BISS_INSTANCE_t bissConfigClear = 
{
    .BnRCCON.value = 0x00000000,
    .BnCTRLCON.value = 0x00000000,
    .BnCCON.value = 0x00000000,
    .BnCHCON.value = 0x00000000,
    .BnSTAT.value = 0x00000000,
    .BnINSTR.value = 0x00000000,
    .BnCHSTAT.value = 0x00000000,
    .BnCON.value = 0x00000000
};

/*********************************************************************************
 * @ingroup p33a-pral-biss-module-templates
 * @brief   Default RESET configuration of the BiSS client instance base SFRs
 *
 * @details
 *   Default configuration of the BiSS module SFRs with all its registers 
 *   being reset to their default state when the device comes out of RESET.
 *   Programmers can use this template to reset (dispose) a previously used
 *   BiSS module when it's not used anymore or to ensure a known startup
 *   condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_BISSC_INSTANCE_t bissClientConfigClear =
{
    .SCDATAL.value = 0x00000000,
    .SCDATAH.value = 0x00000000
};

/*********************************************************************************
 * @ingroup p33a-pral-biss-module-templates
 * @brief   Default RESET configuration of the BiSS client register data base SFRs
 *
 * @details
 *   Default configuration of the BiSS client register data SFRs with all its 
 *   registers being reset to their default state when the device comes out of 
 *   RESET. Programmers can use this template to reset (dispose) a previously used
 *   BiSS client register data when it's not used anymore or to ensure a known startup
 *   condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_BISS_RDATA_INSTANCE_t bissRdataConfigClear = 
{
    .BnRDATA.value = 0x00000000
};

/*********************************************************************************
 * @ingroup p33a-pral-biss-module-templates
 * @brief   Default RESET configuration of the BiSS client configuration register base SFRs
 *
 * @details
 *   Default configuration of the BiSS client register data SFRs with all its 
 *   registers being reset to their default state when the device comes out of 
 *   RESET. Programmers can use this template to reset (dispose) a previously used
 *   BiSS client register data when it's not used anymore or to ensure a known startup
 *   condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_BISS_CLTCON_INSTANCE_t bissCltConfigClear = 
{
    .BnCLTCON.value = 0x00000000
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

// ==================================================================================
// BISS MODULE BASE CONFIGURATION HANDLERS
// ==================================================================================

/*********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Enables power to BiSS module 
 * @param   bissInstance Index of the selected BiSS module instance
 * @return  0 = failure, turning on power to BiSS module was not successful
 *          1 = success, turning on power to BiSS module was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the specified BiSS module.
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
static inline int p33_BissModule_PowerOn(uint32_t bissInstance)
{
    int retval = 1U;
    
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    switch(bissInstance)
    {
        #ifdef _BISS1MD
        case 1: _BISS1MD = 0; break; // Enable power to BiSS module 1 instance
        #endif
        #ifdef _BISS2MD
        case 2: _BISS2MD = 0; break; // Enable power to BiSS module 2 instance
        #endif
        #ifdef _BISS3MD
        case 3: _BISS3MD = 0; break; // Enable power to BiSS module 3 instance
        #endif
        default: retval=0; break;
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Disables power to a BiSS module
 * @param   bissInstance Index of the selected BiSS module instance
 * @return  0 = failure, turning off power to BiSS module was not successful
 *          1 = success, turning off power to BiSS module was successful
 * @details
 *  Peripheral Module Disable Module (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  the power supply to the given BiSS module off.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 *  @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_BissModule_PowerOff(uint32_t bissInstance)
{
    int retval = 1U;
    
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    switch(bissInstance)
    {
        #ifdef _BISS1MD
        case 1: _BISS1MD = 1; break; // Disable power to BiSS module 1 instance
        #endif
        #ifdef _BISS2MD
        case 2: _BISS2MD = 1; break; // Disable power to BiSS module 2 instance
        #endif
        #ifdef _BISS3MD
        case 3: _BISS3MD = 1; break; // Disable power to BiSS module 3 instance
        #endif
        default: retval=0; break;
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Read the current configuration from the BiSS module base registers
 * @return  0 = failure, reading BiSS module was not successful (returns NULL)
 *          n = success, reading BiSS module was successful (returns 16-bit wide pointer)
 * 
 * @details
 *     This function reads all registers with their current configuration into
 *     a data structure of type P33A_BISS_INSTANCE_s. Users can read and 
 *     verify or modify the configuration to write it back to the BISS module  
 *     registers.
 * 
 *********************************************************************************/
static inline P33A_BISS_INSTANCE_t p33_BissModule_GetConfig(uint32_t bissInstance)
{
    volatile P33A_BISS_INSTANCE_t* biss;
    
    // Check if addressed instance is within valid range
    if (p33_BissInstance_Exists(bissInstance))
    {
        // Set pointer to memory address of desired BiSS module
        biss = p33_BissInstance_GetHandle(bissInstance);
        
        return(*biss);
    }
    else {return(bissConfigClear);} // Return clear configuration when addressed instance is out-of-range
}

/********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Writes a user-defined configuration to the BiSS module base registers
 * @param   bissConfig: BiSS module special function register data object of type P33A_BISS_INSTANCE_t
 * @return  0 = failure, writing to BiSS module base registers was not successful
 *          1 = success, writing to BiSS module base registers was successful
 * 
 * @details
 *  This function writes a user-defined BiSS module configuration of 
 *  type P33A_BISS_INSTANCE_t to the BiSS module base registers. The individual
 *  configurations must be set in user-code before calling this function. 
 *  To simplify the configuration process of standard functions, this 
 *  abstraction core provides templates, which can be loaded and 
 *  written directly.
 * 
 *********************************************************************************/
static inline int p33_BissModule_SetConfig(uint32_t bissInstance, P33A_BISS_INSTANCE_t bissConfig)
{
    int retval = 1U;
    
    if(p33_BissInstance_Exists(bissInstance))
    {
        volatile P33A_BISS_INSTANCE_t* biss = p33_BissInstance_GetHandle(bissInstance);
        if (biss == NULL)
            return(0);
        *biss = bissConfig;
    }
    else {retval=0;}
    
    return(retval);
}

/***********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Enables the specified BiSS module
 * @param   bissInstance Index of the BiSS module of type unsigned integer
 * @return  0 = failure, enabling BiSS module was not successful
 *          1 = success, enabling BiSS module was successful
 * 
 * @details
 *  Enables the BiSS module with its most recent configuration.
 *
 **********************************************************************************/
static inline int p33_BissInstance_Enable(uint32_t bissInstance)
{
    int retval = 1U;
    volatile P33A_BISS_INSTANCE_t* biss;

    // Check if addressed instance is within valid range
    if ((0 < bissInstance) && (bissInstance < p33_BissInstances))
    {
        // Capture memory address of BiSS module Special Function Register block
        biss = p33_BissInstance_GetHandle(bissInstance);
        
        biss->BnCON.bits.ON = 1; // BiSS module is enabled
        retval = biss->BnCON.bits.ON; // Read register bit to verify success/failure
    }
    else {retval=0;} // Return error code when addressed instance is out-of-range
    
    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Disables the BiSS module
 * @param   bissInstance Index of the BiSS module of type unsigned integer
 * @return  0 = failure, writing to BiSS module registers was not successful
 *          1 = success, writing to BiSS module registers was successful
 * 
 * @details
 *  Disables the BiSS module with its most recent configuration.
 *
 **********************************************************************************/
static inline int p33_BissInstance_Disable(uint32_t bissInstance)
{
    int retval = 1U;
    volatile P33A_BISS_INSTANCE_t* biss;
    
    // Check if addressed instance is within valid range
    if (p33_BissInstance_Exists(bissInstance))
    {
        // Set pointer to memory address of desired BiSS module
        biss = p33_BissInstance_GetHandle(bissInstance);       
        biss->BnCON.bits.ON = 0; // BiSS module is disabled
        
        // Verifying configuration process
        retval &= (bool)(biss->BnCON.bits.ON == 0);
    }
    else {return(0);} // Return error code when addressed instance is out-of-range
    
    return(retval); // Return success/failure of BiSS enable state
}

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

// ==================================================================================
// BISS CLIENT NUMBER CONFIGURATION HANDLERS
// ==================================================================================

/*********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Getting the contents of all BiSS client registers of the desired BiSS client instance
 * @param   moduleInstance: instance of the BiSS module (e.g. 1=B1SCDATAxL, 2=B2SCDATAxL, etc.) of type unsigned integer 
 *          clientNumber:   instance of the BiSS client (e.g. 1=BnSCDATA1L, 2=BnSCDATA2L, etc.) of type unsigned integer
 * @return  Generic BiSS client instance Special Function Register set of type P33A_BISSC_INSTANCE_t
 * 
 * @details
 *  This function copies the contents of all BiSS client instance registers 
 *  of the specified instance (e.g. BnSCDATAxL) to a user variable of type 
 *  P33A_BISSC_INSTANCE_t. This 'virtual' BiSS client instance configuration  
 *  can then, for example, be analyzed and/or modified in user code and  
 *  applied to another BiSS client instance using function 
 *  p33_BissClientInstance_SetConfig(...). 
 * 
 *********************************************************************************/
static inline P33A_BISSC_INSTANCE_t p33_BissClientNumber_GetConfig(uint32_t moduleInstance, uint32_t clientNumber)
{
    volatile P33A_BISSC_INSTANCE_t* clientnumber;
    
    // Check if addressed instance is within valid range
    if (p33_BissClientNumber_Exists(moduleInstance, clientNumber))
    {
        // Set pointer to memory address of desired BiSS client instance
        clientnumber = p33_BissClientNumber_GetHandle(moduleInstance, clientNumber);
        
        return(*clientnumber);
    }
    else {return(bissClientConfigClear);}
}

/********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Writes a user-defined configuration to the BiSS client instance registers
 * @param   moduleInstance: instance of the BiSS module (e.g. 1=B1SCDATAxL, 2=B2SCDATAxL, etc.) of type unsigned integer 
 *          clientNumber:   instance of the BiSS client (e.g. 1=BnSCDATA1L, 2=BnSCDATA2L, etc.) of type unsigned integer
 *          clientConfig:   BiSS client instance special function register data object of type P33A_BISSC_INSTANCE_t
 * @return  0 = failure, writing to BiSS client instance registers was not successful
 *          1 = success, writing to BiSS client instance registers was successful
 * 
 * @details
 *  This function writes a user-defined BiSS client instance configuration of 
 *  type P33A_BISSC_INSTANCE_t to the BiSS client instance registers. The 
 *  individual configurations must be set in user-code before calling this 
 *  function. To simplify the configuration process of standard functions, 
 *  this abstraction core provides templates, which can be loaded and 
 *  written directly.
 * 
 *********************************************************************************/
static inline int p33_BissClientNumber_SetConfig(uint32_t moduleInstance, uint32_t clientNumber, P33A_BISSC_INSTANCE_t clientConfig)
{
    int retval = 1U;
    
    if (p33_BissClientNumber_Exists(moduleInstance, clientNumber))
    {
        volatile P33A_BISSC_INSTANCE_t* bissc = p33_BissClientNumber_GetHandle(moduleInstance, clientNumber);
        if (bissc == NULL)
            return(0);
        *bissc = clientConfig;
    }
    else {retval=0;}
    
    return(retval);
}

// ==================================================================================
// BISS CLIENT REGISTER DATA NUMBER CONFIGURATION HANDLERS
// ==================================================================================
 
/*********************************************************************************
* @ingroup p33a-pral-biss-methods
* @brief   Getting the contents of all BiSS client registers of the desired BiSS client register data number
* @param   moduleInstance: instance of the BiSS module (e.g. 1=B1SCDATAxL, 2=B2SCDATAxL, etc.) of type unsigned integer 
*          registerNumber: instance of the BiSS client register data number (e.g. 1=BnRDATA1, 2=BnRDATA2, etc.) of type unsigned integer
* @return  Generic BiSS client register data number Special Function Register set of type P33A_BISS_RDATA_INSTANCE_t
* 
* @details
*  This function copies the contents of all BiSS client register data number
*  of the specified instance (e.g. BnRDATAx) to a user variable of type 
*  P33A_BISS_RDATA_INSTANCE_t. This 'virtual' BiSS client register data 
*  configuration can then, for example, be analyzed and/or modified in user 
*  code and applied to another BiSS client register data using function 
*  p33_BissRdataNumber_SetConfig(...). 
* 
*********************************************************************************/
static inline P33A_BISS_RDATA_INSTANCE_t p33_BissRdataNumber_GetConfig(uint32_t moduleInstance, uint32_t registerNumber)
{
    volatile P33A_BISS_RDATA_INSTANCE_t* registernumber;
    
    // Check if addressed instance is within valid range
    if (p33_BissRdataNumber_Exists(moduleInstance, registerNumber))
    {
        // Set pointer to memory address of desired BiSS client register data number
        registernumber = p33_BissRdataNumber_GetHandle(moduleInstance, registerNumber);
        
        return(*registernumber);
    }
    else {return(bissRdataConfigClear);}
}

/********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Writes a user-defined configuration to the BiSS client instance registers
 * @param   moduleInstance: instance of the BiSS module (e.g. 1=B1SCDATAxL, 2=B2SCDATAxL, etc.) of type unsigned integer 
 *          registerNumber: instance of the BiSS client (e.g. 1=BnSCDATA1L, 2=BnSCDATA2L, etc.) of type unsigned integer
 *          registerConfig: BiSS client instance special function register data object of type P33A_BISSC_INSTANCE_t
 * @return  0 = failure, writing to BiSS client instance registers was not successful
 *          1 = success, writing to BiSS client instance registers was successful
 * 
 * @details
 *  This function writes a user-defined BiSS client instance configuration of 
 *  type P33A_BISSC_INSTANCE_t to the BiSS client instance registers. The 
 *  individual configurations must be set in user-code before calling this 
 *  function. To simplify the configuration process of standard functions, 
 *  this abstraction core provides templates, which can be loaded and 
 *  written directly.
 * 
 *********************************************************************************/
static inline int p33_BissRdataNumber_SetConfig(uint32_t moduleInstance, uint32_t registerNumber, P33A_BISS_RDATA_INSTANCE_t registerConfig)
{
    int retval = 1U;
    
    if (p33_BissRdataNumber_Exists(moduleInstance, registerNumber))
    {
        volatile P33A_BISS_RDATA_INSTANCE_t* bissrdata = p33_BissRdataNumber_GetHandle(moduleInstance, registerNumber);
        if (bissrdata == NULL)
            return(0);
        *bissrdata = registerConfig;
    }
    else {retval=0;}
    
    return(retval);
}

// ==================================================================================
// BISS CLIENT CONFIGURATION REGISTER HANDLERS
// ==================================================================================
 
/*********************************************************************************
* @ingroup p33a-pral-biss-methods
* @brief   Getting the contents of all BiSS client registers of the desired BiSS client register data number
* @param   moduleInstance: instance of the BiSS module (e.g. 1=B1SCDATAxL, 2=B2SCDATAxL, etc.) of type unsigned integer 
*          registerNumber: instance of the BiSS client register data number (e.g. 1=BnRDATA1, 2=BnRDATA2, etc.) of type unsigned integer
* @return  Generic BiSS client register data number Special Function Register set of type P33A_BISS_RDATA_INSTANCE_t
* 
* @details
*  This function copies the contents of all BiSS client register data number
*  of the specified instance (e.g. BnRDATAx) to a user variable of type 
*  P33A_BISS_RDATA_INSTANCE_t. This 'virtual' BiSS client register data 
*  configuration can then, for example, be analyzed and/or modified in user 
*  code and applied to another BiSS client register data using function 
*  p33_BissRdataNumber_SetConfig(...). 
* 
*********************************************************************************/
static inline P33A_BISS_CLTCON_INSTANCE_t p33_BissCltcon_GetConfig(uint32_t moduleInstance, uint32_t cltconInstance)
{
    volatile P33A_BISS_CLTCON_INSTANCE_t* cltconinstance;
    
    // Check if addressed instance is within valid range
    if (p33_BissCltcon_Exists(moduleInstance, cltconInstance))
    {
        // Set pointer to memory address of desired BiSS client configuration register
        cltconinstance = p33_BissCltcon_GetHandle(moduleInstance, cltconInstance);
        
        return(*cltconinstance);
    }
    else {return(bissCltConfigClear);}
}

/********************************************************************************
 * @ingroup p33a-pral-biss-methods
 * @brief   Writes a user-defined configuration to the BiSS client instance registers
 * @param   moduleInstance: instance of the BiSS module (e.g. 1=B1SCDATAxL, 2=B2SCDATAxL, etc.) of type unsigned integer 
 *          registerNumber: instance of the BiSS client (e.g. 1=BnSCDATA1L, 2=BnSCDATA2L, etc.) of type unsigned integer
 *          registerConfig: BiSS client instance special function register data object of type P33A_BISSC_INSTANCE_t
 * @return  0 = failure, writing to BiSS client instance registers was not successful
 *          1 = success, writing to BiSS client instance registers was successful
 * 
 * @details
 *  This function writes a user-defined BiSS client instance configuration of 
 *  type P33A_BISSC_INSTANCE_t to the BiSS client instance registers. The 
 *  individual configurations must be set in user-code before calling this 
 *  function. To simplify the configuration process of standard functions, 
 *  this abstraction core provides templates, which can be loaded and 
 *  written directly.
 * 
 *********************************************************************************/
static inline int p33_BissCltcon_SetConfig(uint32_t moduleInstance, uint32_t cltconInstance, P33A_BISS_CLTCON_INSTANCE_t cltConfig)
{
    int retval = 1U;
    
    if (p33_BissCltcon_Exists(moduleInstance, cltconInstance))
    {
        volatile P33A_BISS_CLTCON_INSTANCE_t* bisscltcon = p33_BissCltcon_GetHandle(moduleInstance, cltconInstance);
        if (bisscltcon == NULL)
            return(0);
        *bisscltcon = cltConfig;
    }
    else {retval=0;}
    
    return(retval);
}

#endif	/* P33A_BISS_SFR_INTERFACE_H */

// _________________
// end of file
