/* 
 * @file    core_p33a.h
 * @author  M91406
 * @date    August 1, 2025, 12:45 PM
 */

#ifndef CORE_P33A_H
#define	CORE_P33A_H

#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include "p33a_devices.h" // include device declaration header file

#define __WORD_SIZE     32U
#define __FPU_PRESENT   1U
#define __DSP_PRESENT   1U

#if defined (__GNUC__)
    #define __ASM    __asm  ///< asm keyword for GNU Compiler
    #define __INLINE inline ///< inline keyword for GNU Compiler
#endif


#endif	/* CORE_P33A_H */

// _____________________________________
// end of file

