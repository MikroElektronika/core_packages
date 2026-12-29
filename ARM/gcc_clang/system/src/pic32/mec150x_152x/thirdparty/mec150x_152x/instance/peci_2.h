/*
 * Instance description for PECI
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

/* file generated from device description version 2020-03-24T11:15:30Z */
#ifndef _MEC1515H_D0_NB_PECI_INSTANCE_H_
#define _MEC1515H_D0_NB_PECI_INSTANCE_H_

/* ========== Register definition for PECI peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PECI_WDATA          (0x40006400) /**< (PECI) The Write Data Register provides access to a 32-byte Transmit FIFO. */
#define REG_PECI_RDATA          (0x40006404) /**< (PECI) The Read Data Register provides access to a 32-byte Receive FIFO. */
#define REG_PECI_CTRL           (0x40006408) /**< (PECI) Control Register */
#define REG_PECI_STS1           (0x4000640C) /**< (PECI) Status Register 1 */
#define REG_PECI_STS2           (0x40006410) /**< (PECI) Status Register 2 */
#define REG_PECI_ERROR          (0x40006414) /**< (PECI) Error Register */
#define REG_PECI_IEN1           (0x40006418) /**< (PECI) Interrupt Enable 1 Register */
#define REG_PECI_IEN2           (0x4000641C) /**< (PECI) Interrupt Enable 2 Register */
#define REG_PECI_OPTBTLO        (0x40006420) /**< (PECI) Optimal Bit Time Register (Low Byte) */
#define REG_PECI_OPTBTHI        (0x40006424) /**< (PECI) Optimal Bit Time Register (High Byte) */
#define REG_PECI_BDCTRL         (0x40006430) /**< (PECI) Baud Control Register.\n     The baud div value divides down the sytem clock frequency to create the peci CORE_CLK frequency.\n */
#define REG_PECI_BLKID          (0x40006440) /**< (PECI) Block ID Register */
#define REG_PECI_BLKREV         (0x40006444) /**< (PECI) Revision Register */

#else

#define REG_PECI_WDATA          (*(__IO uint8_t*)0x40006400U) /**< (PECI) The Write Data Register provides access to a 32-byte Transmit FIFO. */
#define REG_PECI_RDATA          (*(__IO uint8_t*)0x40006404U) /**< (PECI) The Read Data Register provides access to a 32-byte Receive FIFO. */
#define REG_PECI_CTRL           (*(__IO uint8_t*)0x40006408U) /**< (PECI) Control Register */
#define REG_PECI_STS1           (*(__IO uint8_t*)0x4000640CU) /**< (PECI) Status Register 1 */
#define REG_PECI_STS2           (*(__I  uint8_t*)0x40006410U) /**< (PECI) Status Register 2 */
#define REG_PECI_ERROR          (*(__IO uint8_t*)0x40006414U) /**< (PECI) Error Register */
#define REG_PECI_IEN1           (*(__IO uint8_t*)0x40006418U) /**< (PECI) Interrupt Enable 1 Register */
#define REG_PECI_IEN2           (*(__IO uint8_t*)0x4000641CU) /**< (PECI) Interrupt Enable 2 Register */
#define REG_PECI_OPTBTLO        (*(__IO uint8_t*)0x40006420U) /**< (PECI) Optimal Bit Time Register (Low Byte) */
#define REG_PECI_OPTBTHI        (*(__IO uint8_t*)0x40006424U) /**< (PECI) Optimal Bit Time Register (High Byte) */
#define REG_PECI_BDCTRL         (*(__IO uint32_t*)0x40006430U) /**< (PECI) Baud Control Register.\n     The baud div value divides down the sytem clock frequency to create the peci CORE_CLK frequency.\n */
#define REG_PECI_BLKID          (*(__IO uint32_t*)0x40006440U) /**< (PECI) Block ID Register */
#define REG_PECI_BLKREV         (*(__IO uint32_t*)0x40006444U) /**< (PECI) Revision Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_PECI_INSTANCE_ */
