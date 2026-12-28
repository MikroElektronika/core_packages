/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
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
#include "core_header.h"
#include "mcu.h"

/** \cond 0 */
/* *INDENT-OFF* */
#ifdef __cplusplus
extern "C" {
#endif
/* *INDENT-ON* */
/** \endcond */

/*
 * TRAVEO T2G Body Entry (CYT2B) clock system (sequences of Infineon mtb-pdl-cat1, cy_sysclk):
 *
 *   path 0      IMO (8 MHz) or ECO (external crystal, 16-33 MHz)
 *   path 1      PLL: reference / Q (4-8 MHz) x P (VCO 200-400 MHz) / output divider
 *   CLK_HF0     path 0 or path 1, / 1, 2, 4, 8       (max 160 MHz)
 *   CLK_FAST    CLK_HF0 / 1..16, Cortex-M4 clock
 *   CLK_PERI    CLK_HF0 / 1..16, peripheral clock    (max 100 MHz)
 *   CLK_SLOW    CLK_PERI / 1..16, Cortex-M0+ clock   (max 100 MHz)
 *
 * The FLL (path 0) that the boot ROM uses is switched off.
 * The Cortex-M4 (primary core) configures the clocks for both cores. The CM0+ boot
 * code of the startup file waits until it is told where the CM0+ application starts.
 */

#define CLK_HF0_KHZ         ( FOSC_KHZ_VALUE * ( ( ( VALUE_CM4_CLOCK_CTL >> 8 ) & 0xFFUL ) + 1UL ) )

uint32_t SystemCoreClock = FOSC_KHZ_VALUE * 1000UL;

#if defined( __ARM_ARCH_6M__ ) && ( __ARM_ARCH_6M__ == 1 )

/* Cortex-M0+ application: the clocks were configured by the Cortex-M4. */
void SystemCoreClockUpdate( void )
{
    SystemCoreClock = ( uint32_t )( ( CLK_HF0_KHZ * 1000ULL ) / ( ( CPUSS->CM0_CLOCK_CTL >> 24 ) + 1UL )
                                    / ( ( ( CPUSS->CM0_CLOCK_CTL >> 8 ) & 0xFFUL ) + 1UL ) );
}

void SystemInit( void )
{
    /* SROM system calls: CM0+ interrupts 0 (priority 1) and 1 (priority 0) */
    NVIC_SetPriority( NvicMux0_IRQn, 1UL );
    NVIC_SetPriority( NvicMux1_IRQn, 0UL );
    NVIC_EnableIRQ( NvicMux0_IRQn );
    NVIC_EnableIRQ( NvicMux1_IRQn );
    SystemCoreClockUpdate();
}

#else

#define TIMEOUT_LOOPS       ( 1000000UL )
#define ROOT_ENABLE         ( 0x80000000UL )
#define PLL_ENABLE          ( 0x80000000UL )
#define PLL_BYPASS_MASK     ( 0x30000000UL )
#define PLL_BYPASS_INPUT    ( 0x20000000UL )    /* output = reference clock */
#define PLL_BYPASS_OUTPUT   ( 0x30000000UL )    /* output = PLL */
#define USES_ECO            ( ( 2UL == ( VALUE_CLK_PATH_SELECT0 & 0x7UL ) ) || ( 2UL == ( VALUE_CLK_PATH_SELECT1 & 0x7UL ) ) )

extern uint32_t __cm0p_mailbox__;
extern uint32_t __cm0p_app_start__;
extern uint32_t __cm0p_app_end__;

static void delay_loops( volatile uint32_t loops )
{
    while ( loops-- )
    {
        __NOP();
    }
}

static void wait_states( uint32_t flash, uint32_t slow )
{
    /* CM0+ and DMA wait states of ROM and SRAM; the CM4 needs none */
    CPUSS->ROM_CTL = ( CPUSS->ROM_CTL & ~0x303UL ) | slow;
    CPUSS->RAM0_CTL0 = ( CPUSS->RAM0_CTL0 & ~0x303UL ) | slow;
#if defined( CPUSS_RAMC1_PRESENT ) && ( CPUSS_RAMC1_PRESENT == 1u )
    CPUSS->RAM1_CTL0 = ( CPUSS->RAM1_CTL0 & ~0x303UL ) | slow;
#endif
#if defined( CPUSS_RAMC2_PRESENT ) && ( CPUSS_RAMC2_PRESENT == 1u )
    CPUSS->RAM2_CTL0 = ( CPUSS->RAM2_CTL0 & ~0x303UL ) | slow;
#endif
    FLASHC->FLASH_CTL = ( FLASHC->FLASH_CTL & ~0xFUL ) | flash;
    __DSB();
    __ISB();
}

static uint32_t flash_wait_states( uint32_t mhz )
{
    return ( mhz <=  25UL ) ? 0UL :
           ( mhz <=  50UL ) ? 1UL :
           ( mhz <=  75UL ) ? 2UL :
           ( mhz <= 100UL ) ? 3UL :
           ( mhz <= 125UL ) ? 4UL : 5UL;
}

static void fll_disable( void )
{
    /* Output = reference clock, then switch the FLL and its oscillator off and
       restore the reset values (the boot ROM leaves its own settings) */
    SRSS->CLK_FLL_CONFIG3 = ( SRSS->CLK_FLL_CONFIG3 & ~0x30000000UL ) | 0x20000000UL;
    ( void )SRSS->CLK_FLL_CONFIG3;
    delay_loops( 100UL );
    SRSS->CLK_FLL_CONFIG &= ~0x80000000UL;
    SRSS->CLK_FLL_CONFIG4 &= ~0x80000000UL;
    SRSS->CLK_FLL_CONFIG  = 0x01000000UL;
    SRSS->CLK_FLL_CONFIG2 = 0x00020001UL;
    SRSS->CLK_FLL_CONFIG3 = 0x00002800UL | 0x20000000UL;
    SRSS->CLK_FLL_CONFIG4 = 0x000000FFUL;
}

static uint32_t eco_start( void )
{
    uint32_t timeout = TIMEOUT_LOOPS;

    if ( 0UL == ( SRSS->CLK_ECO_CONFIG & 0x80000000UL ) )
    {
        SRSS->CLK_ECO_CONFIG2 = VALUE_CLK_ECO_CONFIG2 & 0x7FF7UL;
        if ( 0UL != ( VALUE_CLK_ECO_CONFIG2 & 0xF0UL ) )
        {
            SRSS->CLK_ECO_CONFIG |= 0x2UL;             /* AGC_EN: amplitude below 1.1 V */
        }
        SRSS->CLK_ECO_CONFIG |= 0x80000000UL;          /* ECO_EN */
    }
    while ( ( 0x3UL != ( SRSS->CLK_ECO_STATUS & 0x3UL ) ) && ( 0UL != timeout ) )
    {
        timeout--;
    }
    return timeout;
}

static uint32_t pll_start( void )
{
    uint32_t timeout = TIMEOUT_LOOPS;

    SRSS->CLK_PLL_CONFIG[0] = ( VALUE_CLK_PLL_CONFIG0 & 0x001F1F7FUL ) | PLL_BYPASS_INPUT;
    SRSS->CLK_PLL_CONFIG[0] |= PLL_ENABLE;
    while ( ( 0UL == ( SRSS->CLK_PLL_STATUS[0] & 0x1UL ) ) && ( 0UL != timeout ) )
    {
        timeout--;
    }
    if ( 0UL != timeout )
    {
        SRSS->CLK_PLL_CONFIG[0] = ( SRSS->CLK_PLL_CONFIG[0] & ~PLL_BYPASS_MASK ) | PLL_BYPASS_OUTPUT;
    }
    else
    {
        SRSS->CLK_PLL_CONFIG[0] &= ~PLL_ENABLE;
    }
    return timeout;
}

/* CM0+ application (CM0+ project of a dual-core application): a stack pointer in the
   SRAM and a Thumb reset address in the flash of the CM0+ show that it is programmed. */
static uint32_t cm0p_application( void )
{
    const volatile uint32_t *vectors = ( const volatile uint32_t * )&__cm0p_app_start__;
    uint32_t sp, pc;

    /* An erased flash word can have a wrong ECC: read it without a bus error */
    uint32_t ctl = FLASHC->FLASH_CTL;
    FLASHC->FLASH_CTL = ctl | 0x40000UL;                /* MAIN_ERR_SILENT */
    __DSB();
    sp = vectors[0];
    pc = vectors[1];
    __DSB();
    FLASHC->FLASH_CTL = ctl;

    if ( ( sp > CY_SRAM_BASE ) && ( sp <= ( CY_SRAM_BASE + CY_SRAM_SIZE ) ) && ( 0UL == ( sp & 3UL ) )
         && ( pc > ( uint32_t )&__cm0p_app_start__ ) && ( pc < ( uint32_t )&__cm0p_app_end__ ) && ( 1UL == ( pc & 1UL ) ) )
    {
        return ( uint32_t )vectors;
    }
    return 1UL;
}

void SystemCoreClockUpdate( void )
{
    SystemCoreClock = ( uint32_t )( FOSC_KHZ_VALUE * 1000UL );
}

void SystemInit( void )
{
    uint32_t ok = 1UL;

    /* Highest wait states while the clocks change */
    wait_states( 5UL, 1UL );

    /* Run from the IMO: path 1 with the PLL bypassed */
    SRSS->CLK_PLL_CONFIG[0] = ( SRSS->CLK_PLL_CONFIG[0] & ~PLL_BYPASS_MASK ) | PLL_BYPASS_INPUT;
    SRSS->CLK_PATH_SELECT[1] = 0UL;
    SRSS->CLK_ROOT_SELECT[0] = ROOT_ENABLE | 1UL;
    __DSB();
    delay_loops( 100UL );
    SRSS->CLK_PLL_CONFIG[0] &= ~PLL_ENABLE;
    fll_disable();
    SRSS->CLK_PATH_SELECT[0] = 0UL;

    /* CLK_PERI, CLK_SLOW and CLK_FAST dividers */
    CPUSS->CM0_CLOCK_CTL = ( CPUSS->CM0_CLOCK_CTL & ~0xFF00FF00UL ) | ( VALUE_CM0_CLOCK_CTL & 0xFF00FF00UL );
    CPUSS->CM4_CLOCK_CTL = ( CPUSS->CM4_CLOCK_CTL & ~0x0000FF00UL ) | ( VALUE_CM4_CLOCK_CTL & 0x0000FF00UL );
    ( void )CPUSS->CM4_CLOCK_CTL;

    /* Stay on the IMO if the crystal or the PLL does not start */
    if ( USES_ECO )
    {
        ok = eco_start();
    }
    if ( 0UL != ok )
    {
        SRSS->CLK_PATH_SELECT[0] = VALUE_CLK_PATH_SELECT0 & 0x7UL;
        SRSS->CLK_PATH_SELECT[1] = VALUE_CLK_PATH_SELECT1 & 0x7UL;
        delay_loops( 100UL );
        if ( 0UL != ( VALUE_CLK_PLL_CONFIG0 & PLL_ENABLE ) )
        {
            ok = pll_start();
        }
        if ( 0UL != ok )
        {
            SRSS->CLK_ROOT_SELECT[0] = ROOT_ENABLE | ( VALUE_CLK_ROOT_SELECT0 & 0x3FUL );
            ( void )SRSS->CLK_ROOT_SELECT[0];
            delay_loops( 100UL );
            wait_states( flash_wait_states( ( CLK_HF0_KHZ + 999UL ) / 1000UL ), ( CLK_HF0_KHZ > 100000UL ) ? 1UL : 0UL );
        }
    }

    SystemCoreClockUpdate();

    /* Let the CM0+ start its application (or sleep) */
    __DSB();
    __cm0p_mailbox__ = cm0p_application();
    __DSB();
}

#endif

/** \cond 0 */
/* *INDENT-OFF* */
#ifdef __cplusplus
}
#endif
/* *INDENT-ON* */
/** \endcond */

// ------------------------------------------------------------------------- END
