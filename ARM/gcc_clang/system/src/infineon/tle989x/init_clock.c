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
 * @brief Mikroe clock initialization API for the Infineon MOTIX TLE988x/TLE989x devices.
 *
 * System library group: tle989x
 *
 * HP40_CLK (40 MHz, internal) ----------------------------------+
 * XTAL_CLK (4-16 MHz crystal) ----------------------------------+-> SYS0_CLK -> /PRECPU -> CPU_CLK
 * HP40_CLK / 8 or XTAL_CLK -> /P -> PLL0 xN (48-160 MHz) -> /K2 +
 * HP40_CLK / 8 -> PLL1 (80 MHz) -> SYS1_CLK (CAN and UART kernel clock)
 *
 * MI_CLK (bridge driver, CAN transceiver: 20 MHz) and TFILT_CLK (4 MHz) are derived from SYS0_CLK.
 *
 * FS_WDT: the fail-safe window watchdog runs out of reset in user mode (not with a debugger).
 * It must be triggered within its long open window (180 ms after the reset), later in the second
 * half of each period. As the vendor library does, SystemInit() selects the longest period
 * (1008 ms) and starts a 1 ms SysTick, whose handler triggers the watchdog every 700 ms and
 * releases the safe shutdown after the first one. SysTick_Handler below is weak: an application
 * with its own handler has to toggle PMU->WD_TRIG.TRIG itself.
 *
 * The sequences follow the Infineon TLE989x/TLE988x user manual (figures 42, 52, 56, 57) and the
 * SDK of the Infineon device family pack 1.2.0 (BSD-3-Clause).
 */

#include <stdint.h>
#include "core_header.h"
#include "mcu.h"

#define SELSYS_XTAL                 1UL
#define SELSYS_PLL0                 2UL
#define SELSYS_PLL1                 3UL

#define CFG_SELSYS0                 ((VALUE_SCU_CLKSEL) & 0x3UL)
#define CFG_PRECPU                  ((VALUE_SCU_CLKCON) & 0x7UL)
#define CFG_INSEL                   (((VALUE_PLL_CON0) >> 20) & 0x3UL)
#define USE_PLL0                    (CFG_SELSYS0 == SELSYS_PLL0)
#define USE_XTAL                    ((CFG_SELSYS0 == SELSYS_XTAL) || (USE_PLL0 && (CFG_INSEL == 1UL)))

/* PLL1: 40 MHz / 8 / 5 x 80 = 80 MHz (reset value of the vendor configuration) */
#define PLL1_CON                    0x00200550UL
#define PLL_CON_PLLEN               (1UL << 31)
#define PLL_CON_CFG_MASK            0x00373FFFUL

#if (CFG_PRECPU < 5)
    #define CPU_DIV                 (CFG_PRECPU + 1UL)
#elif (CFG_PRECPU == 5)
    #define CPU_DIV                 8UL
#elif (CFG_PRECPU == 6)
    #define CPU_DIV                 16UL
#else
    #define CPU_DIV                 20UL
#endif
#define CPU_HZ                      ((uint32_t)(FOSC_KHZ_VALUE) * 1000UL)
#define SYS0_HZ                     (CPU_HZ * CPU_DIV)

#define PREMI                       (((SYS0_HZ + 19999999UL) / 20000000UL) - 1UL)
#define PREFILT                     (((SYS0_HZ + 3999999UL) / 4000000UL) - 1UL)

#define WD_SERVICE_MS               700UL

extern const uint32_t __Vectors[];

static volatile uint32_t wd_ms;
static volatile uint32_t wd_state;      /* 0: not running, 1: first normal window, 2: running */

/**
 * @brief 1 ms SysTick: triggers the fail-safe watchdog in its open window.
 */
__attribute__((weak)) void SysTick_Handler(void)
{
    if ((wd_state != 0UL) && (++wd_ms >= WD_SERVICE_MS))
    {
        wd_ms = 0UL;
        PMU->WD_TRIG.bit.TRIG ^= 1U;
        if (wd_state == 1UL)
        {
            /* Set by the self-test, can be cleared after the first service in a normal window */
            PMU->FS_STS_CLR.bit.WD_FAIL_STS_CLR = 1U;
            PMU->FS_SSD_CLR.reg = 0x3UL;    /* SSD_STS, FO_STS */
            wd_state = 2UL;
        }
    }
}

static void watchdog_init(void)
{
    /* The passed self-test of the user mode start-up sets WD_FAIL_STS */
    if (PMU->FS_STS.bit.WD_FAIL_STS == 1U)
    {
        PMU->WD_CTRL.bit.WDP = 63U;         /* 63 x 16 ms */
        PMU->WD_CTRL.bit.SOW = 0U;
        PMU->WD_TRIG.bit.TRIG ^= 1U;
        wd_ms = 0UL;
        wd_state = 1UL;
    }
}

static void clock_init(void)
{
    /* Run from HP40_CLK with the PLLs and the crystal oscillator off */
    SCU->CLKSEL.reg = 0UL;
    PLL->CON0.bit.PLLEN = 0U;
    PLL->CON1.bit.PLLEN = 0U;
    SCU->XTALCON.reg = 0x33UL;

#if USE_XTAL
    SCU->NMICON.bit.NMIXTALEN = 0U;
    GPIO->P2_INDIS.reg |= 0x3UL;            /* P2.0/P2.1 digital inputs off */
    SCU->XTALCON.reg = 0x2UL;               /* XPD = 0, hysteresis on */
    SCU->XTALCON.reg = 0x11000002UL;        /* oscillator watchdog on and restarted */
    while (SCU->XTALSTAT.bit.XTALFAIL == 1U)
    {
    }
    SCU->XTALSTATC.reg = 1UL;
    SCU->NMISRC.reg = SCU_NMISRC_NMIXTALCLR_Msk;
#endif

#if USE_PLL0
    SCU->NMICON.bit.NMIPLL0EN = 0U;
    PLL->CON0.reg = (VALUE_PLL_CON0) & PLL_CON_CFG_MASK;
    PLL->CON0.reg = ((VALUE_PLL_CON0) & PLL_CON_CFG_MASK) | PLL_CON_PLLEN;
    while (PLL->STAT.bit.LCK0 == 0U)
    {
    }
    PLL->STATC.reg = PLL_STATC_PLL0_LOL_STSCLR_Msk;
    SCU->NMISRC.reg = SCU_NMISRC_NMIPLL0CLR_Msk;
#endif

    SCU->NMICON.bit.NMIPLL1EN = 0U;
    PLL->CON1.reg = PLL1_CON;
    PLL->CON1.reg = PLL1_CON | PLL_CON_PLLEN;
    while (PLL->STAT.bit.LCK1 == 0U)
    {
    }
    PLL->STATC.reg = PLL_STATC_PLL1_LOL_STSCLR_Msk;
    SCU->NMISRC.reg = SCU_NMISRC_NMIPLL1CLR_Msk;

    /* PRECAN and PREUART can only be written with their clocks off */
    SCU->CLKEN.reg = 0UL;
    SCU->CLKCON.reg = (PREMI << 9) | (PREFILT << 4) | CFG_PRECPU;
    SCU->CLKSEL.reg = (SELSYS_PLL1 << 2) | CFG_SELSYS0;
    SCU->CLKEN.reg = 0x3UL;
}

/**
 * @brief System clock and watchdog initialization, called by the startup code.
 */
void SystemInit(void)
{
    SCB->VTOR = (uint32_t)__Vectors;

    watchdog_init();
    clock_init();

    SysTick->LOAD = (CPU_HZ / 1000UL) - 1UL;
    SysTick->VAL = 0UL;
    SysTick->CTRL = SysTick_CTRL_CLKSOURCE_Msk | SysTick_CTRL_TICKINT_Msk | SysTick_CTRL_ENABLE_Msk;
}

// ------------------------------------------------------------------------- END
