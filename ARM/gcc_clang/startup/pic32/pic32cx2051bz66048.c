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
 * @file  pic32cx2051bz66048.c
 * @brief Startup code of PIC32CX2051BZ66048: vector table, reset handler (GCC and Clang).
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
void RTC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EIC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void FREQM_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void NVM_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CHANGE_NOTICE_A_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CHANGE_NOTICE_B_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CHANGE_NOTICE_C_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CHANGE_NOTICE_D_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CHANGE_NOTICE_E_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_0_3_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMAC_4_15_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_0_3_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EVSYS_4_11_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PAC_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RAMECC_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM2_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM3_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM4_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM5_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SERCOM6_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TCC2_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC4_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC5_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC6_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC7_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC8_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TC9_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADCHS_IRQ_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADCHS_FAULT_Handler      ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADCHS_FCC_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADCHS_BGVR_RDY_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void AC_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CRYPTO_0_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CRYPTO_1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void QSPI_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ZB_INT0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BT_INT0_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BT_INT1_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ARBITER_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CLKI_WAKEUP_NMI_Handler  ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CVD_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CRYPTO_2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void QEI_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAN0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void CAN1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ETH_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void USB_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PLL_LOCK_BOOT_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PLL_LOCK_USER_Handler    ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BT_LC_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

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
        (void *) RTC_Handler,                 /*  16 IRQ 0 */
        (void *) EIC_Handler,                 /*  17 IRQ 1 */
        (void *) FREQM_Handler,               /*  18 IRQ 2 */
        (void *) NVM_Handler,                 /*  19 IRQ 3 */
        (void *) CHANGE_NOTICE_A_Handler,     /*  20 IRQ 4 */
        (void *) CHANGE_NOTICE_B_Handler,     /*  21 IRQ 5 */
        (void *) CHANGE_NOTICE_C_Handler,     /*  22 IRQ 6 */
        (void *) CHANGE_NOTICE_D_Handler,     /*  23 IRQ 7 */
        (void *) CHANGE_NOTICE_E_Handler,     /*  24 IRQ 8 */
        (void *) DMAC_0_3_Handler,            /*  25 IRQ 9 */
        (void *) DMAC_4_15_Handler,           /*  26 IRQ 10 */
        (void *) EVSYS_0_3_Handler,           /*  27 IRQ 11 */
        (void *) EVSYS_4_11_Handler,          /*  28 IRQ 12 */
        (void *) PAC_Handler,                 /*  29 IRQ 13 */
        (void *) RAMECC_Handler,              /*  30 IRQ 14 */
        (void *) SERCOM0_Handler,             /*  31 IRQ 15 */
        (void *) SERCOM1_Handler,             /*  32 IRQ 16 */
        (void *) SERCOM2_Handler,             /*  33 IRQ 17 */
        (void *) SERCOM3_Handler,             /*  34 IRQ 18 */
        (void *) SERCOM4_Handler,             /*  35 IRQ 19 */
        (void *) SERCOM5_Handler,             /*  36 IRQ 20 */
        (void *) SERCOM6_Handler,             /*  37 IRQ 21 */
        (void *) TCC0_Handler,                /*  38 IRQ 22 */
        (void *) TCC1_Handler,                /*  39 IRQ 23 */
        (void *) TCC2_Handler,                /*  40 IRQ 24 */
        (void *) TC0_Handler,                 /*  41 IRQ 25 */
        (void *) TC1_Handler,                 /*  42 IRQ 26 */
        (void *) TC2_Handler,                 /*  43 IRQ 27 */
        (void *) TC3_Handler,                 /*  44 IRQ 28 */
        (void *) TC4_Handler,                 /*  45 IRQ 29 */
        (void *) TC5_Handler,                 /*  46 IRQ 30 */
        (void *) TC6_Handler,                 /*  47 IRQ 31 */
        (void *) TC7_Handler,                 /*  48 IRQ 32 */
        (void *) TC8_Handler,                 /*  49 IRQ 33 */
        (void *) TC9_Handler,                 /*  50 IRQ 34 */
        (void *) ADCHS_IRQ_Handler,           /*  51 IRQ 35 */
        (void *) ADCHS_FAULT_Handler,         /*  52 IRQ 36 */
        (void *) ADCHS_FCC_Handler,           /*  53 IRQ 37 */
        (void *) ADCHS_BGVR_RDY_Handler,      /*  54 IRQ 38 */
        (void *) AC_Handler,                  /*  55 IRQ 39 */
        (void *) CRYPTO_0_Handler,            /*  56 IRQ 40 */
        (void *) CRYPTO_1_Handler,            /*  57 IRQ 41 */
        (void *) QSPI_Handler,                /*  58 IRQ 42 */
        (void *) ZB_INT0_Handler,             /*  59 IRQ 43 */
        (void *) BT_INT0_Handler,             /*  60 IRQ 44 */
        (void *) BT_INT1_Handler,             /*  61 IRQ 45 */
        (void *) ARBITER_Handler,             /*  62 IRQ 46 */
        (void *) CLKI_WAKEUP_NMI_Handler,     /*  63 IRQ 47 */
        (void *) CVD_Handler,                 /*  64 IRQ 48 */
        (void *) CRYPTO_2_Handler,            /*  65 IRQ 49 */
        (void *) QEI_Handler,                 /*  66 IRQ 50 */
        (void *) CAN0_Handler,                /*  67 IRQ 51 */
        (void *) CAN1_Handler,                /*  68 IRQ 52 */
        (void *) ETH_Handler,                 /*  69 IRQ 53 */
        (void *) USB_Handler,                 /*  70 IRQ 54 */
        (void *) PLL_LOCK_BOOT_Handler,       /*  71 IRQ 55 */
        (void *) PLL_LOCK_USER_Handler,       /*  72 IRQ 56 */
        (void *) BT_LC_Handler,               /*  73 IRQ 57 */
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
