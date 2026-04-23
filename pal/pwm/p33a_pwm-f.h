/** 
 * @file    p33a_pwm_pwm-f.h
 * @author  M91406
 * @date    February 16, 2026, 12:02 PM
 */

#ifndef P33A_PWM_PWM_F_H
#define	P33A_PWM_PWM_F_H

/* ========================================================================== */
/* PGxCON: PWM Generator x Control Register Macros                            */
/* ========================================================================== */

/* MDCSEL: Master Duty Cycle Register Select bit (Bit 31) */
#define PGxCON_MDCSEL_MASK                      0x80000000U ///< Mask for MDCSEL bit
#define PGxCON_MDCSEL_POS                       31U         ///< Position for MDCSEL bit
#define PGxCON_MDCSEL_PGxDC                     0b0         ///< PWM Generator uses PGxDC register
#define PGxCON_MDCSEL_MDC                       0b1         ///< PWM Generator uses MDC register
#define REG_PGxCON_MDCSEL_PGxDC                 0x00000000U ///< Register-wide: Uses PGxDC register
#define REG_PGxCON_MDCSEL_MDC                   0x80000000U ///< Register-wide: Uses MDC register

/* MPERSEL: Master Period Register Select bit (Bit 30) */
#define PGxCON_MPERSEL_MASK                     0x40000000U ///< Mask for MPERSEL bit
#define PGxCON_MPERSEL_POS                      30U         ///< Position for MPERSEL bit
#define PGxCON_MPERSEL_PGxPER                   0b0         ///< PWM Generator uses PGxPER register
#define PGxCON_MPERSEL_MPER                     0b1         ///< PWM Generator uses MPER register
#define REG_PGxCON_MPERSEL_PGxPER               0x00000000U ///< Register-wide: Uses PGxPER register
#define REG_PGxCON_MPERSEL_MPER                 0x40000000U ///< Register-wide: Uses MPER register

/* MPHSEL: Master Phase Register Select bit (Bit 29) */
#define PGxCON_MPHSEL_MASK                      0x20000000U ///< Mask for MPHSEL bit
#define PGxCON_MPHSEL_POS                       29U         ///< Position for MPHSEL bit
#define PGxCON_MPHSEL_PGxPHASE                  0b0         ///< PWM Generator uses PGxPHASE register
#define PGxCON_MPHSEL_MPHASE                    0b1         ///< PWM Generator uses MPHASE register
#define REG_PGxCON_MPHSEL_PGxPHASE              0x00000000U ///< Register-wide: Uses PGxPHASE register
#define REG_PGxCON_MPHSEL_MPHASE                0x20000000U ///< Register-wide: Uses MPHASE register

/* MSTEN: Master Update Enable bit (Bit 27) */
#define PGxCON_MSTEN_MASK                       0x08000000U ///< Mask for MSTEN bit
#define PGxCON_MSTEN_POS                        27U         ///< Position for MSTEN bit
#define PGxCON_MSTEN_DISABLE                    0b0         ///< Broadcast of UPDREQ and EOC is disabled
#define PGxCON_MSTEN_ENABLE                     0b1         ///< Broadcast of UPDREQ and EOC is enabled
#define REG_PGxCON_MSTEN_DISABLE                0x00000000U ///< Register-wide: Disable Master Update
#define REG_PGxCON_MSTEN_ENABLE                 0x08000000U ///< Register-wide: Enable Master Update

/* UPDMOD: PWM Buffer Update Mode Selection bits (Bits 26-24) */
#define PGxCON_UPDMOD_MASK                      0x07000000U ///< Mask for UPDMOD bits
#define PGxCON_UPDMOD_POS                       24U         ///< Position for UPDMOD bits
#define PGxCON_UPDMOD_SOC                       0b000       ///< Update at start of next PWM cycle (SOC)
#define PGxCON_UPDMOD_IMMEDIATE                 0b001       ///< Update immediately or as soon as possible
#define PGxCON_UPDMOD_CLIENT_SOC                0b010       ///< Update at next SOC upon Host request
#define PGxCON_UPDMOD_CLIENT_IMMEDIATE          0b011       ///< Update immediately upon Host request
#define REG_PGxCON_UPDMOD_SOC                   0x00000000U ///< Register-wide: SOC Update
#define REG_PGxCON_UPDMOD_IMMEDIATE             0x01000000U ///< Register-wide: Immediate Update
#define REG_PGxCON_UPDMOD_CLIENT_SOC            0x02000000U ///< Register-wide: Client SOC Update
#define REG_PGxCON_UPDMOD_CLIENT_IMM            0x03000000U ///< Register-wide: Client Immediate Update

/* TRGMOD: PWM Generator x Trigger Mode Selection bits (Bits 23-22) */
#define PGxCON_TRGMOD_MASK                      0x00C00000U ///< Mask for TRGMOD bits
#define PGxCON_TRGMOD_POS                       22U         ///< Position for TRGMOD bits
#define PGxCON_TRGMOD_SINGLE                    0b00        ///< Single Trigger mode
#define PGxCON_TRGMOD_RETRIGGER                 0b01        ///< Retriggerable mode
#define REG_PGxCON_TRGMOD_SINGLE                0x00000000U ///< Register-wide: Single Trigger
#define REG_PGxCON_TRGMOD_RETRIGGER             0x00400000U ///< Register-wide: Retriggerable

/* SOCS: Start-of-Cycle Selection bits (Bits 19-16) */
#define PGxCON_SOCS_VMASK                       0xFU        ///< Value bit mask for SOCS bits
#define PGxCON_SOCS_MASK                        0x000F0000U ///< Mask for SOCS bits
#define PGxCON_SOCS_POS                         16U         ///< Position for SOCS bits
#define PGxCON_SOCS_LOCAL                       0b0000      ///< Local EOC (self-triggered)
#define PGxCON_SOCS_PWM1                        0b0001      ///< PWM Generator 1 Trigger
#define PGxCON_SOCS_PWM2                        0b0010      ///< PWM Generator 2 Trigger
#define PGxCON_SOCS_PWM3                        0b0011      ///< PWM Generator 3 Trigger
#define PGxCON_SOCS_PWM4                        0b0100      ///< PWM Generator 4 Trigger
#define PGxCON_SOCS_PWM5                        0b0101      ///< PWM Generator 5 Trigger
#define PGxCON_SOCS_PWM6                        0b0110      ///< PWM Generator 6 Trigger
#define PGxCON_SOCS_PWM7                        0b0111      ///< PWM Generator 7 Trigger
#define PGxCON_SOCS_PWM8                        0b1000      ///< PWM Generator 8 Trigger
#define PGxCON_SOCS_TRIG_PCI                    0b1111      ///< TRIG bit or PCI Sync only
#define REG_PGxCON_SOCS_LOCAL                   0x00000000U ///< Register-wide: Local EOC
#define REG_PGxCON_SOCS_PWM1                    0x00010000U ///< Register-wide: PWM1 Trigger
#define REG_PGxCON_SOCS_PWM2                    0x00020000U ///< Register-wide: PWM2 Trigger
#define REG_PGxCON_SOCS_PWM3                    0x00030000U ///< Register-wide: PWM3 Trigger
#define REG_PGxCON_SOCS_PWM4                    0x00040000U ///< Register-wide: PWM4 Trigger
#define REG_PGxCON_SOCS_PWM5                    0x00050000U ///< Register-wide: PWM5 Trigger
#define REG_PGxCON_SOCS_PWM6                    0x00060000U ///< Register-wide: PWM6 Trigger
#define REG_PGxCON_SOCS_PWM7                    0x00070000U ///< Register-wide: PWM7 Trigger
#define REG_PGxCON_SOCS_PWM8                    0x00080000U ///< Register-wide: PWM8 Trigger
#define REG_PGxCON_SOCS_TRIG_PCI                0x000F0000U ///< Register-wide: TRIG/PCI Sync

#define REG_PGxCON_SOCS(source)                 ((uint8_t)(source & PGxCON_SOCS_VMASK) << PGxCON_SOCS_POS)

/* ON: PWM Generator x Enable bit (Bit 15) */
#define PGxCON_ON_MASK                          0x00008000U ///< Mask for ON bit
#define PGxCON_ON_POS                           15U         ///< Position for ON bit
#define PGxCON_OFF                              0b0         ///< PWM Generator is disabled
#define PGxCON_ON                               0b1         ///< PWM Generator is enabled
#define REG_PGxCON_OFF                          0x00000000U ///< Register-wide: Disable PWM
#define REG_PGxCON_ON                           0x00008000U ///< Register-wide: Enable PWM

/* FRZ: PGx Freeze bit (Bit 14) */
#define PGxCON_FRZ_MASK                         0x00004000U ///< Mask for FRZ bit
#define PGxCON_FRZ_POS                          14U         ///< Position for FRZ bit
#define PGxCON_FRZ_CONTINUE                     0b0         ///< Continue operation in Debug mode
#define PGxCON_FRZ_FREEZE                       0b1         ///< Stop operation in Debug mode
#define REG_PGxCON_FRZ_CONTINUE                 0x00000000U ///< Register-wide: Continue Debug
#define REG_PGxCON_FRZ_FREEZE                   0x00004000U ///< Register-wide: Freeze Debug

/* TRGCNT: PWM Generator x Trigger Count Select bits (Bits 10-8) */
#define PGxCON_TRGCNT_VALMASK                   0b111U      ///< Value bit mask for TRGCNT bits
#define PGxCON_TRGCNT_MASK                      0x00000700U ///< Register Mask for TRGCNT bits
#define PGxCON_TRGCNT_POS                       8U          ///< Position for TRGCNT bits
#define PGxCON_TRGCNT_1_CYC                     0b000       ///< Produce 1 PWM cycle after triggered
#define PGxCON_TRGCNT_2_CYC                     0b001       ///< Produce 2 PWM cycles after triggered
#define PGxCON_TRGCNT_3_CYC                     0b010       ///< Produce 3 PWM cycles after triggered
#define PGxCON_TRGCNT_4_CYC                     0b011       ///< Produce 4 PWM cycles after triggered
#define PGxCON_TRGCNT_5_CYC                     0b100       ///< Produce 5 PWM cycles after triggered
#define PGxCON_TRGCNT_6_CYC                     0b101       ///< Produce 6 PWM cycles after triggered
#define PGxCON_TRGCNT_7_CYC                     0b110       ///< Produce 7 PWM cycles after triggered
#define PGxCON_TRGCNT_8_CYC                     0b111       ///< Produce 8 PWM cycles after triggered
#define REG_PGxCON_TRGCNT_1_CYC                 0x00000000U ///< Register-wide: 1 Cycle
#define REG_PGxCON_TRGCNT_2_CYC                 0x00000100U ///< Register-wide: 1 Cycle
#define REG_PGxCON_TRGCNT_3_CYC                 0x00000200U ///< Register-wide: 1 Cycle
#define REG_PGxCON_TRGCNT_4_CYC                 0x00000300U ///< Register-wide: 4 Cycles
#define REG_PGxCON_TRGCNT_5_CYC                 0x00000400U ///< Register-wide: 1 Cycle
#define REG_PGxCON_TRGCNT_6_CYC                 0x00000500U ///< Register-wide: 1 Cycle
#define REG_PGxCON_TRGCNT_7_CYC                 0x00000600U ///< Register-wide: 1 Cycle
#define REG_PGxCON_TRGCNT_8_CYC                 0x00000700U ///< Register-wide: 8 Cycles

#define PGxCON_TRGCNT(cycles)                   (((uint8_t)(cycles-1U)) & PGxCON_TRGCNT_VALMASK) ///< Return TRGCNT register value of n Cycles
#define REG_PGxCON_TRGCNT(cycles)               (((uint8_t)(cycles-1U) << PGxCON_TRGCNT_POS) & PGxCON_TRGCNT_MASK) ///< Return full register-wide value of TRGCNT of n Cycles

/* HREN: High-Resolution Enable bit (Bit 7) */
#define PGxCON_HREN_MASK                        0x00000080U ///< Mask for HREN bit
#define PGxCON_HREN_POS                         7U          ///< Position for HREN bit
#define PGxCON_HREN_DISABLE                     0b0         ///< Fine edge placement disabled
#define PGxCON_HREN_ENABLE                      0b1         ///< Fine edge placement enabled
#define REG_PGxCON_HREN_DISABLE                 0x00000000U ///< Register-wide: Disable High-Res
#define REG_PGxCON_HREN_ENABLE                  0x00000080U ///< Register-wide: Enable High-Res

/* CLKSEL: Clock Selection bits (Bits 4-3) */
#define PGxCON_CLKSEL_MASK                      0x00000018U ///< Mask for CLKSEL bits
#define PGxCON_CLKSEL_POS                       3U          ///< Position for CLKSEL bits
#define PGxCON_CLKSEL_NONE                      0b00        ///< No clock selected (lowest power)
#define PGxCON_CLKSEL_MCLK                      0b01        ///< Master clock (MCLKSEL selection)
#define PGxCON_CLKSEL_DIV                       0b10        ///< Master clock divided
#define PGxCON_CLKSEL_SCALE                     0b11        ///< Master clock scaled (Frequency Scaling)
#define REG_PGxCON_CLKSEL_NONE                  0x00000000U ///< Register-wide: No Clock
#define REG_PGxCON_CLKSEL_MCLK                  0x00000008U ///< Register-wide: Master Clock
#define REG_PGxCON_CLKSEL_DIV                   0x00000010U ///< Register-wide: Divided Clock
#define REG_PGxCON_CLKSEL_SCALE                 0x00000018U ///< Register-wide: Scaled Clock

/* MODSEL: PWM Generator x Mode Selection bits (Bits 2-0) */
#define PGxCON_MODSEL_MASK                      0x00000007U ///< Mask for MODSEL bits
#define PGxCON_MODSEL_POS                       0U          ///< Position for MODSEL bits
#define PGxCON_MODSEL_IND_EDGE                  0b000       ///< Independent Edge mode
#define PGxCON_MODSEL_VAR_PHASE                 0b001       ///< Variable Phase mode
#define PGxCON_MODSEL_IND_EDGE_DUAL_OUT         0b010       ///< Independent Edge mode, dual output
#define PGxCON_MODSEL_LLC                       0b011       ///< LLC Resonant Converter mode
#define PGxCON_MODSEL_CENTER_ALGN               0b100       ///< Center-Aligned mode
#define PGxCON_MODSEL_CENTER_DBL_UPD            0b101       ///< Double Update Center-Aligned mode
#define PGxCON_MODSEL_CENTER_DUAL_EDGE_1        0b110       ///< Dual Edge Center-Aligned (interrupt/register update once/cycle)
#define PGxCON_MODSEL_CENTER_DUAL_EDGE_2        0b111       ///< Dual Edge Center-Aligned (interrupt/register update twice/cycle)
#define REG_PGxCON_MODSEL_IND_EDGE              0x00000000U ///< Register-wide: Independent Edge
#define REG_PGxCON_MODSEL_VAR_PHASE             0x00000001U ///< Register-wide: Variable Phase
#define REG_PGxCON_MODSEL_IND_EDGE_DUAL_OUT     0x00000002U ///< Register-wide: Independent Edge mode, dual output
#define REG_PGxCON_MODSEL_LLC                   0x00000003U ///< Register-wide: LLC Resonant Converter mode
#define REG_PGxCON_MODSEL_CENTER_ALGN           0x00000004U ///< Register-wide: Center-Aligned
#define REG_PGxCON_MODSEL_CENTER_DBL_UPD        0x00000005U ///< Register-wide: Double Update Center-Aligned mode
#define REG_PGxCON_MODSEL_CENTER_DUAL_EDGE_1    0x00000006U ///< Register-wide: Dual Edge Center-Aligned (interrupt/register update once/cycle)
#define REG_PGxCON_MODSEL_CENTER_DUAL_EDGE_2    0x00000007U ///< Register-wide: Dual Edge Center-Aligned (interrupt/register update twice/cycle)


#endif	/* P33A_PWM_PWM_F_H */

// ______________________________
// end of file
