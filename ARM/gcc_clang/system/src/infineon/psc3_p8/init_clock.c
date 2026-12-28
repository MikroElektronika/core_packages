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
 * PSOC Control C3 (PSC3M7, PSC3P7, PSC3M8, PSC3P8) clock system (sequences of
 * Infineon mtb-pdl-cat1, cy_sysclk and cy_syspm):
 *
 *   path 1      DPLL_LP0: IHO (48 MHz), ECO (crystal) or IMO (8 MHz) / Q (4-8 MHz)
 *               x P (DCO 160-480 MHz) / output divider
 *   path 3      IHO, ECO or IMO without PLL
 *   CLK_HF0     path 1 or path 3, / 1..16: Cortex-M33, bus and peripheral clock
 *               (max CY_HF_CLK_MAX_FREQ: 100 MHz or 180 MHz)
 *
 * Above 100 MHz the core supply is set to 1.2 V (overdrive mode), see core_voltage_od.
 * CLK_HF3 (PPCA cores) gets the source of CLK_HF0, the other roots are left to the drivers.
 */

#define TIMEOUT_LOOPS       ( 1000000UL )
#define ROOT_ENABLE         ( 0x80000000UL )
#define PATH_IHO            ( 0UL )
#define PATH_ECO            ( 2UL )
#define USES_ECO            ( ( PATH_ECO == ( VALUE_CLK_PATH_SELECT1 & 0x7UL ) ) || ( PATH_ECO == ( VALUE_CLK_PATH_SELECT3 & 0x7UL ) ) )
#define USES_PLL            ( 1UL == ( VALUE_CLK_ROOT_SELECT0 & 0xFUL ) )

/* Highest CLK_HF0 with the reset core supply (1.1 V, LP mode) */
#define LP_MAX_KHZ          ( 100000UL )

/* Trim registers that the device header does not name (cy_device.h of the PDL) */
#define REG_TRIM_PWRSYS_CTL ( *( volatile uint32_t * )0x422020E0UL )
#define REG_TRIM_WAKE_CTL   ( *( volatile uint32_t * )0x422020E8UL )
#define SFLASH_TRIM         ( ( const SFLASH_Type * )CY_SFLASH_NS_SBUS_BASE )

uint32_t SystemCoreClock = FOSC_KHZ_VALUE * 1000UL;

#if defined( CORE_CM33_PPCA0 ) || defined( CORE_CM33_PPCA1 )

/* PPCA cores: the main core configured the clocks (CLK_HF3 = CLK_HF0) */
void SystemCoreClockUpdate( void )
{
    SystemCoreClock = ( uint32_t )( FOSC_KHZ_VALUE * 1000UL );
}

void SystemInit( void )
{
    SystemCoreClockUpdate();
}

#else

/*
 * Cortex-M33 cores of the PPCA block, clocked by CLK_HF3 = CLK_HF0.
 * They run from their own SRAM. Their images are programmed into the last 32 KB blocks of
 * the flash (linker scripts of core_ppca0_m33ef / core_ppca1_m33ef). SystemInit of the main
 * core copies a programmed image into the code SRAM and starts the core.
 */
extern uint32_t __ppca0_image__;
#if defined( CY_DEVICE_SERIES_PSC3M8 ) || defined( CY_DEVICE_SERIES_PSC3P8 )
#define PPCA_CORES          ( 2UL )
extern uint32_t __ppca1_image__;
#else
#define PPCA_CORES          ( 1UL )
#endif
#define PPCA_CODE_SIZE      ( 0x8000UL )
#define PPCA_DATA_SIZE      ( 0x4000UL )

static void delay_loops( volatile uint32_t loops )
{
    while ( loops-- )
    {
        __NOP();
    }
}

static void flash_wait_states( uint32_t mhz )
{
    /* Cy_SysLib_SetWaitStates: 60 ns * f / 1000 + 1 */
    FLASHC->FLASH_CTL = ( FLASHC->FLASH_CTL & ~FLASHC_FLASH_CTL_RBUS_WS_Msk ) | ( ( ( 60UL * mhz ) / 1000UL ) + 1UL );
    ( void )FLASHC->FLASH_CTL;
    __DSB();
    __ISB();
}

static void watchdog_disable( void )
{
    /* Unlock with two writes, then disable */
    SRSS->WDT_CTL = ( SRSS->WDT_CTL & ~SRSS_WDT_CTL_WDT_LOCK_Msk ) | ( 1UL << 30 );
    SRSS->WDT_CTL |= 1UL << 31;
    SRSS->WDT_CTL &= ~SRSS_WDT_CTL_WDT_EN_Msk;
}

static void ram_rom_trim_od( void )
{
    SRSS->RAM_TRIM_STRUCT.TRIM_RAM_CTL = ( 0x00004013UL & ~0x300UL ) | ( SRSS->RAM_TRIM_STRUCT.TRIM_RAM_CTL & 0x300UL );
    SRSS->RAM_TRIM_STRUCT.TRIM_ROM_CTL = 0x00000013UL;
}

/* Overdrive: LDO output 1.2 V with the factory trims (Cy_SysPm_LdoSetVoltage) */
static void core_voltage_od( void )
{
    REG_TRIM_WAKE_CTL = ( SFLASH_TRIM->PWR_TRIM_WAKE_CTL & SFLASH_PWR_TRIM_WAKE_CTL_WAKE_DELAY_1P2V_Msk ) >> SFLASH_PWR_TRIM_WAKE_CTL_WAKE_DELAY_1P2V_Pos;
    delay_loops( 100UL );
    ram_rom_trim_od();
    REG_TRIM_PWRSYS_CTL = ( REG_TRIM_PWRSYS_CTL & ~0x1FUL ) | ( SFLASH_TRIM->LDO_1P2V_TRIM & 0x1FUL );
    delay_loops( 1000UL );
    ram_rom_trim_od();
}

static uint32_t eco_start( void )
{
    uint32_t timeout = TIMEOUT_LOOPS;

    if ( 0UL == ( SRSS->CLK_ECO_CONFIG & SRSS_CLK_ECO_CONFIG_ECO_EN_Msk ) )
    {
        SRSS->CLK_ECO_CONFIG2 = VALUE_CLK_ECO_CONFIG2 & 0x7FF7UL;
        if ( 0UL != ( VALUE_CLK_ECO_CONFIG2 & 0xF0UL ) )
        {
            SRSS->CLK_ECO_CONFIG |= SRSS_CLK_ECO_CONFIG_AGC_EN_Msk;     /* amplitude below 1.1 V */
        }
        SRSS->CLK_ECO_CONFIG |= SRSS_CLK_ECO_CONFIG_ECO_EN_Msk;
    }
    while ( ( 0x3UL != ( SRSS->CLK_ECO_STATUS & 0x3UL ) ) && ( 0UL != timeout ) )
    {
        timeout--;
    }
    return timeout;
}

static uint32_t pll_start( void )
{
    CLK_DPLL_LP_Type *pll = &SRSS->CLK_DPLL_LP[0];
    uint32_t timeout = TIMEOUT_LOOPS;

    pll->CONFIG  = ( VALUE_CLK_DPLL_LP0_CONFIG & 0x081F1FFFUL ) | ( 2UL << CLK_DPLL_LP_CONFIG_BYPASS_SEL_Pos );
    pll->CONFIG2 = 0UL;                 /* integer mode, no spread spectrum */
    pll->CONFIG3 = 0UL;
    pll->CONFIG4 = ( 1UL << CLK_DPLL_LP_CONFIG4_ACC_MODE_Pos ) | ( 1UL << CLK_DPLL_LP_CONFIG4_TDC_MODE_Pos );
    pll->CONFIG5 = 0x1A231C24UL;        /* loop filter values of the PDL */
    pll->CONFIG6 = 0x1A232024UL;
    pll->CONFIG7 = 0x14161818UL;
    pll->CONFIG |= CLK_DPLL_LP_CONFIG_ENABLE_Msk;
    while ( ( 0UL == ( pll->STATUS & CLK_DPLL_LP_STATUS_LOCKED_Msk ) ) && ( 0UL != timeout ) )
    {
        timeout--;
    }
    if ( 0UL != timeout )
    {
        pll->CONFIG |= 3UL << CLK_DPLL_LP_CONFIG_BYPASS_SEL_Pos;        /* output = PLL */
    }
    else
    {
        pll->CONFIG &= ~CLK_DPLL_LP_CONFIG_ENABLE_Msk;
    }
    return timeout;
}

static void ppca_core_start( uint32_t core, const uint32_t *image )
{
    PPCA_CPUSS_CNFG_MXCM33_Type *cpu = ( PPCA_CPUSS_CNFG_MXCM33_Type * )&PPCA->CPUSS_CNFG.PPCA_MXCM33[ core ];
    uint32_t reset = ( 0UL == core ) ? PPCA_CNFG_CNFG_RST_CTRL_CPU0_RST_Msk : PPCA_CNFG_CNFG_RST_CTRL_CPU1_RST_Msk;
    /* code SRAM of the core as seen by the main core (local address 0x00000000) */
    volatile uint32_t *code = ( volatile uint32_t * )( PPCA_BASE + ( ( 0UL == core ) ? 0x00010000UL : 0x00030000UL ) );
    uint32_t ctl = FLASHC->FLASH_CTL;
    uint32_t sp, pc, i;

    /* Is an image programmed? Stack in the data SRAM and Thumb reset address in the code SRAM */
    FLASHC->FLASH_CTL = ctl | FLASHC_FLASH_CTL_RBUS_ERR_SILENT_Msk;
    __DSB();
    sp = image[ 0 ];
    pc = image[ 1 ];
    __DSB();
    FLASHC->FLASH_CTL = ctl;
    if ( ( sp <= 0x20000000UL ) || ( sp > ( 0x20000000UL + PPCA_DATA_SIZE ) ) || ( pc >= PPCA_CODE_SIZE ) || ( 0UL == ( pc & 1UL ) ) )
    {
        return;
    }

    PPCA_CNFG_CNFG->RST_CTRL &= ~reset;                 /* hold in reset */
    for ( i = 0UL; i < ( PPCA_CODE_SIZE / 4UL ); i++ )
    {
        code[ i ] = image[ i ];
    }
    __DSB();
    cpu->CM33_S_VECTOR_TABLE_BASE = 0UL;
    PPCA_CNFG_CNFG->RST_CTRL |= reset;                  /* release */
    delay_loops( 100UL );
    cpu->CM33_CTL &= ~PPCA_CPUSS_CNFG_MXCM33_CM33_CTL_CPU_WAIT_Msk;
    cpu->CM33_EVENT_CTL = 0xFUL;
}

static void ppca_start( void )
{
    PPCA_CPUSS_CNFG_RAMC_PPU_Type *ppu;
    uint32_t i, timeout;

    /* Core clock: CLK_HF3 from the source of CLK_HF0 */
    SRSS->CLK_ROOT_SELECT[ 3 ] = SRSS->CLK_ROOT_SELECT[ 0 ];
    ( void )SRSS->CLK_ROOT_SELECT[ 3 ];
    delay_loops( 100UL );

    /* Power on the SRAM blocks: power policy ON (8), dynamic mode */
    for ( i = 0UL; i < 5UL; i++ )
    {
#if PPCA_CORES == 1UL
        if ( ( 2UL == i ) || ( 3UL == i ) )
        {
            continue;           /* SRAM of the second core */
        }
#endif
        ppu = ( PPCA_CPUSS_CNFG_RAMC_PPU_Type * )&PPCA->CPUSS_CNFG.RAMC_PPU[ i ];
        ppu->PWPR = ( ppu->PWPR & ~0xFUL ) | 0x100UL | 0x8UL;
        timeout = TIMEOUT_LOOPS;
        while ( ( 0x8UL != ( ppu->PWSR & 0xFUL ) ) && ( 0UL != timeout ) )
        {
            timeout--;
        }
    }

    ppca_core_start( 0UL, &__ppca0_image__ );
#if PPCA_CORES == 2UL
    ppca_core_start( 1UL, &__ppca1_image__ );
#endif
}

void SystemCoreClockUpdate( void )
{
    SystemCoreClock = ( uint32_t )( FOSC_KHZ_VALUE * 1000UL );
}

void SystemInit( void )
{
    uint32_t ok = 1UL;

    watchdog_disable();
    SRSS->PWR_CTL2 &= ~SRSS_PWR_CTL2_PORBOD_LPMODE_Msk;         /* as the vendor startup */
    ICACHE0->CTL |= ICACHE_CTL_CA_EN_Msk;

    /* Run from the IHO (48 MHz, path 3) with the highest wait states while the clocks change */
    flash_wait_states( 180UL );
    SRSS->CLK_IHO_CONFIG |= SRSS_CLK_IHO_CONFIG_ENABLE_Msk;
    delay_loops( 1000UL );
    SRSS->CLK_PATH_SELECT[3] = PATH_IHO;
    SRSS->CLK_ROOT_SELECT[0] = ROOT_ENABLE | 3UL;
    ( void )SRSS->CLK_ROOT_SELECT[0];
    delay_loops( 100UL );
    SRSS->CLK_DPLL_LP[0].CONFIG = ( SRSS->CLK_DPLL_LP[0].CONFIG & ~CLK_DPLL_LP_CONFIG_BYPASS_SEL_Msk ) | ( 2UL << CLK_DPLL_LP_CONFIG_BYPASS_SEL_Pos );
    delay_loops( 100UL );
    SRSS->CLK_DPLL_LP[0].CONFIG &= ~CLK_DPLL_LP_CONFIG_ENABLE_Msk;

    if ( FOSC_KHZ_VALUE > LP_MAX_KHZ )
    {
        core_voltage_od();
    }

    /* Stay on the IHO if the crystal or the PLL does not start */
    if ( USES_ECO )
    {
        ok = eco_start();
    }
    if ( 0UL != ok )
    {
        SRSS->CLK_PATH_SELECT[1] = VALUE_CLK_PATH_SELECT1 & 0x7UL;
        SRSS->CLK_PATH_SELECT[3] = VALUE_CLK_PATH_SELECT3 & 0x7UL;
        delay_loops( 100UL );
        if ( USES_PLL )
        {
            ok = pll_start();
        }
        if ( 0UL != ok )
        {
            SRSS->CLK_ROOT_SELECT[0] = ROOT_ENABLE | ( VALUE_CLK_ROOT_SELECT0 & 0xF0FUL );
            ( void )SRSS->CLK_ROOT_SELECT[0];
            delay_loops( 100UL );
            flash_wait_states( ( FOSC_KHZ_VALUE + 999UL ) / 1000UL );
        }
    }

    SystemCoreClockUpdate();
    ppca_start();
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
