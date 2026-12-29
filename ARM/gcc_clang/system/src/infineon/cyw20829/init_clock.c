/*!
 * @file  init_clock.c
 * @brief Mikroe clock initialization API for the Infineon AIROC CYW20829/CYW89829 devices.
 *
 * System library group: cyw20829
 *
 * IHO (48 MHz) -> clock path 0 -> FLL (60-96 MHz) --+
 * IHO (48 MHz) -> clock path 1 ---------------------+-> /1,/2,/4,/8 -> CLK_HF0 (CPU, max 96 MHz)
 * IMO (8 MHz)  -> clock path 3 ---------------------+
 *
 * CLK_HF1 (QSPI interface) is left as the boot ROM sets it. CLK_HF2 (peripheral clock, 48 MHz IHO)
 * and CLK_HF3 (24 MHz) are enabled with the settings of the Infineon board support package.
 *
 * The regulators are not changed: their reset values (core buck 1.16 V, SDR0 1.1 V) are the
 * settings the Infineon SDK uses for 96 MHz (power profile 0).
 *
 * The register sequences follow the Infineon Peripheral Driver Library (cy_sysclk_v2.c,
 * system_cyw20829.c, startup_cat1b_cm33.c, Apache-2.0).
 */

#include <stdint.h>
#include "core_header.h"
#include "mcu.h"

#define PATH_MUX_IMO                0UL
#define PATH_MUX_IHO                6UL
#define HF_PATH_FLL                 0UL
#define HF_PATH_IHO                 1UL

#define CFG_HF0_PATH                ((VALUE_CLK_ROOT_SELECT0) & SRSS_CLK_ROOT_SELECT_ROOT_MUX_Msk)
#define CFG_HF0_DIV                 ((VALUE_CLK_ROOT_SELECT0) & SRSS_CLK_ROOT_SELECT_ROOT_DIV_Msk)
#define CFG_FLL_REF_DIV             ((VALUE_CLK_FLL_CONFIG2) & SRSS_CLK_FLL_CONFIG2_FLL_REF_DIV_Msk)

/* FLL settings for the 48 MHz reference: FLL output = 48 MHz x FLL_MULT / FLL_REF_DIV / 2 */
#if (CFG_FLL_REF_DIV == 125UL)     /* 96 MHz */
    #define CFG_FLL_MULT            500UL
    #define CFG_FLL_CCO_RANGE       4UL
    #define CFG_FLL_CCO_FREQ        320UL
    #define CFG_FLL_IGAIN           9UL
    #define CFG_FLL_PGAIN           4UL
#elif (CFG_FLL_REF_DIV == 150UL)     /* 80 MHz */
    #define CFG_FLL_MULT            500UL
    #define CFG_FLL_CCO_RANGE       4UL
    #define CFG_FLL_CCO_FREQ        164UL
    #define CFG_FLL_IGAIN           8UL
    #define CFG_FLL_PGAIN           7UL
#elif (CFG_FLL_REF_DIV == 160UL)     /* 75 MHz */
    #define CFG_FLL_MULT            500UL
    #define CFG_FLL_CCO_RANGE       3UL
    #define CFG_FLL_CCO_FREQ        341UL
    #define CFG_FLL_IGAIN           9UL
    #define CFG_FLL_PGAIN           6UL
#elif (CFG_FLL_REF_DIV == 167UL)     /* 72 MHz */
    #define CFG_FLL_MULT            501UL
    #define CFG_FLL_CCO_RANGE       3UL
    #define CFG_FLL_CCO_FREQ        304UL
    #define CFG_FLL_IGAIN           9UL
    #define CFG_FLL_PGAIN           5UL
#elif (CFG_FLL_REF_DIV == 200UL)     /* 60 MHz */
    #define CFG_FLL_MULT            500UL
    #define CFG_FLL_CCO_RANGE       3UL
    #define CFG_FLL_CCO_FREQ        138UL
    #define CFG_FLL_IGAIN           8UL
    #define CFG_FLL_PGAIN           7UL
#else
    #error "CLK_FLL_CONFIG2.FLL_REF_DIV: value without FLL settings"
#endif
#define CFG_FLL_LOCK_TOL            10UL
#define CFG_FLL_SETTLING            48UL    /* 1 us of the reference clock */

#define FLL_BYPASS_REFERENCE        2UL
#define FLL_BYPASS_OUTPUT           3UL
#define WAIT_LIMIT                  100000UL

void SystemInit(void);

static void short_delay(void)
{
    volatile uint32_t count;

    /* More than 2 us at 96 MHz */
    for (count = 0UL; count < 100UL; count++)
    {
        __NOP();
    }
}

static void peripherals_release(void)
{
    /* Peripheral groups 1 to 3: release the slave resets, then enable the slave clocks */
    PERI->GR[1].SL_CTL2 = 0UL;
    PERI->GR[2].SL_CTL2 = 0UL;
    PERI->GR[3].SL_CTL2 = 1UL;
    PERI->GR[1].SL_CTL = 0xFFFFFFFFUL;
    PERI->GR[2].SL_CTL = 0xFFFFFFFFUL;
    PERI->GR[3].SL_CTL = 0xFFFFFFFFUL;
}

static void watchdog_disable(void)
{
    /* The watchdog runs out of reset. Two different writes to WDT_LOCK unlock it. */
    SRSS->WDT_CTL = (SRSS->WDT_CTL & ~SRSS_WDT_CTL_WDT_LOCK_Msk) | (1UL << SRSS_WDT_CTL_WDT_LOCK_Pos);
    SRSS->WDT_CTL |= (2UL << SRSS_WDT_CTL_WDT_LOCK_Pos);
    SRSS->WDT_CTL &= ~SRSS_WDT_CTL_WDT_EN_Msk;
}

static void fll_bypass(uint32_t select)
{
    SRSS->CLK_FLL_CONFIG3 = (SRSS->CLK_FLL_CONFIG3 & ~SRSS_CLK_FLL_CONFIG3_BYPASS_SEL_Msk) |
                            (select << SRSS_CLK_FLL_CONFIG3_BYPASS_SEL_Pos);
    (void)SRSS->CLK_FLL_CONFIG3;
    short_delay();
}

static void hf0_select(uint32_t path, uint32_t divider)
{
    uint32_t root = SRSS->CLK_ROOT_SELECT[0];

    /* The divider is written first, so the clock never exceeds the final frequency */
    root = (root & ~SRSS_CLK_ROOT_SELECT_ROOT_DIV_Msk) | divider;
    SRSS->CLK_ROOT_SELECT[0] = root;
    short_delay();
    root = (root & ~SRSS_CLK_ROOT_SELECT_ROOT_MUX_Msk) | path;
    SRSS->CLK_ROOT_SELECT[0] = root;
    (void)SRSS->CLK_ROOT_SELECT[0];
    short_delay();
}

static void fll_stop(void)
{
    fll_bypass(FLL_BYPASS_REFERENCE);
    SRSS->CLK_FLL_CONFIG &= ~SRSS_CLK_FLL_CONFIG_FLL_ENABLE_Msk;
    SRSS->CLK_FLL_CONFIG4 &= ~SRSS_CLK_FLL_CONFIG4_CCO_ENABLE_Msk;
}

static uint32_t fll_wait(uint32_t mask)
{
    uint32_t timeout = WAIT_LIMIT;

    while (((SRSS->CLK_FLL_STATUS & mask) == 0UL) && (timeout != 0UL))
    {
        timeout--;
    }
    return timeout;
}

static uint32_t fll_start(void)
{
    uint32_t ready;

    SRSS->CLK_FLL_CONFIG = (CFG_FLL_MULT << SRSS_CLK_FLL_CONFIG_FLL_MULT_Pos) | SRSS_CLK_FLL_CONFIG_FLL_OUTPUT_DIV_Msk;
    SRSS->CLK_FLL_CONFIG2 = CFG_FLL_REF_DIV | (CFG_FLL_LOCK_TOL << SRSS_CLK_FLL_CONFIG2_LOCK_TOL_Pos);
    SRSS->CLK_FLL_CONFIG3 = (CFG_FLL_IGAIN << SRSS_CLK_FLL_CONFIG3_FLL_LF_IGAIN_Pos) |
                            (CFG_FLL_PGAIN << SRSS_CLK_FLL_CONFIG3_FLL_LF_PGAIN_Pos) |
                            (CFG_FLL_SETTLING << SRSS_CLK_FLL_CONFIG3_SETTLING_COUNT_Pos) |
                            (FLL_BYPASS_REFERENCE << SRSS_CLK_FLL_CONFIG3_BYPASS_SEL_Pos);
    SRSS->CLK_FLL_CONFIG4 = (SRSS->CLK_FLL_CONFIG4 & ~(SRSS_CLK_FLL_CONFIG4_CCO_RANGE_Msk | SRSS_CLK_FLL_CONFIG4_CCO_FREQ_Msk)) |
                            (CFG_FLL_CCO_RANGE << SRSS_CLK_FLL_CONFIG4_CCO_RANGE_Pos) |
                            (CFG_FLL_CCO_FREQ << SRSS_CLK_FLL_CONFIG4_CCO_FREQ_Pos);

    SRSS->CLK_FLL_CONFIG4 |= SRSS_CLK_FLL_CONFIG4_CCO_ENABLE_Msk;
    ready = fll_wait(SRSS_CLK_FLL_STATUS_CCO_READY_Msk);

    if (ready != 0UL)
    {
        SRSS->CLK_FLL_CONFIG |= SRSS_CLK_FLL_CONFIG_FLL_ENABLE_Msk;
        ready = fll_wait(SRSS_CLK_FLL_STATUS_LOCKED_Msk);
    }
    if (ready != 0UL)
    {
        fll_bypass(FLL_BYPASS_OUTPUT);
    }
    else
    {
        fll_stop();
    }
    return ready;
}

void SystemInit(void)
{
    /* Instruction cache on, as the Infineon startup code does */
    ICACHE0->CTL |= ICACHE_CTL_CA_EN_Msk;

    watchdog_disable();
    peripherals_release();

    SRSS->CLK_IHO_CONFIG |= SRSS_CLK_IHO_CONFIG_ENABLE_Msk;
    short_delay();

    /* CLK_HF0 runs from the IHO while the FLL is set up */
    SRSS->CLK_PATH_SELECT[1] = PATH_MUX_IHO;
    SRSS->CLK_PATH_SELECT[2] = PATH_MUX_IHO;
    SRSS->CLK_PATH_SELECT[3] = PATH_MUX_IMO;
    short_delay();
    hf0_select(HF_PATH_IHO, 0UL);
    fll_stop();
    SRSS->CLK_PATH_SELECT[0] = PATH_MUX_IHO;
    short_delay();

    /* CLK_HF2 = path 2, CLK_HF3 = path 1 / 2 */
    SRSS->CLK_ROOT_SELECT[2] = (SRSS->CLK_ROOT_SELECT[2] & ~(SRSS_CLK_ROOT_SELECT_ROOT_MUX_Msk | SRSS_CLK_ROOT_SELECT_ROOT_DIV_Msk)) |
                               (2UL << SRSS_CLK_ROOT_SELECT_ROOT_MUX_Pos) | SRSS_CLK_ROOT_SELECT_ENABLE_Msk;
    SRSS->CLK_ROOT_SELECT[3] = (SRSS->CLK_ROOT_SELECT[3] & ~(SRSS_CLK_ROOT_SELECT_ROOT_MUX_Msk | SRSS_CLK_ROOT_SELECT_ROOT_DIV_Msk)) |
                               (1UL << SRSS_CLK_ROOT_SELECT_ROOT_MUX_Pos) | (1UL << SRSS_CLK_ROOT_SELECT_ROOT_DIV_Pos) |
                               SRSS_CLK_ROOT_SELECT_ENABLE_Msk;

    /* If the FLL does not lock, path 0 delivers its reference, the 48 MHz IHO */
    if (CFG_HF0_PATH == HF_PATH_FLL)
    {
        (void)fll_start();
    }
    hf0_select(CFG_HF0_PATH, CFG_HF0_DIV);

    __enable_irq();
}
