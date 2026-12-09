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
 * APM32F003 clock initialization (generated for MikroE implementation, gen_geehy).
 *
 * Master clock = HIRC (48 MHz internal RC) / HIRCDIV (1, 2, 4, 8), HXT (external crystal 1-24 MHz) or
 *                LIRC (128 kHz) (RCM_MCC)
 * HCLK (core clock) = master clock / CPUDIV (1..128).
 * Flash: one wait state above 24 MHz (FMC_CTRL1.LATENCY), prefetch buffer on.
 * Default: HIRC 48 MHz: HCLK = 48 MHz.
 *
 * Sequence (as the Geehy system_apm32f00x.c): reset the clock registers, set the flash latency and the
 * dividers; for HXT / LIRC write the master clock switch, wait for the switch flag and start it
 * (stay on HIRC if the switch does not complete).
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define RCM_ICC                (*(volatile uint32_t *)0x40010000UL)
#define RCM_ECC                (*(volatile uint32_t *)0x40010004UL)
#define RCM_MCS                (*(volatile uint32_t *)0x4001000CUL)
#define RCM_MCC                (*(volatile uint32_t *)0x40010010UL)
#define RCM_CSC                (*(volatile uint32_t *)0x40010014UL)
#define RCM_CLKDIV             (*(volatile uint32_t *)0x40010018UL)
#define RCM_CSS                (*(volatile uint32_t *)0x40010020UL)
#define FMC_CTRL1              (*(volatile uint32_t *)0x40011000UL)

#define ICC_HIRCEN             (1UL << 0)
#define ICC_LIRCEN             (1UL << 3)
#define CSC_CSBF               (1UL << 0)
#define CSC_CSEN               (1UL << 1)
#define CSC_CSIE               (1UL << 2)
#define CSC_CSIF               (1UL << 3)
#define FMC_LATENCY_Msk        (0x7UL)
#define FMC_PBEN               (1UL << 4)
#define MCC_HIRC               (0xE1UL)

/* Settings */
#define CFG_MCC                (VALUE_RCM_MCC & 0xFFUL)
#define CFG_CLKDIV             (VALUE_RCM_CLKDIV & 0x3FUL)
/* Flash: 1 wait state above 24 MHz */
#define CFG_LATENCY            ((FOSC_KHZ_VALUE > 24000UL) ? 1UL : 0UL)

#define SWITCH_TIMEOUT         (0xFFFFUL)
#define HIRC_VALUE             (48000000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    uint32_t timeout = SWITCH_TIMEOUT;

    /* Reset the clock configuration (HIRC master clock), as system_apm32f00x.c. */
    RCM_ICC = ICC_HIRCEN;
    RCM_ECC = 0UL;
    RCM_MCC = MCC_HIRC;
    RCM_CSC = 0UL;
    RCM_CLKDIV = 0x18UL;
    RCM_CSS = 0UL;

    /* Flash latency and prefetch buffer, then the dividers. */
    FMC_CTRL1 = (FMC_CTRL1 & ~FMC_LATENCY_Msk) | FMC_PBEN | CFG_LATENCY;
    RCM_CLKDIV = CFG_CLKDIV;

    if (CFG_MCC != MCC_HIRC) {
        if (CFG_MCC == 0xD2UL) {
            RCM_ICC |= ICC_LIRCEN;
        }
        RCM_CSC &= ~CSC_CSIE;
        RCM_MCC = CFG_MCC;
        while (((RCM_CSC & CSC_CSIF) == 0UL) && (timeout != 0UL)) {
            timeout--;
        }
        if ((RCM_CSC & CSC_CSIF) != 0UL) {
            RCM_CSC |= CSC_CSEN;
        } else {
            RCM_CSC &= ~CSC_CSBF;
            SystemCoreClock = HIRC_VALUE >> (CFG_CLKDIV & 0x7UL);
            return;   /* switch did not complete: stay on HIRC */
        }
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
