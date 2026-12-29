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
 * TRAVEO T2G CYT6BJ clock system (sequences of Infineon mtb-pdl-cat1, cy_sysclk):
 *
 *   reference   IMO (8 MHz) or ECO (external crystal, 16-33 MHz), all clock paths
 *   path 1      PLL400M 0: reference / Q x P (VCO 400-800 MHz) / output divider
 *   path 3      PLL200M 0: reference / Q (4-8 MHz) x P (VCO 200-400 MHz) / output divider
 *   CLK_HF1     path 0 (reference) or 1, / 1, 2, 4, 8     Cortex-M7 (max 320 MHz)
 *   CLK_FAST    CLK_HF1 / 1..16                           every Cortex-M7 core gets the same divider
 *   CLK_HF0     path 0 (reference) or 3, / 1, 2, 4, 8     (max 100 MHz)
 *   CLK_MEM     CLK_HF0 / 1..16                           flash, SRAM, bus
 *   CLK_PERI    CLK_HF0 / 1..16                           (max 100 MHz)
 *   CLK_SLOW    CLK_MEM / 1..16                           Cortex-M0+ (max 100 MHz)
 *   CLK_HF2     path 0 (reference) or 3, / 1, 2, 4, 8     peripherals (max 100 MHz)
 *
 * The other clock roots are left to the peripheral drivers. The FLL (path 0) that the boot
 * ROM uses is switched off. Core 0 (CM7_0, primary core) configures the clocks of all cores
 * and starts the other cores when an application is programmed for them. The instruction
 * cache is switched on; the data cache is left off, because SRAM is shared between the cores
 * and with the DMA (SCB_EnableDCache() in the application switches it on).
 */
#define CLK_REF_KHZ         ((unsigned long long)FOSC_KHZ_VALUE * (((VALUE_FAST_0_CLOCK_CTL >> 8) & 0xFFUL) + 1UL) * (1UL << ((VALUE_CLK_ROOT_SELECT1 >> 4) & 0x3UL)) * ((1UL == (VALUE_CLK_ROOT_SELECT1 & 0xFUL)) ? (((VALUE_CLK_PLL400M0_CONFIG >> 8) & 0x1FUL) * ((VALUE_CLK_PLL400M0_CONFIG >> 16) & 0x1FUL)) : 1UL) / ((1UL == (VALUE_CLK_ROOT_SELECT1 & 0xFUL)) ? (VALUE_CLK_PLL400M0_CONFIG & 0xFFUL) : 1UL))
#define CLK_HF0_KHZ         (CLK_REF_KHZ * ((0UL != (VALUE_CLK_ROOT_SELECT0 & 0xFUL)) ? (VALUE_CLK_PLL_CONFIG0 & 0x7FUL) : 1UL) / ((0UL != (VALUE_CLK_ROOT_SELECT0 & 0xFUL)) ? (((VALUE_CLK_PLL_CONFIG0 >> 8) & 0x1FUL) * ((VALUE_CLK_PLL_CONFIG0 >> 16) & 0x1FUL)) : 1UL) / (1UL << ((VALUE_CLK_ROOT_SELECT0 >> 4) & 0x3UL)))
#define CLK_SLOW_KHZ        (CLK_HF0_KHZ / (((VALUE_MEM_CLOCK_CTL >> 8) & 0xFFUL) + 1UL) / (((VALUE_SLOW_CLOCK_CTL >> 8) & 0xFFUL) + 1UL))

uint32_t SystemCoreClock = FOSC_KHZ_VALUE * 1000UL;

#if defined( __ARM_ARCH_6M__ ) && ( __ARM_ARCH_6M__ == 1 )

/* Cortex-M0+ application: the clocks were configured by the Cortex-M7. */
void SystemCoreClockUpdate( void )
{
    SystemCoreClock = ( uint32_t )( CLK_SLOW_KHZ * 1000ULL );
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

#elif defined( CORE_NAME_CM7_1 ) || defined( CORE_NAME_CM7_2 ) || defined( CORE_NAME_CM7_3 )

/* Further Cortex-M7 cores: the clocks were configured by core 0. */
void SystemCoreClockUpdate( void )
{
    SystemCoreClock = ( uint32_t )( FOSC_KHZ_VALUE * 1000UL );
}

void SystemInit( void )
{
    SCB_EnableICache();
    SystemCoreClockUpdate();
}

#else

#define TIMEOUT_LOOPS       ( 1000000UL )
#define ROOT_ENABLE         ( 0x80000000UL )
#define PLL_ENABLE          ( 0x80000000UL )
#define PLL_BYPASS_MASK     ( 0x30000000UL )
#define PLL_BYPASS_INPUT    ( 0x20000000UL )    /* output = reference clock */
#define PLL_BYPASS_OUTPUT   ( 0x30000000UL )    /* output = PLL */
#define PLL_PATH            ( 3UL )             /* clock path of the PLL200M 0 */
#define REFERENCE           ( VALUE_CLK_PATH_SELECT1 & 0x7UL )

extern uint32_t __cm0p_mailbox__;
extern uint32_t __cm0p_app_start__;
extern uint32_t __cm0p_app_end__;
extern uint32_t __cm7_1_app_start__;
extern uint32_t __cm7_1_app_end__;
extern uint32_t __cm7_2_app_start__;
extern uint32_t __cm7_2_app_end__;
extern uint32_t __cm7_3_app_start__;
extern uint32_t __cm7_3_app_end__;

static void delay_loops( volatile uint32_t loops )
{
    while ( loops-- )
    {
        __NOP();
    }
}

static void wait_states( uint32_t ws )
{
    /* ROM and SRAM (CM0+ side) and flash: one wait state above 100 MHz */
    CPUSS->ROM_CTL = ( CPUSS->ROM_CTL & ~0x303UL ) | ws;
    CPUSS->RAM0_CTL0 = ( CPUSS->RAM0_CTL0 & ~0x303UL ) | ws;
#if defined( CPUSS_RAMC1_PRESENT ) && ( CPUSS_RAMC1_PRESENT == 1u )
    CPUSS->RAM1_CTL0 = ( CPUSS->RAM1_CTL0 & ~0x303UL ) | ws;
#endif
#if defined( CPUSS_RAMC2_PRESENT ) && ( CPUSS_RAMC2_PRESENT == 1u )
    CPUSS->RAM2_CTL0 = ( CPUSS->RAM2_CTL0 & ~0x303UL ) | ws;
#endif
    FLASHC->FLASH_CTL = ( FLASHC->FLASH_CTL & ~0xFUL ) | ws;
#if defined( FLASHC1 )
    FLASHC1->FLASH_CTL = ( FLASHC1->FLASH_CTL & ~0xFUL ) | ws;
#endif
    __DSB();
    __ISB();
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

static uint32_t pll_start( volatile uint32_t *config, const volatile uint32_t *status, uint32_t value )
{
    uint32_t timeout = TIMEOUT_LOOPS;

    *config = value | PLL_BYPASS_INPUT;
    *config |= PLL_ENABLE;
    while ( ( 0UL == ( *status & 0x1UL ) ) && ( 0UL != timeout ) )
    {
        timeout--;
    }
    if ( 0UL != timeout )
    {
        *config = ( *config & ~PLL_BYPASS_MASK ) | PLL_BYPASS_OUTPUT;
    }
    else
    {
        *config &= ~PLL_ENABLE;
    }
    return timeout;
}

static void pll_disable( volatile uint32_t *config )
{
    *config = ( *config & ~PLL_BYPASS_MASK ) | PLL_BYPASS_INPUT;
    ( void )*config;
    delay_loops( 100UL );
    *config &= ~PLL_ENABLE;
}

/* Application of another core: a stack pointer in the SRAM and a Thumb reset address in
   the flash of the core show that it is programmed. Returns the vector table address or 1. */
static uint32_t core_application( const volatile uint32_t *vectors, uint32_t end )
{
    uint32_t sp, pc;

    /* An erased flash word can have a wrong ECC: read it without a bus error */
    uint32_t ctl = FLASHC->FLASH_CTL;
    FLASHC->FLASH_CTL = ctl | FLASHC_FLASH_CTL_MAIN_ERR_SILENT_Msk;
#if defined( FLASHC1 )
    uint32_t ctl1 = FLASHC1->FLASH_CTL;
    FLASHC1->FLASH_CTL = ctl1 | FLASHC1_FLASH_CTL_MAIN_ERR_SILENT_Msk;
#endif
    __DSB();
    sp = vectors[0];
    pc = vectors[1];
    __DSB();
    FLASHC->FLASH_CTL = ctl;
#if defined( FLASHC1 )
    FLASHC1->FLASH_CTL = ctl1;
#endif

    if ( ( sp > CY_SRAM_BASE ) && ( sp <= ( CY_SRAM_BASE + CY_SRAM_SIZE ) ) && ( 0UL == ( sp & 3UL ) )
         && ( pc > ( uint32_t )vectors ) && ( pc < end ) && ( 1UL == ( pc & 1UL ) ) )
    {
        return ( uint32_t )vectors;
    }
    return 1UL;
}

/* Start of a further Cortex-M7 core (Cy_SysEnableCM7), when an application is programmed for it */
static void core_start( const volatile uint32_t *vectors, uint32_t end, volatile uint32_t *base,
                        volatile uint32_t *power, const volatile uint32_t *status, volatile uint32_t *ctl )
{
    uint32_t table = core_application( vectors, end );

    if ( 1UL != table )
    {
        if ( 0x3UL == ( *power & 0x3UL ) )              /* already on (debugger): hold it in reset first */
        {
            *power = 0x05FA0000UL | ( *power & 0xFFFCUL ) | 0x1UL;
            while ( 0UL == ( *status & CPUSS_CM7_0_STATUS_PWR_DONE_Msk ) ) {}
        }
        *base = table;
        *power = 0x05FA0000UL | ( *power & 0xFFFCUL ) | 0x3UL;
        while ( 0UL == ( *status & CPUSS_CM7_0_STATUS_PWR_DONE_Msk ) ) {}
        *ctl &= ~CPUSS_CM7_0_CTL_CPU_WAIT_Msk;
    }
}

void SystemCoreClockUpdate( void )
{
    SystemCoreClock = ( uint32_t )( FOSC_KHZ_VALUE * 1000UL );
}

void SystemInit( void )
{
    uint32_t ok = 1UL;

    SCB_EnableICache();

    /* Wait states for the highest CLK_MEM while the clocks change */
    wait_states( 1UL );

    /* Run from the IMO: path 0 with the FLL bypassed */
    SRSS->CLK_PATH_SELECT[0] = 0UL;
    fll_disable();
    SRSS->CLK_ROOT_SELECT[0] = ROOT_ENABLE;
    SRSS->CLK_ROOT_SELECT[1] = ROOT_ENABLE;
    SRSS->CLK_ROOT_SELECT[2] = ROOT_ENABLE;
    ( void )SRSS->CLK_ROOT_SELECT[2];
    delay_loops( 100UL );
    pll_disable( &SRSS->CLK_PLL400M[0].CONFIG );
    pll_disable( &SRSS->CLK_PLL_CONFIG[0] );

    /* Dividers of the CPUSS */
    CPUSS->MEM_CLOCK_CTL  = VALUE_MEM_CLOCK_CTL & 0xFF00UL;
    CPUSS->PERI_CLOCK_CTL = VALUE_PERI_CLOCK_CTL & 0xFF00UL;
    CPUSS->SLOW_CLOCK_CTL = VALUE_SLOW_CLOCK_CTL & 0xFF00UL;
    CPUSS->FAST_0_CLOCK_CTL = VALUE_FAST_0_CLOCK_CTL & 0xFF00UL;
    CPUSS->FAST_1_CLOCK_CTL = VALUE_FAST_0_CLOCK_CTL & 0xFF00UL;
#if defined( __CM7_2_PRESENT ) && ( __CM7_2_PRESENT == 1 )
    CPUSS->FAST_2_CLOCK_CTL = VALUE_FAST_0_CLOCK_CTL & 0xFF00UL;
    CPUSS->FAST_3_CLOCK_CTL = VALUE_FAST_0_CLOCK_CTL & 0xFF00UL;
#endif
    ( void )CPUSS->FAST_1_CLOCK_CTL;

    /* Stay on the IMO if the crystal or a PLL does not start */
    if ( 2UL == REFERENCE )
    {
        ok = eco_start();
    }
    if ( 0UL != ok )
    {
        SRSS->CLK_PATH_SELECT[0] = REFERENCE;
        SRSS->CLK_PATH_SELECT[1] = REFERENCE;
        SRSS->CLK_PATH_SELECT[PLL_PATH] = REFERENCE;
        delay_loops( 100UL );
        if ( 0UL != ( VALUE_CLK_ROOT_SELECT1 & 0xFUL ) )
        {
            SRSS->CLK_PLL400M[0].CONFIG2 = 0UL;         /* integer mode, no spread spectrum */
            SRSS->CLK_PLL400M[0].CONFIG3 = 0UL;
            ok = pll_start( &SRSS->CLK_PLL400M[0].CONFIG, &SRSS->CLK_PLL400M[0].STATUS, VALUE_CLK_PLL400M0_CONFIG & 0x001F1FFFUL );
        }
        if ( ( 0UL != ok ) && ( ( 0UL != ( VALUE_CLK_ROOT_SELECT0 & 0xFUL ) ) || ( 0UL != ( VALUE_CLK_ROOT_SELECT2 & 0xFUL ) ) ) )
        {
            ok = pll_start( &SRSS->CLK_PLL_CONFIG[0], &SRSS->CLK_PLL_STATUS[0], VALUE_CLK_PLL_CONFIG0 & 0x001F1F7FUL );
        }
        if ( 0UL != ok )
        {
            SRSS->CLK_ROOT_SELECT[0] = ROOT_ENABLE | ( VALUE_CLK_ROOT_SELECT0 & 0x3FUL );
            SRSS->CLK_ROOT_SELECT[2] = ROOT_ENABLE | ( VALUE_CLK_ROOT_SELECT2 & 0x3FUL );
            SRSS->CLK_ROOT_SELECT[1] = ROOT_ENABLE | ( VALUE_CLK_ROOT_SELECT1 & 0x3FUL );
            ( void )SRSS->CLK_ROOT_SELECT[1];
            delay_loops( 100UL );
            wait_states( ( ( CLK_HF0_KHZ / ( ( ( VALUE_MEM_CLOCK_CTL >> 8 ) & 0xFFUL ) + 1UL ) ) > 100000ULL ) ? 1UL : 0UL );
        }
    }

    SystemCoreClockUpdate();

    /* Let the CM0+ start its application (or sleep) */
    __DSB();
    __cm0p_mailbox__ = core_application( &__cm0p_app_start__, ( uint32_t )&__cm0p_app_end__ );
    __DSB();

    /* Further Cortex-M7 cores */
    core_start( &__cm7_1_app_start__, ( uint32_t )&__cm7_1_app_end__, &CPUSS->CM7_1_VECTOR_TABLE_BASE,
                &CPUSS->CM7_1_PWR_CTL, &CPUSS->CM7_1_STATUS, &CPUSS->CM7_1_CTL );
    core_start( &__cm7_2_app_start__, ( uint32_t )&__cm7_2_app_end__, &CPUSS->CM7_2_VECTOR_TABLE_BASE,
                &CPUSS->CM7_2_PWR_CTL, &CPUSS->CM7_2_STATUS, &CPUSS->CM7_2_CTL );
    core_start( &__cm7_3_app_start__, ( uint32_t )&__cm7_3_app_end__, &CPUSS->CM7_3_VECTOR_TABLE_BASE,
                &CPUSS->CM7_3_PWR_CTL, &CPUSS->CM7_3_STATUS, &CPUSS->CM7_3_CTL );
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
