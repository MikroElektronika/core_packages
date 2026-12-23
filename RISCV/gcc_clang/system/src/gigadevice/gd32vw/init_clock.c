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
 * @brief Mikroe clock initialization API and delays.
 */
#include <stdint.h>
#include "core_header.h"
#include "delays.h"

/*
 * GD32VW553 clock initialization (generated for MikroE implementation, gen_gigadevice).
 *
 * CK_SYS = IRC16M (16 MHz), HXTAL (19.2 - 52 MHz) or PLLDIG / PLLDIGDIV_SYS (RCU_CFG0.SCS)
 * PLLDIG = (IRC16M or HXTAL, PLLDIGSEL) x PLLDIGN (VCO, always 960 MHz) / 2 .. 5 (PLLDIGOSEL: 480, 320, 240 or 192 MHz)
 * CK_AHB (core clock) = CK_SYS / AHBPSC, CK_APB1 = CK_AHB / APB1PSC, CK_APB2 = CK_AHB / APB2PSC.
 * Maximum CK_AHB, CK_APB2: 160 MHz; CK_APB1: 80 MHz.
 * Default: 160 MHz from the internal oscillator, PLLDIG = IRC16M x 60 / 2 = 480 MHz, / 3.
 *
 * Sequence (as the GigaDevice system_gd32vw55x.c): run from IRC16M and reset the clock configuration; start HXTAL and
 * PLLDIG if the settings use them (stay on IRC16M if one does not start); switch the system clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); CK_AHB is the "clock" value.
 */

#define RCU_CTL                (*(volatile uint32_t *)0x40023800UL)
#define RCU_PLL                (*(volatile uint32_t *)0x40023804UL)
#define RCU_CFG0               (*(volatile uint32_t *)0x40023808UL)
#define RCU_INT                (*(volatile uint32_t *)0x4002380CUL)
#define RCU_PLLDIGCFG0         (*(volatile uint32_t *)0x40023884UL)
#define RCU_CFG1               (*(volatile uint32_t *)0x4002388CUL)
#define RCU_PLLDIGCFG1         (*(volatile uint32_t *)0x40023894UL)

#define CTL_IRC16MEN           (1UL << 0)
#define CTL_IRC16MSTB          (1UL << 1)
#define CTL_IRC16MRFON         (1UL << 2)    /* IRC16M to the RF module (PLLDIG reference) */
#define CTL_HXTALEN            (1UL << 16)
#define CTL_HXTALSTB           (1UL << 17)
#define CTL_HXTALBPS           (1UL << 18)
#define CTL_PLLDIGPU           (1UL << 20)   /* PLLDIG power up */
#define CTL_PLLDIGEN           (1UL << 21)
#define CTL_RFCKMEN            (1UL << 22)
#define CTL_PLLDIGSTB          (1UL << 23)
#define CTL_HXTALPU            (1UL << 28)   /* HXTAL power up */
#define CTL_HXTALREADY         (1UL << 31)   /* set by software after the HXTAL start-up delay */
#define CFG0_SCS_Msk           (0x3UL)
#define CFG0_SCSS_Msk          (0xCUL)
#define CFG0_AHBPSC_Msk        (0xF0UL)
#define CFG0_AHB_DIV2          (0x80UL)
#define CFG0_AHB_DIV4          (0x90UL)
#define CFG0_APBPSC_Msk        ((0x7UL << 10) | (0x7UL << 13))
#define CFG1_BGPU              (1UL << 19)   /* band gap power up */
#define PLL_PLLDIGSEL          (1UL << 15)
#define PLLDIGCFG0_Msk         (0xFF000000UL)
#define PLLDIGCFG1_Msk         (0x7FFFFFFFUL)

#define SCS_IRC                (0UL)
#define SCS_HXTAL              (1UL)
#define SCS_PLL                (2UL)

/* Settings */
#define CFG_SCS                (VALUE_RCU_CFG0 & CFG0_SCS_Msk)
#define CFG_AHBPSC             (VALUE_RCU_CFG0 & CFG0_AHBPSC_Msk)
#define CFG_PLL_HXTAL          ((CFG_SCS == SCS_PLL) && ((VALUE_RCU_PLL & PLL_PLLDIGSEL) != 0UL))
#define CFG_HXTAL_NEEDED       ((CFG_SCS == SCS_HXTAL) || CFG_PLL_HXTAL || ((VALUE_RCU_CTL & CTL_HXTALEN) != 0UL))

#define IRC_VALUE              (16000000UL)  /* IRC16M */

/* Oscillator / PLL ready timeout (loop count, at least 0.25 s) */
#define READY_TIMEOUT          (0x100000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static int _wait_set(volatile uint32_t *reg, uint32_t mask)
{
    uint32_t timeout = READY_TIMEOUT;

    while ((*reg & mask) == 0UL) {
        if (--timeout == 0UL) {
            return 0;
        }
    }
    return 1;
}

static void _delay(uint32_t count)
{
    volatile uint32_t i;

    for (i = 0UL; i < count; i++) {
    }
}

void SystemCoreClockUpdate(void)
{
    if ((RCU_CFG0 & CFG0_SCSS_Msk) == (CFG_SCS << 2)) {
        SystemCoreClock = __SYSTEM_CLOCK;
    } else {
        SystemCoreClock = IRC_VALUE;
    }
}

void SystemInit(void)
{
    /* Run from IRC16M; a running PLL is left in AHB steps to limit the supply current change. */
    RCU_CTL |= CTL_IRC16MEN;
    while ((RCU_CTL & CTL_IRC16MSTB) == 0UL) {
    }
    if ((RCU_CFG0 & CFG0_SCSS_Msk) == (SCS_PLL << 2)) {
        _delay(0x50UL);
        RCU_CFG0 = (RCU_CFG0 & ~CFG0_AHBPSC_Msk) | CFG0_AHB_DIV2;
        _delay(0x50UL);
        RCU_CFG0 = (RCU_CFG0 & ~CFG0_AHBPSC_Msk) | CFG0_AHB_DIV4;
        _delay(0x50UL);
    }
    RCU_CFG0 &= ~CFG0_SCS_Msk;
    while ((RCU_CFG0 & CFG0_SCSS_Msk) != (SCS_IRC << 2)) {
    }
    _delay(2000UL);

    /* Reset the clock configuration. */
    RCU_CFG0 = 0UL;
    RCU_CTL &= ~(CTL_PLLDIGEN | CTL_RFCKMEN | CTL_HXTALEN);
    RCU_CTL &= ~(CTL_PLLDIGPU | CTL_HXTALPU | CTL_HXTALREADY | CTL_HXTALBPS);
    RCU_PLL = 0UL;
    RCU_PLLDIGCFG0 = 0UL;
    RCU_PLLDIGCFG1 = 0x07800000UL;
    RCU_INT = 0UL;

    if (CFG_HXTAL_NEEDED) {
        RCU_CTL |= CTL_HXTALPU | (VALUE_RCU_CTL & CTL_HXTALBPS);
        RCU_CTL |= CTL_HXTALEN;
        _delay(0x2000UL);
        RCU_CTL |= CTL_HXTALREADY;
        if ((_wait_set(&RCU_CTL, CTL_HXTALSTB) == 0) && ((CFG_SCS == SCS_HXTAL) || CFG_PLL_HXTAL)) {
            SystemCoreClock = IRC_VALUE;
            return;
        }
    }

    RCU_CFG0 = CFG_AHBPSC | (VALUE_RCU_CFG0 & CFG0_APBPSC_Msk);

    if (CFG_SCS == SCS_PLL) {
        if (CFG_PLL_HXTAL == 0) {
            RCU_CTL |= CTL_IRC16MRFON;
        }
        RCU_PLL = VALUE_RCU_PLL & PLL_PLLDIGSEL;
        RCU_PLLDIGCFG1 = VALUE_RCU_PLLDIGCFG1 & PLLDIGCFG1_Msk;
        RCU_PLLDIGCFG0 = VALUE_RCU_PLLDIGCFG0 & PLLDIGCFG0_Msk;
        RCU_CFG1 |= CFG1_BGPU;
        RCU_CTL |= CTL_PLLDIGEN | CTL_PLLDIGPU;
        if (_wait_set(&RCU_CTL, CTL_PLLDIGSTB) == 0) {
            RCU_CTL &= ~(CTL_PLLDIGEN | CTL_PLLDIGPU);
            RCU_CFG0 = 0UL;
            SystemCoreClock = IRC_VALUE;
            return;
        }
    }

    RCU_CFG0 = (RCU_CFG0 & ~CFG0_SCS_Msk) | CFG_SCS;
    while ((RCU_CFG0 & CFG0_SCSS_Msk) != (CFG_SCS << 2)) {
    }
    SystemCoreClock = __SYSTEM_CLOCK;
}

#ifdef CLANG_RISCV
void _exit()
{
    // No return function in clang-llvm.
    while ( 1 )
        ;
}
#endif

void __attribute__( ( noinline ) ) Delay_Cyc( uint32_t cycles_div_by_10 )
{
    while ( cycles_div_by_10-- ) {
        asm( "\n\t \
            nop \n\t \
            nop \n\t \
            nop \n\t \
            nop \n\t \
        " );
    }
}

void __attribute__( ( noinline ) ) Delay_us( uint32_t time_us )
{
    register int temp asm( "a0" );

    temp = ( ( ( FOSC_KHZ_VALUE / 100 ) * time_us ) / 10 ) - 76;

    if ( temp <= 0 )
        return;

    asm( "\n\t \
        rdcycleh t2 \n\t \
        rdcycle  t1 \n\t \
        add      t3,t1,a0 \n\t \
        mv       a6,t3 \n\t \
        sltu     a6,a6,t1 \n\t \
        add      a3, t2,zero \n\t \
        add      t4,a6,a3 \n\t \
    delay_me_loop: \n\t \
        rdcycleh t6 \n\t \
        rdcycle  t5 \n\t \
        blt      t6, t4, delay_me_loop  \n\t \
        blt      t5, t3, delay_me_loop  \n\t \
    " );
}

void __attribute__( ( noinline ) ) Delay_ms( uint32_t time_ms )
{
    uint32_t number_of_cyc = FOSC_KHZ_VALUE * time_ms;

    Delay_Cyc( number_of_cyc / 10 - 3 );
    asm( "\n\t \
        nop \n\t \
        nop \n\t \
        nop \n\t \
        nop \n\t \
        nop \n\t \
        nop \n\t \
    " );
}

void __attribute__( ( noinline ) ) Delay_Advanced_ms( uint32_t time_ms,
                                                      uint32_t current_fosc_khz )
{
    uint32_t number_of_cyc = current_fosc_khz * time_ms;

    Delay_Cyc( number_of_cyc / 10 - 3 );
    asm( "\n\t \
        nop \n\t \
        nop \n\t \
        nop \n\t \
        nop \n\t \
        nop \n\t \
        nop \n\t \
    " );
}

void Delay_1us()
{
    Delay_us( 1 );
}

void Delay_5us()
{
    Delay_us( 5 );
}

void Delay_6us()
{
    Delay_us( 6 );
}

void Delay_9us()
{
    Delay_us( 9 );
}

void Delay_10us()
{
    Delay_us( 10 );
}

void Delay_22us()
{
    Delay_us( 22 );
}

void Delay_50us()
{
    Delay_us( 50 );
}

void Delay_55us()
{
    Delay_us( 55 );
}

void Delay_60us()
{
    Delay_us( 60 );
}

void Delay_64us()
{
    Delay_us( 64 );
}

void Delay_70us()
{
    Delay_us( 70 );
}

void Delay_80us()
{
    Delay_us( 78 );
}

void Delay_410us()
{
    Delay_us( 410 );
}

void Delay_480us()
{
    Delay_us( 480 );
}

void Delay_500us()
{
    Delay_us( 498 );
}

void Delay_5500us()
{
    Delay_us( 5500 );
}

void Delay_1ms()
{
    Delay_ms( 1 );
}

void Delay_5ms()
{
    Delay_ms( 5 );
}

void Delay_8ms()
{
    Delay_ms( 8 );
}

void Delay_10ms()
{
    Delay_ms( 10 );
}

void Delay_100ms()
{
    Delay_ms( 100 );
}

void Delay_1sec()
{
    Delay_ms( 1000 );
}

/* -----END OF FILE----- */
