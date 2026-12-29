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
 * @details Register-level clock setup: STM32G5 (HSI, HSE, PLL1; limits from the ST HAL and DS14920).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the CPU clock frequency in kHz).
 */

#include "core_header.h"
#include "mcu.h"

#define WAIT_SET( _reg, _mask )   while ( 0UL == ( ( _reg ) & ( _mask ) ) ) {}
#define WAIT_CLEAR( _reg, _mask ) while ( 0UL != ( ( _reg ) & ( _mask ) ) ) {}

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

/* ST HAL (stm32g5xx_hal_rcc.h): HCLK limits per flash wait state, VOS0 to VOS2. */
static const uint32_t ws_vos0[] = { 42000, 84000, 126000, 168000, 210000, 255000 };
static const uint32_t ws_vos1[] = { 34000, 68000, 102000, 136000, 170000, 204000 };
static const uint32_t ws_vos2[] = { 30000, 60000, 90000, 120000 };

void clockConfig( void )
{
    uint32_t ws;
    uint32_t prog_delay;
    uint32_t vos = ( VALUE_PWR_VOSCR & PWR_VOSCR_VOS_Msk ) >> PWR_VOSCR_VOS_Pos;
    uint32_t sw = ( VALUE_RCC_CFGR1 & RCC_CFGR1_SYSSW_Msk ) >> RCC_CFGR1_SYSSW_Pos;
    uint32_t pll_src = ( VALUE_RCC_PLL1CFGR & RCC_PLL1CFGR_PLL1SRC_Msk ) >> RCC_PLL1CFGR_PLL1SRC_Pos;

    /* 1. Voltage scaling. */
    PWR->VOSCR = ( PWR->VOSCR & ~PWR_VOSCR_VOS_Msk ) | ( VALUE_PWR_VOSCR & PWR_VOSCR_VOS_Msk );
    WAIT_SET( PWR->VOSSR, PWR_VOSSR_VOSRDY );

    /* 2. Flash wait states and programming delay for the final clock. */
    if ( 3UL == vos ) {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_vos0, 6 );
    } else if ( 2UL == vos ) {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_vos1, 6 );
    } else {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_vos2, 4 );
    }
    prog_delay = FLASH_ACR_WRHIGHFREQ_Msk >> FLASH_ACR_WRHIGHFREQ_Pos; /* Longest delay: valid at every frequency. */
    FLASH->ACR = ( FLASH->ACR & ~( FLASH_ACR_LATENCY_Msk | FLASH_ACR_WRHIGHFREQ_Msk ) ) |
                 ( ws << FLASH_ACR_LATENCY_Pos ) | ( prog_delay << FLASH_ACR_WRHIGHFREQ_Pos );
    while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}

    /* 3. Oscillators. HSI is the system clock after reset; HSIDIVF flags the new divider. */
    RCC->CR = ( RCC->CR & ~RCC_CR_HSIDIV_Msk ) | ( VALUE_RCC_CR & RCC_CR_HSIDIV_Msk );
    WAIT_SET( RCC->CR, RCC_CR_HSIDIVF );
    if ( VALUE_RCC_CR & RCC_CR_HSEBYP ) {
        RCC->CR |= RCC_CR_HSEBYP;
    }
    RCC->CR |= VALUE_RCC_CR & ( RCC_CR_HSION | RCC_CR_HSEON );
#ifdef RCC_CR_HSI48ON
    if ( VALUE_RCC_CR & RCC_CR_HSI48ON ) {
        RCC->CR |= RCC_CR_HSI48ON;
        WAIT_SET( RCC->CR, RCC_CR_HSI48RDY );
    }
#endif
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
    }
    if ( VALUE_RCC_RTCCR & ( RCC_RTCCR_LSEON | RCC_RTCCR_LSION ) ) {
        PWR->RTCCR |= PWR_RTCCR_DRTCP;
        if ( VALUE_RCC_RTCCR & RCC_RTCCR_LSION ) {
            RCC->RTCCR |= RCC_RTCCR_LSION;
            WAIT_SET( RCC->RTCCR, RCC_RTCCR_LSIRDY );
        }
        if ( VALUE_RCC_RTCCR & RCC_RTCCR_LSEON ) {
            RCC->RTCCR |= VALUE_RCC_RTCCR & RCC_RTCCR_LSEBYP;
            RCC->RTCCR |= RCC_RTCCR_LSEON;
            WAIT_SET( RCC->RTCCR, RCC_RTCCR_LSERDY );
        }
    }

    /* 4. PLL1. */
    if ( VALUE_RCC_CR & RCC_CR_PLL1ON ) {
        RCC->PLL1CFGR = VALUE_RCC_PLL1CFGR;
        RCC->PLL1DIVR = VALUE_RCC_PLL1DIVR;
        RCC->CR |= RCC_CR_PLL1ON;
        WAIT_SET( RCC->CR, RCC_CR_PLL1RDY );
    }

    /* 5. Bus prescalers and system clock switch. */
    RCC->CFGR2 = ( RCC->CFGR2 & ~( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk | RCC_CFGR2_PPRE3_Msk ) ) |
                 ( VALUE_RCC_CFGR2 & ( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk | RCC_CFGR2_PPRE3_Msk ) );
    RCC->CFGR1 = ( RCC->CFGR1 & ~RCC_CFGR1_SYSSW_Msk ) | ( VALUE_RCC_CFGR1 & RCC_CFGR1_SYSSW_Msk );
    while ( ( RCC->CFGR1 & RCC_CFGR1_SYSSWS_Msk ) != ( sw << RCC_CFGR1_SYSSWS_Pos ) ) {}

    /* 6. HSI runs after reset: stop it when nothing uses it. */
    if ( !( VALUE_RCC_CR & RCC_CR_HSION ) && ( 0UL != sw ) && !( ( VALUE_RCC_CR & RCC_CR_PLL1ON ) && ( 1UL == pll_src ) ) ) {
        RCC->CR &= ~RCC_CR_HSION;
    }
}
