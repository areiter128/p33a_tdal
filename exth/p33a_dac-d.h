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
 * @file    p33_dac-d.h
 * @see     p33_dac.h
 * @brief   Digital-To-Analog Converter Driver Module peripheral register abstraction data type declarations
 * @author  M91406
 * @details
 * This additional header file contains defines for all required bit-settings of all related 
 * special function registers of a peripheral module and/or instance. 
 * This file is an additional header file on top of the generic device header file.
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_DAC_SFR_DECLARATIONS_H
#define	P33A_DAC_SFR_DECLARATIONS_H

// Include standard header files
#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer data types
#include <stdbool.h> // include standard boolean data types
#include <stddef.h> // include standard definition data types

// Determine number of available DAC instances on the selected device
#if defined (DAC8CON)
	// Array of pointers to first register of DAC instances on this device
	static volatile uint32_t* p33_DacInstance_Handles[8]={ 
		&DAC1CON, &DAC2CON, &DAC3CON, &DAC4CON, 
		&DAC5CON, &DAC6CON, &DAC7CON, &DAC8CON 
	};
#elif defined (DAC7CON)
	// Array of pointers to first register of DAC instances on this device
	static volatile uint32_t* p33_DacInstance_Handles[7]={ 
		&DAC1CON, &DAC2CON, &DAC3CON, &DAC4CON, 
		&DAC5CON, &DAC6CON, &DAC7CON 
	};
#elif defined (DAC6CON)
	// Array of pointers to first register of DAC instances on this device
	static volatile uint32_t* p33_DacInstance_Handles[6]={ 
		&DAC1CON, &DAC2CON, &DAC3CON, &DAC4CON, 
		&DAC5CON, &DAC6CON
	};
#elif defined (DAC5CON)
	// Array of pointers to first register of DAC instances on this device
	static volatile uint32_t* p33_DacInstance_Handles[5]={ 
		&DAC1CON, &DAC2CON, &DAC3CON, &DAC4CON, 
		&DAC5CON
	};
#elif defined (DAC4CON)
	// Array of pointers to first register of DAC instances on this device
	static volatile uint32_t* p33_DacInstance_Handles[4]={ 
		&DAC1CON, &DAC2CON, &DAC3CON, &DAC4CON
	};
#elif defined (DAC3CON)
	// Array of pointers to first register of DAC instances on this device
	static volatile uint32_t* p33_DacInstance_Handles[3]={ 
		&DAC1CON, &DAC2CON, &DAC3CON
	};
#elif defined (DAC2CON)
	// Array of pointers to first register of DAC instances on this device
	static volatile uint32_t* p33_DacInstance_Handles[2]={ 
		&DAC1CON, &DAC2CON
	};
#elif defined (DAC1CON)
	// Array of pointers to first register of DAC instances on this device
	static volatile uint32_t* p33_DacInstance_Handles[1]={ 
		&DAC1CON
	};
#endif

// GENERIC PDM DAC MODULE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_DAC_MODULE_s

    /***********************************************************************************
     * @addtogroup p33a-pral-dac-module-inheritance
     * @extends P33A_DAC_MODULE_s 
     * @{
     */

    /** 
     * @brief   Digital-to-Analog Converter Module Control Register #1 (Low) inherited from device header file
     */
    union DACCTRL1_u {
        volatile struct tagDACCTRL1BITS bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // (DACCTRL1L) DAC CONTROL 1 REGISTER LOW

    /** 
     * @brief   Digital-to-Analog Converter Module Control Register #2 (Low) inherited from device header file
     */
    union DACCTRL2_u {
        volatile struct tagDACCTRL2BITS bits; // Register bit-field
        volatile uint32_t value; // 32-bit wide register value
    } ;    // (DACCTRL2L) DAC CONTROL 2 REGISTER LOW


    /** @} */ // end of inheritance declarations **************************************
    
    typedef union DACCTRL1_u DACCTRL1_t; // (DACCTRL1) DAC CONTROL 1 REGISTER data object
    typedef union DACCTRL2_u DACCTRL2_t; // (DACCTRL2) DAC CONTROL 2 REGISTER data object

    /***********************************************************************************
     * @ingroup p33a-pral-dac-module-properties
     * @struct  P33A_DAC_MODULE_s
     * @typedef P33A_DAC_MODULE_t
     * @brief   Abstracted set of Special Function Registers of a Digital-to-Analog Converter peripheral
     * @details
     *  This structure defines an abstracted set of Special Function Registers of 
     *  Digital-to-Analog Converter peripheral module base registers. Users can use this 
     *  abstracted set of registers to capture register settings from or write generic  
     *  register settings to these peripheral base registers.
     * 
     **********************************************************************************/

    struct P33A_DAC_MODULE_s{

        DACCTRL1_t DACCTRL1;  // (DACCTRL1L) DAC CONTROL 1 REGISTER
        unsigned : 32;          // (reserved)
        DACCTRL2_t DACCTRL2;  // (DACCTRL2L) DAC CONTROL 2 REGISTER
    
    };
    typedef struct P33A_DAC_MODULE_s P33A_DAC_MODULE_t; // PDM DAC MODULE REGISTER SET
    
	/*********************************************************************************
	 * @ingroup p33a-pral-dac-module-methods
	 * @brief   Gets pointer to DAC Module SFR set
	 * @param   (none)
	 * @return  P33A_DAC_MODULE_t*: Pointer or type P33A_DAC_MODULE_t* to start address of DAC module special function register set
	 *  
	 * @details
	 *  This function returns the pointer to a DAC module register set
	 *  Special Function Register memory space. This pointer can be used to 
	 *  directly write to/read from the Special Function Registers of the 
	 *  DAC peripheral module configuration.
	 *********************************************************************************/
	#define p33_DacModule_GetHandle() (P33A_DAC_MODULE_t*)&DACCTRL1
	
#endif

// GENERIC PDM DAC INSTANCE SPECIAL FUNCTION REGISTER SET
#ifndef P33A_DAC_INSTANCE_s    

    /***********************************************************************************
     * @addtogroup p33a-pral-dac-instance-inheritance
     * @extends P33A_DAC_MODULE_s 
     * @{
     */

    /** 
     * @brief   Digital-to-Analog Converter Instance Control Register inherited from device header file
     */
    union DACxCON_u {
        struct tagDAC1CONBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // DACxCON: DACx CONTROL LOW REGISTER

    /** 
     * @brief   Digital-to-Analog Converter Instance Reference Data Register (Low) inherited from device header file
     */
    union DACxDAT_u {
        struct tagDAC1DATBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // DACxDAT: DACx DATA REGISTER

    /** 
     * @brief   Digital-to-Analog Converter Instance Slope Control Register inherited from device header file
     */
    union DACxSLPCON_u {
        struct tagDAC1SLPCONBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed)); // SLPxCON: DACx SLOPE CONTROL LOW REGISTER

    /** 
     * @brief   Digital-to-Analog Converter Instance Slope Data Register inherited from device header file
     */
    union DACxSLPDAT_u {
        struct tagDAC1SLPDATBITS bits; // Register bit-field
        uint32_t value; // 32-bit wide register value
    } __attribute__((packed));  // SLPxDAT: DACx SLOPE DATA REGISTER
    /** @} */ // end of inheritance declarations **************************************

    typedef union DACxCON_u DACxCON_t; // DACxCON: DACx CONTROL REGISTER data object
    typedef union DACxDAT_u DACxDAT_t; // DACxDAT: DACx DATA REGISTER data object
    typedef union DACxSLPCON_u DACxSLPCON_t; // DACxSLPCON: DACx SLOPE CONTROL REGISTER data object
    typedef union DACxSLPDAT_u DACxSLPDAT_t; // DACxSLPDAT: DACx SLOPE DATA REGISTER data object
    
    /***********************************************************************************
     * @ingroup p33a-pral-dac-instance-properties
     * @struct  P33A_DAC_INSTANCE_s
     * @brief   Abstracted set of Special Function Registers of a Digital-to-Analog Converter peripheral instance
     * @details
     *  This structure defines an abstracted set of Special Function Registers of
     *  Digital-to-Analog Converter peripheral instance registers. It provides an 
     *  abstracted set of registers to capture register settings from or write generic  
     *  register settings to this peripheral instance.
     * 
     **********************************************************************************/
    struct P33A_DAC_INSTANCE_s{

        DACxCON_t DACxCON;  ///< DACxCON: DACx CONTROL REGISTER
        DACxDAT_t DACxDAT;  ///< DACxDAT: DACx DATA REGISTER
        DACxSLPCON_t DACxSLPCON;  ///< DACxSLPCON: DACx SLOPE CONTROL REGISTER
        DACxSLPDAT_t DACxSLPDAT;  ///< DACxSLPDAT: DACx SLOPE DATA REGISTER
    };
    typedef struct P33A_DAC_INSTANCE_s P33A_DAC_INSTANCE_t; ///< PDM DAC INSTANCE REGISTER SET

	/*********************************************************************************
	 * @ingroup p33a-pral-dac-instance-methods
	 * @brief   Gets pointer to DAC Instance 'x' SFR set
	 * @param   pInstance: Index of the selected DAC Instance of type unsigned integer (1=DAC1, 2=DAC2, etc.)
	 * @return  P33A_DAC_INSTANCE_t*: Pointer of type P33A_DAC_INSTANCE_t to start address of the selected DAC instance 
	 *  
	 * @details
     *  This function returns the pointer to a peripheral instance register set
     *  in Special Function Register memory space. This pointer can be used to 
     *  directly write to/read from the Special Function Registers of the 
     *  peripheral instance configuration.
     * 
     * @note
     *  To maximize code execution performance, the declared peripheral instance 
     *  index parameter is not validated. Hence, GetHandle could potentially return
     *  an invalid memory address with unclear consequences for the user firmware.
     *  Please use @ref p33_DacInstance_Exists to validate the given peripheral 
     *  instance parameter before using the the returned memory address.
     * 
     * @see
     *  p33_DacInstance_Exists
     * 
     *********************************************************************************/
	#define p33_DacInstance_GetHandle(pInstance) (volatile P33A_DAC_INSTANCE_t*)p33_DacInstance_Handles[(uint32_t)(pInstance-1)]

    /*********************************************************************************
     * @ingroup p33a-pral-dac-instance-methods
     * @brief   Checks if the peripheral instance specified by dmaInstance exists or not
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  true:  requested peripheral instance index does exist 
     * @return  false: requested peripheral instance index does not exist 
     *  
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *********************************************************************************/
    #define p33_DacInstance_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_DacInstances)) ? true : false)

#endif
#endif	/* End of P33A_DAC_SFR_DECLARATIONS_H */

// ______________________________
// end of file
