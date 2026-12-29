/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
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
 * @file  pic32cm2532ls00100.c
 * @brief Startup code of PIC32CM2532LS00100: vector table, reset handler (GCC and Clang).
 *        Vector table from the device header of the Microchip device family pack.
 */

#include <stdint.h>
#include "mcu.h"

/* Linker script symbols. */
extern uint32_t _estack;
extern uint32_t _sfixed;
extern uint32_t _etext;
extern uint32_t _srelocate;
extern uint32_t _erelocate;
extern uint32_t _szero;
extern uint32_t _ezero;
extern uint32_t __tls_base;

extern int main(void);
extern void __libc_init_array(void);
extern void SystemInit(void);

/* Optional application hooks. */
extern void __attribute__((weak)) _on_reset(void);
extern void __attribute__((weak)) _on_bootstrap(void);
/* picolibc (Clang) only: thread pointer of errno and other thread local data. */
extern void __attribute__((weak)) _set_tls(void *tls);

void __attribute__((weak, naked, used)) Reset_Handler(void);
void __attribute__((weak, used)) Dummy_Handler(void);

/* Exception and interrupt handlers. */
void NonMaskableInt_Handler ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HardFault_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SVCall_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PendSV_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SysTick_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SYSTEM_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WDT_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_0_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_1_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_2_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_3_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_4_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_5_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_6_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_EXTINT_7_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_OTHER_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void FREQM_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void NVMCTRL_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PORT_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_3_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_OTHER_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_0_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_1_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_2_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_3_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_4_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_5_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_6_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_7_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_NSCHK_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PAC_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_0_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_1_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_2_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_OTHER_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_0_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_1_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_2_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_OTHER_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_0_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_1_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_2_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_OTHER_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_0_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_1_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_2_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_OTHER_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_0_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_1_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_2_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_OTHER_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_0_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_1_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_2_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_OTHER_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC2_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC3_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC_OTHER_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC_RESRDY_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AC_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DAC_UNDERRUN_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DAC_EMPTY_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PTC_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TRNG_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2S_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TRAM_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

/* Vector table. */
__attribute__((section(".vectors"), used))
void * const exception_table[] =
{
        (void *) &_estack,
        (void *) Reset_Handler,             /*   1 system */
        (void *) NonMaskableInt_Handler,    /*   2 system */
        (void *) HardFault_Handler,         /*   3 system */
        (void *) 0,                         /*   4 system */
        (void *) 0,                         /*   5 system */
        (void *) 0,                         /*   6 system */
        (void *) 0,                         /*   7 system */
        (void *) 0,                         /*   8 system */
        (void *) 0,                         /*   9 system */
        (void *) 0,                         /*  10 system */
        (void *) SVCall_Handler,            /*  11 system */
        (void *) 0,                         /*  12 system */
        (void *) 0,                         /*  13 system */
        (void *) PendSV_Handler,            /*  14 system */
        (void *) SysTick_Handler,           /*  15 system */
        (void *) SYSTEM_Handler,            /*  16 IRQ 0 */
        (void *) WDT_Handler,               /*  17 IRQ 1 */
        (void *) RTC_Handler,               /*  18 IRQ 2 */
        (void *) EIC_EXTINT_0_Handler,      /*  19 IRQ 3 */
        (void *) EIC_EXTINT_1_Handler,      /*  20 IRQ 4 */
        (void *) EIC_EXTINT_2_Handler,      /*  21 IRQ 5 */
        (void *) EIC_EXTINT_3_Handler,      /*  22 IRQ 6 */
        (void *) EIC_EXTINT_4_Handler,      /*  23 IRQ 7 */
        (void *) EIC_EXTINT_5_Handler,      /*  24 IRQ 8 */
        (void *) EIC_EXTINT_6_Handler,      /*  25 IRQ 9 */
        (void *) EIC_EXTINT_7_Handler,      /*  26 IRQ 10 */
        (void *) EIC_OTHER_Handler,         /*  27 IRQ 11 */
        (void *) FREQM_Handler,             /*  28 IRQ 12 */
        (void *) NVMCTRL_Handler,           /*  29 IRQ 13 */
        (void *) PORT_Handler,              /*  30 IRQ 14 */
        (void *) DMAC_0_Handler,            /*  31 IRQ 15 */
        (void *) DMAC_1_Handler,            /*  32 IRQ 16 */
        (void *) DMAC_2_Handler,            /*  33 IRQ 17 */
        (void *) DMAC_3_Handler,            /*  34 IRQ 18 */
        (void *) DMAC_OTHER_Handler,        /*  35 IRQ 19 */
        (void *) USB_Handler,               /*  36 IRQ 20 */
        (void *) EVSYS_0_Handler,           /*  37 IRQ 21 */
        (void *) EVSYS_1_Handler,           /*  38 IRQ 22 */
        (void *) EVSYS_2_Handler,           /*  39 IRQ 23 */
        (void *) EVSYS_3_Handler,           /*  40 IRQ 24 */
        (void *) EVSYS_4_Handler,           /*  41 IRQ 25 */
        (void *) EVSYS_5_Handler,           /*  42 IRQ 26 */
        (void *) EVSYS_6_Handler,           /*  43 IRQ 27 */
        (void *) EVSYS_7_Handler,           /*  44 IRQ 28 */
        (void *) EVSYS_NSCHK_Handler,       /*  45 IRQ 29 */
        (void *) PAC_Handler,               /*  46 IRQ 30 */
        (void *) SERCOM0_0_Handler,         /*  47 IRQ 31 */
        (void *) SERCOM0_1_Handler,         /*  48 IRQ 32 */
        (void *) SERCOM0_2_Handler,         /*  49 IRQ 33 */
        (void *) SERCOM0_OTHER_Handler,     /*  50 IRQ 34 */
        (void *) SERCOM1_0_Handler,         /*  51 IRQ 35 */
        (void *) SERCOM1_1_Handler,         /*  52 IRQ 36 */
        (void *) SERCOM1_2_Handler,         /*  53 IRQ 37 */
        (void *) SERCOM1_OTHER_Handler,     /*  54 IRQ 38 */
        (void *) SERCOM2_0_Handler,         /*  55 IRQ 39 */
        (void *) SERCOM2_1_Handler,         /*  56 IRQ 40 */
        (void *) SERCOM2_2_Handler,         /*  57 IRQ 41 */
        (void *) SERCOM2_OTHER_Handler,     /*  58 IRQ 42 */
        (void *) SERCOM3_0_Handler,         /*  59 IRQ 43 */
        (void *) SERCOM3_1_Handler,         /*  60 IRQ 44 */
        (void *) SERCOM3_2_Handler,         /*  61 IRQ 45 */
        (void *) SERCOM3_OTHER_Handler,     /*  62 IRQ 46 */
        (void *) SERCOM4_0_Handler,         /*  63 IRQ 47 */
        (void *) SERCOM4_1_Handler,         /*  64 IRQ 48 */
        (void *) SERCOM4_2_Handler,         /*  65 IRQ 49 */
        (void *) SERCOM4_OTHER_Handler,     /*  66 IRQ 50 */
        (void *) SERCOM5_0_Handler,         /*  67 IRQ 51 */
        (void *) SERCOM5_1_Handler,         /*  68 IRQ 52 */
        (void *) SERCOM5_2_Handler,         /*  69 IRQ 53 */
        (void *) SERCOM5_OTHER_Handler,     /*  70 IRQ 54 */
        (void *) TC0_Handler,               /*  71 IRQ 55 */
        (void *) TC1_Handler,               /*  72 IRQ 56 */
        (void *) TC2_Handler,               /*  73 IRQ 57 */
        (void *) TCC0_Handler,              /*  74 IRQ 58 */
        (void *) TCC1_Handler,              /*  75 IRQ 59 */
        (void *) TCC2_Handler,              /*  76 IRQ 60 */
        (void *) TCC3_Handler,              /*  77 IRQ 61 */
        (void *) ADC_OTHER_Handler,         /*  78 IRQ 62 */
        (void *) ADC_RESRDY_Handler,        /*  79 IRQ 63 */
        (void *) AC_Handler,                /*  80 IRQ 64 */
        (void *) DAC_UNDERRUN_Handler,      /*  81 IRQ 65 */
        (void *) DAC_EMPTY_Handler,         /*  82 IRQ 66 */
        (void *) PTC_Handler,               /*  83 IRQ 67 */
        (void *) TRNG_Handler,              /*  84 IRQ 68 */
        (void *) I2S_Handler,               /*  85 IRQ 69 */
        (void *) TRAM_Handler,              /*  86 IRQ 70 */
};

/**
 * \brief Start of the C part of the startup code. Runs on the main stack.
 */
__attribute__((used, noreturn)) static void _startup(void)
{
        uint32_t *src = &_etext;
        uint32_t *dst;

        /* Initialized data, thread local data and RAM functions. */
        for (dst = &_srelocate; dst < &_erelocate;) {
                *dst++ = *src++;
        }

        /* Zero initialized data. */
        for (dst = &_szero; dst < &_ezero;) {
                *dst++ = 0;
        }

        /* Set the vector table base address. */
        SCB->VTOR = (uint32_t) &_sfixed;
        __DSB();

        if (_set_tls) {
                _set_tls(&__tls_base);
        }

        if (_on_reset) {
                _on_reset();
        }

        /* Initialize the C library and run the static constructors. */
        __libc_init_array();

        /* Initialize the system clock. */
        SystemInit();

        if (_on_bootstrap) {
                _on_bootstrap();
        }

        (void) main();

        while (1) {
        }
}

/**
 * \brief Reset handler. Sets, before any C code runs, the stack pointer (a bootloader or debugger may enter with another one).
 */
void Reset_Handler(void)
{
        __asm volatile (
                ".syntax unified\n"
                "ldr   r0, =_estack\n"
                "mov   sp, r0\n"
                "ldr   r0, =_startup\n"
                "bx    r0\n"
                ".pool\n"
        );
}

/**
 * \brief Default interrupt handler for unused IRQs.
 */
void Dummy_Handler(void)
{
        while (1) {
        }
}
