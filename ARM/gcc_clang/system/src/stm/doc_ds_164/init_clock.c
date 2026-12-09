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
 * @details Register-level clock setup: STM32L5 (RM0438).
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

/* RM0438: HCLK limits per wait state, range 0, 1 and 2. */
static const uint32_t ws_range0[] = { 20000, 40000, 60000, 80000, 100000, 110000 };
static const uint32_t ws_range1[] = { 8000, 40000, 60000, 80000 };
static const uint32_t ws_range2[] = { 8000, 16000, 26000 };

void clockConfig( void )
{
    uint32_t ws;
    uint32_t sw = ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk ) >> RCC_CFGR_SW_Pos;
    uint32_t pll_src = ( VALUE_RCC_PLLCFGR & RCC_PLLCFGR_PLLSRC_Msk ) >> RCC_PLLCFGR_PLLSRC_Pos;

#if defined( __FPU_PRESENT ) && ( __FPU_PRESENT == 1U )
    /* Enable CP10/CP11 (FPU) full access. */
    *( volatile uint32_t * )0xE000ED88UL |= ( 0xFUL << 20 ); /* SCB->CPACR */
    __asm volatile ( "dsb" ::: "memory" );
    __asm volatile ( "isb" ::: "memory" );
#endif

    RCC->APB1ENR1 |= RCC_APB1ENR1_PWREN;
    ( void )RCC->APB1ENR1;

    /* 1. Voltage scaling range. */
    PWR->CR1 = ( PWR->CR1 & ~PWR_CR1_VOS_Msk ) | ( VALUE_PWR_CR1 & PWR_CR1_VOS_Msk );
    WAIT_CLEAR( PWR->SR2, PWR_SR2_VOSF );

    /* 2. Flash wait states for the final clock, set before the clock goes up. */
    if ( 0UL == ( VALUE_PWR_CR1 & PWR_CR1_VOS_Msk ) ) {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_range0, 6 );
    } else if ( PWR_CR1_VOS_0 == ( VALUE_PWR_CR1 & PWR_CR1_VOS_Msk ) ) {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_range1, 4 );
    } else {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_range2, 3 );
    }
    FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos );
    while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}

    /* 3. Oscillators. */
    if ( VALUE_RCC_CR & RCC_CR_HSEBYP ) {
        RCC->CR |= RCC_CR_HSEBYP;
    }
    RCC->CR |= VALUE_RCC_CR & ( RCC_CR_MSION | RCC_CR_HSION | RCC_CR_HSEON );
    if ( VALUE_RCC_CR & RCC_CR_MSION ) {
        WAIT_SET( RCC->CR, RCC_CR_MSIRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSION ) {
        WAIT_SET( RCC->CR, RCC_CR_HSIRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
    }
    if ( VALUE_RCC_CSR & RCC_CSR_LSION ) {
        RCC->CSR |= RCC_CSR_LSION;
        WAIT_SET( RCC->CSR, RCC_CSR_LSIRDY );
    }
    if ( VALUE_RCC_BDCR & RCC_BDCR_LSEON ) {
        PWR->CR1 |= PWR_CR1_DBP;
        RCC->BDCR |= VALUE_RCC_BDCR & RCC_BDCR_LSEBYP;
        RCC->BDCR |= RCC_BDCR_LSEON;
        WAIT_SET( RCC->BDCR, RCC_BDCR_LSERDY );
    }

    /* 4. PLL (off after reset, so it can be configured directly). */
    if ( VALUE_RCC_CR & RCC_CR_PLLON ) {
        RCC->PLLCFGR = VALUE_RCC_PLLCFGR;
        RCC->CR |= RCC_CR_PLLON;
        WAIT_SET( RCC->CR, RCC_CR_PLLRDY );
    }

    /* RM0438: going above 80 MHz needs an intermediate HCLK = SYSCLK / 2 step of at least 1 us. */
    if ( ( FOSC_KHZ_VALUE * ahb_div( ( VALUE_RCC_CFGR & RCC_CFGR_HPRE_Msk ) >> RCC_CFGR_HPRE_Pos ) > 80000UL ) &&
         ( 0UL == ( VALUE_RCC_CFGR & RCC_CFGR_HPRE_Msk ) ) ) {
        RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_HPRE_Msk ) | ( 8UL << RCC_CFGR_HPRE_Pos );
        RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_SW_Msk ) | ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk );
        while ( ( RCC->CFGR & RCC_CFGR_SWS_Msk ) != ( sw << RCC_CFGR_SWS_Pos ) ) {}
        for ( volatile uint32_t delay = 0; delay < 200UL; delay++ ) {}
    }

    /* 5. Bus prescalers and system clock switch. */
    RCC->CFGR = ( RCC->CFGR & ~( RCC_CFGR_SW_Msk | RCC_CFGR_HPRE_Msk | RCC_CFGR_PPRE1_Msk | RCC_CFGR_PPRE2_Msk ) ) |
                ( VALUE_RCC_CFGR & ( RCC_CFGR_SW_Msk | RCC_CFGR_HPRE_Msk | RCC_CFGR_PPRE1_Msk | RCC_CFGR_PPRE2_Msk ) );
    while ( ( RCC->CFGR & RCC_CFGR_SWS_Msk ) != ( sw << RCC_CFGR_SWS_Pos ) ) {}

    /* 6. MSI runs after reset: stop it when nothing uses it. */
    if ( !( VALUE_RCC_CR & RCC_CR_MSION ) && ( 0UL != sw ) && !( ( VALUE_RCC_CR & RCC_CR_PLLON ) && ( 1UL == pll_src ) ) ) {
        RCC->CR &= ~RCC_CR_MSION;
    }
}
