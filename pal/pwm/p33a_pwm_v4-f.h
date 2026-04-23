/* 
 * @file    p33a_pwm_v4-f.h
 * @author  M91406
 * @date    February 14, 2026, 4:14 PM
 */

#ifndef P33A_PWM_FEP_V4_F_H
#define	P33A_PWM_FEP_V4_F_H

#include "../../core/p33a_devices.h" // include dsPIC33A device family abstraction declarations

#ifdef  __P33A_PWM_V4

#include "p33a_pwm-f.h"

/***********************************************************************************
 * @ingroup p33a-pral-pwm-instance-constants
 * @brief   Enumeration of PWM Generator Programmable Control Input Sources (PGxyPCIL.PSS)
 ***********************************************************************************/
enum PGxPCI_SOURCES_e {
    
    PGxPCI_PSS_CLC1    = 0b11111, ///< CLC1 
    // PGxPCI_PSS_RESERVED4 = 0b11110, ///< Reserved
    PGxPCI_PSS_CMP3    = 0b11101, ///< Comparator 3 output
    PGxPCI_PSS_CMP2    = 0b11100, ///< Comparator 2 output
    PGxPCI_PSS_CMP1    = 0b11011, ///< Comparator 1 output
    PGxPCI_PSS_PWMEVD  = 0b11010, ///< PWM Event D
    PGxPCI_PSS_PWMEVC  = 0b11001, ///< PWM Event C
    PGxPCI_PSS_PWMEVB  = 0b11000, ///< PWM Event B
    PGxPCI_PSS_PWMEVA  = 0b10111, ///< PWM Event A
    PGxPCI_PSS_PCI22   = 0b10110, ///< Device pin, PCI[22]
    PGxPCI_PSS_PCI21   = 0b10101, ///< Device pin, PCI[21]
    PGxPCI_PSS_PCI20   = 0b10100, ///< Device pin, PCI[20]
    PGxPCI_PSS_PCI19   = 0b10011, ///< Device pin, PCI[19]
    PGxPCI_PSS_PCI18R  = 0b10010, ///< RPn input, PCI18R
    PGxPCI_PSS_PCI17R  = 0b10001, ///< RPn input, PCI17R
    PGxPCI_PSS_PCI16R  = 0b10000, ///< RPn input, PCI16R
    PGxPCI_PSS_PCI15R  = 0b01111, ///< RPn input, PCI15R 
    PGxPCI_PSS_PCI14R  = 0b01110, ///< RPn input, PCI14R 
    PGxPCI_PSS_PCI13R  = 0b01101, ///< RPn input, PCI13R 
    PGxPCI_PSS_PCI12R  = 0b01100, ///< RPn input, PCI12R 
    PGxPCI_PSS_PCI11R  = 0b01011, ///< RPn input, PCI11R 
    PGxPCI_PSS_PCI10R  = 0b01010, ///< RPn input, PCI10R
    PGxPCI_PSS_PCI9R   = 0b01001, ///< RPn input, PCI9R 
    PGxPCI_PSS_PCI8R   = 0b01000, ///< RPn input, PCI8R 
    // PGxPCI_PSS_RESERVED3 = 0b00111, ///< Reserved
    // PGxPCI_PSS_RESERVED2 = 0b00110, ///< Reserved
    // PGxPCI_PSS_RESERVED1 = 0b00101, ///< Reserved
    // PGxPCI_PSS_RESERVED0 = 0b00100, ///< Reserved
    PGxPCI_PSS_CTRGB       = 0b00011, ///< Internally connected to Combo Trigger B
    PGxPCI_PSS_CTRGA       = 0b00010, ///< Internally connected to Combo Trigger A
    PGxPCI_PSS_PWMPCIMUX   = 0b00001, ///< Internally connected to the output of PWMPCI[2:0] MUX
    PGxPCI_PSS_NONE        = 0b00000  ///< Tied to ?0?
};
typedef enum PGxPCI_SOURCES_e PGxPCI_SOURCES_t;

/***********************************************************************************
 * @ingroup p33a-pral-pwm-instance-constants
 * @brief   Enumeration of PWM Generator Programmable Control Input Sources (PGxyPCIL.PSS)
 ***********************************************************************************/
enum PWMPCIMUX_SELECT_e {
    
    PWMPCI_PG8 = 0b111, ///< PWM Generator #8 output is made available to PCI logic
    PWMPCI_PG7 = 0b110, ///< PWM Generator #7 output is made available to PCI logic
    PWMPCI_PG6 = 0b101, ///< PWM Generator #6 output is made available to PCI logic
    PWMPCI_PG5 = 0b100, ///< PWM Generator #5 output is made available to PCI logic
    PWMPCI_PG4 = 0b011, ///< PWM Generator #4 output is made available to PCI logic
    PWMPCI_PG3 = 0b010, ///< PWM Generator #3 output is made available to PCI logic
    PWMPCI_PG2 = 0b001, ///< PWM Generator #2 output is made available to PCI logic
    PWMPCI_PG1 = 0b000  ///< PWM Generator #1 output is made available to PCI logic
};
typedef enum PWMPCIMUX_SELECT_e PWMPCIMUX_SELECT_t;


/* ========================================================================== */
/* PGxSTAT: PWM Generator x Status Register Macros                            */
/* ========================================================================== */
/* declared in shared flag header file */

/* ========================================================================== */
/* PGxIOCON1: PWM Generator x I/O Control Register 1 Macros                   */
/* ========================================================================== */
#define PGxIOCON_PMOD_MASK                      0x00000030U ///< Mask for PMOD bits
#define PGxIOCON_PMOD_POS                       4U          ///< Position for PMOD bits
#define PGxIOCON_PMOD_COMPLEMENTARY             0b00        ///< PWM Generator outputs operate in Complementary mode.
#define PGxIOCON_PMOD_INDEPENDENT               0b01        ///< PWM Generator outputs operate in Independent Output mode.
#define PGxIOCON_PMOD_PUSH_PULL                 0b10        ///< PWM Generator outputs operate in Push-Pull mode.
#define REG_PGxIOCON_PMOD_COMPLEMENTARY         0x00000000U ///< Register-wide: PWM Generator outputs operate in Complementary mode.
#define REG_PGxIOCON_PMOD_INDEPENDENT           0x00000010U ///< Register-wide: PWM Generator outputs operate in Independent Output mode.
#define REG_PGxIOCON_PMOD_PUSH_PULL             0x00000020U ///< Register-wide: PWM Generator outputs operate in Push-Pull mode.

#define PGxIOCON_PENHL_MASK                     0x0000000CU ///< Helper bit mask for simultaneously enabling/disablng PWM outputs via PWM Output Enable
#define PGxIOCON_OVRENHL_MASK                   0x00300000U ///< Helper bit mask for simultaneously enabling/disablng PWM outputs via Override State

/* ========================================================================== */
/* PGxIOCON2: PWM Generator x I/O Control Register 2 Macros                   */
/* ========================================================================== */

/* ========================================================================== */
/* PGxEVT1: PWM Generator x Event Register 1 Macros                           */
/* ========================================================================== */

/* ========================================================================== */
/* PGxEVT2: PWM Generator x Event Register 2 Macros                           */
/* ========================================================================== */


#endif  /* __P33A_PWM_V4 */
#endif	/* P33A_PWM_FEP_V4_F_H */

// ______________________________
// end of file
