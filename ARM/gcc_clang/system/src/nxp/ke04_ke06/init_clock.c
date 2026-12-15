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
 * NXP Kinetis KE04 / KE06 (MKE04Z8 - MKE04Z128, MKE06Z64 / MKE06Z128) clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: NXP MKE04Z4 / MKE04Z1284 / MKE06Z4 DFP 14.0.0 fsl_clock.c (ICS FEI), system_MKE0xZ4.c (watchdog).
 * ICS in FEI: ICSOUTCLK = internal reference (37.5 kHz, factory trimmed) x 1280 (FLL) / BDIV, or the internal
 * reference itself (FBI). Sequence: watchdog off (SDK system file), bus divider before the speed-up,
 * ICS source and divider.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

#define WDOG_CS1               (*(volatile uint8_t *)0x40052000UL)
#define WDOG_CS2               (*(volatile uint8_t *)0x40052001UL)
#define WDOG_CNT               (*(volatile uint16_t *)0x40052002UL)
#define WDOG_TOVAL             (*(volatile uint16_t *)0x40052004UL)
#define ICS_C1                 (*(volatile uint8_t *)0x40064000UL)
#define ICS_C2                 (*(volatile uint8_t *)0x40064001UL)
#define ICS_S                  (*(volatile uint8_t *)0x40064004UL)
#define SIM_CLKDIV             (*(volatile uint32_t *)0x40048024UL)

#define WDOG_CS1_EN            (0x80U)
#define WDOG_CS1_UPDATE        (0x20U)
#define WDOG_UPDATE_KEY1       (0x20C5U)
#define WDOG_UPDATE_KEY2       (0x28D9U)
#define ICS_C1_CLKS_Msk        (0xC0U)
#define ICS_C2_BDIV_Msk        (0xE0U)
#define ICS_S_CLKST_Msk        (0x0CU)
#define CLKST_TIMEOUT          (0x10000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

/* Called by the startup before .data / .bss are initialized: no RAM is written here. */
void SystemInit(void)
{
    uint32_t timeout = CLKST_TIMEOUT;

    /* watchdog off (unlock, timeout, disable; CS2 write ends the update) */
    WDOG_CNT = WDOG_UPDATE_KEY1;
    WDOG_CNT = WDOG_UPDATE_KEY2;
    WDOG_TOVAL = 0xFFFFU;
    WDOG_CS1 = (uint8_t)((WDOG_CS1 & (uint8_t)~WDOG_CS1_EN) | WDOG_CS1_UPDATE);
    WDOG_CS2 = WDOG_CS2;

    /* bus (and core / timer) dividers first: the bus clock stays in range during the change */
    SIM_CLKDIV = VALUE_SIM_CLKDIV;

    /* ICS output source (FLL or internal reference), FLL reference = internal reference */
    ICS_C1 = (uint8_t)VALUE_ICS_C1;
    while (((ICS_S & ICS_S_CLKST_Msk) != ((VALUE_ICS_C1 & ICS_C1_CLKS_Msk) >> 4)) && (timeout != 0UL)) {
        timeout--;
    }

    /* ICS output divider */
    ICS_C2 = (uint8_t)((ICS_C2 & (uint8_t)~ICS_C2_BDIV_Msk) | ((uint8_t)VALUE_ICS_C2 & ICS_C2_BDIV_Msk));
}
