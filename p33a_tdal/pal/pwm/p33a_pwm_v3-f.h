/** 
 * @file    p33a_pwm_v3-f.h
 * @author  M91406
 * @date    February 16, 2026, 12:00 PM
 */

#ifndef P33A_PWM_V3_F_H
#define	P33A_PWM_V3_F_H

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

#ifdef  __P33A_PWM_V3

#include "p33a_pwm-f.h"

/* ========================================================================== */
/* PGxIOCON1: PWM Generator x I/O Control Register 1 Macros                   */
/* ========================================================================== */
#define PGxIOCON_PMOD_MASK                      0x00300000U ///< Mask for PMOD bits
#define PGxIOCON_PMOD_POS                       20U         ///< Position for PMOD bits
#define PGxIOCON_PMOD_COMPLEMENTARY             0b00        ///< PWM Generator outputs operate in Complementary mode.
#define PGxIOCON_PMOD_INDEPENDENT               0b01        ///< PWM Generator outputs operate in Independent Output mode.
#define PGxIOCON_PMOD_PUSH_PULL                 0b10        ///< PWM Generator outputs operate in Push-Pull mode.
#define REG_PGxIOCON_PMOD_COMPLEMENTARY         0x00000000U ///< Register-wide: PWM Generator outputs operate in Complementary mode.
#define REG_PGxIOCON_PMOD_INDEPENDENT           0x00000010U ///< Register-wide: PWM Generator outputs operate in Independent Output mode.
#define REG_PGxIOCON_PMOD_PUSH_PULL             0x00000020U ///< Register-wide: PWM Generator outputs operate in Push-Pull mode.

#define PGxIOCON_PENHL_MASK                     0x000C0000U ///< Helper bit mask for simultaneously enabling/disablng PWM outputs via PWM Output Enable
#define PGxIOCON_OVRENHL_MASK                   0x00003000U ///< Helper bit mask for simultaneously enabling/disablng PWM outputs via Override State

#endif  /*  __P33A_PWM_V3 */
#endif	/* P33A_PWM_V3_F_H */

// ______________________________
// end of file
