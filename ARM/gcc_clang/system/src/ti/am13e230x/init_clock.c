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
 * @brief AM13E230x clock initialization from the VALUE_<REGISTER> clock settings.
 *
 * SYSPLLPARAM0/1 are not user settings: TI requires the factory trim of the selected SYSPLL input range.
 */

#include "core_header.h"
#include "mcu.h"

#define FCC_PERIODS   ( 4UL )
#define SYSOSC_MHZ    ( 32UL )

/* The flash read interface is reconfigured from RAM with the cache off, as in the TI driverlib (dl_fri.c). */
__attribute__(( section( ".ramfunc" ), noinline )) static void set_wait_states( void )
{
    FRI->FRD_INTF_CTRL &= ~( FRI_FRD_INTF_CTRL_DLB_EN_MASK | FRI_FRD_INTF_CTRL_CACHE_EN_MASK );
    FRI->FRDCNTL &= ~FRI_FRDCNTL_WS0_MODE_MASK;
    __DSB();
    __ISB();
    FRI->FRDCNTL = ( FRI->FRDCNTL & ~FRI_FRDCNTL_RWAIT_MASK ) | ( VALUE_FRDCNTL & FRI_FRDCNTL_RWAIT_MASK );
    FRI->FRD_INTF_CTRL |= FRI_FRD_INTF_CTRL_DLB_EN_MASK | FRI_FRD_INTF_CTRL_CACHE_EN_MASK;
    __DSB();
    __ISB();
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

/* Frequency of the SYSPLL reference in MHz: HFCLK is measured against SYSOSC. */
static uint32_t pll_reference_mhz( void )
{
    uint32_t sysosc;

    if ( SYSCTL_SYSPLLCFG0_SYSPLLREF_HFCLK == ( VALUE_SYSPLLCFG0 & SYSCTL_SYSPLLCFG0_SYSPLLREF_MASK ) ) {
        sysosc = fcc_count( SYSCTL_GENCLKCFG_FCCSELCLK_SYSOSC );
        if ( 0UL != sysosc ) {
            return ( ( SYSOSC_MHZ * fcc_count( SYSCTL_GENCLKCFG_FCCSELCLK_HFCLK ) ) + ( sysosc / 2UL ) ) / sysosc;
        }
    }
    return SYSOSC_MHZ;
}

static void start_pll( void )
{
    uint32_t input_mhz;
    const volatile uint32_t *trim;

    SYSCTL->SOCLOCK.HSCLKEN &= ~SYSCTL_HSCLKEN_SYSPLLEN_MASK;
    while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_SYSPLLOFF_MASK ) ) {
    }

    /* Factory trim addresses: DL_SYSCTL_SYSPLL_INPUT_FREQ of the TI driverlib. */
    input_mhz = pll_reference_mhz() >> ( ( VALUE_SYSPLLCFG1 & SYSCTL_SYSPLLCFG1_PDIV_MASK ) >> SYSCTL_SYSPLLCFG1_PDIV_OFS );
    if ( input_mhz < 8UL ) {
        trim = ( const volatile uint32_t * )0x60111020UL;
    } else if ( input_mhz < 16UL ) {
        trim = ( const volatile uint32_t * )0x60111028UL;
    } else if ( input_mhz < 32UL ) {
        trim = ( const volatile uint32_t * )0x60111030UL;
    } else {
        trim = ( const volatile uint32_t * )0x60111038UL;
    }

    SYSCTL->SOCLOCK.SYSPLLCFG0 = VALUE_SYSPLLCFG0;
    SYSCTL->SOCLOCK.SYSPLLCFG1 = VALUE_SYSPLLCFG1;
    SYSCTL->SOCLOCK.SYSPLLPARAM0 = trim[ 0 ];
    SYSCTL->SOCLOCK.SYSPLLPARAM1 = trim[ 1 ];
    SYSCTL->SOCLOCK.HSCLKEN |= SYSCTL_HSCLKEN_SYSPLLEN_MASK;
    while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_SYSPLLGOOD_MASK ) ) {
    }
}

void SystemInit( void )
{
    uint32_t mclkcfg = VALUE_MCLKCFG & ~SYSCTL_MCLKCFG_USEHSCLK_MASK;

    /* Access to the FPU (CP10, CP11) and to the trigonometric math unit (CP0). */
    SCB->CPACR |= 0x00F00003UL;
    __DSB();
    __ISB();

    /* 1. Back to SYSOSC: clock settings survive a CPU reset. Dividers and wait states before any faster clock. */
    SYSCTL->SOCLOCK.MCLKCFG &= ~( SYSCTL_MCLKCFG_USEHSCLK_MASK | SYSCTL_MCLKCFG_USELFCLK_MASK );
    while ( 0UL != ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_HSCLKMUX_MASK ) ) {
    }
    SYSCTL->SOCLOCK.MCLKCFG = mclkcfg;
    set_wait_states();

    /* 2. SYSOSC. The command register is locked until the next BOOTRST: written only on request. */
    SYSCTL->SOCLOCK.SYSOSCCFG = VALUE_SYSOSCCFG;
    if ( 0UL != ( VALUE_SYSOSCFCLCTL & SYSCTL_SYSOSCFCLCTL_SETUSEFCL_MASK ) ) {
        SYSCTL->SOCLOCK.SYSOSCFCLCTL = VALUE_SYSOSCFCLCTL;
    }

    /* 3. HFCLK: crystal oscillator or external clock. */
    SYSCTL->SOCLOCK.HFCLKCLKCFG = VALUE_HFCLKCLKCFG;
    if ( 0UL == ( VALUE_XTALCR & SYSCTL_XTALCR_OSCOFF_MASK ) ) {
        SYSCTL->SOCLOCK.XTALCR = VALUE_XTALCR;
        if ( 0UL != ( VALUE_HFCLKCLKCFG & SYSCTL_HFCLKCLKCFG_HFCLKFLTCHK_MASK ) ) {
            while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_HFCLKGOOD_MASK ) ) {
            }
        }
    }
    SYSCTL->SOCLOCK.HSCLKEN = VALUE_HSCLKEN & ~SYSCTL_HSCLKEN_SYSPLLEN_MASK;

    /* 4. SYSPLL, then MCLK. */
    if ( 0UL != ( VALUE_HSCLKEN & SYSCTL_HSCLKEN_SYSPLLEN_MASK ) ) {
        start_pll();
    }
    SYSCTL->SOCLOCK.HSCLKCFG = VALUE_HSCLKCFG;
    if ( 0UL != ( VALUE_MCLKCFG & SYSCTL_MCLKCFG_USEHSCLK_MASK ) ) {
        while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_HSCLKGOOD_MASK ) ) {
        }
        SYSCTL->SOCLOCK.MCLKCFG = VALUE_MCLKCFG;
        while ( 0UL == ( SYSCTL->SOCLOCK.CLKSTATUS & SYSCTL_CLKSTATUS_HSCLKMUX_MASK ) ) {
        }
    }

    /* 5. Clock outputs. */
    SYSCTL->SOCLOCK.GENCLKCFG = VALUE_GENCLKCFG;
    SYSCTL->SOCLOCK.GENCLKEN = VALUE_GENCLKEN;
    __DSB();
    __ISB();
}
