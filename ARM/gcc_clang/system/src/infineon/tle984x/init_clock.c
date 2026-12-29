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
 * @brief Mikroe clock initialization API for the Infineon MOTIX TLE984x devices.
 *
 * System library group: tle984x
 *
 * fOSC (5 MHz internal or 4-6 MHz crystal) -> /P -> xN (VCO 75-160 MHz) -> /K2 -> fSYS (CPU)
 *
 * WDT1: the window watchdog of the PMU runs out of reset in user mode and can not be
 * disabled. It must be triggered within its long open window (>= 65 ms) after the reset,
 * later in the second half of each period. As the vendor library does, SystemInit()
 * selects the longest period (1008 ms) and starts a 1 ms SysTick, whose handler triggers
 * WDT1 every 700 ms. SysTick_Handler below is weak: an application with its own handler
 * (or one that keeps interrupts masked for longer) has to trigger WDT1 itself:
 * write 0x3F to SCUPM->WDT1_TRIG.
 *
 * The clock switching order follows the Infineon TLE984x user manual
 * and the SDK of the Infineon device family pack (BSD-3-Clause).
 */

#include <stdint.h>
#include "core_header.h"
#include "mcu.h"

#define HZ                          ((uint32_t)(FOSC_KHZ_VALUE) * 1000UL)

#define PASSWD_OPEN                 0x98U
#define PASSWD_CLOSE                0xA8U

#define WDT1_TRIG_1008MS            0x3FU
#define WDT1_SERVICE_MS             700UL

/* Analog clocks: MI_CLK = fSYS / (APCLK1FAC + 1) <= 25 MHz, TFILT_CLK = fSYS / (APCLK2FAC + 1) <= 2 MHz */
#define APCLK1FAC                   (((HZ + 24999999UL) / 25000000UL) - 1UL)
#define APCLK2FAC                   (((HZ + 1999999UL) / 2000000UL) - 1UL)

#if ((VALUE_SCU_OSC_CON) & 0x3)
    #define USE_XTAL                1
#else
    #define USE_XTAL                0
#endif

static void scu_write(volatile uint32_t *address, uint32_t value)
{
    SCU->PASSWD.reg = PASSWD_OPEN;
    *address = value;
    SCU->PASSWD.reg = PASSWD_CLOSE;
}

static void clock_init(void)
{
    SCU->NMICON.reg &= ~SCU_NMICON_NMIPLL_Msk;

    /* XTAL1/XTAL2 pins, run from LP_CLK while the PLL is changed */
    scu_write(&SCU->MODPISEL1.reg, (SCU->MODPISEL1.reg & ~SCU_MODPISEL1_XTAL12EN_Msk) | (USE_XTAL ? SCU_MODPISEL1_XTAL12EN_Msk : 0UL));
    scu_write(&SCU->SYSCON0.reg, 2UL << SCU_SYSCON0_SYSCLKSEL_Pos);

#if USE_XTAL
    /* Crystal oscillator on, wait until its watchdog sees the frequency, then select it */
    scu_write(&SCU->OSC_CON.reg, 0UL);
    scu_write(&SCU->OSC_CON.reg, SCU_OSC_CON_OSCWDTRST_Msk);
    while (SCU->OSC_CON.reg & SCU_OSC_CON_OSC2L_Msk)
    {
    }
    scu_write(&SCU->OSC_CON.reg, 1UL << SCU_OSC_CON_OSCSS_Pos);
#else
    scu_write(&SCU->OSC_CON.reg, SCU_OSC_CON_XPD_Msk);
#endif

    scu_write(&SCU->PLL_CON.reg, (VALUE_SCU_PLL_CON) & SCU_PLL_CON_NDIV_Msk);
    scu_write(&SCU->CMCON1.reg, (VALUE_SCU_CMCON1) & (SCU_CMCON1_PDIV_Msk | SCU_CMCON1_K2DIV_Msk));

    /* Restart the lock detection, leave bypass and connect the oscillator */
    SCU->PLL_CON.reg |= SCU_PLL_CON_RESLD_Msk;
    SCU->PLL_CON.reg = (SCU->PLL_CON.reg & ~SCU_PLL_CON_VCOBYP_Msk) | SCU_PLL_CON_UNPROT_VCOBYP_Msk;
    SCU->PLL_CON.reg = (SCU->PLL_CON.reg & ~SCU_PLL_CON_OSCDISC_Msk) | SCU_PLL_CON_UNPROT_OSCDISC_Msk;
    while (!(SCU->PLL_CON.reg & SCU_PLL_CON_LOCK_Msk))
    {
    }

    scu_write(&SCU->SYSCON0.reg, 0UL);      /* fSYS = fPLL */
    SCU->NMISRCLR.reg = SCU_NMISRCLR_FNMIPLLC_Msk;

    SCU->APCLK.reg = (APCLK1FAC << SCU_APCLK_APCLK1FAC_Pos) | (APCLK2FAC << SCU_APCLK_APCLK2FAC_Pos);
    scu_write(&SCU->APCLK_CTRL.reg, SCU->APCLK_CTRL.reg | SCU_APCLK_CTRL_APCLK_SET_Msk);
    __NOP();
    scu_write(&SCU->APCLK_CTRL.reg, SCU->APCLK_CTRL.reg & ~SCU_APCLK_CTRL_APCLK_SET_Msk);
}

static volatile uint32_t wdt1_ms;

/**
 * @brief 1 ms SysTick: triggers WDT1 in its open window.
 */
__attribute__((weak)) void SysTick_Handler(void)
{
    if (++wdt1_ms >= WDT1_SERVICE_MS)
    {
        wdt1_ms = 0UL;
        SCUPM->WDT1_TRIG.reg = WDT1_TRIG_1008MS;
    }
}

/**
 * @brief System clock and watchdog initialization, called by the startup code.
 */
void SystemInit(void)
{
    /* First trigger, in the long open window */
    SCUPM->WDT1_TRIG.reg = WDT1_TRIG_1008MS;
    wdt1_ms = 0UL;

    clock_init();

    SysTick->LOAD = (HZ / 1000UL) - 1UL;
    SysTick->VAL = 0UL;
    SysTick->CTRL = SysTick_CTRL_CLKSOURCE_Msk | SysTick_CTRL_TICKINT_Msk | SysTick_CTRL_ENABLE_Msk;
}

// ------------------------------------------------------------------------- END
