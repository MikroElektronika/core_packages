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
* @file  psoc4000_registers.h
* @brief Register addresses and bit fields of the PSoC 4000 family.
*
* Written by MikroElektronika from the register maps of the Infineon document
* PSoC 4000 registers technical reference manual, document number 001-90002 Rev. *F.
* The Cortex-M0 system registers are in core_cm0.h.
*/

#ifndef _PSOC4000_REGISTERS_H_
#define _PSOC4000_REGISTERS_H_

#include <stdint.h>


/* Silicon ID */
#define SFLASH_SILICON_ID                        (*(volatile uint32_t *)0x0FFFF144UL)

/* Hibernate wakeup value for PWR_KEY_DELAY */
#define SFLASH_HIB_KEY_DELAY                     (*(volatile uint16_t *)0x0FFFF150UL)

/* DeepSleep wakeup value for PWR_KEY_DELAY */
#define SFLASH_DPSLP_KEY_DELAY                   (*(volatile uint16_t *)0x0FFFF152UL)

/* SWD pinout selector (not present in TSG4/TSG5-M) */
#define SFLASH_SWD_CONFIG                        (*(volatile uint8_t *)0x0FFFF154UL)

/* Listen Window Length */
#define SFLASH_SWD_LISTEN                        (*(volatile uint32_t *)0x0FFFF158UL)

/* SFLASH_FLASH_START */
#define SFLASH_FLASH_START                       (*(volatile uint32_t *)0x0FFFF15CUL)

/* CSD Trim Data for HVIDAC operation */
#define SFLASH_CSD_TRIM1_HVIDAC                  (*(volatile uint8_t *)0x0FFFF160UL)

/* CSD Trim Data for HVIDAC operation */
#define SFLASH_CSD_TRIM2_HVIDAC                  (*(volatile uint8_t *)0x0FFFF161UL)

/* CSD Trim Data for (normal) CSD operation */
#define SFLASH_CSD_TRIM1_CSD                     (*(volatile uint8_t *)0x0FFFF162UL)

/* CSD Trim Data for (normal) CSD operation */
#define SFLASH_CSD_TRIM2_CSD                     (*(volatile uint8_t *)0x0FFFF163UL)

/* USB IMO TRIM 24MHz */
#define SFLASH_IMO_TRIM_USBMODE_24               (*(volatile uint8_t *)0x0FFFF1BEUL)

/* USB IMO TRIM 48MHz */
#define SFLASH_IMO_TRIM_USBMODE_48               (*(volatile uint8_t *)0x0FFFF1BFUL)

/* IMO TempCo Trim Register (SRSS-Lite) */
#define SFLASH_IMO_TCTRIM_LT0                    (*(volatile uint8_t *)0x0FFFF1CCUL)

/* SFLASH_IMO_TCTRIM_LT1 */
#define SFLASH_IMO_TCTRIM_LT1                    (*(volatile uint8_t *)0x0FFFF1CDUL)

/* SFLASH_IMO_TCTRIM_LT2 */
#define SFLASH_IMO_TCTRIM_LT2                    (*(volatile uint8_t *)0x0FFFF1CEUL)

/* SFLASH_IMO_TCTRIM_LT3 */
#define SFLASH_IMO_TCTRIM_LT3                    (*(volatile uint8_t *)0x0FFFF1CFUL)

/* SFLASH_IMO_TCTRIM_LT4 */
#define SFLASH_IMO_TCTRIM_LT4                    (*(volatile uint8_t *)0x0FFFF1D0UL)

/* SFLASH_IMO_TCTRIM_LT5 */
#define SFLASH_IMO_TCTRIM_LT5                    (*(volatile uint8_t *)0x0FFFF1D1UL)

/* SFLASH_IMO_TCTRIM_LT6 */
#define SFLASH_IMO_TCTRIM_LT6                    (*(volatile uint8_t *)0x0FFFF1D2UL)

/* SFLASH_IMO_TCTRIM_LT7 */
#define SFLASH_IMO_TCTRIM_LT7                    (*(volatile uint8_t *)0x0FFFF1D3UL)

/* SFLASH_IMO_TCTRIM_LT8 */
#define SFLASH_IMO_TCTRIM_LT8                    (*(volatile uint8_t *)0x0FFFF1D4UL)

/* SFLASH_IMO_TCTRIM_LT9 */
#define SFLASH_IMO_TCTRIM_LT9                    (*(volatile uint8_t *)0x0FFFF1D5UL)

/* SFLASH_IMO_TCTRIM_LT10 */
#define SFLASH_IMO_TCTRIM_LT10                   (*(volatile uint8_t *)0x0FFFF1D6UL)

/* SFLASH_IMO_TCTRIM_LT11 */
#define SFLASH_IMO_TCTRIM_LT11                   (*(volatile uint8_t *)0x0FFFF1D7UL)

/* SFLASH_IMO_TCTRIM_LT12 */
#define SFLASH_IMO_TCTRIM_LT12                   (*(volatile uint8_t *)0x0FFFF1D8UL)

/* SFLASH_IMO_TCTRIM_LT13 */
#define SFLASH_IMO_TCTRIM_LT13                   (*(volatile uint8_t *)0x0FFFF1D9UL)

/* SFLASH_IMO_TCTRIM_LT14 */
#define SFLASH_IMO_TCTRIM_LT14                   (*(volatile uint8_t *)0x0FFFF1DAUL)

/* SFLASH_IMO_TCTRIM_LT15 */
#define SFLASH_IMO_TCTRIM_LT15                   (*(volatile uint8_t *)0x0FFFF1DBUL)

/* SFLASH_IMO_TCTRIM_LT16 */
#define SFLASH_IMO_TCTRIM_LT16                   (*(volatile uint8_t *)0x0FFFF1DCUL)

/* SFLASH_IMO_TCTRIM_LT17 */
#define SFLASH_IMO_TCTRIM_LT17                   (*(volatile uint8_t *)0x0FFFF1DDUL)

/* SFLASH_IMO_TCTRIM_LT18 */
#define SFLASH_IMO_TCTRIM_LT18                   (*(volatile uint8_t *)0x0FFFF1DEUL)

/* SFLASH_IMO_TCTRIM_LT19 */
#define SFLASH_IMO_TCTRIM_LT19                   (*(volatile uint8_t *)0x0FFFF1DFUL)

/* SFLASH_IMO_TCTRIM_LT20 */
#define SFLASH_IMO_TCTRIM_LT20                   (*(volatile uint8_t *)0x0FFFF1E0UL)

/* SFLASH_IMO_TCTRIM_LT21 */
#define SFLASH_IMO_TCTRIM_LT21                   (*(volatile uint8_t *)0x0FFFF1E1UL)

/* SFLASH_IMO_TCTRIM_LT22 */
#define SFLASH_IMO_TCTRIM_LT22                   (*(volatile uint8_t *)0x0FFFF1E2UL)

/* SFLASH_IMO_TCTRIM_LT23 */
#define SFLASH_IMO_TCTRIM_LT23                   (*(volatile uint8_t *)0x0FFFF1E3UL)

/* SFLASH_IMO_TCTRIM_LT24 */
#define SFLASH_IMO_TCTRIM_LT24                   (*(volatile uint8_t *)0x0FFFF1E4UL)

/* IMO Frequency Trim Register (SRSS-Lite) */
#define SFLASH_IMO_TRIM_LT0                      (*(volatile uint8_t *)0x0FFFF1E5UL)

/* SFLASH_IMO_TRIM_LT1 */
#define SFLASH_IMO_TRIM_LT1                      (*(volatile uint8_t *)0x0FFFF1E6UL)

/* SFLASH_IMO_TRIM_LT2 */
#define SFLASH_IMO_TRIM_LT2                      (*(volatile uint8_t *)0x0FFFF1E7UL)

/* SFLASH_IMO_TRIM_LT3 */
#define SFLASH_IMO_TRIM_LT3                      (*(volatile uint8_t *)0x0FFFF1E8UL)

/* SFLASH_IMO_TRIM_LT4 */
#define SFLASH_IMO_TRIM_LT4                      (*(volatile uint8_t *)0x0FFFF1E9UL)

/* SFLASH_IMO_TRIM_LT5 */
#define SFLASH_IMO_TRIM_LT5                      (*(volatile uint8_t *)0x0FFFF1EAUL)

/* SFLASH_IMO_TRIM_LT6 */
#define SFLASH_IMO_TRIM_LT6                      (*(volatile uint8_t *)0x0FFFF1EBUL)

/* SFLASH_IMO_TRIM_LT7 */
#define SFLASH_IMO_TRIM_LT7                      (*(volatile uint8_t *)0x0FFFF1ECUL)

/* SFLASH_IMO_TRIM_LT8 */
#define SFLASH_IMO_TRIM_LT8                      (*(volatile uint8_t *)0x0FFFF1EDUL)

/* SFLASH_IMO_TRIM_LT9 */
#define SFLASH_IMO_TRIM_LT9                      (*(volatile uint8_t *)0x0FFFF1EEUL)

/* SFLASH_IMO_TRIM_LT10 */
#define SFLASH_IMO_TRIM_LT10                     (*(volatile uint8_t *)0x0FFFF1EFUL)

/* SFLASH_IMO_TRIM_LT11 */
#define SFLASH_IMO_TRIM_LT11                     (*(volatile uint8_t *)0x0FFFF1F0UL)

/* SFLASH_IMO_TRIM_LT12 */
#define SFLASH_IMO_TRIM_LT12                     (*(volatile uint8_t *)0x0FFFF1F1UL)

/* SFLASH_IMO_TRIM_LT13 */
#define SFLASH_IMO_TRIM_LT13                     (*(volatile uint8_t *)0x0FFFF1F2UL)

/* SFLASH_IMO_TRIM_LT14 */
#define SFLASH_IMO_TRIM_LT14                     (*(volatile uint8_t *)0x0FFFF1F3UL)

/* SFLASH_IMO_TRIM_LT15 */
#define SFLASH_IMO_TRIM_LT15                     (*(volatile uint8_t *)0x0FFFF1F4UL)

/* SFLASH_IMO_TRIM_LT16 */
#define SFLASH_IMO_TRIM_LT16                     (*(volatile uint8_t *)0x0FFFF1F5UL)

/* SFLASH_IMO_TRIM_LT17 */
#define SFLASH_IMO_TRIM_LT17                     (*(volatile uint8_t *)0x0FFFF1F6UL)

/* SFLASH_IMO_TRIM_LT18 */
#define SFLASH_IMO_TRIM_LT18                     (*(volatile uint8_t *)0x0FFFF1F7UL)

/* SFLASH_IMO_TRIM_LT19 */
#define SFLASH_IMO_TRIM_LT19                     (*(volatile uint8_t *)0x0FFFF1F8UL)

/* SFLASH_IMO_TRIM_LT20 */
#define SFLASH_IMO_TRIM_LT20                     (*(volatile uint8_t *)0x0FFFF1F9UL)

/* SFLASH_IMO_TRIM_LT21 */
#define SFLASH_IMO_TRIM_LT21                     (*(volatile uint8_t *)0x0FFFF1FAUL)

/* SFLASH_IMO_TRIM_LT22 */
#define SFLASH_IMO_TRIM_LT22                     (*(volatile uint8_t *)0x0FFFF1FBUL)

/* SFLASH_IMO_TRIM_LT23 */
#define SFLASH_IMO_TRIM_LT23                     (*(volatile uint8_t *)0x0FFFF1FCUL)

/* SFLASH_IMO_TRIM_LT24 */
#define SFLASH_IMO_TRIM_LT24                     (*(volatile uint8_t *)0x0FFFF1FDUL)

/* Divider command register */
#define PERI_DIV_CMD                             (*(volatile uint32_t *)0x40010000UL)
#define PERI_DIV_CMD_ENABLE_Pos                  31UL
#define PERI_DIV_CMD_ENABLE_Msk                  0x80000000UL
#define PERI_DIV_CMD_DISABLE_Pos                 30UL
#define PERI_DIV_CMD_DISABLE_Msk                 0x40000000UL
#define PERI_DIV_CMD_PA_SEL_TYPE_Pos             14UL
#define PERI_DIV_CMD_PA_SEL_TYPE_Msk             0x0000C000UL
#define PERI_DIV_CMD_PA_SEL_DIV_Pos              8UL
#define PERI_DIV_CMD_PA_SEL_DIV_Msk              0x00003F00UL
#define PERI_DIV_CMD_SEL_TYPE_Pos                6UL
#define PERI_DIV_CMD_SEL_TYPE_Msk                0x000000C0UL
#define PERI_DIV_CMD_SEL_DIV_Pos                 0UL
#define PERI_DIV_CMD_SEL_DIV_Msk                 0x0000003FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL0                           (*(volatile uint32_t *)0x40010100UL)
#define PERI_PCLK_CTL0_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL0_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL0_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL0_SEL_DIV_Msk               0x00000003UL

/* Programmable clock control register. See PERI_PCLK_CTL0 for the details of bit fields. */
#define PERI_PCLK_CTL1                           (*(volatile uint32_t *)0x40010104UL)

/* Programmable clock control register. See PERI_PCLK_CTL0 for the details of bit fields. */
#define PERI_PCLK_CTL2                           (*(volatile uint32_t *)0x40010108UL)

/* Programmable clock control register. See PERI_PCLK_CTL0 for the details of bit fields. */
#define PERI_PCLK_CTL3                           (*(volatile uint32_t *)0x4001010CUL)

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL0                         (*(volatile uint32_t *)0x40010300UL)
#define PERI_DIV_16_CTL0_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL0_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL0_EN_Pos                  0UL
#define PERI_DIV_16_CTL0_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider). See PERI_DIV_16_CTL0 for the details of bit fields. */
#define PERI_DIV_16_CTL1                         (*(volatile uint32_t *)0x40010304UL)

/* Divider control register (for 16.0 divider). See PERI_DIV_16_CTL0 for the details of bit fields. */
#define PERI_DIV_16_CTL2                         (*(volatile uint32_t *)0x40010308UL)

/* Divider control register (for 16.0 divider). See PERI_DIV_16_CTL0 for the details of bit fields. */
#define PERI_DIV_16_CTL3                         (*(volatile uint32_t *)0x4001030CUL)

/* Port selection register */
#define HSIOM_PORT_SEL0                          (*(volatile uint32_t *)0x40020000UL)
#define HSIOM_PORT_SEL0_IO7_SEL_Pos              28UL
#define HSIOM_PORT_SEL0_IO7_SEL_Msk              0xF0000000UL
#define HSIOM_PORT_SEL0_IO6_SEL_Pos              24UL
#define HSIOM_PORT_SEL0_IO6_SEL_Msk              0x0F000000UL
#define HSIOM_PORT_SEL0_IO5_SEL_Pos              20UL
#define HSIOM_PORT_SEL0_IO5_SEL_Msk              0x00F00000UL
#define HSIOM_PORT_SEL0_IO4_SEL_Pos              16UL
#define HSIOM_PORT_SEL0_IO4_SEL_Msk              0x000F0000UL
#define HSIOM_PORT_SEL0_IO3_SEL_Pos              12UL
#define HSIOM_PORT_SEL0_IO3_SEL_Msk              0x0000F000UL
#define HSIOM_PORT_SEL0_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL0_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL0_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL0_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL0_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL0_IO0_SEL_Msk              0x0000000FUL

/* Port selection register. See HSIOM_PORT_SEL0 for the details of bit fields. */
#define HSIOM_PORT_SEL1                          (*(volatile uint32_t *)0x40020100UL)

/* Port selection register */
#define HSIOM_PORT_SEL2                          (*(volatile uint32_t *)0x40020200UL)
#define HSIOM_PORT_SEL2_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL2_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL3                          (*(volatile uint32_t *)0x40020300UL)
#define HSIOM_PORT_SEL3_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL3_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL3_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL3_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL3_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL3_IO0_SEL_Msk              0x0000000FUL

/* Pump control */
#define HSIOM_PUMP_CTL                           (*(volatile uint32_t *)0x40022000UL)
#define HSIOM_PUMP_CTL_ENABLED_Pos               31UL
#define HSIOM_PUMP_CTL_ENABLED_Msk               0x80000000UL
#define HSIOM_PUMP_CTL_CLOCK_SEL_Pos             0UL
#define HSIOM_PUMP_CTL_CLOCK_SEL_Msk             0x00000001UL

/* Power Mode Control */
#define PWR_CONTROL                              (*(volatile uint32_t *)0x40030000UL)
#define PWR_CONTROL_EXT_VCCD_Pos                 23UL
#define PWR_CONTROL_EXT_VCCD_Msk                 0x00800000UL
#define PWR_CONTROL_SPARE_Pos                    18UL
#define PWR_CONTROL_SPARE_Msk                    0x000C0000UL
#define PWR_CONTROL_OVER_TEMP_THRESH_Pos         17UL
#define PWR_CONTROL_OVER_TEMP_THRESH_Msk         0x00020000UL
#define PWR_CONTROL_OVER_TEMP_EN_Pos             16UL
#define PWR_CONTROL_OVER_TEMP_EN_Msk             0x00010000UL
#define PWR_CONTROL_LPM_READY_Pos                5UL
#define PWR_CONTROL_LPM_READY_Msk                0x00000020UL
#define PWR_CONTROL_DEBUG_SESSION_Pos            4UL
#define PWR_CONTROL_DEBUG_SESSION_Msk            0x00000010UL
#define PWR_CONTROL_POWER_MODE_Pos               0UL
#define PWR_CONTROL_POWER_MODE_Msk               0x0000000FUL

/* Power System Key Register */
#define PWR_KEY_DELAY                            (*(volatile uint32_t *)0x40030004UL)
#define PWR_KEY_DELAY_WAKEUP_HOLDOFF_Pos         0UL
#define PWR_KEY_DELAY_WAKEUP_HOLDOFF_Msk         0x000003FFUL

/* Power DDFT Mode Selection Register */
#define PWR_DDFT_SELECT                          (*(volatile uint32_t *)0x4003000CUL)
#define PWR_DDFT_SELECT_DDFT1_SEL_Pos            4UL
#define PWR_DDFT_SELECT_DDFT1_SEL_Msk            0x000000F0UL
#define PWR_DDFT_SELECT_DDFT0_SEL_Pos            0UL
#define PWR_DDFT_SELECT_DDFT0_SEL_Msk            0x0000000FUL

/* Test Mode Control Register */
#define TST_MODE                                 (*(volatile uint32_t *)0x40030014UL)
#define TST_MODE_TEST_MODE_Pos                   31UL
#define TST_MODE_TEST_MODE_Msk                   0x80000000UL
#define TST_MODE_TEST_KEY_DFT_EN_Pos             30UL
#define TST_MODE_TEST_KEY_DFT_EN_Msk             0x40000000UL
#define TST_MODE_BLOCK_ALT_XRES_Pos              28UL
#define TST_MODE_BLOCK_ALT_XRES_Msk              0x10000000UL
#define TST_MODE_SWD_CONNECTED_Pos               2UL
#define TST_MODE_SWD_CONNECTED_Msk               0x00000004UL

/* Clock Select Register */
#define CLK_SELECT                               (*(volatile uint32_t *)0x40030028UL)
#define CLK_SELECT_SYSCLK_DIV_Pos                6UL
#define CLK_SELECT_SYSCLK_DIV_Msk                0x000000C0UL
#define CLK_SELECT_PUMP_SEL_Pos                  4UL
#define CLK_SELECT_PUMP_SEL_Msk                  0x00000030UL
#define CLK_SELECT_HFCLK_DIV_Pos                 2UL
#define CLK_SELECT_HFCLK_DIV_Msk                 0x0000000CUL
#define CLK_SELECT_HFCLK_SEL_Pos                 0UL
#define CLK_SELECT_HFCLK_SEL_Msk                 0x00000003UL

/* ILO Configuration */
#define CLK_ILO_CONFIG                           (*(volatile uint32_t *)0x4003002CUL)
#define CLK_ILO_CONFIG_ENABLE_Pos                31UL
#define CLK_ILO_CONFIG_ENABLE_Msk                0x80000000UL

/* IMO Configuration */
#define CLK_IMO_CONFIG                           (*(volatile uint32_t *)0x40030030UL)
#define CLK_IMO_CONFIG_ENABLE_Pos                31UL
#define CLK_IMO_CONFIG_ENABLE_Msk                0x80000000UL

/* Clock DFT Mode Selection Register */
#define CLK_DFT_SELECT                           (*(volatile uint32_t *)0x40030034UL)
#define CLK_DFT_SELECT_DFT_EDGE1_Pos             14UL
#define CLK_DFT_SELECT_DFT_EDGE1_Msk             0x00004000UL
#define CLK_DFT_SELECT_DFT_DIV1_Pos              12UL
#define CLK_DFT_SELECT_DFT_DIV1_Msk              0x00003000UL
#define CLK_DFT_SELECT_DFT_SEL1_Pos              8UL
#define CLK_DFT_SELECT_DFT_SEL1_Msk              0x00000F00UL
#define CLK_DFT_SELECT_DFT_EDGE0_Pos             6UL
#define CLK_DFT_SELECT_DFT_EDGE0_Msk             0x00000040UL
#define CLK_DFT_SELECT_DFT_DIV0_Pos              4UL
#define CLK_DFT_SELECT_DFT_DIV0_Msk              0x00000030UL
#define CLK_DFT_SELECT_DFT_SEL0_Pos              0UL
#define CLK_DFT_SELECT_DFT_SEL0_Msk              0x0000000FUL

/* Watchdog Disable Key Register */
#define WDT_DISABLE_KEY                          (*(volatile uint32_t *)0x40030038UL)
#define WDT_DISABLE_KEY_KEY_Pos                  0UL
#define WDT_DISABLE_KEY_KEY_Msk                  0xFFFFFFFFUL

/* Watchdog Counter Register */
#define WDT_COUNTER                              (*(volatile uint32_t *)0x4003003CUL)
#define WDT_COUNTER_COUNTER_Pos                  0UL
#define WDT_COUNTER_COUNTER_Msk                  0x0000FFFFUL

/* Watchdog Match Register */
#define WDT_MATCH                                (*(volatile uint32_t *)0x40030040UL)
#define WDT_MATCH_IGNORE_BITS_Pos                16UL
#define WDT_MATCH_IGNORE_BITS_Msk                0x000F0000UL
#define WDT_MATCH_MATCH_Pos                      0UL
#define WDT_MATCH_MATCH_Msk                      0x0000FFFFUL

/* SRSS Interrupt Register */
#define SRSS_INTR                                (*(volatile uint32_t *)0x40030044UL)
#define SRSS_INTR_TEMP_HIGH_Pos                  1UL
#define SRSS_INTR_TEMP_HIGH_Msk                  0x00000002UL
#define SRSS_INTR_WDT_MATCH_Pos                  0UL
#define SRSS_INTR_WDT_MATCH_Msk                  0x00000001UL

/* SRSS Interrupt Set Register */
#define SRSS_INTR_SET                            (*(volatile uint32_t *)0x40030048UL)
#define SRSS_INTR_SET_TEMP_HIGH_Pos              1UL
#define SRSS_INTR_SET_TEMP_HIGH_Msk              0x00000002UL

/* SRSS Interrupt Mask Register */
#define SRSS_INTR_MASK                           (*(volatile uint32_t *)0x4003004CUL)
#define SRSS_INTR_MASK_TEMP_HIGH_Pos             1UL
#define SRSS_INTR_MASK_TEMP_HIGH_Msk             0x00000002UL
#define SRSS_INTR_MASK_WDT_MATCH_Pos             0UL
#define SRSS_INTR_MASK_WDT_MATCH_Msk             0x00000001UL

/* Reset Cause Observation Register */
#define RES_CAUSE                                (*(volatile uint32_t *)0x40030054UL)
#define RES_CAUSE_RESET_SOFT_Pos                 4UL
#define RES_CAUSE_RESET_SOFT_Msk                 0x00000010UL
#define RES_CAUSE_RESET_PROT_FAULT_Pos           3UL
#define RES_CAUSE_RESET_PROT_FAULT_Msk           0x00000008UL
#define RES_CAUSE_RESET_WDT_Pos                  0UL
#define RES_CAUSE_RESET_WDT_Msk                  0x00000001UL

/* Bandgap Trim Register */
#define PWR_BG_TRIM1                             (*(volatile uint32_t *)0x40030F00UL)
#define PWR_BG_TRIM1_REF_VTRIM_Pos               0UL
#define PWR_BG_TRIM1_REF_VTRIM_Msk               0x0000003FUL

/* Bandgap Trim Register */
#define PWR_BG_TRIM2                             (*(volatile uint32_t *)0x40030F04UL)
#define PWR_BG_TRIM2_REF_ITRIM_Pos               0UL
#define PWR_BG_TRIM2_REF_ITRIM_Msk               0x0000003FUL

/* IMO Frequency Select Register */
#define CLK_IMO_SELECT                           (*(volatile uint32_t *)0x40030F08UL)
#define CLK_IMO_SELECT_FREQ_Pos                  0UL
#define CLK_IMO_SELECT_FREQ_Msk                  0x00000007UL

/* IMO Trim Register */
#define CLK_IMO_TRIM1                            (*(volatile uint32_t *)0x40030F0CUL)
#define CLK_IMO_TRIM1_OFFSET_Pos                 0UL
#define CLK_IMO_TRIM1_OFFSET_Msk                 0x000000FFUL

/* IMO Trim Register */
#define CLK_IMO_TRIM2                            (*(volatile uint32_t *)0x40030F10UL)
#define CLK_IMO_TRIM2_FSOFFSET_Pos               0UL
#define CLK_IMO_TRIM2_FSOFFSET_Msk               0x00000007UL

/* Power System Trim Register */
#define PWR_PWRSYS_TRIM1                         (*(volatile uint32_t *)0x40030F14UL)
#define PWR_PWRSYS_TRIM1_SPARE_TRIM_Pos          4UL
#define PWR_PWRSYS_TRIM1_SPARE_TRIM_Msk          0x000000F0UL
#define PWR_PWRSYS_TRIM1_DPSLP_REF_TRIM_Pos      0UL
#define PWR_PWRSYS_TRIM1_DPSLP_REF_TRIM_Msk      0x0000000FUL

/* IMO Trim Register */
#define CLK_IMO_TRIM3                            (*(volatile uint32_t *)0x40030F18UL)
#define CLK_IMO_TRIM3_TCTRIM_Pos                 5UL
#define CLK_IMO_TRIM3_TCTRIM_Msk                 0x00000060UL
#define CLK_IMO_TRIM3_STEPSIZE_Pos               0UL
#define CLK_IMO_TRIM3_STEPSIZE_Msk               0x0000001FUL

/* Port output data register */
#define GPIO_PRT0_DR                             (*(volatile uint32_t *)0x40040000UL)
#define GPIO_PRT0_DR_DATA7_Pos                   7UL
#define GPIO_PRT0_DR_DATA7_Msk                   0x00000080UL
#define GPIO_PRT0_DR_DATA6_Pos                   6UL
#define GPIO_PRT0_DR_DATA6_Msk                   0x00000040UL
#define GPIO_PRT0_DR_DATA5_Pos                   5UL
#define GPIO_PRT0_DR_DATA5_Msk                   0x00000020UL
#define GPIO_PRT0_DR_DATA4_Pos                   4UL
#define GPIO_PRT0_DR_DATA4_Msk                   0x00000010UL
#define GPIO_PRT0_DR_DATA3_Pos                   3UL
#define GPIO_PRT0_DR_DATA3_Msk                   0x00000008UL
#define GPIO_PRT0_DR_DATA2_Pos                   2UL
#define GPIO_PRT0_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT0_DR_DATA1_Pos                   1UL
#define GPIO_PRT0_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT0_DR_DATA0_Pos                   0UL
#define GPIO_PRT0_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT0_PS                             (*(volatile uint32_t *)0x40040004UL)
#define GPIO_PRT0_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT0_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT0_PS_DATA7_Pos                   7UL
#define GPIO_PRT0_PS_DATA7_Msk                   0x00000080UL
#define GPIO_PRT0_PS_DATA6_Pos                   6UL
#define GPIO_PRT0_PS_DATA6_Msk                   0x00000040UL
#define GPIO_PRT0_PS_DATA5_Pos                   5UL
#define GPIO_PRT0_PS_DATA5_Msk                   0x00000020UL
#define GPIO_PRT0_PS_DATA4_Pos                   4UL
#define GPIO_PRT0_PS_DATA4_Msk                   0x00000010UL
#define GPIO_PRT0_PS_DATA3_Pos                   3UL
#define GPIO_PRT0_PS_DATA3_Msk                   0x00000008UL
#define GPIO_PRT0_PS_DATA2_Pos                   2UL
#define GPIO_PRT0_PS_DATA2_Msk                   0x00000004UL
#define GPIO_PRT0_PS_DATA1_Pos                   1UL
#define GPIO_PRT0_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT0_PS_DATA0_Pos                   0UL
#define GPIO_PRT0_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT0_PC                             (*(volatile uint32_t *)0x40040008UL)
#define GPIO_PRT0_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT0_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT0_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT0_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT0_PC_DM7_Pos                     21UL
#define GPIO_PRT0_PC_DM7_Msk                     0x00E00000UL
#define GPIO_PRT0_PC_DM6_Pos                     18UL
#define GPIO_PRT0_PC_DM6_Msk                     0x001C0000UL
#define GPIO_PRT0_PC_DM5_Pos                     15UL
#define GPIO_PRT0_PC_DM5_Msk                     0x00038000UL
#define GPIO_PRT0_PC_DM4_Pos                     12UL
#define GPIO_PRT0_PC_DM4_Msk                     0x00007000UL
#define GPIO_PRT0_PC_DM3_Pos                     9UL
#define GPIO_PRT0_PC_DM3_Msk                     0x00000E00UL
#define GPIO_PRT0_PC_DM2_Pos                     6UL
#define GPIO_PRT0_PC_DM2_Msk                     0x000001C0UL
#define GPIO_PRT0_PC_DM1_Pos                     3UL
#define GPIO_PRT0_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT0_PC_DM0_Pos                     0UL
#define GPIO_PRT0_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT0_INTR_CFG                       (*(volatile uint32_t *)0x4004000CUL)
#define GPIO_PRT0_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT0_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT0_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT0_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT0_INTR_CFG_EDGE7_SEL_Pos         14UL
#define GPIO_PRT0_INTR_CFG_EDGE7_SEL_Msk         0x0000C000UL
#define GPIO_PRT0_INTR_CFG_EDGE6_SEL_Pos         12UL
#define GPIO_PRT0_INTR_CFG_EDGE6_SEL_Msk         0x00003000UL
#define GPIO_PRT0_INTR_CFG_EDGE5_SEL_Pos         10UL
#define GPIO_PRT0_INTR_CFG_EDGE5_SEL_Msk         0x00000C00UL
#define GPIO_PRT0_INTR_CFG_EDGE4_SEL_Pos         8UL
#define GPIO_PRT0_INTR_CFG_EDGE4_SEL_Msk         0x00000300UL
#define GPIO_PRT0_INTR_CFG_EDGE3_SEL_Pos         6UL
#define GPIO_PRT0_INTR_CFG_EDGE3_SEL_Msk         0x000000C0UL
#define GPIO_PRT0_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT0_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT0_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT0_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT0_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT0_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT0_INTR                           (*(volatile uint32_t *)0x40040010UL)
#define GPIO_PRT0_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT0_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT0_INTR_PS_DATA7_Pos              23UL
#define GPIO_PRT0_INTR_PS_DATA7_Msk              0x00800000UL
#define GPIO_PRT0_INTR_PS_DATA6_Pos              22UL
#define GPIO_PRT0_INTR_PS_DATA6_Msk              0x00400000UL
#define GPIO_PRT0_INTR_PS_DATA5_Pos              21UL
#define GPIO_PRT0_INTR_PS_DATA5_Msk              0x00200000UL
#define GPIO_PRT0_INTR_PS_DATA4_Pos              20UL
#define GPIO_PRT0_INTR_PS_DATA4_Msk              0x00100000UL
#define GPIO_PRT0_INTR_PS_DATA3_Pos              19UL
#define GPIO_PRT0_INTR_PS_DATA3_Msk              0x00080000UL
#define GPIO_PRT0_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT0_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT0_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT0_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT0_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT0_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT0_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT0_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT0_INTR_DATA7_Pos                 7UL
#define GPIO_PRT0_INTR_DATA7_Msk                 0x00000080UL
#define GPIO_PRT0_INTR_DATA6_Pos                 6UL
#define GPIO_PRT0_INTR_DATA6_Msk                 0x00000040UL
#define GPIO_PRT0_INTR_DATA5_Pos                 5UL
#define GPIO_PRT0_INTR_DATA5_Msk                 0x00000020UL
#define GPIO_PRT0_INTR_DATA4_Pos                 4UL
#define GPIO_PRT0_INTR_DATA4_Msk                 0x00000010UL
#define GPIO_PRT0_INTR_DATA3_Pos                 3UL
#define GPIO_PRT0_INTR_DATA3_Msk                 0x00000008UL
#define GPIO_PRT0_INTR_DATA2_Pos                 2UL
#define GPIO_PRT0_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT0_INTR_DATA1_Pos                 1UL
#define GPIO_PRT0_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT0_INTR_DATA0_Pos                 0UL
#define GPIO_PRT0_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT0_PC2                            (*(volatile uint32_t *)0x40040018UL)
#define GPIO_PRT0_PC2_INP_DIS7_Pos               7UL
#define GPIO_PRT0_PC2_INP_DIS7_Msk               0x00000080UL
#define GPIO_PRT0_PC2_INP_DIS6_Pos               6UL
#define GPIO_PRT0_PC2_INP_DIS6_Msk               0x00000040UL
#define GPIO_PRT0_PC2_INP_DIS5_Pos               5UL
#define GPIO_PRT0_PC2_INP_DIS5_Msk               0x00000020UL
#define GPIO_PRT0_PC2_INP_DIS4_Pos               4UL
#define GPIO_PRT0_PC2_INP_DIS4_Msk               0x00000010UL
#define GPIO_PRT0_PC2_INP_DIS3_Pos               3UL
#define GPIO_PRT0_PC2_INP_DIS3_Msk               0x00000008UL
#define GPIO_PRT0_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT0_PC2_INP_DIS2_Msk               0x00000004UL
#define GPIO_PRT0_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT0_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT0_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT0_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register */
#define GPIO_PRT0_DR_SET                         (*(volatile uint32_t *)0x40040040UL)
#define GPIO_PRT0_DR_SET_DATA_Pos                0UL
#define GPIO_PRT0_DR_SET_DATA_Msk                0x000000FFUL

/* Port output data clear register */
#define GPIO_PRT0_DR_CLR                         (*(volatile uint32_t *)0x40040044UL)
#define GPIO_PRT0_DR_CLR_DATA_Pos                0UL
#define GPIO_PRT0_DR_CLR_DATA_Msk                0x000000FFUL

/* Port output data invert register */
#define GPIO_PRT0_DR_INV                         (*(volatile uint32_t *)0x40040048UL)
#define GPIO_PRT0_DR_INV_DATA_Pos                0UL
#define GPIO_PRT0_DR_INV_DATA_Msk                0x000000FFUL

/* Port output data register. See GPIO_PRT0_DR for the details of bit fields. */
#define GPIO_PRT1_DR                             (*(volatile uint32_t *)0x40040100UL)

/* Port IO pad state register. See GPIO_PRT0_PS for the details of bit fields. */
#define GPIO_PRT1_PS                             (*(volatile uint32_t *)0x40040104UL)

/* Port configuration register. See GPIO_PRT0_PC for the details of bit fields. */
#define GPIO_PRT1_PC                             (*(volatile uint32_t *)0x40040108UL)

/* Port interrupt configuration register. See GPIO_PRT0_INTR_CFG for the details of bit fields. */
#define GPIO_PRT1_INTR_CFG                       (*(volatile uint32_t *)0x4004010CUL)

/* Port interrupt status register. See GPIO_PRT0_INTR for the details of bit fields. */
#define GPIO_PRT1_INTR                           (*(volatile uint32_t *)0x40040110UL)

/* Port configuration register 2. See GPIO_PRT0_PC2 for the details of bit fields. */
#define GPIO_PRT1_PC2                            (*(volatile uint32_t *)0x40040118UL)

/* Port output data set register. See GPIO_PRT0_DR_SET for the details of bit fields. */
#define GPIO_PRT1_DR_SET                         (*(volatile uint32_t *)0x40040140UL)

/* Port output data clear register. See GPIO_PRT0_DR_CLR for the details of bit fields. */
#define GPIO_PRT1_DR_CLR                         (*(volatile uint32_t *)0x40040144UL)

/* Port output data invert register. See GPIO_PRT0_DR_INV for the details of bit fields. */
#define GPIO_PRT1_DR_INV                         (*(volatile uint32_t *)0x40040148UL)

/* Port output data register */
#define GPIO_PRT2_DR                             (*(volatile uint32_t *)0x40040200UL)
#define GPIO_PRT2_DR_DATA0_Pos                   0UL
#define GPIO_PRT2_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT2_PS                             (*(volatile uint32_t *)0x40040204UL)
#define GPIO_PRT2_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT2_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT2_PS_DATA0_Pos                   0UL
#define GPIO_PRT2_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT2_PC                             (*(volatile uint32_t *)0x40040208UL)
#define GPIO_PRT2_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT2_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT2_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT2_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT2_PC_DM0_Pos                     0UL
#define GPIO_PRT2_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT2_INTR_CFG                       (*(volatile uint32_t *)0x4004020CUL)
#define GPIO_PRT2_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT2_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT2_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT2_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT2_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT2_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT2_INTR                           (*(volatile uint32_t *)0x40040210UL)
#define GPIO_PRT2_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT2_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT2_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT2_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT2_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT2_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT2_INTR_DATA0_Pos                 0UL
#define GPIO_PRT2_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT2_PC2                            (*(volatile uint32_t *)0x40040218UL)
#define GPIO_PRT2_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT2_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data register */
#define GPIO_PRT3_DR                             (*(volatile uint32_t *)0x40040300UL)
#define GPIO_PRT3_DR_DATA2_Pos                   2UL
#define GPIO_PRT3_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT3_DR_DATA1_Pos                   1UL
#define GPIO_PRT3_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT3_DR_DATA0_Pos                   0UL
#define GPIO_PRT3_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT3_PS                             (*(volatile uint32_t *)0x40040304UL)
#define GPIO_PRT3_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT3_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT3_PS_DATA2_Pos                   2UL
#define GPIO_PRT3_PS_DATA2_Msk                   0x00000004UL
#define GPIO_PRT3_PS_DATA1_Pos                   1UL
#define GPIO_PRT3_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT3_PS_DATA0_Pos                   0UL
#define GPIO_PRT3_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT3_PC                             (*(volatile uint32_t *)0x40040308UL)
#define GPIO_PRT3_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT3_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT3_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT3_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT3_PC_DM2_Pos                     6UL
#define GPIO_PRT3_PC_DM2_Msk                     0x000001C0UL
#define GPIO_PRT3_PC_DM1_Pos                     3UL
#define GPIO_PRT3_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT3_PC_DM0_Pos                     0UL
#define GPIO_PRT3_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT3_INTR_CFG                       (*(volatile uint32_t *)0x4004030CUL)
#define GPIO_PRT3_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT3_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT3_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT3_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT3_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT3_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT3_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT3_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT3_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT3_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT3_INTR                           (*(volatile uint32_t *)0x40040310UL)
#define GPIO_PRT3_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT3_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT3_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT3_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT3_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT3_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT3_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT3_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT3_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT3_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT3_INTR_DATA2_Pos                 2UL
#define GPIO_PRT3_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT3_INTR_DATA1_Pos                 1UL
#define GPIO_PRT3_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT3_INTR_DATA0_Pos                 0UL
#define GPIO_PRT3_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT3_PC2                            (*(volatile uint32_t *)0x40040318UL)
#define GPIO_PRT3_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT3_PC2_INP_DIS2_Msk               0x00000004UL
#define GPIO_PRT3_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT3_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT3_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT3_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register. See GPIO_PRT0_DR_SET for the details of bit fields. */
#define GPIO_PRT3_DR_SET                         (*(volatile uint32_t *)0x40040340UL)

/* Port output data clear register. See GPIO_PRT0_DR_CLR for the details of bit fields. */
#define GPIO_PRT3_DR_CLR                         (*(volatile uint32_t *)0x40040344UL)

/* Port output data invert register. See GPIO_PRT0_DR_INV for the details of bit fields. */
#define GPIO_PRT3_DR_INV                         (*(volatile uint32_t *)0x40040348UL)

/* Interrupt port cause register */
#define GPIO_INTR_CAUSE0                         (*(volatile uint32_t *)0x40041000UL)
#define GPIO_INTR_CAUSE0_PORT_INT_Pos            0UL
#define GPIO_INTR_CAUSE0_PORT_INT_Msk            0x0000000FUL

/* Interrupt port cause register. See GPIO_INTR_CAUSE0 for the details of bit fields. */
#define GPIO_INTR_CAUSE1                         (*(volatile uint32_t *)0x40041004UL)

/* Interrupt port cause register. See GPIO_INTR_CAUSE0 for the details of bit fields. */
#define GPIO_INTR_CAUSE2                         (*(volatile uint32_t *)0x40041008UL)

/* Interrupt port cause register. See GPIO_INTR_CAUSE0 for the details of bit fields. */
#define GPIO_INTR_CAUSE3                         (*(volatile uint32_t *)0x4004100CUL)

/* TCPWM control register 0. */
#define TCPWM_CTRL                               (*(volatile uint32_t *)0x40050000UL)
#define TCPWM_CTRL_COUNTER_ENABLED_Pos           0UL
#define TCPWM_CTRL_COUNTER_ENABLED_Msk           0x00000001UL

/* TCPWM command register. */
#define TCPWM_CMD                                (*(volatile uint32_t *)0x40050008UL)
#define TCPWM_CMD_COUNTER_START_Pos              24UL
#define TCPWM_CMD_COUNTER_START_Msk              0x01000000UL
#define TCPWM_CMD_COUNTER_STOP_Pos               16UL
#define TCPWM_CMD_COUNTER_STOP_Msk               0x00010000UL
#define TCPWM_CMD_COUNTER_RELOAD_Pos             8UL
#define TCPWM_CMD_COUNTER_RELOAD_Msk             0x00000100UL
#define TCPWM_CMD_COUNTER_CAPTURE_Pos            0UL
#define TCPWM_CMD_COUNTER_CAPTURE_Msk            0x00000001UL

/* TCPWM Counter interrupt cause register. */
#define TCPWM_INTR_CAUSE                         (*(volatile uint32_t *)0x4005000CUL)
#define TCPWM_INTR_CAUSE_COUNTER_INT_Pos         0UL
#define TCPWM_INTR_CAUSE_COUNTER_INT_Msk         0x00000001UL

/* Counter control register */
#define TCPWM_CNT0_CTRL                          (*(volatile uint32_t *)0x40050100UL)
#define TCPWM_CNT0_CTRL_MODE_Pos                 24UL
#define TCPWM_CNT0_CTRL_MODE_Msk                 0x07000000UL
#define TCPWM_CNT0_CTRL_QUADRATURE_MODE_Pos      20UL
#define TCPWM_CNT0_CTRL_QUADRATURE_MODE_Msk      0x00300000UL
#define TCPWM_CNT0_CTRL_ONE_SHOT_Pos             18UL
#define TCPWM_CNT0_CTRL_ONE_SHOT_Msk             0x00040000UL
#define TCPWM_CNT0_CTRL_UP_DOWN_MODE_Pos         16UL
#define TCPWM_CNT0_CTRL_UP_DOWN_MODE_Msk         0x00030000UL
#define TCPWM_CNT0_CTRL_GENERIC_Pos              8UL
#define TCPWM_CNT0_CTRL_GENERIC_Msk              0x0000FF00UL
#define TCPWM_CNT0_CTRL_PWM_STOP_ON_KILL_Pos     3UL
#define TCPWM_CNT0_CTRL_PWM_STOP_ON_KILL_Msk     0x00000008UL
#define TCPWM_CNT0_CTRL_PWM_SYNC_KILL_Pos        2UL
#define TCPWM_CNT0_CTRL_PWM_SYNC_KILL_Msk        0x00000004UL
#define TCPWM_CNT0_CTRL_AUTO_RELOAD_PERIOD_Pos   1UL
#define TCPWM_CNT0_CTRL_AUTO_RELOAD_PERIOD_Msk   0x00000002UL
#define TCPWM_CNT0_CTRL_AUTO_RELOAD_CC_Pos       0UL
#define TCPWM_CNT0_CTRL_AUTO_RELOAD_CC_Msk       0x00000001UL

/* Counter status register */
#define TCPWM_CNT0_STATUS                        (*(volatile uint32_t *)0x40050104UL)
#define TCPWM_CNT0_STATUS_RUNNING_Pos            31UL
#define TCPWM_CNT0_STATUS_RUNNING_Msk            0x80000000UL
#define TCPWM_CNT0_STATUS_GENERIC_Pos            8UL
#define TCPWM_CNT0_STATUS_GENERIC_Msk            0x0000FF00UL
#define TCPWM_CNT0_STATUS_DOWN_Pos               0UL
#define TCPWM_CNT0_STATUS_DOWN_Msk               0x00000001UL

/* Counter count register */
#define TCPWM_CNT0_COUNTER                       (*(volatile uint32_t *)0x40050108UL)
#define TCPWM_CNT0_COUNTER_COUNTER_Pos           0UL
#define TCPWM_CNT0_COUNTER_COUNTER_Msk           0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT0_CC                            (*(volatile uint32_t *)0x4005010CUL)
#define TCPWM_CNT0_CC_CC_Pos                     0UL
#define TCPWM_CNT0_CC_CC_Msk                     0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT0_CC_BUFF                       (*(volatile uint32_t *)0x40050110UL)
#define TCPWM_CNT0_CC_BUFF_CC_Pos                0UL
#define TCPWM_CNT0_CC_BUFF_CC_Msk                0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT0_PERIOD                        (*(volatile uint32_t *)0x40050114UL)
#define TCPWM_CNT0_PERIOD_PERIOD_Pos             0UL
#define TCPWM_CNT0_PERIOD_PERIOD_Msk             0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT0_PERIOD_BUFF                   (*(volatile uint32_t *)0x40050118UL)
#define TCPWM_CNT0_PERIOD_BUFF_PERIOD_Pos        0UL
#define TCPWM_CNT0_PERIOD_BUFF_PERIOD_Msk        0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT0_TR_CTRL0                      (*(volatile uint32_t *)0x40050120UL)
#define TCPWM_CNT0_TR_CTRL0_START_SEL_Pos        16UL
#define TCPWM_CNT0_TR_CTRL0_START_SEL_Msk        0x000F0000UL
#define TCPWM_CNT0_TR_CTRL0_STOP_SEL_Pos         12UL
#define TCPWM_CNT0_TR_CTRL0_STOP_SEL_Msk         0x0000F000UL
#define TCPWM_CNT0_TR_CTRL0_RELOAD_SEL_Pos       8UL
#define TCPWM_CNT0_TR_CTRL0_RELOAD_SEL_Msk       0x00000F00UL
#define TCPWM_CNT0_TR_CTRL0_COUNT_SEL_Pos        4UL
#define TCPWM_CNT0_TR_CTRL0_COUNT_SEL_Msk        0x000000F0UL
#define TCPWM_CNT0_TR_CTRL0_CAPTURE_SEL_Pos      0UL
#define TCPWM_CNT0_TR_CTRL0_CAPTURE_SEL_Msk      0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT0_TR_CTRL1                      (*(volatile uint32_t *)0x40050124UL)
#define TCPWM_CNT0_TR_CTRL1_START_EDGE_Pos       8UL
#define TCPWM_CNT0_TR_CTRL1_START_EDGE_Msk       0x00000300UL
#define TCPWM_CNT0_TR_CTRL1_STOP_EDGE_Pos        6UL
#define TCPWM_CNT0_TR_CTRL1_STOP_EDGE_Msk        0x000000C0UL
#define TCPWM_CNT0_TR_CTRL1_RELOAD_EDGE_Pos      4UL
#define TCPWM_CNT0_TR_CTRL1_RELOAD_EDGE_Msk      0x00000030UL
#define TCPWM_CNT0_TR_CTRL1_COUNT_EDGE_Pos       2UL
#define TCPWM_CNT0_TR_CTRL1_COUNT_EDGE_Msk       0x0000000CUL
#define TCPWM_CNT0_TR_CTRL1_CAPTURE_EDGE_Pos     0UL
#define TCPWM_CNT0_TR_CTRL1_CAPTURE_EDGE_Msk     0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT0_TR_CTRL2                      (*(volatile uint32_t *)0x40050128UL)
#define TCPWM_CNT0_TR_CTRL2_UNDERFLOW_MODE_Pos   4UL
#define TCPWM_CNT0_TR_CTRL2_UNDERFLOW_MODE_Msk   0x00000030UL
#define TCPWM_CNT0_TR_CTRL2_OVERFLOW_MODE_Pos    2UL
#define TCPWM_CNT0_TR_CTRL2_OVERFLOW_MODE_Msk    0x0000000CUL
#define TCPWM_CNT0_TR_CTRL2_CC_MATCH_MODE_Pos    0UL
#define TCPWM_CNT0_TR_CTRL2_CC_MATCH_MODE_Msk    0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT0_INTR                          (*(volatile uint32_t *)0x40050130UL)
#define TCPWM_CNT0_INTR_CC_MATCH_Pos             1UL
#define TCPWM_CNT0_INTR_CC_MATCH_Msk             0x00000002UL
#define TCPWM_CNT0_INTR_TC_Pos                   0UL
#define TCPWM_CNT0_INTR_TC_Msk                   0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT0_INTR_SET                      (*(volatile uint32_t *)0x40050134UL)
#define TCPWM_CNT0_INTR_SET_CC_MATCH_Pos         1UL
#define TCPWM_CNT0_INTR_SET_CC_MATCH_Msk         0x00000002UL
#define TCPWM_CNT0_INTR_SET_TC_Pos               0UL
#define TCPWM_CNT0_INTR_SET_TC_Msk               0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT0_INTR_MASK                     (*(volatile uint32_t *)0x40050138UL)
#define TCPWM_CNT0_INTR_MASK_CC_MATCH_Pos        1UL
#define TCPWM_CNT0_INTR_MASK_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT0_INTR_MASK_TC_Pos              0UL
#define TCPWM_CNT0_INTR_MASK_TC_Msk              0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT0_INTR_MASKED                   (*(volatile uint32_t *)0x4005013CUL)
#define TCPWM_CNT0_INTR_MASKED_CC_MATCH_Pos      1UL
#define TCPWM_CNT0_INTR_MASKED_CC_MATCH_Msk      0x00000002UL
#define TCPWM_CNT0_INTR_MASKED_TC_Pos            0UL
#define TCPWM_CNT0_INTR_MASKED_TC_Msk            0x00000001UL

/* Generic control register. */
#define SCB_CTRL                                 (*(volatile uint32_t *)0x40060000UL)
#define SCB_CTRL_ENABLED_Pos                     31UL
#define SCB_CTRL_ENABLED_Msk                     0x80000000UL
#define SCB_CTRL_MODE_Pos                        24UL
#define SCB_CTRL_MODE_Msk                        0x03000000UL
#define SCB_CTRL_BLOCK_Pos                       17UL
#define SCB_CTRL_BLOCK_Msk                       0x00020000UL
#define SCB_CTRL_ADDR_ACCEPT_Pos                 16UL
#define SCB_CTRL_ADDR_ACCEPT_Msk                 0x00010000UL
#define SCB_CTRL_BYTE_MODE_Pos                   11UL
#define SCB_CTRL_BYTE_MODE_Msk                   0x00000800UL
#define SCB_CTRL_EZ_MODE_Pos                     10UL
#define SCB_CTRL_EZ_MODE_Msk                     0x00000400UL
#define SCB_CTRL_EC_OP_MODE_Pos                  9UL
#define SCB_CTRL_EC_OP_MODE_Msk                  0x00000200UL
#define SCB_CTRL_EC_AM_MODE_Pos                  8UL
#define SCB_CTRL_EC_AM_MODE_Msk                  0x00000100UL
#define SCB_CTRL_OVS_Pos                         0UL
#define SCB_CTRL_OVS_Msk                         0x0000000FUL

/* Generic status register. */
#define SCB_STATUS                               (*(volatile uint32_t *)0x40060004UL)
#define SCB_STATUS_EC_BUSY_Pos                   0UL
#define SCB_STATUS_EC_BUSY_Msk                   0x00000001UL

/* I2C control register. */
#define SCB_I2C_CTRL                             (*(volatile uint32_t *)0x40060060UL)
#define SCB_I2C_CTRL_MASTER_MODE_Pos             31UL
#define SCB_I2C_CTRL_MASTER_MODE_Msk             0x80000000UL
#define SCB_I2C_CTRL_SLAVE_MODE_Pos              30UL
#define SCB_I2C_CTRL_SLAVE_MODE_Msk              0x40000000UL
#define SCB_I2C_CTRL_LOOPBACK_Pos                16UL
#define SCB_I2C_CTRL_LOOPBACK_Msk                0x00010000UL
#define SCB_I2C_CTRL_S_NOT_READY_DATA_NACK_Pos   15UL
#define SCB_I2C_CTRL_S_NOT_READY_DATA_NACK_Msk   0x00008000UL
#define SCB_I2C_CTRL_S_NOT_READY_ADDR_NACK_Pos   14UL
#define SCB_I2C_CTRL_S_NOT_READY_ADDR_NACK_Msk   0x00004000UL
#define SCB_I2C_CTRL_S_READY_DATA_ACK_Pos        13UL
#define SCB_I2C_CTRL_S_READY_DATA_ACK_Msk        0x00002000UL
#define SCB_I2C_CTRL_S_READY_ADDR_ACK_Pos        12UL
#define SCB_I2C_CTRL_S_READY_ADDR_ACK_Msk        0x00001000UL
#define SCB_I2C_CTRL_S_GENERAL_IGNORE_Pos        11UL
#define SCB_I2C_CTRL_S_GENERAL_IGNORE_Msk        0x00000800UL
#define SCB_I2C_CTRL_M_NOT_READY_DATA_NACK_Pos   9UL
#define SCB_I2C_CTRL_M_NOT_READY_DATA_NACK_Msk   0x00000200UL
#define SCB_I2C_CTRL_M_READY_DATA_ACK_Pos        8UL
#define SCB_I2C_CTRL_M_READY_DATA_ACK_Msk        0x00000100UL
#define SCB_I2C_CTRL_LOW_PHASE_OVS_Pos           4UL
#define SCB_I2C_CTRL_LOW_PHASE_OVS_Msk           0x000000F0UL
#define SCB_I2C_CTRL_HIGH_PHASE_OVS_Pos          0UL
#define SCB_I2C_CTRL_HIGH_PHASE_OVS_Msk          0x0000000FUL

/* I2C status register. */
#define SCB_I2C_STATUS                           (*(volatile uint32_t *)0x40060064UL)
#define SCB_I2C_STATUS_BASE_EZ_ADDR_Pos          16UL
#define SCB_I2C_STATUS_BASE_EZ_ADDR_Msk          0x00FF0000UL
#define SCB_I2C_STATUS_CURR_EZ_ADDR_Pos          8UL
#define SCB_I2C_STATUS_CURR_EZ_ADDR_Msk          0x0000FF00UL
#define SCB_I2C_STATUS_M_READ_Pos                5UL
#define SCB_I2C_STATUS_M_READ_Msk                0x00000020UL
#define SCB_I2C_STATUS_S_READ_Pos                4UL
#define SCB_I2C_STATUS_S_READ_Msk                0x00000010UL
#define SCB_I2C_STATUS_I2C_EC_BUSY_Pos           1UL
#define SCB_I2C_STATUS_I2C_EC_BUSY_Msk           0x00000002UL
#define SCB_I2C_STATUS_BUS_BUSY_Pos              0UL
#define SCB_I2C_STATUS_BUS_BUSY_Msk              0x00000001UL

/* I2C master command register. */
#define SCB_I2C_M_CMD                            (*(volatile uint32_t *)0x40060068UL)
#define SCB_I2C_M_CMD_M_STOP_Pos                 4UL
#define SCB_I2C_M_CMD_M_STOP_Msk                 0x00000010UL
#define SCB_I2C_M_CMD_M_NACK_Pos                 3UL
#define SCB_I2C_M_CMD_M_NACK_Msk                 0x00000008UL
#define SCB_I2C_M_CMD_M_ACK_Pos                  2UL
#define SCB_I2C_M_CMD_M_ACK_Msk                  0x00000004UL
#define SCB_I2C_M_CMD_M_START_ON_IDLE_Pos        1UL
#define SCB_I2C_M_CMD_M_START_ON_IDLE_Msk        0x00000002UL
#define SCB_I2C_M_CMD_M_START_Pos                0UL
#define SCB_I2C_M_CMD_M_START_Msk                0x00000001UL

/* I2C slave command register. */
#define SCB_I2C_S_CMD                            (*(volatile uint32_t *)0x4006006CUL)
#define SCB_I2C_S_CMD_S_NACK_Pos                 1UL
#define SCB_I2C_S_CMD_S_NACK_Msk                 0x00000002UL
#define SCB_I2C_S_CMD_S_ACK_Pos                  0UL
#define SCB_I2C_S_CMD_S_ACK_Msk                  0x00000001UL

/* I2C configuration register. */
#define SCB_I2C_CFG                              (*(volatile uint32_t *)0x40060070UL)
#define SCB_I2C_CFG_SDA_OUT_FILT_SEL_Pos         28UL
#define SCB_I2C_CFG_SDA_OUT_FILT_SEL_Msk         0x30000000UL
#define SCB_I2C_CFG_SDA_OUT_FILT2_TRIM_Pos       20UL
#define SCB_I2C_CFG_SDA_OUT_FILT2_TRIM_Msk       0x00300000UL
#define SCB_I2C_CFG_SDA_OUT_FILT1_TRIM_Pos       18UL
#define SCB_I2C_CFG_SDA_OUT_FILT1_TRIM_Msk       0x000C0000UL
#define SCB_I2C_CFG_SDA_OUT_FILT0_TRIM_Pos       16UL
#define SCB_I2C_CFG_SDA_OUT_FILT0_TRIM_Msk       0x00030000UL
#define SCB_I2C_CFG_SCL_IN_FILT_SEL_Pos          12UL
#define SCB_I2C_CFG_SCL_IN_FILT_SEL_Msk          0x00001000UL
#define SCB_I2C_CFG_SCL_IN_FILT_TRIM_Pos         8UL
#define SCB_I2C_CFG_SCL_IN_FILT_TRIM_Msk         0x00000300UL
#define SCB_I2C_CFG_SDA_IN_FILT_SEL_Pos          4UL
#define SCB_I2C_CFG_SDA_IN_FILT_SEL_Msk          0x00000010UL
#define SCB_I2C_CFG_SDA_IN_FILT_TRIM_Pos         0UL
#define SCB_I2C_CFG_SDA_IN_FILT_TRIM_Msk         0x00000003UL

/* Transmitter control register. */
#define SCB_TX_CTRL                              (*(volatile uint32_t *)0x40060200UL)
#define SCB_TX_CTRL_MSB_FIRST_Pos                8UL
#define SCB_TX_CTRL_MSB_FIRST_Msk                0x00000100UL
#define SCB_TX_CTRL_DATA_WIDTH_Pos               0UL
#define SCB_TX_CTRL_DATA_WIDTH_Msk               0x0000000FUL

/* Transmitter FIFO control register. */
#define SCB_TX_FIFO_CTRL                         (*(volatile uint32_t *)0x40060204UL)
#define SCB_TX_FIFO_CTRL_FREEZE_Pos              17UL
#define SCB_TX_FIFO_CTRL_FREEZE_Msk              0x00020000UL
#define SCB_TX_FIFO_CTRL_CLEAR_Pos               16UL
#define SCB_TX_FIFO_CTRL_CLEAR_Msk               0x00010000UL
#define SCB_TX_FIFO_CTRL_TRIGGER_LEVEL_Pos       0UL
#define SCB_TX_FIFO_CTRL_TRIGGER_LEVEL_Msk       0x0000000FUL

/* Transmitter FIFO status register. */
#define SCB_TX_FIFO_STATUS                       (*(volatile uint32_t *)0x40060208UL)
#define SCB_TX_FIFO_STATUS_WR_PTR_Pos            24UL
#define SCB_TX_FIFO_STATUS_WR_PTR_Msk            0x0F000000UL
#define SCB_TX_FIFO_STATUS_RD_PTR_Pos            16UL
#define SCB_TX_FIFO_STATUS_RD_PTR_Msk            0x000F0000UL
#define SCB_TX_FIFO_STATUS_SR_VALID_Pos          15UL
#define SCB_TX_FIFO_STATUS_SR_VALID_Msk          0x00008000UL
#define SCB_TX_FIFO_STATUS_USED_Pos              0UL
#define SCB_TX_FIFO_STATUS_USED_Msk              0x0000001FUL

/* Transmitter FIFO write register. */
#define SCB_TX_FIFO_WR                           (*(volatile uint32_t *)0x40060240UL)
#define SCB_TX_FIFO_WR_DATA_Pos                  0UL
#define SCB_TX_FIFO_WR_DATA_Msk                  0x0000FFFFUL

/* Receiver control register. */
#define SCB_RX_CTRL                              (*(volatile uint32_t *)0x40060300UL)
#define SCB_RX_CTRL_MEDIAN_Pos                   9UL
#define SCB_RX_CTRL_MEDIAN_Msk                   0x00000200UL
#define SCB_RX_CTRL_MSB_FIRST_Pos                8UL
#define SCB_RX_CTRL_MSB_FIRST_Msk                0x00000100UL
#define SCB_RX_CTRL_DATA_WIDTH_Pos               0UL
#define SCB_RX_CTRL_DATA_WIDTH_Msk               0x0000000FUL

/* Receiver FIFO control register. */
#define SCB_RX_FIFO_CTRL                         (*(volatile uint32_t *)0x40060304UL)
#define SCB_RX_FIFO_CTRL_FREEZE_Pos              17UL
#define SCB_RX_FIFO_CTRL_FREEZE_Msk              0x00020000UL
#define SCB_RX_FIFO_CTRL_CLEAR_Pos               16UL
#define SCB_RX_FIFO_CTRL_CLEAR_Msk               0x00010000UL
#define SCB_RX_FIFO_CTRL_TRIGGER_LEVEL_Pos       0UL
#define SCB_RX_FIFO_CTRL_TRIGGER_LEVEL_Msk       0x0000000FUL

/* Receiver FIFO status register. */
#define SCB_RX_FIFO_STATUS                       (*(volatile uint32_t *)0x40060308UL)
#define SCB_RX_FIFO_STATUS_WR_PTR_Pos            24UL
#define SCB_RX_FIFO_STATUS_WR_PTR_Msk            0x0F000000UL
#define SCB_RX_FIFO_STATUS_RD_PTR_Pos            16UL
#define SCB_RX_FIFO_STATUS_RD_PTR_Msk            0x000F0000UL
#define SCB_RX_FIFO_STATUS_SR_VALID_Pos          15UL
#define SCB_RX_FIFO_STATUS_SR_VALID_Msk          0x00008000UL
#define SCB_RX_FIFO_STATUS_USED_Pos              0UL
#define SCB_RX_FIFO_STATUS_USED_Msk              0x0000001FUL

/* Slave address and mask register. */
#define SCB_RX_MATCH                             (*(volatile uint32_t *)0x40060310UL)
#define SCB_RX_MATCH_MASK_Pos                    16UL
#define SCB_RX_MATCH_MASK_Msk                    0x00FF0000UL
#define SCB_RX_MATCH_ADDR_Pos                    0UL
#define SCB_RX_MATCH_ADDR_Msk                    0x000000FFUL

/* Receiver FIFO read register. */
#define SCB_RX_FIFO_RD                           (*(volatile uint32_t *)0x40060340UL)
#define SCB_RX_FIFO_RD_DATA_Pos                  0UL
#define SCB_RX_FIFO_RD_DATA_Msk                  0x0000FFFFUL

/* Receiver FIFO read register. */
#define SCB_RX_FIFO_RD_SILENT                    (*(volatile uint32_t *)0x40060344UL)
#define SCB_RX_FIFO_RD_SILENT_DATA_Pos           0UL
#define SCB_RX_FIFO_RD_SILENT_DATA_Msk           0x0000FFFFUL

/* Memory buffer registers. */
#define SCB_EZ_DATA0                             (*(volatile uint32_t *)0x40060400UL)
#define SCB_EZ_DATA0_EZ_DATA_Pos                 0UL
#define SCB_EZ_DATA0_EZ_DATA_Msk                 0x000000FFUL

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA1                             (*(volatile uint32_t *)0x40060404UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA2                             (*(volatile uint32_t *)0x40060408UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA3                             (*(volatile uint32_t *)0x4006040CUL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA4                             (*(volatile uint32_t *)0x40060410UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA5                             (*(volatile uint32_t *)0x40060414UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA6                             (*(volatile uint32_t *)0x40060418UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA7                             (*(volatile uint32_t *)0x4006041CUL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA8                             (*(volatile uint32_t *)0x40060420UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA9                             (*(volatile uint32_t *)0x40060424UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA10                            (*(volatile uint32_t *)0x40060428UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA11                            (*(volatile uint32_t *)0x4006042CUL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA12                            (*(volatile uint32_t *)0x40060430UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA13                            (*(volatile uint32_t *)0x40060434UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA14                            (*(volatile uint32_t *)0x40060438UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA15                            (*(volatile uint32_t *)0x4006043CUL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA16                            (*(volatile uint32_t *)0x40060440UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA17                            (*(volatile uint32_t *)0x40060444UL)

/* Memory buffer registers. SeeSCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA18                            (*(volatile uint32_t *)0x40060448UL)

/* Memory buffer registers. SeeSCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA19                            (*(volatile uint32_t *)0x4006044CUL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA20                            (*(volatile uint32_t *)0x40060450UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA21                            (*(volatile uint32_t *)0x40060454UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA22                            (*(volatile uint32_t *)0x40060458UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA23                            (*(volatile uint32_t *)0x4006045CUL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA24                            (*(volatile uint32_t *)0x40060460UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA25                            (*(volatile uint32_t *)0x40060464UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA26                            (*(volatile uint32_t *)0x40060468UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA27                            (*(volatile uint32_t *)0x4006046CUL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA28                            (*(volatile uint32_t *)0x40060470UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA29                            (*(volatile uint32_t *)0x40060474UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA30                            (*(volatile uint32_t *)0x40060478UL)

/* Memory buffer registers. See SCB_EZ_DATA0 for the details of bit fields. */
#define SCB_EZ_DATA31                            (*(volatile uint32_t *)0x4006047CUL)

/* Active clocked interrupt signal register */
#define SCB_INTR_CAUSE                           (*(volatile uint32_t *)0x40060E00UL)
#define SCB_INTR_CAUSE_I2C_EC_Pos                4UL
#define SCB_INTR_CAUSE_I2C_EC_Msk                0x00000010UL
#define SCB_INTR_CAUSE_RX_Pos                    3UL
#define SCB_INTR_CAUSE_RX_Msk                    0x00000008UL
#define SCB_INTR_CAUSE_TX_Pos                    2UL
#define SCB_INTR_CAUSE_TX_Msk                    0x00000004UL
#define SCB_INTR_CAUSE_S_Pos                     1UL
#define SCB_INTR_CAUSE_S_Msk                     0x00000002UL
#define SCB_INTR_CAUSE_M_Pos                     0UL
#define SCB_INTR_CAUSE_M_Msk                     0x00000001UL

/* Externally clocked I2C interrupt request register */
#define SCB_INTR_I2C_EC                          (*(volatile uint32_t *)0x40060E80UL)
#define SCB_INTR_I2C_EC_EZ_READ_STOP_Pos         3UL
#define SCB_INTR_I2C_EC_EZ_READ_STOP_Msk         0x00000008UL
#define SCB_INTR_I2C_EC_EZ_WRITE_STOP_Pos        2UL
#define SCB_INTR_I2C_EC_EZ_WRITE_STOP_Msk        0x00000004UL
#define SCB_INTR_I2C_EC_EZ_STOP_Pos              1UL
#define SCB_INTR_I2C_EC_EZ_STOP_Msk              0x00000002UL
#define SCB_INTR_I2C_EC_WAKE_UP_Pos              0UL
#define SCB_INTR_I2C_EC_WAKE_UP_Msk              0x00000001UL

/* Externally clocked I2C interrupt mask register */
#define SCB_INTR_I2C_EC_MASK                     (*(volatile uint32_t *)0x40060E88UL)
#define SCB_INTR_I2C_EC_MASK_EZ_READ_STOP_Pos    3UL
#define SCB_INTR_I2C_EC_MASK_EZ_READ_STOP_Msk    0x00000008UL
#define SCB_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Pos   2UL
#define SCB_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Msk   0x00000004UL
#define SCB_INTR_I2C_EC_MASK_EZ_STOP_Pos         1UL
#define SCB_INTR_I2C_EC_MASK_EZ_STOP_Msk         0x00000002UL
#define SCB_INTR_I2C_EC_MASK_WAKE_UP_Pos         0UL
#define SCB_INTR_I2C_EC_MASK_WAKE_UP_Msk         0x00000001UL

/* Externally clocked I2C interrupt masked register */
#define SCB_INTR_I2C_EC_MASKED                   (*(volatile uint32_t *)0x40060E8CUL)
#define SCB_INTR_I2C_EC_MASKED_EZ_READ_STOP_Pos  3UL
#define SCB_INTR_I2C_EC_MASKED_EZ_READ_STOP_Msk  0x00000008UL
#define SCB_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Pos 2UL
#define SCB_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB_INTR_I2C_EC_MASKED_EZ_STOP_Pos       1UL
#define SCB_INTR_I2C_EC_MASKED_EZ_STOP_Msk       0x00000002UL
#define SCB_INTR_I2C_EC_MASKED_WAKE_UP_Pos       0UL
#define SCB_INTR_I2C_EC_MASKED_WAKE_UP_Msk       0x00000001UL

/* Master interrupt request register. */
#define SCB_INTR_M                               (*(volatile uint32_t *)0x40060F00UL)
#define SCB_INTR_M_I2C_BUS_ERROR_Pos             8UL
#define SCB_INTR_M_I2C_BUS_ERROR_Msk             0x00000100UL
#define SCB_INTR_M_I2C_STOP_Pos                  4UL
#define SCB_INTR_M_I2C_STOP_Msk                  0x00000010UL
#define SCB_INTR_M_I2C_ACK_Pos                   2UL
#define SCB_INTR_M_I2C_ACK_Msk                   0x00000004UL
#define SCB_INTR_M_I2C_NACK_Pos                  1UL
#define SCB_INTR_M_I2C_NACK_Msk                  0x00000002UL
#define SCB_INTR_M_I2C_ARB_LOST_Pos              0UL
#define SCB_INTR_M_I2C_ARB_LOST_Msk              0x00000001UL

/* Master interrupt set request register */
#define SCB_INTR_M_SET                           (*(volatile uint32_t *)0x40060F04UL)
#define SCB_INTR_M_SET_I2C_BUS_ERROR_Pos         8UL
#define SCB_INTR_M_SET_I2C_BUS_ERROR_Msk         0x00000100UL
#define SCB_INTR_M_SET_I2C_STOP_Pos              4UL
#define SCB_INTR_M_SET_I2C_STOP_Msk              0x00000010UL
#define SCB_INTR_M_SET_I2C_ACK_Pos               2UL
#define SCB_INTR_M_SET_I2C_ACK_Msk               0x00000004UL
#define SCB_INTR_M_SET_I2C_NACK_Pos              1UL
#define SCB_INTR_M_SET_I2C_NACK_Msk              0x00000002UL
#define SCB_INTR_M_SET_I2C_ARB_LOST_Pos          0UL
#define SCB_INTR_M_SET_I2C_ARB_LOST_Msk          0x00000001UL

/* Master interrupt mask register. */
#define SCB_INTR_M_MASK                          (*(volatile uint32_t *)0x40060F08UL)
#define SCB_INTR_M_MASK_I2C_BUS_ERROR_Pos        8UL
#define SCB_INTR_M_MASK_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB_INTR_M_MASK_I2C_STOP_Pos             4UL
#define SCB_INTR_M_MASK_I2C_STOP_Msk             0x00000010UL
#define SCB_INTR_M_MASK_I2C_ACK_Pos              2UL
#define SCB_INTR_M_MASK_I2C_ACK_Msk              0x00000004UL
#define SCB_INTR_M_MASK_I2C_NACK_Pos             1UL
#define SCB_INTR_M_MASK_I2C_NACK_Msk             0x00000002UL
#define SCB_INTR_M_MASK_I2C_ARB_LOST_Pos         0UL
#define SCB_INTR_M_MASK_I2C_ARB_LOST_Msk         0x00000001UL

/* Master interrupt masked request register */
#define SCB_INTR_M_MASKED                        (*(volatile uint32_t *)0x40060F0CUL)
#define SCB_INTR_M_MASKED_I2C_BUS_ERROR_Pos      8UL
#define SCB_INTR_M_MASKED_I2C_BUS_ERROR_Msk      0x00000100UL
#define SCB_INTR_M_MASKED_I2C_STOP_Pos           4UL
#define SCB_INTR_M_MASKED_I2C_STOP_Msk           0x00000010UL
#define SCB_INTR_M_MASKED_I2C_ACK_Pos            2UL
#define SCB_INTR_M_MASKED_I2C_ACK_Msk            0x00000004UL
#define SCB_INTR_M_MASKED_I2C_NACK_Pos           1UL
#define SCB_INTR_M_MASKED_I2C_NACK_Msk           0x00000002UL
#define SCB_INTR_M_MASKED_I2C_ARB_LOST_Pos       0UL
#define SCB_INTR_M_MASKED_I2C_ARB_LOST_Msk       0x00000001UL

/* Slave interrupt request register. */
#define SCB_INTR_S                               (*(volatile uint32_t *)0x40060F40UL)
#define SCB_INTR_S_I2C_BUS_ERROR_Pos             8UL
#define SCB_INTR_S_I2C_BUS_ERROR_Msk             0x00000100UL
#define SCB_INTR_S_I2C_GENERAL_Pos               7UL
#define SCB_INTR_S_I2C_GENERAL_Msk               0x00000080UL
#define SCB_INTR_S_I2C_ADDR_MATCH_Pos            6UL
#define SCB_INTR_S_I2C_ADDR_MATCH_Msk            0x00000040UL
#define SCB_INTR_S_I2C_START_Pos                 5UL
#define SCB_INTR_S_I2C_START_Msk                 0x00000020UL
#define SCB_INTR_S_I2C_STOP_Pos                  4UL
#define SCB_INTR_S_I2C_STOP_Msk                  0x00000010UL
#define SCB_INTR_S_I2C_WRITE_STOP_Pos            3UL
#define SCB_INTR_S_I2C_WRITE_STOP_Msk            0x00000008UL
#define SCB_INTR_S_I2C_ACK_Pos                   2UL
#define SCB_INTR_S_I2C_ACK_Msk                   0x00000004UL
#define SCB_INTR_S_I2C_NACK_Pos                  1UL
#define SCB_INTR_S_I2C_NACK_Msk                  0x00000002UL
#define SCB_INTR_S_I2C_ARB_LOST_Pos              0UL
#define SCB_INTR_S_I2C_ARB_LOST_Msk              0x00000001UL

/* Slave interrupt set request register. */
#define SCB_INTR_S_SET                           (*(volatile uint32_t *)0x40060F44UL)
#define SCB_INTR_S_SET_I2C_BUS_ERROR_Pos         8UL
#define SCB_INTR_S_SET_I2C_BUS_ERROR_Msk         0x00000100UL
#define SCB_INTR_S_SET_I2C_GENERAL_Pos           7UL
#define SCB_INTR_S_SET_I2C_GENERAL_Msk           0x00000080UL
#define SCB_INTR_S_SET_I2C_ADDR_MATCH_Pos        6UL
#define SCB_INTR_S_SET_I2C_ADDR_MATCH_Msk        0x00000040UL
#define SCB_INTR_S_SET_I2C_START_Pos             5UL
#define SCB_INTR_S_SET_I2C_START_Msk             0x00000020UL
#define SCB_INTR_S_SET_I2C_STOP_Pos              4UL
#define SCB_INTR_S_SET_I2C_STOP_Msk              0x00000010UL
#define SCB_INTR_S_SET_I2C_WRITE_STOP_Pos        3UL
#define SCB_INTR_S_SET_I2C_WRITE_STOP_Msk        0x00000008UL
#define SCB_INTR_S_SET_I2C_ACK_Pos               2UL
#define SCB_INTR_S_SET_I2C_ACK_Msk               0x00000004UL
#define SCB_INTR_S_SET_I2C_NACK_Pos              1UL
#define SCB_INTR_S_SET_I2C_NACK_Msk              0x00000002UL
#define SCB_INTR_S_SET_I2C_ARB_LOST_Pos          0UL
#define SCB_INTR_S_SET_I2C_ARB_LOST_Msk          0x00000001UL

/* Slave interrupt mask register. */
#define SCB_INTR_S_MASK                          (*(volatile uint32_t *)0x40060F48UL)
#define SCB_INTR_S_MASK_I2C_BUS_ERROR_Pos        8UL
#define SCB_INTR_S_MASK_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB_INTR_S_MASK_I2C_GENERAL_Pos          7UL
#define SCB_INTR_S_MASK_I2C_GENERAL_Msk          0x00000080UL
#define SCB_INTR_S_MASK_I2C_ADDR_MATCH_Pos       6UL
#define SCB_INTR_S_MASK_I2C_ADDR_MATCH_Msk       0x00000040UL
#define SCB_INTR_S_MASK_I2C_START_Pos            5UL
#define SCB_INTR_S_MASK_I2C_START_Msk            0x00000020UL
#define SCB_INTR_S_MASK_I2C_STOP_Pos             4UL
#define SCB_INTR_S_MASK_I2C_STOP_Msk             0x00000010UL
#define SCB_INTR_S_MASK_I2C_WRITE_STOP_Pos       3UL
#define SCB_INTR_S_MASK_I2C_WRITE_STOP_Msk       0x00000008UL
#define SCB_INTR_S_MASK_I2C_ACK_Pos              2UL
#define SCB_INTR_S_MASK_I2C_ACK_Msk              0x00000004UL
#define SCB_INTR_S_MASK_I2C_NACK_Pos             1UL
#define SCB_INTR_S_MASK_I2C_NACK_Msk             0x00000002UL
#define SCB_INTR_S_MASK_I2C_ARB_LOST_Pos         0UL
#define SCB_INTR_S_MASK_I2C_ARB_LOST_Msk         0x00000001UL

/* Slave interrupt masked request register */
#define SCB_INTR_S_MASKED                        (*(volatile uint32_t *)0x40060F4CUL)
#define SCB_INTR_S_MASKED_I2C_BUS_ERROR_Pos      8UL
#define SCB_INTR_S_MASKED_I2C_BUS_ERROR_Msk      0x00000100UL
#define SCB_INTR_S_MASKED_I2C_GENERAL_Pos        7UL
#define SCB_INTR_S_MASKED_I2C_GENERAL_Msk        0x00000080UL
#define SCB_INTR_S_MASKED_I2C_ADDR_MATCH_Pos     6UL
#define SCB_INTR_S_MASKED_I2C_ADDR_MATCH_Msk     0x00000040UL
#define SCB_INTR_S_MASKED_I2C_START_Pos          5UL
#define SCB_INTR_S_MASKED_I2C_START_Msk          0x00000020UL
#define SCB_INTR_S_MASKED_I2C_STOP_Pos           4UL
#define SCB_INTR_S_MASKED_I2C_STOP_Msk           0x00000010UL
#define SCB_INTR_S_MASKED_I2C_WRITE_STOP_Pos     3UL
#define SCB_INTR_S_MASKED_I2C_WRITE_STOP_Msk     0x00000008UL
#define SCB_INTR_S_MASKED_I2C_ACK_Pos            2UL
#define SCB_INTR_S_MASKED_I2C_ACK_Msk            0x00000004UL
#define SCB_INTR_S_MASKED_I2C_NACK_Pos           1UL
#define SCB_INTR_S_MASKED_I2C_NACK_Msk           0x00000002UL
#define SCB_INTR_S_MASKED_I2C_ARB_LOST_Pos       0UL
#define SCB_INTR_S_MASKED_I2C_ARB_LOST_Msk       0x00000001UL

/* Transmitter interrupt request register. */
#define SCB_INTR_TX                              (*(volatile uint32_t *)0x40060F80UL)
#define SCB_INTR_TX_BLOCKED_Pos                  7UL
#define SCB_INTR_TX_BLOCKED_Msk                  0x00000080UL
#define SCB_INTR_TX_UNDERFLOW_Pos                6UL
#define SCB_INTR_TX_UNDERFLOW_Msk                0x00000040UL
#define SCB_INTR_TX_OVERFLOW_Pos                 5UL
#define SCB_INTR_TX_OVERFLOW_Msk                 0x00000020UL
#define SCB_INTR_TX_EMPTY_Pos                    4UL
#define SCB_INTR_TX_EMPTY_Msk                    0x00000010UL
#define SCB_INTR_TX_NOT_FULL_Pos                 1UL
#define SCB_INTR_TX_NOT_FULL_Msk                 0x00000002UL
#define SCB_INTR_TX_TRIGGER_Pos                  0UL
#define SCB_INTR_TX_TRIGGER_Msk                  0x00000001UL

/* Transmitter interrupt set request register */
#define SCB_INTR_TX_SET                          (*(volatile uint32_t *)0x40060F84UL)
#define SCB_INTR_TX_SET_BLOCKED_Pos              7UL
#define SCB_INTR_TX_SET_BLOCKED_Msk              0x00000080UL
#define SCB_INTR_TX_SET_UNDERFLOW_Pos            6UL
#define SCB_INTR_TX_SET_UNDERFLOW_Msk            0x00000040UL
#define SCB_INTR_TX_SET_OVERFLOW_Pos             5UL
#define SCB_INTR_TX_SET_OVERFLOW_Msk             0x00000020UL
#define SCB_INTR_TX_SET_EMPTY_Pos                4UL
#define SCB_INTR_TX_SET_EMPTY_Msk                0x00000010UL
#define SCB_INTR_TX_SET_NOT_FULL_Pos             1UL
#define SCB_INTR_TX_SET_NOT_FULL_Msk             0x00000002UL
#define SCB_INTR_TX_SET_TRIGGER_Pos              0UL
#define SCB_INTR_TX_SET_TRIGGER_Msk              0x00000001UL

/* Transmitter interrupt mask register. */
#define SCB_INTR_TX_MASK                         (*(volatile uint32_t *)0x40060F88UL)
#define SCB_INTR_TX_MASK_BLOCKED_Pos             7UL
#define SCB_INTR_TX_MASK_BLOCKED_Msk             0x00000080UL
#define SCB_INTR_TX_MASK_UNDERFLOW_Pos           6UL
#define SCB_INTR_TX_MASK_UNDERFLOW_Msk           0x00000040UL
#define SCB_INTR_TX_MASK_OVERFLOW_Pos            5UL
#define SCB_INTR_TX_MASK_OVERFLOW_Msk            0x00000020UL
#define SCB_INTR_TX_MASK_EMPTY_Pos               4UL
#define SCB_INTR_TX_MASK_EMPTY_Msk               0x00000010UL
#define SCB_INTR_TX_MASK_NOT_FULL_Pos            1UL
#define SCB_INTR_TX_MASK_NOT_FULL_Msk            0x00000002UL
#define SCB_INTR_TX_MASK_TRIGGER_Pos             0UL
#define SCB_INTR_TX_MASK_TRIGGER_Msk             0x00000001UL

/* Transmitter interrupt masked request register */
#define SCB_INTR_TX_MASKED                       (*(volatile uint32_t *)0x40060F8CUL)
#define SCB_INTR_TX_MASKED_BLOCKED_Pos           7UL
#define SCB_INTR_TX_MASKED_BLOCKED_Msk           0x00000080UL
#define SCB_INTR_TX_MASKED_UNDERFLOW_Pos         6UL
#define SCB_INTR_TX_MASKED_UNDERFLOW_Msk         0x00000040UL
#define SCB_INTR_TX_MASKED_OVERFLOW_Pos          5UL
#define SCB_INTR_TX_MASKED_OVERFLOW_Msk          0x00000020UL
#define SCB_INTR_TX_MASKED_EMPTY_Pos             4UL
#define SCB_INTR_TX_MASKED_EMPTY_Msk             0x00000010UL
#define SCB_INTR_TX_MASKED_NOT_FULL_Pos          1UL
#define SCB_INTR_TX_MASKED_NOT_FULL_Msk          0x00000002UL
#define SCB_INTR_TX_MASKED_TRIGGER_Pos           0UL
#define SCB_INTR_TX_MASKED_TRIGGER_Msk           0x00000001UL

/* Receiver interrupt request register. */
#define SCB_INTR_RX                              (*(volatile uint32_t *)0x40060FC0UL)
#define SCB_INTR_RX_BLOCKED_Pos                  7UL
#define SCB_INTR_RX_BLOCKED_Msk                  0x00000080UL
#define SCB_INTR_RX_UNDERFLOW_Pos                6UL
#define SCB_INTR_RX_UNDERFLOW_Msk                0x00000040UL
#define SCB_INTR_RX_OVERFLOW_Pos                 5UL
#define SCB_INTR_RX_OVERFLOW_Msk                 0x00000020UL
#define SCB_INTR_RX_FULL_Pos                     3UL
#define SCB_INTR_RX_FULL_Msk                     0x00000008UL
#define SCB_INTR_RX_NOT_EMPTY_Pos                2UL
#define SCB_INTR_RX_NOT_EMPTY_Msk                0x00000004UL
#define SCB_INTR_RX_TRIGGER_Pos                  0UL
#define SCB_INTR_RX_TRIGGER_Msk                  0x00000001UL

/* Receiver interrupt set request register. */
#define SCB_INTR_RX_SET                          (*(volatile uint32_t *)0x40060FC4UL)
#define SCB_INTR_RX_SET_BLOCKED_Pos              7UL
#define SCB_INTR_RX_SET_BLOCKED_Msk              0x00000080UL
#define SCB_INTR_RX_SET_UNDERFLOW_Pos            6UL
#define SCB_INTR_RX_SET_UNDERFLOW_Msk            0x00000040UL
#define SCB_INTR_RX_SET_OVERFLOW_Pos             5UL
#define SCB_INTR_RX_SET_OVERFLOW_Msk             0x00000020UL
#define SCB_INTR_RX_SET_FULL_Pos                 3UL
#define SCB_INTR_RX_SET_FULL_Msk                 0x00000008UL
#define SCB_INTR_RX_SET_NOT_EMPTY_Pos            2UL
#define SCB_INTR_RX_SET_NOT_EMPTY_Msk            0x00000004UL
#define SCB_INTR_RX_SET_TRIGGER_Pos              0UL
#define SCB_INTR_RX_SET_TRIGGER_Msk              0x00000001UL

/* Receiver interrupt mask register. */
#define SCB_INTR_RX_MASK                         (*(volatile uint32_t *)0x40060FC8UL)
#define SCB_INTR_RX_MASK_BLOCKED_Pos             7UL
#define SCB_INTR_RX_MASK_BLOCKED_Msk             0x00000080UL
#define SCB_INTR_RX_MASK_UNDERFLOW_Pos           6UL
#define SCB_INTR_RX_MASK_UNDERFLOW_Msk           0x00000040UL
#define SCB_INTR_RX_MASK_OVERFLOW_Pos            5UL
#define SCB_INTR_RX_MASK_OVERFLOW_Msk            0x00000020UL
#define SCB_INTR_RX_MASK_FULL_Pos                3UL
#define SCB_INTR_RX_MASK_FULL_Msk                0x00000008UL
#define SCB_INTR_RX_MASK_NOT_EMPTY_Pos           2UL
#define SCB_INTR_RX_MASK_NOT_EMPTY_Msk           0x00000004UL
#define SCB_INTR_RX_MASK_TRIGGER_Pos             0UL
#define SCB_INTR_RX_MASK_TRIGGER_Msk             0x00000001UL

/* Receiver interrupt masked request register */
#define SCB_INTR_RX_MASKED                       (*(volatile uint32_t *)0x40060FCCUL)
#define SCB_INTR_RX_MASKED_BLOCKED_Pos           7UL
#define SCB_INTR_RX_MASKED_BLOCKED_Msk           0x00000080UL
#define SCB_INTR_RX_MASKED_UNDERFLOW_Pos         6UL
#define SCB_INTR_RX_MASKED_UNDERFLOW_Msk         0x00000040UL
#define SCB_INTR_RX_MASKED_OVERFLOW_Pos          5UL
#define SCB_INTR_RX_MASKED_OVERFLOW_Msk          0x00000020UL
#define SCB_INTR_RX_MASKED_FULL_Pos              3UL
#define SCB_INTR_RX_MASKED_FULL_Msk              0x00000008UL
#define SCB_INTR_RX_MASKED_NOT_EMPTY_Pos         2UL
#define SCB_INTR_RX_MASKED_NOT_EMPTY_Msk         0x00000004UL
#define SCB_INTR_RX_MASKED_TRIGGER_Pos           0UL
#define SCB_INTR_RX_MASKED_TRIGGER_Msk           0x00000001UL

/* Configuration register */
#define CPUSS_CONFIG                             (*(volatile uint32_t *)0x40100000UL)
#define CPUSS_CONFIG_VECT_IN_RAM_Pos             0UL
#define CPUSS_CONFIG_VECT_IN_RAM_Msk             0x00000001UL

/* SYSCALL control register */
#define CPUSS_SYSREQ                             (*(volatile uint32_t *)0x40100004UL)
#define CPUSS_SYSREQ_SYSCALL_REQ_Pos             31UL
#define CPUSS_SYSREQ_SYSCALL_REQ_Msk             0x80000000UL
#define CPUSS_SYSREQ_HMASTER_0_Pos               30UL
#define CPUSS_SYSREQ_HMASTER_0_Msk               0x40000000UL
#define CPUSS_SYSREQ_ROM_ACCESS_EN_Pos           29UL
#define CPUSS_SYSREQ_ROM_ACCESS_EN_Msk           0x20000000UL
#define CPUSS_SYSREQ_PRIVILEGED_Pos              28UL
#define CPUSS_SYSREQ_PRIVILEGED_Msk              0x10000000UL
#define CPUSS_SYSREQ_DIS_RESET_VECT_REL_Pos      27UL
#define CPUSS_SYSREQ_DIS_RESET_VECT_REL_Msk      0x08000000UL
#define CPUSS_SYSREQ_SYSCALL_COMMAND_Pos         0UL
#define CPUSS_SYSREQ_SYSCALL_COMMAND_Msk         0x0000FFFFUL

/* SYSARG control register */
#define CPUSS_SYSARG                             (*(volatile uint32_t *)0x40100008UL)
#define CPUSS_SYSARG_SYSCALL_ARG_Pos             0UL
#define CPUSS_SYSARG_SYSCALL_ARG_Msk             0xFFFFFFFFUL

/* Protection control register */
#define CPUSS_PROTECTION                         (*(volatile uint32_t *)0x4010000CUL)
#define CPUSS_PROTECTION_PROTECTION_LOCK_Pos     31UL
#define CPUSS_PROTECTION_PROTECTION_LOCK_Msk     0x80000000UL
#define CPUSS_PROTECTION_PROTECTION_MODE_Pos     0UL
#define CPUSS_PROTECTION_PROTECTION_MODE_Msk     0x0000000FUL

/* ROM privilege register */
#define CPUSS_PRIV_ROM                           (*(volatile uint32_t *)0x40100010UL)
#define CPUSS_PRIV_ROM_BROM_PROT_LIMIT_Pos       0UL
#define CPUSS_PRIV_ROM_BROM_PROT_LIMIT_Msk       0x000000FFUL

/* RAM privilege register */
#define CPUSS_PRIV_RAM                           (*(volatile uint32_t *)0x40100014UL)
#define CPUSS_PRIV_RAM_RAM_PROT_LIMIT_Pos        0UL
#define CPUSS_PRIV_RAM_RAM_PROT_LIMIT_Msk        0x000001FFUL

/* ROM privilege register */
#define CPUSS_PRIV_FLASH                         (*(volatile uint32_t *)0x40100018UL)
#define CPUSS_PRIV_FLASH_FLASH_PROT_LIMIT_Pos    0UL
#define CPUSS_PRIV_FLASH_FLASH_PROT_LIMIT_Msk    0x000007FFUL

/* Wounding register */
#define CPUSS_WOUNDING                           (*(volatile uint32_t *)0x4010001CUL)
#define CPUSS_WOUNDING_FLASH_WOUND_Pos           20UL
#define CPUSS_WOUNDING_FLASH_WOUND_Msk           0x00700000UL
#define CPUSS_WOUNDING_RAM_WOUND_Pos             16UL
#define CPUSS_WOUNDING_RAM_WOUND_Msk             0x00070000UL

/* FLASH control register */
#define CPUSS_FLASH_CTL                          (*(volatile uint32_t *)0x40100030UL)
#define CPUSS_FLASH_CTL_FLASH_INVALIDATE_Pos     8UL
#define CPUSS_FLASH_CTL_FLASH_INVALIDATE_Msk     0x00000100UL
#define CPUSS_FLASH_CTL_PREF_EN_Pos              4UL
#define CPUSS_FLASH_CTL_PREF_EN_Msk              0x00000010UL
#define CPUSS_FLASH_CTL_FLASH_WS_Pos             0UL
#define CPUSS_FLASH_CTL_FLASH_WS_Msk             0x00000003UL

/* ROM control register */
#define CPUSS_ROM_CTL                            (*(volatile uint32_t *)0x40100034UL)
#define CPUSS_ROM_CTL_ROM_WS_Pos                 0UL
#define CPUSS_ROM_CTL_ROM_WS_Msk                 0x00000001UL

/* Flash/NVL geometry information */
#define SPCIF_GEOMETRY                           (*(volatile uint32_t *)0x40110000UL)
#define SPCIF_GEOMETRY_DE_CPD_LP_Pos             31UL
#define SPCIF_GEOMETRY_DE_CPD_LP_Msk             0x80000000UL
#define SPCIF_GEOMETRY_FLASH_ROW_Pos             22UL
#define SPCIF_GEOMETRY_FLASH_ROW_Msk             0x00C00000UL
#define SPCIF_GEOMETRY_NUM_FLASH_Pos             20UL
#define SPCIF_GEOMETRY_NUM_FLASH_Msk             0x00300000UL
#define SPCIF_GEOMETRY_SFLASH_Pos                16UL
#define SPCIF_GEOMETRY_SFLASH_Msk                0x000F0000UL
#define SPCIF_GEOMETRY_FLASH_Pos                 0UL
#define SPCIF_GEOMETRY_FLASH_Msk                 0x0000FFFFUL

/* SPCIF interrupt request register */
#define SPCIF_INTR                               (*(volatile uint32_t *)0x401107F0UL)
#define SPCIF_INTR_TIMER_Pos                     0UL
#define SPCIF_INTR_TIMER_Msk                     0x00000001UL

/* SPCIF interrupt set request register */
#define SPCIF_INTR_SET                           (*(volatile uint32_t *)0x401107F4UL)
#define SPCIF_INTR_SET_TIMER_Pos                 0UL
#define SPCIF_INTR_SET_TIMER_Msk                 0x00000001UL

/* SPCIF interrupt mask register */
#define SPCIF_INTR_MASK                          (*(volatile uint32_t *)0x401107F8UL)
#define SPCIF_INTR_MASK_TIMER_Pos                0UL
#define SPCIF_INTR_MASK_TIMER_Msk                0x00000001UL

/* SPCIF interrupt masked request register */
#define SPCIF_INTR_MASKED                        (*(volatile uint32_t *)0x401107FCUL)
#define SPCIF_INTR_MASKED_TIMER_Pos              0UL
#define SPCIF_INTR_MASKED_TIMER_Msk              0x00000001UL

#endif // _PSOC4000_REGISTERS_H_
// ------------------------------------------------------------------------- END
