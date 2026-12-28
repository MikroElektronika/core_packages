/*!
 * @file  clock.c
 * @brief System clock setup for PIC24 and dsPIC33 MCUs.
 * @details
 *  - PIC24E, PIC24H, dsPIC33E, dsPIC33F: FOSC = FIN / N1 * M / N2. The PLL is
 *    set for the selected oscillator and clock.
 *  - PIC24F: the PLL ratio is fixed or set by the configuration bits. Only the
 *    FRC postscaler, which halves the PLL input after reset, has to be set.
 *  - Other MCUs with a fixed PLL ratio need no setup.
 */

#include <stdint.h>
#include <stdbool.h>
#include <xc.h>
#include <libpic30.h>
#include "clock.h"

/* COSC/NOSC values. */
#define CLOCK_SOURCE_FRC     (0U)
#define CLOCK_SOURCE_FRCPLL  (1U)
#define CLOCK_SOURCE_PRIPLL  (3U)

/* FOSC of the setup. OSC_KHZ is not an integer for clocks such as 29.48 MHz. */
#define CLOCK_FOSC_KHZ ((uint32_t)(OSC_KHZ))

#if defined(_PLLPRE)

/* Internal fast RC oscillator frequency. */
#define CLOCK_FRC_KHZ (7370UL)

/* Primary oscillator frequency. Set by CMakeLists.txt for the selected MCU card. */
#ifndef CLOCK_POSC_KHZ
#define CLOCK_POSC_KHZ (8000UL)
#endif

/* PLL limits. */
#define CLOCK_PLL_IN_MIN_KHZ  (800UL)
#define CLOCK_PLL_IN_MAX_KHZ  (8000UL)
#if defined(__PIC24E__) || defined(__dsPIC33E__)
#define CLOCK_VCO_MIN_KHZ     (120000UL)
#define CLOCK_VCO_MAX_KHZ     (340000UL)
#else
#define CLOCK_VCO_MIN_KHZ     (100000UL)
#define CLOCK_VCO_MAX_KHZ     (200000UL)
#endif
#define CLOCK_PLL_N1_MIN      (2U)
#define CLOCK_PLL_N1_MAX      (33U)
#define CLOCK_PLL_N2_MAX      (8U)
#define CLOCK_PLL_M_MIN       (2UL)
#define CLOCK_PLL_M_MAX       (513UL)

/* The smallest N1 with an error of at most 1/400 (0.25 %) is used. */
#define CLOCK_PLL_ERROR_DIV   (400UL)

/* Do not wait forever for a crystal that does not start. */
#define CLOCK_TIMEOUT (1000000UL)

/* Instruction cycles for the PLL to lock (3.1 ms max.), FOSC being 42.5 MHz at most. */
#define CLOCK_PLL_LOCK_CYCLES (70000UL)

/* Register values of the PLL. */
static struct {
    uint16_t pllpre;
    uint16_t pllpost;
    uint16_t pllfbd;
} pll;

/* Finds the register values for the given input frequency. Returns false if there are none. */
static bool clock_pll_find( uint32_t fin_khz ) {
    uint32_t best = UINT32_MAX;
    uint16_t n2 = 2U;
    uint16_t n1;
    uint32_t vco_khz;

    while ( ( CLOCK_FOSC_KHZ * n2 < CLOCK_VCO_MIN_KHZ ) && ( n2 < CLOCK_PLL_N2_MAX ) ) {
        n2 <<= 1;
    }
    vco_khz = CLOCK_FOSC_KHZ * n2;

    for ( n1 = CLOCK_PLL_N1_MIN; n1 <= CLOCK_PLL_N1_MAX; n1++ ) {
        uint32_t m;
        uint32_t vco;
        uint32_t error;

        if ( fin_khz > CLOCK_PLL_IN_MAX_KHZ * n1 ) {
            continue;
        }
        if ( fin_khz < CLOCK_PLL_IN_MIN_KHZ * n1 ) {
            break;
        }

        m = ( vco_khz * n1 + fin_khz / 2UL ) / fin_khz;
        if ( fin_khz * m > CLOCK_VCO_MAX_KHZ * n1 ) {
            m--;
        }
        if ( ( m < CLOCK_PLL_M_MIN ) || ( m > CLOCK_PLL_M_MAX ) ) {
            continue;
        }

        vco = fin_khz * m / n1;
        error = ( vco > vco_khz ) ? ( vco - vco_khz ) : ( vco_khz - vco );
        if ( error < best ) {
            best = error;
            pll.pllpre = n1 - 2U;
            pll.pllpost = n2 / 2U - 1U;
            pll.pllfbd = (uint16_t)( m - 2UL );
            if ( error <= vco_khz / CLOCK_PLL_ERROR_DIV ) {
                break;
            }
        }
    }

    return UINT32_MAX != best;
}

static bool clock_wait_source( uint16_t source ) {
    uint32_t timeout = CLOCK_TIMEOUT;

    while ( ( OSCCONbits.COSC != source ) && --timeout );

    return OSCCONbits.COSC == source;
}

/* Returns false if clock switching is disabled (FCKSM) or has failed. */
static bool clock_switch( uint16_t source ) {
    uint32_t timeout = CLOCK_TIMEOUT;

    __builtin_write_OSCCONH( source );
    __builtin_write_OSCCONL( ( OSCCON & 0xFFU ) | 0x01U );
    while ( OSCCONbits.OSWEN && --timeout );

    return OSCCONbits.COSC == source;
}

void core_clock_init( void ) {
    uint16_t source = OSCCONbits.NOSC;
    uint32_t fin_khz;

    if ( CLOCK_SOURCE_FRCPLL == source ) {
        fin_khz = CLOCK_FRC_KHZ;
    } else if ( CLOCK_SOURCE_PRIPLL == source ) {
        fin_khz = CLOCK_POSC_KHZ;
    } else {
        return;
    }

    /* With two-speed start-up (IESO) the MCU still runs from FRC at this point. */
    if ( !clock_pll_find( fin_khz ) || !clock_wait_source( source ) ) {
        return;
    }

    /* PLL registers keep their values on every reset except power-on. */
    if ( ( PLLFBD == pll.pllfbd ) && ( CLKDIVbits.PLLPRE == pll.pllpre ) &&
         ( CLKDIVbits.PLLPOST == pll.pllpost ) ) {
        return;
    }

    /* PLLPRE and PLLDIV must not be changed while running from the PLL. */
    if ( clock_switch( CLOCK_SOURCE_FRC ) ) {
        CLKDIVbits.PLLPRE = pll.pllpre;
        CLKDIVbits.PLLPOST = pll.pllpost;
        PLLFBD = pll.pllfbd;
        if ( clock_switch( source ) ) {
            while ( !OSCCONbits.LOCK );
        }
    } else {
        /* Clock switching is disabled (FCKSM = CSDCMD): keep FOSC low until the PLL locks. */
        __builtin_write_OSCCONH( source );
        CLKDIVbits.PLLPOST = 3U;
        CLKDIVbits.PLLPRE = pll.pllpre;
        PLLFBD = pll.pllfbd;
        __delay32( CLOCK_PLL_LOCK_CYCLES );
        CLKDIVbits.PLLPOST = pll.pllpost;
    }
}

#elif defined(_RCDIV) && !defined(OSCDIV)

/* FOSC with the undivided 8 MHz FRC and the PLL. */
#define CLOCK_FRCPLL_KHZ (32000UL)

void core_clock_init( void ) {
    /* After reset the postscaler divides FRC by 2, which gives half of the clock. */
    if ( ( CLOCK_SOURCE_FRCPLL == OSCCONbits.NOSC ) && ( CLOCK_FRCPLL_KHZ == CLOCK_FOSC_KHZ ) ) {
        CLKDIVbits.RCDIV = 0U;
    }
}

#else

void core_clock_init( void ) {
    /* The configuration bits set the clock. */
}

#endif
