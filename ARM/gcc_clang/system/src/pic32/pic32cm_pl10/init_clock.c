/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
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
 * @brief Clock initialization of PIC32CM PL10.
 */

#include "mcu.h"
#include "core_header.h"

/*
 * Default configuration: OSCHF at 24 MHz -> GCLK0 -> CPU (24 MHz, the maximum at every supply voltage).
 * The boot ROM hands over with OSCHF at 4 MHz. The flash needs no wait state setting.
 */

uint32_t SystemCoreClock = FOSC_KHZ_VALUE * 1000UL;

void SystemInit(void);
void SystemCoreClockUpdate(void);

/**
 * \brief Write a generic clock generator and wait for synchronization.
 */
static void _gclk_write(uint32_t gen, uint32_t value)
{
    GCLK_REGS->GCLK_GENCTRL[gen] = value;
    while (GCLK_REGS->GCLK_SYNCBUSY & (GCLK_SYNCBUSY_GENCTRL0_Msk << gen)) {
        /* Wait for synchronization */
    }
}

/**
 * \brief Set up the system: divider, oscillators, generators, main clock.
 */
void SystemInit(void)
{
    /* The divider goes first, so the CPU clock never exceeds its final value. */
    MCLK_REGS->MCLK_CPUDIV = (uint8_t)VALUE_CPUDIV;
    while (!(MCLK_REGS->MCLK_INTFLAG & MCLK_INTFLAG_CKRDY_Msk)) {
        /* Wait until the main clock is ready */
    }

    if (VALUE_XOSC32KCTRL & OSC32KCTRL_XOSC32KCTRL_ENABLE_Msk) {
        OSC32KCTRL_REGS->OSC32KCTRL_XOSC32KCTRL = VALUE_XOSC32KCTRL & ~OSC32KCTRL_XOSC32KCTRL_ONDEMAND_Msk;
        while (!(OSC32KCTRL_REGS->OSC32KCTRL_STATUS & OSC32KCTRL_STATUS_XOSC32KRDY_Msk)) {
            /* Wait until XOSC32K is stable */
        }
    }

    OSCCTRL_REGS->OSCCTRL_OSCHFCTRL = VALUE_OSCHFCTRL & ~OSCCTRL_OSCHFCTRL_ONDEMAND_Msk;
    while (!(OSCCTRL_REGS->OSCCTRL_STATUS & OSCCTRL_STATUS_OSCHFRDY_Msk)) {
        /* Wait until OSCHF runs at the new frequency */
    }

    /* Generator 1 first: it can be the source of the others. */
    _gclk_write(1, VALUE_GENCTRL1);
    _gclk_write(2, VALUE_GENCTRL2);
    _gclk_write(3, VALUE_GENCTRL3);
    _gclk_write(0, VALUE_GENCTRL0 | GCLK_GENCTRL_GENEN_Msk);

    /* The oscillator may stop when nothing uses it, if configured so. */
    OSCCTRL_REGS->OSCCTRL_OSCHFCTRL = VALUE_OSCHFCTRL;

    SystemCoreClockUpdate();
}

/**
 * \brief Update SystemCoreClock with the configured core clock.
 */
void SystemCoreClockUpdate(void)
{
    SystemCoreClock = FOSC_KHZ_VALUE * 1000UL;
}
