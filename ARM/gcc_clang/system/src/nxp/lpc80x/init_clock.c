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
 * NXP LPC80x clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: MCUXpresso SDK LPC804 fsl_clock.c, fsl_romapi.h.
 * FRO oscillator set to 30 MHz through the ROM power API (set_fro_frequency), FRO = 15 MHz,
 * FRO_DIV = 7.5 MHz; main clock = FRO or FRO_DIV (MAINCLKSEL); system clock = main clock / SYSAHBCLKDIV,
 * at most 15 MHz. No flash wait-state setting is needed up to 15 MHz.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

#define SYSCON_MAINCLKSEL      (*(volatile uint32_t *)0x40048050UL)
#define SYSCON_MAINCLKUEN      (*(volatile uint32_t *)0x40048054UL)
#define SYSCON_SYSAHBCLKDIV    (*(volatile uint32_t *)0x40048058UL)

/* ROM driver table (fsl_romapi.h): power API table at offset 0xC, set_fro_frequency is its third entry */
#define ROM_DRIVER_BASE        (0x0F001FF8UL)
#define ROM_PWRD_API           (*(const uint32_t * const *)((*(const uint32_t * const *)ROM_DRIVER_BASE)[3]))
#define ROM_SET_FRO_FREQUENCY  ((void (*)(uint32_t))(((const uint32_t *)ROM_PWRD_API)[2]))

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _update(volatile uint32_t *uen)
{
    *uen = 0UL;
    *uen = 1UL;
}

void SystemInit(void)
{
    /* Run from the FRO while the FRO frequency is changed */
    SYSCON_MAINCLKSEL = 0UL;
    _update(&SYSCON_MAINCLKUEN);
    SYSCON_SYSAHBCLKDIV = 1UL;

    /* FRO oscillator 30 MHz (FRO = 15 MHz) */
    ROM_SET_FRO_FREQUENCY(30000UL);

    /* Divider and main clock switch */
    SYSCON_SYSAHBCLKDIV = VALUE_SYSCON_SYSAHBCLKDIV;
    SYSCON_MAINCLKSEL = VALUE_SYSCON_MAINCLKSEL & 0x3UL;
    _update(&SYSCON_MAINCLKUEN);
}
