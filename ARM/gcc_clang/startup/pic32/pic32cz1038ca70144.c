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
 * @file  pic32cz1038ca70144.c
 * @brief Startup code of PIC32CZ1038CA70144: vector table, reset handler (GCC and Clang).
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
void EFC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PIOA_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PIOB_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PIOC_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USART0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USART1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USART2_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PIOD_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PIOE_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HSMCI_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TWIHS0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TWIHS1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPI0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SSC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC0_CH0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC0_CH1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC0_CH2_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC1_CH0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC1_CH1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC1_CH2_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AFEC0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DACC_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PWM0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ICM_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USBHS_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MCAN0_INT0_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MCAN0_INT1_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MCAN1_INT0_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MCAN1_INT1_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GMAC_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AFEC1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TWIHS2_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPI1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void QSPI_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART2_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART3_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART4_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC2_CH0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC2_CH1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC2_CH2_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC3_CH0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC3_CH1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC3_CH2_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MLB_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AES_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TRNG_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void XDMAC_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ISI_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PWM1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void FPU_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RSWDT_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCW_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CCF_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GMAC_Q1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GMAC_Q2_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void IXC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2SC0_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2SC1_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GMAC_Q3_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GMAC_Q4_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GMAC_Q5_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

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
        (void *) EFC_Handler,                 /*  22 IRQ 6 */
        (void *) UART0_Handler,               /*  23 IRQ 7 */
        (void *) UART1_Handler,               /*  24 IRQ 8 */
        (void *) 0,                           /*  25 IRQ 9 */
        (void *) PIOA_Handler,                /*  26 IRQ 10 */
        (void *) PIOB_Handler,                /*  27 IRQ 11 */
        (void *) PIOC_Handler,                /*  28 IRQ 12 */
        (void *) USART0_Handler,              /*  29 IRQ 13 */
        (void *) USART1_Handler,              /*  30 IRQ 14 */
        (void *) USART2_Handler,              /*  31 IRQ 15 */
        (void *) PIOD_Handler,                /*  32 IRQ 16 */
        (void *) PIOE_Handler,                /*  33 IRQ 17 */
        (void *) HSMCI_Handler,               /*  34 IRQ 18 */
        (void *) TWIHS0_Handler,              /*  35 IRQ 19 */
        (void *) TWIHS1_Handler,              /*  36 IRQ 20 */
        (void *) SPI0_Handler,                /*  37 IRQ 21 */
        (void *) SSC_Handler,                 /*  38 IRQ 22 */
        (void *) TC0_CH0_Handler,             /*  39 IRQ 23 */
        (void *) TC0_CH1_Handler,             /*  40 IRQ 24 */
        (void *) TC0_CH2_Handler,             /*  41 IRQ 25 */
        (void *) TC1_CH0_Handler,             /*  42 IRQ 26 */
        (void *) TC1_CH1_Handler,             /*  43 IRQ 27 */
        (void *) TC1_CH2_Handler,             /*  44 IRQ 28 */
        (void *) AFEC0_Handler,               /*  45 IRQ 29 */
        (void *) DACC_Handler,                /*  46 IRQ 30 */
        (void *) PWM0_Handler,                /*  47 IRQ 31 */
        (void *) ICM_Handler,                 /*  48 IRQ 32 */
        (void *) ACC_Handler,                 /*  49 IRQ 33 */
        (void *) USBHS_Handler,               /*  50 IRQ 34 */
        (void *) MCAN0_INT0_Handler,          /*  51 IRQ 35 */
        (void *) MCAN0_INT1_Handler,          /*  52 IRQ 36 */
        (void *) MCAN1_INT0_Handler,          /*  53 IRQ 37 */
        (void *) MCAN1_INT1_Handler,          /*  54 IRQ 38 */
        (void *) GMAC_Handler,                /*  55 IRQ 39 */
        (void *) AFEC1_Handler,               /*  56 IRQ 40 */
        (void *) TWIHS2_Handler,              /*  57 IRQ 41 */
        (void *) SPI1_Handler,                /*  58 IRQ 42 */
        (void *) QSPI_Handler,                /*  59 IRQ 43 */
        (void *) UART2_Handler,               /*  60 IRQ 44 */
        (void *) UART3_Handler,               /*  61 IRQ 45 */
        (void *) UART4_Handler,               /*  62 IRQ 46 */
        (void *) TC2_CH0_Handler,             /*  63 IRQ 47 */
        (void *) TC2_CH1_Handler,             /*  64 IRQ 48 */
        (void *) TC2_CH2_Handler,             /*  65 IRQ 49 */
        (void *) TC3_CH0_Handler,             /*  66 IRQ 50 */
        (void *) TC3_CH1_Handler,             /*  67 IRQ 51 */
        (void *) TC3_CH2_Handler,             /*  68 IRQ 52 */
        (void *) MLB_Handler,                 /*  69 IRQ 53 */
        (void *) 0,                           /*  70 IRQ 54 */
        (void *) 0,                           /*  71 IRQ 55 */
        (void *) AES_Handler,                 /*  72 IRQ 56 */
        (void *) TRNG_Handler,                /*  73 IRQ 57 */
        (void *) XDMAC_Handler,               /*  74 IRQ 58 */
        (void *) ISI_Handler,                 /*  75 IRQ 59 */
        (void *) PWM1_Handler,                /*  76 IRQ 60 */
        (void *) FPU_Handler,                 /*  77 IRQ 61 */
        (void *) 0,                           /*  78 IRQ 62 */
        (void *) RSWDT_Handler,               /*  79 IRQ 63 */
        (void *) CCW_Handler,                 /*  80 IRQ 64 */
        (void *) CCF_Handler,                 /*  81 IRQ 65 */
        (void *) GMAC_Q1_Handler,             /*  82 IRQ 66 */
        (void *) GMAC_Q2_Handler,             /*  83 IRQ 67 */
        (void *) IXC_Handler,                 /*  84 IRQ 68 */
        (void *) I2SC0_Handler,               /*  85 IRQ 69 */
        (void *) I2SC1_Handler,               /*  86 IRQ 70 */
        (void *) GMAC_Q3_Handler,             /*  87 IRQ 71 */
        (void *) GMAC_Q4_Handler,             /*  88 IRQ 72 */
        (void *) GMAC_Q5_Handler,             /*  89 IRQ 73 */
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
