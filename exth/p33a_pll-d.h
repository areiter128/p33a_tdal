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
 * @file    p33_pll-d.h
 * @see     p33_pll.h
 * @brief   Oscillator PLL register abstraction data type declarations
 * @author  M91406
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_OSCILLATOR_PLL_SFR_DECLARATIONS_H
#define P33A_OSCILLATOR_PLL_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer types header file
#include <stdbool.h> // include standard boolean types header file

#include "p33a_pll-f.h" // Include cPLL peripheral abstraction driver flags header file

#ifndef PLL_s

    // Determine number of available DAC instances on the selected device
    #if defined (PLL2CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_PllInstance_Handles[]={ 
		&PLL1CON, &PLL2CON
	};
    #elif defined (PLL1CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_PllInstance_Handles[]={ 
		&PLL1CON
	};
    #else
	// Array of pointers to first register of PLL instances on this device
    #pragma message "no PLL configuration registers have been found"
	//static volatile uint32_t* p33_PllInstance_Handles[0]={ };
    #endif

    /***********************************************************************************
     * @addtogroup  p33a-pral-pll-inheritance
     * @extends     P33A_OSC_MODULE_s 
     * @{
     */
    
    /** 
     * @brief   PLL Instance Control Register inherited from device header file
     */
    union PLLxCON_u {
        struct tagPLL1CONBITS bits; ///< Register bit-field inherited from the first instance of a instance group
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PLLxCON: PLL Control Register

    /** 
     * @brief   PLL Divider Instance Register inherited from device header file
     */
    union PLLxDIV_u {
        struct tagPLL1DIVBITS bits; ///< Register bit-field inherited from the first instance of a instance group
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< PLLxDIV: PLL Divider Register

    /** 
     * @brief   PLL VCO Divider Register inherited from device header file
     */
    union VCOxDIV_u {
        struct tagVCO1DIVBITS bits; ///< Register bit-field inherited from the first instance of a instance group
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< VCOxDIV: PLL VCO Divider Register

    /** @} */ // end of inheritance declarations **************************************

    typedef union PLLxCON_u PLLxCON_t;      ///< PLLxCON: PLL Control Register
    typedef union PLLxDIV_u PLLxDIV_t;      ///< PLLxDIV: PLL Divider Register
    typedef union VCOxDIV_u VCOxDIV_t;      ///< VCOxDIV: PLL VCO Divider Register
    
    /** 
     * @brief   PLL Instance Register grouping
     */
    struct PLL_s {
        PLLxCON_t PLLCON;           ///< PLLxCON: PLLxCON: PLL Control Register
        PLLxDIV_t PLLDIV;           ///< PLLxDIV: PLL Divider Register
        VCOxDIV_t VCODIV;           ///< VCOxDIV: PLL VCO Divider Register
    } __attribute__((aligned));     ///< PLL: PLL Instance Register Group
    typedef struct PLL_s PLL_t;     ///< PLLx: PLL Instance Register Group data type

    /*********************************************************************************
    * @ingroup p33a-pral-pll-instance-properties
    * @brief   Gets the number of available peripheral instances
    * @details
    *  This variable is used to determine the number of available instances of the
    *  peripheral by returning the number of array elements of the instance handle
    *  list.
    **********************************************************************************/
    static const uint32_t p33_PllInstances = (sizeof(p33_PllInstance_Handles)/sizeof(p33_PllInstance_Handles[0]));
    
    /*********************************************************************************
     * @ingroup p33a-pral-pll-methods
     * @brief   Gets pointer to Oscillator PLL instance SFR set
     * @return  PLL_t Pointer to Oscillator PLL instance special function register set object 
     *  
     * @details
     *  This function returns the pointer to a Oscillator PLL instance configuration  
     *  registers in Special Function Register memory space. This pointer can  
     *  be used to directly write to/read from the Special Function Registers
     *  of the oscillator module configuration.
     *********************************************************************************/
    #define p33_PllInstance_GetHandle(pInstance) (volatile PLL_t*)p33_PllInstance_Handles[(uint32_t)(pInstance-1)]

    /*********************************************************************************
     * @ingroup p33a-pral-pll-instance-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  true:  requested peripheral instance index does exist 
     * @return  false: requested peripheral instance index does not exist 
     *  
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *********************************************************************************/
    #define p33_PllInstance_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_PllInstances)) ? true : false)
    
#endif /* End of P33A_OSC_MODULE_s */
#endif /* End of P33A_OSCILLATOR_PLL_SFR_DECLARATIONS_H */

// __________________________
// end of file
