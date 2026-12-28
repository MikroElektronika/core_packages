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
 * @file  max32657.c
 * @brief MAX32657 startup code and vector table.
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

void AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BOOST_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_AGC_EVENT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_CFO_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_GP_EVENT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_INV_APB_ADDR_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_IQ_DATA_VALID_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_RFFE_SPIM_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_RX_AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_RX_CRC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_RX_ENG_DET_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_RX_RCVD_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_SFD_DET_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_SFD_TO_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_SIG_DET_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_TX_AES_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BTLE_TX_DONE_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void CRC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA0_CH0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA0_CH1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA0_CH2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA0_CH3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA1_CH0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA1_CH1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA1_CH2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA1_CH3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ECC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ERFO_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void FLC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void FRQCNT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIO0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GPIOWAKE_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I3C_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ICE_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MPC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PPC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void RTC_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPI_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SecureFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR2_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR3_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR4_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TMR5_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void TRNG_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDT_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WUT0_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WUT1_IRQHandler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 70 ] = {
    ( vector_t )&__StackTop,
    Reset_Handler,
    NMI_Handler,
    HardFault_Handler,
    MemManage_Handler,
    BusFault_Handler,
    UsageFault_Handler,
    SecureFault_Handler,
    0,
    0,
    0,
    SVC_Handler,
    DebugMon_Handler,
    0,
    PendSV_Handler,
    SysTick_Handler,
    ICE_IRQHandler,                             // IRQ 0
    WDT_IRQHandler,                             // IRQ 1
    RTC_IRQHandler,                             // IRQ 2
    TRNG_IRQHandler,                            // IRQ 3
    TMR0_IRQHandler,                            // IRQ 4
    TMR1_IRQHandler,                            // IRQ 5
    TMR2_IRQHandler,                            // IRQ 6
    TMR3_IRQHandler,                            // IRQ 7
    TMR4_IRQHandler,                            // IRQ 8
    TMR5_IRQHandler,                            // IRQ 9
    I3C_IRQHandler,                             // IRQ 10
    UART_IRQHandler,                            // IRQ 11
    SPI_IRQHandler,                             // IRQ 12
    FLC_IRQHandler,                             // IRQ 13
    GPIO0_IRQHandler,                           // IRQ 14
    0,                                          // IRQ 15
    DMA0_CH0_IRQHandler,                        // IRQ 16
    DMA0_CH1_IRQHandler,                        // IRQ 17
    DMA0_CH2_IRQHandler,                        // IRQ 18
    DMA0_CH3_IRQHandler,                        // IRQ 19
    DMA1_CH0_IRQHandler,                        // IRQ 20
    DMA1_CH1_IRQHandler,                        // IRQ 21
    DMA1_CH2_IRQHandler,                        // IRQ 22
    DMA1_CH3_IRQHandler,                        // IRQ 23
    WUT0_IRQHandler,                            // IRQ 24
    WUT1_IRQHandler,                            // IRQ 25
    GPIOWAKE_IRQHandler,                        // IRQ 26
    CRC_IRQHandler,                             // IRQ 27
    AES_IRQHandler,                             // IRQ 28
    ERFO_IRQHandler,                            // IRQ 29
    BOOST_IRQHandler,                           // IRQ 30
    ECC_IRQHandler,                             // IRQ 31
    BTLE_TX_DONE_IRQHandler,                    // IRQ 32
    BTLE_RX_RCVD_IRQHandler,                    // IRQ 33
    BTLE_RX_ENG_DET_IRQHandler,                 // IRQ 34
    BTLE_SFD_DET_IRQHandler,                    // IRQ 35
    BTLE_SFD_TO_IRQHandler,                     // IRQ 36
    BTLE_GP_EVENT_IRQHandler,                   // IRQ 37
    BTLE_CFO_IRQHandler,                        // IRQ 38
    BTLE_SIG_DET_IRQHandler,                    // IRQ 39
    BTLE_AGC_EVENT_IRQHandler,                  // IRQ 40
    BTLE_RFFE_SPIM_IRQHandler,                  // IRQ 41
    BTLE_TX_AES_IRQHandler,                     // IRQ 42
    BTLE_RX_AES_IRQHandler,                     // IRQ 43
    BTLE_INV_APB_ADDR_IRQHandler,               // IRQ 44
    BTLE_IQ_DATA_VALID_IRQHandler,              // IRQ 45
    BTLE_RX_CRC_IRQHandler,                     // IRQ 46
    0,                                          // IRQ 47
    MPC_IRQHandler,                             // IRQ 48
    PPC_IRQHandler,                             // IRQ 49
    FRQCNT_IRQHandler,                          // IRQ 50
    0,                                          // IRQ 51
    0,                                          // IRQ 52
    0,                                          // IRQ 53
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
        "ldr r0, =__StackLimit \n"
        "msr msplim, r0 \n"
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
