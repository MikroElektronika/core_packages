/****************************************************************************
**
** Copyright (C) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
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
 * @file  init_clock.c
 * @brief Mikroe clock initialization API.
 */
#include <stdint.h>
#include "core_header.h"

/*
 * HC32F115/HC32F120/HC32M120 clock initialization (generated for MikroE implementation, gen_hdsc).
 *
 * SYSCLK = HRC (48 MHz / 2^HRCFREQS, 48 MHz group set by the ICG0 word at 0xC0 of the startup) or XTAL
 * (4-20 MHz crystal or external clock)  (CMU_CKSWR.CKSW), HCLK = SYSCLK / 2^SCKDIV (max 48 MHz).
 * Flash: 1 wait state when HCLK > 24 MHz (EFM_FRMC.FLWT).
 * Default: HRC 48 MHz: HCLK = 48 MHz.
 *
 * Sequence (as the HDSC DDL clk driver): unlock the CMU (PWC_FPRC) and the EFM (EFM_FAPRT), slow flash
 * setting, HRC frequency, XTAL when used, divider, clock switch, flash setting for the HCLK, lock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define PWC_FPRC               (*(volatile uint16_t *)0x40014020UL)
#define EFM_FAPRT              (*(volatile uint32_t *)0x40000800UL)
#define EFM_FRMC               (*(volatile uint32_t *)0x40000808UL)
#define EFM_HRCCFGR            (*(volatile uint8_t *)0x40000A82UL)
#define CMU_SCKDIVR            (*(volatile uint8_t *)0x40014408UL)
#define CMU_CKSWR              (*(volatile uint8_t *)0x4001440CUL)
#define CMU_XTALCR             (*(volatile uint8_t *)0x40014410UL)
#define CMU_XTALCFGR           (*(volatile uint8_t *)0x40014414UL)
#define CMU_HRCCR              (*(volatile uint8_t *)0x40014418UL)
#define CMU_OSCSTBSR           (*(volatile uint8_t *)0x40014420UL)

#define HRCSTBF                (1U << 0)
#define XTALSTBF               (1U << 3)
#define FLWT                   (1UL << 0)
#define SRC_XTAL               (1U)

/* Settings */
#define CFG_CKSW               (VALUE_CMU_CKSWR & 0x3UL)
#define CFG_XTAL_ON            ((CFG_CKSW == SRC_XTAL) || ((VALUE_CMU_XTALCR & 0x1UL) == 0UL))
/* Flash: 1 wait state when HCLK > 24 MHz */
#define CFG_FLWT               ((FOSC_KHZ_VALUE > 24000UL) ? FLWT : 0UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    PWC_FPRC |= 0xA501U;
    EFM_FAPRT = 0x0123UL;
    EFM_FAPRT = 0x3210UL;
    EFM_FRMC |= FLWT;

    /* HRC frequency (HRCFREQS[2:0]; HRCFREQS[3] comes from ICG0) */
    EFM_HRCCFGR = (uint8_t)((EFM_HRCCFGR & 0x8U) | (VALUE_EFM_HRCCFGR & 0x7UL));
    CMU_HRCCR = 0U;
    while ((CMU_OSCSTBSR & HRCSTBF) == 0U) {
    }
    CMU_CKSWR = 0U;

    if (CFG_XTAL_ON) {
        CMU_XTALCFGR = (uint8_t)(VALUE_CMU_XTALCFGR & 0xF0UL);
        CMU_XTALCR = 0U;
        while ((CMU_OSCSTBSR & XTALSTBF) == 0U) {
        }
    }

    CMU_SCKDIVR = (uint8_t)(VALUE_CMU_SCKDIVR & 0x7UL);
    CMU_CKSWR = (uint8_t)CFG_CKSW;
    EFM_FRMC = (EFM_FRMC & ~FLWT) | CFG_FLWT;

    EFM_FAPRT = 0UL;
    PWC_FPRC = (uint16_t)(0xA500U | (PWC_FPRC & 0xFEU));

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
