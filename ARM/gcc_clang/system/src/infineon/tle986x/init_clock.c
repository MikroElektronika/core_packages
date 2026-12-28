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
 * @brief Mikroe clock initialization API for the Infineon MOTIX TLE986x devices.
 *
 * System library group: tle986x
 *
 * fOSC (5 MHz internal or 4-16 MHz crystal) -> xN (VCO 48-112 / 96-160 MHz) -> /K2 -> fSYS (CPU)
 *
 * WDT1: the window watchdog of the PMU runs out of reset in user mode and can not be
 * disabled. It must be triggered within its long open window (>= 65 ms) after the reset,
 * later in the second half of each period. As the vendor library does, SystemInit()
 * selects the longest period (1008 ms) and starts a 1 ms SysTick, whose handler triggers
 * WDT1 every 700 ms. SysTick_Handler below is weak: an application with its own handler
 * (or one that keeps interrupts masked for longer) has to trigger WDT1 itself:
 * write 0x3F to SCUPM->WDT1_TRIG.
 *
 * The clock switching order follows the Infineon TLE986x user manual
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

static void scu_write(volatile uint8_t *address, uint32_t value)
{
    SCU->PASSWD.reg = PASSWD_OPEN;
    *address = (uint8_t)value;
    SCU->PASSWD.reg = PASSWD_CLOSE;
}

static void set(volatile uint8_t *address, uint32_t mask)
{
    *address = (uint8_t)(*address | mask);
}

static void clear(volatile uint8_t *address, uint32_t mask)
{
    *address = (uint8_t)(*address & ~mask);
}

static void apclk_update(void)
{
    scu_write(&SCU->APCLK_CTRL1.reg, SCU->APCLK_CTRL1.reg | SCU_APCLK_CTRL1_APCLK_SET_Msk);
    __NOP();
    scu_write(&SCU->APCLK_CTRL1.reg, SCU->APCLK_CTRL1.reg & ~SCU_APCLK_CTRL1_APCLK_SET_Msk);
}

static void clock_init(void)
{
    clear(&SCU->NMICON.reg, SCU_NMICON_NMIPLL_Msk);

    /* Run from LP_CLK, PLL in prescaler mode with K1 = 1 */
    scu_write(&SCU->SYSCON0.reg, SCU->SYSCON0.reg | SCU_SYSCON0_SYSCLKSEL_Msk);
    scu_write(&SCU->CMCON1.reg, SCU->CMCON1.reg | SCU_CMCON1_K1DIV_Msk);
    set(&SCU->PLL_CON.reg, SCU_PLL_CON_VCOBYP_Msk);

#if USE_XTAL
    /* Crystal oscillator on, wait until its watchdog sees the frequency, then select it */
    if (SCU->OSC_CON.reg & SCU_OSC_CON_OSCSS_Msk)
    {
        scu_write(&SCU->OSC_CON.reg, SCU->OSC_CON.reg & ~SCU_OSC_CON_OSCSS_Msk);
    }
    scu_write(&SCU->OSC_CON.reg, SCU->OSC_CON.reg & ~SCU_OSC_CON_XPD_Msk);
    set(&SCU->OSC_CON.reg, SCU_OSC_CON_OSCWDTRST_Msk);
    while (SCU->OSC_CON.reg & SCU_OSC_CON_OSC2L_Msk)
    {
    }
    scu_write(&SCU->OSC_CON.reg, (SCU->OSC_CON.reg & ~SCU_OSC_CON_OSCSS_Msk) | (1UL << SCU_OSC_CON_OSCSS_Pos));
#else
    /* 5 MHz internal oscillator: OSCTRIM_8 and bit 5 must be 1 */
    scu_write(&SCU->OSC_CON.reg, (SCU->OSC_CON.reg & ~SCU_OSC_CON_OSCSS_Msk) | SCU_OSC_CON_OSCTRIM_8_Msk | (1UL << 5));
#endif

    scu_write(&SCU->PLL_CON.reg, (SCU->PLL_CON.reg & ~SCU_PLL_CON_NDIV_Msk) | ((VALUE_SCU_PLL_CON) & SCU_PLL_CON_NDIV_Msk));
    scu_write(&SCU->CMCON1.reg, ((VALUE_SCU_CMCON1) & (SCU_CMCON1_VCOSEL_Msk | SCU_CMCON1_K2DIV_Msk)) | SCU_CMCON1_K1DIV_Msk);

    set(&SCU->PLL_CON.reg, SCU_PLL_CON_RESLD_Msk);
    while (!(SCU->PLL_CON.reg & SCU_PLL_CON_LOCK_Msk))
    {
    }
    clear(&SCU->PLL_CON.reg, SCU_PLL_CON_VCOBYP_Msk);
    scu_write(&SCU->SYSCON0.reg, SCU->SYSCON0.reg & ~SCU_SYSCON0_SYSCLKSEL_Msk);    /* fSYS = fPLL */
    SCU->NMICLR.reg = SCU_NMICLR_NMIPLLC_Msk | SCU_NMICLR_NMIOWDC_Msk;

    SCU->APCLK1.reg = (uint8_t)APCLK1FAC;
    apclk_update();
    SCU->APCLK2.reg = (uint8_t)APCLK2FAC;
    apclk_update();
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
