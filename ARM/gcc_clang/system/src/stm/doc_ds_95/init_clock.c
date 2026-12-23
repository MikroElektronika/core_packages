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
 * @details Register-level clock setup: STM32H72x/H73x (RM0468).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the SYSCLK (CPU) frequency in kHz).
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

/* RM0468 (ST LL utils, device 0x483): HCLK limits per wait state, VOS0 to VOS3. */
static const uint32_t ws_vos0[] = { 70000, 140000, 210000, 275000 };
static const uint32_t ws_vos1[] = { 67000, 133000, 200000 };
static const uint32_t ws_vos2[] = { 50000, 100000, 150000 };
static const uint32_t ws_vos3[] = { 35000, 70000, 85000 };
void clockConfig( void )
{
    uint32_t ws;
    uint32_t hclk_khz;
    uint32_t sw = ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk ) >> RCC_CFGR_SW_Pos;
    uint32_t pll_src = ( VALUE_RCC_PLLCKSELR & RCC_PLLCKSELR_PLLSRC_Msk ) >> RCC_PLLCKSELR_PLLSRC_Pos;

#if defined( __FPU_PRESENT ) && ( __FPU_PRESENT == 1U )
    /* Enable CP10/CP11 (FPU) full access. */
    *( volatile uint32_t * )0xE000ED88UL |= ( 0xFUL << 20 ); /* SCB->CPACR */
    __asm volatile ( "dsb" ::: "memory" );
    __asm volatile ( "isb" ::: "memory" );
#endif

    /* 1. Voltage scaling (VOS0 = 0, VOS3 = 1, VOS2 = 2, VOS1 = 3). */
    PWR->D3CR = ( PWR->D3CR & ~PWR_D3CR_VOS_Msk ) | ( VALUE_PWR_D3CR & PWR_D3CR_VOS_Msk );
    WAIT_SET( PWR->D3CR, PWR_D3CR_VOSRDY );

    /* 2. Flash wait states for the final AXI/AHB clock (HCLK). */
    hclk_khz = FOSC_KHZ_VALUE / ahb_div( ( VALUE_RCC_D1CFGR & RCC_D1CFGR_D1CPRE_Msk ) >> RCC_D1CFGR_D1CPRE_Pos );
    hclk_khz /= ahb_div( ( VALUE_RCC_D1CFGR & RCC_D1CFGR_HPRE_Msk ) >> RCC_D1CFGR_HPRE_Pos );
    switch ( ( VALUE_PWR_D3CR & PWR_D3CR_VOS_Msk ) >> PWR_D3CR_VOS_Pos ) {
        case 0UL: ws = flash_ws( hclk_khz, ws_vos0, 4 ); break;
        case 3UL: ws = flash_ws( hclk_khz, ws_vos1, 3 ); break;
        case 2UL: ws = flash_ws( hclk_khz, ws_vos2, 3 ); break;
        default:  ws = flash_ws( hclk_khz, ws_vos3, 3 ); break;
    }
    FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos );
    while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}

    /* 3. Oscillators. HSI is the system clock after reset; HSIDIVF flags the new divider. */
    RCC->CR = ( RCC->CR & ~RCC_CR_HSIDIV_Msk ) | ( VALUE_RCC_CR & RCC_CR_HSIDIV_Msk );
    WAIT_SET( RCC->CR, RCC_CR_HSIDIVF );
    if ( VALUE_RCC_CR & RCC_CR_HSEBYP ) {
        RCC->CR |= RCC_CR_HSEBYP;
    }
    RCC->CR |= VALUE_RCC_CR & ( RCC_CR_HSION | RCC_CR_CSION | RCC_CR_HSI48ON | RCC_CR_HSEON );
    if ( VALUE_RCC_CR & RCC_CR_CSION ) {
        WAIT_SET( RCC->CR, RCC_CR_CSIRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSI48ON ) {
        WAIT_SET( RCC->CR, RCC_CR_HSI48RDY );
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

    /* 4. PLLs (off after reset). */
    RCC->PLLCKSELR = ( RCC->PLLCKSELR & ~( RCC_PLLCKSELR_PLLSRC_Msk | RCC_PLLCKSELR_DIVM1_Msk ) ) |
                     ( VALUE_RCC_PLLCKSELR & ( RCC_PLLCKSELR_PLLSRC_Msk | RCC_PLLCKSELR_DIVM1_Msk | RCC_PLLCKSELR_DIVM2_Msk | RCC_PLLCKSELR_DIVM3_Msk ) );
    RCC->PLLCFGR = ( RCC->PLLCFGR & ~( RCC_PLLCFGR_PLL1RGE_Msk | RCC_PLLCFGR_PLL1VCOSEL_Msk | RCC_PLLCFGR_PLL2RGE_Msk | RCC_PLLCFGR_PLL2VCOSEL_Msk | RCC_PLLCFGR_PLL3RGE_Msk | RCC_PLLCFGR_PLL3VCOSEL_Msk | 0x01FF0000UL ) ) | ( VALUE_RCC_PLLCFGR & ( RCC_PLLCFGR_PLL1RGE_Msk | RCC_PLLCFGR_PLL1VCOSEL_Msk | RCC_PLLCFGR_PLL2RGE_Msk | RCC_PLLCFGR_PLL2VCOSEL_Msk | RCC_PLLCFGR_PLL3RGE_Msk | RCC_PLLCFGR_PLL3VCOSEL_Msk | 0x01FF0000UL ) );
    if ( VALUE_RCC_CR & RCC_CR_PLL1ON ) {
        RCC->PLL1DIVR = VALUE_RCC_PLL1DIVR;
        RCC->CR |= RCC_CR_PLL1ON;
        WAIT_SET( RCC->CR, RCC_CR_PLL1RDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_PLL2ON ) {
        RCC->PLL2DIVR = VALUE_RCC_PLL2DIVR;
        RCC->CR |= RCC_CR_PLL2ON;
        WAIT_SET( RCC->CR, RCC_CR_PLL2RDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_PLL3ON ) {
        RCC->PLL3DIVR = VALUE_RCC_PLL3DIVR;
        RCC->CR |= RCC_CR_PLL3ON;
        WAIT_SET( RCC->CR, RCC_CR_PLL3RDY );
    }

    /* 5. Domain prescalers and system clock switch. */
    RCC->D1CFGR = ( RCC->D1CFGR & ~( RCC_D1CFGR_D1CPRE_Msk | RCC_D1CFGR_HPRE_Msk | RCC_D1CFGR_D1PPRE_Msk ) ) |
                 ( VALUE_RCC_D1CFGR & ( RCC_D1CFGR_D1CPRE_Msk | RCC_D1CFGR_HPRE_Msk | RCC_D1CFGR_D1PPRE_Msk ) );
    RCC->D2CFGR = ( RCC->D2CFGR & ~( RCC_D2CFGR_D2PPRE1_Msk | RCC_D2CFGR_D2PPRE2_Msk ) ) |
                 ( VALUE_RCC_D2CFGR & ( RCC_D2CFGR_D2PPRE1_Msk | RCC_D2CFGR_D2PPRE2_Msk ) );
    RCC->D3CFGR = ( RCC->D3CFGR & ~( RCC_D3CFGR_D3PPRE_Msk ) ) |
                 ( VALUE_RCC_D3CFGR & ( RCC_D3CFGR_D3PPRE_Msk ) );
    RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_SW_Msk ) | ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk );
    while ( ( RCC->CFGR & RCC_CFGR_SWS_Msk ) != ( sw << RCC_CFGR_SWS_Pos ) ) {}

    /* 6. HSI runs after reset: stop it when nothing uses it. */
    if ( !( VALUE_RCC_CR & RCC_CR_HSION ) && ( 0UL != sw ) && !( ( VALUE_RCC_CR & RCC_CR_PLL1ON ) && ( 0UL == pll_src ) ) ) {
        RCC->CR &= ~RCC_CR_HSION;
    }
}
