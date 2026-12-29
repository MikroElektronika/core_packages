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
 * @file  cec1302.c
 * @brief Startup code of CEC1302: vector table, reset handler (GCC and Clang).
 *        Vector table from the CEC1302 datasheet.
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
void NonMaskableInt_Handler     ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HardFault_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MemoryManagement_Handler   ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BusFault_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UsageFault_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SVCall_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DebugMonitor_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PendSV_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SysTick_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2C0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2C1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2C2_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void I2C3_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA0_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA1_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA2_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA3_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA4_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA5_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA6_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA7_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void LPC_Handler                ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void UART0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void EMI_0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIEC0_IBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIEC0_OBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIEC1_IBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIEC1_OBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIPM1_CTL_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIPM1_EN_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ACPIPM1_STS_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void KBC8042_OBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void KBC8042_IBF_Handler        ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MAILBOX_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PECIHOST_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TACH_0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TACH_1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC_SNGL_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC_RPT_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC2PWM_N1_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void ADC2PWM_N2_Handler         ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_0_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_1_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_2_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PS2_3_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPI0_TX_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPI0_RX_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void HTIMER_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void KSC_INT_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void MAILBOX_DATA_Handler       ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM_STALL_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RPM_SPIN_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PFR_STS_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PWM_WDT0_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PWM_WDT1_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PWM_WDT2_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BCM_ERR_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void BCM_BUSY_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER0_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER1_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER2_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER3_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER4_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void TIMER5_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPI1_TX_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void SPI1_RX_Handler            ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ08_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ09_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ10_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ11_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ12_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ13_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ14_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ15_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ16_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ17_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ18_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ19_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ20_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ21_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ22_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void GIRQ23_Handler             ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA8_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA9_Handler               ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA10_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void DMA11_Handler              ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void PWM_WDT3_Handler           ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_Handler                ( void ) __attribute__ ((weak, alias("Dummy_Handler")));
void RTC_ALARM_Handler          ( void ) __attribute__ ((weak, alias("Dummy_Handler")));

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
        (void *) I2C0_Handler,                /*  16 IRQ 0 */
        (void *) I2C1_Handler,                /*  17 IRQ 1 */
        (void *) I2C2_Handler,                /*  18 IRQ 2 */
        (void *) I2C3_Handler,                /*  19 IRQ 3 */
        (void *) DMA0_Handler,                /*  20 IRQ 4 */
        (void *) DMA1_Handler,                /*  21 IRQ 5 */
        (void *) DMA2_Handler,                /*  22 IRQ 6 */
        (void *) DMA3_Handler,                /*  23 IRQ 7 */
        (void *) DMA4_Handler,                /*  24 IRQ 8 */
        (void *) DMA5_Handler,                /*  25 IRQ 9 */
        (void *) DMA6_Handler,                /*  26 IRQ 10 */
        (void *) DMA7_Handler,                /*  27 IRQ 11 */
        (void *) LPC_Handler,                 /*  28 IRQ 12 */
        (void *) UART0_Handler,               /*  29 IRQ 13 */
        (void *) EMI_0_Handler,               /*  30 IRQ 14 */
        (void *) ACPIEC0_IBF_Handler,         /*  31 IRQ 15 */
        (void *) ACPIEC0_OBF_Handler,         /*  32 IRQ 16 */
        (void *) ACPIEC1_IBF_Handler,         /*  33 IRQ 17 */
        (void *) ACPIEC1_OBF_Handler,         /*  34 IRQ 18 */
        (void *) ACPIPM1_CTL_Handler,         /*  35 IRQ 19 */
        (void *) ACPIPM1_EN_Handler,          /*  36 IRQ 20 */
        (void *) ACPIPM1_STS_Handler,         /*  37 IRQ 21 */
        (void *) KBC8042_OBF_Handler,         /*  38 IRQ 22 */
        (void *) KBC8042_IBF_Handler,         /*  39 IRQ 23 */
        (void *) MAILBOX_Handler,             /*  40 IRQ 24 */
        (void *) PECIHOST_Handler,            /*  41 IRQ 25 */
        (void *) TACH_0_Handler,              /*  42 IRQ 26 */
        (void *) TACH_1_Handler,              /*  43 IRQ 27 */
        (void *) ADC_SNGL_Handler,            /*  44 IRQ 28 */
        (void *) ADC_RPT_Handler,             /*  45 IRQ 29 */
        (void *) ADC2PWM_N1_Handler,          /*  46 IRQ 30 */
        (void *) ADC2PWM_N2_Handler,          /*  47 IRQ 31 */
        (void *) PS2_0_Handler,               /*  48 IRQ 32 */
        (void *) PS2_1_Handler,               /*  49 IRQ 33 */
        (void *) PS2_2_Handler,               /*  50 IRQ 34 */
        (void *) PS2_3_Handler,               /*  51 IRQ 35 */
        (void *) SPI0_TX_Handler,             /*  52 IRQ 36 */
        (void *) SPI0_RX_Handler,             /*  53 IRQ 37 */
        (void *) HTIMER_Handler,              /*  54 IRQ 38 */
        (void *) KSC_INT_Handler,             /*  55 IRQ 39 */
        (void *) MAILBOX_DATA_Handler,        /*  56 IRQ 40 */
        (void *) RPM_STALL_Handler,           /*  57 IRQ 41 */
        (void *) RPM_SPIN_Handler,            /*  58 IRQ 42 */
        (void *) PFR_STS_Handler,             /*  59 IRQ 43 */
        (void *) PWM_WDT0_Handler,            /*  60 IRQ 44 */
        (void *) PWM_WDT1_Handler,            /*  61 IRQ 45 */
        (void *) PWM_WDT2_Handler,            /*  62 IRQ 46 */
        (void *) BCM_ERR_Handler,             /*  63 IRQ 47 */
        (void *) BCM_BUSY_Handler,            /*  64 IRQ 48 */
        (void *) TIMER0_Handler,              /*  65 IRQ 49 */
        (void *) TIMER1_Handler,              /*  66 IRQ 50 */
        (void *) TIMER2_Handler,              /*  67 IRQ 51 */
        (void *) TIMER3_Handler,              /*  68 IRQ 52 */
        (void *) TIMER4_Handler,              /*  69 IRQ 53 */
        (void *) TIMER5_Handler,              /*  70 IRQ 54 */
        (void *) SPI1_TX_Handler,             /*  71 IRQ 55 */
        (void *) SPI1_RX_Handler,             /*  72 IRQ 56 */
        (void *) GIRQ08_Handler,              /*  73 IRQ 57 */
        (void *) GIRQ09_Handler,              /*  74 IRQ 58 */
        (void *) GIRQ10_Handler,              /*  75 IRQ 59 */
        (void *) GIRQ11_Handler,              /*  76 IRQ 60 */
        (void *) GIRQ12_Handler,              /*  77 IRQ 61 */
        (void *) GIRQ13_Handler,              /*  78 IRQ 62 */
        (void *) GIRQ14_Handler,              /*  79 IRQ 63 */
        (void *) GIRQ15_Handler,              /*  80 IRQ 64 */
        (void *) GIRQ16_Handler,              /*  81 IRQ 65 */
        (void *) GIRQ17_Handler,              /*  82 IRQ 66 */
        (void *) GIRQ18_Handler,              /*  83 IRQ 67 */
        (void *) GIRQ19_Handler,              /*  84 IRQ 68 */
        (void *) GIRQ20_Handler,              /*  85 IRQ 69 */
        (void *) GIRQ21_Handler,              /*  86 IRQ 70 */
        (void *) GIRQ22_Handler,              /*  87 IRQ 71 */
        (void *) GIRQ23_Handler,              /*  88 IRQ 72 */
        (void *) 0,                           /*  89 IRQ 73 */
        (void *) 0,                           /*  90 IRQ 74 */
        (void *) 0,                           /*  91 IRQ 75 */
        (void *) 0,                           /*  92 IRQ 76 */
        (void *) 0,                           /*  93 IRQ 77 */
        (void *) 0,                           /*  94 IRQ 78 */
        (void *) 0,                           /*  95 IRQ 79 */
        (void *) 0,                           /*  96 IRQ 80 */
        (void *) DMA8_Handler,                /*  97 IRQ 81 */
        (void *) DMA9_Handler,                /*  98 IRQ 82 */
        (void *) DMA10_Handler,               /*  99 IRQ 83 */
        (void *) DMA11_Handler,               /* 100 IRQ 84 */
        (void *) PWM_WDT3_Handler,            /* 101 IRQ 85 */
        (void *) 0,                           /* 102 IRQ 86 */
        (void *) 0,                           /* 103 IRQ 87 */
        (void *) 0,                           /* 104 IRQ 88 */
        (void *) 0,                           /* 105 IRQ 89 */
        (void *) 0,                           /* 106 IRQ 90 */
        (void *) RTC_Handler,                 /* 107 IRQ 91 */
        (void *) RTC_ALARM_Handler            /* 108 IRQ 92 */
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
