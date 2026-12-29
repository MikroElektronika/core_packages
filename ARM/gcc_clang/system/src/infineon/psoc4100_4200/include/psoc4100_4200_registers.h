/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** This file is part of the mikroSDK package
**
** Commercial License Usage
**
** Licensees holding valid commercial NECTO compilers AI licenses may use this
** file in accordance with the commercial license agreement provided with the
** Software or, alternatively, in accordance with the terms contained in
** a written agreement between you and The MikroElektronika Company.
** For licensing terms and conditions see
** https://www.mikroe.com/legal/software-license-agreement.
** For further information use the contact form at
** https://www.mikroe.com/contact.
**
**
** GNU Lesser General Public License Usage
**
** Alternatively, this file may be used for
** non-commercial projects under the terms of the GNU Lesser
** General Public License version 3 as published by the Free Software
** Foundation: https://www.gnu.org/licenses/lgpl-3.0.html.
**
** The above copyright notice and this permission notice shall be
** included in all copies or substantial portions of the Software.
**
** THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
** EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES
** OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
* @file  psoc4100_4200_registers.h
* @brief Register addresses and bit fields of the PSoC 4100, PSoC 4200 family.
*
* Written by MikroElektronika from the register maps of the Infineon document
* PSoC 4100, PSoC 4200 registers technical reference manual, document number 001-85847 Rev. *F.
* The Cortex-M0 system registers are in core_cm0.h.
*/

#ifndef _PSOC4100_4200_REGISTERS_H_
#define _PSOC4100_4200_REGISTERS_H_

#include <stdint.h>


/* Silicon ID */
#define SFLASH_SILICON_ID                        (*(volatile uint32_t *)0x0FFFF244UL)

/* Hibernate wakeup value for PWR_KEY_DELAY */
#define SFLASH_HIB_KEY_DELAY                     (*(volatile uint16_t *)0x0FFFF250UL)

/* DeepSleep wakeup value for PWR_KEY_DELAY */
#define SFLASH_DPSLP_KEY_DELAY                   (*(volatile uint16_t *)0x0FFFF252UL)

/* CSD Trim Data for HVIDAC operation */
#define SFLASH_CSD_TRIM1_HVIDAC                  (*(volatile uint8_t *)0x0FFFF260UL)

/* CSD Trim Data for HVIDAC operation */
#define SFLASH_CSD_TRIM2_HVIDAC                  (*(volatile uint8_t *)0x0FFFF261UL)

/* CSD Trim Data for (normal) CSD operation */
#define SFLASH_CSD_TRIM1_CSD                     (*(volatile uint8_t *)0x0FFFF262UL)

/* CSD Trim Data for (normal) CSD operation */
#define SFLASH_CSD_TRIM2_CSD                     (*(volatile uint8_t *)0x0FFFF263UL)

/* SAR Temperature Sensor Multiplication Factor */
#define SFLASH_SAR_TEMP_MULTIPLIER               (*(volatile uint16_t *)0x0FFFF264UL)

/* SAR Temperature Sensor Offset */
#define SFLASH_SAR_TEMP_OFFSET                   (*(volatile uint16_t *)0x0FFFF266UL)

/* CPU Subsystem Configuration */
#define CPUSS_CONFIG                             (*(volatile uint32_t *)0x40000000UL)
#define CPUSS_CONFIG_CPUSS_FLSH_ACC_BYPASS_Pos   1UL
#define CPUSS_CONFIG_CPUSS_FLSH_ACC_BYPASS_Msk   0x00000002UL
#define CPUSS_CONFIG_CPUSS_VECS_IN_RAM_Pos       0UL
#define CPUSS_CONFIG_CPUSS_VECS_IN_RAM_Msk       0x00000001UL

/* System Request Register */
#define CPUSS_SYSREQ                             (*(volatile uint32_t *)0x40000004UL)
#define CPUSS_SYSREQ_CPUSS_SYSREQ_Pos            31UL
#define CPUSS_SYSREQ_CPUSS_SYSREQ_Msk            0x80000000UL
#define CPUSS_SYSREQ_CPUSS_HMASTER_Pos           30UL
#define CPUSS_SYSREQ_CPUSS_HMASTER_Msk           0x40000000UL
#define CPUSS_SYSREQ_CPUSS_ROM_ACCESS_EN_Pos     29UL
#define CPUSS_SYSREQ_CPUSS_ROM_ACCESS_EN_Msk     0x20000000UL
#define CPUSS_SYSREQ_CPUSS_PRIVILEGED_Pos        28UL
#define CPUSS_SYSREQ_CPUSS_PRIVILEGED_Msk        0x10000000UL
#define CPUSS_SYSREQ_CPUSS_NO_RST_OVR_Pos        27UL
#define CPUSS_SYSREQ_CPUSS_NO_RST_OVR_Msk        0x08000000UL
#define CPUSS_SYSREQ_CPUSS_COMMAND_Pos           0UL
#define CPUSS_SYSREQ_CPUSS_COMMAND_Msk           0x0000FFFFUL

/* System Request Argument Register */
#define CPUSS_SYSARG                             (*(volatile uint32_t *)0x40000008UL)
#define CPUSS_SYSARG_CPUSS_ARG32_Pos             0UL
#define CPUSS_SYSARG_CPUSS_ARG32_Msk             0xFFFFFFFFUL

/* Interrupt Multiplexer Select Register */
#define CPUSS_INTR_SELECT                        (*(volatile uint32_t *)0x40000020UL)
#define CPUSS_INTR_SELECT_CPUSS_SELECT32_Pos     0UL
#define CPUSS_INTR_SELECT_CPUSS_SELECT32_Msk     0xFFFFFFFFUL

/* Port 0 control register. */
#define HSIOM_PORT_SEL0                          (*(volatile uint32_t *)0x40010000UL)
#define HSIOM_PORT_SEL0_HSIOM_SEL7_Pos           28UL
#define HSIOM_PORT_SEL0_HSIOM_SEL7_Msk           0xF0000000UL
#define HSIOM_PORT_SEL0_HSIOM_SEL6_Pos           24UL
#define HSIOM_PORT_SEL0_HSIOM_SEL6_Msk           0x0F000000UL
#define HSIOM_PORT_SEL0_HSIOM_SEL5_Pos           20UL
#define HSIOM_PORT_SEL0_HSIOM_SEL5_Msk           0x00F00000UL
#define HSIOM_PORT_SEL0_HSIOM_SEL4_Pos           16UL
#define HSIOM_PORT_SEL0_HSIOM_SEL4_Msk           0x000F0000UL
#define HSIOM_PORT_SEL0_HSIOM_SEL3_Pos           12UL
#define HSIOM_PORT_SEL0_HSIOM_SEL3_Msk           0x0000F000UL
#define HSIOM_PORT_SEL0_HSIOM_SEL2_Pos           8UL
#define HSIOM_PORT_SEL0_HSIOM_SEL2_Msk           0x00000F00UL
#define HSIOM_PORT_SEL0_HSIOM_SEL1_Pos           4UL
#define HSIOM_PORT_SEL0_HSIOM_SEL1_Msk           0x000000F0UL
#define HSIOM_PORT_SEL0_HSIOM_SEL0_Pos           0UL
#define HSIOM_PORT_SEL0_HSIOM_SEL0_Msk           0x0000000FUL

/* Port 1 control register. */
#define HSIOM_PORT_SEL1                          (*(volatile uint32_t *)0x40010004UL)
#define HSIOM_PORT_SEL1_HSIOM_SEL7_Pos           28UL
#define HSIOM_PORT_SEL1_HSIOM_SEL7_Msk           0xF0000000UL
#define HSIOM_PORT_SEL1_HSIOM_SEL6_Pos           24UL
#define HSIOM_PORT_SEL1_HSIOM_SEL6_Msk           0x0F000000UL
#define HSIOM_PORT_SEL1_HSIOM_SEL5_Pos           20UL
#define HSIOM_PORT_SEL1_HSIOM_SEL5_Msk           0x00F00000UL
#define HSIOM_PORT_SEL1_HSIOM_SEL4_Pos           16UL
#define HSIOM_PORT_SEL1_HSIOM_SEL4_Msk           0x000F0000UL
#define HSIOM_PORT_SEL1_HSIOM_SEL3_Pos           12UL
#define HSIOM_PORT_SEL1_HSIOM_SEL3_Msk           0x0000F000UL
#define HSIOM_PORT_SEL1_HSIOM_SEL2_Pos           8UL
#define HSIOM_PORT_SEL1_HSIOM_SEL2_Msk           0x00000F00UL
#define HSIOM_PORT_SEL1_HSIOM_SEL1_Pos           4UL
#define HSIOM_PORT_SEL1_HSIOM_SEL1_Msk           0x000000F0UL
#define HSIOM_PORT_SEL1_HSIOM_SEL0_Pos           0UL
#define HSIOM_PORT_SEL1_HSIOM_SEL0_Msk           0x0000000FUL

/* Port 2 control register. */
#define HSIOM_PORT_SEL2                          (*(volatile uint32_t *)0x40010008UL)
#define HSIOM_PORT_SEL2_HSIOM_SEL7_Pos           28UL
#define HSIOM_PORT_SEL2_HSIOM_SEL7_Msk           0xF0000000UL
#define HSIOM_PORT_SEL2_HSIOM_SEL6_Pos           24UL
#define HSIOM_PORT_SEL2_HSIOM_SEL6_Msk           0x0F000000UL
#define HSIOM_PORT_SEL2_HSIOM_SEL5_Pos           20UL
#define HSIOM_PORT_SEL2_HSIOM_SEL5_Msk           0x00F00000UL
#define HSIOM_PORT_SEL2_HSIOM_SEL4_Pos           16UL
#define HSIOM_PORT_SEL2_HSIOM_SEL4_Msk           0x000F0000UL
#define HSIOM_PORT_SEL2_HSIOM_SEL3_Pos           12UL
#define HSIOM_PORT_SEL2_HSIOM_SEL3_Msk           0x0000F000UL
#define HSIOM_PORT_SEL2_HSIOM_SEL2_Pos           8UL
#define HSIOM_PORT_SEL2_HSIOM_SEL2_Msk           0x00000F00UL
#define HSIOM_PORT_SEL2_HSIOM_SEL1_Pos           4UL
#define HSIOM_PORT_SEL2_HSIOM_SEL1_Msk           0x000000F0UL
#define HSIOM_PORT_SEL2_HSIOM_SEL0_Pos           0UL
#define HSIOM_PORT_SEL2_HSIOM_SEL0_Msk           0x0000000FUL

/* Port 3 control register. */
#define HSIOM_PORT_SEL3                          (*(volatile uint32_t *)0x4001000CUL)
#define HSIOM_PORT_SEL3_HSIOM_SEL7_Pos           28UL
#define HSIOM_PORT_SEL3_HSIOM_SEL7_Msk           0xF0000000UL
#define HSIOM_PORT_SEL3_HSIOM_SEL6_Pos           24UL
#define HSIOM_PORT_SEL3_HSIOM_SEL6_Msk           0x0F000000UL
#define HSIOM_PORT_SEL3_HSIOM_SEL5_Pos           20UL
#define HSIOM_PORT_SEL3_HSIOM_SEL5_Msk           0x00F00000UL
#define HSIOM_PORT_SEL3_HSIOM_SEL4_Pos           16UL
#define HSIOM_PORT_SEL3_HSIOM_SEL4_Msk           0x000F0000UL
#define HSIOM_PORT_SEL3_HSIOM_SEL3_Pos           12UL
#define HSIOM_PORT_SEL3_HSIOM_SEL3_Msk           0x0000F000UL
#define HSIOM_PORT_SEL3_HSIOM_SEL2_Pos           8UL
#define HSIOM_PORT_SEL3_HSIOM_SEL2_Msk           0x00000F00UL
#define HSIOM_PORT_SEL3_HSIOM_SEL1_Pos           4UL
#define HSIOM_PORT_SEL3_HSIOM_SEL1_Msk           0x000000F0UL
#define HSIOM_PORT_SEL3_HSIOM_SEL0_Pos           0UL
#define HSIOM_PORT_SEL3_HSIOM_SEL0_Msk           0x0000000FUL

/* Port 4 control register. */
#define HSIOM_PORT_SEL4                          (*(volatile uint32_t *)0x40010010UL)
#define HSIOM_PORT_SEL4_HSIOM_SEL7_Pos           28UL
#define HSIOM_PORT_SEL4_HSIOM_SEL7_Msk           0xF0000000UL
#define HSIOM_PORT_SEL4_HSIOM_SEL6_Pos           24UL
#define HSIOM_PORT_SEL4_HSIOM_SEL6_Msk           0x0F000000UL
#define HSIOM_PORT_SEL4_HSIOM_SEL5_Pos           20UL
#define HSIOM_PORT_SEL4_HSIOM_SEL5_Msk           0x00F00000UL
#define HSIOM_PORT_SEL4_HSIOM_SEL4_Pos           16UL
#define HSIOM_PORT_SEL4_HSIOM_SEL4_Msk           0x000F0000UL
#define HSIOM_PORT_SEL4_HSIOM_SEL3_Pos           12UL
#define HSIOM_PORT_SEL4_HSIOM_SEL3_Msk           0x0000F000UL
#define HSIOM_PORT_SEL4_HSIOM_SEL2_Pos           8UL
#define HSIOM_PORT_SEL4_HSIOM_SEL2_Msk           0x00000F00UL
#define HSIOM_PORT_SEL4_HSIOM_SEL1_Pos           4UL
#define HSIOM_PORT_SEL4_HSIOM_SEL1_Msk           0x000000F0UL
#define HSIOM_PORT_SEL4_HSIOM_SEL0_Pos           0UL
#define HSIOM_PORT_SEL4_HSIOM_SEL0_Msk           0x0000000FUL

/* Clock Divider Configuration */
#define CLK_DIVIDER_A                            (*(volatile uint32_t *)0x40020000UL)
#define CLK_DIVIDER_A_CLK_ENABLE_A_Pos           31UL
#define CLK_DIVIDER_A_CLK_ENABLE_A_Msk           0x80000000UL
#define CLK_DIVIDER_A_CLK_DIVIDER_A_Pos          0UL
#define CLK_DIVIDER_A_CLK_DIVIDER_A_Msk          0x0000FFFFUL

/* Clock Divider Configuration */
#define CLK_DIVIDER_B                            (*(volatile uint32_t *)0x40020040UL)
#define CLK_DIVIDER_B_CLK_ENABLE_B_Pos           31UL
#define CLK_DIVIDER_B_CLK_ENABLE_B_Msk           0x80000000UL
#define CLK_DIVIDER_B_CLK_CASCADE_A_B_Pos        30UL
#define CLK_DIVIDER_B_CLK_CASCADE_A_B_Msk        0x40000000UL
#define CLK_DIVIDER_B_CLK_DIVIDER_B_Pos          0UL
#define CLK_DIVIDER_B_CLK_DIVIDER_B_Msk          0x0000FFFFUL

/* Clock Divider Configuration */
#define CLK_DIVIDER_C                            (*(volatile uint32_t *)0x40020080UL)
#define CLK_DIVIDER_C_CLK_ENABLE_C_Pos           31UL
#define CLK_DIVIDER_C_CLK_ENABLE_C_Msk           0x80000000UL
#define CLK_DIVIDER_C_CLK_CASCADE_B_C_Pos        30UL
#define CLK_DIVIDER_C_CLK_CASCADE_B_C_Msk        0x40000000UL
#define CLK_DIVIDER_C_CLK_DIVIDER_C_Pos          0UL
#define CLK_DIVIDER_C_CLK_DIVIDER_C_Msk          0x0000FFFFUL

/* Frac Divider Configuration */
#define CLK_DIVIDER_FRAC_A                       (*(volatile uint32_t *)0x40020100UL)
#define CLK_DIVIDER_FRAC_A_CLK_ENABLE_A_Pos      31UL
#define CLK_DIVIDER_FRAC_A_CLK_ENABLE_A_Msk      0x80000000UL
#define CLK_DIVIDER_FRAC_A_CLK_FRAC_A_Pos        16UL
#define CLK_DIVIDER_FRAC_A_CLK_FRAC_A_Msk        0x001F0000UL
#define CLK_DIVIDER_FRAC_A_CLK_DIVIDER_A_Pos     0UL
#define CLK_DIVIDER_FRAC_A_CLK_DIVIDER_A_Msk     0x0000FFFFUL

/* Frac Divider Configuration */
#define CLK_DIVIDER_FRAC_B                       (*(volatile uint32_t *)0x40020140UL)
#define CLK_DIVIDER_FRAC_B_CLK_ENABLE_B_Pos      31UL
#define CLK_DIVIDER_FRAC_B_CLK_ENABLE_B_Msk      0x80000000UL
#define CLK_DIVIDER_FRAC_B_CLK_CASCADE_A_B_Pos   30UL
#define CLK_DIVIDER_FRAC_B_CLK_CASCADE_A_B_Msk   0x40000000UL
#define CLK_DIVIDER_FRAC_B_CLK_FRAC_B_Pos        16UL
#define CLK_DIVIDER_FRAC_B_CLK_FRAC_B_Msk        0x001F0000UL
#define CLK_DIVIDER_FRAC_B_CLK_DIVIDER_B_Pos     0UL
#define CLK_DIVIDER_FRAC_B_CLK_DIVIDER_B_Msk     0x0000FFFFUL

/* Frac Divider Configuration */
#define CLK_DIVIDER_FRAC_C                       (*(volatile uint32_t *)0x40020180UL)
#define CLK_DIVIDER_FRAC_C_CLK_ENABLE_C_Pos      31UL
#define CLK_DIVIDER_FRAC_C_CLK_ENABLE_C_Msk      0x80000000UL
#define CLK_DIVIDER_FRAC_C_CLK_CASCADE_B_C_Pos   30UL
#define CLK_DIVIDER_FRAC_C_CLK_CASCADE_B_C_Msk   0x40000000UL
#define CLK_DIVIDER_FRAC_C_CLK_FRAC_C_Pos        16UL
#define CLK_DIVIDER_FRAC_C_CLK_FRAC_C_Msk        0x001F0000UL
#define CLK_DIVIDER_FRAC_C_CLK_DIVIDER_C_Pos     0UL
#define CLK_DIVIDER_FRAC_C_CLK_DIVIDER_C_Msk     0x0000FFFFUL

/* Clock Routing Configuration */
#define PERI_CLK_SELECT                          (*(volatile uint32_t *)0x40020200UL)
#define PERI_CLK_SELECT_CLK_DIVIDER_ABC_Pos      4UL
#define PERI_CLK_SELECT_CLK_DIVIDER_ABC_Msk      0x00000030UL
#define PERI_CLK_SELECT_CLK_DIVIDER_N_Pos        0UL
#define PERI_CLK_SELECT_CLK_DIVIDER_N_Msk        0x0000000FUL

/* Port Output Data Register */
#define PRT0_DR                                  (*(volatile uint32_t *)0x40040000UL)
#define PRT0_DR_PRT_DATAREG_Pos                  0UL
#define PRT0_DR_PRT_DATAREG_Msk                  0x000000FFUL

/* Port Pin State Register */
#define PRT0_PS                                  (*(volatile uint32_t *)0x40040004UL)
#define PRT0_PS_PRT_PINSTATE_FLT_Pos             8UL
#define PRT0_PS_PRT_PINSTATE_FLT_Msk             0x00000100UL
#define PRT0_PS_PRT_PINSTATE_Pos                 0UL
#define PRT0_PS_PRT_PINSTATE_Msk                 0x000000FFUL

/* Port Configuration Register */
#define PRT0_PC                                  (*(volatile uint32_t *)0x40040008UL)
#define PRT0_PC_PRT_SLOW_Pos                     25UL
#define PRT0_PC_PRT_SLOW_Msk                     0x02000000UL
#define PRT0_PC_PRT_VTRIP_SEL_Pos                24UL
#define PRT0_PC_PRT_VTRIP_SEL_Msk                0x01000000UL
#define PRT0_PC_PRT_DM7_Pos                      21UL
#define PRT0_PC_PRT_DM7_Msk                      0x00E00000UL
#define PRT0_PC_PRT_DM6_Pos                      18UL
#define PRT0_PC_PRT_DM6_Msk                      0x001C0000UL
#define PRT0_PC_PRT_DM5_Pos                      15UL
#define PRT0_PC_PRT_DM5_Msk                      0x00038000UL
#define PRT0_PC_PRT_DM4_Pos                      12UL
#define PRT0_PC_PRT_DM4_Msk                      0x00007000UL
#define PRT0_PC_PRT_DM3_Pos                      9UL
#define PRT0_PC_PRT_DM3_Msk                      0x00000E00UL
#define PRT0_PC_PRT_DM2_Pos                      6UL
#define PRT0_PC_PRT_DM2_Msk                      0x000001C0UL
#define PRT0_PC_PRT_DM1_Pos                      3UL
#define PRT0_PC_PRT_DM1_Msk                      0x00000038UL
#define PRT0_PC_PRT_DM_Pos                       0UL
#define PRT0_PC_PRT_DM_Msk                       0x00000007UL

/* Port IRQ Configuration Register */
#define PRT0_INTCFG                              (*(volatile uint32_t *)0x4004000CUL)
#define PRT0_INTCFG_PRT_FLT_SELECT_Pos           18UL
#define PRT0_INTCFG_PRT_FLT_SELECT_Msk           0x001C0000UL
#define PRT0_INTCFG_PRT_INTTYPE_FLT_Pos          16UL
#define PRT0_INTCFG_PRT_INTTYPE_FLT_Msk          0x00030000UL
#define PRT0_INTCFG_PRT_INTTYPE7_Pos             14UL
#define PRT0_INTCFG_PRT_INTTYPE7_Msk             0x0000C000UL
#define PRT0_INTCFG_PRT_INTTYPE6_Pos             12UL
#define PRT0_INTCFG_PRT_INTTYPE6_Msk             0x00003000UL
#define PRT0_INTCFG_PRT_INTTYPE5_Pos             10UL
#define PRT0_INTCFG_PRT_INTTYPE5_Msk             0x00000C00UL
#define PRT0_INTCFG_PRT_INTTYPE4_Pos             8UL
#define PRT0_INTCFG_PRT_INTTYPE4_Msk             0x00000300UL
#define PRT0_INTCFG_PRT_INTTYPE3_Pos             6UL
#define PRT0_INTCFG_PRT_INTTYPE3_Msk             0x000000C0UL
#define PRT0_INTCFG_PRT_INTTYPE2_Pos             4UL
#define PRT0_INTCFG_PRT_INTTYPE2_Msk             0x00000030UL
#define PRT0_INTCFG_PRT_INTTYPE1_Pos             2UL
#define PRT0_INTCFG_PRT_INTTYPE1_Msk             0x0000000CUL
#define PRT0_INTCFG_PRT_INTTYPE0_Pos             0UL
#define PRT0_INTCFG_PRT_INTTYPE0_Msk             0x00000003UL

/* Port IRQ Status Register */
#define PRT0_INTSTAT                             (*(volatile uint32_t *)0x40040010UL)
#define PRT0_INTSTAT_PRT_PS_FLT_Pos              24UL
#define PRT0_INTSTAT_PRT_PS_FLT_Msk              0x01000000UL
#define PRT0_INTSTAT_PRT_PS_Pos                  16UL
#define PRT0_INTSTAT_PRT_PS_Msk                  0x00FF0000UL
#define PRT0_INTSTAT_PRT_INTSTAT_FLT_Pos         8UL
#define PRT0_INTSTAT_PRT_INTSTAT_FLT_Msk         0x00000100UL
#define PRT0_INTSTAT_PRT_INTSTAT_Pos             0UL
#define PRT0_INTSTAT_PRT_INTSTAT_Msk             0x000000FFUL

/* Port Secondary Configuration Register */
#define PRT0_PC2                                 (*(volatile uint32_t *)0x40040018UL)
#define PRT0_PC2_PRT_INP_DIS_Pos                 0UL
#define PRT0_PC2_PRT_INP_DIS_Msk                 0x000000FFUL

/* Port Output Data Register */
#define PRT1_DR                                  (*(volatile uint32_t *)0x40040100UL)
#define PRT1_DR_PRT0_DATAREG_Pos                 0UL
#define PRT1_DR_PRT0_DATAREG_Msk                 0x000000FFUL

/* Port Pin State Register */
#define PRT1_PS                                  (*(volatile uint32_t *)0x40040104UL)
#define PRT1_PS_PRT0_PINSTATE_FLT_Pos            8UL
#define PRT1_PS_PRT0_PINSTATE_FLT_Msk            0x00000100UL
#define PRT1_PS_PRT0_PINSTATE_Pos                0UL
#define PRT1_PS_PRT0_PINSTATE_Msk                0x000000FFUL

/* Port Configuration Register */
#define PRT1_PC                                  (*(volatile uint32_t *)0x40040108UL)
#define PRT1_PC_PRT0_SLOW_Pos                    25UL
#define PRT1_PC_PRT0_SLOW_Msk                    0x02000000UL
#define PRT1_PC_PRT0_VTRIP_SEL_Pos               24UL
#define PRT1_PC_PRT0_VTRIP_SEL_Msk               0x01000000UL
#define PRT1_PC_PRT0_DM7_Pos                     21UL
#define PRT1_PC_PRT0_DM7_Msk                     0x00E00000UL
#define PRT1_PC_PRT0_DM6_Pos                     18UL
#define PRT1_PC_PRT0_DM6_Msk                     0x001C0000UL
#define PRT1_PC_PRT0_DM5_Pos                     15UL
#define PRT1_PC_PRT0_DM5_Msk                     0x00038000UL
#define PRT1_PC_PRT0_DM4_Pos                     12UL
#define PRT1_PC_PRT0_DM4_Msk                     0x00007000UL
#define PRT1_PC_PRT0_DM3_Pos                     9UL
#define PRT1_PC_PRT0_DM3_Msk                     0x00000E00UL
#define PRT1_PC_PRT0_DM2_Pos                     6UL
#define PRT1_PC_PRT0_DM2_Msk                     0x000001C0UL
#define PRT1_PC_PRT0_DM1_Pos                     3UL
#define PRT1_PC_PRT0_DM1_Msk                     0x00000038UL
#define PRT1_PC_PRT0_DM_Pos                      0UL
#define PRT1_PC_PRT0_DM_Msk                      0x00000007UL

/* Port IRQ Configuration Register */
#define PRT1_INTCFG                              (*(volatile uint32_t *)0x4004010CUL)
#define PRT1_INTCFG_PRT0_FLT_SELECT_Pos          18UL
#define PRT1_INTCFG_PRT0_FLT_SELECT_Msk          0x001C0000UL
#define PRT1_INTCFG_PRT0_INTTYPE_FLT_Pos         16UL
#define PRT1_INTCFG_PRT0_INTTYPE_FLT_Msk         0x00030000UL
#define PRT1_INTCFG_PRT0_INTTYPE7_Pos            14UL
#define PRT1_INTCFG_PRT0_INTTYPE7_Msk            0x0000C000UL
#define PRT1_INTCFG_PRT0_INTTYPE6_Pos            12UL
#define PRT1_INTCFG_PRT0_INTTYPE6_Msk            0x00003000UL
#define PRT1_INTCFG_PRT0_INTTYPE5_Pos            10UL
#define PRT1_INTCFG_PRT0_INTTYPE5_Msk            0x00000C00UL
#define PRT1_INTCFG_PRT0_INTTYPE4_Pos            8UL
#define PRT1_INTCFG_PRT0_INTTYPE4_Msk            0x00000300UL
#define PRT1_INTCFG_PRT0_INTTYPE3_Pos            6UL
#define PRT1_INTCFG_PRT0_INTTYPE3_Msk            0x000000C0UL
#define PRT1_INTCFG_PRT0_INTTYPE2_Pos            4UL
#define PRT1_INTCFG_PRT0_INTTYPE2_Msk            0x00000030UL
#define PRT1_INTCFG_PRT0_INTTYPE1_Pos            2UL
#define PRT1_INTCFG_PRT0_INTTYPE1_Msk            0x0000000CUL
#define PRT1_INTCFG_PRT0_INTTYPE0_Pos            0UL
#define PRT1_INTCFG_PRT0_INTTYPE0_Msk            0x00000003UL

/* Port IRQ Status Register */
#define PRT1_INTSTAT                             (*(volatile uint32_t *)0x40040110UL)
#define PRT1_INTSTAT_PRT0_PS_FLT_Pos             24UL
#define PRT1_INTSTAT_PRT0_PS_FLT_Msk             0x01000000UL
#define PRT1_INTSTAT_PRT0_PS_Pos                 16UL
#define PRT1_INTSTAT_PRT0_PS_Msk                 0x00FF0000UL
#define PRT1_INTSTAT_PRT0_INTSTAT_FLT_Pos        8UL
#define PRT1_INTSTAT_PRT0_INTSTAT_FLT_Msk        0x00000100UL
#define PRT1_INTSTAT_PRT0_INTSTAT_Pos            0UL
#define PRT1_INTSTAT_PRT0_INTSTAT_Msk            0x000000FFUL

/* Port Secondary Configuration Register */
#define PRT1_PC2                                 (*(volatile uint32_t *)0x40040118UL)
#define PRT1_PC2_PRT0_INP_DIS_Pos                0UL
#define PRT1_PC2_PRT0_INP_DIS_Msk                0x000000FFUL

/* Port Output Data Register */
#define PRT2_DR                                  (*(volatile uint32_t *)0x40040200UL)
#define PRT2_DR_PRT2_DATAREG_Pos                 0UL
#define PRT2_DR_PRT2_DATAREG_Msk                 0x000000FFUL

/* Port Pin State Register */
#define PRT2_PS                                  (*(volatile uint32_t *)0x40040204UL)
#define PRT2_PS_PRT2_PINSTATE_FLT_Pos            8UL
#define PRT2_PS_PRT2_PINSTATE_FLT_Msk            0x00000100UL
#define PRT2_PS_PRT2_PINSTATE_Pos                0UL
#define PRT2_PS_PRT2_PINSTATE_Msk                0x000000FFUL

/* Port Configuration Register */
#define PRT2_PC                                  (*(volatile uint32_t *)0x40040208UL)
#define PRT2_PC_PRT2_SLOW_Pos                    25UL
#define PRT2_PC_PRT2_SLOW_Msk                    0x02000000UL
#define PRT2_PC_PRT2_VTRIP_SEL_Pos               24UL
#define PRT2_PC_PRT2_VTRIP_SEL_Msk               0x01000000UL
#define PRT2_PC_PRT2_DM7_Pos                     21UL
#define PRT2_PC_PRT2_DM7_Msk                     0x00E00000UL
#define PRT2_PC_PRT2_DM6_Pos                     18UL
#define PRT2_PC_PRT2_DM6_Msk                     0x001C0000UL
#define PRT2_PC_PRT2_DM5_Pos                     15UL
#define PRT2_PC_PRT2_DM5_Msk                     0x00038000UL
#define PRT2_PC_PRT2_DM4_Pos                     12UL
#define PRT2_PC_PRT2_DM4_Msk                     0x00007000UL
#define PRT2_PC_PRT2_DM3_Pos                     9UL
#define PRT2_PC_PRT2_DM3_Msk                     0x00000E00UL
#define PRT2_PC_PRT2_DM2_Pos                     6UL
#define PRT2_PC_PRT2_DM2_Msk                     0x000001C0UL
#define PRT2_PC_PRT2_DM1_Pos                     3UL
#define PRT2_PC_PRT2_DM1_Msk                     0x00000038UL
#define PRT2_PC_PRT2_DM_Pos                      0UL
#define PRT2_PC_PRT2_DM_Msk                      0x00000007UL

/* Port IRQ Configuration Register */
#define PRT2_INTCFG                              (*(volatile uint32_t *)0x4004020CUL)
#define PRT2_INTCFG_PRT2_FLT_SELECT_Pos          18UL
#define PRT2_INTCFG_PRT2_FLT_SELECT_Msk          0x001C0000UL
#define PRT2_INTCFG_PRT2_INTTYPE_FLT_Pos         16UL
#define PRT2_INTCFG_PRT2_INTTYPE_FLT_Msk         0x00030000UL
#define PRT2_INTCFG_PRT2_INTTYPE7_Pos            14UL
#define PRT2_INTCFG_PRT2_INTTYPE7_Msk            0x0000C000UL
#define PRT2_INTCFG_PRT2_INTTYPE6_Pos            12UL
#define PRT2_INTCFG_PRT2_INTTYPE6_Msk            0x00003000UL
#define PRT2_INTCFG_PRT2_INTTYPE5_Pos            10UL
#define PRT2_INTCFG_PRT2_INTTYPE5_Msk            0x00000C00UL
#define PRT2_INTCFG_PRT2_INTTYPE4_Pos            8UL
#define PRT2_INTCFG_PRT2_INTTYPE4_Msk            0x00000300UL
#define PRT2_INTCFG_PRT2_INTTYPE3_Pos            6UL
#define PRT2_INTCFG_PRT2_INTTYPE3_Msk            0x000000C0UL
#define PRT2_INTCFG_PRT2_INTTYPE2_Pos            4UL
#define PRT2_INTCFG_PRT2_INTTYPE2_Msk            0x00000030UL
#define PRT2_INTCFG_PRT2_INTTYPE1_Pos            2UL
#define PRT2_INTCFG_PRT2_INTTYPE1_Msk            0x0000000CUL
#define PRT2_INTCFG_PRT2_INTTYPE0_Pos            0UL
#define PRT2_INTCFG_PRT2_INTTYPE0_Msk            0x00000003UL

/* Port IRQ Status Register */
#define PRT2_INTSTAT                             (*(volatile uint32_t *)0x40040210UL)
#define PRT2_INTSTAT_PRT2_PS_FLT_Pos             24UL
#define PRT2_INTSTAT_PRT2_PS_FLT_Msk             0x01000000UL
#define PRT2_INTSTAT_PRT2_PS_Pos                 16UL
#define PRT2_INTSTAT_PRT2_PS_Msk                 0x00FF0000UL
#define PRT2_INTSTAT_PRT2_INTSTAT_FLT_Pos        8UL
#define PRT2_INTSTAT_PRT2_INTSTAT_FLT_Msk        0x00000100UL
#define PRT2_INTSTAT_PRT2_INTSTAT_Pos            0UL
#define PRT2_INTSTAT_PRT2_INTSTAT_Msk            0x000000FFUL

/* Port Secondary Configuration Register */
#define PRT2_PC2                                 (*(volatile uint32_t *)0x40040218UL)
#define PRT2_PC2_PRT2_INP_DIS_Pos                0UL
#define PRT2_PC2_PRT2_INP_DIS_Msk                0x000000FFUL

/* Port Output Data Register */
#define PRT3_DR                                  (*(volatile uint32_t *)0x40040300UL)
#define PRT3_DR_PRT3_DATAREG_Pos                 0UL
#define PRT3_DR_PRT3_DATAREG_Msk                 0x000000FFUL

/* Port Pin State Register */
#define PRT3_PS                                  (*(volatile uint32_t *)0x40040304UL)
#define PRT3_PS_PRT3_PINSTATE_FLT_Pos            8UL
#define PRT3_PS_PRT3_PINSTATE_FLT_Msk            0x00000100UL
#define PRT3_PS_PRT3_PINSTATE_Pos                0UL
#define PRT3_PS_PRT3_PINSTATE_Msk                0x000000FFUL

/* Port Configuration Register */
#define PRT3_PC                                  (*(volatile uint32_t *)0x40040308UL)
#define PRT3_PC_PRT3_SLOW_Pos                    25UL
#define PRT3_PC_PRT3_SLOW_Msk                    0x02000000UL
#define PRT3_PC_PRT3_VTRIP_SEL_Pos               24UL
#define PRT3_PC_PRT3_VTRIP_SEL_Msk               0x01000000UL
#define PRT3_PC_PRT3_DM7_Pos                     21UL
#define PRT3_PC_PRT3_DM7_Msk                     0x00E00000UL
#define PRT3_PC_PRT3_DM6_Pos                     18UL
#define PRT3_PC_PRT3_DM6_Msk                     0x001C0000UL
#define PRT3_PC_PRT3_DM5_Pos                     15UL
#define PRT3_PC_PRT3_DM5_Msk                     0x00038000UL
#define PRT3_PC_PRT3_DM4_Pos                     12UL
#define PRT3_PC_PRT3_DM4_Msk                     0x00007000UL
#define PRT3_PC_PRT3_DM3_Pos                     9UL
#define PRT3_PC_PRT3_DM3_Msk                     0x00000E00UL
#define PRT3_PC_PRT3_DM2_Pos                     6UL
#define PRT3_PC_PRT3_DM2_Msk                     0x000001C0UL
#define PRT3_PC_PRT3_DM1_Pos                     3UL
#define PRT3_PC_PRT3_DM1_Msk                     0x00000038UL
#define PRT3_PC_PRT3_DM_Pos                      0UL
#define PRT3_PC_PRT3_DM_Msk                      0x00000007UL

/* Port IRQ Configuration Register */
#define PRT3_INTCFG                              (*(volatile uint32_t *)0x4004030CUL)
#define PRT3_INTCFG_PRT3_FLT_SELECT_Pos          18UL
#define PRT3_INTCFG_PRT3_FLT_SELECT_Msk          0x001C0000UL
#define PRT3_INTCFG_PRT3_INTTYPE_FLT_Pos         16UL
#define PRT3_INTCFG_PRT3_INTTYPE_FLT_Msk         0x00030000UL
#define PRT3_INTCFG_PRT3_INTTYPE7_Pos            14UL
#define PRT3_INTCFG_PRT3_INTTYPE7_Msk            0x0000C000UL
#define PRT3_INTCFG_PRT3_INTTYPE6_Pos            12UL
#define PRT3_INTCFG_PRT3_INTTYPE6_Msk            0x00003000UL
#define PRT3_INTCFG_PRT3_INTTYPE5_Pos            10UL
#define PRT3_INTCFG_PRT3_INTTYPE5_Msk            0x00000C00UL
#define PRT3_INTCFG_PRT3_INTTYPE4_Pos            8UL
#define PRT3_INTCFG_PRT3_INTTYPE4_Msk            0x00000300UL
#define PRT3_INTCFG_PRT3_INTTYPE3_Pos            6UL
#define PRT3_INTCFG_PRT3_INTTYPE3_Msk            0x000000C0UL
#define PRT3_INTCFG_PRT3_INTTYPE2_Pos            4UL
#define PRT3_INTCFG_PRT3_INTTYPE2_Msk            0x00000030UL
#define PRT3_INTCFG_PRT3_INTTYPE1_Pos            2UL
#define PRT3_INTCFG_PRT3_INTTYPE1_Msk            0x0000000CUL
#define PRT3_INTCFG_PRT3_INTTYPE0_Pos            0UL
#define PRT3_INTCFG_PRT3_INTTYPE0_Msk            0x00000003UL

/* Port IRQ Status Register */
#define PRT3_INTSTAT                             (*(volatile uint32_t *)0x40040310UL)
#define PRT3_INTSTAT_PRT3_PS_FLT_Pos             24UL
#define PRT3_INTSTAT_PRT3_PS_FLT_Msk             0x01000000UL
#define PRT3_INTSTAT_PRT3_PS_Pos                 16UL
#define PRT3_INTSTAT_PRT3_PS_Msk                 0x00FF0000UL
#define PRT3_INTSTAT_PRT3_INTSTAT_FLT_Pos        8UL
#define PRT3_INTSTAT_PRT3_INTSTAT_FLT_Msk        0x00000100UL
#define PRT3_INTSTAT_PRT3_INTSTAT_Pos            0UL
#define PRT3_INTSTAT_PRT3_INTSTAT_Msk            0x000000FFUL

/* Port Secondary Configuration Register */
#define PRT3_PC2                                 (*(volatile uint32_t *)0x40040318UL)
#define PRT3_PC2_PRT3_INP_DIS_Pos                0UL
#define PRT3_PC2_PRT3_INP_DIS_Msk                0x000000FFUL

/* Port Output Data Register */
#define PRT4_DR                                  (*(volatile uint32_t *)0x40040400UL)
#define PRT4_DR_PRT4_DATAREG_Pos                 0UL
#define PRT4_DR_PRT4_DATAREG_Msk                 0x000000FFUL

/* Port Pin State Register */
#define PRT4_PS                                  (*(volatile uint32_t *)0x40040404UL)
#define PRT4_PS_PRT4_PINSTATE_FLT_Pos            8UL
#define PRT4_PS_PRT4_PINSTATE_FLT_Msk            0x00000100UL
#define PRT4_PS_PRT4_PINSTATE_Pos                0UL
#define PRT4_PS_PRT4_PINSTATE_Msk                0x000000FFUL

/* Port Configuration Register */
#define PRT4_PC                                  (*(volatile uint32_t *)0x40040408UL)
#define PRT4_PC_PRT4_SLOW_Pos                    25UL
#define PRT4_PC_PRT4_SLOW_Msk                    0x02000000UL
#define PRT4_PC_PRT4_VTRIP_SEL_Pos               24UL
#define PRT4_PC_PRT4_VTRIP_SEL_Msk               0x01000000UL
#define PRT4_PC_PRT4_DM7_Pos                     21UL
#define PRT4_PC_PRT4_DM7_Msk                     0x00E00000UL
#define PRT4_PC_PRT4_DM6_Pos                     18UL
#define PRT4_PC_PRT4_DM6_Msk                     0x001C0000UL
#define PRT4_PC_PRT4_DM5_Pos                     15UL
#define PRT4_PC_PRT4_DM5_Msk                     0x00038000UL
#define PRT4_PC_PRT4_DM4_Pos                     12UL
#define PRT4_PC_PRT4_DM4_Msk                     0x00007000UL
#define PRT4_PC_PRT4_DM3_Pos                     9UL
#define PRT4_PC_PRT4_DM3_Msk                     0x00000E00UL
#define PRT4_PC_PRT4_DM2_Pos                     6UL
#define PRT4_PC_PRT4_DM2_Msk                     0x000001C0UL
#define PRT4_PC_PRT4_DM1_Pos                     3UL
#define PRT4_PC_PRT4_DM1_Msk                     0x00000038UL
#define PRT4_PC_PRT4_DM_Pos                      0UL
#define PRT4_PC_PRT4_DM_Msk                      0x00000007UL

/* Port IRQ Configuration Register */
#define PRT4_INTCFG                              (*(volatile uint32_t *)0x4004040CUL)
#define PRT4_INTCFG_PRT4_FLT_SELECT_Pos          18UL
#define PRT4_INTCFG_PRT4_FLT_SELECT_Msk          0x001C0000UL
#define PRT4_INTCFG_PRT4_INTTYPE_FLT_Pos         16UL
#define PRT4_INTCFG_PRT4_INTTYPE_FLT_Msk         0x00030000UL
#define PRT4_INTCFG_PRT4_INTTYPE7_Pos            14UL
#define PRT4_INTCFG_PRT4_INTTYPE7_Msk            0x0000C000UL
#define PRT4_INTCFG_PRT4_INTTYPE6_Pos            12UL
#define PRT4_INTCFG_PRT4_INTTYPE6_Msk            0x00003000UL
#define PRT4_INTCFG_PRT4_INTTYPE5_Pos            10UL
#define PRT4_INTCFG_PRT4_INTTYPE5_Msk            0x00000C00UL
#define PRT4_INTCFG_PRT4_INTTYPE4_Pos            8UL
#define PRT4_INTCFG_PRT4_INTTYPE4_Msk            0x00000300UL
#define PRT4_INTCFG_PRT4_INTTYPE3_Pos            6UL
#define PRT4_INTCFG_PRT4_INTTYPE3_Msk            0x000000C0UL
#define PRT4_INTCFG_PRT4_INTTYPE2_Pos            4UL
#define PRT4_INTCFG_PRT4_INTTYPE2_Msk            0x00000030UL
#define PRT4_INTCFG_PRT4_INTTYPE1_Pos            2UL
#define PRT4_INTCFG_PRT4_INTTYPE1_Msk            0x0000000CUL
#define PRT4_INTCFG_PRT4_INTTYPE0_Pos            0UL
#define PRT4_INTCFG_PRT4_INTTYPE0_Msk            0x00000003UL

/* Port IRQ Status Register */
#define PRT4_INTSTAT                             (*(volatile uint32_t *)0x40040410UL)
#define PRT4_INTSTAT_PRT4_PS_FLT_Pos             24UL
#define PRT4_INTSTAT_PRT4_PS_FLT_Msk             0x01000000UL
#define PRT4_INTSTAT_PRT4_PS_Pos                 16UL
#define PRT4_INTSTAT_PRT4_PS_Msk                 0x00FF0000UL
#define PRT4_INTSTAT_PRT4_INTSTAT_FLT_Pos        8UL
#define PRT4_INTSTAT_PRT4_INTSTAT_FLT_Msk        0x00000100UL
#define PRT4_INTSTAT_PRT4_INTSTAT_Pos            0UL
#define PRT4_INTSTAT_PRT4_INTSTAT_Msk            0x000000FFUL

/* Port Secondary Configuration Register */
#define PRT4_PC2                                 (*(volatile uint32_t *)0x40040418UL)
#define PRT4_PC2_PRT4_INP_DIS_Pos                0UL
#define PRT4_PC2_PRT4_INP_DIS_Msk                0x000000FFUL

/* TCPWM control register 0. */
#define TCPWM_CTRL                               (*(volatile uint32_t *)0x40050000UL)
#define TCPWM_CTRL_TCPWM_COUNTER_ENABLED_Pos     0UL
#define TCPWM_CTRL_TCPWM_COUNTER_ENABLED_Msk     0x0000000FUL

/* TCPWM command register. */
#define TCPWM_CMD                                (*(volatile uint32_t *)0x40050008UL)
#define TCPWM_CMD_TCPWM_COUNTER_START_Pos        24UL
#define TCPWM_CMD_TCPWM_COUNTER_START_Msk        0x0F000000UL
#define TCPWM_CMD_TCPWM_COUNTER_STOP_Pos         16UL
#define TCPWM_CMD_TCPWM_COUNTER_STOP_Msk         0x000F0000UL
#define TCPWM_CMD_TCPWM_COUNTER_RELOAD_Pos       8UL
#define TCPWM_CMD_TCPWM_COUNTER_RELOAD_Msk       0x00000F00UL
#define TCPWM_CMD_TCPWM_COUNTER_CAPTURE_Pos      0UL
#define TCPWM_CMD_TCPWM_COUNTER_CAPTURE_Msk      0x0000000FUL

/* TCPWM Counter interrupt cause register. */
#define TCPWM_INTR_CAUSE                         (*(volatile uint32_t *)0x4005000CUL)
#define TCPWM_INTR_CAUSE_TCPWM_COUNTER_INT_Pos   0UL
#define TCPWM_INTR_CAUSE_TCPWM_COUNTER_INT_Msk   0x0000000FUL

/* Counter control register */
#define TCPWM_CNT0_CTRL                          (*(volatile uint32_t *)0x40050100UL)
#define TCPWM_CNT0_CTRL_CNT0_MODE_Pos            24UL
#define TCPWM_CNT0_CTRL_CNT0_MODE_Msk            0x07000000UL
#define TCPWM_CNT0_CTRL_CNT0_QUADRATURE_MODE_Pos 20UL
#define TCPWM_CNT0_CTRL_CNT0_QUADRATURE_MODE_Msk 0x00300000UL
#define TCPWM_CNT0_CTRL_CNT0_ONE_SHOT_Pos        18UL
#define TCPWM_CNT0_CTRL_CNT0_ONE_SHOT_Msk        0x00040000UL
#define TCPWM_CNT0_CTRL_CNT0_UP_DOWN_MODE_Pos    16UL
#define TCPWM_CNT0_CTRL_CNT0_UP_DOWN_MODE_Msk    0x00030000UL
#define TCPWM_CNT0_CTRL_CNT0_GENERIC_Pos         8UL
#define TCPWM_CNT0_CTRL_CNT0_GENERIC_Msk         0x0000FF00UL
#define TCPWM_CNT0_CTRL_CNT0_PWM_STOP_ON_KILL_Pos 3UL
#define TCPWM_CNT0_CTRL_CNT0_PWM_STOP_ON_KILL_Msk 0x00000008UL
#define TCPWM_CNT0_CTRL_CNT0_PWM_SYNC_KILL_Pos   2UL
#define TCPWM_CNT0_CTRL_CNT0_PWM_SYNC_KILL_Msk   0x00000004UL
#define TCPWM_CNT0_CTRL_CNT0_AUTO_RELOAD_PERIOD_Pos 1UL
#define TCPWM_CNT0_CTRL_CNT0_AUTO_RELOAD_PERIOD_Msk 0x00000002UL
#define TCPWM_CNT0_CTRL_CNT0_AUTO_RELOAD_CC_Pos  0UL
#define TCPWM_CNT0_CTRL_CNT0_AUTO_RELOAD_CC_Msk  0x00000001UL

/* Counter status register */
#define TCPWM_CNT0_STATUS                        (*(volatile uint32_t *)0x40050104UL)
#define TCPWM_CNT0_STATUS_CNT0_RUNNING_Pos       31UL
#define TCPWM_CNT0_STATUS_CNT0_RUNNING_Msk       0x80000000UL
#define TCPWM_CNT0_STATUS_CNT0_GENERIC_Pos       8UL
#define TCPWM_CNT0_STATUS_CNT0_GENERIC_Msk       0x0000FF00UL
#define TCPWM_CNT0_STATUS_CNT0_DOWN_Pos          0UL
#define TCPWM_CNT0_STATUS_CNT0_DOWN_Msk          0x00000001UL

/* Counter count register */
#define TCPWM_CNT0_COUNTER                       (*(volatile uint32_t *)0x40050108UL)
#define TCPWM_CNT0_COUNTER_CNT0_COUNTER_Pos      0UL
#define TCPWM_CNT0_COUNTER_CNT0_COUNTER_Msk      0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT0_CC                            (*(volatile uint32_t *)0x4005010CUL)
#define TCPWM_CNT0_CC_CNT0_CC_Pos                0UL
#define TCPWM_CNT0_CC_CNT0_CC_Msk                0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT0_CC_BUFF                       (*(volatile uint32_t *)0x40050110UL)
#define TCPWM_CNT0_CC_BUFF_CNT0_CC_Pos           0UL
#define TCPWM_CNT0_CC_BUFF_CNT0_CC_Msk           0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT0_PERIOD                        (*(volatile uint32_t *)0x40050114UL)
#define TCPWM_CNT0_PERIOD_CNT0_PERIOD_Pos        0UL
#define TCPWM_CNT0_PERIOD_CNT0_PERIOD_Msk        0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT0_PERIOD_BUFF                   (*(volatile uint32_t *)0x40050118UL)
#define TCPWM_CNT0_PERIOD_BUFF_CNT0_PERIOD_Pos   0UL
#define TCPWM_CNT0_PERIOD_BUFF_CNT0_PERIOD_Msk   0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT0_TR_CTRL0                      (*(volatile uint32_t *)0x40050120UL)
#define TCPWM_CNT0_TR_CTRL0_CNT0_START_SEL_Pos   16UL
#define TCPWM_CNT0_TR_CTRL0_CNT0_START_SEL_Msk   0x000F0000UL
#define TCPWM_CNT0_TR_CTRL0_CNT0_STOP_SEL_Pos    12UL
#define TCPWM_CNT0_TR_CTRL0_CNT0_STOP_SEL_Msk    0x0000F000UL
#define TCPWM_CNT0_TR_CTRL0_CNT0_RELOAD_SEL_Pos  8UL
#define TCPWM_CNT0_TR_CTRL0_CNT0_RELOAD_SEL_Msk  0x00000F00UL
#define TCPWM_CNT0_TR_CTRL0_CNT0_COUNT_SEL_Pos   4UL
#define TCPWM_CNT0_TR_CTRL0_CNT0_COUNT_SEL_Msk   0x000000F0UL
#define TCPWM_CNT0_TR_CTRL0_CNT0_CAPTURE_SEL_Pos 0UL
#define TCPWM_CNT0_TR_CTRL0_CNT0_CAPTURE_SEL_Msk 0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT0_TR_CTRL1                      (*(volatile uint32_t *)0x40050124UL)
#define TCPWM_CNT0_TR_CTRL1_CNT0_START_EDGE_Pos  8UL
#define TCPWM_CNT0_TR_CTRL1_CNT0_START_EDGE_Msk  0x00000300UL
#define TCPWM_CNT0_TR_CTRL1_CNT0_STOP_EDGE_Pos   6UL
#define TCPWM_CNT0_TR_CTRL1_CNT0_STOP_EDGE_Msk   0x000000C0UL
#define TCPWM_CNT0_TR_CTRL1_CNT0_RELOAD_EDGE_Pos 4UL
#define TCPWM_CNT0_TR_CTRL1_CNT0_RELOAD_EDGE_Msk 0x00000030UL
#define TCPWM_CNT0_TR_CTRL1_CNT0_COUNT_EDGE_Pos  2UL
#define TCPWM_CNT0_TR_CTRL1_CNT0_COUNT_EDGE_Msk  0x0000000CUL
#define TCPWM_CNT0_TR_CTRL1_CNT0_CAPTURE_EDGE_Pos 0UL
#define TCPWM_CNT0_TR_CTRL1_CNT0_CAPTURE_EDGE_Msk 0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT0_TR_CTRL2                      (*(volatile uint32_t *)0x40050128UL)
#define TCPWM_CNT0_TR_CTRL2_CNT0_UNDERFLOW_MODE_Pos 4UL
#define TCPWM_CNT0_TR_CTRL2_CNT0_UNDERFLOW_MODE_Msk 0x00000030UL
#define TCPWM_CNT0_TR_CTRL2_CNT0_OVERFLOW_MODE_Pos 2UL
#define TCPWM_CNT0_TR_CTRL2_CNT0_OVERFLOW_MODE_Msk 0x0000000CUL
#define TCPWM_CNT0_TR_CTRL2_CNT0_CC_MATCH_MODE_Pos 0UL
#define TCPWM_CNT0_TR_CTRL2_CNT0_CC_MATCH_MODE_Msk 0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT0_INTR                          (*(volatile uint32_t *)0x40050130UL)
#define TCPWM_CNT0_INTR_CNT0_CC_MATCH_Pos        1UL
#define TCPWM_CNT0_INTR_CNT0_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT0_INTR_CNT0_TC_Pos              0UL
#define TCPWM_CNT0_INTR_CNT0_TC_Msk              0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT0_INTR_SET                      (*(volatile uint32_t *)0x40050134UL)
#define TCPWM_CNT0_INTR_SET_CNT0_CC_MATCH_Pos    1UL
#define TCPWM_CNT0_INTR_SET_CNT0_CC_MATCH_Msk    0x00000002UL
#define TCPWM_CNT0_INTR_SET_CNT0_TC_Pos          0UL
#define TCPWM_CNT0_INTR_SET_CNT0_TC_Msk          0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT0_INTR_MASK                     (*(volatile uint32_t *)0x40050138UL)
#define TCPWM_CNT0_INTR_MASK_CNT0_CC_MATCH_Pos   1UL
#define TCPWM_CNT0_INTR_MASK_CNT0_CC_MATCH_Msk   0x00000002UL
#define TCPWM_CNT0_INTR_MASK_CNT0_TC_Pos         0UL
#define TCPWM_CNT0_INTR_MASK_CNT0_TC_Msk         0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT0_INTR_MASKED                   (*(volatile uint32_t *)0x4005013CUL)
#define TCPWM_CNT0_INTR_MASKED_CNT0_CC_MATCH_Pos 1UL
#define TCPWM_CNT0_INTR_MASKED_CNT0_CC_MATCH_Msk 0x00000002UL
#define TCPWM_CNT0_INTR_MASKED_CNT0_TC_Pos       0UL
#define TCPWM_CNT0_INTR_MASKED_CNT0_TC_Msk       0x00000001UL

/* Counter control register */
#define TCPWM_CNT1_CTRL                          (*(volatile uint32_t *)0x40050140UL)
#define TCPWM_CNT1_CTRL_CNT1_MODE_Pos            24UL
#define TCPWM_CNT1_CTRL_CNT1_MODE_Msk            0x07000000UL
#define TCPWM_CNT1_CTRL_CNT1_QUADRATURE_MODE_Pos 20UL
#define TCPWM_CNT1_CTRL_CNT1_QUADRATURE_MODE_Msk 0x00300000UL
#define TCPWM_CNT1_CTRL_CNT1_ONE_SHOT_Pos        18UL
#define TCPWM_CNT1_CTRL_CNT1_ONE_SHOT_Msk        0x00040000UL
#define TCPWM_CNT1_CTRL_CNT1_UP_DOWN_MODE_Pos    16UL
#define TCPWM_CNT1_CTRL_CNT1_UP_DOWN_MODE_Msk    0x00030000UL
#define TCPWM_CNT1_CTRL_CNT1_GENERIC_Pos         8UL
#define TCPWM_CNT1_CTRL_CNT1_GENERIC_Msk         0x0000FF00UL
#define TCPWM_CNT1_CTRL_CNT1_PWM_STOP_ON_KILL_Pos 3UL
#define TCPWM_CNT1_CTRL_CNT1_PWM_STOP_ON_KILL_Msk 0x00000008UL
#define TCPWM_CNT1_CTRL_CNT1_PWM_SYNC_KILL_Pos   2UL
#define TCPWM_CNT1_CTRL_CNT1_PWM_SYNC_KILL_Msk   0x00000004UL
#define TCPWM_CNT1_CTRL_CNT1_AUTO_RELOAD_PERIOD_Pos 1UL
#define TCPWM_CNT1_CTRL_CNT1_AUTO_RELOAD_PERIOD_Msk 0x00000002UL
#define TCPWM_CNT1_CTRL_CNT1_AUTO_RELOAD_CC_Pos  0UL
#define TCPWM_CNT1_CTRL_CNT1_AUTO_RELOAD_CC_Msk  0x00000001UL

/* Counter status register */
#define TCPWM_CNT1_STATUS                        (*(volatile uint32_t *)0x40050144UL)
#define TCPWM_CNT1_STATUS_CNT1_RUNNING_Pos       31UL
#define TCPWM_CNT1_STATUS_CNT1_RUNNING_Msk       0x80000000UL
#define TCPWM_CNT1_STATUS_CNT1_GENERIC_Pos       8UL
#define TCPWM_CNT1_STATUS_CNT1_GENERIC_Msk       0x0000FF00UL
#define TCPWM_CNT1_STATUS_CNT1_DOWN_Pos          0UL
#define TCPWM_CNT1_STATUS_CNT1_DOWN_Msk          0x00000001UL

/* Counter count register */
#define TCPWM_CNT1_COUNTER                       (*(volatile uint32_t *)0x40050148UL)
#define TCPWM_CNT1_COUNTER_CNT1_COUNTER_Pos      0UL
#define TCPWM_CNT1_COUNTER_CNT1_COUNTER_Msk      0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT1_CC                            (*(volatile uint32_t *)0x4005014CUL)
#define TCPWM_CNT1_CC_CNT1_CC_Pos                0UL
#define TCPWM_CNT1_CC_CNT1_CC_Msk                0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT1_CC_BUFF                       (*(volatile uint32_t *)0x40050150UL)
#define TCPWM_CNT1_CC_BUFF_CNT1_CC_Pos           0UL
#define TCPWM_CNT1_CC_BUFF_CNT1_CC_Msk           0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT1_PERIOD                        (*(volatile uint32_t *)0x40050154UL)
#define TCPWM_CNT1_PERIOD_CNT1_PERIOD_Pos        0UL
#define TCPWM_CNT1_PERIOD_CNT1_PERIOD_Msk        0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT1_PERIOD_BUFF                   (*(volatile uint32_t *)0x40050158UL)
#define TCPWM_CNT1_PERIOD_BUFF_CNT1_PERIOD_Pos   0UL
#define TCPWM_CNT1_PERIOD_BUFF_CNT1_PERIOD_Msk   0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT1_TR_CTRL0                      (*(volatile uint32_t *)0x40050160UL)
#define TCPWM_CNT1_TR_CTRL0_CNT1_START_SEL_Pos   16UL
#define TCPWM_CNT1_TR_CTRL0_CNT1_START_SEL_Msk   0x000F0000UL
#define TCPWM_CNT1_TR_CTRL0_CNT1_STOP_SEL_Pos    12UL
#define TCPWM_CNT1_TR_CTRL0_CNT1_STOP_SEL_Msk    0x0000F000UL
#define TCPWM_CNT1_TR_CTRL0_CNT1_RELOAD_SEL_Pos  8UL
#define TCPWM_CNT1_TR_CTRL0_CNT1_RELOAD_SEL_Msk  0x00000F00UL
#define TCPWM_CNT1_TR_CTRL0_CNT1_COUNT_SEL_Pos   4UL
#define TCPWM_CNT1_TR_CTRL0_CNT1_COUNT_SEL_Msk   0x000000F0UL
#define TCPWM_CNT1_TR_CTRL0_CNT1_CAPTURE_SEL_Pos 0UL
#define TCPWM_CNT1_TR_CTRL0_CNT1_CAPTURE_SEL_Msk 0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT1_TR_CTRL1                      (*(volatile uint32_t *)0x40050164UL)
#define TCPWM_CNT1_TR_CTRL1_CNT1_START_EDGE_Pos  8UL
#define TCPWM_CNT1_TR_CTRL1_CNT1_START_EDGE_Msk  0x00000300UL
#define TCPWM_CNT1_TR_CTRL1_CNT1_STOP_EDGE_Pos   6UL
#define TCPWM_CNT1_TR_CTRL1_CNT1_STOP_EDGE_Msk   0x000000C0UL
#define TCPWM_CNT1_TR_CTRL1_CNT1_RELOAD_EDGE_Pos 4UL
#define TCPWM_CNT1_TR_CTRL1_CNT1_RELOAD_EDGE_Msk 0x00000030UL
#define TCPWM_CNT1_TR_CTRL1_CNT1_COUNT_EDGE_Pos  2UL
#define TCPWM_CNT1_TR_CTRL1_CNT1_COUNT_EDGE_Msk  0x0000000CUL
#define TCPWM_CNT1_TR_CTRL1_CNT1_CAPTURE_EDGE_Pos 0UL
#define TCPWM_CNT1_TR_CTRL1_CNT1_CAPTURE_EDGE_Msk 0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT1_TR_CTRL2                      (*(volatile uint32_t *)0x40050168UL)
#define TCPWM_CNT1_TR_CTRL2_CNT1_UNDERFLOW_MODE_Pos 4UL
#define TCPWM_CNT1_TR_CTRL2_CNT1_UNDERFLOW_MODE_Msk 0x00000030UL
#define TCPWM_CNT1_TR_CTRL2_CNT1_OVERFLOW_MODE_Pos 2UL
#define TCPWM_CNT1_TR_CTRL2_CNT1_OVERFLOW_MODE_Msk 0x0000000CUL
#define TCPWM_CNT1_TR_CTRL2_CNT1_CC_MATCH_MODE_Pos 0UL
#define TCPWM_CNT1_TR_CTRL2_CNT1_CC_MATCH_MODE_Msk 0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT1_INTR                          (*(volatile uint32_t *)0x40050170UL)
#define TCPWM_CNT1_INTR_CNT1_CC_MATCH_Pos        1UL
#define TCPWM_CNT1_INTR_CNT1_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT1_INTR_CNT1_TC_Pos              0UL
#define TCPWM_CNT1_INTR_CNT1_TC_Msk              0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT1_INTR_SET                      (*(volatile uint32_t *)0x40050174UL)
#define TCPWM_CNT1_INTR_SET_CNT1_CC_MATCH_Pos    1UL
#define TCPWM_CNT1_INTR_SET_CNT1_CC_MATCH_Msk    0x00000002UL
#define TCPWM_CNT1_INTR_SET_CNT1_TC_Pos          0UL
#define TCPWM_CNT1_INTR_SET_CNT1_TC_Msk          0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT1_INTR_MASK                     (*(volatile uint32_t *)0x40050178UL)
#define TCPWM_CNT1_INTR_MASK_CNT1_CC_MATCH_Pos   1UL
#define TCPWM_CNT1_INTR_MASK_CNT1_CC_MATCH_Msk   0x00000002UL
#define TCPWM_CNT1_INTR_MASK_CNT1_TC_Pos         0UL
#define TCPWM_CNT1_INTR_MASK_CNT1_TC_Msk         0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT1_INTR_MASKED                   (*(volatile uint32_t *)0x4005017CUL)
#define TCPWM_CNT1_INTR_MASKED_CNT1_CC_MATCH_Pos 1UL
#define TCPWM_CNT1_INTR_MASKED_CNT1_CC_MATCH_Msk 0x00000002UL
#define TCPWM_CNT1_INTR_MASKED_CNT1_TC_Pos       0UL
#define TCPWM_CNT1_INTR_MASKED_CNT1_TC_Msk       0x00000001UL

/* Counter control register */
#define TCPWM_CNT2_CTRL                          (*(volatile uint32_t *)0x40050180UL)
#define TCPWM_CNT2_CTRL_CNT2_MODE_Pos            24UL
#define TCPWM_CNT2_CTRL_CNT2_MODE_Msk            0x07000000UL
#define TCPWM_CNT2_CTRL_CNT2_QUADRATURE_MODE_Pos 20UL
#define TCPWM_CNT2_CTRL_CNT2_QUADRATURE_MODE_Msk 0x00300000UL
#define TCPWM_CNT2_CTRL_CNT2_ONE_SHOT_Pos        18UL
#define TCPWM_CNT2_CTRL_CNT2_ONE_SHOT_Msk        0x00040000UL
#define TCPWM_CNT2_CTRL_CNT2_UP_DOWN_MODE_Pos    16UL
#define TCPWM_CNT2_CTRL_CNT2_UP_DOWN_MODE_Msk    0x00030000UL
#define TCPWM_CNT2_CTRL_CNT2_GENERIC_Pos         8UL
#define TCPWM_CNT2_CTRL_CNT2_GENERIC_Msk         0x0000FF00UL
#define TCPWM_CNT2_CTRL_CNT2_PWM_STOP_ON_KILL_Pos 3UL
#define TCPWM_CNT2_CTRL_CNT2_PWM_STOP_ON_KILL_Msk 0x00000008UL
#define TCPWM_CNT2_CTRL_CNT2_PWM_SYNC_KILL_Pos   2UL
#define TCPWM_CNT2_CTRL_CNT2_PWM_SYNC_KILL_Msk   0x00000004UL
#define TCPWM_CNT2_CTRL_CNT2_AUTO_RELOAD_PERIOD_Pos 1UL
#define TCPWM_CNT2_CTRL_CNT2_AUTO_RELOAD_PERIOD_Msk 0x00000002UL
#define TCPWM_CNT2_CTRL_CNT2_AUTO_RELOAD_CC_Pos  0UL
#define TCPWM_CNT2_CTRL_CNT2_AUTO_RELOAD_CC_Msk  0x00000001UL

/* Counter status register */
#define TCPWM_CNT2_STATUS                        (*(volatile uint32_t *)0x40050184UL)
#define TCPWM_CNT2_STATUS_CNT2_RUNNING_Pos       31UL
#define TCPWM_CNT2_STATUS_CNT2_RUNNING_Msk       0x80000000UL
#define TCPWM_CNT2_STATUS_CNT2_GENERIC_Pos       8UL
#define TCPWM_CNT2_STATUS_CNT2_GENERIC_Msk       0x0000FF00UL
#define TCPWM_CNT2_STATUS_CNT2_DOWN_Pos          0UL
#define TCPWM_CNT2_STATUS_CNT2_DOWN_Msk          0x00000001UL

/* Counter count register */
#define TCPWM_CNT2_COUNTER                       (*(volatile uint32_t *)0x40050188UL)
#define TCPWM_CNT2_COUNTER_CNT2_COUNTER_Pos      0UL
#define TCPWM_CNT2_COUNTER_CNT2_COUNTER_Msk      0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT2_CC                            (*(volatile uint32_t *)0x4005018CUL)
#define TCPWM_CNT2_CC_CNT2_CC_Pos                0UL
#define TCPWM_CNT2_CC_CNT2_CC_Msk                0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT2_CC_BUFF                       (*(volatile uint32_t *)0x40050190UL)
#define TCPWM_CNT2_CC_BUFF_CNT2_CC_Pos           0UL
#define TCPWM_CNT2_CC_BUFF_CNT2_CC_Msk           0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT2_PERIOD                        (*(volatile uint32_t *)0x40050194UL)
#define TCPWM_CNT2_PERIOD_CNT2_PERIOD_Pos        0UL
#define TCPWM_CNT2_PERIOD_CNT2_PERIOD_Msk        0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT2_PERIOD_BUFF                   (*(volatile uint32_t *)0x40050198UL)
#define TCPWM_CNT2_PERIOD_BUFF_CNT2_PERIOD_Pos   0UL
#define TCPWM_CNT2_PERIOD_BUFF_CNT2_PERIOD_Msk   0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT2_TR_CTRL0                      (*(volatile uint32_t *)0x400501A0UL)
#define TCPWM_CNT2_TR_CTRL0_CNT2_START_SEL_Pos   16UL
#define TCPWM_CNT2_TR_CTRL0_CNT2_START_SEL_Msk   0x000F0000UL
#define TCPWM_CNT2_TR_CTRL0_CNT2_STOP_SEL_Pos    12UL
#define TCPWM_CNT2_TR_CTRL0_CNT2_STOP_SEL_Msk    0x0000F000UL
#define TCPWM_CNT2_TR_CTRL0_CNT2_RELOAD_SEL_Pos  8UL
#define TCPWM_CNT2_TR_CTRL0_CNT2_RELOAD_SEL_Msk  0x00000F00UL
#define TCPWM_CNT2_TR_CTRL0_CNT2_COUNT_SEL_Pos   4UL
#define TCPWM_CNT2_TR_CTRL0_CNT2_COUNT_SEL_Msk   0x000000F0UL
#define TCPWM_CNT2_TR_CTRL0_CNT2_CAPTURE_SEL_Pos 0UL
#define TCPWM_CNT2_TR_CTRL0_CNT2_CAPTURE_SEL_Msk 0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT2_TR_CTRL1                      (*(volatile uint32_t *)0x400501A4UL)
#define TCPWM_CNT2_TR_CTRL1_CNT2_START_EDGE_Pos  8UL
#define TCPWM_CNT2_TR_CTRL1_CNT2_START_EDGE_Msk  0x00000300UL
#define TCPWM_CNT2_TR_CTRL1_CNT2_STOP_EDGE_Pos   6UL
#define TCPWM_CNT2_TR_CTRL1_CNT2_STOP_EDGE_Msk   0x000000C0UL
#define TCPWM_CNT2_TR_CTRL1_CNT2_RELOAD_EDGE_Pos 4UL
#define TCPWM_CNT2_TR_CTRL1_CNT2_RELOAD_EDGE_Msk 0x00000030UL
#define TCPWM_CNT2_TR_CTRL1_CNT2_COUNT_EDGE_Pos  2UL
#define TCPWM_CNT2_TR_CTRL1_CNT2_COUNT_EDGE_Msk  0x0000000CUL
#define TCPWM_CNT2_TR_CTRL1_CNT2_CAPTURE_EDGE_Pos 0UL
#define TCPWM_CNT2_TR_CTRL1_CNT2_CAPTURE_EDGE_Msk 0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT2_TR_CTRL2                      (*(volatile uint32_t *)0x400501A8UL)
#define TCPWM_CNT2_TR_CTRL2_CNT2_UNDERFLOW_MODE_Pos 4UL
#define TCPWM_CNT2_TR_CTRL2_CNT2_UNDERFLOW_MODE_Msk 0x00000030UL
#define TCPWM_CNT2_TR_CTRL2_CNT2_OVERFLOW_MODE_Pos 2UL
#define TCPWM_CNT2_TR_CTRL2_CNT2_OVERFLOW_MODE_Msk 0x0000000CUL
#define TCPWM_CNT2_TR_CTRL2_CNT2_CC_MATCH_MODE_Pos 0UL
#define TCPWM_CNT2_TR_CTRL2_CNT2_CC_MATCH_MODE_Msk 0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT2_INTR                          (*(volatile uint32_t *)0x400501B0UL)
#define TCPWM_CNT2_INTR_CNT2_CC_MATCH_Pos        1UL
#define TCPWM_CNT2_INTR_CNT2_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT2_INTR_CNT2_TC_Pos              0UL
#define TCPWM_CNT2_INTR_CNT2_TC_Msk              0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT2_INTR_SET                      (*(volatile uint32_t *)0x400501B4UL)
#define TCPWM_CNT2_INTR_SET_CNT2_CC_MATCH_Pos    1UL
#define TCPWM_CNT2_INTR_SET_CNT2_CC_MATCH_Msk    0x00000002UL
#define TCPWM_CNT2_INTR_SET_CNT2_TC_Pos          0UL
#define TCPWM_CNT2_INTR_SET_CNT2_TC_Msk          0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT2_INTR_MASK                     (*(volatile uint32_t *)0x400501B8UL)
#define TCPWM_CNT2_INTR_MASK_CNT2_CC_MATCH_Pos   1UL
#define TCPWM_CNT2_INTR_MASK_CNT2_CC_MATCH_Msk   0x00000002UL
#define TCPWM_CNT2_INTR_MASK_CNT2_TC_Pos         0UL
#define TCPWM_CNT2_INTR_MASK_CNT2_TC_Msk         0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT2_INTR_MASKED                   (*(volatile uint32_t *)0x400501BCUL)
#define TCPWM_CNT2_INTR_MASKED_CNT2_CC_MATCH_Pos 1UL
#define TCPWM_CNT2_INTR_MASKED_CNT2_CC_MATCH_Msk 0x00000002UL
#define TCPWM_CNT2_INTR_MASKED_CNT2_TC_Pos       0UL
#define TCPWM_CNT2_INTR_MASKED_CNT2_TC_Msk       0x00000001UL

/* Counter control register */
#define TCPWM_CNT3_CTRL                          (*(volatile uint32_t *)0x400501C0UL)
#define TCPWM_CNT3_CTRL_CNT3_MODE_Pos            24UL
#define TCPWM_CNT3_CTRL_CNT3_MODE_Msk            0x07000000UL
#define TCPWM_CNT3_CTRL_CNT3_QUADRATURE_MODE_Pos 20UL
#define TCPWM_CNT3_CTRL_CNT3_QUADRATURE_MODE_Msk 0x00300000UL
#define TCPWM_CNT3_CTRL_CNT3_ONE_SHOT_Pos        18UL
#define TCPWM_CNT3_CTRL_CNT3_ONE_SHOT_Msk        0x00040000UL
#define TCPWM_CNT3_CTRL_CNT3_UP_DOWN_MODE_Pos    16UL
#define TCPWM_CNT3_CTRL_CNT3_UP_DOWN_MODE_Msk    0x00030000UL
#define TCPWM_CNT3_CTRL_CNT3_GENERIC_Pos         8UL
#define TCPWM_CNT3_CTRL_CNT3_GENERIC_Msk         0x0000FF00UL
#define TCPWM_CNT3_CTRL_CNT3_PWM_STOP_ON_KILL_Pos 3UL
#define TCPWM_CNT3_CTRL_CNT3_PWM_STOP_ON_KILL_Msk 0x00000008UL
#define TCPWM_CNT3_CTRL_CNT3_PWM_SYNC_KILL_Pos   2UL
#define TCPWM_CNT3_CTRL_CNT3_PWM_SYNC_KILL_Msk   0x00000004UL
#define TCPWM_CNT3_CTRL_CNT3_AUTO_RELOAD_PERIOD_Pos 1UL
#define TCPWM_CNT3_CTRL_CNT3_AUTO_RELOAD_PERIOD_Msk 0x00000002UL
#define TCPWM_CNT3_CTRL_CNT3_AUTO_RELOAD_CC_Pos  0UL
#define TCPWM_CNT3_CTRL_CNT3_AUTO_RELOAD_CC_Msk  0x00000001UL

/* Counter status register */
#define TCPWM_CNT3_STATUS                        (*(volatile uint32_t *)0x400501C4UL)
#define TCPWM_CNT3_STATUS_CNT3_RUNNING_Pos       31UL
#define TCPWM_CNT3_STATUS_CNT3_RUNNING_Msk       0x80000000UL
#define TCPWM_CNT3_STATUS_CNT3_GENERIC_Pos       8UL
#define TCPWM_CNT3_STATUS_CNT3_GENERIC_Msk       0x0000FF00UL
#define TCPWM_CNT3_STATUS_CNT3_DOWN_Pos          0UL
#define TCPWM_CNT3_STATUS_CNT3_DOWN_Msk          0x00000001UL

/* Counter count register */
#define TCPWM_CNT3_COUNTER                       (*(volatile uint32_t *)0x400501C8UL)
#define TCPWM_CNT3_COUNTER_CNT3_COUNTER_Pos      0UL
#define TCPWM_CNT3_COUNTER_CNT3_COUNTER_Msk      0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT3_CC                            (*(volatile uint32_t *)0x400501CCUL)
#define TCPWM_CNT3_CC_CNT3_CC_Pos                0UL
#define TCPWM_CNT3_CC_CNT3_CC_Msk                0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT3_CC_BUFF                       (*(volatile uint32_t *)0x400501D0UL)
#define TCPWM_CNT3_CC_BUFF_CNT3_CC_Pos           0UL
#define TCPWM_CNT3_CC_BUFF_CNT3_CC_Msk           0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT3_PERIOD                        (*(volatile uint32_t *)0x400501D4UL)
#define TCPWM_CNT3_PERIOD_CNT3_PERIOD_Pos        0UL
#define TCPWM_CNT3_PERIOD_CNT3_PERIOD_Msk        0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT3_PERIOD_BUFF                   (*(volatile uint32_t *)0x400501D8UL)
#define TCPWM_CNT3_PERIOD_BUFF_CNT3_PERIOD_Pos   0UL
#define TCPWM_CNT3_PERIOD_BUFF_CNT3_PERIOD_Msk   0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT3_TR_CTRL0                      (*(volatile uint32_t *)0x400501E0UL)
#define TCPWM_CNT3_TR_CTRL0_CNT3_START_SEL_Pos   16UL
#define TCPWM_CNT3_TR_CTRL0_CNT3_START_SEL_Msk   0x000F0000UL
#define TCPWM_CNT3_TR_CTRL0_CNT3_STOP_SEL_Pos    12UL
#define TCPWM_CNT3_TR_CTRL0_CNT3_STOP_SEL_Msk    0x0000F000UL
#define TCPWM_CNT3_TR_CTRL0_CNT3_RELOAD_SEL_Pos  8UL
#define TCPWM_CNT3_TR_CTRL0_CNT3_RELOAD_SEL_Msk  0x00000F00UL
#define TCPWM_CNT3_TR_CTRL0_CNT3_COUNT_SEL_Pos   4UL
#define TCPWM_CNT3_TR_CTRL0_CNT3_COUNT_SEL_Msk   0x000000F0UL
#define TCPWM_CNT3_TR_CTRL0_CNT3_CAPTURE_SEL_Pos 0UL
#define TCPWM_CNT3_TR_CTRL0_CNT3_CAPTURE_SEL_Msk 0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT3_TR_CTRL1                      (*(volatile uint32_t *)0x400501E4UL)
#define TCPWM_CNT3_TR_CTRL1_CNT3_START_EDGE_Pos  8UL
#define TCPWM_CNT3_TR_CTRL1_CNT3_START_EDGE_Msk  0x00000300UL
#define TCPWM_CNT3_TR_CTRL1_CNT3_STOP_EDGE_Pos   6UL
#define TCPWM_CNT3_TR_CTRL1_CNT3_STOP_EDGE_Msk   0x000000C0UL
#define TCPWM_CNT3_TR_CTRL1_CNT3_RELOAD_EDGE_Pos 4UL
#define TCPWM_CNT3_TR_CTRL1_CNT3_RELOAD_EDGE_Msk 0x00000030UL
#define TCPWM_CNT3_TR_CTRL1_CNT3_COUNT_EDGE_Pos  2UL
#define TCPWM_CNT3_TR_CTRL1_CNT3_COUNT_EDGE_Msk  0x0000000CUL
#define TCPWM_CNT3_TR_CTRL1_CNT3_CAPTURE_EDGE_Pos 0UL
#define TCPWM_CNT3_TR_CTRL1_CNT3_CAPTURE_EDGE_Msk 0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT3_TR_CTRL2                      (*(volatile uint32_t *)0x400501E8UL)
#define TCPWM_CNT3_TR_CTRL2_CNT3_UNDERFLOW_MODE_Pos 4UL
#define TCPWM_CNT3_TR_CTRL2_CNT3_UNDERFLOW_MODE_Msk 0x00000030UL
#define TCPWM_CNT3_TR_CTRL2_CNT3_OVERFLOW_MODE_Pos 2UL
#define TCPWM_CNT3_TR_CTRL2_CNT3_OVERFLOW_MODE_Msk 0x0000000CUL
#define TCPWM_CNT3_TR_CTRL2_CNT3_CC_MATCH_MODE_Pos 0UL
#define TCPWM_CNT3_TR_CTRL2_CNT3_CC_MATCH_MODE_Msk 0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT3_INTR                          (*(volatile uint32_t *)0x400501F0UL)
#define TCPWM_CNT3_INTR_CNT3_CC_MATCH_Pos        1UL
#define TCPWM_CNT3_INTR_CNT3_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT3_INTR_CNT3_TC_Pos              0UL
#define TCPWM_CNT3_INTR_CNT3_TC_Msk              0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT3_INTR_SET                      (*(volatile uint32_t *)0x400501F4UL)
#define TCPWM_CNT3_INTR_SET_CNT3_CC_MATCH_Pos    1UL
#define TCPWM_CNT3_INTR_SET_CNT3_CC_MATCH_Msk    0x00000002UL
#define TCPWM_CNT3_INTR_SET_CNT3_TC_Pos          0UL
#define TCPWM_CNT3_INTR_SET_CNT3_TC_Msk          0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT3_INTR_MASK                     (*(volatile uint32_t *)0x400501F8UL)
#define TCPWM_CNT3_INTR_MASK_CNT3_CC_MATCH_Pos   1UL
#define TCPWM_CNT3_INTR_MASK_CNT3_CC_MATCH_Msk   0x00000002UL
#define TCPWM_CNT3_INTR_MASK_CNT3_TC_Pos         0UL
#define TCPWM_CNT3_INTR_MASK_CNT3_TC_Msk         0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT3_INTR_MASKED                   (*(volatile uint32_t *)0x400501FCUL)
#define TCPWM_CNT3_INTR_MASKED_CNT3_CC_MATCH_Pos 1UL
#define TCPWM_CNT3_INTR_MASKED_CNT3_CC_MATCH_Msk 0x00000002UL
#define TCPWM_CNT3_INTR_MASKED_CNT3_TC_Pos       0UL
#define TCPWM_CNT3_INTR_MASKED_CNT3_TC_Msk       0x00000001UL

/* Generic control register. */
#define SCB0_CTRL                                (*(volatile uint32_t *)0x40060000UL)
#define SCB0_CTRL_SCB0_ENABLED_Pos               31UL
#define SCB0_CTRL_SCB0_ENABLED_Msk               0x80000000UL
#define SCB0_CTRL_SCB0_MODE_Pos                  24UL
#define SCB0_CTRL_SCB0_MODE_Msk                  0x03000000UL
#define SCB0_CTRL_SCB0_BLOCK_Pos                 17UL
#define SCB0_CTRL_SCB0_BLOCK_Msk                 0x00020000UL
#define SCB0_CTRL_SCB0_ADDR_ACCEPT_Pos           16UL
#define SCB0_CTRL_SCB0_ADDR_ACCEPT_Msk           0x00010000UL
#define SCB0_CTRL_SCB0_EZ_MODE_Pos               10UL
#define SCB0_CTRL_SCB0_EZ_MODE_Msk               0x00000400UL
#define SCB0_CTRL_SCB0_EC_OP_MODE_Pos            9UL
#define SCB0_CTRL_SCB0_EC_OP_MODE_Msk            0x00000200UL
#define SCB0_CTRL_SCB0_EC_AM_MODE_Pos            8UL
#define SCB0_CTRL_SCB0_EC_AM_MODE_Msk            0x00000100UL
#define SCB0_CTRL_SCB0_OVS_Pos                   0UL
#define SCB0_CTRL_SCB0_OVS_Msk                   0x0000000FUL

/* Generic status register. */
#define SCB0_STATUS                              (*(volatile uint32_t *)0x40060004UL)
#define SCB0_STATUS_SCB0_EC_BUSY_Pos             0UL
#define SCB0_STATUS_SCB0_EC_BUSY_Msk             0x00000001UL

/* SPI control register. */
#define SCB0_SPI_CTRL                            (*(volatile uint32_t *)0x40060020UL)
#define SCB0_SPI_CTRL_SCB0_MASTER_MODE_Pos       31UL
#define SCB0_SPI_CTRL_SCB0_MASTER_MODE_Msk       0x80000000UL
#define SCB0_SPI_CTRL_SCB0_SLAVE_SELECT_Pos      26UL
#define SCB0_SPI_CTRL_SCB0_SLAVE_SELECT_Msk      0x0C000000UL
#define SCB0_SPI_CTRL_SCB0_MODE_Pos              24UL
#define SCB0_SPI_CTRL_SCB0_MODE_Msk              0x03000000UL
#define SCB0_SPI_CTRL_SCB0_LOOPBACK_Pos          16UL
#define SCB0_SPI_CTRL_SCB0_LOOPBACK_Msk          0x00010000UL
#define SCB0_SPI_CTRL_SCB0_LATE_MISO_SAMPLE_Pos  4UL
#define SCB0_SPI_CTRL_SCB0_LATE_MISO_SAMPLE_Msk  0x00000010UL
#define SCB0_SPI_CTRL_SCB0_CPOL_Pos              3UL
#define SCB0_SPI_CTRL_SCB0_CPOL_Msk              0x00000008UL
#define SCB0_SPI_CTRL_SCB0_CPHA_Pos              2UL
#define SCB0_SPI_CTRL_SCB0_CPHA_Msk              0x00000004UL
#define SCB0_SPI_CTRL_SCB0_SELECT_PRECEDE_Pos    1UL
#define SCB0_SPI_CTRL_SCB0_SELECT_PRECEDE_Msk    0x00000002UL
#define SCB0_SPI_CTRL_SCB0_CONTINUOUS_Pos        0UL
#define SCB0_SPI_CTRL_SCB0_CONTINUOUS_Msk        0x00000001UL

/* SPI status register. */
#define SCB0_SPI_STATUS                          (*(volatile uint32_t *)0x40060024UL)
#define SCB0_SPI_STATUS_SCB0_EZ_ADDR_Pos         8UL
#define SCB0_SPI_STATUS_SCB0_EZ_ADDR_Msk         0x0000FF00UL
#define SCB0_SPI_STATUS_SCB0_BUS_BUSY_Pos        0UL
#define SCB0_SPI_STATUS_SCB0_BUS_BUSY_Msk        0x00000001UL

/* UART control register. */
#define SCB0_UART_CTRL                           (*(volatile uint32_t *)0x40060040UL)
#define SCB0_UART_CTRL_SCB0_MODE_Pos             24UL
#define SCB0_UART_CTRL_SCB0_MODE_Msk             0x03000000UL
#define SCB0_UART_CTRL_SCB0_LOOPBACK_Pos         16UL
#define SCB0_UART_CTRL_SCB0_LOOPBACK_Msk         0x00010000UL

/* UART transmitter control register. */
#define SCB0_UART_TX_CTRL                        (*(volatile uint32_t *)0x40060044UL)
#define SCB0_UART_TX_CTRL_SCB0_RETRY_ON_NACK_Pos 8UL
#define SCB0_UART_TX_CTRL_SCB0_RETRY_ON_NACK_Msk 0x00000100UL
#define SCB0_UART_TX_CTRL_SCB0_PARITY_ENABLED_Pos 5UL
#define SCB0_UART_TX_CTRL_SCB0_PARITY_ENABLED_Msk 0x00000020UL
#define SCB0_UART_TX_CTRL_SCB0_PARITY_Pos        4UL
#define SCB0_UART_TX_CTRL_SCB0_PARITY_Msk        0x00000010UL
#define SCB0_UART_TX_CTRL_SCB0_STOP_BITS_Pos     0UL
#define SCB0_UART_TX_CTRL_SCB0_STOP_BITS_Msk     0x00000007UL

/* UART receiver control register. */
#define SCB0_UART_RX_CTRL                        (*(volatile uint32_t *)0x40060048UL)
#define SCB0_UART_RX_CTRL_SCB0_BREAK_WIDTH_Pos   16UL
#define SCB0_UART_RX_CTRL_SCB0_BREAK_WIDTH_Msk   0x000F0000UL
#define SCB0_UART_RX_CTRL_SCB0_SKIP_START_Pos    13UL
#define SCB0_UART_RX_CTRL_SCB0_SKIP_START_Msk    0x00002000UL
#define SCB0_UART_RX_CTRL_SCB0_LIN_MODE_Pos      12UL
#define SCB0_UART_RX_CTRL_SCB0_LIN_MODE_Msk      0x00001000UL
#define SCB0_UART_RX_CTRL_SCB0_MP_MODE_Pos       10UL
#define SCB0_UART_RX_CTRL_SCB0_MP_MODE_Msk       0x00000400UL
#define SCB0_UART_RX_CTRL_SCB0_DROP_ON_FRAME_ERROR_Pos 9UL
#define SCB0_UART_RX_CTRL_SCB0_DROP_ON_FRAME_ERROR_Msk 0x00000200UL
#define SCB0_UART_RX_CTRL_SCB0_DROP_ON_PARITY_ERROR_Pos 8UL
#define SCB0_UART_RX_CTRL_SCB0_DROP_ON_PARITY_ERROR_Msk 0x00000100UL
#define SCB0_UART_RX_CTRL_SCB0_POLARITY_Pos      6UL
#define SCB0_UART_RX_CTRL_SCB0_POLARITY_Msk      0x00000040UL
#define SCB0_UART_RX_CTRL_SCB0_PARITY_ENABLED_Pos 5UL
#define SCB0_UART_RX_CTRL_SCB0_PARITY_ENABLED_Msk 0x00000020UL
#define SCB0_UART_RX_CTRL_SCB0_PARITY_Pos        4UL
#define SCB0_UART_RX_CTRL_SCB0_PARITY_Msk        0x00000010UL
#define SCB0_UART_RX_CTRL_SCB0_STOP_BITS_Pos     0UL
#define SCB0_UART_RX_CTRL_SCB0_STOP_BITS_Msk     0x00000007UL

/* UART receiver status register. */
#define SCB0_UART_RX_STATUS                      (*(volatile uint32_t *)0x4006004CUL)
#define SCB0_UART_RX_STATUS_SCB0_BR_COUNTER_Pos  0UL
#define SCB0_UART_RX_STATUS_SCB0_BR_COUNTER_Msk  0x00000FFFUL

/* I2C control register. */
#define SCB0_I2C_CTRL                            (*(volatile uint32_t *)0x40060060UL)
#define SCB0_I2C_CTRL_SCB0_MASTER_MODE_Pos       31UL
#define SCB0_I2C_CTRL_SCB0_MASTER_MODE_Msk       0x80000000UL
#define SCB0_I2C_CTRL_SCB0_SLAVE_MODE_Pos        30UL
#define SCB0_I2C_CTRL_SCB0_SLAVE_MODE_Msk        0x40000000UL
#define SCB0_I2C_CTRL_SCB0_LOOPBACK_Pos          16UL
#define SCB0_I2C_CTRL_SCB0_LOOPBACK_Msk          0x00010000UL
#define SCB0_I2C_CTRL_SCB0_S_NOT_READY_DATA_NACK_Pos 15UL
#define SCB0_I2C_CTRL_SCB0_S_NOT_READY_DATA_NACK_Msk 0x00008000UL
#define SCB0_I2C_CTRL_SCB0_S_NOT_READY_A_Pos     14UL
#define SCB0_I2C_CTRL_SCB0_S_NOT_READY_A_Msk     0x00004000UL
#define SCB0_I2C_CTRL_SCB0_S_READY_DATA_ACK_Pos  13UL
#define SCB0_I2C_CTRL_SCB0_S_READY_DATA_ACK_Msk  0x00002000UL
#define SCB0_I2C_CTRL_SCB0_S_READY_ADDR_ACK_Pos  12UL
#define SCB0_I2C_CTRL_SCB0_S_READY_ADDR_ACK_Msk  0x00001000UL
#define SCB0_I2C_CTRL_SCB0_S_GENERAL_IGNORE_Pos  11UL
#define SCB0_I2C_CTRL_SCB0_S_GENERAL_IGNORE_Msk  0x00000800UL
#define SCB0_I2C_CTRL_SCB0_M_NOT_READY_DATA_NACK_Pos 9UL
#define SCB0_I2C_CTRL_SCB0_M_NOT_READY_DATA_NACK_Msk 0x00000200UL
#define SCB0_I2C_CTRL_SCB0_M_READY_DATA_ACK_Pos  8UL
#define SCB0_I2C_CTRL_SCB0_M_READY_DATA_ACK_Msk  0x00000100UL
#define SCB0_I2C_CTRL_SCB0_LOW_PHASE_OV_Pos      4UL
#define SCB0_I2C_CTRL_SCB0_LOW_PHASE_OV_Msk      0x000000F0UL
#define SCB0_I2C_CTRL_SCB0_HIGH_PHASE_OV_Pos     0UL
#define SCB0_I2C_CTRL_SCB0_HIGH_PHASE_OV_Msk     0x0000000FUL

/* I2C status register. */
#define SCB0_I2C_STATUS                          (*(volatile uint32_t *)0x40060064UL)
#define SCB0_I2C_STATUS_SCB0_EZ_ADDR_Pos         8UL
#define SCB0_I2C_STATUS_SCB0_EZ_ADDR_Msk         0x0000FF00UL
#define SCB0_I2C_STATUS_SCB0_M_READ_Pos          5UL
#define SCB0_I2C_STATUS_SCB0_M_READ_Msk          0x00000020UL
#define SCB0_I2C_STATUS_SCB0_S_READ_Pos          4UL
#define SCB0_I2C_STATUS_SCB0_S_READ_Msk          0x00000010UL
#define SCB0_I2C_STATUS_SCB0_BUS_BUSY_Pos        0UL
#define SCB0_I2C_STATUS_SCB0_BUS_BUSY_Msk        0x00000001UL

/* I2C master command register. */
#define SCB0_I2C_M_CMD                           (*(volatile uint32_t *)0x40060068UL)
#define SCB0_I2C_M_CMD_SCB0_M_STOP_Pos           4UL
#define SCB0_I2C_M_CMD_SCB0_M_STOP_Msk           0x00000010UL
#define SCB0_I2C_M_CMD_SCB0_M_NACK_Pos           3UL
#define SCB0_I2C_M_CMD_SCB0_M_NACK_Msk           0x00000008UL
#define SCB0_I2C_M_CMD_SCB0_M_ACK_Pos            2UL
#define SCB0_I2C_M_CMD_SCB0_M_ACK_Msk            0x00000004UL
#define SCB0_I2C_M_CMD_SCB0_M_START_ON_IDLE_Pos  1UL
#define SCB0_I2C_M_CMD_SCB0_M_START_ON_IDLE_Msk  0x00000002UL
#define SCB0_I2C_M_CMD_SCB0_M_START_Pos          0UL
#define SCB0_I2C_M_CMD_SCB0_M_START_Msk          0x00000001UL

/* I2C slave command register. */
#define SCB0_I2C_S_CMD                           (*(volatile uint32_t *)0x4006006CUL)
#define SCB0_I2C_S_CMD_SCB0_S_NACK_Pos           1UL
#define SCB0_I2C_S_CMD_SCB0_S_NACK_Msk           0x00000002UL
#define SCB0_I2C_S_CMD_SCB0_S_ACK_Pos            0UL
#define SCB0_I2C_S_CMD_SCB0_S_ACK_Msk            0x00000001UL

/* I2C configuration register. */
#define SCB0_I2C_CFG                             (*(volatile uint32_t *)0x40060070UL)
#define SCB0_I2C_CFG_SCB0_SDA_FILT_OUT_ENABLED_Pos 27UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_OUT_ENABLED_Msk 0x08000000UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_OUT_HS_Pos    26UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_OUT_HS_Msk    0x04000000UL
#define SCB0_I2C_CFG_SCB0_SCL_FILT_ENABLED_Pos   25UL
#define SCB0_I2C_CFG_SCB0_SCL_FILT_ENABLED_Msk   0x02000000UL
#define SCB0_I2C_CFG_SCB0_SCL_FILT_HS_Pos        24UL
#define SCB0_I2C_CFG_SCB0_SCL_FILT_HS_Msk        0x01000000UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_ENABLED_Pos   17UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_ENABLED_Msk   0x00020000UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_HS_Pos        16UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_HS_Msk        0x00010000UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_OUT_TRIM_Pos  10UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_OUT_TRIM_Msk  0x00000C00UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_OUT_HYS_Pos   8UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_OUT_HYS_Msk   0x00000300UL
#define SCB0_I2C_CFG_SCB0_SCL_FILT_TRIM_Pos      6UL
#define SCB0_I2C_CFG_SCB0_SCL_FILT_TRIM_Msk      0x000000C0UL
#define SCB0_I2C_CFG_SCB0_SCL_FILT_HYS_Pos       4UL
#define SCB0_I2C_CFG_SCB0_SCL_FILT_HYS_Msk       0x00000030UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_TRIM_Pos      2UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_TRIM_Msk      0x0000000CUL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_HYS_Pos       0UL
#define SCB0_I2C_CFG_SCB0_SDA_FILT_HYS_Msk       0x00000003UL

/* Transmitter control register. */
#define SCB0_TX_CTRL                             (*(volatile uint32_t *)0x40060200UL)
#define SCB0_TX_CTRL_SCB0_ENABLED_Pos            31UL
#define SCB0_TX_CTRL_SCB0_ENABLED_Msk            0x80000000UL
#define SCB0_TX_CTRL_SCB0_MSB_FIRST_Pos          8UL
#define SCB0_TX_CTRL_SCB0_MSB_FIRST_Msk          0x00000100UL
#define SCB0_TX_CTRL_SCB0_DATA_WIDTH_Pos         0UL
#define SCB0_TX_CTRL_SCB0_DATA_WIDTH_Msk         0x0000000FUL

/* Transmitter FIFO control register. */
#define SCB0_TX_FIFO_CTRL                        (*(volatile uint32_t *)0x40060204UL)
#define SCB0_TX_FIFO_CTRL_SCB0_FREEZE_Pos        17UL
#define SCB0_TX_FIFO_CTRL_SCB0_FREEZE_Msk        0x00020000UL
#define SCB0_TX_FIFO_CTRL_SCB0_CLEAR_Pos         16UL
#define SCB0_TX_FIFO_CTRL_SCB0_CLEAR_Msk         0x00010000UL
#define SCB0_TX_FIFO_CTRL_SCB0_TRIGGER_LEVEL_Pos 0UL
#define SCB0_TX_FIFO_CTRL_SCB0_TRIGGER_LEVEL_Msk 0x00000007UL

/* Transmitter FIFO status register. */
#define SCB0_TX_FIFO_STATUS                      (*(volatile uint32_t *)0x40060208UL)
#define SCB0_TX_FIFO_STATUS_SCB0_WR_PTR_Pos      24UL
#define SCB0_TX_FIFO_STATUS_SCB0_WR_PTR_Msk      0x07000000UL
#define SCB0_TX_FIFO_STATUS_SCB0_RD_PTR_Pos      16UL
#define SCB0_TX_FIFO_STATUS_SCB0_RD_PTR_Msk      0x00070000UL
#define SCB0_TX_FIFO_STATUS_SCB0_SR_VALID_Pos    15UL
#define SCB0_TX_FIFO_STATUS_SCB0_SR_VALID_Msk    0x00008000UL
#define SCB0_TX_FIFO_STATUS_SCB0_USED_Pos        0UL
#define SCB0_TX_FIFO_STATUS_SCB0_USED_Msk        0x0000000FUL

/* Transmitter FIFO write register. */
#define SCB0_TX_FIFO_WR                          (*(volatile uint32_t *)0x40060240UL)
#define SCB0_TX_FIFO_WR_SCB0_DATA_Pos            0UL
#define SCB0_TX_FIFO_WR_SCB0_DATA_Msk            0x0000FFFFUL

/* Receiver control register. */
#define SCB0_RX_CTRL                             (*(volatile uint32_t *)0x40060300UL)
#define SCB0_RX_CTRL_SCB0_ENABLED_Pos            31UL
#define SCB0_RX_CTRL_SCB0_ENABLED_Msk            0x80000000UL
#define SCB0_RX_CTRL_SCB0_MEDIAN_Pos             9UL
#define SCB0_RX_CTRL_SCB0_MEDIAN_Msk             0x00000200UL
#define SCB0_RX_CTRL_SCB0_MSB_FIRST_Pos          8UL
#define SCB0_RX_CTRL_SCB0_MSB_FIRST_Msk          0x00000100UL
#define SCB0_RX_CTRL_SCB0_DATA_WIDTH_Pos         0UL
#define SCB0_RX_CTRL_SCB0_DATA_WIDTH_Msk         0x0000000FUL

/* Receiver FIFO control register. */
#define SCB0_RX_FIFO_CTRL                        (*(volatile uint32_t *)0x40060304UL)
#define SCB0_RX_FIFO_CTRL_SCB0_FREEZE_Pos        17UL
#define SCB0_RX_FIFO_CTRL_SCB0_FREEZE_Msk        0x00020000UL
#define SCB0_RX_FIFO_CTRL_SCB0_CLEAR_Pos         16UL
#define SCB0_RX_FIFO_CTRL_SCB0_CLEAR_Msk         0x00010000UL
#define SCB0_RX_FIFO_CTRL_SCB0_TRIGGER_LEVEL_Pos 0UL
#define SCB0_RX_FIFO_CTRL_SCB0_TRIGGER_LEVEL_Msk 0x00000007UL

/* Receiver FIFO status register. */
#define SCB0_RX_FIFO_STATUS                      (*(volatile uint32_t *)0x40060308UL)
#define SCB0_RX_FIFO_STATUS_SCB0_WR_PTR_Pos      24UL
#define SCB0_RX_FIFO_STATUS_SCB0_WR_PTR_Msk      0x07000000UL
#define SCB0_RX_FIFO_STATUS_SCB0_RD_PTR_Pos      16UL
#define SCB0_RX_FIFO_STATUS_SCB0_RD_PTR_Msk      0x00070000UL
#define SCB0_RX_FIFO_STATUS_SCB0_SR_VALID_Pos    15UL
#define SCB0_RX_FIFO_STATUS_SCB0_SR_VALID_Msk    0x00008000UL
#define SCB0_RX_FIFO_STATUS_SCB0_USED_Pos        0UL
#define SCB0_RX_FIFO_STATUS_SCB0_USED_Msk        0x0000000FUL

/* Slave address and mask register. */
#define SCB0_RX_MATCH                            (*(volatile uint32_t *)0x40060310UL)
#define SCB0_RX_MATCH_SCB0_MASK_Pos              16UL
#define SCB0_RX_MATCH_SCB0_MASK_Msk              0x00FF0000UL
#define SCB0_RX_MATCH_SCB0_ADDR_Pos              0UL
#define SCB0_RX_MATCH_SCB0_ADDR_Msk              0x000000FFUL

/* Receiver FIFO read register. */
#define SCB0_RX_FIFO_RD                          (*(volatile uint32_t *)0x40060340UL)
#define SCB0_RX_FIFO_RD_SCB0_DATA_Pos            0UL
#define SCB0_RX_FIFO_RD_SCB0_DATA_Msk            0x0000FFFFUL

/* Receiver FIFO read register. */
#define SCB0_RX_FIFO_RD_SILENT                   (*(volatile uint32_t *)0x40060344UL)
#define SCB0_RX_FIFO_RD_SILENT_SCB0_DATA_Pos     0UL
#define SCB0_RX_FIFO_RD_SILENT_SCB0_DATA_Msk     0x0000FFFFUL

/* EZ memory location registers. */
#define SCB0_EZ_DATA                             (*(volatile uint32_t *)0x40060400UL)
#define SCB0_EZ_DATA_SCB0_EZ_DATA_Pos            0UL
#define SCB0_EZ_DATA_SCB0_EZ_DATA_Msk            0x000000FFUL

/* Active clocked interrupt signal register */
#define SCB0_INTR_CAUSE                          (*(volatile uint32_t *)0x40060E00UL)
#define SCB0_INTR_CAUSE_SCB0_SPI_EC_Pos          5UL
#define SCB0_INTR_CAUSE_SCB0_SPI_EC_Msk          0x00000020UL
#define SCB0_INTR_CAUSE_SCB0_I2C_EC_Pos          4UL
#define SCB0_INTR_CAUSE_SCB0_I2C_EC_Msk          0x00000010UL
#define SCB0_INTR_CAUSE_SCB0_RX_Pos              3UL
#define SCB0_INTR_CAUSE_SCB0_RX_Msk              0x00000008UL
#define SCB0_INTR_CAUSE_SCB0_TX_Pos              2UL
#define SCB0_INTR_CAUSE_SCB0_TX_Msk              0x00000004UL
#define SCB0_INTR_CAUSE_SCB0_S_Pos               1UL
#define SCB0_INTR_CAUSE_SCB0_S_Msk               0x00000002UL
#define SCB0_INTR_CAUSE_SCB0_M_Pos               0UL
#define SCB0_INTR_CAUSE_SCB0_M_Msk               0x00000001UL

/* Externally clocked I2C interrupt request register */
#define SCB0_INTR_I2C_EC                         (*(volatile uint32_t *)0x40060E80UL)
#define SCB0_INTR_I2C_EC_SCB0_EZ_WRITE_STOP_Pos  2UL
#define SCB0_INTR_I2C_EC_SCB0_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB0_INTR_I2C_EC_SCB0_EZ_STOP_Pos        1UL
#define SCB0_INTR_I2C_EC_SCB0_EZ_STOP_Msk        0x00000002UL
#define SCB0_INTR_I2C_EC_SCB0_WAKE_UP_Pos        0UL
#define SCB0_INTR_I2C_EC_SCB0_WAKE_UP_Msk        0x00000001UL

/* Externally clocked I2C interrupt mask register */
#define SCB0_INTR_I2C_EC_MASK                    (*(volatile uint32_t *)0x40060E88UL)
#define SCB0_INTR_I2C_EC_MASK_SCB0_EZ_WRITE_STOP_Pos 2UL
#define SCB0_INTR_I2C_EC_MASK_SCB0_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB0_INTR_I2C_EC_MASK_SCB0_EZ_STOP_Pos   1UL
#define SCB0_INTR_I2C_EC_MASK_SCB0_EZ_STOP_Msk   0x00000002UL
#define SCB0_INTR_I2C_EC_MASK_SCB0_WAKE_UP_Pos   0UL
#define SCB0_INTR_I2C_EC_MASK_SCB0_WAKE_UP_Msk   0x00000001UL

/* Externally clocked I2C interrupt masked register */
#define SCB0_INTR_I2C_EC_MASKED                  (*(volatile uint32_t *)0x40060E8CUL)
#define SCB0_INTR_I2C_EC_MASKED_SCB0_EZ_WRITE_STOP_Pos 2UL
#define SCB0_INTR_I2C_EC_MASKED_SCB0_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB0_INTR_I2C_EC_MASKED_SCB0_EZ_STOP_Pos 1UL
#define SCB0_INTR_I2C_EC_MASKED_SCB0_EZ_STOP_Msk 0x00000002UL
#define SCB0_INTR_I2C_EC_MASKED_SCB0_WAKE_UP_Pos 0UL
#define SCB0_INTR_I2C_EC_MASKED_SCB0_WAKE_UP_Msk 0x00000001UL

/* Externally clocked SPI interrupt request register */
#define SCB0_INTR_SPI_EC                         (*(volatile uint32_t *)0x40060EC0UL)
#define SCB0_INTR_SPI_EC_SCB0_EZ_WRITE_STOP_Pos  2UL
#define SCB0_INTR_SPI_EC_SCB0_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB0_INTR_SPI_EC_SCB0_EZ_STOP_Pos        1UL
#define SCB0_INTR_SPI_EC_SCB0_EZ_STOP_Msk        0x00000002UL
#define SCB0_INTR_SPI_EC_SCB0_WAKE_UP_Pos        0UL
#define SCB0_INTR_SPI_EC_SCB0_WAKE_UP_Msk        0x00000001UL

/* Externally clocked SPI interrupt mask register */
#define SCB0_INTR_SPI_EC_MASK                    (*(volatile uint32_t *)0x40060EC8UL)
#define SCB0_INTR_SPI_EC_MASK_SCB0_EZ_WRITE_STOP_Pos 2UL
#define SCB0_INTR_SPI_EC_MASK_SCB0_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB0_INTR_SPI_EC_MASK_SCB0_EZ_STOP_Pos   1UL
#define SCB0_INTR_SPI_EC_MASK_SCB0_EZ_STOP_Msk   0x00000002UL
#define SCB0_INTR_SPI_EC_MASK_SCB0_WAKE_UP_Pos   0UL
#define SCB0_INTR_SPI_EC_MASK_SCB0_WAKE_UP_Msk   0x00000001UL

/* Externally clocked SPI interrupt masked register */
#define SCB0_INTR_SPI_EC_MASKED                  (*(volatile uint32_t *)0x40060ECCUL)
#define SCB0_INTR_SPI_EC_MASKED_SCB0_EZ_WRITE_STOP_Pos 2UL
#define SCB0_INTR_SPI_EC_MASKED_SCB0_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB0_INTR_SPI_EC_MASKED_SCB0_EZ_STOP_Pos 1UL
#define SCB0_INTR_SPI_EC_MASKED_SCB0_EZ_STOP_Msk 0x00000002UL
#define SCB0_INTR_SPI_EC_MASKED_SCB0_WAKE_UP_Pos 0UL
#define SCB0_INTR_SPI_EC_MASKED_SCB0_WAKE_UP_Msk 0x00000001UL

/* Master interrupt request register. */
#define SCB0_INTR_M                              (*(volatile uint32_t *)0x40060F00UL)
#define SCB0_INTR_M_SCB0_SPI_DONE_Pos            9UL
#define SCB0_INTR_M_SCB0_SPI_DONE_Msk            0x00000200UL
#define SCB0_INTR_M_SCB0_I2C_BUS_ERROR_Pos       8UL
#define SCB0_INTR_M_SCB0_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB0_INTR_M_SCB0_I2C_STOP_Pos            4UL
#define SCB0_INTR_M_SCB0_I2C_STOP_Msk            0x00000010UL
#define SCB0_INTR_M_SCB0_I2C_ACK_Pos             2UL
#define SCB0_INTR_M_SCB0_I2C_ACK_Msk             0x00000004UL
#define SCB0_INTR_M_SCB0_I2C_NACK_Pos            1UL
#define SCB0_INTR_M_SCB0_I2C_NACK_Msk            0x00000002UL
#define SCB0_INTR_M_SCB0_I2C_ARB_LOST_Pos        0UL
#define SCB0_INTR_M_SCB0_I2C_ARB_LOST_Msk        0x00000001UL

/* Master interrupt set request register */
#define SCB0_INTR_M_SET                          (*(volatile uint32_t *)0x40060F04UL)
#define SCB0_INTR_M_SET_SCB0_SPI_DONE_Pos        9UL
#define SCB0_INTR_M_SET_SCB0_SPI_DONE_Msk        0x00000200UL
#define SCB0_INTR_M_SET_SCB0_I2C_BUS_ERROR_Pos   8UL
#define SCB0_INTR_M_SET_SCB0_I2C_BUS_ERROR_Msk   0x00000100UL
#define SCB0_INTR_M_SET_SCB0_I2C_STOP_Pos        4UL
#define SCB0_INTR_M_SET_SCB0_I2C_STOP_Msk        0x00000010UL
#define SCB0_INTR_M_SET_SCB0_I2C_ACK_Pos         2UL
#define SCB0_INTR_M_SET_SCB0_I2C_ACK_Msk         0x00000004UL
#define SCB0_INTR_M_SET_SCB0_I2C_NACK_Pos        1UL
#define SCB0_INTR_M_SET_SCB0_I2C_NACK_Msk        0x00000002UL
#define SCB0_INTR_M_SET_SCB0_I2C_ARB_LOST_Pos    0UL
#define SCB0_INTR_M_SET_SCB0_I2C_ARB_LOST_Msk    0x00000001UL

/* Master interrupt mask register. */
#define SCB0_INTR_M_MASK                         (*(volatile uint32_t *)0x40060F08UL)
#define SCB0_INTR_M_MASK_SCB0_SPI_DONE_Pos       9UL
#define SCB0_INTR_M_MASK_SCB0_SPI_DONE_Msk       0x00000200UL
#define SCB0_INTR_M_MASK_SCB0_I2C_BUS_ERROR_Pos  8UL
#define SCB0_INTR_M_MASK_SCB0_I2C_BUS_ERROR_Msk  0x00000100UL
#define SCB0_INTR_M_MASK_SCB0_I2C_STOP_Pos       4UL
#define SCB0_INTR_M_MASK_SCB0_I2C_STOP_Msk       0x00000010UL
#define SCB0_INTR_M_MASK_SCB0_I2C_ACK_Pos        2UL
#define SCB0_INTR_M_MASK_SCB0_I2C_ACK_Msk        0x00000004UL
#define SCB0_INTR_M_MASK_SCB0_I2C_NACK_Pos       1UL
#define SCB0_INTR_M_MASK_SCB0_I2C_NACK_Msk       0x00000002UL
#define SCB0_INTR_M_MASK_SCB0_I2C_ARB_LOST_Pos   0UL
#define SCB0_INTR_M_MASK_SCB0_I2C_ARB_LOST_Msk   0x00000001UL

/* Master interrupt masked request register */
#define SCB0_INTR_M_MASKED                       (*(volatile uint32_t *)0x40060F0CUL)
#define SCB0_INTR_M_MASKED_SCB0_SPI_DONE_Pos     9UL
#define SCB0_INTR_M_MASKED_SCB0_SPI_DONE_Msk     0x00000200UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_BUS_ERROR_Pos 8UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_BUS_ERROR_Msk 0x00000100UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_STOP_Pos     4UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_STOP_Msk     0x00000010UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_ACK_Pos      2UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_ACK_Msk      0x00000004UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_NACK_Pos     1UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_NACK_Msk     0x00000002UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_ARB_LOST_Pos 0UL
#define SCB0_INTR_M_MASKED_SCB0_I2C_ARB_LOST_Msk 0x00000001UL

/* Slave interrupt request register. */
#define SCB0_INTR_S                              (*(volatile uint32_t *)0x40060F40UL)
#define SCB0_INTR_S_SCB0_SPI_BUS_ERROR_Pos       11UL
#define SCB0_INTR_S_SCB0_SPI_BUS_ERROR_Msk       0x00000800UL
#define SCB0_INTR_S_SCB0_SPI_EZ_STOP_Pos         10UL
#define SCB0_INTR_S_SCB0_SPI_EZ_STOP_Msk         0x00000400UL
#define SCB0_INTR_S_SCB0_SPI_EZ_WRITE_S_Pos      9UL
#define SCB0_INTR_S_SCB0_SPI_EZ_WRITE_S_Msk      0x00000200UL
#define SCB0_INTR_S_SCB0_I2C_BUS_ERROR_Pos       8UL
#define SCB0_INTR_S_SCB0_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB0_INTR_S_SCB0_I2C_GENERAL_Pos         7UL
#define SCB0_INTR_S_SCB0_I2C_GENERAL_Msk         0x00000080UL
#define SCB0_INTR_S_SCB0_I2C_ADDR_MATCH_Pos      6UL
#define SCB0_INTR_S_SCB0_I2C_ADDR_MATCH_Msk      0x00000040UL
#define SCB0_INTR_S_SCB0_I2C_START_Pos           5UL
#define SCB0_INTR_S_SCB0_I2C_START_Msk           0x00000020UL
#define SCB0_INTR_S_SCB0_I2C_STOP_Pos            4UL
#define SCB0_INTR_S_SCB0_I2C_STOP_Msk            0x00000010UL
#define SCB0_INTR_S_SCB0_I2C_WRITE_STOP_Pos      3UL
#define SCB0_INTR_S_SCB0_I2C_WRITE_STOP_Msk      0x00000008UL
#define SCB0_INTR_S_SCB0_I2C_ACK_Pos             2UL
#define SCB0_INTR_S_SCB0_I2C_ACK_Msk             0x00000004UL
#define SCB0_INTR_S_SCB0_I2C_NACK_Pos            1UL
#define SCB0_INTR_S_SCB0_I2C_NACK_Msk            0x00000002UL
#define SCB0_INTR_S_SCB0_I2C_ARB_LOST_Pos        0UL
#define SCB0_INTR_S_SCB0_I2C_ARB_LOST_Msk        0x00000001UL

/* Slave interrupt set request register. */
#define SCB0_INTR_S_SET                          (*(volatile uint32_t *)0x40060F44UL)
#define SCB0_INTR_S_SET_SCB0_SPI_BUS_ERROR_Pos   11UL
#define SCB0_INTR_S_SET_SCB0_SPI_BUS_ERROR_Msk   0x00000800UL
#define SCB0_INTR_S_SET_SCB0_SPI_EZ_STOP_Pos     10UL
#define SCB0_INTR_S_SET_SCB0_SPI_EZ_STOP_Msk     0x00000400UL
#define SCB0_INTR_S_SET_SCB0_SPI_EZ_WRITE_S_Pos  9UL
#define SCB0_INTR_S_SET_SCB0_SPI_EZ_WRITE_S_Msk  0x00000200UL
#define SCB0_INTR_S_SET_SCB0_I2C_BUS_ERROR_Pos   8UL
#define SCB0_INTR_S_SET_SCB0_I2C_BUS_ERROR_Msk   0x00000100UL
#define SCB0_INTR_S_SET_SCB0_I2C_GENERAL_Pos     7UL
#define SCB0_INTR_S_SET_SCB0_I2C_GENERAL_Msk     0x00000080UL
#define SCB0_INTR_S_SET_SCB0_I2C_ADDR_MATCH_Pos  6UL
#define SCB0_INTR_S_SET_SCB0_I2C_ADDR_MATCH_Msk  0x00000040UL
#define SCB0_INTR_S_SET_SCB0_I2C_START_Pos       5UL
#define SCB0_INTR_S_SET_SCB0_I2C_START_Msk       0x00000020UL
#define SCB0_INTR_S_SET_SCB0_I2C_STOP_Pos        4UL
#define SCB0_INTR_S_SET_SCB0_I2C_STOP_Msk        0x00000010UL
#define SCB0_INTR_S_SET_SCB0_I2C_WRITE_STOP_Pos  3UL
#define SCB0_INTR_S_SET_SCB0_I2C_WRITE_STOP_Msk  0x00000008UL
#define SCB0_INTR_S_SET_SCB0_I2C_ACK_Pos         2UL
#define SCB0_INTR_S_SET_SCB0_I2C_ACK_Msk         0x00000004UL
#define SCB0_INTR_S_SET_SCB0_I2C_NACK_Pos        1UL
#define SCB0_INTR_S_SET_SCB0_I2C_NACK_Msk        0x00000002UL
#define SCB0_INTR_S_SET_SCB0_I2C_ARB_LOST_Pos    0UL
#define SCB0_INTR_S_SET_SCB0_I2C_ARB_LOST_Msk    0x00000001UL

/* Slave interrupt mask register. */
#define SCB0_INTR_S_MASK                         (*(volatile uint32_t *)0x40060F48UL)
#define SCB0_INTR_S_MASK_SCB0_SPI_BUS_ERROR_Pos  11UL
#define SCB0_INTR_S_MASK_SCB0_SPI_BUS_ERROR_Msk  0x00000800UL
#define SCB0_INTR_S_MASK_SCB0_SPI_EZ_STOP_Pos    10UL
#define SCB0_INTR_S_MASK_SCB0_SPI_EZ_STOP_Msk    0x00000400UL
#define SCB0_INTR_S_MASK_SCB0_SPI_EZ_WRITE_S_Pos 9UL
#define SCB0_INTR_S_MASK_SCB0_SPI_EZ_WRITE_S_Msk 0x00000200UL
#define SCB0_INTR_S_MASK_SCB0_I2C_BUS_ERROR_Pos  8UL
#define SCB0_INTR_S_MASK_SCB0_I2C_BUS_ERROR_Msk  0x00000100UL
#define SCB0_INTR_S_MASK_SCB0_I2C_GENERAL_Pos    7UL
#define SCB0_INTR_S_MASK_SCB0_I2C_GENERAL_Msk    0x00000080UL
#define SCB0_INTR_S_MASK_SCB0_I2C_ADDR_MATCH_Pos 6UL
#define SCB0_INTR_S_MASK_SCB0_I2C_ADDR_MATCH_Msk 0x00000040UL
#define SCB0_INTR_S_MASK_SCB0_I2C_START_Pos      5UL
#define SCB0_INTR_S_MASK_SCB0_I2C_START_Msk      0x00000020UL
#define SCB0_INTR_S_MASK_SCB0_I2C_STOP_Pos       4UL
#define SCB0_INTR_S_MASK_SCB0_I2C_STOP_Msk       0x00000010UL
#define SCB0_INTR_S_MASK_SCB0_I2C_WRITE_STOP_Pos 3UL
#define SCB0_INTR_S_MASK_SCB0_I2C_WRITE_STOP_Msk 0x00000008UL
#define SCB0_INTR_S_MASK_SCB0_I2C_ACK_Pos        2UL
#define SCB0_INTR_S_MASK_SCB0_I2C_ACK_Msk        0x00000004UL
#define SCB0_INTR_S_MASK_SCB0_I2C_NACK_Pos       1UL
#define SCB0_INTR_S_MASK_SCB0_I2C_NACK_Msk       0x00000002UL
#define SCB0_INTR_S_MASK_SCB0_I2C_ARB_LOST_Pos   0UL
#define SCB0_INTR_S_MASK_SCB0_I2C_ARB_LOST_Msk   0x00000001UL

/* Slave interrupt masked request register */
#define SCB0_INTR_S_MASKED                       (*(volatile uint32_t *)0x40060F4CUL)
#define SCB0_INTR_S_MASKED_SCB0_SPI_BUS_ERROR_Pos 11UL
#define SCB0_INTR_S_MASKED_SCB0_SPI_BUS_ERROR_Msk 0x00000800UL
#define SCB0_INTR_S_MASKED_SCB0_SPI_EZ_STOP_Pos  10UL
#define SCB0_INTR_S_MASKED_SCB0_SPI_EZ_STOP_Msk  0x00000400UL
#define SCB0_INTR_S_MASKED_SCB0_SPI_EZ_WRITE_S_Pos 9UL
#define SCB0_INTR_S_MASKED_SCB0_SPI_EZ_WRITE_S_Msk 0x00000200UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_BUS_ERROR_Pos 8UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_BUS_ERROR_Msk 0x00000100UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_GENERAL_Pos  7UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_GENERAL_Msk  0x00000080UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_ADDR_MATCH_Pos 6UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_ADDR_MATCH_Msk 0x00000040UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_START_Pos    5UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_START_Msk    0x00000020UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_STOP_Pos     4UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_STOP_Msk     0x00000010UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_WRITE_STOP_Pos 3UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_WRITE_STOP_Msk 0x00000008UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_ACK_Pos      2UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_ACK_Msk      0x00000004UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_NACK_Pos     1UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_NACK_Msk     0x00000002UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_ARB_LOST_Pos 0UL
#define SCB0_INTR_S_MASKED_SCB0_I2C_ARB_LOST_Msk 0x00000001UL

/* Transmitter interrupt request register. */
#define SCB0_INTR_TX                             (*(volatile uint32_t *)0x40060F80UL)
#define SCB0_INTR_TX_SCB0_UART_ARB_LOST_Pos      10UL
#define SCB0_INTR_TX_SCB0_UART_ARB_LOST_Msk      0x00000400UL
#define SCB0_INTR_TX_SCB0_UART_DONE_Pos          9UL
#define SCB0_INTR_TX_SCB0_UART_DONE_Msk          0x00000200UL
#define SCB0_INTR_TX_SCB0_UART_NACK_Pos          8UL
#define SCB0_INTR_TX_SCB0_UART_NACK_Msk          0x00000100UL
#define SCB0_INTR_TX_SCB0_BLOCKED_Pos            7UL
#define SCB0_INTR_TX_SCB0_BLOCKED_Msk            0x00000080UL
#define SCB0_INTR_TX_SCB0_UNDERFLOW_Pos          6UL
#define SCB0_INTR_TX_SCB0_UNDERFLOW_Msk          0x00000040UL
#define SCB0_INTR_TX_SCB0_OVERFLOW_Pos           5UL
#define SCB0_INTR_TX_SCB0_OVERFLOW_Msk           0x00000020UL
#define SCB0_INTR_TX_SCB0_EMPTY_Pos              4UL
#define SCB0_INTR_TX_SCB0_EMPTY_Msk              0x00000010UL
#define SCB0_INTR_TX_SCB0_NOT_FULL_Pos           1UL
#define SCB0_INTR_TX_SCB0_NOT_FULL_Msk           0x00000002UL
#define SCB0_INTR_TX_SCB0_TRIGGER_Pos            0UL
#define SCB0_INTR_TX_SCB0_TRIGGER_Msk            0x00000001UL

/* Transmitter interrupt set request register */
#define SCB0_INTR_TX_SET                         (*(volatile uint32_t *)0x40060F84UL)
#define SCB0_INTR_TX_SET_SCB0_UART_ARB_LOST_Pos  10UL
#define SCB0_INTR_TX_SET_SCB0_UART_ARB_LOST_Msk  0x00000400UL
#define SCB0_INTR_TX_SET_SCB0_UART_DONE_Pos      9UL
#define SCB0_INTR_TX_SET_SCB0_UART_DONE_Msk      0x00000200UL
#define SCB0_INTR_TX_SET_SCB0_UART_NACK_Pos      8UL
#define SCB0_INTR_TX_SET_SCB0_UART_NACK_Msk      0x00000100UL
#define SCB0_INTR_TX_SET_SCB0_BLOCKED_Pos        7UL
#define SCB0_INTR_TX_SET_SCB0_BLOCKED_Msk        0x00000080UL
#define SCB0_INTR_TX_SET_SCB0_UNDERFLOW_Pos      6UL
#define SCB0_INTR_TX_SET_SCB0_UNDERFLOW_Msk      0x00000040UL
#define SCB0_INTR_TX_SET_SCB0_OVERFLOW_Pos       5UL
#define SCB0_INTR_TX_SET_SCB0_OVERFLOW_Msk       0x00000020UL
#define SCB0_INTR_TX_SET_SCB0_EMPTY_Pos          4UL
#define SCB0_INTR_TX_SET_SCB0_EMPTY_Msk          0x00000010UL
#define SCB0_INTR_TX_SET_SCB0_NOT_FULL_Pos       1UL
#define SCB0_INTR_TX_SET_SCB0_NOT_FULL_Msk       0x00000002UL
#define SCB0_INTR_TX_SET_SCB0_TRIGGER_Pos        0UL
#define SCB0_INTR_TX_SET_SCB0_TRIGGER_Msk        0x00000001UL

/* Transmitter interrupt mask register. */
#define SCB0_INTR_TX_MASK                        (*(volatile uint32_t *)0x40060F88UL)
#define SCB0_INTR_TX_MASK_SCB0_UART_ARB_LOST_Pos 10UL
#define SCB0_INTR_TX_MASK_SCB0_UART_ARB_LOST_Msk 0x00000400UL
#define SCB0_INTR_TX_MASK_SCB0_UART_DONE_Pos     9UL
#define SCB0_INTR_TX_MASK_SCB0_UART_DONE_Msk     0x00000200UL
#define SCB0_INTR_TX_MASK_SCB0_UART_NACK_Pos     8UL
#define SCB0_INTR_TX_MASK_SCB0_UART_NACK_Msk     0x00000100UL
#define SCB0_INTR_TX_MASK_SCB0_BLOCKED_Pos       7UL
#define SCB0_INTR_TX_MASK_SCB0_BLOCKED_Msk       0x00000080UL
#define SCB0_INTR_TX_MASK_SCB0_UNDERFLOW_Pos     6UL
#define SCB0_INTR_TX_MASK_SCB0_UNDERFLOW_Msk     0x00000040UL
#define SCB0_INTR_TX_MASK_SCB0_OVERFLOW_Pos      5UL
#define SCB0_INTR_TX_MASK_SCB0_OVERFLOW_Msk      0x00000020UL
#define SCB0_INTR_TX_MASK_SCB0_EMPTY_Pos         4UL
#define SCB0_INTR_TX_MASK_SCB0_EMPTY_Msk         0x00000010UL
#define SCB0_INTR_TX_MASK_SCB0_NOT_FULL_Pos      1UL
#define SCB0_INTR_TX_MASK_SCB0_NOT_FULL_Msk      0x00000002UL
#define SCB0_INTR_TX_MASK_SCB0_TRIGGER_Pos       0UL
#define SCB0_INTR_TX_MASK_SCB0_TRIGGER_Msk       0x00000001UL

/* Transmitter interrupt masked request register */
#define SCB0_INTR_TX_MASKED                      (*(volatile uint32_t *)0x40060F8CUL)
#define SCB0_INTR_TX_MASKED_SCB0_UART_ARB_LOST_Pos 10UL
#define SCB0_INTR_TX_MASKED_SCB0_UART_ARB_LOST_Msk 0x00000400UL
#define SCB0_INTR_TX_MASKED_SCB0_UART_DONE_Pos   9UL
#define SCB0_INTR_TX_MASKED_SCB0_UART_DONE_Msk   0x00000200UL
#define SCB0_INTR_TX_MASKED_SCB0_UART_NACK_Pos   8UL
#define SCB0_INTR_TX_MASKED_SCB0_UART_NACK_Msk   0x00000100UL
#define SCB0_INTR_TX_MASKED_SCB0_BLOCKED_Pos     7UL
#define SCB0_INTR_TX_MASKED_SCB0_BLOCKED_Msk     0x00000080UL
#define SCB0_INTR_TX_MASKED_SCB0_UNDERFLOW_Pos   6UL
#define SCB0_INTR_TX_MASKED_SCB0_UNDERFLOW_Msk   0x00000040UL
#define SCB0_INTR_TX_MASKED_SCB0_OVERFLOW_Pos    5UL
#define SCB0_INTR_TX_MASKED_SCB0_OVERFLOW_Msk    0x00000020UL
#define SCB0_INTR_TX_MASKED_SCB0_EMPTY_Pos       4UL
#define SCB0_INTR_TX_MASKED_SCB0_EMPTY_Msk       0x00000010UL
#define SCB0_INTR_TX_MASKED_SCB0_NOT_FULL_Pos    1UL
#define SCB0_INTR_TX_MASKED_SCB0_NOT_FULL_Msk    0x00000002UL
#define SCB0_INTR_TX_MASKED_SCB0_TRIGGER_Pos     0UL
#define SCB0_INTR_TX_MASKED_SCB0_TRIGGER_Msk     0x00000001UL

/* Receiver interrupt request register. */
#define SCB0_INTR_RX                             (*(volatile uint32_t *)0x40060FC0UL)
#define SCB0_INTR_RX_SCB0_BREAK_DETECT_Pos       11UL
#define SCB0_INTR_RX_SCB0_BREAK_DETECT_Msk       0x00000800UL
#define SCB0_INTR_RX_SCB0_BAUD_DETECT_Pos        10UL
#define SCB0_INTR_RX_SCB0_BAUD_DETECT_Msk        0x00000400UL
#define SCB0_INTR_RX_SCB0_PARITY_ERROR_Pos       9UL
#define SCB0_INTR_RX_SCB0_PARITY_ERROR_Msk       0x00000200UL
#define SCB0_INTR_RX_SCB0_FRAME_ERROR_Pos        8UL
#define SCB0_INTR_RX_SCB0_FRAME_ERROR_Msk        0x00000100UL
#define SCB0_INTR_RX_SCB0_BLOCKED_Pos            7UL
#define SCB0_INTR_RX_SCB0_BLOCKED_Msk            0x00000080UL
#define SCB0_INTR_RX_SCB0_UNDERFLOW_Pos          6UL
#define SCB0_INTR_RX_SCB0_UNDERFLOW_Msk          0x00000040UL
#define SCB0_INTR_RX_SCB0_OVERFLOW_Pos           5UL
#define SCB0_INTR_RX_SCB0_OVERFLOW_Msk           0x00000020UL
#define SCB0_INTR_RX_SCB0_FULL_Pos               3UL
#define SCB0_INTR_RX_SCB0_FULL_Msk               0x00000008UL
#define SCB0_INTR_RX_SCB0_NOT_EMPTY_Pos          2UL
#define SCB0_INTR_RX_SCB0_NOT_EMPTY_Msk          0x00000004UL
#define SCB0_INTR_RX_SCB0_TRIGGER_Pos            0UL
#define SCB0_INTR_RX_SCB0_TRIGGER_Msk            0x00000001UL

/* Receiver interrupt set request register. */
#define SCB0_INTR_RX_SET                         (*(volatile uint32_t *)0x40060FC4UL)
#define SCB0_INTR_RX_SET_SCB0_BREAK_DETECT_Pos   11UL
#define SCB0_INTR_RX_SET_SCB0_BREAK_DETECT_Msk   0x00000800UL
#define SCB0_INTR_RX_SET_SCB0_BAUD_DETECT_Pos    10UL
#define SCB0_INTR_RX_SET_SCB0_BAUD_DETECT_Msk    0x00000400UL
#define SCB0_INTR_RX_SET_SCB0_PARITY_ERROR_Pos   9UL
#define SCB0_INTR_RX_SET_SCB0_PARITY_ERROR_Msk   0x00000200UL
#define SCB0_INTR_RX_SET_SCB0_FRAME_ERROR_Pos    8UL
#define SCB0_INTR_RX_SET_SCB0_FRAME_ERROR_Msk    0x00000100UL
#define SCB0_INTR_RX_SET_SCB0_BLOCKED_Pos        7UL
#define SCB0_INTR_RX_SET_SCB0_BLOCKED_Msk        0x00000080UL
#define SCB0_INTR_RX_SET_SCB0_UNDERFLOW_Pos      6UL
#define SCB0_INTR_RX_SET_SCB0_UNDERFLOW_Msk      0x00000040UL
#define SCB0_INTR_RX_SET_SCB0_OVERFLOW_Pos       5UL
#define SCB0_INTR_RX_SET_SCB0_OVERFLOW_Msk       0x00000020UL
#define SCB0_INTR_RX_SET_SCB0_FULL_Pos           3UL
#define SCB0_INTR_RX_SET_SCB0_FULL_Msk           0x00000008UL
#define SCB0_INTR_RX_SET_SCB0_NOT_EMPTY_Pos      2UL
#define SCB0_INTR_RX_SET_SCB0_NOT_EMPTY_Msk      0x00000004UL
#define SCB0_INTR_RX_SET_SCB0_TRIGGER_Pos        0UL
#define SCB0_INTR_RX_SET_SCB0_TRIGGER_Msk        0x00000001UL

/* Receiver interrupt mask register. */
#define SCB0_INTR_RX_MASK                        (*(volatile uint32_t *)0x40060FC8UL)
#define SCB0_INTR_RX_MASK_SCB0_BREAK_DETECT_Pos  11UL
#define SCB0_INTR_RX_MASK_SCB0_BREAK_DETECT_Msk  0x00000800UL
#define SCB0_INTR_RX_MASK_SCB0_BAUD_DETECT_Pos   10UL
#define SCB0_INTR_RX_MASK_SCB0_BAUD_DETECT_Msk   0x00000400UL
#define SCB0_INTR_RX_MASK_SCB0_PARITY_ERROR_Pos  9UL
#define SCB0_INTR_RX_MASK_SCB0_PARITY_ERROR_Msk  0x00000200UL
#define SCB0_INTR_RX_MASK_SCB0_FRAME_ERROR_Pos   8UL
#define SCB0_INTR_RX_MASK_SCB0_FRAME_ERROR_Msk   0x00000100UL
#define SCB0_INTR_RX_MASK_SCB0_BLOCKED_Pos       7UL
#define SCB0_INTR_RX_MASK_SCB0_BLOCKED_Msk       0x00000080UL
#define SCB0_INTR_RX_MASK_SCB0_UNDERFLOW_Pos     6UL
#define SCB0_INTR_RX_MASK_SCB0_UNDERFLOW_Msk     0x00000040UL
#define SCB0_INTR_RX_MASK_SCB0_OVERFLOW_Pos      5UL
#define SCB0_INTR_RX_MASK_SCB0_OVERFLOW_Msk      0x00000020UL
#define SCB0_INTR_RX_MASK_SCB0_FULL_Pos          3UL
#define SCB0_INTR_RX_MASK_SCB0_FULL_Msk          0x00000008UL
#define SCB0_INTR_RX_MASK_SCB0_NOT_EMPTY_Pos     2UL
#define SCB0_INTR_RX_MASK_SCB0_NOT_EMPTY_Msk     0x00000004UL
#define SCB0_INTR_RX_MASK_SCB0_TRIGGER_Pos       0UL
#define SCB0_INTR_RX_MASK_SCB0_TRIGGER_Msk       0x00000001UL

/* Receiver interrupt masked request register */
#define SCB0_INTR_RX_MASKED                      (*(volatile uint32_t *)0x40060FCCUL)
#define SCB0_INTR_RX_MASKED_SCB0_BREAK_DETECT_Pos 11UL
#define SCB0_INTR_RX_MASKED_SCB0_BREAK_DETECT_Msk 0x00000800UL
#define SCB0_INTR_RX_MASKED_SCB0_BAUD_DETECT_Pos 10UL
#define SCB0_INTR_RX_MASKED_SCB0_BAUD_DETECT_Msk 0x00000400UL
#define SCB0_INTR_RX_MASKED_SCB0_PARITY_ERROR_Pos 9UL
#define SCB0_INTR_RX_MASKED_SCB0_PARITY_ERROR_Msk 0x00000200UL
#define SCB0_INTR_RX_MASKED_SCB0_FRAME_ERROR_Pos 8UL
#define SCB0_INTR_RX_MASKED_SCB0_FRAME_ERROR_Msk 0x00000100UL
#define SCB0_INTR_RX_MASKED_SCB0_BLOCKED_Pos     7UL
#define SCB0_INTR_RX_MASKED_SCB0_BLOCKED_Msk     0x00000080UL
#define SCB0_INTR_RX_MASKED_SCB0_UNDERFLOW_Pos   6UL
#define SCB0_INTR_RX_MASKED_SCB0_UNDERFLOW_Msk   0x00000040UL
#define SCB0_INTR_RX_MASKED_SCB0_OVERFLOW_Pos    5UL
#define SCB0_INTR_RX_MASKED_SCB0_OVERFLOW_Msk    0x00000020UL
#define SCB0_INTR_RX_MASKED_SCB0_FULL_Pos        3UL
#define SCB0_INTR_RX_MASKED_SCB0_FULL_Msk        0x00000008UL
#define SCB0_INTR_RX_MASKED_SCB0_NOT_EMPTY_Pos   2UL
#define SCB0_INTR_RX_MASKED_SCB0_NOT_EMPTY_Msk   0x00000004UL
#define SCB0_INTR_RX_MASKED_SCB0_TRIGGER_Pos     0UL
#define SCB0_INTR_RX_MASKED_SCB0_TRIGGER_Msk     0x00000001UL

/* Generic control register. */
#define SCB1_CTRL                                (*(volatile uint32_t *)0x40070000UL)
#define SCB1_CTRL_SCB1_ENABLED_Pos               31UL
#define SCB1_CTRL_SCB1_ENABLED_Msk               0x80000000UL
#define SCB1_CTRL_SCB1_MODE_Pos                  24UL
#define SCB1_CTRL_SCB1_MODE_Msk                  0x03000000UL
#define SCB1_CTRL_SCB1_BLOCK_Pos                 17UL
#define SCB1_CTRL_SCB1_BLOCK_Msk                 0x00020000UL
#define SCB1_CTRL_SCB1_ADDR_ACCEPT_Pos           16UL
#define SCB1_CTRL_SCB1_ADDR_ACCEPT_Msk           0x00010000UL
#define SCB1_CTRL_SCB1_EZ_MODE_Pos               10UL
#define SCB1_CTRL_SCB1_EZ_MODE_Msk               0x00000400UL
#define SCB1_CTRL_SCB1_EC_OP_MODE_Pos            9UL
#define SCB1_CTRL_SCB1_EC_OP_MODE_Msk            0x00000200UL
#define SCB1_CTRL_SCB1_EC_AM_MODE_Pos            8UL
#define SCB1_CTRL_SCB1_EC_AM_MODE_Msk            0x00000100UL
#define SCB1_CTRL_SCB1_OVS_Pos                   0UL
#define SCB1_CTRL_SCB1_OVS_Msk                   0x0000000FUL

/* Generic status register. */
#define SCB1_STATUS                              (*(volatile uint32_t *)0x40070004UL)
#define SCB1_STATUS_SCB1_EC_BUSY_Pos             0UL
#define SCB1_STATUS_SCB1_EC_BUSY_Msk             0x00000001UL

/* SPI control register. */
#define SCB1_SPI_CTRL                            (*(volatile uint32_t *)0x40070020UL)
#define SCB1_SPI_CTRL_SCB1_MASTER_MODE_Pos       31UL
#define SCB1_SPI_CTRL_SCB1_MASTER_MODE_Msk       0x80000000UL
#define SCB1_SPI_CTRL_SCB1_SLAVE_SELECT_Pos      26UL
#define SCB1_SPI_CTRL_SCB1_SLAVE_SELECT_Msk      0x0C000000UL
#define SCB1_SPI_CTRL_SCB1_MODE_Pos              24UL
#define SCB1_SPI_CTRL_SCB1_MODE_Msk              0x03000000UL
#define SCB1_SPI_CTRL_SCB1_LOOPBACK_Pos          16UL
#define SCB1_SPI_CTRL_SCB1_LOOPBACK_Msk          0x00010000UL
#define SCB1_SPI_CTRL_SCB1_LATE_MISO_SAMPLE_Pos  4UL
#define SCB1_SPI_CTRL_SCB1_LATE_MISO_SAMPLE_Msk  0x00000010UL
#define SCB1_SPI_CTRL_SCB1_CPOL_Pos              3UL
#define SCB1_SPI_CTRL_SCB1_CPOL_Msk              0x00000008UL
#define SCB1_SPI_CTRL_SCB1_CPHA_Pos              2UL
#define SCB1_SPI_CTRL_SCB1_CPHA_Msk              0x00000004UL
#define SCB1_SPI_CTRL_SCB1_SELECT_PRECEDE_Pos    1UL
#define SCB1_SPI_CTRL_SCB1_SELECT_PRECEDE_Msk    0x00000002UL
#define SCB1_SPI_CTRL_SCB1_CONTINUOUS_Pos        0UL
#define SCB1_SPI_CTRL_SCB1_CONTINUOUS_Msk        0x00000001UL

/* SPI status register. */
#define SCB1_SPI_STATUS                          (*(volatile uint32_t *)0x40070024UL)
#define SCB1_SPI_STATUS_SCB1_EZ_ADDR_Pos         8UL
#define SCB1_SPI_STATUS_SCB1_EZ_ADDR_Msk         0x0000FF00UL
#define SCB1_SPI_STATUS_SCB1_BUS_BUSY_Pos        0UL
#define SCB1_SPI_STATUS_SCB1_BUS_BUSY_Msk        0x00000001UL

/* UART control register. */
#define SCB1_UART_CTRL                           (*(volatile uint32_t *)0x40070040UL)
#define SCB1_UART_CTRL_SCB1_MODE_Pos             24UL
#define SCB1_UART_CTRL_SCB1_MODE_Msk             0x03000000UL
#define SCB1_UART_CTRL_SCB1_LOOPBACK_Pos         16UL
#define SCB1_UART_CTRL_SCB1_LOOPBACK_Msk         0x00010000UL

/* UART transmitter control register. */
#define SCB1_UART_TX_CTRL                        (*(volatile uint32_t *)0x40070044UL)
#define SCB1_UART_TX_CTRL_SCB1_RETRY_ON_NACK_Pos 8UL
#define SCB1_UART_TX_CTRL_SCB1_RETRY_ON_NACK_Msk 0x00000100UL
#define SCB1_UART_TX_CTRL_SCB1_PARITY_ENABLED_Pos 5UL
#define SCB1_UART_TX_CTRL_SCB1_PARITY_ENABLED_Msk 0x00000020UL
#define SCB1_UART_TX_CTRL_SCB1_PARITY_Pos        4UL
#define SCB1_UART_TX_CTRL_SCB1_PARITY_Msk        0x00000010UL
#define SCB1_UART_TX_CTRL_SCB1_STOP_BITS_Pos     0UL
#define SCB1_UART_TX_CTRL_SCB1_STOP_BITS_Msk     0x00000007UL

/* UART receiver control register. */
#define SCB1_UART_RX_CTRL                        (*(volatile uint32_t *)0x40070048UL)
#define SCB1_UART_RX_CTRL_SCB1_BREAK_WIDTH_Pos   16UL
#define SCB1_UART_RX_CTRL_SCB1_BREAK_WIDTH_Msk   0x000F0000UL
#define SCB1_UART_RX_CTRL_SCB1_SKIP_START_Pos    13UL
#define SCB1_UART_RX_CTRL_SCB1_SKIP_START_Msk    0x00002000UL
#define SCB1_UART_RX_CTRL_SCB1_LIN_MODE_Pos      12UL
#define SCB1_UART_RX_CTRL_SCB1_LIN_MODE_Msk      0x00001000UL
#define SCB1_UART_RX_CTRL_SCB1_MP_MODE_Pos       10UL
#define SCB1_UART_RX_CTRL_SCB1_MP_MODE_Msk       0x00000400UL
#define SCB1_UART_RX_CTRL_SCB1_DROP_ON_FRAME_ERROR_Pos 9UL
#define SCB1_UART_RX_CTRL_SCB1_DROP_ON_FRAME_ERROR_Msk 0x00000200UL
#define SCB1_UART_RX_CTRL_SCB1_DROP_ON_PARITY_ERROR_Pos 8UL
#define SCB1_UART_RX_CTRL_SCB1_DROP_ON_PARITY_ERROR_Msk 0x00000100UL
#define SCB1_UART_RX_CTRL_SCB1_POLARITY_Pos      6UL
#define SCB1_UART_RX_CTRL_SCB1_POLARITY_Msk      0x00000040UL
#define SCB1_UART_RX_CTRL_SCB1_PARITY_ENABLED_Pos 5UL
#define SCB1_UART_RX_CTRL_SCB1_PARITY_ENABLED_Msk 0x00000020UL
#define SCB1_UART_RX_CTRL_SCB1_PARITY_Pos        4UL
#define SCB1_UART_RX_CTRL_SCB1_PARITY_Msk        0x00000010UL
#define SCB1_UART_RX_CTRL_SCB1_STOP_BITS_Pos     0UL
#define SCB1_UART_RX_CTRL_SCB1_STOP_BITS_Msk     0x00000007UL

/* UART receiver status register. */
#define SCB1_UART_RX_STATUS                      (*(volatile uint32_t *)0x4007004CUL)
#define SCB1_UART_RX_STATUS_SCB1_BR_COUNTER_Pos  0UL
#define SCB1_UART_RX_STATUS_SCB1_BR_COUNTER_Msk  0x00000FFFUL

/* I2C control register. */
#define SCB1_I2C_CTRL                            (*(volatile uint32_t *)0x40070060UL)
#define SCB1_I2C_CTRL_SCB1_MASTER_MODE_Pos       31UL
#define SCB1_I2C_CTRL_SCB1_MASTER_MODE_Msk       0x80000000UL
#define SCB1_I2C_CTRL_SCB1_SLAVE_MODE_Pos        30UL
#define SCB1_I2C_CTRL_SCB1_SLAVE_MODE_Msk        0x40000000UL
#define SCB1_I2C_CTRL_SCB1_LOOPBACK_Pos          16UL
#define SCB1_I2C_CTRL_SCB1_LOOPBACK_Msk          0x00010000UL
#define SCB1_I2C_CTRL_SCB1_S_NOT_READY_DATA_NACK_Pos 15UL
#define SCB1_I2C_CTRL_SCB1_S_NOT_READY_DATA_NACK_Msk 0x00008000UL
#define SCB1_I2C_CTRL_SCB1_S_NOT_READY_A_Pos     14UL
#define SCB1_I2C_CTRL_SCB1_S_NOT_READY_A_Msk     0x00004000UL
#define SCB1_I2C_CTRL_SCB1_S_READY_DATA_ACK_Pos  13UL
#define SCB1_I2C_CTRL_SCB1_S_READY_DATA_ACK_Msk  0x00002000UL
#define SCB1_I2C_CTRL_SCB1_S_READY_ADDR_ACK_Pos  12UL
#define SCB1_I2C_CTRL_SCB1_S_READY_ADDR_ACK_Msk  0x00001000UL
#define SCB1_I2C_CTRL_SCB1_S_GENERAL_IGNORE_Pos  11UL
#define SCB1_I2C_CTRL_SCB1_S_GENERAL_IGNORE_Msk  0x00000800UL
#define SCB1_I2C_CTRL_SCB1_M_NOT_READY_DATA_NACK_Pos 9UL
#define SCB1_I2C_CTRL_SCB1_M_NOT_READY_DATA_NACK_Msk 0x00000200UL
#define SCB1_I2C_CTRL_SCB1_M_READY_DATA_ACK_Pos  8UL
#define SCB1_I2C_CTRL_SCB1_M_READY_DATA_ACK_Msk  0x00000100UL
#define SCB1_I2C_CTRL_SCB1_LOW_PHASE_OV_Pos      4UL
#define SCB1_I2C_CTRL_SCB1_LOW_PHASE_OV_Msk      0x000000F0UL
#define SCB1_I2C_CTRL_SCB1_HIGH_PHASE_OV_Pos     0UL
#define SCB1_I2C_CTRL_SCB1_HIGH_PHASE_OV_Msk     0x0000000FUL

/* I2C status register. */
#define SCB1_I2C_STATUS                          (*(volatile uint32_t *)0x40070064UL)
#define SCB1_I2C_STATUS_SCB1_EZ_ADDR_Pos         8UL
#define SCB1_I2C_STATUS_SCB1_EZ_ADDR_Msk         0x0000FF00UL
#define SCB1_I2C_STATUS_SCB1_M_READ_Pos          5UL
#define SCB1_I2C_STATUS_SCB1_M_READ_Msk          0x00000020UL
#define SCB1_I2C_STATUS_SCB1_S_READ_Pos          4UL
#define SCB1_I2C_STATUS_SCB1_S_READ_Msk          0x00000010UL
#define SCB1_I2C_STATUS_SCB1_BUS_BUSY_Pos        0UL
#define SCB1_I2C_STATUS_SCB1_BUS_BUSY_Msk        0x00000001UL

/* I2C master command register. */
#define SCB1_I2C_M_CMD                           (*(volatile uint32_t *)0x40070068UL)
#define SCB1_I2C_M_CMD_SCB1_M_STOP_Pos           4UL
#define SCB1_I2C_M_CMD_SCB1_M_STOP_Msk           0x00000010UL
#define SCB1_I2C_M_CMD_SCB1_M_NACK_Pos           3UL
#define SCB1_I2C_M_CMD_SCB1_M_NACK_Msk           0x00000008UL
#define SCB1_I2C_M_CMD_SCB1_M_ACK_Pos            2UL
#define SCB1_I2C_M_CMD_SCB1_M_ACK_Msk            0x00000004UL
#define SCB1_I2C_M_CMD_SCB1_M_START_ON_IDLE_Pos  1UL
#define SCB1_I2C_M_CMD_SCB1_M_START_ON_IDLE_Msk  0x00000002UL
#define SCB1_I2C_M_CMD_SCB1_M_START_Pos          0UL
#define SCB1_I2C_M_CMD_SCB1_M_START_Msk          0x00000001UL

/* I2C slave command register. */
#define SCB1_I2C_S_CMD                           (*(volatile uint32_t *)0x4007006CUL)
#define SCB1_I2C_S_CMD_SCB1_S_NACK_Pos           1UL
#define SCB1_I2C_S_CMD_SCB1_S_NACK_Msk           0x00000002UL
#define SCB1_I2C_S_CMD_SCB1_S_ACK_Pos            0UL
#define SCB1_I2C_S_CMD_SCB1_S_ACK_Msk            0x00000001UL

/* I2C configuration register. */
#define SCB1_I2C_CFG                             (*(volatile uint32_t *)0x40070070UL)
#define SCB1_I2C_CFG_SCB1_SDA_FILT_OUT_ENABLED_Pos 27UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_OUT_ENABLED_Msk 0x08000000UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_OUT_HS_Pos    26UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_OUT_HS_Msk    0x04000000UL
#define SCB1_I2C_CFG_SCB1_SCL_FILT_ENABLED_Pos   25UL
#define SCB1_I2C_CFG_SCB1_SCL_FILT_ENABLED_Msk   0x02000000UL
#define SCB1_I2C_CFG_SCB1_SCL_FILT_HS_Pos        24UL
#define SCB1_I2C_CFG_SCB1_SCL_FILT_HS_Msk        0x01000000UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_ENABLED_Pos   17UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_ENABLED_Msk   0x00020000UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_HS_Pos        16UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_HS_Msk        0x00010000UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_OUT_TRIM_Pos  10UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_OUT_TRIM_Msk  0x00000C00UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_OUT_HYS_Pos   8UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_OUT_HYS_Msk   0x00000300UL
#define SCB1_I2C_CFG_SCB1_SCL_FILT_TRIM_Pos      6UL
#define SCB1_I2C_CFG_SCB1_SCL_FILT_TRIM_Msk      0x000000C0UL
#define SCB1_I2C_CFG_SCB1_SCL_FILT_HYS_Pos       4UL
#define SCB1_I2C_CFG_SCB1_SCL_FILT_HYS_Msk       0x00000030UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_TRIM_Pos      2UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_TRIM_Msk      0x0000000CUL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_HYS_Pos       0UL
#define SCB1_I2C_CFG_SCB1_SDA_FILT_HYS_Msk       0x00000003UL

/* Transmitter control register. */
#define SCB1_TX_CTRL                             (*(volatile uint32_t *)0x40070200UL)
#define SCB1_TX_CTRL_SCB1_ENABLED_Pos            31UL
#define SCB1_TX_CTRL_SCB1_ENABLED_Msk            0x80000000UL
#define SCB1_TX_CTRL_SCB1_MSB_FIRST_Pos          8UL
#define SCB1_TX_CTRL_SCB1_MSB_FIRST_Msk          0x00000100UL
#define SCB1_TX_CTRL_SCB1_DATA_WIDTH_Pos         0UL
#define SCB1_TX_CTRL_SCB1_DATA_WIDTH_Msk         0x0000000FUL

/* Transmitter FIFO control register. */
#define SCB1_TX_FIFO_CTRL                        (*(volatile uint32_t *)0x40070204UL)
#define SCB1_TX_FIFO_CTRL_SCB1_FREEZE_Pos        17UL
#define SCB1_TX_FIFO_CTRL_SCB1_FREEZE_Msk        0x00020000UL
#define SCB1_TX_FIFO_CTRL_SCB1_CLEAR_Pos         16UL
#define SCB1_TX_FIFO_CTRL_SCB1_CLEAR_Msk         0x00010000UL
#define SCB1_TX_FIFO_CTRL_SCB1_TRIGGER_LEVEL_Pos 0UL
#define SCB1_TX_FIFO_CTRL_SCB1_TRIGGER_LEVEL_Msk 0x00000007UL

/* Transmitter FIFO status register. */
#define SCB1_TX_FIFO_STATUS                      (*(volatile uint32_t *)0x40070208UL)
#define SCB1_TX_FIFO_STATUS_SCB1_WR_PTR_Pos      24UL
#define SCB1_TX_FIFO_STATUS_SCB1_WR_PTR_Msk      0x07000000UL
#define SCB1_TX_FIFO_STATUS_SCB1_RD_PTR_Pos      16UL
#define SCB1_TX_FIFO_STATUS_SCB1_RD_PTR_Msk      0x00070000UL
#define SCB1_TX_FIFO_STATUS_SCB1_SR_VALID_Pos    15UL
#define SCB1_TX_FIFO_STATUS_SCB1_SR_VALID_Msk    0x00008000UL
#define SCB1_TX_FIFO_STATUS_SCB1_USED_Pos        0UL
#define SCB1_TX_FIFO_STATUS_SCB1_USED_Msk        0x0000000FUL

/* Transmitter FIFO write register. */
#define SCB1_TX_FIFO_WR                          (*(volatile uint32_t *)0x40070240UL)
#define SCB1_TX_FIFO_WR_SCB1_DATA_Pos            0UL
#define SCB1_TX_FIFO_WR_SCB1_DATA_Msk            0x0000FFFFUL

/* Receiver control register. */
#define SCB1_RX_CTRL                             (*(volatile uint32_t *)0x40070300UL)
#define SCB1_RX_CTRL_SCB1_ENABLED_Pos            31UL
#define SCB1_RX_CTRL_SCB1_ENABLED_Msk            0x80000000UL
#define SCB1_RX_CTRL_SCB1_MEDIAN_Pos             9UL
#define SCB1_RX_CTRL_SCB1_MEDIAN_Msk             0x00000200UL
#define SCB1_RX_CTRL_SCB1_MSB_FIRST_Pos          8UL
#define SCB1_RX_CTRL_SCB1_MSB_FIRST_Msk          0x00000100UL
#define SCB1_RX_CTRL_SCB1_DATA_WIDTH_Pos         0UL
#define SCB1_RX_CTRL_SCB1_DATA_WIDTH_Msk         0x0000000FUL

/* Receiver FIFO control register. */
#define SCB1_RX_FIFO_CTRL                        (*(volatile uint32_t *)0x40070304UL)
#define SCB1_RX_FIFO_CTRL_SCB1_FREEZE_Pos        17UL
#define SCB1_RX_FIFO_CTRL_SCB1_FREEZE_Msk        0x00020000UL
#define SCB1_RX_FIFO_CTRL_SCB1_CLEAR_Pos         16UL
#define SCB1_RX_FIFO_CTRL_SCB1_CLEAR_Msk         0x00010000UL
#define SCB1_RX_FIFO_CTRL_SCB1_TRIGGER_LEVEL_Pos 0UL
#define SCB1_RX_FIFO_CTRL_SCB1_TRIGGER_LEVEL_Msk 0x00000007UL

/* Receiver FIFO status register. */
#define SCB1_RX_FIFO_STATUS                      (*(volatile uint32_t *)0x40070308UL)
#define SCB1_RX_FIFO_STATUS_SCB1_WR_PTR_Pos      24UL
#define SCB1_RX_FIFO_STATUS_SCB1_WR_PTR_Msk      0x07000000UL
#define SCB1_RX_FIFO_STATUS_SCB1_RD_PTR_Pos      16UL
#define SCB1_RX_FIFO_STATUS_SCB1_RD_PTR_Msk      0x00070000UL
#define SCB1_RX_FIFO_STATUS_SCB1_SR_VALID_Pos    15UL
#define SCB1_RX_FIFO_STATUS_SCB1_SR_VALID_Msk    0x00008000UL
#define SCB1_RX_FIFO_STATUS_SCB1_USED_Pos        0UL
#define SCB1_RX_FIFO_STATUS_SCB1_USED_Msk        0x0000000FUL

/* Slave address and mask register. */
#define SCB1_RX_MATCH                            (*(volatile uint32_t *)0x40070310UL)
#define SCB1_RX_MATCH_SCB1_MASK_Pos              16UL
#define SCB1_RX_MATCH_SCB1_MASK_Msk              0x00FF0000UL
#define SCB1_RX_MATCH_SCB1_ADDR_Pos              0UL
#define SCB1_RX_MATCH_SCB1_ADDR_Msk              0x000000FFUL

/* Receiver FIFO read register. */
#define SCB1_RX_FIFO_RD                          (*(volatile uint32_t *)0x40070340UL)
#define SCB1_RX_FIFO_RD_SCB1_DATA_Pos            0UL
#define SCB1_RX_FIFO_RD_SCB1_DATA_Msk            0x0000FFFFUL

/* Receiver FIFO read register. */
#define SCB1_RX_FIFO_RD_SILENT                   (*(volatile uint32_t *)0x40070344UL)
#define SCB1_RX_FIFO_RD_SILENT_SCB1_DATA_Pos     0UL
#define SCB1_RX_FIFO_RD_SILENT_SCB1_DATA_Msk     0x0000FFFFUL

/* EZ memory location registers. */
#define SCB1_EZ_DATA                             (*(volatile uint32_t *)0x40070400UL)
#define SCB1_EZ_DATA_SCB1_EZ_DATA_Pos            0UL
#define SCB1_EZ_DATA_SCB1_EZ_DATA_Msk            0x000000FFUL

/* Active clocked interrupt signal register */
#define SCB1_INTR_CAUSE                          (*(volatile uint32_t *)0x40070E00UL)
#define SCB1_INTR_CAUSE_SCB1_SPI_EC_Pos          5UL
#define SCB1_INTR_CAUSE_SCB1_SPI_EC_Msk          0x00000020UL
#define SCB1_INTR_CAUSE_SCB1_I2C_EC_Pos          4UL
#define SCB1_INTR_CAUSE_SCB1_I2C_EC_Msk          0x00000010UL
#define SCB1_INTR_CAUSE_SCB1_RX_Pos              3UL
#define SCB1_INTR_CAUSE_SCB1_RX_Msk              0x00000008UL
#define SCB1_INTR_CAUSE_SCB1_TX_Pos              2UL
#define SCB1_INTR_CAUSE_SCB1_TX_Msk              0x00000004UL
#define SCB1_INTR_CAUSE_SCB1_S_Pos               1UL
#define SCB1_INTR_CAUSE_SCB1_S_Msk               0x00000002UL
#define SCB1_INTR_CAUSE_SCB1_M_Pos               0UL
#define SCB1_INTR_CAUSE_SCB1_M_Msk               0x00000001UL

/* Externally clocked I2C interrupt request register */
#define SCB1_INTR_I2C_EC                         (*(volatile uint32_t *)0x40070E80UL)
#define SCB1_INTR_I2C_EC_SCB1_EZ_WRITE_STOP_Pos  2UL
#define SCB1_INTR_I2C_EC_SCB1_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB1_INTR_I2C_EC_SCB1_EZ_STOP_Pos        1UL
#define SCB1_INTR_I2C_EC_SCB1_EZ_STOP_Msk        0x00000002UL
#define SCB1_INTR_I2C_EC_SCB1_WAKE_UP_Pos        0UL
#define SCB1_INTR_I2C_EC_SCB1_WAKE_UP_Msk        0x00000001UL

/* Externally clocked I2C interrupt mask register */
#define SCB1_INTR_I2C_EC_MASK                    (*(volatile uint32_t *)0x40070E88UL)
#define SCB1_INTR_I2C_EC_MASK_SCB1_EZ_WRITE_STOP_Pos 2UL
#define SCB1_INTR_I2C_EC_MASK_SCB1_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB1_INTR_I2C_EC_MASK_SCB1_EZ_STOP_Pos   1UL
#define SCB1_INTR_I2C_EC_MASK_SCB1_EZ_STOP_Msk   0x00000002UL
#define SCB1_INTR_I2C_EC_MASK_SCB1_WAKE_UP_Pos   0UL
#define SCB1_INTR_I2C_EC_MASK_SCB1_WAKE_UP_Msk   0x00000001UL

/* Externally clocked I2C interrupt masked register */
#define SCB1_INTR_I2C_EC_MASKED                  (*(volatile uint32_t *)0x40070E8CUL)
#define SCB1_INTR_I2C_EC_MASKED_SCB1_EZ_WRITE_STOP_Pos 2UL
#define SCB1_INTR_I2C_EC_MASKED_SCB1_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB1_INTR_I2C_EC_MASKED_SCB1_EZ_STOP_Pos 1UL
#define SCB1_INTR_I2C_EC_MASKED_SCB1_EZ_STOP_Msk 0x00000002UL
#define SCB1_INTR_I2C_EC_MASKED_SCB1_WAKE_UP_Pos 0UL
#define SCB1_INTR_I2C_EC_MASKED_SCB1_WAKE_UP_Msk 0x00000001UL

/* Externally clocked SPI interrupt request register */
#define SCB1_INTR_SPI_EC                         (*(volatile uint32_t *)0x40070EC0UL)
#define SCB1_INTR_SPI_EC_SCB1_EZ_WRITE_STOP_Pos  2UL
#define SCB1_INTR_SPI_EC_SCB1_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB1_INTR_SPI_EC_SCB1_EZ_STOP_Pos        1UL
#define SCB1_INTR_SPI_EC_SCB1_EZ_STOP_Msk        0x00000002UL
#define SCB1_INTR_SPI_EC_SCB1_WAKE_UP_Pos        0UL
#define SCB1_INTR_SPI_EC_SCB1_WAKE_UP_Msk        0x00000001UL

/* Externally clocked SPI interrupt mask register */
#define SCB1_INTR_SPI_EC_MASK                    (*(volatile uint32_t *)0x40070EC8UL)
#define SCB1_INTR_SPI_EC_MASK_SCB1_EZ_WRITE_STOP_Pos 2UL
#define SCB1_INTR_SPI_EC_MASK_SCB1_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB1_INTR_SPI_EC_MASK_SCB1_EZ_STOP_Pos   1UL
#define SCB1_INTR_SPI_EC_MASK_SCB1_EZ_STOP_Msk   0x00000002UL
#define SCB1_INTR_SPI_EC_MASK_SCB1_WAKE_UP_Pos   0UL
#define SCB1_INTR_SPI_EC_MASK_SCB1_WAKE_UP_Msk   0x00000001UL

/* Externally clocked SPI interrupt masked register */
#define SCB1_INTR_SPI_EC_MASKED                  (*(volatile uint32_t *)0x40070ECCUL)
#define SCB1_INTR_SPI_EC_MASKED_SCB1_EZ_WRITE_STOP_Pos 2UL
#define SCB1_INTR_SPI_EC_MASKED_SCB1_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB1_INTR_SPI_EC_MASKED_SCB1_EZ_STOP_Pos 1UL
#define SCB1_INTR_SPI_EC_MASKED_SCB1_EZ_STOP_Msk 0x00000002UL
#define SCB1_INTR_SPI_EC_MASKED_SCB1_WAKE_UP_Pos 0UL
#define SCB1_INTR_SPI_EC_MASKED_SCB1_WAKE_UP_Msk 0x00000001UL

/* Master interrupt request register. */
#define SCB1_INTR_M                              (*(volatile uint32_t *)0x40070F00UL)
#define SCB1_INTR_M_SCB1_SPI_DONE_Pos            9UL
#define SCB1_INTR_M_SCB1_SPI_DONE_Msk            0x00000200UL
#define SCB1_INTR_M_SCB1_I2C_BUS_ERROR_Pos       8UL
#define SCB1_INTR_M_SCB1_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB1_INTR_M_SCB1_I2C_STOP_Pos            4UL
#define SCB1_INTR_M_SCB1_I2C_STOP_Msk            0x00000010UL
#define SCB1_INTR_M_SCB1_I2C_ACK_Pos             2UL
#define SCB1_INTR_M_SCB1_I2C_ACK_Msk             0x00000004UL
#define SCB1_INTR_M_SCB1_I2C_NACK_Pos            1UL
#define SCB1_INTR_M_SCB1_I2C_NACK_Msk            0x00000002UL
#define SCB1_INTR_M_SCB1_I2C_ARB_LOST_Pos        0UL
#define SCB1_INTR_M_SCB1_I2C_ARB_LOST_Msk        0x00000001UL

/* Master interrupt set request register */
#define SCB1_INTR_M_SET                          (*(volatile uint32_t *)0x40070F04UL)
#define SCB1_INTR_M_SET_SCB1_SPI_DONE_Pos        9UL
#define SCB1_INTR_M_SET_SCB1_SPI_DONE_Msk        0x00000200UL
#define SCB1_INTR_M_SET_SCB1_I2C_BUS_ERROR_Pos   8UL
#define SCB1_INTR_M_SET_SCB1_I2C_BUS_ERROR_Msk   0x00000100UL
#define SCB1_INTR_M_SET_SCB1_I2C_STOP_Pos        4UL
#define SCB1_INTR_M_SET_SCB1_I2C_STOP_Msk        0x00000010UL
#define SCB1_INTR_M_SET_SCB1_I2C_ACK_Pos         2UL
#define SCB1_INTR_M_SET_SCB1_I2C_ACK_Msk         0x00000004UL
#define SCB1_INTR_M_SET_SCB1_I2C_NACK_Pos        1UL
#define SCB1_INTR_M_SET_SCB1_I2C_NACK_Msk        0x00000002UL
#define SCB1_INTR_M_SET_SCB1_I2C_ARB_LOST_Pos    0UL
#define SCB1_INTR_M_SET_SCB1_I2C_ARB_LOST_Msk    0x00000001UL

/* Master interrupt mask register. */
#define SCB1_INTR_M_MASK                         (*(volatile uint32_t *)0x40070F08UL)
#define SCB1_INTR_M_MASK_SCB1_SPI_DONE_Pos       9UL
#define SCB1_INTR_M_MASK_SCB1_SPI_DONE_Msk       0x00000200UL
#define SCB1_INTR_M_MASK_SCB1_I2C_BUS_ERROR_Pos  8UL
#define SCB1_INTR_M_MASK_SCB1_I2C_BUS_ERROR_Msk  0x00000100UL
#define SCB1_INTR_M_MASK_SCB1_I2C_STOP_Pos       4UL
#define SCB1_INTR_M_MASK_SCB1_I2C_STOP_Msk       0x00000010UL
#define SCB1_INTR_M_MASK_SCB1_I2C_ACK_Pos        2UL
#define SCB1_INTR_M_MASK_SCB1_I2C_ACK_Msk        0x00000004UL
#define SCB1_INTR_M_MASK_SCB1_I2C_NACK_Pos       1UL
#define SCB1_INTR_M_MASK_SCB1_I2C_NACK_Msk       0x00000002UL
#define SCB1_INTR_M_MASK_SCB1_I2C_ARB_LOST_Pos   0UL
#define SCB1_INTR_M_MASK_SCB1_I2C_ARB_LOST_Msk   0x00000001UL

/* Master interrupt masked request register */
#define SCB1_INTR_M_MASKED                       (*(volatile uint32_t *)0x40070F0CUL)
#define SCB1_INTR_M_MASKED_SCB1_SPI_DONE_Pos     9UL
#define SCB1_INTR_M_MASKED_SCB1_SPI_DONE_Msk     0x00000200UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_BUS_ERROR_Pos 8UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_BUS_ERROR_Msk 0x00000100UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_STOP_Pos     4UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_STOP_Msk     0x00000010UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_ACK_Pos      2UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_ACK_Msk      0x00000004UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_NACK_Pos     1UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_NACK_Msk     0x00000002UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_ARB_LOST_Pos 0UL
#define SCB1_INTR_M_MASKED_SCB1_I2C_ARB_LOST_Msk 0x00000001UL

/* Slave interrupt request register. */
#define SCB1_INTR_S                              (*(volatile uint32_t *)0x40070F40UL)
#define SCB1_INTR_S_SCB1_SPI_BUS_ERROR_Pos       11UL
#define SCB1_INTR_S_SCB1_SPI_BUS_ERROR_Msk       0x00000800UL
#define SCB1_INTR_S_SCB1_SPI_EZ_STOP_Pos         10UL
#define SCB1_INTR_S_SCB1_SPI_EZ_STOP_Msk         0x00000400UL
#define SCB1_INTR_S_SCB1_SPI_EZ_WRITE_S_Pos      9UL
#define SCB1_INTR_S_SCB1_SPI_EZ_WRITE_S_Msk      0x00000200UL
#define SCB1_INTR_S_SCB1_I2C_BUS_ERROR_Pos       8UL
#define SCB1_INTR_S_SCB1_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB1_INTR_S_SCB1_I2C_GENERAL_Pos         7UL
#define SCB1_INTR_S_SCB1_I2C_GENERAL_Msk         0x00000080UL
#define SCB1_INTR_S_SCB1_I2C_ADDR_MATCH_Pos      6UL
#define SCB1_INTR_S_SCB1_I2C_ADDR_MATCH_Msk      0x00000040UL
#define SCB1_INTR_S_SCB1_I2C_START_Pos           5UL
#define SCB1_INTR_S_SCB1_I2C_START_Msk           0x00000020UL
#define SCB1_INTR_S_SCB1_I2C_STOP_Pos            4UL
#define SCB1_INTR_S_SCB1_I2C_STOP_Msk            0x00000010UL
#define SCB1_INTR_S_SCB1_I2C_WRITE_STOP_Pos      3UL
#define SCB1_INTR_S_SCB1_I2C_WRITE_STOP_Msk      0x00000008UL
#define SCB1_INTR_S_SCB1_I2C_ACK_Pos             2UL
#define SCB1_INTR_S_SCB1_I2C_ACK_Msk             0x00000004UL
#define SCB1_INTR_S_SCB1_I2C_NACK_Pos            1UL
#define SCB1_INTR_S_SCB1_I2C_NACK_Msk            0x00000002UL
#define SCB1_INTR_S_SCB1_I2C_ARB_LOST_Pos        0UL
#define SCB1_INTR_S_SCB1_I2C_ARB_LOST_Msk        0x00000001UL

/* Slave interrupt set request register. */
#define SCB1_INTR_S_SET                          (*(volatile uint32_t *)0x40070F44UL)
#define SCB1_INTR_S_SET_SCB1_SPI_BUS_ERROR_Pos   11UL
#define SCB1_INTR_S_SET_SCB1_SPI_BUS_ERROR_Msk   0x00000800UL
#define SCB1_INTR_S_SET_SCB1_SPI_EZ_STOP_Pos     10UL
#define SCB1_INTR_S_SET_SCB1_SPI_EZ_STOP_Msk     0x00000400UL
#define SCB1_INTR_S_SET_SCB1_SPI_EZ_WRITE_S_Pos  9UL
#define SCB1_INTR_S_SET_SCB1_SPI_EZ_WRITE_S_Msk  0x00000200UL
#define SCB1_INTR_S_SET_SCB1_I2C_BUS_ERROR_Pos   8UL
#define SCB1_INTR_S_SET_SCB1_I2C_BUS_ERROR_Msk   0x00000100UL
#define SCB1_INTR_S_SET_SCB1_I2C_GENERAL_Pos     7UL
#define SCB1_INTR_S_SET_SCB1_I2C_GENERAL_Msk     0x00000080UL
#define SCB1_INTR_S_SET_SCB1_I2C_ADDR_MATCH_Pos  6UL
#define SCB1_INTR_S_SET_SCB1_I2C_ADDR_MATCH_Msk  0x00000040UL
#define SCB1_INTR_S_SET_SCB1_I2C_START_Pos       5UL
#define SCB1_INTR_S_SET_SCB1_I2C_START_Msk       0x00000020UL
#define SCB1_INTR_S_SET_SCB1_I2C_STOP_Pos        4UL
#define SCB1_INTR_S_SET_SCB1_I2C_STOP_Msk        0x00000010UL
#define SCB1_INTR_S_SET_SCB1_I2C_WRITE_STOP_Pos  3UL
#define SCB1_INTR_S_SET_SCB1_I2C_WRITE_STOP_Msk  0x00000008UL
#define SCB1_INTR_S_SET_SCB1_I2C_ACK_Pos         2UL
#define SCB1_INTR_S_SET_SCB1_I2C_ACK_Msk         0x00000004UL
#define SCB1_INTR_S_SET_SCB1_I2C_NACK_Pos        1UL
#define SCB1_INTR_S_SET_SCB1_I2C_NACK_Msk        0x00000002UL
#define SCB1_INTR_S_SET_SCB1_I2C_ARB_LOST_Pos    0UL
#define SCB1_INTR_S_SET_SCB1_I2C_ARB_LOST_Msk    0x00000001UL

/* Slave interrupt mask register. */
#define SCB1_INTR_S_MASK                         (*(volatile uint32_t *)0x40070F48UL)
#define SCB1_INTR_S_MASK_SCB1_SPI_BUS_ERROR_Pos  11UL
#define SCB1_INTR_S_MASK_SCB1_SPI_BUS_ERROR_Msk  0x00000800UL
#define SCB1_INTR_S_MASK_SCB1_SPI_EZ_STOP_Pos    10UL
#define SCB1_INTR_S_MASK_SCB1_SPI_EZ_STOP_Msk    0x00000400UL
#define SCB1_INTR_S_MASK_SCB1_SPI_EZ_WRITE_S_Pos 9UL
#define SCB1_INTR_S_MASK_SCB1_SPI_EZ_WRITE_S_Msk 0x00000200UL
#define SCB1_INTR_S_MASK_SCB1_I2C_BUS_ERROR_Pos  8UL
#define SCB1_INTR_S_MASK_SCB1_I2C_BUS_ERROR_Msk  0x00000100UL
#define SCB1_INTR_S_MASK_SCB1_I2C_GENERAL_Pos    7UL
#define SCB1_INTR_S_MASK_SCB1_I2C_GENERAL_Msk    0x00000080UL
#define SCB1_INTR_S_MASK_SCB1_I2C_ADDR_MATCH_Pos 6UL
#define SCB1_INTR_S_MASK_SCB1_I2C_ADDR_MATCH_Msk 0x00000040UL
#define SCB1_INTR_S_MASK_SCB1_I2C_START_Pos      5UL
#define SCB1_INTR_S_MASK_SCB1_I2C_START_Msk      0x00000020UL
#define SCB1_INTR_S_MASK_SCB1_I2C_STOP_Pos       4UL
#define SCB1_INTR_S_MASK_SCB1_I2C_STOP_Msk       0x00000010UL
#define SCB1_INTR_S_MASK_SCB1_I2C_WRITE_STOP_Pos 3UL
#define SCB1_INTR_S_MASK_SCB1_I2C_WRITE_STOP_Msk 0x00000008UL
#define SCB1_INTR_S_MASK_SCB1_I2C_ACK_Pos        2UL
#define SCB1_INTR_S_MASK_SCB1_I2C_ACK_Msk        0x00000004UL
#define SCB1_INTR_S_MASK_SCB1_I2C_NACK_Pos       1UL
#define SCB1_INTR_S_MASK_SCB1_I2C_NACK_Msk       0x00000002UL
#define SCB1_INTR_S_MASK_SCB1_I2C_ARB_LOST_Pos   0UL
#define SCB1_INTR_S_MASK_SCB1_I2C_ARB_LOST_Msk   0x00000001UL

/* Slave interrupt masked request register */
#define SCB1_INTR_S_MASKED                       (*(volatile uint32_t *)0x40070F4CUL)
#define SCB1_INTR_S_MASKED_SCB1_SPI_BUS_ERROR_Pos 11UL
#define SCB1_INTR_S_MASKED_SCB1_SPI_BUS_ERROR_Msk 0x00000800UL
#define SCB1_INTR_S_MASKED_SCB1_SPI_EZ_STOP_Pos  10UL
#define SCB1_INTR_S_MASKED_SCB1_SPI_EZ_STOP_Msk  0x00000400UL
#define SCB1_INTR_S_MASKED_SCB1_SPI_EZ_WRITE_S_Pos 9UL
#define SCB1_INTR_S_MASKED_SCB1_SPI_EZ_WRITE_S_Msk 0x00000200UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_BUS_ERROR_Pos 8UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_BUS_ERROR_Msk 0x00000100UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_GENERAL_Pos  7UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_GENERAL_Msk  0x00000080UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_ADDR_MATCH_Pos 6UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_ADDR_MATCH_Msk 0x00000040UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_START_Pos    5UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_START_Msk    0x00000020UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_STOP_Pos     4UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_STOP_Msk     0x00000010UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_WRITE_STOP_Pos 3UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_WRITE_STOP_Msk 0x00000008UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_ACK_Pos      2UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_ACK_Msk      0x00000004UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_NACK_Pos     1UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_NACK_Msk     0x00000002UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_ARB_LOST_Pos 0UL
#define SCB1_INTR_S_MASKED_SCB1_I2C_ARB_LOST_Msk 0x00000001UL

/* Transmitter interrupt request register. */
#define SCB1_INTR_TX                             (*(volatile uint32_t *)0x40070F80UL)
#define SCB1_INTR_TX_SCB1_UART_ARB_LOST_Pos      10UL
#define SCB1_INTR_TX_SCB1_UART_ARB_LOST_Msk      0x00000400UL
#define SCB1_INTR_TX_SCB1_UART_DONE_Pos          9UL
#define SCB1_INTR_TX_SCB1_UART_DONE_Msk          0x00000200UL
#define SCB1_INTR_TX_SCB1_UART_NACK_Pos          8UL
#define SCB1_INTR_TX_SCB1_UART_NACK_Msk          0x00000100UL
#define SCB1_INTR_TX_SCB1_BLOCKED_Pos            7UL
#define SCB1_INTR_TX_SCB1_BLOCKED_Msk            0x00000080UL
#define SCB1_INTR_TX_SCB1_UNDERFLOW_Pos          6UL
#define SCB1_INTR_TX_SCB1_UNDERFLOW_Msk          0x00000040UL
#define SCB1_INTR_TX_SCB1_OVERFLOW_Pos           5UL
#define SCB1_INTR_TX_SCB1_OVERFLOW_Msk           0x00000020UL
#define SCB1_INTR_TX_SCB1_EMPTY_Pos              4UL
#define SCB1_INTR_TX_SCB1_EMPTY_Msk              0x00000010UL
#define SCB1_INTR_TX_SCB1_NOT_FULL_Pos           1UL
#define SCB1_INTR_TX_SCB1_NOT_FULL_Msk           0x00000002UL
#define SCB1_INTR_TX_SCB1_TRIGGER_Pos            0UL
#define SCB1_INTR_TX_SCB1_TRIGGER_Msk            0x00000001UL

/* Transmitter interrupt set request register */
#define SCB1_INTR_TX_SET                         (*(volatile uint32_t *)0x40070F84UL)
#define SCB1_INTR_TX_SET_SCB1_UART_ARB_LOST_Pos  10UL
#define SCB1_INTR_TX_SET_SCB1_UART_ARB_LOST_Msk  0x00000400UL
#define SCB1_INTR_TX_SET_SCB1_UART_DONE_Pos      9UL
#define SCB1_INTR_TX_SET_SCB1_UART_DONE_Msk      0x00000200UL
#define SCB1_INTR_TX_SET_SCB1_UART_NACK_Pos      8UL
#define SCB1_INTR_TX_SET_SCB1_UART_NACK_Msk      0x00000100UL
#define SCB1_INTR_TX_SET_SCB1_BLOCKED_Pos        7UL
#define SCB1_INTR_TX_SET_SCB1_BLOCKED_Msk        0x00000080UL
#define SCB1_INTR_TX_SET_SCB1_UNDERFLOW_Pos      6UL
#define SCB1_INTR_TX_SET_SCB1_UNDERFLOW_Msk      0x00000040UL
#define SCB1_INTR_TX_SET_SCB1_OVERFLOW_Pos       5UL
#define SCB1_INTR_TX_SET_SCB1_OVERFLOW_Msk       0x00000020UL
#define SCB1_INTR_TX_SET_SCB1_EMPTY_Pos          4UL
#define SCB1_INTR_TX_SET_SCB1_EMPTY_Msk          0x00000010UL
#define SCB1_INTR_TX_SET_SCB1_NOT_FULL_Pos       1UL
#define SCB1_INTR_TX_SET_SCB1_NOT_FULL_Msk       0x00000002UL
#define SCB1_INTR_TX_SET_SCB1_TRIGGER_Pos        0UL
#define SCB1_INTR_TX_SET_SCB1_TRIGGER_Msk        0x00000001UL

/* Transmitter interrupt mask register. */
#define SCB1_INTR_TX_MASK                        (*(volatile uint32_t *)0x40070F88UL)
#define SCB1_INTR_TX_MASK_SCB1_UART_ARB_LOST_Pos 10UL
#define SCB1_INTR_TX_MASK_SCB1_UART_ARB_LOST_Msk 0x00000400UL
#define SCB1_INTR_TX_MASK_SCB1_UART_DONE_Pos     9UL
#define SCB1_INTR_TX_MASK_SCB1_UART_DONE_Msk     0x00000200UL
#define SCB1_INTR_TX_MASK_SCB1_UART_NACK_Pos     8UL
#define SCB1_INTR_TX_MASK_SCB1_UART_NACK_Msk     0x00000100UL
#define SCB1_INTR_TX_MASK_SCB1_BLOCKED_Pos       7UL
#define SCB1_INTR_TX_MASK_SCB1_BLOCKED_Msk       0x00000080UL
#define SCB1_INTR_TX_MASK_SCB1_UNDERFLOW_Pos     6UL
#define SCB1_INTR_TX_MASK_SCB1_UNDERFLOW_Msk     0x00000040UL
#define SCB1_INTR_TX_MASK_SCB1_OVERFLOW_Pos      5UL
#define SCB1_INTR_TX_MASK_SCB1_OVERFLOW_Msk      0x00000020UL
#define SCB1_INTR_TX_MASK_SCB1_EMPTY_Pos         4UL
#define SCB1_INTR_TX_MASK_SCB1_EMPTY_Msk         0x00000010UL
#define SCB1_INTR_TX_MASK_SCB1_NOT_FULL_Pos      1UL
#define SCB1_INTR_TX_MASK_SCB1_NOT_FULL_Msk      0x00000002UL
#define SCB1_INTR_TX_MASK_SCB1_TRIGGER_Pos       0UL
#define SCB1_INTR_TX_MASK_SCB1_TRIGGER_Msk       0x00000001UL

/* Transmitter interrupt masked request register */
#define SCB1_INTR_TX_MASKED                      (*(volatile uint32_t *)0x40070F8CUL)
#define SCB1_INTR_TX_MASKED_SCB1_UART_ARB_LOST_Pos 10UL
#define SCB1_INTR_TX_MASKED_SCB1_UART_ARB_LOST_Msk 0x00000400UL
#define SCB1_INTR_TX_MASKED_SCB1_UART_DONE_Pos   9UL
#define SCB1_INTR_TX_MASKED_SCB1_UART_DONE_Msk   0x00000200UL
#define SCB1_INTR_TX_MASKED_SCB1_UART_NACK_Pos   8UL
#define SCB1_INTR_TX_MASKED_SCB1_UART_NACK_Msk   0x00000100UL
#define SCB1_INTR_TX_MASKED_SCB1_BLOCKED_Pos     7UL
#define SCB1_INTR_TX_MASKED_SCB1_BLOCKED_Msk     0x00000080UL
#define SCB1_INTR_TX_MASKED_SCB1_UNDERFLOW_Pos   6UL
#define SCB1_INTR_TX_MASKED_SCB1_UNDERFLOW_Msk   0x00000040UL
#define SCB1_INTR_TX_MASKED_SCB1_OVERFLOW_Pos    5UL
#define SCB1_INTR_TX_MASKED_SCB1_OVERFLOW_Msk    0x00000020UL
#define SCB1_INTR_TX_MASKED_SCB1_EMPTY_Pos       4UL
#define SCB1_INTR_TX_MASKED_SCB1_EMPTY_Msk       0x00000010UL
#define SCB1_INTR_TX_MASKED_SCB1_NOT_FULL_Pos    1UL
#define SCB1_INTR_TX_MASKED_SCB1_NOT_FULL_Msk    0x00000002UL
#define SCB1_INTR_TX_MASKED_SCB1_TRIGGER_Pos     0UL
#define SCB1_INTR_TX_MASKED_SCB1_TRIGGER_Msk     0x00000001UL

/* Receiver interrupt request register. */
#define SCB1_INTR_RX                             (*(volatile uint32_t *)0x40070FC0UL)
#define SCB1_INTR_RX_SCB1_BREAK_DETECT_Pos       11UL
#define SCB1_INTR_RX_SCB1_BREAK_DETECT_Msk       0x00000800UL
#define SCB1_INTR_RX_SCB1_BAUD_DETECT_Pos        10UL
#define SCB1_INTR_RX_SCB1_BAUD_DETECT_Msk        0x00000400UL
#define SCB1_INTR_RX_SCB1_PARITY_ERROR_Pos       9UL
#define SCB1_INTR_RX_SCB1_PARITY_ERROR_Msk       0x00000200UL
#define SCB1_INTR_RX_SCB1_FRAME_ERROR_Pos        8UL
#define SCB1_INTR_RX_SCB1_FRAME_ERROR_Msk        0x00000100UL
#define SCB1_INTR_RX_SCB1_BLOCKED_Pos            7UL
#define SCB1_INTR_RX_SCB1_BLOCKED_Msk            0x00000080UL
#define SCB1_INTR_RX_SCB1_UNDERFLOW_Pos          6UL
#define SCB1_INTR_RX_SCB1_UNDERFLOW_Msk          0x00000040UL
#define SCB1_INTR_RX_SCB1_OVERFLOW_Pos           5UL
#define SCB1_INTR_RX_SCB1_OVERFLOW_Msk           0x00000020UL
#define SCB1_INTR_RX_SCB1_FULL_Pos               3UL
#define SCB1_INTR_RX_SCB1_FULL_Msk               0x00000008UL
#define SCB1_INTR_RX_SCB1_NOT_EMPTY_Pos          2UL
#define SCB1_INTR_RX_SCB1_NOT_EMPTY_Msk          0x00000004UL
#define SCB1_INTR_RX_SCB1_TRIGGER_Pos            0UL
#define SCB1_INTR_RX_SCB1_TRIGGER_Msk            0x00000001UL

/* Receiver interrupt set request register. */
#define SCB1_INTR_RX_SET                         (*(volatile uint32_t *)0x40070FC4UL)
#define SCB1_INTR_RX_SET_SCB1_BREAK_DETECT_Pos   11UL
#define SCB1_INTR_RX_SET_SCB1_BREAK_DETECT_Msk   0x00000800UL
#define SCB1_INTR_RX_SET_SCB1_BAUD_DETECT_Pos    10UL
#define SCB1_INTR_RX_SET_SCB1_BAUD_DETECT_Msk    0x00000400UL
#define SCB1_INTR_RX_SET_SCB1_PARITY_ERROR_Pos   9UL
#define SCB1_INTR_RX_SET_SCB1_PARITY_ERROR_Msk   0x00000200UL
#define SCB1_INTR_RX_SET_SCB1_FRAME_ERROR_Pos    8UL
#define SCB1_INTR_RX_SET_SCB1_FRAME_ERROR_Msk    0x00000100UL
#define SCB1_INTR_RX_SET_SCB1_BLOCKED_Pos        7UL
#define SCB1_INTR_RX_SET_SCB1_BLOCKED_Msk        0x00000080UL
#define SCB1_INTR_RX_SET_SCB1_UNDERFLOW_Pos      6UL
#define SCB1_INTR_RX_SET_SCB1_UNDERFLOW_Msk      0x00000040UL
#define SCB1_INTR_RX_SET_SCB1_OVERFLOW_Pos       5UL
#define SCB1_INTR_RX_SET_SCB1_OVERFLOW_Msk       0x00000020UL
#define SCB1_INTR_RX_SET_SCB1_FULL_Pos           3UL
#define SCB1_INTR_RX_SET_SCB1_FULL_Msk           0x00000008UL
#define SCB1_INTR_RX_SET_SCB1_NOT_EMPTY_Pos      2UL
#define SCB1_INTR_RX_SET_SCB1_NOT_EMPTY_Msk      0x00000004UL
#define SCB1_INTR_RX_SET_SCB1_TRIGGER_Pos        0UL
#define SCB1_INTR_RX_SET_SCB1_TRIGGER_Msk        0x00000001UL

/* Receiver interrupt mask register. */
#define SCB1_INTR_RX_MASK                        (*(volatile uint32_t *)0x40070FC8UL)
#define SCB1_INTR_RX_MASK_SCB1_BREAK_DETECT_Pos  11UL
#define SCB1_INTR_RX_MASK_SCB1_BREAK_DETECT_Msk  0x00000800UL
#define SCB1_INTR_RX_MASK_SCB1_BAUD_DETECT_Pos   10UL
#define SCB1_INTR_RX_MASK_SCB1_BAUD_DETECT_Msk   0x00000400UL
#define SCB1_INTR_RX_MASK_SCB1_PARITY_ERROR_Pos  9UL
#define SCB1_INTR_RX_MASK_SCB1_PARITY_ERROR_Msk  0x00000200UL
#define SCB1_INTR_RX_MASK_SCB1_FRAME_ERROR_Pos   8UL
#define SCB1_INTR_RX_MASK_SCB1_FRAME_ERROR_Msk   0x00000100UL
#define SCB1_INTR_RX_MASK_SCB1_BLOCKED_Pos       7UL
#define SCB1_INTR_RX_MASK_SCB1_BLOCKED_Msk       0x00000080UL
#define SCB1_INTR_RX_MASK_SCB1_UNDERFLOW_Pos     6UL
#define SCB1_INTR_RX_MASK_SCB1_UNDERFLOW_Msk     0x00000040UL
#define SCB1_INTR_RX_MASK_SCB1_OVERFLOW_Pos      5UL
#define SCB1_INTR_RX_MASK_SCB1_OVERFLOW_Msk      0x00000020UL
#define SCB1_INTR_RX_MASK_SCB1_FULL_Pos          3UL
#define SCB1_INTR_RX_MASK_SCB1_FULL_Msk          0x00000008UL
#define SCB1_INTR_RX_MASK_SCB1_NOT_EMPTY_Pos     2UL
#define SCB1_INTR_RX_MASK_SCB1_NOT_EMPTY_Msk     0x00000004UL
#define SCB1_INTR_RX_MASK_SCB1_TRIGGER_Pos       0UL
#define SCB1_INTR_RX_MASK_SCB1_TRIGGER_Msk       0x00000001UL

/* Receiver interrupt masked request register */
#define SCB1_INTR_RX_MASKED                      (*(volatile uint32_t *)0x40070FCCUL)
#define SCB1_INTR_RX_MASKED_SCB1_BREAK_DETECT_Pos 11UL
#define SCB1_INTR_RX_MASKED_SCB1_BREAK_DETECT_Msk 0x00000800UL
#define SCB1_INTR_RX_MASKED_SCB1_BAUD_DETECT_Pos 10UL
#define SCB1_INTR_RX_MASKED_SCB1_BAUD_DETECT_Msk 0x00000400UL
#define SCB1_INTR_RX_MASKED_SCB1_PARITY_ERROR_Pos 9UL
#define SCB1_INTR_RX_MASKED_SCB1_PARITY_ERROR_Msk 0x00000200UL
#define SCB1_INTR_RX_MASKED_SCB1_FRAME_ERROR_Pos 8UL
#define SCB1_INTR_RX_MASKED_SCB1_FRAME_ERROR_Msk 0x00000100UL
#define SCB1_INTR_RX_MASKED_SCB1_BLOCKED_Pos     7UL
#define SCB1_INTR_RX_MASKED_SCB1_BLOCKED_Msk     0x00000080UL
#define SCB1_INTR_RX_MASKED_SCB1_UNDERFLOW_Pos   6UL
#define SCB1_INTR_RX_MASKED_SCB1_UNDERFLOW_Msk   0x00000040UL
#define SCB1_INTR_RX_MASKED_SCB1_OVERFLOW_Pos    5UL
#define SCB1_INTR_RX_MASKED_SCB1_OVERFLOW_Msk    0x00000020UL
#define SCB1_INTR_RX_MASKED_SCB1_FULL_Pos        3UL
#define SCB1_INTR_RX_MASKED_SCB1_FULL_Msk        0x00000008UL
#define SCB1_INTR_RX_MASKED_SCB1_NOT_EMPTY_Pos   2UL
#define SCB1_INTR_RX_MASKED_SCB1_NOT_EMPTY_Msk   0x00000004UL
#define SCB1_INTR_RX_MASKED_SCB1_TRIGGER_Pos     0UL
#define SCB1_INTR_RX_MASKED_SCB1_TRIGGER_Msk     0x00000001UL

/* ID & Revision */
#define LCD_ID                                   (*(volatile uint32_t *)0x40090000UL)
#define LCD_ID_LCD_REVISION_Pos                  16UL
#define LCD_ID_LCD_REVISION_Msk                  0xFFFF0000UL
#define LCD_ID_LCD_ID_Pos                        0UL
#define LCD_ID_LCD_ID_Msk                        0x0000FFFFUL

/* LCD Divider Register */
#define LCD_DIVIDER                              (*(volatile uint32_t *)0x40090004UL)
#define LCD_DIVIDER_LCD_DEAD_DIV_Pos             16UL
#define LCD_DIVIDER_LCD_DEAD_DIV_Msk             0xFFFF0000UL
#define LCD_DIVIDER_LCD_SUBFR_DIV_Pos            0UL
#define LCD_DIVIDER_LCD_SUBFR_DIV_Msk            0x0000FFFFUL

/* LCD Configuration Register */
#define LCD_CONTROL                              (*(volatile uint32_t *)0x40090008UL)
#define LCD_CONTROL_LCD_LS_EN_STAT_Pos           31UL
#define LCD_CONTROL_LCD_LS_EN_STAT_Msk           0x80000000UL
#define LCD_CONTROL_LCD_COM_NUM_Pos              8UL
#define LCD_CONTROL_LCD_COM_NUM_Msk              0x00000F00UL
#define LCD_CONTROL_LCD_BIAS_Pos                 5UL
#define LCD_CONTROL_LCD_BIAS_Msk                 0x00000060UL
#define LCD_CONTROL_LCD_OP_MODE_Pos              4UL
#define LCD_CONTROL_LCD_OP_MODE_Msk              0x00000010UL
#define LCD_CONTROL_LCD_TYPE_Pos                 3UL
#define LCD_CONTROL_LCD_TYPE_Msk                 0x00000008UL
#define LCD_CONTROL_LCD_LCD_MODE_Pos             2UL
#define LCD_CONTROL_LCD_LCD_MODE_Msk             0x00000004UL
#define LCD_CONTROL_LCD_HS_EN_Pos                1UL
#define LCD_CONTROL_LCD_HS_EN_Msk                0x00000002UL
#define LCD_CONTROL_LCD_LS_EN_Pos                0UL
#define LCD_CONTROL_LCD_LS_EN_Msk                0x00000001UL

/* LCD Pin Data Registers */
#define LCD_DATA0                                (*(volatile uint32_t *)0x40090100UL)
#define LCD_DATA0_LCD_DATA_Pos                   0UL
#define LCD_DATA0_LCD_DATA_Msk                   0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA1                                (*(volatile uint32_t *)0x40090200UL)
#define LCD_DATA1_LCD_DATA_Pos                   0UL
#define LCD_DATA1_LCD_DATA_Msk                   0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA2                                (*(volatile uint32_t *)0x40090300UL)
#define LCD_DATA2_LCD_DATA_Pos                   0UL
#define LCD_DATA2_LCD_DATA_Msk                   0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA3                                (*(volatile uint32_t *)0x40090400UL)
#define LCD_DATA3_LCD_DATA_Pos                   0UL
#define LCD_DATA3_LCD_DATA_Msk                   0xFFFFFFFFUL

/* ID & Revision */
#define LPCOMP_ID                                (*(volatile uint32_t *)0x400A0000UL)
#define LPCOMP_ID_LPCOMP_REVISION_Pos            16UL
#define LPCOMP_ID_LPCOMP_REVISION_Msk            0xFFFF0000UL
#define LPCOMP_ID_LPCOMP_ID_Pos                  0UL
#define LPCOMP_ID_LPCOMP_ID_Msk                  0x0000FFFFUL

/* LPCOMP Configuration Register */
#define LPCOMP_CONFIG                            (*(volatile uint32_t *)0x400A0004UL)
#define LPCOMP_CONFIG_LPCOMP_ENABLE2_Pos         15UL
#define LPCOMP_CONFIG_LPCOMP_ENABLE2_Msk         0x00008000UL
#define LPCOMP_CONFIG_LPCOMP_OUT2_Pos            14UL
#define LPCOMP_CONFIG_LPCOMP_OUT2_Msk            0x00004000UL
#define LPCOMP_CONFIG_LPCOMP_INTTYPE2_Pos        12UL
#define LPCOMP_CONFIG_LPCOMP_INTTYPE2_Msk        0x00003000UL
#define LPCOMP_CONFIG_LPCOMP_FILTER2_Pos         11UL
#define LPCOMP_CONFIG_LPCOMP_FILTER2_Msk         0x00000800UL
#define LPCOMP_CONFIG_LPCOMP_HYST2_Pos           10UL
#define LPCOMP_CONFIG_LPCOMP_HYST2_Msk           0x00000400UL
#define LPCOMP_CONFIG_LPCOMP_MODE2_Pos           8UL
#define LPCOMP_CONFIG_LPCOMP_MODE2_Msk           0x00000300UL
#define LPCOMP_CONFIG_LPCOMP_ENABLE1_Pos         7UL
#define LPCOMP_CONFIG_LPCOMP_ENABLE1_Msk         0x00000080UL
#define LPCOMP_CONFIG_LPCOMP_OUT1_Pos            6UL
#define LPCOMP_CONFIG_LPCOMP_OUT1_Msk            0x00000040UL
#define LPCOMP_CONFIG_LPCOMP_INTTYPE1_Pos        4UL
#define LPCOMP_CONFIG_LPCOMP_INTTYPE1_Msk        0x00000030UL
#define LPCOMP_CONFIG_LPCOMP_FILTER1_Pos         3UL
#define LPCOMP_CONFIG_LPCOMP_FILTER1_Msk         0x00000008UL
#define LPCOMP_CONFIG_LPCOMP_HYST1_Pos           2UL
#define LPCOMP_CONFIG_LPCOMP_HYST1_Msk           0x00000004UL
#define LPCOMP_CONFIG_LPCOMP_MODE1_Pos           0UL
#define LPCOMP_CONFIG_LPCOMP_MODE1_Msk           0x00000003UL

/* LPCOMP Interrupt request register */
#define LPCOMP_INTR                              (*(volatile uint32_t *)0x400A000CUL)
#define LPCOMP_INTR_LPCOMP_COMP2_Pos             1UL
#define LPCOMP_INTR_LPCOMP_COMP2_Msk             0x00000002UL
#define LPCOMP_INTR_LPCOMP_COMP1_Pos             0UL
#define LPCOMP_INTR_LPCOMP_COMP1_Msk             0x00000001UL

/* LPCOMP Interrupt set register */
#define LPCOMP_INTR_SET                          (*(volatile uint32_t *)0x400A0010UL)
#define LPCOMP_INTR_SET_LPCOMP_COMP2_Pos         1UL
#define LPCOMP_INTR_SET_LPCOMP_COMP2_Msk         0x00000002UL
#define LPCOMP_INTR_SET_LPCOMP_COMP1_Pos         0UL
#define LPCOMP_INTR_SET_LPCOMP_COMP1_Msk         0x00000001UL

/* LPCOMP Trim Register */
#define LPCOMP_TRIM1                             (*(volatile uint32_t *)0x400AFF00UL)
#define LPCOMP_TRIM1_LPCOMP_COMP1_TRIMA_Pos      0UL
#define LPCOMP_TRIM1_LPCOMP_COMP1_TRIMA_Msk      0x0000001FUL

/* LPCOMP Trim Register */
#define LPCOMP_TRIM2                             (*(volatile uint32_t *)0x400AFF04UL)
#define LPCOMP_TRIM2_LPCOMP_COMP1_TRIMB_Pos      0UL
#define LPCOMP_TRIM2_LPCOMP_COMP1_TRIMB_Msk      0x0000001FUL

/* LPCOMP Trim Register */
#define LPCOMP_TRIM3                             (*(volatile uint32_t *)0x400AFF08UL)
#define LPCOMP_TRIM3_LPCOMP_COMP2_TRIMA_Pos      0UL
#define LPCOMP_TRIM3_LPCOMP_COMP2_TRIMA_Msk      0x0000001FUL

/* LPCOMP Trim Register */
#define LPCOMP_TRIM4                             (*(volatile uint32_t *)0x400AFF0CUL)
#define LPCOMP_TRIM4_LPCOMP_COMP2_TRIMB_Pos      0UL
#define LPCOMP_TRIM4_LPCOMP_COMP2_TRIMB_Msk      0x0000001FUL

/* Power Mode Control */
#define PWR_CONTROL                              (*(volatile uint32_t *)0x400B0000UL)
#define PWR_CONTROL_HIBERNATE_Pos                31UL
#define PWR_CONTROL_HIBERNATE_Msk                0x80000000UL
#define PWR_CONTROL_LFCLK_SHORT_Pos              29UL
#define PWR_CONTROL_LFCLK_SHORT_Msk              0x20000000UL
#define PWR_CONTROL_HIBERNATE_DISABLE_Pos        28UL
#define PWR_CONTROL_HIBERNATE_DISABLE_Msk        0x10000000UL
#define PWR_CONTROL_FIMO_DISABLE_Pos             27UL
#define PWR_CONTROL_FIMO_DISABLE_Msk             0x08000000UL
#define PWR_CONTROL_HVMON_RELOAD_Pos             25UL
#define PWR_CONTROL_HVMON_RELOAD_Msk             0x02000000UL
#define PWR_CONTROL_HVMON_ENABLE_Pos             24UL
#define PWR_CONTROL_HVMON_ENABLE_Msk             0x01000000UL
#define PWR_CONTROL_EXT_VCCD_Pos                 23UL
#define PWR_CONTROL_EXT_VCCD_Msk                 0x00800000UL
#define PWR_CONTROL_LPM_READY_Pos                5UL
#define PWR_CONTROL_LPM_READY_Msk                0x00000020UL
#define PWR_CONTROL_DEBUG_SESSION_Pos            4UL
#define PWR_CONTROL_DEBUG_SESSION_Msk            0x00000010UL
#define PWR_CONTROL_POWER_MODE_Pos               0UL
#define PWR_CONTROL_POWER_MODE_Msk               0x0000000FUL

/* Power System Interrupt Register */
#define PWR_INTR                                 (*(volatile uint32_t *)0x400B0004UL)
#define PWR_INTR_LVD_Pos                         1UL
#define PWR_INTR_LVD_Msk                         0x00000002UL

/* Power System Interrupt Mask Register */
#define PWR_INTR_MASK                            (*(volatile uint32_t *)0x400B0008UL)
#define PWR_INTR_MASK_LVD_Pos                    1UL
#define PWR_INTR_MASK_LVD_Msk                    0x00000002UL

/* Power System Key Register */
#define PWR_KEY_DELAY                            (*(volatile uint32_t *)0x400B000CUL)
#define PWR_KEY_DELAY_WAKEUP_HOLDOFF_Pos         0UL
#define PWR_KEY_DELAY_WAKEUP_HOLDOFF_Msk         0x000003FFUL

/* Voltage Monitoring Trim and Configuration */
#define PWR_VMON_CONFIG                          (*(volatile uint32_t *)0x400B0018UL)
#define PWR_VMON_CONFIG_VMON_ADFT_SEL_Pos        8UL
#define PWR_VMON_CONFIG_VMON_ADFT_SEL_Msk        0x00000300UL
#define PWR_VMON_CONFIG_VMON_DDFT_SEL_Pos        5UL
#define PWR_VMON_CONFIG_VMON_DDFT_SEL_Msk        0x000000E0UL
#define PWR_VMON_CONFIG_LVD_SEL_Pos              1UL
#define PWR_VMON_CONFIG_LVD_SEL_Msk              0x0000001EUL
#define PWR_VMON_CONFIG_LVD_EN_Pos               0UL
#define PWR_VMON_CONFIG_LVD_EN_Msk               0x00000001UL

/* BOD Detection Key */
#define PWR_BOD_KEY                              (*(volatile uint32_t *)0x400B0028UL)
#define PWR_BOD_KEY_KEY16_Pos                    0UL
#define PWR_BOD_KEY_KEY16_Msk                    0x0000FFFFUL

/* STOP Mode Register */
#define PWR_STOP                                 (*(volatile uint32_t *)0x400B002CUL)
#define PWR_STOP_STOP_Pos                        31UL
#define PWR_STOP_STOP_Msk                        0x80000000UL
#define PWR_STOP_FREEZE_Pos                      17UL
#define PWR_STOP_FREEZE_Msk                      0x00020000UL
#define PWR_STOP_POLARITY_Pos                    16UL
#define PWR_STOP_POLARITY_Msk                    0x00010000UL
#define PWR_STOP_UNLOCK_Pos                      8UL
#define PWR_STOP_UNLOCK_Msk                      0x0000FF00UL
#define PWR_STOP_TOKEN_Pos                       0UL
#define PWR_STOP_TOKEN_Msk                       0x000000FFUL

/* Clock Select Register */
#define CLK_SELECT                               (*(volatile uint32_t *)0x400B0100UL)
#define CLK_SELECT_SYSCLK_DIV_Pos                19UL
#define CLK_SELECT_SYSCLK_DIV_Msk                0x00380000UL
#define CLK_SELECT_HALF_EN_Pos                   18UL
#define CLK_SELECT_HALF_EN_Msk                   0x00040000UL
#define CLK_SELECT_HFCLK_SEL_Pos                 16UL
#define CLK_SELECT_HFCLK_SEL_Msk                 0x00030000UL
#define CLK_SELECT_WDT_LOCK_Pos                  14UL
#define CLK_SELECT_WDT_LOCK_Msk                  0x0000C000UL
#define CLK_SELECT_DPLLREF_SEL_Pos               12UL
#define CLK_SELECT_DPLLREF_SEL_Msk               0x00003000UL
#define CLK_SELECT_DPLLIN_SEL_Pos                9UL
#define CLK_SELECT_DPLLIN_SEL_Msk                0x00000E00UL
#define CLK_SELECT_PLL_SEL_Pos                   6UL
#define CLK_SELECT_PLL_SEL_Msk                   0x000001C0UL
#define CLK_SELECT_DBL_SEL_Pos                   3UL
#define CLK_SELECT_DBL_SEL_Msk                   0x00000038UL
#define CLK_SELECT_DIRECT_SEL_Pos                0UL
#define CLK_SELECT_DIRECT_SEL_Msk                0x00000007UL

/* ILO Configuration */
#define CLK_ILO_CONFIG                           (*(volatile uint32_t *)0x400B0104UL)
#define CLK_ILO_CONFIG_ENABLE_Pos                31UL
#define CLK_ILO_CONFIG_ENABLE_Msk                0x80000000UL
#define CLK_ILO_CONFIG_SATBIAS_Pos               2UL
#define CLK_ILO_CONFIG_SATBIAS_Msk               0x00000004UL
#define CLK_ILO_CONFIG_TURBO_Pos                 1UL
#define CLK_ILO_CONFIG_TURBO_Msk                 0x00000002UL
#define CLK_ILO_CONFIG_PD_MODE_Pos               0UL
#define CLK_ILO_CONFIG_PD_MODE_Msk               0x00000001UL

/* IMO Configuration */
#define CLK_IMO_CONFIG                           (*(volatile uint32_t *)0x400B0108UL)
#define CLK_IMO_CONFIG_ENABLE_Pos                31UL
#define CLK_IMO_CONFIG_ENABLE_Msk                0x80000000UL
#define CLK_IMO_CONFIG_EN_CLK2X_Pos              30UL
#define CLK_IMO_CONFIG_EN_CLK2X_Msk              0x40000000UL
#define CLK_IMO_CONFIG_TEST_USB_MODE_Pos         28UL
#define CLK_IMO_CONFIG_TEST_USB_MODE_Msk         0x10000000UL
#define CLK_IMO_CONFIG_PUMP_SEL_Pos              25UL
#define CLK_IMO_CONFIG_PUMP_SEL_Msk              0x0E000000UL
#define CLK_IMO_CONFIG_TEST_FASTBIAS_Pos         24UL
#define CLK_IMO_CONFIG_TEST_FASTBIAS_Msk         0x01000000UL
#define CLK_IMO_CONFIG_EN_FASTBIAS_Pos           23UL
#define CLK_IMO_CONFIG_EN_FASTBIAS_Msk           0x00800000UL
#define CLK_IMO_CONFIG_FLASHPUMP_SEL_Pos         22UL
#define CLK_IMO_CONFIG_FLASHPUMP_SEL_Msk         0x00400000UL

/* IMO Spread Spectrum Configuration */
#define CLK_IMO_SPREAD                           (*(volatile uint32_t *)0x400B010CUL)
#define CLK_IMO_SPREAD_SS_MODE_Pos               30UL
#define CLK_IMO_SPREAD_SS_MODE_Msk               0xC0000000UL
#define CLK_IMO_SPREAD_SS_RANGE_Pos              28UL
#define CLK_IMO_SPREAD_SS_RANGE_Msk              0x30000000UL
#define CLK_IMO_SPREAD_SS_MAX_Pos                8UL
#define CLK_IMO_SPREAD_SS_MAX_Msk                0x00001F00UL
#define CLK_IMO_SPREAD_SS_VALUE_Pos              0UL
#define CLK_IMO_SPREAD_SS_VALUE_Msk              0x0000001FUL

/* Watchdog Counters 0/1 */
#define WDT_CTRLOW                               (*(volatile uint32_t *)0x400B0200UL)
#define WDT_CTRLOW_WDT_CTR1_Pos                  16UL
#define WDT_CTRLOW_WDT_CTR1_Msk                  0xFFFF0000UL
#define WDT_CTRLOW_WDT_CTR0_Pos                  0UL
#define WDT_CTRLOW_WDT_CTR0_Msk                  0x0000FFFFUL

/* Watchdog Counter 2 */
#define WDT_CTRHIGH                              (*(volatile uint32_t *)0x400B0204UL)
#define WDT_CTRHIGH_WDT_CTR2_Pos                 0UL
#define WDT_CTRHIGH_WDT_CTR2_Msk                 0xFFFFFFFFUL

/* Watchdog counter match values */
#define WDT_MATCH                                (*(volatile uint32_t *)0x400B0208UL)
#define WDT_MATCH_WDT_MATCH1_Pos                 16UL
#define WDT_MATCH_WDT_MATCH1_Msk                 0xFFFF0000UL
#define WDT_MATCH_WDT_MATCH0_Pos                 0UL
#define WDT_MATCH_WDT_MATCH0_Msk                 0x0000FFFFUL

/* Watchdog Counters Configuration */
#define WDT_CONFIG                               (*(volatile uint32_t *)0x400B020CUL)
#define WDT_CONFIG_LFCLK_SEL_Pos                 30UL
#define WDT_CONFIG_LFCLK_SEL_Msk                 0xC0000000UL
#define WDT_CONFIG_WDT_BITS2_Pos                 24UL
#define WDT_CONFIG_WDT_BITS2_Msk                 0x1F000000UL
#define WDT_CONFIG_WDT_MODE2_Pos                 16UL
#define WDT_CONFIG_WDT_MODE2_Msk                 0x00010000UL
#define WDT_CONFIG_WDT_CASCADE1_2_Pos            11UL
#define WDT_CONFIG_WDT_CASCADE1_2_Msk            0x00000800UL
#define WDT_CONFIG_WDT_CLEAR1_Pos                10UL
#define WDT_CONFIG_WDT_CLEAR1_Msk                0x00000400UL
#define WDT_CONFIG_WDT_MODE1_Pos                 8UL
#define WDT_CONFIG_WDT_MODE1_Msk                 0x00000300UL
#define WDT_CONFIG_WDT_CASCADE0_1_Pos            3UL
#define WDT_CONFIG_WDT_CASCADE0_1_Msk            0x00000008UL
#define WDT_CONFIG_WDT_CLEAR0_Pos                2UL
#define WDT_CONFIG_WDT_CLEAR0_Msk                0x00000004UL
#define WDT_CONFIG_WDT_MODE0_Pos                 0UL
#define WDT_CONFIG_WDT_MODE0_Msk                 0x00000003UL

/* Watchdog Counters Control */
#define WDT_CONTROL                              (*(volatile uint32_t *)0x400B0210UL)
#define WDT_CONTROL_WDT_RESET2_Pos               19UL
#define WDT_CONTROL_WDT_RESET2_Msk               0x00080000UL
#define WDT_CONTROL_WDT_INT2_Pos                 18UL
#define WDT_CONTROL_WDT_INT2_Msk                 0x00040000UL
#define WDT_CONTROL_WDT_ENABLED2_Pos             17UL
#define WDT_CONTROL_WDT_ENABLED2_Msk             0x00020000UL
#define WDT_CONTROL_WDT_ENABLE2_Pos              16UL
#define WDT_CONTROL_WDT_ENABLE2_Msk              0x00010000UL
#define WDT_CONTROL_WDT_RESET1_Pos               11UL
#define WDT_CONTROL_WDT_RESET1_Msk               0x00000800UL
#define WDT_CONTROL_WDT_INT1_Pos                 10UL
#define WDT_CONTROL_WDT_INT1_Msk                 0x00000400UL
#define WDT_CONTROL_WDT_ENABLED1_Pos             9UL
#define WDT_CONTROL_WDT_ENABLED1_Msk             0x00000200UL
#define WDT_CONTROL_WDT_ENABLE1_Pos              8UL
#define WDT_CONTROL_WDT_ENABLE1_Msk              0x00000100UL
#define WDT_CONTROL_WDT_RESET0_Pos               3UL
#define WDT_CONTROL_WDT_RESET0_Msk               0x00000008UL
#define WDT_CONTROL_WDT_INT0_Pos                 2UL
#define WDT_CONTROL_WDT_INT0_Msk                 0x00000004UL
#define WDT_CONTROL_WDT_ENABLED0_Pos             1UL
#define WDT_CONTROL_WDT_ENABLED0_Msk             0x00000002UL
#define WDT_CONTROL_WDT_ENABLE0_Pos              0UL
#define WDT_CONTROL_WDT_ENABLE0_Msk              0x00000001UL

/* Reset Cause Observation Register */
#define RES_CAUSE                                (*(volatile uint32_t *)0x400B0300UL)
#define RES_CAUSE_RESET_XRES_Pos                 7UL
#define RES_CAUSE_RESET_XRES_Msk                 0x00000080UL
#define RES_CAUSE_RESET_PBOD_Pos                 6UL
#define RES_CAUSE_RESET_PBOD_Msk                 0x00000040UL
#define RES_CAUSE_RESET_HVBOD_Pos                5UL
#define RES_CAUSE_RESET_HVBOD_Msk                0x00000020UL
#define RES_CAUSE_RESET_SOFT_Pos                 4UL
#define RES_CAUSE_RESET_SOFT_Msk                 0x00000010UL
#define RES_CAUSE_RESET_PROT_FAULT_Pos           3UL
#define RES_CAUSE_RESET_PROT_FAULT_Msk           0x00000008UL
#define RES_CAUSE_RESET_LOCKUP_Pos               2UL
#define RES_CAUSE_RESET_LOCKUP_Msk               0x00000004UL
#define RES_CAUSE_RESET_DSBOD_Pos                1UL
#define RES_CAUSE_RESET_DSBOD_Msk                0x00000002UL
#define RES_CAUSE_RESET_WDT_Pos                  0UL
#define RES_CAUSE_RESET_WDT_Msk                  0x00000001UL

/* IMO Trim Register */
#define CLK_IMO_TRIM2                            (*(volatile uint32_t *)0x400BFF2CUL)
#define CLK_IMO_TRIM2_FREQ_Pos                   0UL
#define CLK_IMO_TRIM2_FREQ_Msk                   0x0000003FUL

/* Accumulator 0 */
#define UDB_W8_A0                                (*(volatile uint8_t *)0x400F0000UL)

/* Accumulator 1 */
#define UDB_W8_A1                                (*(volatile uint8_t *)0x400F0010UL)

/* Data 0 */
#define UDB_W8_D0                                (*(volatile uint8_t *)0x400F0020UL)

/* Data 1 */
#define UDB_W8_D1                                (*(volatile uint8_t *)0x400F0030UL)

/* FIFO 0 */
#define UDB_W8_F0                                (*(volatile uint8_t *)0x400F0040UL)

/* FIFO 1 */
#define UDB_W8_F1                                (*(volatile uint8_t *)0x400F0050UL)

/* Status Register */
#define UDB_W8_ST                                (*(volatile uint8_t *)0x400F0060UL)

/* Control Register */
#define UDB_W8_CTL                               (*(volatile uint8_t *)0x400F0070UL)

/* Interrupt Mask */
#define UDB_W8_MSK                               (*(volatile uint8_t *)0x400F0080UL)

/* Auxiliary Control */
#define UDB_W8_ACTL                              (*(volatile uint8_t *)0x400F0090UL)

/* PLD Macrocell reading */
#define UDB_W8_MC                                (*(volatile uint8_t *)0x400F00A0UL)

/* Accumulator Registers {A1,A0} */
#define UDB_CAT16_A                              (*(volatile uint16_t *)0x400F1000UL)

/* Accumulator 0 */
#define UDB_W16_A0                               (*(volatile uint16_t *)0x400F1000UL)

/* Accumulator 1 */
#define UDB_W16_A1                               (*(volatile uint16_t *)0x400F1020UL)

/* Data Registers {D1,D0} */
#define UDB_CAT16_D                              (*(volatile uint16_t *)0x400F1040UL)

/* Data 0 */
#define UDB_W16_D0                               (*(volatile uint16_t *)0x400F1040UL)

/* Data 1 */
#define UDB_W16_D1                               (*(volatile uint16_t *)0x400F1060UL)

/* FIFOs {F1,F0} */
#define UDB_CAT16_F                              (*(volatile uint16_t *)0x400F1080UL)

/* FIFO 0 */
#define UDB_W16_F0                               (*(volatile uint16_t *)0x400F1080UL)

/* FIFO 1 */
#define UDB_W16_F1                               (*(volatile uint16_t *)0x400F10A0UL)

/* Status and Control Registers {CTL,ST} */
#define UDB_CAT16_CTL_ST                         (*(volatile uint16_t *)0x400F10C0UL)

/* Status Register */
#define UDB_W16_ST                               (*(volatile uint16_t *)0x400F10C0UL)

/* Control Register */
#define UDB_W16_CTL                              (*(volatile uint16_t *)0x400F10E0UL)

/* Mask and Auxiliary Control Registers {ACTL,MSK} */
#define UDB_CAT16_ACTL_MSK                       (*(volatile uint16_t *)0x400F1100UL)

/* Interrupt Mask */
#define UDB_W16_MSK                              (*(volatile uint16_t *)0x400F1100UL)

/* Auxiliary Control */
#define UDB_W16_ACTL                             (*(volatile uint16_t *)0x400F1120UL)

/* PLD Macrocell Read Registers {00,MC} */
#define UDB_CAT16_MC                             (*(volatile uint16_t *)0x400F1140UL)

/* PLD Macrocell reading */
#define UDB_W16_MC                               (*(volatile uint16_t *)0x400F1140UL)

/* Accumulator 0 */
#define UDB_W32_A0                               (*(volatile uint32_t *)0x400F2000UL)

/* Accumulator 1 */
#define UDB_W32_A1                               (*(volatile uint32_t *)0x400F2040UL)

/* Data 0 */
#define UDB_W32_D0                               (*(volatile uint32_t *)0x400F2080UL)

/* Data 1 */
#define UDB_W32_D1                               (*(volatile uint32_t *)0x400F20C0UL)

/* FIFO 0 */
#define UDB_W32_F0                               (*(volatile uint32_t *)0x400F2100UL)

/* FIFO 1 */
#define UDB_W32_F1                               (*(volatile uint32_t *)0x400F2140UL)

/* Status Register */
#define UDB_W32_ST                               (*(volatile uint32_t *)0x400F2180UL)

/* Control Register */
#define UDB_W32_CTL                              (*(volatile uint32_t *)0x400F21C0UL)

/* Interrupt Mask */
#define UDB_W32_MSK                              (*(volatile uint32_t *)0x400F2200UL)

/* Auxiliary Control */
#define UDB_W32_ACTL                             (*(volatile uint32_t *)0x400F2240UL)

/* PLD Macrocell reading */
#define UDB_W32_MC                               (*(volatile uint32_t *)0x400F2280UL)

/* PLD Input Terms */
#define UDB_P_U_PLD_IT                           (*(volatile uint32_t *)0x400F3000UL)

/* PLD OR Terms */
#define UDB_P_U_PLD_ORT                          (*(volatile uint16_t *)0x400F3030UL)

/* Macrocell configuration for Carry Enable and Constant */
#define UDB_P_U_PLD_MC_CFG_CEN_CONST             (*(volatile uint16_t *)0x400F3038UL)

/* PLD Macro cell XOR feedback */
#define UDB_P_U_PLD_MC_CFG_XORFB                 (*(volatile uint16_t *)0x400F303AUL)

/* PLD Macro cell Set Reset Selection */
#define UDB_P_U_PLD_MC_SET_RESET                 (*(volatile uint16_t *)0x400F303CUL)

/* PLD Macro cell Bypass control */
#define UDB_P_U_PLD_MC_CFG_BYPASS                (*(volatile uint16_t *)0x400F303EUL)

/* UDB_P_U_CFG0 */
#define UDB_P_U_CFG0                             (*(volatile uint8_t *)0x400F3040UL)

/* UDB_P_U_CFG1 */
#define UDB_P_U_CFG1                             (*(volatile uint8_t *)0x400F3041UL)

/* Datapath Input Selection - F1_LD, F0_LD. */
#define UDB_P_U_CFG2                             (*(volatile uint8_t *)0x400F3042UL)

/* Datapath Input Selection - D1_LD, D0_LD. */
#define UDB_P_U_CFG3                             (*(volatile uint8_t *)0x400F3043UL)

/* Datapath Input Selection - CI_MUX SI_MUX. */
#define UDB_P_U_CFG4                             (*(volatile uint8_t *)0x400F3044UL)

/* Datapath Output Selection for OUT1 OUT0 */
#define UDB_P_U_CFG5                             (*(volatile uint8_t *)0x400F3045UL)

/* Datapath Output Selection for OUT3 OUT2 */
#define UDB_P_U_CFG6                             (*(volatile uint8_t *)0x400F3046UL)

/* Datapath Output Selection for OUT5 OUT4 */
#define UDB_P_U_CFG7                             (*(volatile uint8_t *)0x400F3047UL)

/* Datapath Output Synchronization Option */
#define UDB_P_U_CFG8                             (*(volatile uint8_t *)0x400F3048UL)

/* Datapath ALU Mask */
#define UDB_P_U_CFG9                             (*(volatile uint8_t *)0x400F3049UL)

/* Datapath Compare 0 Mask */
#define UDB_P_U_CFG10                            (*(volatile uint8_t *)0x400F304AUL)

/* Datapath Compare 1 Mask */
#define UDB_P_U_CFG11                            (*(volatile uint8_t *)0x400F304BUL)

/* Datapath mask enables and shift in configuration */
#define UDB_P_U_CFG12                            (*(volatile uint8_t *)0x400F304CUL)

/* Datapath carry in and compare configuration */
#define UDB_P_U_CFG13                            (*(volatile uint8_t *)0x400F304DUL)

/* Datapath chaining and MSB configuration */
#define UDB_P_U_CFG14                            (*(volatile uint8_t *)0x400F304EUL)

/* Datapath FIFO, shift and parallel input control */
#define UDB_P_U_CFG15                            (*(volatile uint8_t *)0x400F304FUL)

/* Datapath FIFO and register access configuration control */
#define UDB_P_U_CFG16                            (*(volatile uint8_t *)0x400F3050UL)

/* Datapath FIFO control */
#define UDB_P_U_CFG17                            (*(volatile uint8_t *)0x400F3051UL)

/* Control Register Mode 0 (used in conjunction with Control Register Mode 1) */
#define UDB_P_U_CFG18                            (*(volatile uint8_t *)0x400F3052UL)

/* Control Register Mode 1 (used in conjunction with Control Register Mode 0) */
#define UDB_P_U_CFG19                            (*(volatile uint8_t *)0x400F3053UL)

/* Status Register input mode selection */
#define UDB_P_U_CFG20                            (*(volatile uint8_t *)0x400F3054UL)

/* Spare register bits */
#define UDB_P_U_CFG21                            (*(volatile uint8_t *)0x400F3055UL)

/* SC block configuration control */
#define UDB_P_U_CFG22                            (*(volatile uint8_t *)0x400F3056UL)

/* Counter Control */
#define UDB_P_U_CFG23                            (*(volatile uint8_t *)0x400F3057UL)

/* PLD0 Clock and Reset control */
#define UDB_P_U_CFG24                            (*(volatile uint8_t *)0x400F3058UL)

/* PLD1 Clock and Reset control */
#define UDB_P_U_CFG25                            (*(volatile uint8_t *)0x400F3059UL)

/* Datapath Clock and Reset control */
#define UDB_P_U_CFG26                            (*(volatile uint8_t *)0x400F305AUL)

/* Status/Control Clock and Reset control */
#define UDB_P_U_CFG27                            (*(volatile uint8_t *)0x400F305BUL)

/* Clock Selection for PLD1 and PLD0 */
#define UDB_P_U_CFG28                            (*(volatile uint8_t *)0x400F305CUL)

/* Clock Selection for Datapath, Status and Control */
#define UDB_P_U_CFG29                            (*(volatile uint8_t *)0x400F305DUL)

/* Reset control */
#define UDB_P_U_CFG30                            (*(volatile uint8_t *)0x400F305EUL)

/* Reset control */
#define UDB_P_U_CFG31                            (*(volatile uint8_t *)0x400F305FUL)

/* Dynamic Configuration RAM */
#define UDB_P_U_DCFG                             (*(volatile uint16_t *)0x400F3060UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P_ROUTE_HC                           (*(volatile uint8_t *)0x400F3100UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P_ROUTE_HV_L                         (*(volatile uint8_t *)0x400F3180UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P_ROUTE_HS                           (*(volatile uint8_t *)0x400F3190UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P_ROUTE_HV_R                         (*(volatile uint8_t *)0x400F31A8UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P_ROUTE_PLD0IN                       (*(volatile uint16_t *)0x400F31C0UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P_ROUTE_PLD1IN                       (*(volatile uint16_t *)0x400F31CAUL)

/* UDB Channel PI Tile Configuration; Datapath Input */
#define UDB_P_ROUTE_DPIN0                        (*(volatile uint8_t *)0x400F31D0UL)

/* UDB Channel PI Tile Configuration; Datapath Input */
#define UDB_P_ROUTE_DPIN1                        (*(volatile uint8_t *)0x400F31D2UL)

/* UDB Channel PI Tile Configuration; Status / Control Blocks Input Control */
#define UDB_P_ROUTE_SCIN                         (*(volatile uint8_t *)0x400F31D6UL)

/* UDB Channel PI Tile Configuration; Status / Control Blocks Input / Output Control */
#define UDB_P_ROUTE_SCIOIN                       (*(volatile uint8_t *)0x400F31D8UL)

/* UDB Channel PI Tile Configuration; Reset and Clock Blocks Input Control */
#define UDB_P_ROUTE_RCIN                         (*(volatile uint8_t *)0x400F31DEUL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P_ROUTE_VS                           (*(volatile uint16_t *)0x400F31E0UL)

/* DSI HC Tile Configuration */
#define UDB_DSI_HC                               (*(volatile uint8_t *)0x400F4000UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI_HV_L                             (*(volatile uint8_t *)0x400F4080UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI_HS                               (*(volatile uint8_t *)0x400F4090UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI_HV_R                             (*(volatile uint8_t *)0x400F40A8UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI_DSIINP                           (*(volatile uint16_t *)0x400F40C0UL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI_DSIOUTP                          (*(volatile uint16_t *)0x400F40CCUL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI_DSIOUTT                          (*(volatile uint16_t *)0x400F40D4UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI_VS                               (*(volatile uint16_t *)0x400F40E0UL)

/* PA Data In Clock Control Register */
#define UDB_PA_CFG0                              (*(volatile uint8_t *)0x400F5000UL)

/* PA Data Out Clock Control Register */
#define UDB_PA_CFG1                              (*(volatile uint8_t *)0x400F5001UL)

/* PA Clock Select Register */
#define UDB_PA_CFG2                              (*(volatile uint8_t *)0x400F5002UL)

/* PA Reset Select Register */
#define UDB_PA_CFG3                              (*(volatile uint8_t *)0x400F5003UL)

/* PA Reset Enable Register */
#define UDB_PA_CFG4                              (*(volatile uint8_t *)0x400F5004UL)

/* PA Reset Pin Select Register */
#define UDB_PA_CFG5                              (*(volatile uint8_t *)0x400F5005UL)

/* PA Input Data Sync Control Register - Low */
#define UDB_PA_CFG6                              (*(volatile uint8_t *)0x400F5006UL)

/* PA Input Data Sync Control Register - High */
#define UDB_PA_CFG7                              (*(volatile uint8_t *)0x400F5007UL)

/* PA Output Data Sync Control Register - Low */
#define UDB_PA_CFG8                              (*(volatile uint8_t *)0x400F5008UL)

/* PA Output Data Sync Control Register - High */
#define UDB_PA_CFG9                              (*(volatile uint8_t *)0x400F5009UL)

/* PA Output Data Select Register - Low */
#define UDB_PA_CFG10                             (*(volatile uint8_t *)0x400F500AUL)

/* PA Output Data Select Register - High */
#define UDB_PA_CFG11                             (*(volatile uint8_t *)0x400F500BUL)

/* PA OE Select Register - Low */
#define UDB_PA_CFG12                             (*(volatile uint8_t *)0x400F500CUL)

/* PA OE Select Register - High */
#define UDB_PA_CFG13                             (*(volatile uint8_t *)0x400F500DUL)

/* PA OE Sync Register */
#define UDB_PA_CFG14                             (*(volatile uint8_t *)0x400F500EUL)

/* Master Digital Clock Drive Register */
#define UDB_BCTL_DRV                             (*(volatile uint8_t *)0x400F6000UL)

/* Master Digital Clock Enable Register */
#define UDB_BCTL_MDCLK_EN                        (*(volatile uint8_t *)0x400F6001UL)

/* Master Digital Clock Enable Register */
#define UDB_BCTL_MBCLK_EN                        (*(volatile uint8_t *)0x400F6002UL)

/* Lower Nibble Bottom Digital Clock Select Register */
#define UDB_BCTL_BOTSEL_L                        (*(volatile uint8_t *)0x400F6008UL)

/* Upper Nibble Bottom Digital Clock Select Register */
#define UDB_BCTL_BOTSEL_U                        (*(volatile uint8_t *)0x400F6009UL)

/* Lower Nibble Top Digital Clock Select Register */
#define UDB_BCTL_TOPSEL_L                        (*(volatile uint8_t *)0x400F600AUL)

/* Upper Nibble Top Digital Clock Select Register */
#define UDB_BCTL_TOPSEL_U                        (*(volatile uint8_t *)0x400F600BUL)

/* Quadrant Digital Clock Enable Registers */
#define UDB_BCTL_QCLK_EN                         (*(volatile uint16_t *)0x400F6010UL)

/* Bank Control */
#define UDB_UDBIF_BANK_CTL                       (*(volatile uint8_t *)0x400F7000UL)

/* Wait States Configuration */
#define UDB_UDBIF_WAIT_CFG                       (*(volatile uint8_t *)0x400F7001UL)

/* Interrupt Synchronizer Clock Control */
#define UDB_UDBIF_INT_CLK_CTL                    (*(volatile uint8_t *)0x400F701CUL)

/* UDB Subsystem Interrupt Configuration */
#define UDB_INT_CFG                              (*(volatile uint32_t *)0x400F8000UL)

/* global CTB and power control */
#define CTBM_CTB_CTRL                            (*(volatile uint32_t *)0x40100000UL)
#define CTBM_CTB_CTRL_CTBM_ENABLED_Pos           31UL
#define CTBM_CTB_CTRL_CTBM_ENABLED_Msk           0x80000000UL

/* Opamp0 and resistor0 control */
#define CTBM_OA_RES0_CTRL                        (*(volatile uint32_t *)0x40100004UL)
#define CTBM_OA_RES0_CTRL_CTBM_OA0_PUMP_EN_Pos   11UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_PUMP_EN_Msk   0x00000800UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_COMPINT_Pos   8UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_COMPINT_Msk   0x00000300UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_BYPASS_DSI_SYNC_Pos 6UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_BYPASS_DSI_SYNC_Msk 0x00000040UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_HYST_EN_Pos   5UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_HYST_EN_Msk   0x00000020UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_COMP_EN_Pos   4UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_COMP_EN_Msk   0x00000010UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_DRIVE_STR_SEL_Pos 2UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_DRIVE_STR_SEL_Msk 0x00000004UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_PWR_MODE_Pos  0UL
#define CTBM_OA_RES0_CTRL_CTBM_OA0_PWR_MODE_Msk  0x00000003UL

/* Opamp1 and resistor1 control */
#define CTBM_OA_RES1_CTRL                        (*(volatile uint32_t *)0x40100008UL)
#define CTBM_OA_RES1_CTRL_CTBM_OA1_PUMP_EN_Pos   11UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_PUMP_EN_Msk   0x00000800UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_COMPINT_Pos   8UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_COMPINT_Msk   0x00000300UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_BYPASS_DSI_SYNC_Pos 6UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_BYPASS_DSI_SYNC_Msk 0x00000040UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_HYST_EN_Pos   5UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_HYST_EN_Msk   0x00000020UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_COMP_EN_Pos   4UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_COMP_EN_Msk   0x00000010UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_DRIVE_STR_SEL_Pos 2UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_DRIVE_STR_SEL_Msk 0x00000004UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_PWR_MODE_Pos  0UL
#define CTBM_OA_RES1_CTRL_CTBM_OA1_PWR_MODE_Msk  0x00000003UL

/* Comparator status */
#define CTBM_COMP_STAT                           (*(volatile uint32_t *)0x4010000CUL)
#define CTBM_COMP_STAT_CTBM_OA1_COMP_Pos         16UL
#define CTBM_COMP_STAT_CTBM_OA1_COMP_Msk         0x00010000UL
#define CTBM_COMP_STAT_CTBM_OA0_COMP_Pos         0UL
#define CTBM_COMP_STAT_CTBM_OA0_COMP_Msk         0x00000001UL

/* Interrupt request register */
#define CTBM_INTR                                (*(volatile uint32_t *)0x40100020UL)
#define CTBM_INTR_CTBM_COMP1_Pos                 1UL
#define CTBM_INTR_CTBM_COMP1_Msk                 0x00000002UL
#define CTBM_INTR_CTBM_COMP0_Pos                 0UL
#define CTBM_INTR_CTBM_COMP0_Msk                 0x00000001UL

/* Interrupt request set register */
#define CTBM_INTR_SET                            (*(volatile uint32_t *)0x40100024UL)
#define CTBM_INTR_SET_CTBM_COMP1_SET_Pos         1UL
#define CTBM_INTR_SET_CTBM_COMP1_SET_Msk         0x00000002UL
#define CTBM_INTR_SET_CTBM_COMP0_SET_Pos         0UL
#define CTBM_INTR_SET_CTBM_COMP0_SET_Msk         0x00000001UL

/* Interrupt request mask */
#define CTBM_INTR_MASK                           (*(volatile uint32_t *)0x40100028UL)
#define CTBM_INTR_MASK_CTBM_COMP1_MASK_Pos       1UL
#define CTBM_INTR_MASK_CTBM_COMP1_MASK_Msk       0x00000002UL
#define CTBM_INTR_MASK_CTBM_COMP0_MASK_Pos       0UL
#define CTBM_INTR_MASK_CTBM_COMP0_MASK_Msk       0x00000001UL

/* Interrupt request masked */
#define CTBM_INTR_MASKED                         (*(volatile uint32_t *)0x4010002CUL)
#define CTBM_INTR_MASKED_CTBM_COMP1_MASKED_Pos   1UL
#define CTBM_INTR_MASKED_CTBM_COMP1_MASKED_Msk   0x00000002UL
#define CTBM_INTR_MASKED_CTBM_COMP0_MASKED_Pos   0UL
#define CTBM_INTR_MASKED_CTBM_COMP0_MASKED_Msk   0x00000001UL

/* Opamp0 switch control */
#define CTBM_OA0_SW                              (*(volatile uint32_t *)0x40100080UL)
#define CTBM_OA0_SW_CTBM_OA0O_D81_Pos            21UL
#define CTBM_OA0_SW_CTBM_OA0O_D81_Msk            0x00200000UL
#define CTBM_OA0_SW_CTBM_OA0O_D51_Pos            18UL
#define CTBM_OA0_SW_CTBM_OA0O_D51_Msk            0x00040000UL
#define CTBM_OA0_SW_CTBM_OA0M_A81_Pos            14UL
#define CTBM_OA0_SW_CTBM_OA0M_A81_Msk            0x00004000UL
#define CTBM_OA0_SW_CTBM_OA0M_A11_Pos            8UL
#define CTBM_OA0_SW_CTBM_OA0M_A11_Msk            0x00000100UL
#define CTBM_OA0_SW_CTBM_OA0P_A30_Pos            3UL
#define CTBM_OA0_SW_CTBM_OA0P_A30_Msk            0x00000008UL
#define CTBM_OA0_SW_CTBM_OA0P_A20_Pos            2UL
#define CTBM_OA0_SW_CTBM_OA0P_A20_Msk            0x00000004UL
#define CTBM_OA0_SW_CTBM_OA0P_A00_Pos            0UL
#define CTBM_OA0_SW_CTBM_OA0P_A00_Msk            0x00000001UL

/* Opamp0 switch control clear */
#define CTBM_OA0_SW_CLEAR                        (*(volatile uint32_t *)0x40100084UL)
#define CTBM_OA0_SW_CLEAR_CTBM_OA0O_D81_Pos      21UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0O_D81_Msk      0x00200000UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0O_D51_Pos      18UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0O_D51_Msk      0x00040000UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0M_A81_Pos      14UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0M_A81_Msk      0x00004000UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0M_A11_Pos      8UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0M_A11_Msk      0x00000100UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0P_A30_Pos      3UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0P_A30_Msk      0x00000008UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0P_A20_Pos      2UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0P_A20_Msk      0x00000004UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0P_A00_Pos      0UL
#define CTBM_OA0_SW_CLEAR_CTBM_OA0P_A00_Msk      0x00000001UL

/* Opamp1 switch control */
#define CTBM_OA1_SW                              (*(volatile uint32_t *)0x40100088UL)
#define CTBM_OA1_SW_CTBM_OA1O_D82_Pos            21UL
#define CTBM_OA1_SW_CTBM_OA1O_D82_Msk            0x00200000UL
#define CTBM_OA1_SW_CTBM_OA1O_D62_Pos            19UL
#define CTBM_OA1_SW_CTBM_OA1O_D62_Msk            0x00080000UL
#define CTBM_OA1_SW_CTBM_OA1O_D52_Pos            18UL
#define CTBM_OA1_SW_CTBM_OA1O_D52_Msk            0x00040000UL
#define CTBM_OA1_SW_CTBM_OA1M_A82_Pos            14UL
#define CTBM_OA1_SW_CTBM_OA1M_A82_Msk            0x00004000UL
#define CTBM_OA1_SW_CTBM_OA1M_A22_Pos            8UL
#define CTBM_OA1_SW_CTBM_OA1M_A22_Msk            0x00000100UL
#define CTBM_OA1_SW_CTBM_OA1P_A43_Pos            4UL
#define CTBM_OA1_SW_CTBM_OA1P_A43_Msk            0x00000010UL
#define CTBM_OA1_SW_CTBM_OA1P_A13_Pos            1UL
#define CTBM_OA1_SW_CTBM_OA1P_A13_Msk            0x00000002UL
#define CTBM_OA1_SW_CTBM_OA1P_A03_Pos            0UL
#define CTBM_OA1_SW_CTBM_OA1P_A03_Msk            0x00000001UL

/* Opamp1 switch control clear */
#define CTBM_OA1_SW_CLEAR                        (*(volatile uint32_t *)0x4010008CUL)
#define CTBM_OA1_SW_CLEAR_CTBM_OA1O_D82_Pos      21UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1O_D82_Msk      0x00200000UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1O_D62_Pos      19UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1O_D62_Msk      0x00080000UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1O_D52_Pos      18UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1O_D52_Msk      0x00040000UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1M_A82_Pos      14UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1M_A82_Msk      0x00004000UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1M_A22_Pos      8UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1M_A22_Msk      0x00000100UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1P_A43_Pos      4UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1P_A43_Msk      0x00000010UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1P_A13_Pos      1UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1P_A13_Msk      0x00000002UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1P_A03_Pos      0UL
#define CTBM_OA1_SW_CLEAR_CTBM_OA1P_A03_Msk      0x00000001UL

/* CTB bus switch control status */
#define CTBM_CTB_SW_HW_CTRL                      (*(volatile uint32_t *)0x401000C0UL)
#define CTBM_CTB_SW_HW_CTRL_CTBM_P3_HW_CTRL_Pos  3UL
#define CTBM_CTB_SW_HW_CTRL_CTBM_P3_HW_CTRL_Msk  0x00000008UL
#define CTBM_CTB_SW_HW_CTRL_CTBM_P2_HW_CTRL_Pos  2UL
#define CTBM_CTB_SW_HW_CTRL_CTBM_P2_HW_CTRL_Msk  0x00000004UL

/* CTB bus switch control status */
#define CTBM_CTB_SW_STATUS                       (*(volatile uint32_t *)0x401000C4UL)
#define CTBM_CTB_SW_STATUS_CTBM_OA1O_D62_STAT_Pos 30UL
#define CTBM_CTB_SW_STATUS_CTBM_OA1O_D62_STAT_Msk 0x40000000UL
#define CTBM_CTB_SW_STATUS_CTBM_OA1O_D52_STAT_Pos 29UL
#define CTBM_CTB_SW_STATUS_CTBM_OA1O_D52_STAT_Msk 0x20000000UL
#define CTBM_CTB_SW_STATUS_CTBM_OA0O_D51_STAT_Pos 28UL
#define CTBM_CTB_SW_STATUS_CTBM_OA0O_D51_STAT_Msk 0x10000000UL

/* Opamp0 trim control */
#define CTBM_OA0_OFFSET_TRIM                     (*(volatile uint32_t *)0x40100F00UL)
#define CTBM_OA0_OFFSET_TRIM_CTBM_OA0_OFFSET_TRIM_Pos 0UL
#define CTBM_OA0_OFFSET_TRIM_CTBM_OA0_OFFSET_TRIM_Msk 0x0000003FUL

/* Opamp0 trim control */
#define CTBM_OA0_SLOPE_OFFSET_TRIM               (*(volatile uint32_t *)0x40100F04UL)
#define CTBM_OA0_SLOPE_OFFSET_TRIM_CTBM_OA0_SLOPE_OFFSET_TRIM_Pos 0UL
#define CTBM_OA0_SLOPE_OFFSET_TRIM_CTBM_OA0_SLOPE_OFFSET_TRIM_Msk 0x0000003FUL

/* Opamp0 trim control */
#define CTBM_OA0_COMP_TRIM                       (*(volatile uint32_t *)0x40100F08UL)
#define CTBM_OA0_COMP_TRIM_CTBM_OA0_COMP_TRIM_Pos 0UL
#define CTBM_OA0_COMP_TRIM_CTBM_OA0_COMP_TRIM_Msk 0x00000003UL

/* Opamp1 trim control */
#define CTBM_OA1_OFFSET_TRIM                     (*(volatile uint32_t *)0x40100F0CUL)
#define CTBM_OA1_OFFSET_TRIM_CTBM_OA1_OFFSET_TRIM_Pos 0UL
#define CTBM_OA1_OFFSET_TRIM_CTBM_OA1_OFFSET_TRIM_Msk 0x0000003FUL

/* Opamp1 trim control */
#define CTBM_OA1_SLOPE_OFFSET_TRIM               (*(volatile uint32_t *)0x40100F10UL)
#define CTBM_OA1_SLOPE_OFFSET_TRIM_CTBM_OA1_SLOPE_OFFSET_TRIM_Pos 0UL
#define CTBM_OA1_SLOPE_OFFSET_TRIM_CTBM_OA1_SLOPE_OFFSET_TRIM_Msk 0x0000003FUL

/* Opamp1 trim control */
#define CTBM_OA1_COMP_TRIM                       (*(volatile uint32_t *)0x40100F14UL)
#define CTBM_OA1_COMP_TRIM_CTBM_OA1_COMP_TRIM_Pos 0UL
#define CTBM_OA1_COMP_TRIM_CTBM_OA1_COMP_TRIM_Msk 0x00000003UL

/* Analog control register. */
#define SAR_CTRL                                 (*(volatile uint32_t *)0x401A0000UL)
#define SAR_CTRL_SAR_ENABLED_Pos                 31UL
#define SAR_CTRL_SAR_ENABLED_Msk                 0x80000000UL
#define SAR_CTRL_SAR_SWITCH_DISABLE_Pos          30UL
#define SAR_CTRL_SAR_SWITCH_DISABLE_Msk          0x40000000UL
#define SAR_CTRL_SAR_DSI_MODE_Pos                29UL
#define SAR_CTRL_SAR_DSI_MODE_Msk                0x20000000UL
#define SAR_CTRL_SAR_DSI_SYNC_CONFIG_Pos         28UL
#define SAR_CTRL_SAR_DSI_SYNC_CONFIG_Msk         0x10000000UL
#define SAR_CTRL_SAR_ICONT_LV_Pos                24UL
#define SAR_CTRL_SAR_ICONT_LV_Msk                0x03000000UL
#define SAR_CTRL_SAR_SPARE_Pos                   16UL
#define SAR_CTRL_SAR_SPARE_Msk                   0x000F0000UL
#define SAR_CTRL_SAR_PWR_CTRL_VREF_Pos           14UL
#define SAR_CTRL_SAR_PWR_CTRL_VREF_Msk           0x0000C000UL
#define SAR_CTRL_SAR_SAR_HW_CTRL_NEGVREF_Pos     13UL
#define SAR_CTRL_SAR_SAR_HW_CTRL_NEGVREF_Msk     0x00002000UL
#define SAR_CTRL_SAR_NEG_SEL_Pos                 9UL
#define SAR_CTRL_SAR_NEG_SEL_Msk                 0x00000E00UL
#define SAR_CTRL_SAR_VREF_BYP_CAP_EN_Pos         7UL
#define SAR_CTRL_SAR_VREF_BYP_CAP_EN_Msk         0x00000080UL
#define SAR_CTRL_SAR_VREF_SEL_Pos                4UL
#define SAR_CTRL_SAR_VREF_SEL_Msk                0x00000070UL

/* Sample control register. */
#define SAR_SAMPLE_CTRL                          (*(volatile uint32_t *)0x401A0004UL)
#define SAR_SAMPLE_CTRL_SAR_EOS_DSI_OUT_EN_Pos   31UL
#define SAR_SAMPLE_CTRL_SAR_EOS_DSI_OUT_EN_Msk   0x80000000UL
#define SAR_SAMPLE_CTRL_SAR_DSI_SYNC_TRIGGER_Pos 19UL
#define SAR_SAMPLE_CTRL_SAR_DSI_SYNC_TRIGGER_Msk 0x00080000UL
#define SAR_SAMPLE_CTRL_SAR_DSI_TRIGGER_LEVEL_Pos 18UL
#define SAR_SAMPLE_CTRL_SAR_DSI_TRIGGER_LEVEL_Msk 0x00040000UL
#define SAR_SAMPLE_CTRL_SAR_DSI_TRIGGER_EN_Pos   17UL
#define SAR_SAMPLE_CTRL_SAR_DSI_TRIGGER_EN_Msk   0x00020000UL
#define SAR_SAMPLE_CTRL_SAR_CONTINUOUS_Pos       16UL
#define SAR_SAMPLE_CTRL_SAR_CONTINUOUS_Msk       0x00010000UL
#define SAR_SAMPLE_CTRL_SAR_AVG_SHIFT_Pos        7UL
#define SAR_SAMPLE_CTRL_SAR_AVG_SHIFT_Msk        0x00000080UL
#define SAR_SAMPLE_CTRL_SAR_AVG_CNT_Pos          4UL
#define SAR_SAMPLE_CTRL_SAR_AVG_CNT_Msk          0x00000070UL
#define SAR_SAMPLE_CTRL_SAR_DIFFERENTIAL_SIGNED_Pos 3UL
#define SAR_SAMPLE_CTRL_SAR_DIFFERENTIAL_SIGNED_Msk 0x00000008UL
#define SAR_SAMPLE_CTRL_SAR_SINGLE_ENDED_SIGNED_Pos 2UL
#define SAR_SAMPLE_CTRL_SAR_SINGLE_ENDED_SIGNED_Msk 0x00000004UL
#define SAR_SAMPLE_CTRL_SAR_LEFT_ALIGN_Pos       1UL
#define SAR_SAMPLE_CTRL_SAR_LEFT_ALIGN_Msk       0x00000002UL
#define SAR_SAMPLE_CTRL_SAR_SUB_RESOLUTION_Pos   0UL
#define SAR_SAMPLE_CTRL_SAR_SUB_RESOLUTION_Msk   0x00000001UL

/* Sample time specification ST0 and ST1 */
#define SAR_SAMPLE_TIME01                        (*(volatile uint32_t *)0x401A0010UL)
#define SAR_SAMPLE_TIME01_SAR_SAMPLE_TIME1_Pos   16UL
#define SAR_SAMPLE_TIME01_SAR_SAMPLE_TIME1_Msk   0x03FF0000UL
#define SAR_SAMPLE_TIME01_SAR_SAMPLE_TIME0_Pos   0UL
#define SAR_SAMPLE_TIME01_SAR_SAMPLE_TIME0_Msk   0x000003FFUL

/* Sample time specification ST2 and ST3 */
#define SAR_SAMPLE_TIME23                        (*(volatile uint32_t *)0x401A0014UL)
#define SAR_SAMPLE_TIME23_SAR_SAMPLE_TIME3_Pos   16UL
#define SAR_SAMPLE_TIME23_SAR_SAMPLE_TIME3_Msk   0x03FF0000UL
#define SAR_SAMPLE_TIME23_SAR_SAMPLE_TIME2_Pos   0UL
#define SAR_SAMPLE_TIME23_SAR_SAMPLE_TIME2_Msk   0x000003FFUL

/* Global range detect threshold register. */
#define SAR_RANGE_THRES                          (*(volatile uint32_t *)0x401A0018UL)
#define SAR_RANGE_THRES_SAR_RANGE_HIGH_Pos       16UL
#define SAR_RANGE_THRES_SAR_RANGE_HIGH_Msk       0xFFFF0000UL
#define SAR_RANGE_THRES_SAR_RANGE_LOW_Pos        0UL
#define SAR_RANGE_THRES_SAR_RANGE_LOW_Msk        0x0000FFFFUL

/* Global range detect mode register. */
#define SAR_RANGE_COND                           (*(volatile uint32_t *)0x401A001CUL)
#define SAR_RANGE_COND_SAR_RANGE_COND_Pos        30UL
#define SAR_RANGE_COND_SAR_RANGE_COND_Msk        0xC0000000UL

/* Enable bits for the channels */
#define SAR_CHAN_EN                              (*(volatile uint32_t *)0x401A0020UL)
#define SAR_CHAN_EN_SAR_CHAN_EN_Pos              0UL
#define SAR_CHAN_EN_SAR_CHAN_EN_Msk              0x0000FFFFUL

/* Start control register (firmware trigger). */
#define SAR_START_CTRL                           (*(volatile uint32_t *)0x401A0024UL)
#define SAR_START_CTRL_SAR_FW_TRIGGER_Pos        0UL
#define SAR_START_CTRL_SAR_FW_TRIGGER_Msk        0x00000001UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG                          (*(volatile uint32_t *)0x401A0080UL)
#define SAR_CHAN_CONFIG_SAR_DSI_OUT_EN_Pos       31UL
#define SAR_CHAN_CONFIG_SAR_DSI_OUT_EN_Msk       0x80000000UL
#define SAR_CHAN_CONFIG_SAR_SAMPLE_TIME_SEL_Pos  12UL
#define SAR_CHAN_CONFIG_SAR_SAMPLE_TIME_SEL_Msk  0x00003000UL
#define SAR_CHAN_CONFIG_SAR_AVG_EN_Pos           10UL
#define SAR_CHAN_CONFIG_SAR_AVG_EN_Msk           0x00000400UL
#define SAR_CHAN_CONFIG_SAR_RESOLUTION_Pos       9UL
#define SAR_CHAN_CONFIG_SAR_RESOLUTION_Msk       0x00000200UL
#define SAR_CHAN_CONFIG_SAR_DIFFERENTIAL_EN_Pos  8UL
#define SAR_CHAN_CONFIG_SAR_DIFFERENTIAL_EN_Msk  0x00000100UL
#define SAR_CHAN_CONFIG_SAR_PORT_ADDR_Pos        4UL
#define SAR_CHAN_CONFIG_SAR_PORT_ADDR_Msk        0x00000070UL
#define SAR_CHAN_CONFIG_SAR_PIN_ADDR_Pos         0UL
#define SAR_CHAN_CONFIG_SAR_PIN_ADDR_Msk         0x00000007UL

/* Channel working data register */
#define SAR_CHAN_WORK                            (*(volatile uint32_t *)0x401A0100UL)
#define SAR_CHAN_WORK_SAR_CHAN_WORK_VALI_Pos     31UL
#define SAR_CHAN_WORK_SAR_CHAN_WORK_VALI_Msk     0x80000000UL
#define SAR_CHAN_WORK_SAR_WORK_Pos               0UL
#define SAR_CHAN_WORK_SAR_WORK_Msk               0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT                          (*(volatile uint32_t *)0x401A0180UL)
#define SAR_CHAN_RESULT_SAR_CHAN_RESULT_VALID_MIR_Pos 31UL
#define SAR_CHAN_RESULT_SAR_CHAN_RESULT_VALID_MIR_Msk 0x80000000UL
#define SAR_CHAN_RESULT_SAR_RANGE_INTR_MIR_Pos   30UL
#define SAR_CHAN_RESULT_SAR_RANGE_INTR_MIR_Msk   0x40000000UL
#define SAR_CHAN_RESULT_SAR_SATURATE_INTR_MIR_Pos 29UL
#define SAR_CHAN_RESULT_SAR_SATURATE_INTR_MIR_Msk 0x20000000UL
#define SAR_CHAN_RESULT_SAR_RESULT_Pos           0UL
#define SAR_CHAN_RESULT_SAR_RESULT_Msk           0x0000FFFFUL

/* Channel working data register valid bits */
#define SAR_CHAN_WORK_VALID                      (*(volatile uint32_t *)0x401A0200UL)
#define SAR_CHAN_WORK_VALID_SAR_CHAN_WORK_VALID_Pos 0UL
#define SAR_CHAN_WORK_VALID_SAR_CHAN_WORK_VALID_Msk 0x0000FFFFUL

/* Channel result data register valid bits */
#define SAR_CHAN_RESULT_VALID                    (*(volatile uint32_t *)0x401A0204UL)
#define SAR_CHAN_RESULT_VALID_SAR_CHAN_RESULT_VALID_Pos 0UL
#define SAR_CHAN_RESULT_VALID_SAR_CHAN_RESULT_VALID_Msk 0x0000FFFFUL

/* Current status of internal SAR registers (mostly for debug) */
#define SAR_STATUS                               (*(volatile uint32_t *)0x401A0208UL)
#define SAR_STATUS_SAR_BUSY_Pos                  31UL
#define SAR_STATUS_SAR_BUSY_Msk                  0x80000000UL
#define SAR_STATUS_SAR_SW_VREF_NEG_Pos           30UL
#define SAR_STATUS_SAR_SW_VREF_NEG_Msk           0x40000000UL
#define SAR_STATUS_SAR_CUR_CHAN_Pos              0UL
#define SAR_STATUS_SAR_CUR_CHAN_Msk              0x0000001FUL

/* Current averaging status (for debug) */
#define SAR_AVG_STAT                             (*(volatile uint32_t *)0x401A020CUL)
#define SAR_AVG_STAT_SAR_CUR_AVG_CNT_Pos         24UL
#define SAR_AVG_STAT_SAR_CUR_AVG_CNT_Msk         0xFF000000UL
#define SAR_AVG_STAT_SAR_CUR_AVG_ACCU_Pos        0UL
#define SAR_AVG_STAT_SAR_CUR_AVG_ACCU_Msk        0x000FFFFFUL

/* Interrupt request register. */
#define SAR_INTR                                 (*(volatile uint32_t *)0x401A0210UL)
#define SAR_INTR_SAR_INJ_COLLISION_INTR_Pos      7UL
#define SAR_INTR_SAR_INJ_COLLISION_INTR_Msk      0x00000080UL
#define SAR_INTR_SAR_INJ_RANGE_INTR_Pos          6UL
#define SAR_INTR_SAR_INJ_RANGE_INTR_Msk          0x00000040UL
#define SAR_INTR_SAR_INJ_SATURATE_INTR_Pos       5UL
#define SAR_INTR_SAR_INJ_SATURATE_INTR_Msk       0x00000020UL
#define SAR_INTR_SAR_INJ_EOC_INTR_Pos            4UL
#define SAR_INTR_SAR_INJ_EOC_INTR_Msk            0x00000010UL
#define SAR_INTR_SAR_DSI_COLLISION_INTR_Pos      3UL
#define SAR_INTR_SAR_DSI_COLLISION_INTR_Msk      0x00000008UL
#define SAR_INTR_SAR_FW_COLLISION_INTR_Pos       2UL
#define SAR_INTR_SAR_FW_COLLISION_INTR_Msk       0x00000004UL
#define SAR_INTR_SAR_OVERFLOW_INTR_Pos           1UL
#define SAR_INTR_SAR_OVERFLOW_INTR_Msk           0x00000002UL
#define SAR_INTR_SAR_EOS_INTR_Pos                0UL
#define SAR_INTR_SAR_EOS_INTR_Msk                0x00000001UL

/* Interrupt set request register */
#define SAR_INTR_SET                             (*(volatile uint32_t *)0x401A0214UL)
#define SAR_INTR_SET_SAR_INJ_COLLISION_SET_Pos   7UL
#define SAR_INTR_SET_SAR_INJ_COLLISION_SET_Msk   0x00000080UL
#define SAR_INTR_SET_SAR_INJ_RANGE_SET_Pos       6UL
#define SAR_INTR_SET_SAR_INJ_RANGE_SET_Msk       0x00000040UL
#define SAR_INTR_SET_SAR_INJ_SATURATE_SET_Pos    5UL
#define SAR_INTR_SET_SAR_INJ_SATURATE_SET_Msk    0x00000020UL
#define SAR_INTR_SET_SAR_INJ_EOC_SET_Pos         4UL
#define SAR_INTR_SET_SAR_INJ_EOC_SET_Msk         0x00000010UL
#define SAR_INTR_SET_SAR_DSI_COLLISION_SET_Pos   3UL
#define SAR_INTR_SET_SAR_DSI_COLLISION_SET_Msk   0x00000008UL
#define SAR_INTR_SET_SAR_FW_COLLISION_SET_Pos    2UL
#define SAR_INTR_SET_SAR_FW_COLLISION_SET_Msk    0x00000004UL
#define SAR_INTR_SET_SAR_OVERFLOW_SET_Pos        1UL
#define SAR_INTR_SET_SAR_OVERFLOW_SET_Msk        0x00000002UL
#define SAR_INTR_SET_SAR_EOS_SET_Pos             0UL
#define SAR_INTR_SET_SAR_EOS_SET_Msk             0x00000001UL

/* Interrupt mask register. */
#define SAR_INTR_MASK                            (*(volatile uint32_t *)0x401A0218UL)
#define SAR_INTR_MASK_SAR_INJ_COLLISION_MASK_Pos 7UL
#define SAR_INTR_MASK_SAR_INJ_COLLISION_MASK_Msk 0x00000080UL
#define SAR_INTR_MASK_SAR_INJ_RANGE_MASK_Pos     6UL
#define SAR_INTR_MASK_SAR_INJ_RANGE_MASK_Msk     0x00000040UL
#define SAR_INTR_MASK_SAR_INJ_SATURATE_MASK_Pos  5UL
#define SAR_INTR_MASK_SAR_INJ_SATURATE_MASK_Msk  0x00000020UL
#define SAR_INTR_MASK_SAR_INJ_EOC_MASK_Pos       4UL
#define SAR_INTR_MASK_SAR_INJ_EOC_MASK_Msk       0x00000010UL
#define SAR_INTR_MASK_SAR_DSI_COLLISION_MASK_Pos 3UL
#define SAR_INTR_MASK_SAR_DSI_COLLISION_MASK_Msk 0x00000008UL
#define SAR_INTR_MASK_SAR_FW_COLLISION_MASK_Pos  2UL
#define SAR_INTR_MASK_SAR_FW_COLLISION_MASK_Msk  0x00000004UL
#define SAR_INTR_MASK_SAR_OVERFLOW_MASK_Pos      1UL
#define SAR_INTR_MASK_SAR_OVERFLOW_MASK_Msk      0x00000002UL
#define SAR_INTR_MASK_SAR_EOS_MASK_Pos           0UL
#define SAR_INTR_MASK_SAR_EOS_MASK_Msk           0x00000001UL

/* Interrupt masked request register */
#define SAR_INTR_MASKED                          (*(volatile uint32_t *)0x401A021CUL)
#define SAR_INTR_MASKED_SAR_INJ_COLLISION_MASKED_Pos 7UL
#define SAR_INTR_MASKED_SAR_INJ_COLLISION_MASKED_Msk 0x00000080UL
#define SAR_INTR_MASKED_SAR_INJ_RANGE_MASKED_Pos 6UL
#define SAR_INTR_MASKED_SAR_INJ_RANGE_MASKED_Msk 0x00000040UL
#define SAR_INTR_MASKED_SAR_INJ_SATURATE_MASKED_Pos 5UL
#define SAR_INTR_MASKED_SAR_INJ_SATURATE_MASKED_Msk 0x00000020UL
#define SAR_INTR_MASKED_SAR_INJ_EOC_MASKED_Pos   4UL
#define SAR_INTR_MASKED_SAR_INJ_EOC_MASKED_Msk   0x00000010UL
#define SAR_INTR_MASKED_SAR_DSI_COLLISION_MASKED_Pos 3UL
#define SAR_INTR_MASKED_SAR_DSI_COLLISION_MASKED_Msk 0x00000008UL
#define SAR_INTR_MASKED_SAR_FW_COLLISION_MASKED_Pos 2UL
#define SAR_INTR_MASKED_SAR_FW_COLLISION_MASKED_Msk 0x00000004UL
#define SAR_INTR_MASKED_SAR_OVERFLOW_MASKED_Pos  1UL
#define SAR_INTR_MASKED_SAR_OVERFLOW_MASKED_Msk  0x00000002UL
#define SAR_INTR_MASKED_SAR_EOS_MASKED_Pos       0UL
#define SAR_INTR_MASKED_SAR_EOS_MASKED_Msk       0x00000001UL

/* Saturate interrupt request register. */
#define SAR_SATURATE_INTR                        (*(volatile uint32_t *)0x401A0220UL)
#define SAR_SATURATE_INTR_SAR_SATURATE_INTR_Pos  0UL
#define SAR_SATURATE_INTR_SAR_SATURATE_INTR_Msk  0x0000FFFFUL

/* Saturate interrupt set request register */
#define SAR_SATURATE_INTR_SET                    (*(volatile uint32_t *)0x401A0224UL)
#define SAR_SATURATE_INTR_SET_SAR_SATURATE_SET_Pos 0UL
#define SAR_SATURATE_INTR_SET_SAR_SATURATE_SET_Msk 0x0000FFFFUL

/* Saturate interrupt mask register. */
#define SAR_SATURATE_INTR_MASK                   (*(volatile uint32_t *)0x401A0228UL)
#define SAR_SATURATE_INTR_MASK_SAR_SATURATE_MASK_Pos 0UL
#define SAR_SATURATE_INTR_MASK_SAR_SATURATE_MASK_Msk 0x0000FFFFUL

/* Saturate interrupt masked request register */
#define SAR_SATURATE_INTR_MASKED                 (*(volatile uint32_t *)0x401A022CUL)
#define SAR_SATURATE_INTR_MASKED_SAR_SATURATE_MASKED_Pos 0UL
#define SAR_SATURATE_INTR_MASKED_SAR_SATURATE_MASKED_Msk 0x0000FFFFUL

/* Range detect interrupt request register. */
#define SAR_RANGE_INTR                           (*(volatile uint32_t *)0x401A0230UL)
#define SAR_RANGE_INTR_SAR_RANGE_INTR_Pos        0UL
#define SAR_RANGE_INTR_SAR_RANGE_INTR_Msk        0x0000FFFFUL

/* Range detect interrupt set request register */
#define SAR_RANGE_INTR_SET                       (*(volatile uint32_t *)0x401A0234UL)
#define SAR_RANGE_INTR_SET_SAR_RANGE_SET_Pos     0UL
#define SAR_RANGE_INTR_SET_SAR_RANGE_SET_Msk     0x0000FFFFUL

/* Range detect interrupt mask register. */
#define SAR_RANGE_INTR_MASK                      (*(volatile uint32_t *)0x401A0238UL)
#define SAR_RANGE_INTR_MASK_SAR_RANGE_MASK_Pos   0UL
#define SAR_RANGE_INTR_MASK_SAR_RANGE_MASK_Msk   0x0000FFFFUL

/* Range interrupt masked request register */
#define SAR_RANGE_INTR_MASKED                    (*(volatile uint32_t *)0x401A023CUL)
#define SAR_RANGE_INTR_MASKED_SAR_RANGE_MASKED_Pos 0UL
#define SAR_RANGE_INTR_MASKED_SAR_RANGE_MASKED_Msk 0x0000FFFFUL

/* Interrupt cause register */
#define SAR_INTR_CAUSE                           (*(volatile uint32_t *)0x401A0240UL)
#define SAR_INTR_CAUSE_SAR_RANGE_MASKED__Pos     31UL
#define SAR_INTR_CAUSE_SAR_RANGE_MASKED__Msk     0x80000000UL
#define SAR_INTR_CAUSE_SAR_SATURATE_MASKED_RED_Pos 30UL
#define SAR_INTR_CAUSE_SAR_SATURATE_MASKED_RED_Msk 0x40000000UL
#define SAR_INTR_CAUSE_SAR_INJ_COLLISION_MASKED_MIR_Pos 7UL
#define SAR_INTR_CAUSE_SAR_INJ_COLLISION_MASKED_MIR_Msk 0x00000080UL
#define SAR_INTR_CAUSE_SAR_INJ_RANGE_MASKED_MIR_Pos 6UL
#define SAR_INTR_CAUSE_SAR_INJ_RANGE_MASKED_MIR_Msk 0x00000040UL
#define SAR_INTR_CAUSE_SAR_INJ_SATURATE_MASKED_MIR_Pos 5UL
#define SAR_INTR_CAUSE_SAR_INJ_SATURATE_MASKED_MIR_Msk 0x00000020UL
#define SAR_INTR_CAUSE_SAR_INJ_EOC_MASKED_MIR_Pos 4UL
#define SAR_INTR_CAUSE_SAR_INJ_EOC_MASKED_MIR_Msk 0x00000010UL
#define SAR_INTR_CAUSE_SAR_DSI_COLLISION_MASKED_MIR_Pos 3UL
#define SAR_INTR_CAUSE_SAR_DSI_COLLISION_MASKED_MIR_Msk 0x00000008UL
#define SAR_INTR_CAUSE_SAR_FW_COLLISION_MASKED_MIR_Pos 2UL
#define SAR_INTR_CAUSE_SAR_FW_COLLISION_MASKED_MIR_Msk 0x00000004UL
#define SAR_INTR_CAUSE_SAR_OVERFLOW_MASKED_MIR_Pos 1UL
#define SAR_INTR_CAUSE_SAR_OVERFLOW_MASKED_MIR_Msk 0x00000002UL
#define SAR_INTR_CAUSE_SAR_EOS_MASKED_MIR_Pos    0UL
#define SAR_INTR_CAUSE_SAR_EOS_MASKED_MIR_Msk    0x00000001UL

/* Injection channel configuration register. */
#define SAR_INJ_CHAN_CONFIG                      (*(volatile uint32_t *)0x401A0280UL)
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_START_EN_Pos 31UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_START_EN_Msk 0x80000000UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_TAILGATING_Pos 30UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_TAILGATING_Msk 0x40000000UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_SAMPLE_TIME_SEL_Pos 12UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_SAMPLE_TIME_SEL_Msk 0x00003000UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_AVG_EN_Pos   10UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_AVG_EN_Msk   0x00000400UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_RESOLUTION_Pos 9UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_RESOLUTION_Msk 0x00000200UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_DIFFERENTIAL_EN_Pos 8UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_DIFFERENTIAL_EN_Msk 0x00000100UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_PORT_ADDR_Pos 4UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_PORT_ADDR_Msk 0x00000070UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_PIN_ADDR_Pos 0UL
#define SAR_INJ_CHAN_CONFIG_SAR_INJ_PIN_ADDR_Msk 0x00000007UL

/* Injection channel result register */
#define SAR_INJ_RESULT                           (*(volatile uint32_t *)0x401A0290UL)
#define SAR_INJ_RESULT_SAR_INJ_EOC_INTR_MIR_Pos  31UL
#define SAR_INJ_RESULT_SAR_INJ_EOC_INTR_MIR_Msk  0x80000000UL
#define SAR_INJ_RESULT_SAR_INJ_RANGE_INTR_MIR_Pos 30UL
#define SAR_INJ_RESULT_SAR_INJ_RANGE_INTR_MIR_Msk 0x40000000UL
#define SAR_INJ_RESULT_SAR_INJ_SATURATE_INTR_MIR_Pos 29UL
#define SAR_INJ_RESULT_SAR_INJ_SATURATE_INTR_MIR_Msk 0x20000000UL
#define SAR_INJ_RESULT_SAR_INJ_COLLISION_INTR_MIR_Pos 28UL
#define SAR_INJ_RESULT_SAR_INJ_COLLISION_INTR_MIR_Msk 0x10000000UL
#define SAR_INJ_RESULT_SAR_INJ_RESULT_Pos        0UL
#define SAR_INJ_RESULT_SAR_INJ_RESULT_Msk        0x0000FFFFUL

/* SARMUX Firmware switch controls */
#define SAR_MUX_SWITCH0                          (*(volatile uint32_t *)0x401A0300UL)
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P7_COREIO3_Pos 29UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P7_COREIO3_Msk 0x20000000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P6_COREIO2_Pos 28UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P6_COREIO2_Msk 0x10000000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P5_COREIO1_Pos 27UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P5_COREIO1_Msk 0x08000000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P4_COREIO0_Pos 26UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P4_COREIO0_Msk 0x04000000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_SARBUS1_VMINUS_Pos 25UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_SARBUS1_VMINUS_Msk 0x02000000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_SARBUS0_VMINUS_Pos 24UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_SARBUS0_VMINUS_Msk 0x01000000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_SARBUS1_VPLUS_Pos 23UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_SARBUS1_VPLUS_Msk 0x00800000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_SARBUS0_VPLUS_Pos 22UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_SARBUS0_VPLUS_Msk 0x00400000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_AMUXBUSB_VMINUS_Pos 21UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_AMUXBUSB_VMINUS_Msk 0x00200000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_AMUXBUSA_VMINUS_Pos 20UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_AMUXBUSA_VMINUS_Msk 0x00100000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_AMUXBUSB_VPLUS_Pos 19UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_AMUXBUSB_VPLUS_Msk 0x00080000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_AMUXBUSA_VPLUS_Pos 18UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_AMUXBUSA_VPLUS_Msk 0x00040000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_TEMP_VPLUS_Pos 17UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_TEMP_VPLUS_Msk 0x00020000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_VSSA_VMINUS_Pos 16UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_VSSA_VMINUS_Msk 0x00010000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P7_VMINUS_Pos 15UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P7_VMINUS_Msk 0x00008000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P6_VMINUS_Pos 14UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P6_VMINUS_Msk 0x00004000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P5_VMINUS_Pos 13UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P5_VMINUS_Msk 0x00002000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P4_VMINUS_Pos 12UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P4_VMINUS_Msk 0x00001000UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P3_VMINUS_Pos 11UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P3_VMINUS_Msk 0x00000800UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P2_VMINUS_Pos 10UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P2_VMINUS_Msk 0x00000400UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P1_VMINUS_Pos 9UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P1_VMINUS_Msk 0x00000200UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P0_VMINUS_Pos 8UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P0_VMINUS_Msk 0x00000100UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P7_VPLUS_Pos  7UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P7_VPLUS_Msk  0x00000080UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P6_VPLUS_Pos  6UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P6_VPLUS_Msk  0x00000040UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P5_VPLUS_Pos  5UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P5_VPLUS_Msk  0x00000020UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P4_VPLUS_Pos  4UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P4_VPLUS_Msk  0x00000010UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P3_VPLUS_Pos  3UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P3_VPLUS_Msk  0x00000008UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P2_VPLUS_Pos  2UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P2_VPLUS_Msk  0x00000004UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P1_VPLUS_Pos  1UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P1_VPLUS_Msk  0x00000002UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P0_VPLUS_Pos  0UL
#define SAR_MUX_SWITCH0_SAR_MUX_FW_P0_VPLUS_Msk  0x00000001UL

/* SARMUX Firmware switch control clear */
#define SAR_MUX_SWITCH_CLEAR0                    (*(volatile uint32_t *)0x401A0304UL)
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P7_COREIO3_Pos 29UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P7_COREIO3_Msk 0x20000000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P6_COREIO2_Pos 28UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P6_COREIO2_Msk 0x10000000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P5_COREIO1_Pos 27UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P5_COREIO1_Msk 0x08000000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P4_COREIO0_Pos 26UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P4_COREIO0_Msk 0x04000000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_SARBUS1_VMINUS_Pos 25UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_SARBUS1_VMINUS_Msk 0x02000000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_SARBUS0_VMINUS_Pos 24UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_SARBUS0_VMINUS_Msk 0x01000000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_SARBUS1_VPLUS_Pos 23UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_SARBUS1_VPLUS_Msk 0x00800000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_SARBUS0_VPLUS_Pos 22UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_SARBUS0_VPLUS_Msk 0x00400000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_AMUXBUSB_VMINUS_Pos 21UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_AMUXBUSB_VMINUS_Msk 0x00200000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_AMUXBUSA_VMINUS_Pos 20UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_AMUXBUSA_VMINUS_Msk 0x00100000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_AMUXBUSB_VPLUS_Pos 19UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_AMUXBUSB_VPLUS_Msk 0x00080000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_AMUXBUSA_VPLUS_Pos 18UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_AMUXBUSA_VPLUS_Msk 0x00040000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_TEMP_VPLUS_Pos 17UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_TEMP_VPLUS_Msk 0x00020000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_VSSA_VMINUS_Pos 16UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_VSSA_VMINUS_Msk 0x00010000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P7_VMINUS_Pos 15UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P7_VMINUS_Msk 0x00008000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P6_VMINUS_Pos 14UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P6_VMINUS_Msk 0x00004000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P5_VMINUS_Pos 13UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P5_VMINUS_Msk 0x00002000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P4_VMINUS_Pos 12UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P4_VMINUS_Msk 0x00001000UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P3_VMINUS_Pos 11UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P3_VMINUS_Msk 0x00000800UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P2_VMINUS_Pos 10UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P2_VMINUS_Msk 0x00000400UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P1_VMINUS_Pos 9UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P1_VMINUS_Msk 0x00000200UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P0_VMINUS_Pos 8UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P0_VMINUS_Msk 0x00000100UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P7_VPLUS_Pos 7UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P7_VPLUS_Msk 0x00000080UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P6_VPLUS_Pos 6UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P6_VPLUS_Msk 0x00000040UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P5_VPLUS_Pos 5UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P5_VPLUS_Msk 0x00000020UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P4_VPLUS_Pos 4UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P4_VPLUS_Msk 0x00000010UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P3_VPLUS_Pos 3UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P3_VPLUS_Msk 0x00000008UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P2_VPLUS_Pos 2UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P2_VPLUS_Msk 0x00000004UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P1_VPLUS_Pos 1UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P1_VPLUS_Msk 0x00000002UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P0_VPLUS_Pos 0UL
#define SAR_MUX_SWITCH_CLEAR0_SAR_MUX_FW_P0_VPLUS_Msk 0x00000001UL

/* SARMUX switch hardware control */
#define SAR_MUX_SWITCH_HW_CTRL                   (*(volatile uint32_t *)0x401A0340UL)
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_SARBUS1_Pos 23UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_SARBUS1_Msk 0x00800000UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_SARBUS0_Pos 22UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_SARBUS0_Msk 0x00400000UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_AMUXBUSB_Pos 19UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_AMUXBUSB_Msk 0x00080000UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_AMUXBUSA_Pos 18UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_AMUXBUSA_Msk 0x00040000UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_TEMP_Pos 17UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_TEMP_Msk 0x00020000UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_VSSA_Pos 16UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_VSSA_Msk 0x00010000UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P7_Pos 7UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P7_Msk 0x00000080UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P6_Pos 6UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P6_Msk 0x00000040UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P5_Pos 5UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P5_Msk 0x00000020UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P4_Pos 4UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P4_Msk 0x00000010UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P3_Pos 3UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P3_Msk 0x00000008UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P2_Pos 2UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P2_Msk 0x00000004UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P1_Pos 1UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P1_Msk 0x00000002UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P0_Pos 0UL
#define SAR_MUX_SWITCH_HW_CTRL_SAR_MUX_HW_CTRL_P0_Msk 0x00000001UL

/* SARMUX switch status */
#define SAR_MUX_SWITCH_STATUS                    (*(volatile uint32_t *)0x401A0348UL)
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_SARBUS1_VMINUS_Pos 25UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_SARBUS1_VMINUS_Msk 0x02000000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_SARBUS0_VMINUS_Pos 24UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_SARBUS0_VMINUS_Msk 0x01000000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_SARBUS1_VPLUS_Pos 23UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_SARBUS1_VPLUS_Msk 0x00800000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_SARBUS0_VPLUS_Pos 22UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_SARBUS0_VPLUS_Msk 0x00400000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_AMUXBUSB_VMINUS_Pos 21UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_AMUXBUSB_VMINUS_Msk 0x00200000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_AMUXBUSA_VMINUS_Pos 20UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_AMUXBUSA_VMINUS_Msk 0x00100000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_AMUXBUSB_VPLUS_Pos 19UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_AMUXBUSB_VPLUS_Msk 0x00080000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_AMUXBUSA_VPLUS_Pos 18UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_AMUXBUSA_VPLUS_Msk 0x00040000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_TEMP_VPLUS_Pos 17UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_TEMP_VPLUS_Msk 0x00020000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_VSSA_VMINUS_Pos 16UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_VSSA_VMINUS_Msk 0x00010000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P7_VMINUS_Pos 15UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P7_VMINUS_Msk 0x00008000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P6_VMINUS_Pos 14UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P6_VMINUS_Msk 0x00004000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P5_VMINUS_Pos 13UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P5_VMINUS_Msk 0x00002000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P4_VMINUS_Pos 12UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P4_VMINUS_Msk 0x00001000UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P3_VMINUS_Pos 11UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P3_VMINUS_Msk 0x00000800UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P2_VMINUS_Pos 10UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P2_VMINUS_Msk 0x00000400UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P1_VMINUS_Pos 9UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P1_VMINUS_Msk 0x00000200UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P0_VMINUS_Pos 8UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P0_VMINUS_Msk 0x00000100UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P7_VPLUS_Pos 7UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P7_VPLUS_Msk 0x00000080UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P6_VPLUS_Pos 6UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P6_VPLUS_Msk 0x00000040UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P5_VPLUS_Pos 5UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P5_VPLUS_Msk 0x00000020UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P4_VPLUS_Pos 4UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P4_VPLUS_Msk 0x00000010UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P3_VPLUS_Pos 3UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P3_VPLUS_Msk 0x00000008UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P2_VPLUS_Pos 2UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P2_VPLUS_Msk 0x00000004UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P1_VPLUS_Pos 1UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P1_VPLUS_Msk 0x00000002UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P0_VPLUS_Pos 0UL
#define SAR_MUX_SWITCH_STATUS_SAR_MUX_FW_P0_VPLUS_Msk 0x00000001UL

/* Switch pump control */
#define SAR_PUMP_CTRL                            (*(volatile uint32_t *)0x401A0380UL)
#define SAR_PUMP_CTRL_SAR_ENABLED_Pos            31UL
#define SAR_PUMP_CTRL_SAR_ENABLED_Msk            0x80000000UL
#define SAR_PUMP_CTRL_SAR_CLOCK_SEL_Pos          0UL
#define SAR_PUMP_CTRL_SAR_CLOCK_SEL_Msk          0x00000001UL

#endif // _PSOC4100_4200_REGISTERS_H_
// ------------------------------------------------------------------------- END
