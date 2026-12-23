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
 * @details Register-level clock setup: STM32H7A3/H7B0/H7B3 (RM0455).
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

/* RM0455: HCLK limits per wait state, VOS0 to VOS3. */
static const uint32_t ws_vos0[] = { 42000, 84000, 126000, 168000, 210000, 252000, 280000 };
static const uint32_t ws_vos1[] = { 38000, 76000, 114000, 152000, 190000, 225000 };
static const uint32_t ws_vos2[] = { 34000, 68000, 102000, 136000, 160000 };
static const uint32_t ws_vos3[] = { 22000, 44000, 66000, 88000 };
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

    /* 1. Voltage scaling (VOS3 = 0 ... VOS0 = 3). */
    PWR->SRDCR = ( PWR->SRDCR & ~PWR_SRDCR_VOS_Msk ) | ( VALUE_PWR_SRDCR & PWR_SRDCR_VOS_Msk );
    WAIT_SET( PWR->SRDCR, PWR_SRDCR_VOSRDY );

    /* 2. Flash wait states for the final AXI/AHB clock (HCLK). */
    hclk_khz = FOSC_KHZ_VALUE / ahb_div( ( VALUE_RCC_CDCFGR1 & RCC_CDCFGR1_CDCPRE_Msk ) >> RCC_CDCFGR1_CDCPRE_Pos );
    hclk_khz /= ahb_div( ( VALUE_RCC_CDCFGR1 & RCC_CDCFGR1_HPRE_Msk ) >> RCC_CDCFGR1_HPRE_Pos );
    switch ( ( VALUE_PWR_SRDCR & PWR_SRDCR_VOS_Msk ) >> PWR_SRDCR_VOS_Pos ) {
        case 3UL: ws = flash_ws( hclk_khz, ws_vos0, 7 ); break;
        case 2UL: ws = flash_ws( hclk_khz, ws_vos1, 6 ); break;
        case 1UL: ws = flash_ws( hclk_khz, ws_vos2, 5 ); break;
        default:  ws = flash_ws( hclk_khz, ws_vos3, 4 ); break;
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
                     ( VALUE_RCC_PLLCKSELR & ( RCC_PLLCKSELR_PLLSRC_Msk | RCC_PLLCKSELR_DIVM1_Msk ) );
    RCC->PLLCFGR = ( RCC->PLLCFGR & ~( RCC_PLLCFGR_PLL1RGE_Msk | RCC_PLLCFGR_PLL1VCOSEL_Msk | RCC_PLLCFGR_DIVP1EN_Msk | RCC_PLLCFGR_DIVQ1EN_Msk | RCC_PLLCFGR_DIVR1EN_Msk ) ) | ( VALUE_RCC_PLLCFGR & ( RCC_PLLCFGR_PLL1RGE_Msk | RCC_PLLCFGR_PLL1VCOSEL_Msk | RCC_PLLCFGR_DIVP1EN_Msk | RCC_PLLCFGR_DIVQ1EN_Msk | RCC_PLLCFGR_DIVR1EN_Msk ) );
    if ( VALUE_RCC_CR & RCC_CR_PLL1ON ) {
        RCC->PLL1DIVR = VALUE_RCC_PLL1DIVR;
        RCC->CR |= RCC_CR_PLL1ON;
        WAIT_SET( RCC->CR, RCC_CR_PLL1RDY );
    }

    /* 5. Domain prescalers and system clock switch. */
    RCC->CDCFGR1 = ( RCC->CDCFGR1 & ~( RCC_CDCFGR1_CDCPRE_Msk | RCC_CDCFGR1_HPRE_Msk | RCC_CDCFGR1_CDPPRE_Msk ) ) |
                 ( VALUE_RCC_CDCFGR1 & ( RCC_CDCFGR1_CDCPRE_Msk | RCC_CDCFGR1_HPRE_Msk | RCC_CDCFGR1_CDPPRE_Msk ) );
    RCC->CDCFGR2 = ( RCC->CDCFGR2 & ~( RCC_CDCFGR2_CDPPRE1_Msk | RCC_CDCFGR2_CDPPRE2_Msk ) ) |
                 ( VALUE_RCC_CDCFGR2 & ( RCC_CDCFGR2_CDPPRE1_Msk | RCC_CDCFGR2_CDPPRE2_Msk ) );
    RCC->SRDCFGR = ( RCC->SRDCFGR & ~( RCC_SRDCFGR_SRDPPRE_Msk ) ) |
                 ( VALUE_RCC_SRDCFGR & ( RCC_SRDCFGR_SRDPPRE_Msk ) );
    RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_SW_Msk ) | ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk );
    while ( ( RCC->CFGR & RCC_CFGR_SWS_Msk ) != ( sw << RCC_CFGR_SWS_Pos ) ) {}

    /* 6. HSI runs after reset: stop it when nothing uses it. */
    if ( !( VALUE_RCC_CR & RCC_CR_HSION ) && ( 0UL != sw ) && !( ( VALUE_RCC_CR & RCC_CR_PLL1ON ) && ( 0UL == pll_src ) ) ) {
        RCC->CR &= ~RCC_CR_HSION;
    }
}
