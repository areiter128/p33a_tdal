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
 * @file    p33_osc-d.h
 * @see     p33_osc.h
 * @brief   Oscillator register abstraction data type declarations
 * @author  M91406
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_OSCILLATOR_CLOCKGEN_SFR_DECLARATIONS_H
#define P33A_OSCILLATOR_CLOCKGEN_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer types header file
#include <stdbool.h> // include standard boolean types header file

#include "p33a_clkgen-f.h" // Include clock generator peripheral abstraction driver flags header file

#ifndef P33A_OSC_MODULE_s

    // Determine number of available DAC instances on the selected device
    #if defined (CLK16CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
        &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON, &CLK13CON, &CLK14CON, &CLK15CON, &CLK16CON
	};
    #elif defined (CLK15CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
        &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON, &CLK13CON, &CLK14CON, &CLK15CON
	};
    #elif defined (CLK14CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
        &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON, &CLK13CON, &CLK14CON
	};
    #elif defined (CLK13CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
        &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON, &CLK13CON
	};
    #elif defined (CLK12CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
        &CLK9CON, &CLK10CON, &CLK11CON, &CLK12CON
	};
    #elif defined (CLK11CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
        &CLK9CON, &CLK10CON, &CLK11CON
	};
    #elif defined (CLK10CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
        &CLK9CON, &CLK10CON
	};
    #elif defined (CLK9CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON,
        &CLK9CON
	};
    #elif defined (CLK8CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON, &CLK8CON
	};
    #elif defined (CLK7CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON, &CLK7CON
	};
    #elif defined (CLK6CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON, &CLK6CON
	};
    #elif defined (CLK5CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON, &CLK5CON
	};
    #elif defined (CLK4CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON, &CLK4CON
	};
    #elif defined (CLK3CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON, &CLK3CON
	};
    #elif defined (CLK2CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON, &CLK2CON
	};
    #elif defined (CLK1CON)
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[]={ 
		&CLK1CON
	};
    #else
	// Array of pointers to first register of PLL instances on this device
	static volatile uint32_t* p33_ClkGenInstance_Handles[0]={ };
    #endif

    /***********************************************************************************
     * @addtogroup  p33a-pral-clkgen-inheritance
     * @extends     CLKxGEN_s 
     * @{
     */
    /** 
     * @brief   Clock Generator Instance Control Register inherited from device header file
     */
    union CLKxCON_u {
        struct tagCLK1CONBITS bits; ///< Register bit-field from the first instance of a instance group
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< CLKxCON: Clock Generator Control Register

    /** 
     * @brief   Clock Generator Divider Instance Register inherited from device header file
     */
    union CLKxDIV_u {
        struct tagCLK1DIVBITS bits; ///< Register bit-field inherited from the first instance of a instance group
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< CLKxDIV: Clock Generator Divider Register

    /** @} */ // end of inheritance declarations **************************************

    typedef union CLKxCON_u CLKxCON_t;      ///< CLKxCON: Clock Generator Control Register
    typedef union CLKxDIV_u CLKxDIV_t;      ///< CLKxDIV: Clock Generator Divider Register

    /** 
     * @brief   Clock Generator Instance Register grouping
     */
    struct CLKxGEN_s {
        CLKxCON_t CLKCON;                   ///< CLKxCON: Clock Generator Control Register
        CLKxDIV_t CLKDIV;                   ///< CLKxDIV: Clock Generator Divider Register
    } __attribute__((aligned));             ///< CLKxGEN: Clock Generator Instance Register Group
    typedef struct CLKxGEN_s CLKxGEN_t;     ///< CLKxGEN: Clock Generator Instance Register Group data type
    
    /*********************************************************************************
    * @ingroup p33a-pral-clkgen-instance-properties
    * @brief   Gets the number of available peripheral instances
    * @details
    *  This variable is used to determine the number of available instances of the
    *  peripheral by returning the number of array elements of the instance handle
    *  list.
    **********************************************************************************/
    static const uint32_t p33_ClkGenInstances = (sizeof(p33_ClkGenInstance_Handles)/sizeof(p33_ClkGenInstance_Handles[0]));
    
    /*********************************************************************************
     * @ingroup p33a-pral-clkgen-methods
     * @brief   Gets pointer to Clock Generator Instance SFR set
     * @param   Parameter pInstance enumerates clock generators in the range from 1 to n. 
     * @return  CLKxGEN_t Pointer to clock generator instance special function register set object 
     *  
     * @details
     *  This function returns the pointer to a Clock Generator Instance configuration  
     *  registers in Special Function Register memory space. This pointer can  
     *  be used to directly write to/read from the Special Function Registers
     *  of a given clock generator instance configuration.
     *  
     *********************************************************************************/
    #define p33_ClkGen_GetHandle(pInstance) (volatile CLKxGEN_t*)p33_ClkGenInstance_Handles[(uint32_t)(pInstance-1)]

    /*********************************************************************************
     * @ingroup p33a-pral-clkgen-instance-methods
     * @brief   Checks if the peripheral instance specified by pInstance exists or not
     * @param   pInstance: Index of the peripheral instance of type unsigned integer
     * @return  true:  requested peripheral instance index does exist 
     * @return  false: requested peripheral instance index does not exist 
     *  
     * @details
     *  This function provides a guarding condition test to verify if a specific 
     *  peripheral instance exists before accessing it. 
     *********************************************************************************/
    #define p33_ClkGen_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_ClkGenInstances)) ? true : false)
    
#endif /* End of P33A_OSC_MODULE_s */
#endif /* End of P33A_OSCILLATOR_CLOCKGEN_SFR_DECLARATIONS_H */

// __________________________
// end of file
