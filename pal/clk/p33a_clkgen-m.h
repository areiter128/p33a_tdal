/* 
 * @file    p33a_clkgen-m.h
 * @author  M91406
 * @date    February 16, 2026, 7:42 PM
 */

#ifndef P33A_CLKGEN_M_H
#define	P33A_CLKGEN_M_H

#include <stdbool.h>
#include "p33a_clkgen-i.h"
#include "p33a_clkgen-t.h"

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

#endif	/* P33A_CLKGEN_M_H */

// ______________________________
// end of file
