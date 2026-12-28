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
 * @details Register-level clock setup: STSPIN32G4 (STM32G431 controller; HSI16, HSE, PLL; RM0440 limits).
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

/* RM0440: HCLK limits per flash wait state in range 1 boost and range 1 normal. */
static const uint32_t ws_boost[] = { 34000, 68000, 102000, 136000, 170000 };
static const uint32_t ws_normal[] = { 30000, 60000, 90000, 120000, 150000 };

#define CFGR_BUS ( RCC_CFGR_PPRE1_Msk | RCC_CFGR_PPRE2_Msk | RCC_CFGR_MCOSEL_Msk | RCC_CFGR_MCOPRE_Msk )

void clockConfig( void )
{
    uint32_t ws;
    uint32_t sw = ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk ) >> RCC_CFGR_SW_Pos;
    volatile uint32_t settle;

    /* 1. Voltage range 1 (reset value); boost mode above 150 MHz, before the frequency rises. */
    RCC->APB1ENR1 |= RCC_APB1ENR1_PWREN;
    (void)RCC->APB1ENR1;
    PWR->CR1 = ( PWR->CR1 & ~PWR_CR1_VOS_Msk ) | PWR_CR1_VOS_0;
    WAIT_CLEAR( PWR->SR2, PWR_SR2_VOSF );
    if ( FOSC_KHZ_VALUE > 150000UL ) {
        PWR->CR5 &= ~PWR_CR5_R1MODE;
        ws = flash_ws( FOSC_KHZ_VALUE, ws_boost, 5 );
    } else {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_normal, 5 );
    }

    /* 2. Flash wait states for the final clock. */
    FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos ) | FLASH_ACR_PRFTEN;
    while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}

    /* 3. Oscillators (HSI16 is the system clock after reset). */
    RCC->ICSCR = ( RCC->ICSCR & ~RCC_ICSCR_HSITRIM_Msk ) | ( VALUE_RCC_ICSCR & RCC_ICSCR_HSITRIM_Msk );
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        RCC->CR |= VALUE_RCC_CR & RCC_CR_HSEBYP;
        RCC->CR |= RCC_CR_HSEON;
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
        RCC->CR |= VALUE_RCC_CR & RCC_CR_CSSON;
    }
    RCC->CR |= VALUE_RCC_CR & RCC_CR_HSIKERON;
    if ( VALUE_RCC_CRRCR & RCC_CRRCR_HSI48ON ) {
        RCC->CRRCR |= RCC_CRRCR_HSI48ON;
        WAIT_SET( RCC->CRRCR, RCC_CRRCR_HSI48RDY );
    }
    if ( VALUE_RCC_CSR & RCC_CSR_LSION ) {
        RCC->CSR |= RCC_CSR_LSION;
        WAIT_SET( RCC->CSR, RCC_CSR_LSIRDY );
    }
    if ( VALUE_RCC_BDCR ) {
        PWR->CR1 |= PWR_CR1_DBP;
        WAIT_SET( PWR->CR1, PWR_CR1_DBP );
        RCC->BDCR |= VALUE_RCC_BDCR & ( RCC_BDCR_LSEBYP | RCC_BDCR_LSEDRV_Msk );
        if ( VALUE_RCC_BDCR & RCC_BDCR_LSEON ) {
            RCC->BDCR |= RCC_BDCR_LSEON;
            WAIT_SET( RCC->BDCR, RCC_BDCR_LSERDY );
        }
        RCC->BDCR |= VALUE_RCC_BDCR & ( RCC_BDCR_RTCSEL_Msk | RCC_BDCR_RTCEN | RCC_BDCR_LSCOEN | RCC_BDCR_LSCOSEL );
        RCC->BDCR |= VALUE_RCC_BDCR & RCC_BDCR_LSECSSON;
    }

    /* 4. PLL (off after reset). The R output feeds the system clock and is always enabled. */
    if ( VALUE_RCC_CR & RCC_CR_PLLON ) {
        RCC->PLLCFGR = VALUE_RCC_PLLCFGR | RCC_PLLCFGR_PLLREN;
        RCC->CR |= RCC_CR_PLLON;
        WAIT_SET( RCC->CR, RCC_CR_PLLRDY );
    }

    /* 5. System clock switch: HCLK / 2 for at least 1 us when the frequency rises above 80 MHz (RM0440). */
    if ( FOSC_KHZ_VALUE > 80000UL ) {
        RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_HPRE_Msk ) | RCC_CFGR_HPRE_3;
    }
    RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_SW_Msk ) | ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk );
    while ( ( RCC->CFGR & RCC_CFGR_SWS_Msk ) != ( sw << RCC_CFGR_SWS_Pos ) ) {}
    if ( FOSC_KHZ_VALUE > 80000UL ) {
        for ( settle = 0; settle < 60UL; settle++ ) {}
    }
    RCC->CFGR = ( RCC->CFGR & ~( RCC_CFGR_HPRE_Msk | CFGR_BUS ) ) | ( VALUE_RCC_CFGR & ( RCC_CFGR_HPRE_Msk | CFGR_BUS ) );
}
