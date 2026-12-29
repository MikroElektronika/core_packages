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
 * @file  bluenrg-345.s
 * @brief BLUENRG-345 startup: vector table, C runtime initialization, clock configuration, main.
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
  .word SPI2_IRQHandler
  .word SPI3_IRQHandler
  .word UART1_IRQHandler
  .word LPUART1_IRQHandler
  .word TIM1_IRQHandler
  .word RTC_IRQHandler
  .word ADC_IRQHandler
  .word PKA_IRQHandler
  .word UPCONV_IRQHandler
  .word GPIOA_IRQHandler
  .word GPIOB_IRQHandler
  .word DMA_IRQHandler
  .word BLE_TX_RX_IRQHandler
  .word BLE_AES_IRQHandler
  .word BLE_ERROR_IRQHandler
  .word RADIO_CTRL_IRQHandler
  .word MR_BLE_IRQHandler
  .word CPU_WKUP_IRQHandler
  .word BLE_WKUP_IRQHandler
  .word BLE_SEQ_IRQHandler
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

  .weak SPI2_IRQHandler
  .thumb_set SPI2_IRQHandler,Default_Handler

  .weak SPI3_IRQHandler
  .thumb_set SPI3_IRQHandler,Default_Handler

  .weak UART1_IRQHandler
  .thumb_set UART1_IRQHandler,Default_Handler

  .weak LPUART1_IRQHandler
  .thumb_set LPUART1_IRQHandler,Default_Handler

  .weak TIM1_IRQHandler
  .thumb_set TIM1_IRQHandler,Default_Handler

  .weak RTC_IRQHandler
  .thumb_set RTC_IRQHandler,Default_Handler

  .weak ADC_IRQHandler
  .thumb_set ADC_IRQHandler,Default_Handler

  .weak PKA_IRQHandler
  .thumb_set PKA_IRQHandler,Default_Handler

  .weak UPCONV_IRQHandler
  .thumb_set UPCONV_IRQHandler,Default_Handler

  .weak GPIOA_IRQHandler
  .thumb_set GPIOA_IRQHandler,Default_Handler

  .weak GPIOB_IRQHandler
  .thumb_set GPIOB_IRQHandler,Default_Handler

  .weak DMA_IRQHandler
  .thumb_set DMA_IRQHandler,Default_Handler

  .weak BLE_TX_RX_IRQHandler
  .thumb_set BLE_TX_RX_IRQHandler,Default_Handler

  .weak BLE_AES_IRQHandler
  .thumb_set BLE_AES_IRQHandler,Default_Handler

  .weak BLE_ERROR_IRQHandler
  .thumb_set BLE_ERROR_IRQHandler,Default_Handler

  .weak RADIO_CTRL_IRQHandler
  .thumb_set RADIO_CTRL_IRQHandler,Default_Handler

  .weak MR_BLE_IRQHandler
  .thumb_set MR_BLE_IRQHandler,Default_Handler

  .weak CPU_WKUP_IRQHandler
  .thumb_set CPU_WKUP_IRQHandler,Default_Handler

  .weak BLE_WKUP_IRQHandler
  .thumb_set BLE_WKUP_IRQHandler,Default_Handler

  .weak BLE_SEQ_IRQHandler
  .thumb_set BLE_SEQ_IRQHandler,Default_Handler
