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
 * @details Register-level clock setup: STM32N6 (HSI, MSI, HSE, PLL1 with IC1, IC2, IC6, IC11; RM0486, DS14791 limits).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the CPU clock frequency in kHz).
 */

#include "core_header.h"
#include "mcu.h"

#define WAIT_SET( _reg, _mask )   while ( 0UL == ( ( _reg ) & ( _mask ) ) ) {}
#define WAIT_CLEAR( _reg, _mask ) while ( 0UL != ( ( _reg ) & ( _mask ) ) ) {}

/* Secure attribution unit (the CMSIS names need -mcmse). */
#define SAU_RNR  ( *(volatile uint32_t *)0xE000EDD8UL )
#define SAU_RBAR ( *(volatile uint32_t *)0xE000EDDCUL )
#define SAU_RLAR ( *(volatile uint32_t *)0xE000EDE0UL )

/* Settings of the ST SystemInit() that the boot ROM hand-over and errata sheet ES0620 need. */
static void systemSetup( void )
{
    uint32_t region;

    /* RNG, TIM2 and the external memory interface were used by the boot ROM. */
    RCC->AHB3RSTSR = RCC_AHB3RSTSR_RNGRSTS;
    RCC->AHB3RSTCR = RCC_AHB3RSTCR_RNGRSTC;
    RCC->AHB3ENCR = RCC_AHB3ENCR_RNGENC;

    /* Secure attribution unit: no regions, the program runs in the secure state. */
    for ( region = 0; region < 8UL; region++ ) {
        SAU_RNR = region;
        SAU_RBAR = 0UL;
        SAU_RLAR = 0UL;
    }

    RCC->APB4ENSR2 = RCC_APB4ENSR2_SYSCFGENS;
    (void)RCC->APB4ENR2;
    SYSCFG->INITSVTORCR = SCB->VTOR;

    /* ES0620: compensation cells of the I/O supply domains. */
    PWR->SVMCR1 |= PWR_SVMCR1_VDDIO4SV;
    PWR->SVMCR2 |= PWR_SVMCR2_VDDIO5SV;
    PWR->SVMCR3 |= PWR_SVMCR3_VDDIO2SV | PWR_SVMCR3_VDDIO3SV;
    SYSCFG->VDDIO2CCCR = 0x00000287UL;
    SYSCFG->VDDIO3CCCR = 0x00000287UL;
    SYSCFG->VDDIO4CCCR = 0x00000287UL;
    SYSCFG->VDDIO5CCCR = 0x00000287UL;
    SYSCFG->VDDCCCR = 0x00000287UL;

    /* VDDADC clamp and VREFBUF clock. */
    PWR->SVMCR3 |= PWR_SVMCR3_ASV;
    PWR->SVMCR3 |= PWR_SVMCR3_AVMEN;
    (void)PWR->SVMCR3;
    RCC->APB4ENR1 |= RCC_APB4ENR1_VREFBUFEN;

    /* Lower power consumption (toggle as in the ST SystemInit). */
    RCC->APB4ENR2 |= 0x00000010UL;
    (void)RCC->APB4ENR2;
    RCC->APB4ENR2 &= ~0x00000010UL;

    RCC->AHB5RSTSR = RCC_AHB5RSTSR_XSPIMRSTS | RCC_AHB5RSTSR_XSPI2RSTS;
    RCC->AHB5RSTCR = RCC_AHB5RSTCR_XSPIMRSTC | RCC_AHB5RSTCR_XSPI2RSTC;
    RCC->APB1RSTSR1 = RCC_APB1RSTSR1_TIM2RSTS;
    RCC->APB1RSTCR1 = RCC_APB1RSTCR1_TIM2RSTC;
    RCC->APB1ENCR1 = RCC_APB1ENCR1_TIM2ENC;
    RCC->AHB4ENCR = RCC_AHB4ENCR_GPIOGENC;

    (void)SYSCFG->INITSVTORCR;
    RCC->APB4ENCR2 = RCC_APB4ENCR2_SYSCFGENC;
}

void clockConfig( void )
{
    systemSetup();

    /* 1. HSI (64 MHz) as CPU and bus clock while everything else changes: the boot ROM may have started PLL1. */
    RCC->CSR = RCC_CSR_HSIONS;
    WAIT_SET( RCC->SR, RCC_SR_HSIRDY );
    RCC->CFGR1 &= ~( RCC_CFGR1_CPUSW_Msk | RCC_CFGR1_SYSSW_Msk );
    WAIT_CLEAR( RCC->CFGR1, RCC_CFGR1_CPUSWS_Msk | RCC_CFGR1_SYSSWS_Msk );
    RCC->HSICFGR = ( RCC->HSICFGR & ~RCC_HSICFGR_HSIDIV_Msk ) | ( VALUE_RCC_HSICFGR & RCC_HSICFGR_HSIDIV_Msk );

    /* 2. Core voltage. */
    PWR->VOSCR = ( PWR->VOSCR & ~PWR_VOSCR_VOS_Msk ) | ( VALUE_PWR_VOSCR & PWR_VOSCR_VOS_Msk );
    WAIT_SET( PWR->VOSCR, PWR_VOSCR_VOSRDY );

    /* 3. Oscillators. */
    if ( VALUE_RCC_CR & RCC_CR_MSION ) {
        RCC->MSICFGR = ( RCC->MSICFGR & ~RCC_MSICFGR_MSIFREQSEL_Msk ) | ( VALUE_RCC_MSICFGR & RCC_MSICFGR_MSIFREQSEL_Msk );
        RCC->CSR = RCC_CSR_MSIONS;
        WAIT_SET( RCC->SR, RCC_SR_MSIRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        RCC->HSECFGR = ( RCC->HSECFGR & ~RCC_HSECFGR_HSEBYP_Msk ) | ( VALUE_RCC_HSECFGR & RCC_HSECFGR_HSEBYP_Msk );
        RCC->CSR = RCC_CSR_HSEONS;
        WAIT_SET( RCC->SR, RCC_SR_HSERDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_LSION ) {
        RCC->CSR = RCC_CSR_LSIONS;
        WAIT_SET( RCC->SR, RCC_SR_LSIRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_LSEON ) {
        PWR->DBPCR |= PWR_DBPCR_DBP;
        RCC->CSR = RCC_CSR_LSEONS;
        WAIT_SET( RCC->SR, RCC_SR_LSERDY );
    }

    /* 4. PLL1 in integer mode, both post-dividers at 1 (RM0486). */
    RCC->CCR = RCC_CCR_PLL1ONC;
    WAIT_CLEAR( RCC->SR, RCC_SR_PLL1RDY );
    if ( VALUE_RCC_CR & RCC_CR_PLL1ON ) {
        RCC->PLL1CFGR3 |= RCC_PLL1CFGR3_PLL1MODSSDIS;
        RCC->PLL1CFGR1 &= ~RCC_PLL1CFGR1_PLL1BYP;
        RCC->PLL1CFGR1 = ( RCC->PLL1CFGR1 & ~( RCC_PLL1CFGR1_PLL1SEL_Msk | RCC_PLL1CFGR1_PLL1DIVM_Msk | RCC_PLL1CFGR1_PLL1DIVN_Msk ) ) |
                         ( VALUE_RCC_PLL1CFGR1 & ( RCC_PLL1CFGR1_PLL1SEL_Msk | RCC_PLL1CFGR1_PLL1DIVM_Msk | RCC_PLL1CFGR1_PLL1DIVN_Msk ) );
        RCC->PLL1CFGR3 = ( RCC->PLL1CFGR3 & ~( RCC_PLL1CFGR3_PLL1PDIV1_Msk | RCC_PLL1CFGR3_PLL1PDIV2_Msk ) ) |
                         ( 1UL << RCC_PLL1CFGR3_PLL1PDIV1_Pos ) | ( 1UL << RCC_PLL1CFGR3_PLL1PDIV2_Pos );
        RCC->PLL1CFGR2 &= ~RCC_PLL1CFGR2_PLL1DIVNFRAC_Msk;
        RCC->PLL1CFGR3 &= ~( RCC_PLL1CFGR3_PLL1MODDSEN | RCC_PLL1CFGR3_PLL1DACEN );
        RCC->PLL1CFGR3 |= RCC_PLL1CFGR3_PLL1MODSSRST | RCC_PLL1CFGR3_PLL1PDIVEN;
        RCC->CSR = RCC_CSR_PLL1ONS;
        WAIT_SET( RCC->SR, RCC_SR_PLL1RDY );
        RCC->IC1CFGR = VALUE_RCC_IC1CFGR;
        RCC->IC2CFGR = VALUE_RCC_IC2CFGR;
        RCC->IC6CFGR = VALUE_RCC_IC6CFGR;
        RCC->IC11CFGR = VALUE_RCC_IC11CFGR;
        RCC->DIVENSR = RCC_DIVENSR_IC1ENS | RCC_DIVENSR_IC2ENS | RCC_DIVENSR_IC6ENS | RCC_DIVENSR_IC11ENS;
        (void)RCC->DIVENR;
    }

    /* 5. Bus prescalers (HSI is still the bus clock), then the CPU and bus clock switches. */
    RCC->CFGR2 = VALUE_RCC_CFGR2;
    (void)RCC->CFGR2;
    RCC->CFGR1 = ( RCC->CFGR1 & ~RCC_CFGR1_CPUSW_Msk ) | ( VALUE_RCC_CFGR1 & RCC_CFGR1_CPUSW_Msk );
    while ( ( ( RCC->CFGR1 & RCC_CFGR1_CPUSWS_Msk ) >> RCC_CFGR1_CPUSWS_Pos ) !=
            ( ( VALUE_RCC_CFGR1 & RCC_CFGR1_CPUSW_Msk ) >> RCC_CFGR1_CPUSW_Pos ) ) {}
    RCC->CFGR1 = ( RCC->CFGR1 & ~RCC_CFGR1_SYSSW_Msk ) | ( VALUE_RCC_CFGR1 & RCC_CFGR1_SYSSW_Msk );
    while ( ( ( RCC->CFGR1 & RCC_CFGR1_SYSSWS_Msk ) >> RCC_CFGR1_SYSSWS_Pos ) !=
            ( ( VALUE_RCC_CFGR1 & RCC_CFGR1_SYSSW_Msk ) >> RCC_CFGR1_SYSSW_Pos ) ) {}
}
