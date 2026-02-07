/**
 * @file    p33a_i2c.h
 * @see     p33a_i2c-d.h
 * @author  A14426
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_I2C_SFR_INTERFACE_H
#define	P33A_I2C_SFR_INTERFACE_H

// Include header files
#include "p33a_i2c-d.h" // Include I2C peripheral abstraction driver header file

/********************************************************************************************** * 
 * I2C PORT CONFIGURATION TEMPLATES
 ********************************************************************************************** */

/*********************************************************************************
 * @ingroup p33a-pral-i2c-templates
 * @brief   Default RESET configuration of one I2C instance SFRs
 *
 * @details
 *  Default configuration of the I2C port SFRs with all its registers 
 *  being reset to their default state when the device comes out of RESET.
 *  Programmers can use this template to reset (dispose) a previously used
 *  I2C port when it's not used anymore or to secure a known startup
 *  condition before writing individual configurations to its SFRs.
 * 
 ********************************************************************************/
static const P33A_I2C_INSTANCE_t i2cConfigClear = 
{
    .I2CxCON1.value   = 0x00000000,   // [31:26]=UI, SMBEN[25:24]=0, [23]=UI, PCIE=0, SCIE=0, BOEN=0, SDAHT=0, SBCDE=0, AHEN=0, DHEN=0, ON=0, [14]=UI, I2CSIDL=0, SCLREL=0, STRICT=0, A10M=0, DISSLW=0, [8]=UI, GCEN=0, STREN=0, ACKDT=0, ACKEN=0, RCEN=0, PEN=0, RSEN=0, SEN=0
    .I2CxSTAT1.value  = 0x00000000,   // [31:16]=UI, ACKSTAT=0, TRSTAT=0, ACKTIM=0, [12:11]=UI, BCL=0, GCSTAT=0, ADD10=0, IWCOL=0, 12COV=0, D/A=0, P=0, S=0, R/W=0, RBF=0, TBF=0
    .I2CxADD.value    = 0x00000000,   // [31:10]=UI, ADD[9:0]=0
    .I2CxMSK.value    = 0x00000000,   // [31:10]=UI, MSK[9:0]=0
    .I2CxHBRG.value   = 0x00000000,   // [31:24]=UI, I2CXHBRG[23:0]=0
    .I2CxTRN.value    = 0x00000000,   // [31:8]=UI, I2CXTXDATA[7:0]=0
    .I2CxRCV.value    = 0x00000000,   // [31:8]=UI, I2CRXDATA[7:0]=0
    .I2CxCON2.value   = 0x00000000,   // AMODE[31:30]=0, PECC[29:28]=0, BSCLTE=0, HBCTE=0, CBCTE=0, EPSZE=0, ACKC[23:22]=0, HNACKIGN=0, EOPSC[20:19]=0, ND/A=0, SMEN=0, BITE=0, PSZ[15:0]=0
    .I2CxLBRG.value   = 0x00000000,   // [31:24]=UI, I2CXLBRG[23:0]=0
    .I2CxINTC.value   = 0x00000000,   // I2CEIE=0, [30]=UI, CBCLIE=0, HPCIE=0, HSCIE=0, HBCLIE=0, EOPIE=0, [24]=UI, BSCLTIE=0, HBCTIE=0, CBCTIE=0, BITIE=0, FRMEIE=0, NACKIE=0, [17]=0, CRCIE=0, BCLDIE=0, HSBCLIE=0, HSTIE=0, CLTIE=0, HACKSIE=0, CADDRIE=0, [9:8]=UI, RXIE=0, TXIE=0, [5]=UI, CDRXIE=0, CDTXIE=0, [2]=UI, HDTXIE=0, HDRXIE=0
    .I2CxSTAT2.value  = 0x00000000,   // SSPND=0, CLTACT=0, HSTACT=0, [28:26]=UI, HSBCL=0, EOP=0, BSCLTO=0, HBCLTO=0, CBCLTO=0, BITO=0, FRME=0, NACKE=0, [17]=UI, CRC=0, STOPE=0, STARTE=0, HSTIF=0, CLTIF=0, ERR=0, [10:4]=UI, SCLCNT[3:0]=0
    .I2CxPEC.value    = 0x00000000,   // [31:16]=UI, CCRC[15:8]=0, RCRC[7:0]=0
    .I2CxBTO.value    = 0x00000000,   // BTOCLSEL=0, [30:24]=UI, BSCLTOTMR[23:0]=0
    .I2CxHBCTO.value  = 0x00000000,   // [31:24]=UI, HBCTOTMR[23:0]=0
    .I2CxCBCTO.value  = 0x00000000,   // [31:24]=UI, CBCTOTMR[23:0]=0
    .I2CxBITO.value   = 0x00000000,   // [31:24]=UI, BITOTMR[23:0]=0
    .I2CxSDASUT.value = 0x00000000,   // SDASUTEN-0, [30:16]=UI, SDASUT[15:0]=0
};

/* ============================================================================== */
/* ============================================================================== */
/* ============================================================================== */

/*********************************************************************************
 * @ingroup p33a-pral-i2c-properties
 * @brief   Gets the number of available peripheral instances
 * @details
 *  This variable is used to determine the number of available instances of the
 *  peripheral by returning the number of array elements of the instance handle
 *  list.
 * 
 **********************************************************************************/
static const uint32_t p33_i2cInstances = (sizeof(p33_i2cInstance_Handles)/sizeof(p33_i2cInstance_Handles[0]));
    
/*********************************************************************************
 * @ingroup p33a-pral-i2c-methods
 * @brief   Enables power to an I2C peripheral instance
 * @param   i2cInstance Instance of the I2C module of type unsigned integer (e.g. 1=I2C1, 2=I2C2, etc.)
 * @return  0 = failure, turning on power to I2C peripheral instance was not successful
 * @return  1 = success, turning on power to I2C peripheral instance was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  on the power supply to the given I2C peripheral instance.
 *
 * @note
 *  When power to the peripheral is turned on, all registers are reset
 *  to their default values, requiring the peripheral to be reconfigured
 *  in user code.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_i2cInstance_PowerOn(uint32_t i2cInstance)    
{
    int retval = 1U;
        
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
    switch (i2cInstance)
    { 
        #ifdef _I2C1MD
        case 1: _I2C1MD = 0; break; // Enable power to I2C1 peripheral
        #endif
        #ifdef _I2C2MD
        case 2: _I2C2MD = 0; break; // Enable power to I2C2 peripheral
        #endif
        #ifdef _I2C3MD
        case 3: _I2C3MD = 0; break; // Enable power to I2C3 peripheral
        #endif
       
        default: retval=0; break;
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-i2c-methods
 * @brief   Disables power to an I2C peripheral instance
 * @param   i2cInstance Instance of the I2C module of type unsigned integer (e.g. 1=I2C1, 2=I2C2, etc.)
 * @return  0 = failure, turning off power to I2C peripheral instance was not successful
 * @return  1 = success, turning off power to I2C peripheral instance was successful
 * @details
 *  Peripheral Module Disable (PMD) registers allow to cut power to 
 *  unused peripherals to reduce power consumption. This routine turns
 *  the power supply to the given I2C peripheral instance off.
 *
 * @note
 *  When power to the peripheral is turned off, all registers get inaccessible
 *  and all read or write operations will fail.
 *
 * @see @ref p33a-pral-pmd
 * 
 **********************************************************************************/
static inline int p33_i2cInstance_PowerOff(uint32_t i2cInstance)    
{
    int retval = 1U;
        
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 0; // Unlock PMD registers
    #endif
     switch (i2cInstance)
    { 
        #ifdef _I2C1MD
        case 1: _I2C1MD = 1; break; // Enable power to I2C1 peripheral
        #endif
        #ifdef _I2C2MD
        case 2: _I2C2MD = 1; break; // Enable power to I2C2 peripheral
        #endif
        #ifdef _I2C3MD
        case 3: _I2C3MD = 1; break; // Enable power to I2C3 peripheral
        #endif
       
        default: retval=0; break;
    }
    #ifdef PMDCON
    PMDCONbits.PMDLOCK = 1; // Lock PMD registers
    #endif

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-i2c-methods
 * @brief   Enables a given I2C peripheral instance
 * @param   i2cInstance Instance of the I2C module of type unsigned integer (e.g. 1=I2C1, 2=I2C2, etc.)
 * @return  0 = failure, enabling I2C module was not successful
 * @return  1 = success, enabling I2C module was successful
 * 
 * @details
 *  This function enables the peripheral of desired I2C instance.
 * 
 *********************************************************************************/
static inline int p33_i2cInstance_Enable(uint32_t i2cInstance) 
{
    int retval = 1U;
    volatile P33A_I2C_INSTANCE_t* i2c;   
    
    // Check if addressed instance is within valid range
    if (p33_i2cInstance_Exists(i2cInstance))
    {
        // Set pointer to memory address of desired I2C instance
        i2c = p33_i2cInstance_GetHandle(i2cInstance);
        i2c->I2CxCON1.bits.ON = 1; // I2C module is enabled
        
         // Verifying configuration process
         retval &= (bool)(i2c->I2CxCON1.bits.ON == 1);
    }
    else { retval = 0; } // Return error code when addressed instance is out-of-range

    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-i2c-methods
 * @brief   Disables a given I2C peripheral instance
 * @param   i2cInstance Instance of the I2C module of type unsigned integer (e.g. 1=I2C1, 2=I2C2, etc.)
 * @return  0 = failure, disabling I2C module was not successful
 * @return  1 = success, disabling I2C module was successful
 * 
 * @details
 *  This function disables the peripheral of desired I2C instance. 
 * 
 *********************************************************************************/
static inline int p33_i2cInstance_Disable(uint32_t i2cInstance)
{
    int retval = 1U;
    volatile P33A_I2C_INSTANCE_t* i2c;    
    
    // Check if addressed instance is within valid range
    if (p33_i2cInstance_Exists(i2cInstance))
    {
        // Set pointer to memory address of desired I2C instance
        i2c = p33_i2cInstance_GetHandle(i2cInstance);
        i2c->I2CxCON1.bits.ON = 0;  // I2C module is disabled
        
         // Verifying configuration process
         retval &= (bool)(i2c->I2CxCON1.bits.ON == 0);
    }
    else { retval = 0; } // Return error code when addressed instance is out-of-range


    return(retval);
}

/*********************************************************************************
 * @ingroup p33a-pral-i2c-methods
 * @brief   Read the current configuration from the I2C module registers
 * @param   i2cInstance Instance of the I2C module of type unsigned integer (e.g. 1=I2C1, 2=I2C2, etc.)
 * @return  Generic I2C port Special Function Register set of type struct P33A_I2C_INSTANCE_t
 * 
 * @details
 *  This function copies the contents of all I2C ports registers of the 
 *  specified generator instance (e.g. I2C2) to a user variable of type 
 *  P33A_I2C_INSTANCE_t. This 'virtual' I2C configuration can then, for  
 *  example, be analyzed and/or modified in user code and applied to another 
 *  I2C port using function p33_i2cInstance_SetConfig(...). 
 * 
 *********************************************************************************/
static inline P33A_I2C_INSTANCE_t p33_i2cInstance_GetConfig(uint32_t i2cInstance)
{
    volatile P33A_I2C_INSTANCE_t* i2c;    

    // Check if addressed instance is within valid range
	if (p33_i2cInstance_Exists(i2cInstance))
	{
        // Set pointer to memory address of desired I2C instance
        i2c = p33_i2cInstance_GetHandle(i2cInstance);

        return(*i2c);
    }
    else { return(i2cConfigClear); } // Return clear config when addressed instance is out-of-range
}

/*********************************************************************************
 * @ingroup p33a-pral-i2c-methods
 * @brief   Writes a user-defined configuration to the I2C module registers
 * @param   i2cInstance Instance of the I2C port of type unsigned integer (e.g. 1=I2C1, 2=I2C2, etc.)
 * @param   i2cConfig   Generic I2C port Special Function Register set of type P33A_I2C_INSTANCE_t
 * @return  0 = failure, writing to I2C module registers was not successful
 * @return  1 = success, writing to I2C module registers was successful
 * 
 * @details
 *  This function writes a user-defined I2C port configuration of type 
 *  P33A_I2C_INSTANCE_t to the given I2C port peripheral instance (e.g. I2C2). 
 * 
 *********************************************************************************/
static inline int p33_i2cInstance_SetConfig(uint32_t i2cInstance, P33A_I2C_INSTANCE_t i2cConfig)
{
    int retval = 1U;
    volatile P33A_I2C_INSTANCE_t* i2c;    
    
    // Check if addressed instance is within valid range
	if (p33_i2cInstance_Exists(i2cInstance))
	{
        // Set pointer to memory address of desired I2C instance
        i2c = p33_i2cInstance_GetHandle(i2cInstance);
        *i2c = i2cConfig;
        
        // Verifying configuration process
        retval &= (bool)(i2c->I2CxCON1.value == i2cConfig.I2CxCON1.value);
    }
    else { retval = 0; } // Return error code when addressed instance is out-of-range
    
    return(retval);
}

#endif /* End of P33A_I2C_SFR_INTERFACE_H */

// __________________________
// end of file
