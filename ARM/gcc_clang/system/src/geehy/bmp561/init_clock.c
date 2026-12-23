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
 * BMP clock initialization (generated for MikroE implementation, gen_geehy).
 *
 * HCLK (core clock) = HSICLK (4 MHz) / HSICLKDIV / SYSCLKDIV, PCLK = HCLK / APBCLKDIV.
 * Default: no division: HCLK = 4 MHz (as the Geehy system_bmp561.c).
 *
 * SYSCTRL writes are unlocked with 0x87E4 in SYSCTRL_KEY and locked again (KEYST) afterwards.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define SYSCTRL_KEY            (*(volatile uint32_t *)0x40010000UL)
#define SYSCTRL_SCCR           (*(volatile uint32_t *)0x40010004UL)
#define SYSCTRL_HSICLKCR       (*(volatile uint32_t *)0x4001003CUL)

#define KEY_UNLOCK             (0x87E4UL)
#define KEY_KEYST              (1UL << 16)
#define SCCR_DIV_Msk           ((0x7UL) | (0x3UL << 4))
#define HSICLKCR_DIV_Msk       (0x3UL << 3)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    SYSCTRL_KEY = KEY_UNLOCK;
    SYSCTRL_SCCR = (SYSCTRL_SCCR & ~SCCR_DIV_Msk) | (VALUE_SYSCTRL_SCCR & SCCR_DIV_Msk);
    SYSCTRL_HSICLKCR = (SYSCTRL_HSICLKCR & ~HSICLKCR_DIV_Msk) | (VALUE_SYSCTRL_HSICLKCR & HSICLKCR_DIV_Msk);
    SYSCTRL_KEY = KEY_KEYST;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
