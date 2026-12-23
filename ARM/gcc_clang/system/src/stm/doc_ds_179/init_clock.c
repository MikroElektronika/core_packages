/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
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
 * @details Register-level clock setup: STM32U5 (RM0456).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the HCLK frequency in kHz).
 */

#include "core_header.h"
#include "mcu.h"

#define WAIT_SET( _reg, _mask )   while ( 0UL == ( ( _reg ) & ( _mask ) ) ) {}
#define WAIT_CLEAR( _reg, _mask ) while ( 0UL != ( ( _reg ) & ( _mask ) ) ) {}

/* AHB-style prescaler code (4 bits) to division factor. */
static inline uint32_t ahb_div( uint32_t code )
{
    static const uint16_t div_table[ 8 ] = { 2, 4, 8, 16, 64, 128, 256, 512 };
    return ( code < 8UL ) ? 1UL : div_table[ code - 8UL ];
}

/* Lowest flash wait-state count whose limit (kHz) covers clock_khz. */
static uint32_t flash_ws( uint32_t clock_khz, const uint32_t * limits, uint32_t count )
{
    uint32_t ws;
    for ( ws = 0; ws < count; ws++ ) {
        if ( clock_khz <= limits[ ws ] ) {
            break;
        }
    }
    return ws;
}

/* RM0456: HCLK limits per wait state, ranges 1 to 4. */
static const uint32_t ws_range1[] = { 32000, 64000, 96000, 128000, 160000 };
static const uint32_t ws_range2[] = { 25000, 50000, 75000, 100000 };
static const uint32_t ws_range3[] = { 12500, 25000, 37500, 50000 };
static const uint32_t ws_range4[] = { 8000, 16000, 24000 };

void clockConfig( void )
{
    uint32_t ws;
    uint32_t vos = ( VALUE_PWR_VOSR & PWR_VOSR_VOS_Msk ) >> PWR_VOSR_VOS_Pos;
    uint32_t sw = ( VALUE_RCC_CFGR1 & RCC_CFGR1_SW_Msk ) >> RCC_CFGR1_SW_Pos;
    uint32_t pll_src = ( VALUE_RCC_PLL1CFGR & RCC_PLL1CFGR_PLL1SRC_Msk ) >> RCC_PLL1CFGR_PLL1SRC_Pos;

#if defined( __FPU_PRESENT ) && ( __FPU_PRESENT == 1U )
    /* Enable CP10/CP11 (FPU) full access. */
    *( volatile uint32_t * )0xE000ED88UL |= ( 0xFUL << 20 ); /* SCB->CPACR */
    __asm volatile ( "dsb" ::: "memory" );
    __asm volatile ( "isb" ::: "memory" );
#endif

    RCC->AHB3ENR |= RCC_AHB3ENR_PWREN;
    ( void )RCC->AHB3ENR;

    /* 1. PLL1 source and EPOD booster prescaler first: the booster runs from them. */
    RCC->PLL1CFGR = VALUE_RCC_PLL1CFGR & ~( RCC_PLL1CFGR_PLL1PEN | RCC_PLL1CFGR_PLL1QEN | RCC_PLL1CFGR_PLL1REN );

    /* 2. Voltage scaling range and booster. */
    PWR->VOSR = ( PWR->VOSR & ~( PWR_VOSR_VOS_Msk | PWR_VOSR_BOOSTEN ) ) |
                ( VALUE_PWR_VOSR & ( PWR_VOSR_VOS_Msk | PWR_VOSR_BOOSTEN ) );
    WAIT_SET( PWR->VOSR, PWR_VOSR_VOSRDY );
    if ( VALUE_PWR_VOSR & PWR_VOSR_BOOSTEN ) {
        WAIT_SET( PWR->VOSR, PWR_VOSR_BOOSTRDY );
    }

    /* 3. Flash wait states for the final clock. */
    if ( 3UL == vos ) {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_range1, 5 );
    } else if ( 2UL == vos ) {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_range2, 4 );
    } else if ( 1UL == vos ) {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_range3, 4 );
    } else {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_range4, 3 );
    }
    FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos );
    while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}

    /* 4. Oscillators. */
    if ( VALUE_RCC_CR & RCC_CR_HSEBYP ) {
        RCC->CR |= RCC_CR_HSEBYP;
    }
    RCC->CR |= VALUE_RCC_CR & ( RCC_CR_MSISON | RCC_CR_HSION | RCC_CR_HSI48ON | RCC_CR_HSEON );
    if ( VALUE_RCC_CR & RCC_CR_MSISON ) {
        WAIT_SET( RCC->CR, RCC_CR_MSISRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSION ) {
        WAIT_SET( RCC->CR, RCC_CR_HSIRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSI48ON ) {
        WAIT_SET( RCC->CR, RCC_CR_HSI48RDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
    }
    if ( VALUE_RCC_BDCR & ( RCC_BDCR_LSEON | RCC_BDCR_LSION ) ) {
        PWR->DBPR |= PWR_DBPR_DBP;
        if ( VALUE_RCC_BDCR & RCC_BDCR_LSION ) {
            RCC->BDCR |= RCC_BDCR_LSION;
            WAIT_SET( RCC->BDCR, RCC_BDCR_LSIRDY );
        }
        if ( VALUE_RCC_BDCR & RCC_BDCR_LSEON ) {
            RCC->BDCR |= VALUE_RCC_BDCR & RCC_BDCR_LSEBYP;
            RCC->BDCR |= RCC_BDCR_LSEON;
            WAIT_SET( RCC->BDCR, RCC_BDCR_LSERDY );
        }
    }

    /* 5. PLL1. */
    if ( VALUE_RCC_CR & RCC_CR_PLL1ON ) {
        RCC->PLL1DIVR = VALUE_RCC_PLL1DIVR;
        RCC->PLL1CFGR = VALUE_RCC_PLL1CFGR;
        RCC->CR |= RCC_CR_PLL1ON;
        WAIT_SET( RCC->CR, RCC_CR_PLL1RDY );
    }

    /* 6. Bus prescalers and system clock switch; RM0456 asks for an HCLK = SYSCLK / 2
     *    step of at least 1 us when SYSCLK goes above 80 MHz. */
    RCC->CFGR3 = ( RCC->CFGR3 & ~RCC_CFGR3_PPRE3_Msk ) | ( VALUE_RCC_CFGR3 & RCC_CFGR3_PPRE3_Msk );
    if ( ( FOSC_KHZ_VALUE * ahb_div( ( VALUE_RCC_CFGR2 & RCC_CFGR2_HPRE_Msk ) >> RCC_CFGR2_HPRE_Pos ) > 80000UL ) &&
         ( 0UL == ( VALUE_RCC_CFGR2 & RCC_CFGR2_HPRE_Msk ) ) ) {
        RCC->CFGR2 = ( RCC->CFGR2 & ~RCC_CFGR2_HPRE_Msk ) | ( 8UL << RCC_CFGR2_HPRE_Pos );
        RCC->CFGR1 = ( RCC->CFGR1 & ~RCC_CFGR1_SW_Msk ) | ( VALUE_RCC_CFGR1 & RCC_CFGR1_SW_Msk );
        while ( ( RCC->CFGR1 & RCC_CFGR1_SWS_Msk ) != ( sw << RCC_CFGR1_SWS_Pos ) ) {}
        for ( volatile uint32_t delay = 0; delay < 200UL; delay++ ) {}
    }
    RCC->CFGR2 = ( RCC->CFGR2 & ~( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk ) ) |
                 ( VALUE_RCC_CFGR2 & ( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk ) );
    RCC->CFGR1 = ( RCC->CFGR1 & ~RCC_CFGR1_SW_Msk ) | ( VALUE_RCC_CFGR1 & RCC_CFGR1_SW_Msk );
    while ( ( RCC->CFGR1 & RCC_CFGR1_SWS_Msk ) != ( sw << RCC_CFGR1_SWS_Pos ) ) {}

    /* 7. MSIS runs after reset: stop it when nothing uses it. */
    if ( !( VALUE_RCC_CR & RCC_CR_MSISON ) && ( 0UL != sw ) && !( ( VALUE_RCC_CR & RCC_CR_PLL1ON ) && ( 1UL == pll_src ) ) ) {
        RCC->CR &= ~RCC_CR_MSISON;
    }
}
