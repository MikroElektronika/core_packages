/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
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
/**
 * @file  stm32wl33cc.s
 * @brief STM32WL33CC startup: vector table, C runtime initialization, clock configuration, main.
 * @note  Vector table generated from the IRQ numbers of the ST device header.
 */

.syntax unified
.cpu cortex-m0plus
.thumb

.global g_pfnVectors
.global Default_Handler

  .section .text.Reset_Handler,"ax",%progbits
  .weak Reset_Handler
  .type Reset_Handler, %function
Reset_Handler:
  ldr   r0, =_estack
  mov   sp, r0          /* set stack pointer */

/* Vector table location (SCB->VTOR). */
  ldr   r0, =0xE000ED08
  ldr   r1, =g_pfnVectors
  str   r1, [r0]
  dsb

/* Copy the data segment initializers (and .RamFunc) to RAM. */
  ldr   r0, =_sdata
  ldr   r1, =_edata
  ldr   r2, =_sidata
  movs  r3, #0
  b     LoopCopyDataInit

CopyDataInit:
  ldr   r4, [r2, r3]
  str   r4, [r0, r3]
  adds  r3, r3, #4

LoopCopyDataInit:
  adds  r4, r0, r3
  cmp   r4, r1
  bcc   CopyDataInit

/* Zero _sbss to _ebss. */
  ldr   r2, =_sbss
  ldr   r4, =_ebss
  movs  r3, #0
  b     LoopFillZero0

FillZero0:
  str   r3, [r2]
  adds  r2, r2, #4

LoopFillZero0:
  cmp   r2, r4
  bcc   FillZero0

/* Zero _sbssblue to _ebssblue. */
  ldr   r2, =_sbssblue
  ldr   r4, =_ebssblue
  movs  r3, #0
  b     LoopFillZero1

FillZero1:
  str   r3, [r2]
  adds  r2, r2, #4

LoopFillZero1:
  cmp   r2, r4
  bcc   FillZero1

/* Call static constructors. */
  bl    __libc_init_array
/* Call the clock system initialization function. */
  bl    clockConfig
/* Call the application's entry point. */
  bl    main

LoopForever:
  b     LoopForever

  .size Reset_Handler, .-Reset_Handler

/* Unexpected interrupts end here, the system state is kept for the debugger. */
  .section .text.Default_Handler,"ax",%progbits
  .type Default_Handler, %function
Default_Handler:
Infinite_Loop:
  b     Infinite_Loop
  .size Default_Handler, .-Default_Handler

  .section .isr_vector,"a",%progbits
  .type g_pfnVectors, %object

g_pfnVectors:
  .word _estack
  .word Reset_Handler
  .word NMI_Handler
  .word HardFault_Handler
  .word 0
  .word 0
  .word 0
  .word 0
  .word 0
  .word 0
  .word 0
  .word SVC_Handler
  .word 0
  .word 0
  .word PendSV_Handler
  .word SysTick_Handler
  .word FLASH_IRQHandler
  .word RCC_IRQHandler
  .word PVD_IRQHandler
  .word I2C1_IRQHandler
  .word I2C2_IRQHandler
  .word SPI1_IRQHandler
  .word 0
  .word SPI3_IRQHandler
  .word UART1_IRQHandler
  .word LPUART1_IRQHandler
  .word TIM2_IRQHandler
  .word RTC_IRQHandler
  .word ADC_IRQHandler
  .word AES_IRQHandler
  .word 0
  .word GPIOA_IRQHandler
  .word GPIOB_IRQHandler
  .word DMA_IRQHandler
  .word LPAWUR_IRQHandler
  .word COMP1_IRQHandler
  .word MRSUBG_BUSY_IRQHandler
  .word MRSUBG_IRQHandler
  .word MRSUBG_TX_RX_SEQUENCE_IRQHandler
  .word MRSUBG_TIMER_CPU_WKUP_IRQHandler
  .word MRSUBG_WKUP_IRQHandler
  .word DAC_IRQHandler
  .word TIM16_IRQHandler
  .word LCD_IRQHandler
  .word LCSC_IRQHandler
  .word LCSC_LC_ACTIVITY_IRQHandler
  .size g_pfnVectors, .-g_pfnVectors

  .weak NMI_Handler
  .thumb_set NMI_Handler,Default_Handler

  .weak HardFault_Handler
  .thumb_set HardFault_Handler,Default_Handler

  .weak SVC_Handler
  .thumb_set SVC_Handler,Default_Handler

  .weak PendSV_Handler
  .thumb_set PendSV_Handler,Default_Handler

  .weak SysTick_Handler
  .thumb_set SysTick_Handler,Default_Handler

  .weak FLASH_IRQHandler
  .thumb_set FLASH_IRQHandler,Default_Handler

  .weak RCC_IRQHandler
  .thumb_set RCC_IRQHandler,Default_Handler

  .weak PVD_IRQHandler
  .thumb_set PVD_IRQHandler,Default_Handler

  .weak I2C1_IRQHandler
  .thumb_set I2C1_IRQHandler,Default_Handler

  .weak I2C2_IRQHandler
  .thumb_set I2C2_IRQHandler,Default_Handler

  .weak SPI1_IRQHandler
  .thumb_set SPI1_IRQHandler,Default_Handler

  .weak SPI3_IRQHandler
  .thumb_set SPI3_IRQHandler,Default_Handler

  .weak UART1_IRQHandler
  .thumb_set UART1_IRQHandler,Default_Handler

  .weak LPUART1_IRQHandler
  .thumb_set LPUART1_IRQHandler,Default_Handler

  .weak TIM2_IRQHandler
  .thumb_set TIM2_IRQHandler,Default_Handler

  .weak RTC_IRQHandler
  .thumb_set RTC_IRQHandler,Default_Handler

  .weak ADC_IRQHandler
  .thumb_set ADC_IRQHandler,Default_Handler

  .weak AES_IRQHandler
  .thumb_set AES_IRQHandler,Default_Handler

  .weak GPIOA_IRQHandler
  .thumb_set GPIOA_IRQHandler,Default_Handler

  .weak GPIOB_IRQHandler
  .thumb_set GPIOB_IRQHandler,Default_Handler

  .weak DMA_IRQHandler
  .thumb_set DMA_IRQHandler,Default_Handler

  .weak LPAWUR_IRQHandler
  .thumb_set LPAWUR_IRQHandler,Default_Handler

  .weak COMP1_IRQHandler
  .thumb_set COMP1_IRQHandler,Default_Handler

  .weak MRSUBG_BUSY_IRQHandler
  .thumb_set MRSUBG_BUSY_IRQHandler,Default_Handler

  .weak MRSUBG_IRQHandler
  .thumb_set MRSUBG_IRQHandler,Default_Handler

  .weak MRSUBG_TX_RX_SEQUENCE_IRQHandler
  .thumb_set MRSUBG_TX_RX_SEQUENCE_IRQHandler,Default_Handler

  .weak MRSUBG_TIMER_CPU_WKUP_IRQHandler
  .thumb_set MRSUBG_TIMER_CPU_WKUP_IRQHandler,Default_Handler

  .weak MRSUBG_WKUP_IRQHandler
  .thumb_set MRSUBG_WKUP_IRQHandler,Default_Handler

  .weak DAC_IRQHandler
  .thumb_set DAC_IRQHandler,Default_Handler

  .weak TIM16_IRQHandler
  .thumb_set TIM16_IRQHandler,Default_Handler

  .weak LCD_IRQHandler
  .thumb_set LCD_IRQHandler,Default_Handler

  .weak LCSC_IRQHandler
  .thumb_set LCSC_IRQHandler,Default_Handler

  .weak LCSC_LC_ACTIVITY_IRQHandler
  .thumb_set LCSC_LC_ACTIVITY_IRQHandler,Default_Handler
