/*!
 * @file  clock.h
 * @brief System clock setup for PIC24EP and dsPIC33EP MCUs.
 */

#ifndef __CORE_CLOCK_H__
#define __CORE_CLOCK_H__

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Sets the main PLL so that FOSC matches the clock of the setup (OSC_KHZ).
 * @details Called by preinit(). Does nothing if the oscillator selected by
 * the configuration bits does not use the PLL.
 * @return None
 */
void core_clock_init( void );

#ifdef __cplusplus
}
#endif

#endif // __CORE_CLOCK_H__
