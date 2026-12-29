/*
 * Instance description for SPI_TRGT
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

/* file generated from device description version 2024-01-19T11:10:00Z */
#ifndef _MEC155x_SPI_TRGT_INSTANCE_H_
#define _MEC155x_SPI_TRGT_INSTANCE_H_

/* ========== Register definition for SPI_TRGT peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_SPI_TRGT_SPI_CFG    (0x40007000) /**< (SPI_TRGT) SPI Slave Communication Configuration Register. */
#define REG_SPI_TRGT_SPI_STS    (0x40007004) /**< (SPI_TRGT) SPI Slave Status Register. */
#define REG_SPI_TRGT_SPI_EC_STS (0x40007008) /**< (SPI_TRGT) SPI Slave EC Status Register. */
#define REG_SPI_TRGT_SPI_IEN    (0x4000700C) /**< (SPI_TRGT) SPI Slave Interrupt Enable Register. */
#define REG_SPI_TRGT_EC_IEN     (0x40007010) /**< (SPI_TRGT) SPI Slave EC Interrupt Enable Register. */
#define REG_SPI_TRGT_MEM_CFG    (0x40007014) /**< (SPI_TRGT) SPI Slave Memory Configuration Register. */
#define REG_SPI_TRGT_MEM_BAR0   (0x40007018) /**< (SPI_TRGT) SPI Slave Memory Base Address0 Register. */
#define REG_SPI_TRGT_MEM_WR_LIM0 (0x4000701C) /**< (SPI_TRGT) SPI Slave Memory Write LIMIT 0 Register. */
#define REG_SPI_TRGT_MEM_RD_LIM0 (0x40007020) /**< (SPI_TRGT) SPI Slave Memory Read LIMIT 0 Register. */
#define REG_SPI_TRGT_MEM_BAR1   (0x40007024) /**< (SPI_TRGT) SPI Slave Memory Base Address1 Register. */
#define REG_SPI_TRGT_MEM_WR_LIM1 (0x40007028) /**< (SPI_TRGT) SPI Slave Memory Write LIMIT 1 Register. */
#define REG_SPI_TRGT_MEM_RD_LIM1 (0x4000702C) /**< (SPI_TRGT) SPI Slave Memory Read LIMIT 1 Register. */
#define REG_SPI_TRGT_RXF_HOST_BAR (0x40007030) /**< (SPI_TRGT) SPI Slave RX FIFO Host Bar Register. */
#define REG_SPI_TRGT_RXF_BYTE_CNT (0x40007034) /**< (SPI_TRGT) SPI Slave RX FIFO Byte Counter Register. */
#define REG_SPI_TRGT_TXF_HOST_BAR (0x40007038) /**< (SPI_TRGT) SPI Slave TX FIFO Host Bar Register. */
#define REG_SPI_TRGT_TXF_BYTE_CNT (0x4000703C) /**< (SPI_TRGT) SPI Slave TX FIFO Byte Counter Register. */
#define REG_SPI_TRGT_SYS_CFG    (0x40007040) /**< (SPI_TRGT) SPI Slave System Configuration Register. */
#define REG_SPI_TRGT_SPIM2EC_MBX (0x40007044) /**< (SPI_TRGT) SPI Slave Master to EC Mailbox Register. */
#define REG_SPI_TRGT_EC2SPIM_MBX (0x40007048) /**< (SPI_TRGT) SPI Slave Master to EC Mailbox Register. */

#else

#define REG_SPI_TRGT_SPI_CFG    (*(__IO uint32_t*)0x40007000U) /**< (SPI_TRGT) SPI Slave Communication Configuration Register. */
#define REG_SPI_TRGT_SPI_STS    (*(__IO uint32_t*)0x40007004U) /**< (SPI_TRGT) SPI Slave Status Register. */
#define REG_SPI_TRGT_SPI_EC_STS (*(__IO uint32_t*)0x40007008U) /**< (SPI_TRGT) SPI Slave EC Status Register. */
#define REG_SPI_TRGT_SPI_IEN    (*(__IO uint32_t*)0x4000700CU) /**< (SPI_TRGT) SPI Slave Interrupt Enable Register. */
#define REG_SPI_TRGT_EC_IEN     (*(__IO uint32_t*)0x40007010U) /**< (SPI_TRGT) SPI Slave EC Interrupt Enable Register. */
#define REG_SPI_TRGT_MEM_CFG    (*(__IO uint32_t*)0x40007014U) /**< (SPI_TRGT) SPI Slave Memory Configuration Register. */
#define REG_SPI_TRGT_MEM_BAR0   (*(__IO uint32_t*)0x40007018U) /**< (SPI_TRGT) SPI Slave Memory Base Address0 Register. */
#define REG_SPI_TRGT_MEM_WR_LIM0 (*(__IO uint32_t*)0x4000701CU) /**< (SPI_TRGT) SPI Slave Memory Write LIMIT 0 Register. */
#define REG_SPI_TRGT_MEM_RD_LIM0 (*(__IO uint32_t*)0x40007020U) /**< (SPI_TRGT) SPI Slave Memory Read LIMIT 0 Register. */
#define REG_SPI_TRGT_MEM_BAR1   (*(__IO uint32_t*)0x40007024U) /**< (SPI_TRGT) SPI Slave Memory Base Address1 Register. */
#define REG_SPI_TRGT_MEM_WR_LIM1 (*(__IO uint32_t*)0x40007028U) /**< (SPI_TRGT) SPI Slave Memory Write LIMIT 1 Register. */
#define REG_SPI_TRGT_MEM_RD_LIM1 (*(__IO uint32_t*)0x4000702CU) /**< (SPI_TRGT) SPI Slave Memory Read LIMIT 1 Register. */
#define REG_SPI_TRGT_RXF_HOST_BAR (*(__I  uint32_t*)0x40007030U) /**< (SPI_TRGT) SPI Slave RX FIFO Host Bar Register. */
#define REG_SPI_TRGT_RXF_BYTE_CNT (*(__I  uint32_t*)0x40007034U) /**< (SPI_TRGT) SPI Slave RX FIFO Byte Counter Register. */
#define REG_SPI_TRGT_TXF_HOST_BAR (*(__I  uint32_t*)0x40007038U) /**< (SPI_TRGT) SPI Slave TX FIFO Host Bar Register. */
#define REG_SPI_TRGT_TXF_BYTE_CNT (*(__I  uint32_t*)0x4000703CU) /**< (SPI_TRGT) SPI Slave TX FIFO Byte Counter Register. */
#define REG_SPI_TRGT_SYS_CFG    (*(__IO uint32_t*)0x40007040U) /**< (SPI_TRGT) SPI Slave System Configuration Register. */
#define REG_SPI_TRGT_SPIM2EC_MBX (*(__IO uint32_t*)0x40007044U) /**< (SPI_TRGT) SPI Slave Master to EC Mailbox Register. */
#define REG_SPI_TRGT_EC2SPIM_MBX (*(__IO uint32_t*)0x40007048U) /**< (SPI_TRGT) SPI Slave Master to EC Mailbox Register. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_SPI_TRGT_INSTANCE_ */
