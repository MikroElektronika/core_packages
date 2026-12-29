/*
 * Instance description for EC_REG_BANK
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
#ifndef _MEC155x_EC_REG_BANK_INSTANCE_H_
#define _MEC155x_EC_REG_BANK_INSTANCE_H_

/* ========== Register definition for EC_REG_BANK peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_EC_REG_BANK_SRAM_CNFG (0x4000FC00) /**< (EC_REG_BANK) SRAM Configuration Register */
#define REG_EC_REG_BANK_AHB_ERR_ADDR (0x4000FC04) /**< (EC_REG_BANK) AHB Error Address [0:0] */
#define REG_EC_REG_BANK_AHB_ERR_CTRL (0x4000FC14) /**< (EC_REG_BANK) AHB Error Control [0:0] AHB_ERROR_DISABLE, 0: EC memory exceptions are enabled. 1: EC memory exceptions are disabled. */
#define REG_EC_REG_BANK_INTR_CTRL (0x4000FC18) /**< (EC_REG_BANK) Interrupt Control [0:0] */
#define REG_EC_REG_BANK_ETM_CTRL (0x4000FC1C) /**< (EC_REG_BANK) ETM TRACE Enable [0:0] TRACE_EN (TRACE_EN) This bit enables the ARM TRACE debug port (ETM/ITM). The Trace Debug Interface pins are forced to the TRACE functions.            0 = ARM TRACE port disabled, 1= ARM TRACE port enabled */
#define REG_EC_REG_BANK_DEBUG_CTRL (0x4000FC20) /**< (EC_REG_BANK) Debug Enable Register */
#define REG_EC_REG_BANK_WDT_CNT (0x4000FC28) /**< (EC_REG_BANK) WDT Event Count Register */
#define REG_EC_REG_BANK_AESH_BSWAP_CTRL (0x4000FC2C) /**< (EC_REG_BANK) AES HASH Byte Swap Control Register. */
#define REG_EC_REG_BANK_PECI_DIS (0x4000FC40) /**< (EC_REG_BANK) PECI Disable */
#define REG_EC_REG_BANK_GPIO_BANK_PWR (0x4000FC64) /**< (EC_REG_BANK) GPIO Bank Power Register */
#define REG_EC_REG_BANK_JTAG_MCFG (0x4000FC70) /**< (EC_REG_BANK) JTAG Master Configuration Register */
#define REG_EC_REG_BANK_JTAG_MSTS (0x4000FC74) /**< (EC_REG_BANK) JTAG Master Status Register */
#define REG_EC_REG_BANK_JTAG_MTDO (0x4000FC78) /**< (EC_REG_BANK) JTAG Master TDO Register */
#define REG_EC_REG_BANK_JTAG_MTDI (0x4000FC7C) /**< (EC_REG_BANK) JTAG Master TDI Register */
#define REG_EC_REG_BANK_JTAG_MTMS (0x4000FC80) /**< (EC_REG_BANK) JTAG Master TMS Register */
#define REG_EC_REG_BANK_JTAG_MCMD (0x4000FC84) /**< (EC_REG_BANK) JTAG Master Command Register */
#define REG_EC_REG_BANK_VW_SRC_CNGF (0x4000FC90) /**< (EC_REG_BANK) Virtual Wire Source Configuration Register */
#define REG_EC_REG_BANK_EMDRST_EN (0x4000FCB0) /**< (EC_REG_BANK) Embedded Reset Enable Register */
#define REG_EC_REG_BANK_EMDRST_TOUT (0x4000FCB4) /**< (EC_REG_BANK) Embedded Reset Timeout Register */
#define REG_EC_REG_BANK_EMDRST_STS (0x4000FCB8) /**< (EC_REG_BANK) Embedded Reset Status Register */
#define REG_EC_REG_BANK_EMDRST_CNT (0x4000FCBC) /**< (EC_REG_BANK) Embedded Reset Count Register */
#define REG_EC_REG_BANK_FW_SCR0 (0x4000FD80) /**< (EC_REG_BANK) BOOT ROM Scratch 0 Register */
#define REG_EC_REG_BANK_FW_SCR1 (0x4000FD84) /**< (EC_REG_BANK) BOOT ROM Scratch 1 Register */
#define REG_EC_REG_BANK_FW_SCR2 (0x4000FD88) /**< (EC_REG_BANK) BOOT ROM Scratch 2 Register */
#define REG_EC_REG_BANK_FW_SCR3 (0x4000FD8C) /**< (EC_REG_BANK) BOOT ROM Scratch 3 Register */

#else

#define REG_EC_REG_BANK_SRAM_CNFG (*(__IO uint32_t*)0x4000FC00U) /**< (EC_REG_BANK) SRAM Configuration Register */
#define REG_EC_REG_BANK_AHB_ERR_ADDR (*(__IO uint32_t*)0x4000FC04U) /**< (EC_REG_BANK) AHB Error Address [0:0] */
#define REG_EC_REG_BANK_AHB_ERR_CTRL (*(__IO uint8_t*)0x4000FC14U) /**< (EC_REG_BANK) AHB Error Control [0:0] AHB_ERROR_DISABLE, 0: EC memory exceptions are enabled. 1: EC memory exceptions are disabled. */
#define REG_EC_REG_BANK_INTR_CTRL (*(__IO uint32_t*)0x4000FC18U) /**< (EC_REG_BANK) Interrupt Control [0:0] */
#define REG_EC_REG_BANK_ETM_CTRL (*(__IO uint32_t*)0x4000FC1CU) /**< (EC_REG_BANK) ETM TRACE Enable [0:0] TRACE_EN (TRACE_EN) This bit enables the ARM TRACE debug port (ETM/ITM). The Trace Debug Interface pins are forced to the TRACE functions.            0 = ARM TRACE port disabled, 1= ARM TRACE port enabled */
#define REG_EC_REG_BANK_DEBUG_CTRL (*(__IO uint32_t*)0x4000FC20U) /**< (EC_REG_BANK) Debug Enable Register */
#define REG_EC_REG_BANK_WDT_CNT (*(__IO uint32_t*)0x4000FC28U) /**< (EC_REG_BANK) WDT Event Count Register */
#define REG_EC_REG_BANK_AESH_BSWAP_CTRL (*(__IO uint32_t*)0x4000FC2CU) /**< (EC_REG_BANK) AES HASH Byte Swap Control Register. */
#define REG_EC_REG_BANK_PECI_DIS (*(__IO uint32_t*)0x4000FC40U) /**< (EC_REG_BANK) PECI Disable */
#define REG_EC_REG_BANK_GPIO_BANK_PWR (*(__IO uint32_t*)0x4000FC64U) /**< (EC_REG_BANK) GPIO Bank Power Register */
#define REG_EC_REG_BANK_JTAG_MCFG (*(__IO uint32_t*)0x4000FC70U) /**< (EC_REG_BANK) JTAG Master Configuration Register */
#define REG_EC_REG_BANK_JTAG_MSTS (*(__I  uint32_t*)0x4000FC74U) /**< (EC_REG_BANK) JTAG Master Status Register */
#define REG_EC_REG_BANK_JTAG_MTDO (*(__IO uint32_t*)0x4000FC78U) /**< (EC_REG_BANK) JTAG Master TDO Register */
#define REG_EC_REG_BANK_JTAG_MTDI (*(__IO uint32_t*)0x4000FC7CU) /**< (EC_REG_BANK) JTAG Master TDI Register */
#define REG_EC_REG_BANK_JTAG_MTMS (*(__IO uint32_t*)0x4000FC80U) /**< (EC_REG_BANK) JTAG Master TMS Register */
#define REG_EC_REG_BANK_JTAG_MCMD (*(__IO uint32_t*)0x4000FC84U) /**< (EC_REG_BANK) JTAG Master Command Register */
#define REG_EC_REG_BANK_VW_SRC_CNGF (*(__IO uint32_t*)0x4000FC90U) /**< (EC_REG_BANK) Virtual Wire Source Configuration Register */
#define REG_EC_REG_BANK_EMDRST_EN (*(__IO uint32_t*)0x4000FCB0U) /**< (EC_REG_BANK) Embedded Reset Enable Register */
#define REG_EC_REG_BANK_EMDRST_TOUT (*(__IO uint32_t*)0x4000FCB4U) /**< (EC_REG_BANK) Embedded Reset Timeout Register */
#define REG_EC_REG_BANK_EMDRST_STS (*(__IO uint32_t*)0x4000FCB8U) /**< (EC_REG_BANK) Embedded Reset Status Register */
#define REG_EC_REG_BANK_EMDRST_CNT (*(__IO uint32_t*)0x4000FCBCU) /**< (EC_REG_BANK) Embedded Reset Count Register */
#define REG_EC_REG_BANK_FW_SCR0 (*(__IO uint32_t*)0x4000FD80U) /**< (EC_REG_BANK) BOOT ROM Scratch 0 Register */
#define REG_EC_REG_BANK_FW_SCR1 (*(__IO uint32_t*)0x4000FD84U) /**< (EC_REG_BANK) BOOT ROM Scratch 1 Register */
#define REG_EC_REG_BANK_FW_SCR2 (*(__IO uint32_t*)0x4000FD88U) /**< (EC_REG_BANK) BOOT ROM Scratch 2 Register */
#define REG_EC_REG_BANK_FW_SCR3 (*(__IO uint32_t*)0x4000FD8CU) /**< (EC_REG_BANK) BOOT ROM Scratch 3 Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_EC_REG_BANK_INSTANCE_ */
