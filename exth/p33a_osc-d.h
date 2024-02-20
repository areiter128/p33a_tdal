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
#ifndef P33A_OSCILLATOR_SFR_DECLARATIONS_H
#define P33A_OSCILLATOR_SFR_DECLARATIONS_H

#include <xc.h> // include processor files - each processor file is guarded.  
#include <stdint.h> // include standard integer types header file
#include <stdbool.h> // include standard boolean types header file

#ifndef P33A_OSC_MODULE_s

    /***********************************************************************************
     * @addtogroup  p33a-pral-osc-inheritance
     * @extends     P33A_OSC_MODULE_s 
     * @{
     */

    /** 
     * @brief   User Clock Diagnostics Control Register inherited from device header file
     */
    union CLKDIAG_u {
        struct tagOSCCTRLBITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< CLKDIAG: User Clock Diagnostics Control Register

    /** 
     * @brief   System Clock Control Register inherited from device header file
     */
    union OSCCTRL_u {
        struct tagOSCCTRLBITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< OSCCTRL: System Clock Control Register

    /** 
     * @brief   Oscillator Configuration Register inherited from device header file
     */
    union OSCCFG_u {
        struct tagOSCCFGBITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< OSCCFG: Oscillator Configuration Register

    /** 
     * @brief   Reference Clock Fail Status Register inherited from device header file
     */
    union CLKFAIL_u {
        struct tagCLKFAILBITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< CLKFAIL: Reference Clock Fail Status Register

    /** 
     * @brief   Source Clock Selection Fail Status Register inherited from device header file
     */
    union SCSFAIL_u {
        struct tagSCSFAILBITS bits; ///< Register bit-field
        uint32_t value;             ///< 32-bit wide register value
    } __attribute__((packed));      ///< SCSFAIL: Source Clock Selection Fail Status Register

    /** @} */ // end of inheritance declarations **************************************

    typedef union CLKDIAG_u CLKDIAG_t;      ///< CLKDIAG: User Clock Diagnostics Control Register data type
    typedef union OSCCTRL_u OSCCTRL_t;      ///< OSCCTRL: System Clock Control Register data type
    typedef union OSCCFG_u OSCCFG_t;        ///< OSCCFG: Oscillator Configuration Register
    typedef union CLKFAIL_u CLKFAIL_t;      ///< CLKFAIL: Reference Clock Fail Status Register
    typedef union SCSFAIL_u SCSFAIL_t;      ///< SCSFAIL: Source Clock Selection Fail Status Register

    /***********************************************************************************
     * @struct  P33A_OSC_MODULE_s
     * @ingroup p33a-pral-osc-properties
     * @brief   Abstracted set of Special Function Registers of the Oscillator module
     * @details
     *  This structure defines an abstracted set of Special Function Registers of  
     *  the oscillator module. Users can use this abstracted data set of register
     *  values to capture most recent settings from or write new settings to the
     *  configuration registers of the module.
     **********************************************************************************/
    struct P33A_OSC_MODULE_s {

        //CLKDIAG_t CLKDIAG;
        OSCCTRL_t OSCCTRL;      ///< OSCCTRL: System Clock Control Register
        OSCCFG_t  OSCCFG;       ///< OSCCFG: Oscillator Configuration Register
        CLKFAIL_t CLKFAIL;      ///< CLKFAIL: Reference Clock Fail Status Register
        SCSFAIL_t SCSFAIL;      ///< SCSFAIL: Source Clock Selection Fail Status Register

    };

    typedef struct P33A_OSC_MODULE_s P33A_OSC_MODULE_t; ///< Main Oscillator Module Register Set data type
    
    /*********************************************************************************
     * @ingroup p33a-pral-osc-methods
     * @brief   Gets pointer to Oscillator Module SFR set
     * @return  P33A_OSC_MODULE_t Pointer to Oscillator module special function register set object 
     *  
     * @details
     *  This function returns the pointer to the Oscillator configuration  
     *  registers in Special Function Register memory space. This pointer can  
     *  be used to directly write to/read from the Special Function Registers
     *  of the oscillator module configuration.
     *********************************************************************************/
    #define p33_Osc_GetHandle() (volatile P33A_OSC_MODULE_t*)&OSCCTRL
    
#endif /* End of P33A_OSC_MODULE_s */
#endif /* End of P33A_OSCILLATOR_SFR_DECLARATIONS_H */

// __________________________
// end of file
