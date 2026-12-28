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
 * @file  cc2538sf23.c
 * @brief CC2538SF23 startup code and vector table.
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

void ADC_CMP_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AES_ALT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void FLASH_CTRL_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_C_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO_D_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPT0A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPT0B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPT1A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPT1B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPT2A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPT2B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPT3A_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPT3B_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MACT_ALT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MACT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PKA_ALT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PKA_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RF_ERR_ALT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RF_ERR_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RF_TX_RX_ALT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RF_TX_RX_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SMT_ALT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SMT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SSI1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SYS_CTRL_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UDMA_ERR_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UDMA_SW_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void USB_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 163 ] = {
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
    GPIO_A_IRQHandler,                          // IRQ 0
    GPIO_B_IRQHandler,                          // IRQ 1
    GPIO_C_IRQHandler,                          // IRQ 2
    GPIO_D_IRQHandler,                          // IRQ 3
    0,                                          // IRQ 4
    UART0_IRQHandler,                           // IRQ 5
    UART1_IRQHandler,                           // IRQ 6
    SSI0_IRQHandler,                            // IRQ 7
    I2C_IRQHandler,                             // IRQ 8
    0,                                          // IRQ 9
    0,                                          // IRQ 10
    0,                                          // IRQ 11
    0,                                          // IRQ 12
    0,                                          // IRQ 13
    ADC_IRQHandler,                             // IRQ 14
    0,                                          // IRQ 15
    0,                                          // IRQ 16
    0,                                          // IRQ 17
    WDT_IRQHandler,                             // IRQ 18
    GPT0A_IRQHandler,                           // IRQ 19
    GPT0B_IRQHandler,                           // IRQ 20
    GPT1A_IRQHandler,                           // IRQ 21
    GPT1B_IRQHandler,                           // IRQ 22
    GPT2A_IRQHandler,                           // IRQ 23
    GPT2B_IRQHandler,                           // IRQ 24
    ADC_CMP_IRQHandler,                         // IRQ 25
    RF_TX_RX_ALT_IRQHandler,                    // IRQ 26
    RF_ERR_ALT_IRQHandler,                      // IRQ 27
    SYS_CTRL_IRQHandler,                        // IRQ 28
    FLASH_CTRL_IRQHandler,                      // IRQ 29
    AES_ALT_IRQHandler,                         // IRQ 30
    PKA_ALT_IRQHandler,                         // IRQ 31
    SMT_ALT_IRQHandler,                         // IRQ 32
    MACT_ALT_IRQHandler,                        // IRQ 33
    SSI1_IRQHandler,                            // IRQ 34
    GPT3A_IRQHandler,                           // IRQ 35
    GPT3B_IRQHandler,                           // IRQ 36
    0,                                          // IRQ 37
    0,                                          // IRQ 38
    0,                                          // IRQ 39
    0,                                          // IRQ 40
    0,                                          // IRQ 41
    0,                                          // IRQ 42
    0,                                          // IRQ 43
    0,                                          // IRQ 44
    0,                                          // IRQ 45
    UDMA_SW_IRQHandler,                         // IRQ 46
    UDMA_ERR_IRQHandler,                        // IRQ 47
    0,                                          // IRQ 48
    0,                                          // IRQ 49
    0,                                          // IRQ 50
    0,                                          // IRQ 51
    0,                                          // IRQ 52
    0,                                          // IRQ 53
    0,                                          // IRQ 54
    0,                                          // IRQ 55
    0,                                          // IRQ 56
    0,                                          // IRQ 57
    0,                                          // IRQ 58
    0,                                          // IRQ 59
    0,                                          // IRQ 60
    0,                                          // IRQ 61
    0,                                          // IRQ 62
    0,                                          // IRQ 63
    0,                                          // IRQ 64
    0,                                          // IRQ 65
    0,                                          // IRQ 66
    0,                                          // IRQ 67
    0,                                          // IRQ 68
    0,                                          // IRQ 69
    0,                                          // IRQ 70
    0,                                          // IRQ 71
    0,                                          // IRQ 72
    0,                                          // IRQ 73
    0,                                          // IRQ 74
    0,                                          // IRQ 75
    0,                                          // IRQ 76
    0,                                          // IRQ 77
    0,                                          // IRQ 78
    0,                                          // IRQ 79
    0,                                          // IRQ 80
    0,                                          // IRQ 81
    0,                                          // IRQ 82
    0,                                          // IRQ 83
    0,                                          // IRQ 84
    0,                                          // IRQ 85
    0,                                          // IRQ 86
    0,                                          // IRQ 87
    0,                                          // IRQ 88
    0,                                          // IRQ 89
    0,                                          // IRQ 90
    0,                                          // IRQ 91
    0,                                          // IRQ 92
    0,                                          // IRQ 93
    0,                                          // IRQ 94
    0,                                          // IRQ 95
    0,                                          // IRQ 96
    0,                                          // IRQ 97
    0,                                          // IRQ 98
    0,                                          // IRQ 99
    0,                                          // IRQ 100
    0,                                          // IRQ 101
    0,                                          // IRQ 102
    0,                                          // IRQ 103
    0,                                          // IRQ 104
    0,                                          // IRQ 105
    0,                                          // IRQ 106
    0,                                          // IRQ 107
    0,                                          // IRQ 108
    0,                                          // IRQ 109
    0,                                          // IRQ 110
    0,                                          // IRQ 111
    0,                                          // IRQ 112
    0,                                          // IRQ 113
    0,                                          // IRQ 114
    0,                                          // IRQ 115
    0,                                          // IRQ 116
    0,                                          // IRQ 117
    0,                                          // IRQ 118
    0,                                          // IRQ 119
    0,                                          // IRQ 120
    0,                                          // IRQ 121
    0,                                          // IRQ 122
    0,                                          // IRQ 123
    0,                                          // IRQ 124
    0,                                          // IRQ 125
    0,                                          // IRQ 126
    0,                                          // IRQ 127
    0,                                          // IRQ 128
    0,                                          // IRQ 129
    0,                                          // IRQ 130
    0,                                          // IRQ 131
    0,                                          // IRQ 132
    0,                                          // IRQ 133
    0,                                          // IRQ 134
    0,                                          // IRQ 135
    0,                                          // IRQ 136
    0,                                          // IRQ 137
    0,                                          // IRQ 138
    0,                                          // IRQ 139
    USB_IRQHandler,                             // IRQ 140
    RF_TX_RX_IRQHandler,                        // IRQ 141
    RF_ERR_IRQHandler,                          // IRQ 142
    AES_IRQHandler,                             // IRQ 143
    PKA_IRQHandler,                             // IRQ 144
    SMT_IRQHandler,                             // IRQ 145
    MACT_IRQHandler,                            // IRQ 146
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
