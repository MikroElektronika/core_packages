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
 * @file  atsam4c32ea.c
 * @brief Startup code of core 1 (coprocessor) of ATSAM4C32EA: vector table, reset handler (GCC and Clang).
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
void NonMaskableInt_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HardFault_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MemoryManagement_Handler ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BusFault_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UsageFault_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SVCall_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DebugMonitor_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PendSV_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SysTick_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SUPC_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RSTC_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTT_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void WDT_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PMC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EFC0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EFC1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PIOA_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PIOB_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PIOD_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USART0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USART1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USART2_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USART3_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USART4_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TWI0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TWI1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPI0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UOTGHS_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ARM1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IPC0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SLCDC_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TRNG_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ICM_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CPKCC_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AES_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PIOC_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IPC1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPI1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PWM_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

/* Vector table. */
__attribute__((section(".vectors"), used))
void * const exception_table[] =
{
        (void *) &_estack,
        (void *) Reset_Handler,               /*   1 system */
        (void *) NonMaskableInt_Handler,      /*   2 system */
        (void *) HardFault_Handler,           /*   3 system */
        (void *) MemoryManagement_Handler,    /*   4 system */
        (void *) BusFault_Handler,            /*   5 system */
        (void *) UsageFault_Handler,          /*   6 system */
        (void *) 0,                           /*   7 system */
        (void *) 0,                           /*   8 system */
        (void *) 0,                           /*   9 system */
        (void *) 0,                           /*  10 system */
        (void *) SVCall_Handler,              /*  11 system */
        (void *) DebugMonitor_Handler,        /*  12 system */
        (void *) 0,                           /*  13 system */
        (void *) PendSV_Handler,              /*  14 system */
        (void *) SysTick_Handler,             /*  15 system */
        (void *) SUPC_Handler,                /*  16 IRQ 0 */
        (void *) RSTC_Handler,                /*  17 IRQ 1 */
        (void *) RTC_Handler,                 /*  18 IRQ 2 */
        (void *) RTT_Handler,                 /*  19 IRQ 3 */
        (void *) WDT_Handler,                 /*  20 IRQ 4 */
        (void *) PMC_Handler,                 /*  21 IRQ 5 */
        (void *) EFC0_Handler,                /*  22 IRQ 6 */
        (void *) EFC1_Handler,                /*  23 IRQ 7 */
        (void *) UART0_Handler,               /*  24 IRQ 8 */
        (void *) 0,                           /*  25 IRQ 9 */
        (void *) 0,                           /*  26 IRQ 10 */
        (void *) PIOA_Handler,                /*  27 IRQ 11 */
        (void *) PIOB_Handler,                /*  28 IRQ 12 */
        (void *) PIOD_Handler,                /*  29 IRQ 13 */
        (void *) USART0_Handler,              /*  30 IRQ 14 */
        (void *) USART1_Handler,              /*  31 IRQ 15 */
        (void *) USART2_Handler,              /*  32 IRQ 16 */
        (void *) USART3_Handler,              /*  33 IRQ 17 */
        (void *) USART4_Handler,              /*  34 IRQ 18 */
        (void *) TWI0_Handler,                /*  35 IRQ 19 */
        (void *) TWI1_Handler,                /*  36 IRQ 20 */
        (void *) SPI0_Handler,                /*  37 IRQ 21 */
        (void *) UOTGHS_Handler,              /*  38 IRQ 22 */
        (void *) TC0_Handler,                 /*  39 IRQ 23 */
        (void *) TC1_Handler,                 /*  40 IRQ 24 */
        (void *) TC2_Handler,                 /*  41 IRQ 25 */
        (void *) TC3_Handler,                 /*  42 IRQ 26 */
        (void *) TC4_Handler,                 /*  43 IRQ 27 */
        (void *) TC5_Handler,                 /*  44 IRQ 28 */
        (void *) ADC_Handler,                 /*  45 IRQ 29 */
        (void *) ARM1_Handler,                /*  46 IRQ 30 */
        (void *) IPC0_Handler,                /*  47 IRQ 31 */
        (void *) SLCDC_Handler,               /*  48 IRQ 32 */
        (void *) TRNG_Handler,                /*  49 IRQ 33 */
        (void *) ICM_Handler,                 /*  50 IRQ 34 */
        (void *) CPKCC_Handler,               /*  51 IRQ 35 */
        (void *) AES_Handler,                 /*  52 IRQ 36 */
        (void *) PIOC_Handler,                /*  53 IRQ 37 */
        (void *) UART1_Handler,               /*  54 IRQ 38 */
        (void *) IPC1_Handler,                /*  55 IRQ 39 */
        (void *) SPI1_Handler,                /*  56 IRQ 40 */
        (void *) PWM_Handler,                 /*  57 IRQ 41 */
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
 * \brief Reset handler. Sets, before any C code runs, the stack pointer (a bootloader or debugger may enter with another one), the FPU access.
 */
void Reset_Handler(void)
{
        __asm volatile (
                ".syntax unified\n"
                "ldr   r0, =_estack\n"
                "mov   sp, r0\n"
                "ldr   r0, =0xE000ED88\n"
                "ldr   r1, [r0]\n"
                "ldr   r2, =0x00F00000\n"
                "orrs  r1, r1, r2\n"
                "str   r1, [r0]\n"
                "dsb\n"
                "isb\n"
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
