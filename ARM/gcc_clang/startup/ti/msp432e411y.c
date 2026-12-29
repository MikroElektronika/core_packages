/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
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
/*!
 * @file  msp432e411y.c
 * @brief MSP432E411Y startup code and vector table.
 */

#include <stdint.h>

typedef void ( *vector_t )( void );

extern uint32_t __StackTop;
extern uint32_t __etext, __data_start__, __data_end__;
extern uint32_t __ramfunc_load__, __ramfunc_start__, __ramfunc_end__;
extern uint32_t __bss_start__, __bss_end__;

extern int main( void );
extern void SystemInit( void );
extern void __libc_init_array( void );

void Reset_Handler( void );
void Default_Handler( void );

void ADC0SS0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC0SS1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC0SS2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC0SS3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1SS0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1SS1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1SS2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1SS3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CAN0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CAN1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void COMP0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void COMP1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void COMP2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void EMAC0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void EPI0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void FLASH_CTRL_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOA_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOB_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOD_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOE_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOF_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOG_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOH_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOJ_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOK_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOL_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOM_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPION_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOP0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOP1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOP2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOP3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOP4_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOP5_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOP6_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOP7_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOQ0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOQ1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOQ2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOQ3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOQ4_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOQ5_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOQ6_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOQ7_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOR_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOS_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HIB_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C4_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C5_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C6_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C7_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C8_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C9_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LCD0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ONEWIRE0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWM0_0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWM0_1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWM0_2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWM0_3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWM0_FAULT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void QEI0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SHA_MD5_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SYSCTL_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SYSEXC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER0A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER0B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER1A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER1B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER2A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER2B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER3A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER3B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER4A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER4B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER5A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER5B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER6A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER6B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER7A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TIMER7B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART4_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART5_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART6_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART7_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UDMAERR_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UDMA_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void USB0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WATCHDOG0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 128 ] = {
    ( vector_t )&__StackTop,
    Reset_Handler,
    NMI_Handler,
    HardFault_Handler,
    MemManage_Handler,
    BusFault_Handler,
    UsageFault_Handler,
    0,
    0,
    0,
    0,
    SVC_Handler,
    DebugMon_Handler,
    0,
    PendSV_Handler,
    SysTick_Handler,
    GPIOA_IRQHandler,                           // IRQ 0
    GPIOB_IRQHandler,                           // IRQ 1
    GPIOC_IRQHandler,                           // IRQ 2
    GPIOD_IRQHandler,                           // IRQ 3
    GPIOE_IRQHandler,                           // IRQ 4
    UART0_IRQHandler,                           // IRQ 5
    UART1_IRQHandler,                           // IRQ 6
    SSI0_IRQHandler,                            // IRQ 7
    I2C0_IRQHandler,                            // IRQ 8
    PWM0_FAULT_IRQHandler,                      // IRQ 9
    PWM0_0_IRQHandler,                          // IRQ 10
    PWM0_1_IRQHandler,                          // IRQ 11
    PWM0_2_IRQHandler,                          // IRQ 12
    QEI0_IRQHandler,                            // IRQ 13
    ADC0SS0_IRQHandler,                         // IRQ 14
    ADC0SS1_IRQHandler,                         // IRQ 15
    ADC0SS2_IRQHandler,                         // IRQ 16
    ADC0SS3_IRQHandler,                         // IRQ 17
    WATCHDOG0_IRQHandler,                       // IRQ 18
    TIMER0A_IRQHandler,                         // IRQ 19
    TIMER0B_IRQHandler,                         // IRQ 20
    TIMER1A_IRQHandler,                         // IRQ 21
    TIMER1B_IRQHandler,                         // IRQ 22
    TIMER2A_IRQHandler,                         // IRQ 23
    TIMER2B_IRQHandler,                         // IRQ 24
    COMP0_IRQHandler,                           // IRQ 25
    COMP1_IRQHandler,                           // IRQ 26
    COMP2_IRQHandler,                           // IRQ 27
    SYSCTL_IRQHandler,                          // IRQ 28
    FLASH_CTRL_IRQHandler,                      // IRQ 29
    GPIOF_IRQHandler,                           // IRQ 30
    GPIOG_IRQHandler,                           // IRQ 31
    GPIOH_IRQHandler,                           // IRQ 32
    UART2_IRQHandler,                           // IRQ 33
    SSI1_IRQHandler,                            // IRQ 34
    TIMER3A_IRQHandler,                         // IRQ 35
    TIMER3B_IRQHandler,                         // IRQ 36
    I2C1_IRQHandler,                            // IRQ 37
    CAN0_IRQHandler,                            // IRQ 38
    CAN1_IRQHandler,                            // IRQ 39
    EMAC0_IRQHandler,                           // IRQ 40
    HIB_IRQHandler,                             // IRQ 41
    USB0_IRQHandler,                            // IRQ 42
    PWM0_3_IRQHandler,                          // IRQ 43
    UDMA_IRQHandler,                            // IRQ 44
    UDMAERR_IRQHandler,                         // IRQ 45
    ADC1SS0_IRQHandler,                         // IRQ 46
    ADC1SS1_IRQHandler,                         // IRQ 47
    ADC1SS2_IRQHandler,                         // IRQ 48
    ADC1SS3_IRQHandler,                         // IRQ 49
    EPI0_IRQHandler,                            // IRQ 50
    GPIOJ_IRQHandler,                           // IRQ 51
    GPIOK_IRQHandler,                           // IRQ 52
    GPIOL_IRQHandler,                           // IRQ 53
    SSI2_IRQHandler,                            // IRQ 54
    SSI3_IRQHandler,                            // IRQ 55
    UART3_IRQHandler,                           // IRQ 56
    UART4_IRQHandler,                           // IRQ 57
    UART5_IRQHandler,                           // IRQ 58
    UART6_IRQHandler,                           // IRQ 59
    UART7_IRQHandler,                           // IRQ 60
    I2C2_IRQHandler,                            // IRQ 61
    I2C3_IRQHandler,                            // IRQ 62
    TIMER4A_IRQHandler,                         // IRQ 63
    TIMER4B_IRQHandler,                         // IRQ 64
    TIMER5A_IRQHandler,                         // IRQ 65
    TIMER5B_IRQHandler,                         // IRQ 66
    SYSEXC_IRQHandler,                          // IRQ 67
    0,                                          // IRQ 68
    0,                                          // IRQ 69
    I2C4_IRQHandler,                            // IRQ 70
    I2C5_IRQHandler,                            // IRQ 71
    GPIOM_IRQHandler,                           // IRQ 72
    GPION_IRQHandler,                           // IRQ 73
    0,                                          // IRQ 74
    0,                                          // IRQ 75
    GPIOP0_IRQHandler,                          // IRQ 76
    GPIOP1_IRQHandler,                          // IRQ 77
    GPIOP2_IRQHandler,                          // IRQ 78
    GPIOP3_IRQHandler,                          // IRQ 79
    GPIOP4_IRQHandler,                          // IRQ 80
    GPIOP5_IRQHandler,                          // IRQ 81
    GPIOP6_IRQHandler,                          // IRQ 82
    GPIOP7_IRQHandler,                          // IRQ 83
    GPIOQ0_IRQHandler,                          // IRQ 84
    GPIOQ1_IRQHandler,                          // IRQ 85
    GPIOQ2_IRQHandler,                          // IRQ 86
    GPIOQ3_IRQHandler,                          // IRQ 87
    GPIOQ4_IRQHandler,                          // IRQ 88
    GPIOQ5_IRQHandler,                          // IRQ 89
    GPIOQ6_IRQHandler,                          // IRQ 90
    GPIOQ7_IRQHandler,                          // IRQ 91
    GPIOR_IRQHandler,                           // IRQ 92
    GPIOS_IRQHandler,                           // IRQ 93
    SHA_MD5_IRQHandler,                         // IRQ 94
    AES_IRQHandler,                             // IRQ 95
    DES_IRQHandler,                             // IRQ 96
    LCD0_IRQHandler,                            // IRQ 97
    TIMER6A_IRQHandler,                         // IRQ 98
    TIMER6B_IRQHandler,                         // IRQ 99
    TIMER7A_IRQHandler,                         // IRQ 100
    TIMER7B_IRQHandler,                         // IRQ 101
    I2C6_IRQHandler,                            // IRQ 102
    I2C7_IRQHandler,                            // IRQ 103
    0,                                          // IRQ 104
    ONEWIRE0_IRQHandler,                        // IRQ 105
    0,                                          // IRQ 106
    0,                                          // IRQ 107
    0,                                          // IRQ 108
    I2C8_IRQHandler,                            // IRQ 109
    I2C9_IRQHandler,                            // IRQ 110
    GPIOT_IRQHandler,                           // IRQ 111
};

/* Runs on the fresh stack, before .data and .bss are valid: no global variables until they are set up. */
__attribute__(( used, noreturn, noinline )) static void reset_c( void )
{
    uint32_t *source;
    uint32_t *destination;

    source = &__etext;
    for ( destination = &__data_start__; destination < &__data_end__; ) {
        *destination++ = *source++;
    }

    source = &__ramfunc_load__;
    for ( destination = &__ramfunc_start__; destination < &__ramfunc_end__; ) {
        *destination++ = *source++;
    }

    for ( destination = &__bss_start__; destination < &__bss_end__; ) {
        *destination++ = 0;
    }

    SystemInit();
    __libc_init_array();
    main();

    for ( ;; ) {
    }
}

__attribute__(( naked, noreturn, used )) void Reset_Handler( void )
{
    __asm volatile (
        ".syntax unified \n"
        "cpsid i \n"
        "ldr r0, =__StackTop \n"
        "msr msp, r0 \n"
        // Full access to CP10 and CP11 (FPU) before any compiled code runs.
        "ldr r0, =0xE000ED88 \n"
        "ldr r1, [r0] \n"
        "movs r2, #0xF \n"
        "lsls r2, r2, #20 \n"
        "orrs r1, r2 \n"
        "str r1, [r0] \n"
        "dsb \n"
        "isb \n"
        "cpsie i \n"
        "bl reset_c \n"
        ".ltorg \n"
    );
}

void Default_Handler( void )
{
    for ( ;; ) {
    }
}

void _init( void ) __attribute__(( weak ));
void _init( void )
{
}

void _fini( void ) __attribute__(( weak ));
void _fini( void )
{
}
