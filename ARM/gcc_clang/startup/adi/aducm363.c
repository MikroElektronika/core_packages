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
 * @file  aducm363.c
 * @brief ADUCM363 startup code and vector table.
 *        Vector table from the Analog Devices device files.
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

void ADC0_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void ADC1_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void BusFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_ADC0_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_ADC1_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_DAC_Out_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_Err_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_I2C0_MRX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_I2C0_MTX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_I2C0_SRX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_I2C0_STX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_SINC2_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_SPI0_RX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_SPI0_TX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_SPI1_RX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_SPI1_TX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_UART1_RX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_UART1_TX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_UART2_RX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_UART2_TX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_UART_RX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DMA_UART_TX_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void DebugMon_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Ext_Int0_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Ext_Int1_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Ext_Int2_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Ext_Int3_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Ext_Int4_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Ext_Int5_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Ext_Int6_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Ext_Int7_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void Flsh_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GP_Tmr0_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void GP_Tmr1_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void HardFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C0_Master_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void I2C0_Slave_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void MemManage_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void NMI_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWM0_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWM1_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWM2_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PWMTRIP_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void PendSV_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SINC2_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPI0_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SPI1_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SVC_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void SysTick_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART1_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART2_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UART_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void UsageFault_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WDog_Tmr_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));
void WakeUp_Int_Handler( void ) __attribute__(( weak, alias( "Default_Handler" ) ));

__attribute__(( used, section( ".isr_vector" ) ))
const vector_t __isr_vector[ 65 ] = {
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
    WakeUp_Int_Handler,                         // IRQ 0
    Ext_Int0_Handler,                           // IRQ 1
    Ext_Int1_Handler,                           // IRQ 2
    Ext_Int2_Handler,                           // IRQ 3
    Ext_Int3_Handler,                           // IRQ 4
    Ext_Int4_Handler,                           // IRQ 5
    Ext_Int5_Handler,                           // IRQ 6
    Ext_Int6_Handler,                           // IRQ 7
    Ext_Int7_Handler,                           // IRQ 8
    WDog_Tmr_Int_Handler,                       // IRQ 9
    0,                                          // IRQ 10
    GP_Tmr0_Int_Handler,                        // IRQ 11
    GP_Tmr1_Int_Handler,                        // IRQ 12
    ADC0_Int_Handler,                           // IRQ 13
    ADC1_Int_Handler,                           // IRQ 14
    SINC2_Int_Handler,                          // IRQ 15
    Flsh_Int_Handler,                           // IRQ 16
    UART_Int_Handler,                           // IRQ 17
    SPI0_Int_Handler,                           // IRQ 18
    SPI1_Int_Handler,                           // IRQ 19
    I2C0_Slave_Int_Handler,                     // IRQ 20
    I2C0_Master_Int_Handler,                    // IRQ 21
    DMA_Err_Int_Handler,                        // IRQ 22
    DMA_SPI1_TX_Int_Handler,                    // IRQ 23
    DMA_SPI1_RX_Int_Handler,                    // IRQ 24
    DMA_UART_TX_Int_Handler,                    // IRQ 25
    DMA_UART_RX_Int_Handler,                    // IRQ 26
    DMA_I2C0_STX_Int_Handler,                   // IRQ 27
    DMA_I2C0_SRX_Int_Handler,                   // IRQ 28
    DMA_I2C0_MTX_Int_Handler,                   // IRQ 29
    DMA_I2C0_MRX_Int_Handler,                   // IRQ 30
    DMA_DAC_Out_Int_Handler,                    // IRQ 31
    DMA_ADC0_Int_Handler,                       // IRQ 32
    DMA_ADC1_Int_Handler,                       // IRQ 33
    DMA_SINC2_Int_Handler,                      // IRQ 34
    DMA_SPI0_TX_Int_Handler,                    // IRQ 35
    DMA_SPI0_RX_Int_Handler,                    // IRQ 36
    DMA_UART1_TX_Int_Handler,                   // IRQ 37
    DMA_UART1_RX_Int_Handler,                   // IRQ 38
    DMA_UART2_TX_Int_Handler,                   // IRQ 39
    DMA_UART2_RX_Int_Handler,                   // IRQ 40
    PWMTRIP_Int_Handler,                        // IRQ 41
    PWM0_Int_Handler,                           // IRQ 42
    PWM1_Int_Handler,                           // IRQ 43
    PWM2_Int_Handler,                           // IRQ 44
    0,                                          // IRQ 45
    0,                                          // IRQ 46
    UART1_Int_Handler,                          // IRQ 47
    UART2_Int_Handler,                          // IRQ 48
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
