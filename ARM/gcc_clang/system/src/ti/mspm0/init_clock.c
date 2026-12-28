/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** This file is part of the mikroSDK package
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
 * @brief MSPM0 / MSPS003 / MSP32 clock initialization from the VALUE_<REGISTER> clock settings.
 *
 * SYSPLLPARAM0/1 are not user settings: TI requires the factory trim of the selected SYSPLL input range.
 * Errata handled here: CPU_ERR_01 (cache off for factory region reads), FLASH_ERR_01 (factory region only
 * readable with less than two wait states) and SYSPLL_ERR_01 (SYSPLL may lock on a wrong frequency, checked
 * with the frequency clock counter as in the TI mspm0-sdk).
 */

#include "core_header.h"
#include "mcu.h"

#if defined( VALUE_SYSPLLCFG0 ) && defined( VALUE_SYSPLLCFG1 )

#define FCC_PERIODS   ( 4UL )
#define PLL_ATTEMPTS  ( 16UL )

/* Frequency of the SYSPLL reference in MHz. For HFCLK a value inside the selected crystal range is enough. */
static uint32_t pll_reference_mhz( void )
{
    static const uint8_t hfxt_mhz[ 4 ] = { 6, 12, 24, 40 };

    if ( SYSCTL_SYSPLLCFG0_SYSPLLREF_HFCLK == ( VALUE_SYSPLLCFG0 & SYSCTL_SYSPLLCFG0_SYSPLLREF_MASK ) ) {
        return hfxt_mhz[ ( VALUE_HFCLKCLKCFG & SYSCTL_HFCLKCLKCFG_HFXTRSEL_MASK ) >> SYSCTL_HFCLKCLKCFG_HFXTRSEL_OFS ];
    }
    if ( SYSCTL_SYSOSCCFG_FREQ_SYSOSC4M == ( VALUE_SYSOSCCFG & SYSCTL_SYSOSCCFG_FREQ_MASK ) ) {
        return 4;
    }
    if ( SYSCTL_SYSOSCCFG_FREQ_SYSOSCUSER == ( VALUE_SYSOSCCFG & SYSCTL_SYSOSCCFG_FREQ_MASK ) ) {
        return ( SYSCTL_SYSOSCTRIMUSER_FREQ_SYSOSC16M == ( VALUE_SYSOSCTRIMUSER & SYSCTL_SYSOSCTRIMUSER_FREQ_MASK ) ) ? 16 : 24;
    }
    return 32;
}

/* Copies the factory trim for the SYSPLL input frequency. The flash runs without wait states and the cache is off. */
static void load_pll_trim( void )
{
    uint32_t input_mhz = pll_reference_mhz() >> ( ( VALUE_SYSPLLCFG1 & SYSCTL_SYSPLLCFG1_PDIV_MASK ) >> SYSCTL_SYSPLLCFG1_PDIV_OFS );
    uint32_t cpuss_ctl = CPUSS->CTL;
    uint32_t param0;
    uint32_t param1;

    CPUSS->CTL = cpuss_ctl & ~CPUSS_CTL_ICACHE_MASK;
    __DSB();
    __ISB();

    if ( input_mhz < 8UL ) {
        param0 = FACTORYREGION->PLLSTARTUP0_4_8MHZ;
        param1 = FACTORYREGION->PLLSTARTUP1_4_8MHZ;
    } else if ( input_mhz < 16UL ) {
        param0 = FACTORYREGION->PLLSTARTUP0_8_16MHZ;
        param1 = FACTORYREGION->PLLSTARTUP1_8_16MHZ;
    } else if ( input_mhz < 32UL ) {
        param0 = FACTORYREGION->PLLSTARTUP0_16_32MHZ;
        param1 = FACTORYREGION->PLLSTARTUP1_16_32MHZ;
    } else {
        param0 = FACTORYREGION->PLLSTARTUP0_32_48MHZ;
        param1 = FACTORYREGION->PLLSTARTUP1_32_48MHZ;
    }

    CPUSS->CTL = cpuss_ctl;
    __DSB();
    __ISB();

    SYSCTL->SOCLOCK.SYSPLLPARAM0 = param0;
    SYSCTL->SOCLOCK.SYSPLLPARAM1 = param1;
}

/* Counts one clock over FCC_PERIODS LFCLK periods. */
static uint32_t fcc_count( uint32_t source )
{
    uint32_t guard = 100000UL;

    SYSCTL->SOCLOCK.GENCLKCFG = source | SYSCTL_GENCLKCFG_FCCTRIGSRC_LFCLK | SYSCTL_GENCLKCFG_FCCLVLTRIG_RISE2RISE |
                                ( ( FCC_PERIODS - 1UL ) << SYSCTL_GENCLKCFG_FCCTRIGCNT_OFS );
    SYSCTL->SOCLOCK.FCCCMD = SYSCTL_FCCCMD_KEY_VALUE | SYSCTL_FCCCMD_GO_TRUE;
    while ( ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_FCCDONE_MASK ) ) && ( 0UL != guard ) ) {
        guard--;
    }
    return SYSCTL->SOCLOCK.FCC & SYSCTL_FCC_DATA_MASK;
}

/* SYSPLL_ERR_01: compares an enabled SYSPLL output with the SYSPLL reference, 3 % tolerance. */
static uint32_t pll_frequency_ok( void )
{
    uint32_t cfg0 = VALUE_SYSPLLCFG0;
    uint32_t vco = ( ( VALUE_SYSPLLCFG1 & SYSCTL_SYSPLLCFG1_QDIV_MASK ) >> SYSCTL_SYSPLLCFG1_QDIV_OFS ) + 1UL;
    uint32_t divisor = 1UL << ( ( VALUE_SYSPLLCFG1 & SYSCTL_SYSPLLCFG1_PDIV_MASK ) >> SYSCTL_SYSPLLCFG1_PDIV_OFS );
    uint32_t source;
    uint32_t reference;
    uint32_t expected;
    uint32_t measured;

    if ( 0UL != ( cfg0 & SYSCTL_SYSPLLCFG0_ENABLECLK2X_MASK ) ) {
        source = SYSCTL_GENCLKCFG_FCCSELCLK_SYSPLLCLK2X;
        vco *= 2UL;
        divisor *= ( ( cfg0 & SYSCTL_SYSPLLCFG0_RDIVCLK2X_MASK ) >> SYSCTL_SYSPLLCFG0_RDIVCLK2X_OFS ) + 1UL;
    } else if ( 0UL != ( cfg0 & SYSCTL_SYSPLLCFG0_ENABLECLK0_MASK ) ) {
        source = SYSCTL_GENCLKCFG_FCCSELCLK_SYSPLLCLK0;
        divisor *= 2UL * ( ( ( cfg0 & SYSCTL_SYSPLLCFG0_RDIVCLK0_MASK ) >> SYSCTL_SYSPLLCFG0_RDIVCLK0_OFS ) + 1UL );
    } else if ( 0UL != ( cfg0 & SYSCTL_SYSPLLCFG0_ENABLECLK1_MASK ) ) {
        source = SYSCTL_GENCLKCFG_FCCSELCLK_SYSPLLCLK1;
        divisor *= 2UL * ( ( ( cfg0 & SYSCTL_SYSPLLCFG0_RDIVCLK1_MASK ) >> SYSCTL_SYSPLLCFG0_RDIVCLK1_OFS ) + 1UL );
    } else {
        return 1UL;
    }

    measured = fcc_count( source ) * divisor;
    reference = ( SYSCTL_SYSPLLCFG0_SYSPLLREF_HFCLK == ( cfg0 & SYSCTL_SYSPLLCFG0_SYSPLLREF_MASK ) ) ?
                SYSCTL_GENCLKCFG_FCCSELCLK_HFCLK : SYSCTL_GENCLKCFG_FCCSELCLK_SYSOSC;
    expected = fcc_count( reference ) * vco;

    return ( ( measured > ( expected - ( expected / 32UL ) ) ) && ( measured < ( expected + ( expected / 32UL ) ) ) ) ? 1UL : 0UL;
}

static void pll_disable( void )
{
    SYSCTL->SOCLOCK.HSCLKEN = VALUE_HSCLKEN & ~SYSCTL_HSCLKEN_SYSPLLEN_MASK;
    while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_SYSPLLOFF_MASK ) ) {
    }
}

/* Returns 0 when the SYSPLL does not reach the expected frequency. */
static uint32_t pll_start( void )
{
    uint32_t attempt;

    pll_disable();
    load_pll_trim();
    SYSCTL->SOCLOCK.SYSPLLCFG0 = VALUE_SYSPLLCFG0;
    SYSCTL->SOCLOCK.SYSPLLCFG1 = VALUE_SYSPLLCFG1;

    for ( attempt = 0UL; attempt < PLL_ATTEMPTS; attempt++ ) {
        SYSCTL->SOCLOCK.HSCLKEN = VALUE_HSCLKEN;
        while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_SYSPLLGOOD_MASK ) ) {
        }
        if ( 0UL != pll_frequency_ok() ) {
            return 1UL;
        }
        pll_disable();
    }
    return 0UL;
}

#endif

void SystemInit( void )
{
    uint32_t mclkcfg = VALUE_MCLKCFG;

    /* 1. Back to SYSOSC without flash wait states: clock settings survive a CPU reset. */
#if defined( SYSCTL_MCLKCFG_USEHSCLK_MASK )
    SYSCTL->SOCLOCK.MCLKCFG &= ~( SYSCTL_MCLKCFG_USEHSCLK_MASK | SYSCTL_MCLKCFG_USELFCLK_MASK );
    while ( 0UL != ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_HSCLKMUX_MASK ) ) {
    }
#endif
    SYSCTL->SOCLOCK.MCLKCFG = 0UL;

    /* 2. SYSOSC: the source of MCLK while the tree is changed. */
#if defined( VALUE_SYSOSCTRIMUSER )
    SYSCTL->SOCLOCK.SYSOSCTRIMUSER = VALUE_SYSOSCTRIMUSER;
#endif
    SYSCTL->SOCLOCK.SYSOSCCFG = VALUE_SYSOSCCFG & ~SYSCTL_SYSOSCCFG_DISABLE_MASK;

    /* 3. Low-frequency clocks. The command registers are locked until the next BOOTRST: written only on request. */
#if defined( VALUE_LFCLKCFG )
    SYSCTL->SOCLOCK.LFCLKCFG = VALUE_LFCLKCFG;
#endif
#if defined( VALUE_LFXTCTL )
    if ( 0UL != ( VALUE_LFXTCTL & SYSCTL_LFXTCTL_STARTLFXT_MASK ) ) {
        SYSCTL->SOCLOCK.LFXTCTL = SYSCTL_LFXTCTL_KEY_VALUE | SYSCTL_LFXTCTL_STARTLFXT_TRUE;
        if ( 0UL != ( VALUE_LFXTCTL & SYSCTL_LFXTCTL_SETUSELFXT_MASK ) ) {
            while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_LFXTGOOD_MASK ) ) {
            }
            SYSCTL->SOCLOCK.LFXTCTL = SYSCTL_LFXTCTL_KEY_VALUE | SYSCTL_LFXTCTL_SETUSELFXT_TRUE;
        }
    }
#endif
    if ( 0UL != ( VALUE_EXLFCTL & SYSCTL_EXLFCTL_SETUSEEXLF_MASK ) ) {
        SYSCTL->SOCLOCK.EXLFCTL = VALUE_EXLFCTL;
    }
    if ( 0UL != ( VALUE_SYSOSCFCLCTL & ~SYSCTL_SYSOSCFCLCTL_KEY_MASK ) ) {
        SYSCTL->SOCLOCK.SYSOSCFCLCTL = VALUE_SYSOSCFCLCTL;
    }

    /* 4. HFCLK (crystal or external clock). */
#if defined( VALUE_HFCLKCLKCFG )
    SYSCTL->SOCLOCK.HFCLKCLKCFG = VALUE_HFCLKCLKCFG;
#endif
#if defined( VALUE_HSCLKEN )
#if defined( SYSCTL_HSCLKEN_SYSPLLEN_MASK )
    SYSCTL->SOCLOCK.HSCLKEN = VALUE_HSCLKEN & ~SYSCTL_HSCLKEN_SYSPLLEN_MASK;
#else
    SYSCTL->SOCLOCK.HSCLKEN = VALUE_HSCLKEN;
#endif
#if defined( SYSCTL_HSCLKEN_HFXTEN_MASK )
    if ( 0UL != ( VALUE_HSCLKEN & SYSCTL_HSCLKEN_HFXTEN_MASK ) ) {
        while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_HFCLKGOOD_MASK ) ) {
        }
    }
#endif
#endif

    /* 5. SYSPLL. If it never locks correctly MCLK stays on SYSOSC. */
#if defined( VALUE_SYSPLLCFG0 ) && defined( VALUE_SYSPLLCFG1 )
    if ( 0UL != ( VALUE_HSCLKEN & SYSCTL_HSCLKEN_SYSPLLEN_MASK ) ) {
        if ( ( 0UL == pll_start() ) && ( SYSCTL_HSCLKCFG_HSCLKSEL_SYSPLL == ( VALUE_HSCLKCFG & SYSCTL_HSCLKCFG_HSCLKSEL_MASK ) ) ) {
            mclkcfg &= ~SYSCTL_MCLKCFG_USEHSCLK_MASK;
        }
    }
#endif
#if defined( VALUE_HSCLKCFG )
    SYSCTL->SOCLOCK.HSCLKCFG = VALUE_HSCLKCFG;
#endif

    /* 6. Dividers and wait states first, then the MCLK source. */
#if defined( SYSCTL_MCLKCFG_USEHSCLK_MASK )
    SYSCTL->SOCLOCK.MCLKCFG = mclkcfg & ~( SYSCTL_MCLKCFG_USEHSCLK_MASK | SYSCTL_MCLKCFG_USELFCLK_MASK );
#if defined( SYSCTL_CLKSTATUS_HSCLKGOOD_MASK )
    if ( 0UL != ( mclkcfg & SYSCTL_MCLKCFG_USEHSCLK_MASK ) ) {
        while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_HSCLKGOOD_MASK ) ) {
        }
    }
#endif
#endif
    SYSCTL->SOCLOCK.MCLKCFG = mclkcfg;
#if defined( SYSCTL_MCLKCFG_USEHSCLK_MASK )
    if ( 0UL != ( mclkcfg & SYSCTL_MCLKCFG_USEHSCLK_MASK ) ) {
        while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_HSCLKMUX_MASK ) ) {
        }
    }
#endif

    /* 7. Clock outputs, and SYSOSC off if requested (not possible while SYSPLL needs it). */
    SYSCTL->SOCLOCK.GENCLKCFG = VALUE_GENCLKCFG;
    SYSCTL->SOCLOCK.GENCLKEN = VALUE_GENCLKEN;
#if defined( SYSCTL_HSCLKEN_SYSPLLEN_MASK )
    if ( 0UL == ( VALUE_HSCLKEN & SYSCTL_HSCLKEN_SYSPLLEN_MASK ) )
#endif
    {
        SYSCTL->SOCLOCK.SYSOSCCFG = VALUE_SYSOSCCFG;
    }
    __DSB();
    __ISB();
}
