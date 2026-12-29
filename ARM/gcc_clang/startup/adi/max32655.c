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
 * @file  max32655.c
 * @brief MAX32655 startup code and vector table.
 *        Vector table, boot and clock steps follow the Analog Devices MSDK (Apache-2.0).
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

void ADC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_AGC_EVENT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_CFO_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_GP_EVENT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_INV_APB_ADDR_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_IQ_DATA_VALID_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_RFFE_SPIM_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_RX_AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_RX_ENG_DET_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_RX_RCVD_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_SFD_DET_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_SFD_TO_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_SIG_DET_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_TX_AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_TX_DONE_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CNN_FIFO_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CNN_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CRC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DVS_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ECC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void FLC0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOWAKE_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2S_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void LPCMP_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void OWM_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PCIF_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PF_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RISCV_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RTC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SIMO_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPI0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPI1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR4_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR5_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TRNG_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDT0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDT1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WUT0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WUT1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 126 ] = {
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
    PF_IRQHandler,                              // IRQ 0
    WDT0_IRQHandler,                            // IRQ 1
    0,                                          // IRQ 2
    RTC_IRQHandler,                             // IRQ 3
    TRNG_IRQHandler,                            // IRQ 4
    TMR0_IRQHandler,                            // IRQ 5
    TMR1_IRQHandler,                            // IRQ 6
    TMR2_IRQHandler,                            // IRQ 7
    TMR3_IRQHandler,                            // IRQ 8
    TMR4_IRQHandler,                            // IRQ 9
    TMR5_IRQHandler,                            // IRQ 10
    0,                                          // IRQ 11
    0,                                          // IRQ 12
    I2C0_IRQHandler,                            // IRQ 13
    UART0_IRQHandler,                           // IRQ 14
    UART1_IRQHandler,                           // IRQ 15
    SPI1_IRQHandler,                            // IRQ 16
    0,                                          // IRQ 17
    0,                                          // IRQ 18
    0,                                          // IRQ 19
    ADC_IRQHandler,                             // IRQ 20
    0,                                          // IRQ 21
    0,                                          // IRQ 22
    FLC0_IRQHandler,                            // IRQ 23
    GPIO0_IRQHandler,                           // IRQ 24
    GPIO1_IRQHandler,                           // IRQ 25
    GPIO2_IRQHandler,                           // IRQ 26
    0,                                          // IRQ 27
    DMA0_IRQHandler,                            // IRQ 28
    DMA1_IRQHandler,                            // IRQ 29
    DMA2_IRQHandler,                            // IRQ 30
    DMA3_IRQHandler,                            // IRQ 31
    0,                                          // IRQ 32
    0,                                          // IRQ 33
    UART2_IRQHandler,                           // IRQ 34
    0,                                          // IRQ 35
    I2C1_IRQHandler,                            // IRQ 36
    0,                                          // IRQ 37
    0,                                          // IRQ 38
    BTLE_TX_DONE_IRQHandler,                    // IRQ 39
    BTLE_RX_RCVD_IRQHandler,                    // IRQ 40
    BTLE_RX_ENG_DET_IRQHandler,                 // IRQ 41
    BTLE_SFD_DET_IRQHandler,                    // IRQ 42
    BTLE_SFD_TO_IRQHandler,                     // IRQ 43
    BTLE_GP_EVENT_IRQHandler,                   // IRQ 44
    BTLE_CFO_IRQHandler,                        // IRQ 45
    BTLE_SIG_DET_IRQHandler,                    // IRQ 46
    BTLE_AGC_EVENT_IRQHandler,                  // IRQ 47
    BTLE_RFFE_SPIM_IRQHandler,                  // IRQ 48
    BTLE_TX_AES_IRQHandler,                     // IRQ 49
    BTLE_RX_AES_IRQHandler,                     // IRQ 50
    BTLE_INV_APB_ADDR_IRQHandler,               // IRQ 51
    BTLE_IQ_DATA_VALID_IRQHandler,              // IRQ 52
    WUT0_IRQHandler,                            // IRQ 53
    GPIOWAKE_IRQHandler,                        // IRQ 54
    0,                                          // IRQ 55
    SPI0_IRQHandler,                            // IRQ 56
    WDT1_IRQHandler,                            // IRQ 57
    0,                                          // IRQ 58
    PT_IRQHandler,                              // IRQ 59
    0,                                          // IRQ 60
    0,                                          // IRQ 61
    I2C2_IRQHandler,                            // IRQ 62
    RISCV_IRQHandler,                           // IRQ 63
    0,                                          // IRQ 64
    0,                                          // IRQ 65
    0,                                          // IRQ 66
    OWM_IRQHandler,                             // IRQ 67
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
    ECC_IRQHandler,                             // IRQ 82
    DVS_IRQHandler,                             // IRQ 83
    SIMO_IRQHandler,                            // IRQ 84
    0,                                          // IRQ 85
    0,                                          // IRQ 86
    0,                                          // IRQ 87
    UART3_IRQHandler,                           // IRQ 88
    0,                                          // IRQ 89
    0,                                          // IRQ 90
    PCIF_IRQHandler,                            // IRQ 91
    0,                                          // IRQ 92
    0,                                          // IRQ 93
    0,                                          // IRQ 94
    0,                                          // IRQ 95
    0,                                          // IRQ 96
    AES_IRQHandler,                             // IRQ 97
    CRC_IRQHandler,                             // IRQ 98
    I2S_IRQHandler,                             // IRQ 99
    CNN_FIFO_IRQHandler,                        // IRQ 100
    CNN_IRQHandler,                             // IRQ 101
    0,                                          // IRQ 102
    LPCMP_IRQHandler,                           // IRQ 103
    0,                                          // IRQ 104
    0,                                          // IRQ 105
    0,                                          // IRQ 106
    0,                                          // IRQ 107
    0,                                          // IRQ 108
    WUT1_IRQHandler,                            // IRQ 109
};

/* Runs on the fresh stack, before .data and .bss are valid: no global variables until they are set up. */
__attribute__(( used, noreturn, noinline )) static void reset_c( void )
{
    uint32_t *source;
    uint32_t *destination;

    // PreInit of the MSDK: run slowly until the SIMO outputs A, B and C are ready.
    volatile uint32_t *const clkctrl = ( volatile uint32_t * )0x40000008;       // GCR clock control
    volatile uint32_t *const buck_ready = ( volatile uint32_t * )0x40004440;    // SIMO BUCK_OUT_READY
    const uint32_t divider = *clkctrl & ( 7UL << 6 );
    *clkctrl |= 7UL << 6;
    while ( 7UL != ( *buck_ready & 7UL ) ) {
    }
    *clkctrl = ( *clkctrl & ~( 7UL << 6 ) ) | divider;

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
