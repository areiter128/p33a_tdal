/* 
 * @file   p33a_pwm-t.h
 * @author M91406
 *
 * @date    February 16, 2026, 12:17 PM
 */

#ifndef P33A_PWM_T_H
#define	P33A_PWM_T_H

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

#if defined (__P33A_PWM_V4)
    #include "p33a_pwm_v4-d.h"
#elif defined (__P33A_PWM_V3)
    #include "p33a_pwm_v3-d.h"
#endif

typedef struct PWM_s  PWM_t;  ///< PWM MODULE INSTANCE SPECIAL FUNCTION REGISTER SET DATA TYPE
typedef struct PG_s PG_t; ///< PWM GENERATOR INSTANCE SPECIAL FUNCTION REGISTER SET DATA TYPE

#endif	/* P33A_PWM_T_H */

// ______________________________
// end of file
