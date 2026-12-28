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
 * @details Register-level clock setup: STM32C5 (HSIS, PSIS, HSE; limits from the ST HAL and the data sheets).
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

#ifdef RCC_CR1_HSIDIV4ON
#define HSIDIV_ON   RCC_CR1_HSIDIV4ON
#define HSIDIV_RDY  RCC_CR1_HSIDIV4RDY
#else
#define HSIDIV_ON   RCC_CR1_HSIDIV3ON
#define HSIDIV_RDY  RCC_CR1_HSIDIV3RDY
#endif

/* ST HAL (stm32c5xx_hal_rcc.h): HCLK limits per flash wait state. */
static const uint32_t ws_limits[] = { 34000, 68000, 102000, 136000, 144000, 170000 };

void clockConfig( void )
{
    uint32_t ws;
    uint32_t prog_delay;
    uint32_t sw = ( VALUE_RCC_CFGR1 & RCC_CFGR1_SW_Msk ) >> RCC_CFGR1_SW_Pos;

    /* 1. Flash wait states and programming delay for the final clock (there is no voltage scaling). */
    ws = flash_ws( FOSC_KHZ_VALUE, ws_limits, 6 );
    if ( FOSC_KHZ_VALUE <= 68000UL ) {
        prog_delay = 0UL;
    } else if ( FOSC_KHZ_VALUE <= 136000UL ) {
        prog_delay = 1UL;
    } else if ( FOSC_KHZ_VALUE < 170000UL ) {
        prog_delay = 2UL;
    } else {
        prog_delay = 3UL;
    }
    FLASH->ACR = ( FLASH->ACR & ~( FLASH_ACR_LATENCY_Msk | FLASH_ACR_WRHIGHFREQ_Msk ) ) |
                 ( ws << FLASH_ACR_LATENCY_Pos ) | ( prog_delay << FLASH_ACR_WRHIGHFREQ_Pos );
    while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}

    /* 2. Oscillators. HSI / 3 or / 4 (48 MHz) is the system clock after reset. */
    RCC->CR1 |= VALUE_RCC_CR1 & ( RCC_CR1_HSEBYP | RCC_CR1_HSEEXT );
    RCC->CR1 |= VALUE_RCC_CR1 & ( RCC_CR1_HSISON | HSIDIV_ON | RCC_CR1_HSEON );
    if ( VALUE_RCC_CR1 & RCC_CR1_HSISON ) {
        WAIT_SET( RCC->CR1, RCC_CR1_HSISRDY );
    }
    if ( VALUE_RCC_CR1 & HSIDIV_ON ) {
        WAIT_SET( RCC->CR1, HSIDIV_RDY );
    }
    if ( VALUE_RCC_CR1 & RCC_CR1_HSEON ) {
        WAIT_SET( RCC->CR1, RCC_CR1_HSERDY );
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

    /* 3. PSI (off after reset): reference source, reference frequency and output frequency, then start it. */
    if ( VALUE_RCC_CR1 & RCC_CR1_PSISON ) {
        RCC->CR2 = ( RCC->CR2 & ~( RCC_CR2_PSIREFSRC_Msk | RCC_CR2_PSIREF_Msk | RCC_CR2_PSIFREQ_Msk ) ) |
                   ( VALUE_RCC_CR2 & ( RCC_CR2_PSIREFSRC_Msk | RCC_CR2_PSIREF_Msk | RCC_CR2_PSIFREQ_Msk ) );
        RCC->CR1 |= RCC_CR1_PSISON;
        WAIT_SET( RCC->CR1, RCC_CR1_PSISRDY );
    }

    /* 4. Bus prescalers and system clock switch. */
    RCC->CFGR2 = ( RCC->CFGR2 & ~( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk | RCC_CFGR2_PPRE3_Msk ) ) |
                 ( VALUE_RCC_CFGR2 & ( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk | RCC_CFGR2_PPRE3_Msk ) );
    RCC->CFGR1 = ( RCC->CFGR1 & ~RCC_CFGR1_SW_Msk ) | ( VALUE_RCC_CFGR1 & RCC_CFGR1_SW_Msk );
    while ( ( RCC->CFGR1 & RCC_CFGR1_SWS_Msk ) != ( sw << RCC_CFGR1_SWS_Pos ) ) {}

    /* 5. HSI / 3 or / 4 runs after reset: stop it when it is neither selected nor wanted. */
    if ( !( VALUE_RCC_CR1 & HSIDIV_ON ) && ( 0UL != sw ) ) {
        RCC->CR1 &= ~HSIDIV_ON;
    }
}
