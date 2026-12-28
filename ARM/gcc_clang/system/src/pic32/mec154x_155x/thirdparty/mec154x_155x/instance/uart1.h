/*
 * Instance description for UART1
 *
 * Copyright (c) 2025 Microchip Technology Inc. and its subsidiaries.
 *
 * Subject to your compliance with these terms, you may use Microchip software and any derivatives
 * exclusively with Microchip products. It is your responsibility to comply with third party license
 * terms applicable to your use of third party software (including open source software) that may
 * accompany Microchip software.
 *
 * THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY,
 * APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND
 * FITNESS FOR A PARTICULAR PURPOSE.
 *
 * IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, INCIDENTAL OR CONSEQUENTIAL
 * LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF
 * MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO THE FULLEST EXTENT
 * ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT
 * EXCEED THE AMOUNT OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
 *
 */

/* file generated from device description version 2024-02-12T11:15:00Z */
#ifndef _MEC154x_UART1_INSTANCE_H_
#define _MEC154x_UART1_INSTANCE_H_

/* ========== Register definition for UART1 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_UART1_DATA_RX_DAT   (0x400F2800) /**< (UART1) UART Receive (Read) Buffer Register (DLAB=0) */
#define REG_UART1_DATA_TX_DAT   (0x400F2800) /**< (UART1) UART Transmit (Write) Buffer Register (DLAB=0) */
#define REG_UART1_DATA_IEN      (0x400F2801) /**< (UART1) UART Interrupt Enable Register (DLAB=0) */
#define REG_UART1_DATA_FIFO_CR  (0x400F2802) /**< (UART1) UART FIFO Control Register */
#define REG_UART1_DATA_INT_ID   (0x400F2802) /**< (UART1) UART Interrupt Identification Register */
#define REG_UART1_DATA_LCR      (0x400F2803) /**< (UART1) UART Line Control Register */
#define REG_UART1_DATA_MCR      (0x400F2804) /**< (UART1) UART Modem Control Register */
#define REG_UART1_DATA_LSR      (0x400F2805) /**< (UART1) UART Line Status Register */
#define REG_UART1_DATA_MSR      (0x400F2806) /**< (UART1) UART Modem Status Register */
#define REG_UART1_DATA_SCR      (0x400F2807) /**< (UART1) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. */
#define REG_UART1_DATA_LN_STS2  (0x400F2808) /**< (UART1) UART Line Status 2 Register.  */
#define REG_UART1_DATA_ACTIVATE (0x400F2B30) /**< (UART1) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. */
#define REG_UART1_DATA_CFG_SEL  (0x400F2BF0) /**< (UART1) UART Config Select Register */
#define REG_UART1_DLAB_BAUDRT_LSB (0x400F2800) /**< (UART1) UART Programmable BAUD Rate Generator (LSB) Register (DLAB=1) */
#define REG_UART1_DLAB_BAUDRT_MSB (0x400F2801) /**< (UART1) UART Programmable BAUD Rate Generator (MSB) Register (DLAB=1). [6:0] BAUD_RATE_DIVISOR_MSB, [7:7] BAUD_CLK_SEL             1=If CLK_SRC is '0', the baud clock is derived from the 1.8432MHz_Clk. If CLK_SRC is '1', this bit has no effect            0=If CLK_SRC is '0', the baud clock is derived from the 24MHz_Clk. If CLK_SRC is '1', this bit has no effect */
#define REG_UART1_DLAB_FIFO_CR  (0x400F2802) /**< (UART1) UART FIFO Control Register */
#define REG_UART1_DLAB_INT_ID   (0x400F2802) /**< (UART1) UART Interrupt Identification Register */
#define REG_UART1_DLAB_LCR      (0x400F2803) /**< (UART1) UART Line Control Register */
#define REG_UART1_DLAB_MCR      (0x400F2804) /**< (UART1) UART Modem Control Register */
#define REG_UART1_DLAB_LSR      (0x400F2805) /**< (UART1) UART Line Status Register */
#define REG_UART1_DLAB_MSR      (0x400F2806) /**< (UART1) UART Modem Status Register */
#define REG_UART1_DLAB_SCR      (0x400F2807) /**< (UART1) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. */
#define REG_UART1_DLAB_LN_STS2  (0x400F2808) /**< (UART1) UART Line Status 2 Register.  */
#define REG_UART1_DLAB_ACTIVATE (0x400F2B30) /**< (UART1) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. */
#define REG_UART1_DLAB_CFG_SEL  (0x400F2BF0) /**< (UART1) UART Config Select Register */

#else

#define REG_UART1_DATA_RX_DAT   (*(__I  uint8_t*)0x400F2800U) /**< (UART1) UART Receive (Read) Buffer Register (DLAB=0) */
#define REG_UART1_DATA_TX_DAT   (*(__O  uint8_t*)0x400F2800U) /**< (UART1) UART Transmit (Write) Buffer Register (DLAB=0) */
#define REG_UART1_DATA_IEN      (*(__IO uint8_t*)0x400F2801U) /**< (UART1) UART Interrupt Enable Register (DLAB=0) */
#define REG_UART1_DATA_FIFO_CR  (*(__O  uint8_t*)0x400F2802U) /**< (UART1) UART FIFO Control Register */
#define REG_UART1_DATA_INT_ID   (*(__I  uint8_t*)0x400F2802U) /**< (UART1) UART Interrupt Identification Register */
#define REG_UART1_DATA_LCR      (*(__IO uint8_t*)0x400F2803U) /**< (UART1) UART Line Control Register */
#define REG_UART1_DATA_MCR      (*(__IO uint8_t*)0x400F2804U) /**< (UART1) UART Modem Control Register */
#define REG_UART1_DATA_LSR      (*(__I  uint8_t*)0x400F2805U) /**< (UART1) UART Line Status Register */
#define REG_UART1_DATA_MSR      (*(__I  uint8_t*)0x400F2806U) /**< (UART1) UART Modem Status Register */
#define REG_UART1_DATA_SCR      (*(__IO uint8_t*)0x400F2807U) /**< (UART1) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. */
#define REG_UART1_DATA_LN_STS2  (*(__IO uint8_t*)0x400F2808U) /**< (UART1) UART Line Status 2 Register.  */
#define REG_UART1_DATA_ACTIVATE (*(__IO uint8_t*)0x400F2B30U) /**< (UART1) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. */
#define REG_UART1_DATA_CFG_SEL  (*(__IO uint8_t*)0x400F2BF0U) /**< (UART1) UART Config Select Register */
#define REG_UART1_DLAB_BAUDRT_LSB (*(__IO uint8_t*)0x400F2800U) /**< (UART1) UART Programmable BAUD Rate Generator (LSB) Register (DLAB=1) */
#define REG_UART1_DLAB_BAUDRT_MSB (*(__IO uint8_t*)0x400F2801U) /**< (UART1) UART Programmable BAUD Rate Generator (MSB) Register (DLAB=1). [6:0] BAUD_RATE_DIVISOR_MSB, [7:7] BAUD_CLK_SEL             1=If CLK_SRC is '0', the baud clock is derived from the 1.8432MHz_Clk. If CLK_SRC is '1', this bit has no effect            0=If CLK_SRC is '0', the baud clock is derived from the 24MHz_Clk. If CLK_SRC is '1', this bit has no effect */
#define REG_UART1_DLAB_FIFO_CR  (*(__O  uint8_t*)0x400F2802U) /**< (UART1) UART FIFO Control Register */
#define REG_UART1_DLAB_INT_ID   (*(__I  uint8_t*)0x400F2802U) /**< (UART1) UART Interrupt Identification Register */
#define REG_UART1_DLAB_LCR      (*(__IO uint8_t*)0x400F2803U) /**< (UART1) UART Line Control Register */
#define REG_UART1_DLAB_MCR      (*(__IO uint8_t*)0x400F2804U) /**< (UART1) UART Modem Control Register */
#define REG_UART1_DLAB_LSR      (*(__I  uint8_t*)0x400F2805U) /**< (UART1) UART Line Status Register */
#define REG_UART1_DLAB_MSR      (*(__I  uint8_t*)0x400F2806U) /**< (UART1) UART Modem Status Register */
#define REG_UART1_DLAB_SCR      (*(__IO uint8_t*)0x400F2807U) /**< (UART1) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. */
#define REG_UART1_DLAB_LN_STS2  (*(__IO uint8_t*)0x400F2808U) /**< (UART1) UART Line Status 2 Register.  */
#define REG_UART1_DLAB_ACTIVATE (*(__IO uint8_t*)0x400F2B30U) /**< (UART1) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. */
#define REG_UART1_DLAB_CFG_SEL  (*(__IO uint8_t*)0x400F2BF0U) /**< (UART1) UART Config Select Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_UART1_INSTANCE_ */
