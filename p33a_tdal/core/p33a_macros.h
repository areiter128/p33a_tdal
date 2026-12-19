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
 * @file    p33_macros.h
 * @brief   Header files providing inline assembly macros for basic CPU instructions
 * @author  M91406
 */

// This is a guard condition so that contents of this file are not included
// more than once.  
#ifndef P33A_CPU_MACROS_H
#define	P33A_CPU_MACROS_H

#include <xc.h> // include processor files - each processor file is guarded.  

#define WDT_RESET()     asm volatile ("CRLWDT\n\t")
#define PWRSAV_IDLE()   asm volatile ("PWRSAV #1\n\t")
#define PWRSAV_SLEEP()  asm volatile ("PWRSAV #0\n\t")
#define CPU_RESET()     asm volatile ("RESET\n\t")

/**********************************************************************************
 * @brief   Swaps the current working register set
 * @param   x: Index of new Working Register Set (Target) of type unsigned integer
 * @return  Index of previous Working Register Set (Origin) of type unsigned integer
 **********************************************************************************/
#define AltWRegSwap(x) __extension__ ({ \
    volatile uint32_t __x = (x), __v; \
    __asm__ ("ctxtswp %1;\n\t" : "=d" (__v) : "d" (__x)); __v; \
})    

/**********************************************************************************
 * @brief: Swaps high and low byte of a 16 bit value
 * @param  x: Value to be swapped
 * @return 16-bit value of swapped byte order
 **********************************************************************************/
#define SwapWordBytes(x) __extension__ ({ \
    volatile uint16_t __x = (x), __v; \
    __asm__ ("swap %0;\n\t" : "=d" (__v) : "d" (__x)); __v; \
})    

/**********************************************************************************
 * @brief: Reverses the bit order of a 8-bit value
 * @param  x: Value to be reversed
 * @return 8-bit value in reverse bit order
 **********************************************************************************/
#define ReverseBitOrder8b(x) __extension__ ({ \
    volatile uint8_t __x = (x), __v; \
    __asm__ volatile ( \
        "0: do #7, 1f\n\t" \
           "sl %1, %1\n\t" \
        "1: rrc %0, %0\n\t" \
        : "=d" (__v), \
          "+d" (__x)); \
        __v; \
})

/**********************************************************************************
 * @brief: Reverses the bit order of a 16-bit value
 * @param  x: Value to be reversed
 * @return 16-bit value in reverse bit order
 **********************************************************************************/
#define ReverseBitOrder16b(x) __extension__ ({ \
    volatile uint16_t __x = (x), __v; \
    __asm__ volatile ( \
        "0: do #15, 1f\n\t" \
           "sl %1, %1\n\t" \
        "1: rrc %0, %0\n\t" \
        : "=d" (__v), \
          "+d" (__x)); \
        __v; \
})

/**********************************************************************************
 * @brief: Reverses the bit order of a 32-bit value
 * @param  x: Value to be reversed
 * @return 32-bit value in reverse bit order
 **********************************************************************************/
#define ReverseBitOrder32b(x) __extension__ ({ \
    volatile uint32_t __x = (x), __v; \
    __asm__ volatile ( \
        "0: do #31, 1f\n\t" \
           "sl %1, %1\n\t" \
        "1: rrc %0, %0\n\t" \
        : "=d" (__v), \
          "+d" (__x)); \
        __v; \
})

/**********************************************************************************
 * @brief: Clamps a 32-bit integer value to given minimum and maximum values
 * @param  val: Value to be clamped
 * @param  max: Maximum clamping limit
 * @param  min: Minimum clamping limit
 * @return 32-bit value. I the original number exceeded the given minimum and maximum limits, the clamped value is returned
 **********************************************************************************/
static inline int32_t ClampMinMax32(int32_t val, int32_t min, int32_t max)
{
    int32_t result = val;
    int64_t limits = ((int64_t)min << 32) | (uint32_t)max;
    __asm__ volatile (
        "flim.l %1, %0 \n"    // clamp result in place using limits (max in lower reg, min in upper)
        : "+r"(result)       // read-write: val input, clamped output in same register
        : "r"(limits)
    );
    return result;
}

static inline int16_t ClampMinMax16(int16_t val, int16_t min, int16_t max)
{
    int32_t result = val;
    int64_t limits = ((int64_t)min << 32) | (uint32_t)max;
    __asm__ volatile (
        "flim.w %1, %0 \n"    // clamp result in place using limits (max in lower reg, min in upper)
        : "+r"(result)       // read-write: val input, clamped output in same register
        : "r"(limits)
    );
    return result;
}

static inline int8_t ClampMinMax8(int8_t val, int8_t min, int8_t max)
{
    int32_t result = val;
    int64_t limits = ((int64_t)min << 32) | (uint32_t)max;
    __asm__ volatile (
        "flim.b %1, %0 \n"    // clamp result in place using limits (max in lower reg, min in upper)
        : "+r"(result)       // read-write: val input, clamped output in same register
        : "r"(limits)
    );
    return result;
}

#endif	/* P33A_CPU_MACROS_H */

// __________________________
// end of file
