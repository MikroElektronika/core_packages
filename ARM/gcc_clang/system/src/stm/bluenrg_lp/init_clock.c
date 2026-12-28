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
 * @details Register-level clock setup: BlueNRG-LP and BlueNRG-LPS (RC64MPLL from HSI or HSE, direct HSE; from the ST SystemInit and HAL drivers).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the CPU clock frequency in kHz).
 */

#include "core_header.h"
#include "mcu.h"

#define WAIT_SET( _reg, _mask )   while ( 0UL == ( ( _reg ) & ( _mask ) ) ) {}
#define WAIT_CLEAR( _reg, _mask ) while ( 0UL != ( ( _reg ) & ( _mask ) ) ) {}

#define TRIM_TAG           0xFCBCECCCUL
#define TRIM_TAG_ADDRESS   0x10001EF8UL
#define TRIM_VALUE_ADDRESS 0x10001EE4UL
#define RAM_VR_APP_BASE    0x20000014UL   /* RAM_VR.AppBase, read by the boot ROM after a wake-up from DEEPSTOP. */

/* Same values and registers as the ST SystemInit. */
static void trimming( void )
{
#ifdef PWR_ENGTRIM_TRIM_LSI_LPMU
    static const uint32_t trim[] = { 0x1E, 0x08, 0x03, 0x08 };   /* HSI, main regulator, SMPS, LSI LPMU */
#else
    static const uint32_t trim[] = { 0x1F, 0x0A, 0x03, 0x08 };   /* HSI, main regulator, SMPS, LSI bandwidth */
#endif
    uint32_t hsi = trim[ 0 ], mr = trim[ 1 ], smps = trim[ 2 ], lsi = trim[ 3 ];

    /* The boot ROM area holds the factory trimming of this part: hand it to the oscillators and regulators. */
    if ( TRIM_TAG == *(volatile uint32_t *)TRIM_TAG_ADDRESS ) {
        uint32_t factory = *(volatile uint32_t *)TRIM_VALUE_ADDRESS;
        hsi  = ( factory >> 16 ) & 0x3FUL;
        mr   = factory & 0x0FUL;
        smps = ( factory >> 4 ) & 0x07UL;
#ifdef PWR_ENGTRIM_TRIM_LSI_LPMU
        lsi  = ( factory >> 8 ) & 0x0FUL;
        RCC->CSSWCR = ( RCC->CSSWCR & ~RCC_CSSWCR_LSISWBW_Msk ) | ( ( ( factory >> 12 ) & 0x0FUL ) << RCC_CSSWCR_LSISWBW_Pos ) | RCC_CSSWCR_LSISWTRIMEN;
#else
        lsi  = ( factory >> 12 ) & 0x0FUL;
#endif
    }

    RCC->CSSWCR = ( RCC->CSSWCR & ~RCC_CSSWCR_HSITRIMSW_Msk ) | ( hsi << RCC_CSSWCR_HSITRIMSW_Pos ) | RCC_CSSWCR_HSISWTRIMEN;
#ifdef PWR_ENGTRIM_TRIM_LSI_LPMU
    PWR->ENGTRIM = ( PWR->ENGTRIM & ~PWR_ENGTRIM_TRIM_LSI_LPMU_Msk ) | ( lsi << PWR_ENGTRIM_TRIM_LSI_LPMU_Pos ) | PWR_ENGTRIM_TRIMLSILPMUEN;
#else
    RCC->CSSWCR = ( RCC->CSSWCR & ~RCC_CSSWCR_LSISWBW_Msk ) | ( lsi << RCC_CSSWCR_LSISWBW_Pos ) | RCC_CSSWCR_LSISWTRIMEN;
#endif
    PWR->ENGTRIM = ( PWR->ENGTRIM & ~PWR_ENGTRIM_TRIM_MR_Msk ) | ( mr << PWR_ENGTRIM_TRIM_MR_Pos ) | PWR_ENGTRIM_TRIMMREN;
    PWR->ENGTRIM = ( PWR->ENGTRIM & ~PWR_ENGTRIM_SMPS_TRIM_Msk ) | ( smps << PWR_ENGTRIM_SMPS_TRIM_Pos ) | PWR_ENGTRIM_SMPSTRIMEN;
}

void clockConfig( void )
{
    volatile uint32_t settle;

    /* 1. The boot ROM needs the application base; all RAM banks stay powered in DEEPSTOP. */
    *(volatile uint32_t *)RAM_VR_APP_BASE = SCB->VTOR;
#ifdef PWR_CR2_RAMRET1
    PWR->CR2 |= PWR_CR2_RAMRET1;
#endif
#ifdef PWR_CR2_RAMRET2
    PWR->CR2 |= PWR_CR2_RAMRET2;
#endif
#ifdef PWR_CR2_RAMRET3
    PWR->CR2 |= PWR_CR2_RAMRET3;
#endif
#ifdef PWR_CR2_GPIORET
    PWR->CR2 &= ~PWR_CR2_GPIORET;
#endif

    /* 2. SMPS: inductor value, clock and mode. */
    if ( !( VALUE_PWR_CR5 & PWR_CR5_NOSMPS ) ) {
        WAIT_SET( PWR->SR2, PWR_SR2_SMPSRDY );
        PWR->CR5 = ( PWR->CR5 & ~PWR_CR5_SMPSBOMSEL_Msk ) | ( VALUE_PWR_CR5 & PWR_CR5_SMPSBOMSEL_Msk );
        RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_SMPSDIV ) | ( VALUE_RCC_CFGR & RCC_CFGR_SMPSDIV );
    }
    trimming();
    PWR->CR5 = ( PWR->CR5 & ~PWR_CR5_SMPSLPOPEN ) | ( VALUE_PWR_CR5 & PWR_CR5_SMPSLPOPEN );
    PWR->CR5 = ( PWR->CR5 & ~PWR_CR5_NOSMPS ) | ( VALUE_PWR_CR5 & PWR_CR5_NOSMPS );

    /* 3. One flash wait state: needed at 64 MHz, valid at every frequency. */
    FLASH->CONFIG = ( FLASH->CONFIG & ~FLASH_CONFIG_WAIT_STATES_Msk ) | ( 1UL << FLASH_CONFIG_WAIT_STATES_Pos );
    while ( ( FLASH->CONFIG & FLASH_CONFIG_WAIT_STATES_Msk ) != ( 1UL << FLASH_CONFIG_WAIT_STATES_Pos ) ) {}

    /* 4. Oscillators (RC64MPLL runs from the HSI after reset, the system clock is 16 MHz). */
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        RCC->CR |= RCC_CR_HSEON;
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSIPLLON ) {
        RCC->CR |= RCC_CR_HSIPLLON;
        WAIT_SET( RCC->CR, RCC_CR_HSIPLLRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_LSION ) {
        RCC->CR |= RCC_CR_LSION;
        WAIT_SET( RCC->CR, RCC_CR_LSIRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_LSEON ) {
        /* PB12 and PB13 (LSE pins) without pull-up. */
        PWR->PUCRB &= ~( 3UL << 12 );
        PWR->PDCRB &= ~( 3UL << 12 );
        RCC->CR |= VALUE_RCC_CR & RCC_CR_LSEBYP;
        RCC->CR |= RCC_CR_LSEON;
        WAIT_SET( RCC->CR, RCC_CR_LSERDY );
    }
    if ( VALUE_RCC_CFGR & RCC_CFGR_CLKSLOWSEL_Msk ) {
        RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_CLKSLOWSEL_Msk ) | ( VALUE_RCC_CFGR & RCC_CFGR_CLKSLOWSEL_Msk );
    }

    /* 5. System clock: direct HSE (the RC64MPLL is stopped then) or RC64MPLL, and its divider. */
    if ( VALUE_RCC_CFGR & RCC_CFGR_HSESEL ) {
        RCC->CFGR |= RCC_CFGR_HSESEL;
        for ( settle = 0; settle < 6UL; settle++ ) {}
        RCC->CFGR |= RCC_CFGR_STOPHSI;
    }
    RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_CLKSYSDIV_Msk ) | ( VALUE_RCC_CFGR & RCC_CFGR_CLKSYSDIV_Msk );
#ifdef RCC_CFGR_CLKSYSDIV_STATUS
    while ( ( ( RCC->CFGR & RCC_CFGR_CLKSYSDIV_STATUS_Msk ) >> RCC_CFGR_CLKSYSDIV_STATUS_Pos ) !=
            ( ( VALUE_RCC_CFGR & RCC_CFGR_CLKSYSDIV_Msk ) >> RCC_CFGR_CLKSYSDIV_Pos ) ) {}
#else
    /* No status field: the switch takes at most 128 system clock cycles. */
    for ( settle = 0; settle < 64UL; settle++ ) {}
#endif

    /* 6. No flash wait state is needed below 64 MHz. */
    if ( FOSC_KHZ_VALUE <= 32000UL ) {
        FLASH->CONFIG &= ~FLASH_CONFIG_WAIT_STATES_Msk;
    }

    /* As in the ST SystemInit: the boot ROM may start the application with interrupts disabled. */
    __enable_irq();
}
