/* 
 * @file   p33a_pwm-a.h
 * @author M91406
 *
 * @date    February 16, 2026, 11:40 AM
 */

#ifndef P33A_PWM_M_H
#define	P33A_PWM_M_H

#include <stdbool.h>
#include "p33a_pwm-i.h"
#include "p33a_pwm-t.h"

/*********************************************************************************
 * @ingroup p33a-pral-pwm-module-methods
 * @brief   Gets pointer to PWM module SFR set
 * @return  PWM_t*: Pointer to PWM module base register data object 
 *  
 * @details
 *  This macro returns a pointer to the PWM module base register set.
 *  This pointer can be used to directly read from/write to the PWM 
 *  Module base registers.
 * 
 *********************************************************************************/
#define p33_PwmModule_GetHandle() (volatile PWM_t*)&PCLKCON ///< Captures memory address of first PWM module register 


/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-constants
 * @brief   Gets PWM generator instance Special Function Register set address offset
 * @return  Memory address offset between PWM generator instances in number of bytes
 *  
 * @details
 *  This macro returns the address offset between PWM generator instances Special 
 *  Function Register (SFR) sets allowing to calculate the relative distance between 
 *  SFR addresses of two different PWM generators.
 * 
 *********************************************************************************/
#define P33A_PWMGEN_SFR_OFFSET  ((uint32_t)&PG2CON - (uint32_t)&PG1CON)

/*********************************************************************************
* @ingroup p33a-pral-pwm-instance-properties
* @brief   Gets the number of available peripheral instances
* @details
*  This variable is used to determine the number of available instances of the
*  peripheral by returning the number of array elements of the instance handle
*  list.
**********************************************************************************/
static const uint32_t p33_PgInstances  = (sizeof(p33_PgInstance_Handles)/sizeof(p33_PgInstance_Handles[0]));
static const uint32_t p33_ApgInstances = (sizeof(p33_ApgInstance_Handles)/sizeof(p33_ApgInstance_Handles[0]));

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Gets a pointer to the start address of a PWM generator SFR block
 * @param   pInstance: Instance of the PWM generator of type unsigned integer (e.g. 1=PG1, 2=PG2, etc.)
 * @return  Pointer address to PWM generator instance of type P33A_PWM_INSTANCE_t specified by parameter pgInstance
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
 *  Please use @ref p33_PgInstance_Exists() to validate the given peripheral 
 *  instance parameter before using the the returned memory address.
 * 
 * @see
 *  p33_PgInstance_Exists()
 * 
 *********************************************************************************/
#define p33_PgInstance_GetHandle(pInstance)  (volatile PG_t*)p33_PgInstance_Handles[(pInstance-1)]
#define p33_ApgInstance_GetHandle(pInstance) (volatile PG_t*)p33_APwmInstance_Handles[(pInstance-1)]

/*********************************************************************************
 * @ingroup p33a-pral-pwm-instance-methods
 * @brief   Checks if the peripheral instance specified by pInstance exists or not
 * @param   pInstance: Index of the peripheral instance of type unsigned integer
 * @return  true:  requested peripheral instance index does exist 
 * @return  false: requested peripheral instance index does not exist 
 *  
 * @details
 *  This function provides a guarding condition test to verify if a specific 
 *  peripheral instance exists before accessing it. 
 *********************************************************************************/
#define p33_PgInstance_Exists(pInstance)  (bool)(((0 < pInstance) && (pInstance <= p33_PgInstances)) ? true : false)
#define p33_ApgInstance_Exists(pInstance) (bool)(((0 < pInstance) && (pInstance <= p33_ApgInstances)) ? true : false)

#endif	/* P33A_PWM_A_H */

// ______________________________
// end of file
