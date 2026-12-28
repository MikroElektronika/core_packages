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
 * @details Register-level clock setup: STSPIN32G0x (STM32G031 controller; HSI16, HSE, PLL; RM0444 limits).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the CPU clock frequency in kHz).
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

/* RM0444: HCLK limits per flash wait state in voltage range 1 and 2. */
static const uint32_t ws_range1[] = { 24000, 48000, 64000 };
static const uint32_t ws_range2[] = { 8000, 16000 };

void clockConfig( void )
{
    uint32_t ws;
    uint32_t vos = VALUE_PWR_CR1 & PWR_CR1_VOS_Msk;
    uint32_t sw = ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk ) >> RCC_CFGR_SW_Pos;

    /* 1. Flash wait states for the final clock (range 1 is active after reset). */
    ws = ( PWR_CR1_VOS_1 == vos ) ? flash_ws( FOSC_KHZ_VALUE, ws_range2, 2 ) : flash_ws( FOSC_KHZ_VALUE, ws_range1, 3 );
    FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos ) | FLASH_ACR_PRFTEN;
    while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}

    /* 2. Oscillators (HSI16 is the system clock after reset). */
    RCC->APBENR1 |= RCC_APBENR1_PWREN;
    (void)RCC->APBENR1;
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        RCC->CR |= VALUE_RCC_CR & RCC_CR_HSEBYP;
        RCC->CR |= RCC_CR_HSEON;
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
    }
    if ( VALUE_RCC_CSR & RCC_CSR_LSION ) {
        RCC->CSR |= RCC_CSR_LSION;
        WAIT_SET( RCC->CSR, RCC_CSR_LSIRDY );
    }
    if ( VALUE_RCC_BDCR ) {
        PWR->CR1 |= PWR_CR1_DBP;
        WAIT_SET( PWR->CR1, PWR_CR1_DBP );
        if ( VALUE_RCC_BDCR & RCC_BDCR_LSEON ) {
            RCC->BDCR |= VALUE_RCC_BDCR & RCC_BDCR_LSEBYP;
            RCC->BDCR |= RCC_BDCR_LSEON;
            WAIT_SET( RCC->BDCR, RCC_BDCR_LSERDY );
        }
        RCC->BDCR |= VALUE_RCC_BDCR & ( RCC_BDCR_RTCSEL_Msk | RCC_BDCR_RTCEN );
    }
    RCC->CCIPR = VALUE_RCC_CCIPR;

    /* 3. PLL (off after reset). The R output feeds the system clock and is always enabled. */
    if ( VALUE_RCC_CR & RCC_CR_PLLON ) {
        RCC->PLLCFGR = VALUE_RCC_PLLSYSCFGR | RCC_PLLCFGR_PLLREN;
        RCC->CR |= RCC_CR_PLLON;
        WAIT_SET( RCC->CR, RCC_CR_PLLRDY );
    }

    /* 4. HSI divider, bus prescalers and system clock switch. */
    RCC->CR = ( RCC->CR & ~RCC_CR_HSIDIV_Msk ) | ( VALUE_RCC_CR & RCC_CR_HSIDIV_Msk );
    RCC->CFGR = ( RCC->CFGR & RCC_CFGR_SW_Msk ) | ( VALUE_RCC_CFGR & ~RCC_CFGR_SW_Msk );
    RCC->CFGR = VALUE_RCC_CFGR;
    while ( ( RCC->CFGR & RCC_CFGR_SWS_Msk ) != ( sw << RCC_CFGR_SWS_Pos ) ) {}

    /* 5. Low-power range 2 only after the frequency is down. */
    if ( PWR_CR1_VOS_1 == vos ) {
        PWR->CR1 = ( PWR->CR1 & ~PWR_CR1_VOS_Msk ) | vos;
        WAIT_CLEAR( PWR->SR2, PWR_SR2_VOSF );
    }
}
