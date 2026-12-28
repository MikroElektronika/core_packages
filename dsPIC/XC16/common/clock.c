/*!
 * @file  clock.c
 * @brief System clock setup for PIC24EP and dsPIC33EP MCUs.
 * @details FOSC = FIN / N1 * M / N2, with N1 = 2 (DS70580, section 7.7).
 */

#include <stdint.h>
#include <stdbool.h>
#include <xc.h>
#include <libpic30.h>
#include "clock.h"

/* Internal fast RC oscillator frequency. */
#define CLOCK_FRC_KHZ (7370UL)

/* Primary oscillator frequency: 8 MHz crystal on MikroE boards and MCU cards. */
#ifndef CLOCK_POSC_KHZ
#define CLOCK_POSC_KHZ (8000UL)
#endif

/* PLL postscaler (N2) which keeps the VCO within 120 - 340 MHz. */
#if (OSC_KHZ >= 60000UL)
#define CLOCK_PLL_N2      (2UL)
#define CLOCK_PLL_PLLPOST (0U)
#elif (OSC_KHZ >= 30000UL)
#define CLOCK_PLL_N2      (4UL)
#define CLOCK_PLL_PLLPOST (1U)
#else
#define CLOCK_PLL_N2      (8UL)
#define CLOCK_PLL_PLLPOST (3U)
#endif

/* PLLFBD value: M - 2, with M = FOSC * N1 * N2 / FIN rounded to nearest. */
#define CLOCK_PLLFBD(_fin_khz) \
    ( (uint16_t)( ( (OSC_KHZ) * 2UL * CLOCK_PLL_N2 + (_fin_khz) / 2UL ) / (_fin_khz) - 2UL ) )

/* COSC/NOSC values. */
#define CLOCK_SOURCE_FRC     (0U)
#define CLOCK_SOURCE_FRCPLL  (1U)
#define CLOCK_SOURCE_PRIPLL  (3U)

/* Do not wait forever for a crystal that does not start. */
#define CLOCK_TIMEOUT (1000000UL)

/* Instruction cycles for the PLL to lock (3.1 ms max.), FOSC being 42.5 MHz at most. */
#define CLOCK_PLL_LOCK_CYCLES (70000UL)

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
    uint16_t pllfbd;

    if ( CLOCK_SOURCE_FRCPLL == source ) {
        pllfbd = CLOCK_PLLFBD( CLOCK_FRC_KHZ );
    } else if ( CLOCK_SOURCE_PRIPLL == source ) {
        pllfbd = CLOCK_PLLFBD( CLOCK_POSC_KHZ );
    } else {
        return;
    }

    /* With two-speed start-up (IESO) the MCU still runs from FRC at this point. */
    if ( !clock_wait_source( source ) ) {
        return;
    }

    /* PLL registers keep their values on every reset except power-on. */
    if ( ( PLLFBD == pllfbd ) && ( 0U == CLKDIVbits.PLLPRE ) &&
         ( CLOCK_PLL_PLLPOST == CLKDIVbits.PLLPOST ) ) {
        return;
    }

    /* PLLPRE and PLLDIV must not be changed while running from the PLL. */
    if ( clock_switch( CLOCK_SOURCE_FRC ) ) {
        CLKDIVbits.PLLPRE = 0U;
        CLKDIVbits.PLLPOST = CLOCK_PLL_PLLPOST;
        PLLFBD = pllfbd;
        if ( clock_switch( source ) ) {
            while ( !OSCCONbits.LOCK );
        }
    } else {
        /* Clock switching is disabled (FCKSM = CSDCMD): keep FOSC low until the PLL locks. */
        __builtin_write_OSCCONH( source );
        CLKDIVbits.PLLPOST = 3U;
        CLKDIVbits.PLLPRE = 0U;
        PLLFBD = pllfbd;
        __delay32( CLOCK_PLL_LOCK_CYCLES );
        CLKDIVbits.PLLPOST = CLOCK_PLL_PLLPOST;
    }
}
