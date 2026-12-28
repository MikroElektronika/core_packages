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
 * @brief Clock initialization of PIC32CK SG/GC and PIC32CM SG00/GC00.
 */

#include "mcu.h"
#include "core_header.h"

/*
 * Default configuration (internal oscillators only):
 *   DFLL48M (48 MHz, open loop) / REFDIV 4 = 12 MHz -> PLL0 x FBDIV -> / POSTDIV0 -> GCLK0 -> CPU
 *   PIC32CK SG/GC:     12 MHz x 100 = 1200 MHz / 10 = 120 MHz
 *   PIC32CM SG00/GC00: 12 MHz x 96  = 1152 MHz / 16 = 72 MHz, APB2 (at most 53 MHz) at 36 MHz
 * PLL0 needs the additional voltage regulator (SUPC_VREGCTRL.AVREGEN).
 */

uint32_t SystemCoreClock = FOSC_KHZ_VALUE * 1000UL;

void SystemInit(void);
void SystemCoreClockUpdate(void);

/* PLL0 outputs are the generator sources 6 and up, GCLK1 is source 2. */
#define _SRC_GCLKGEN1    (2UL)
#define _SRC_DFLL48M     (5UL)
#define _SRC_PLL0_FIRST  (6UL)
#define _GEN_SRC(value)  (((value) & GCLK_GENCTRL_SRC_Msk) >> GCLK_GENCTRL_SRC_Pos)

#define _FCR_CFG_Msk     (FCR_CTRLA_FWS_Msk | FCR_CTRLA_ADRWS_Msk | FCR_CTRLA_AUTOWS_Msk)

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
 * \brief Write generators 1 to 3 that do (late = 1) or do not (late = 0) depend on PLL0 or GCLK1.
 */
static void _gclk_init(uint32_t late)
{
    static const uint32_t value[3] = { VALUE_GENCTRL1, VALUE_GENCTRL2, VALUE_GENCTRL3 };
    uint32_t n;
    uint32_t src;

    for (n = 0; n < 3U; n++) {
        src = _GEN_SRC(value[n]);
        if (late == (uint32_t)((src >= _SRC_PLL0_FIRST) || (src == _SRC_GCLKGEN1))) {
            _gclk_write(n + 1U, value[n]);
        }
    }
}

/**
 * \brief Write a main clock divider and wait until it is applied.
 */
static void _mclk_write(volatile uint32_t *reg, uint32_t value)
{
    *reg = value;
    while (!(MCLK_REGS->MCLK_INTFLAG & MCLK_INTFLAG_CKRDY_Msk)) {
        /* Wait until the main clock is ready */
    }
}

/**
 * \brief Flash wait states. Raised before the clock goes up, exact value afterwards.
 */
static void _fcr_init(uint32_t raise_only)
{
    uint32_t now = FCR_REGS->FCR_CTRLA;
    uint32_t value = VALUE_FCR_CTRLA & _FCR_CFG_Msk;

    if (raise_only) {
        if ((now & FCR_CTRLA_FWS_Msk) > (value & FCR_CTRLA_FWS_Msk)) {
            value = (value & ~FCR_CTRLA_FWS_Msk) | (now & FCR_CTRLA_FWS_Msk);
        }
        value |= now & (FCR_CTRLA_ADRWS_Msk | FCR_CTRLA_AUTOWS_Msk);
    }
    FCR_REGS->FCR_CTRLA = (now & ~_FCR_CFG_Msk) | value;
}

/**
 * \brief Start the enabled crystal oscillators and wait until they are stable.
 */
static void _xosc_init(void)
{
    if (VALUE_XOSCCTRLA & OSCCTRL_XOSCCTRLA_ENABLE_Msk) {
        OSCCTRL_REGS->OSCCTRL_XOSCCTRLA = VALUE_XOSCCTRLA;
        while (!(OSCCTRL_REGS->OSCCTRL_STATUS & OSCCTRL_STATUS_XOSCRDY_Msk)) {
            /* Wait until XOSC is stable */
        }
    }
    if (VALUE_XOSC32K & OSC32KCTRL_XOSC32K_ENABLE_Msk) {
        /* ONDEMAND is cleared, so the ready flag is set without a consumer. */
        OSC32KCTRL_REGS->OSC32KCTRL_XOSC32K = VALUE_XOSC32K & ~OSC32KCTRL_XOSC32K_ONDEMAND_Msk;
        while (!(OSC32KCTRL_REGS->OSC32KCTRL_STATUS & OSC32KCTRL_STATUS_XOSC32KRDY_Msk)) {
            /* Wait until XOSC32K is stable */
        }
    }
}

/**
 * \brief Start PLL0. The CPU must not run from it.
 */
static void _pll_init(void)
{
    if (!(VALUE_PLL0CTRL & OSCCTRL_PLL0CTRL_ENABLE_Msk)) {
        return;
    }

    /* Analog supply of the PLL. */
    SUPC_REGS->SUPC_VREGCTRL |= SUPC_VREGCTRL_AVREGEN_Msk;
    while (!(SUPC_REGS->SUPC_STATUS & SUPC_STATUS_ADDVREGRDY_Msk)) {
        /* Wait until the additional regulator is ready */
    }

    OSCCTRL_REGS->OSCCTRL_PLL0CTRL = 0;

    if (0UL == (VALUE_PLL0CTRL & OSCCTRL_PLL0CTRL_REFSEL_Msk)) {
        GCLK_REGS->GCLK_PCHCTRL[OSCCTRL_GCLK_ID_PLL] = VALUE_PCHCTRL_PLL0 | GCLK_PCHCTRL_CHEN_Msk;
        while (!(GCLK_REGS->GCLK_PCHCTRL[OSCCTRL_GCLK_ID_PLL] & GCLK_PCHCTRL_CHEN_Msk)) {
            /* Wait until the reference channel is enabled */
        }
    }

    OSCCTRL_REGS->OSCCTRL_PLL0REFDIV = VALUE_PLL0REFDIV;
    OSCCTRL_REGS->OSCCTRL_PLL0FBDIV = VALUE_PLL0FBDIV;
    OSCCTRL_REGS->OSCCTRL_PLL0POSTDIVA = VALUE_PLL0POSTDIVA;
    OSCCTRL_REGS->OSCCTRL_INTFLAG = OSCCTRL_INTFLAG_PLL0LOCKR_Msk;
    OSCCTRL_REGS->OSCCTRL_PLL0CTRL = VALUE_PLL0CTRL;
    while (!(OSCCTRL_REGS->OSCCTRL_INTFLAG & OSCCTRL_INTFLAG_PLL0LOCKR_Msk)) {
        /* Wait until PLL0 is locked */
    }
    OSCCTRL_REGS->OSCCTRL_INTFLAG = OSCCTRL_INTFLAG_PLL0LOCKR_Msk;
}

/**
 * \brief Set up the system: wait states, oscillators, PLL0, dividers, main clock.
 */
void SystemInit(void)
{
    _fcr_init(1);

    /* The boot ROM can leave the CPU on PLL0 (boot configuration): go back to the DFLL48M first. */
    if (_SRC_DFLL48M != _GEN_SRC(GCLK_REGS->GCLK_GENCTRL[0])) {
        OSCCTRL_REGS->OSCCTRL_DFLLCTRLA |= OSCCTRL_DFLLCTRLA_ENABLE_Msk;
        while (OSCCTRL_REGS->OSCCTRL_SYNCBUSY & OSCCTRL_SYNCBUSY_DFLLENABLE_Msk) {
            /* Wait for synchronization */
        }
        _gclk_write(0, GCLK_GENCTRL_SRC(_SRC_DFLL48M) | GCLK_GENCTRL_GENEN_Msk | GCLK_GENCTRL_DIV(1U));
    }

    _xosc_init();
    _gclk_init(0);
    _pll_init();
    _gclk_init(1);

#ifdef VALUE_CLKDIV0
    /* Slow buses first, the CPU last. */
    _mclk_write(&MCLK_REGS->MCLK_CLKDIV[2], VALUE_CLKDIV2);
    _mclk_write(&MCLK_REGS->MCLK_CLKDIV[1], VALUE_CLKDIV1);
    _mclk_write(&MCLK_REGS->MCLK_CLKDIV[0], VALUE_CLKDIV0);
#else
    _mclk_write(&MCLK_REGS->MCLK_CLKDIV, VALUE_CLKDIV);
#endif

    _gclk_write(0, VALUE_GENCTRL0 | GCLK_GENCTRL_GENEN_Msk);
    _fcr_init(0);

    SystemCoreClockUpdate();
}

/**
 * \brief Update SystemCoreClock with the configured core clock.
 */
void SystemCoreClockUpdate(void)
{
    SystemCoreClock = FOSC_KHZ_VALUE * 1000UL;
}
