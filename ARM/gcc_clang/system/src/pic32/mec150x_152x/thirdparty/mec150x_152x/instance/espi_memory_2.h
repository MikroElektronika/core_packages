/*
 * Instance description for ESPI_MEMORY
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
#ifndef _MEC1515H_D0_NB_ESPI_MEMORY_INSTANCE_H_
#define _MEC1515H_D0_NB_ESPI_MEMORY_INSTANCE_H_

/* ========== Register definition for ESPI_MEMORY peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ESPI_MEMORY_BAR_LDI_MBX_H0 (0x400F3930) /**< (ESPI_MEMORY) Mailbox Memory Base Address */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0 (0x400F393A) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR (LSB) */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1 (0x400F393C) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR (MSB) */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0 (0x400F3944) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0 (0x400F394E) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR (LSB) */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1 (0x400F3950) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR (MSB) */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0 (0x400F3958) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR */
#define REG_ESPI_MEMORY_BAR_LDI_EM0_H0 (0x400F396C) /**< (ESPI_MEMORY) Embedded Memory Interface (EMI) 0 Memory Base Address */
#define REG_ESPI_MEMORY_BAR_LDI_EM1_H0 (0x400F3976) /**< (ESPI_MEMORY) Embedded Memory Interface (EMI) 1 Memory Base Address (LSB) */
#define REG_ESPI_MEMORY_BAR_LDI_EM1_H1 (0x400F3978) /**< (ESPI_MEMORY) Embedded Memory Interface (EMI) 1 Memory Base Address (MSB) */
#define REG_ESPI_MEMORY_BAR_SRAM0_H0 (0x400F39AC) /**< (ESPI_MEMORY) SRAM 0 Memory Base Address Config */
#define REG_ESPI_MEMORY_BAR_SRAM0_H1 (0x400F39AE) /**< (ESPI_MEMORY) SRAM 0 Memory Base Address LSB */
#define REG_ESPI_MEMORY_BAR_SRAM0_H2 (0x400F39B0) /**< (ESPI_MEMORY) SRAM 0 Memory Base Address MSB */
#define REG_ESPI_MEMORY_BAR_SRAM1_H0 (0x400F39B6) /**< (ESPI_MEMORY) SRAM 1 Memory Base Address Config */
#define REG_ESPI_MEMORY_BAR_SRAM1_H1 (0x400F39B8) /**< (ESPI_MEMORY) SRAM 1 Memory Base Address LSB */
#define REG_ESPI_MEMORY_BAR_SRAM1_H2 (0x400F39BA) /**< (ESPI_MEMORY) SRAM 1 Memory Base Address MSB */
#define REG_ESPI_MEMORY_BM_STS  (0x400F3A00) /**< (ESPI_MEMORY) Bus Master Status Register */
#define REG_ESPI_MEMORY_BM_IEN  (0x400F3A04) /**< (ESPI_MEMORY) Bus Master Interrupt Enable Register */
#define REG_ESPI_MEMORY_BM_CFG  (0x400F3A08) /**< (ESPI_MEMORY) Bus Master Configuration Register */
#define REG_ESPI_MEMORY_BM1_CTRL (0x400F3A10) /**< (ESPI_MEMORY) Bus Master 1 Control Register */
#define REG_ESPI_MEMORY_BM1_HOST_ADDR_LSW (0x400F3A14) /**< (ESPI_MEMORY) Bus Master 1 Host Address Register (DWord 0) */
#define REG_ESPI_MEMORY_BM1_HOST_ADDR_MSW (0x400F3A18) /**< (ESPI_MEMORY) Bus Master 1 Host Address Register (DWord 1) */
#define REG_ESPI_MEMORY_BM1_EC_ADDR_LSW (0x400F3A1C) /**< (ESPI_MEMORY) Bus Master 1 Internal Address Register */
#define REG_ESPI_MEMORY_BM2_CTRL (0x400F3A24) /**< (ESPI_MEMORY) Bus Master 2 Control Register */
#define REG_ESPI_MEMORY_BM2_HOST_ADDR_LSW (0x400F3A28) /**< (ESPI_MEMORY) Bus Master 2 Host Address Register (DWord 0) */
#define REG_ESPI_MEMORY_BM2_HOST_ADDR_MSW (0x400F3A2C) /**< (ESPI_MEMORY) Bus Master 2 Host Address Register (DWord 1) */
#define REG_ESPI_MEMORY_BM2_EC_ADDR_LSW (0x400F3A30) /**< (ESPI_MEMORY) Bus Master 2 Internal Address Register */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H0 (0x400F3B30) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H1 (0x400F3B32) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H2 (0x400F3B34) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H3 (0x400F3B36) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H4 (0x400F3B38) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0 (0x400F3B3A) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1 (0x400F3B3C) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2 (0x400F3B3E) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3 (0x400F3B40) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4 (0x400F3B42) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0 (0x400F3B44) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1 (0x400F3B46) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2 (0x400F3B48) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3 (0x400F3B4A) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4 (0x400F3B4C) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0 (0x400F3B4E) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1 (0x400F3B50) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2 (0x400F3B52) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3 (0x400F3B54) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4 (0x400F3B56) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0 (0x400F3B58) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1 (0x400F3B5A) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2 (0x400F3B5C) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3 (0x400F3B5E) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4 (0x400F3B60) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H0 (0x400F3B6C) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H1 (0x400F3B6E) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Address Register  (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H2 (0x400F3B70) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Address Register  (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H3 (0x400F3B72) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Address Register  (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H4 (0x400F3B74) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Address Register  (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H0 (0x400F3B76) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 0) ) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H1 (0x400F3B78) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 1) ) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H2 (0x400F3B7A) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 2) ) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H3 (0x400F3B7C) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 3) ) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H4 (0x400F3B7E) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 4) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H0 (0x400F3BAC) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 0) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H1 (0x400F3BAE) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 1) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H2 (0x400F3BB0) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 2) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H3 (0x400F3BB2) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 3) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H4 (0x400F3BB4) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 4) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H0 (0x400F3BB6) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 0) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H1 (0x400F3BB8) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 1) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H2 (0x400F3BBA) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 2) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H3 (0x400F3BBC) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 3) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H4 (0x400F3BBE) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 4) ) */

#else

#define REG_ESPI_MEMORY_BAR_LDI_MBX_H0 (*(__IO uint32_t*)0x400F3930U) /**< (ESPI_MEMORY) Mailbox Memory Base Address */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0 (*(__IO uint16_t*)0x400F393AU) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR (LSB) */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1 (*(__IO uint16_t*)0x400F393CU) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR (MSB) */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0 (*(__IO uint32_t*)0x400F3944U) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0 (*(__IO uint16_t*)0x400F394EU) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR (LSB) */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1 (*(__IO uint16_t*)0x400F3950U) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR (MSB) */
#define REG_ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0 (*(__IO uint32_t*)0x400F3958U) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR */
#define REG_ESPI_MEMORY_BAR_LDI_EM0_H0 (*(__IO uint32_t*)0x400F396CU) /**< (ESPI_MEMORY) Embedded Memory Interface (EMI) 0 Memory Base Address */
#define REG_ESPI_MEMORY_BAR_LDI_EM1_H0 (*(__IO uint16_t*)0x400F3976U) /**< (ESPI_MEMORY) Embedded Memory Interface (EMI) 1 Memory Base Address (LSB) */
#define REG_ESPI_MEMORY_BAR_LDI_EM1_H1 (*(__IO uint16_t*)0x400F3978U) /**< (ESPI_MEMORY) Embedded Memory Interface (EMI) 1 Memory Base Address (MSB) */
#define REG_ESPI_MEMORY_BAR_SRAM0_H0 (*(__IO uint16_t*)0x400F39ACU) /**< (ESPI_MEMORY) SRAM 0 Memory Base Address Config */
#define REG_ESPI_MEMORY_BAR_SRAM0_H1 (*(__IO uint16_t*)0x400F39AEU) /**< (ESPI_MEMORY) SRAM 0 Memory Base Address LSB */
#define REG_ESPI_MEMORY_BAR_SRAM0_H2 (*(__IO uint32_t*)0x400F39B0U) /**< (ESPI_MEMORY) SRAM 0 Memory Base Address MSB */
#define REG_ESPI_MEMORY_BAR_SRAM1_H0 (*(__IO uint16_t*)0x400F39B6U) /**< (ESPI_MEMORY) SRAM 1 Memory Base Address Config */
#define REG_ESPI_MEMORY_BAR_SRAM1_H1 (*(__IO uint16_t*)0x400F39B8U) /**< (ESPI_MEMORY) SRAM 1 Memory Base Address LSB */
#define REG_ESPI_MEMORY_BAR_SRAM1_H2 (*(__IO uint16_t*)0x400F39BAU) /**< (ESPI_MEMORY) SRAM 1 Memory Base Address MSB */
#define REG_ESPI_MEMORY_BM_STS  (*(__IO uint32_t*)0x400F3A00U) /**< (ESPI_MEMORY) Bus Master Status Register */
#define REG_ESPI_MEMORY_BM_IEN  (*(__IO uint32_t*)0x400F3A04U) /**< (ESPI_MEMORY) Bus Master Interrupt Enable Register */
#define REG_ESPI_MEMORY_BM_CFG  (*(__IO uint32_t*)0x400F3A08U) /**< (ESPI_MEMORY) Bus Master Configuration Register */
#define REG_ESPI_MEMORY_BM1_CTRL (*(__IO uint32_t*)0x400F3A10U) /**< (ESPI_MEMORY) Bus Master 1 Control Register */
#define REG_ESPI_MEMORY_BM1_HOST_ADDR_LSW (*(__IO uint32_t*)0x400F3A14U) /**< (ESPI_MEMORY) Bus Master 1 Host Address Register (DWord 0) */
#define REG_ESPI_MEMORY_BM1_HOST_ADDR_MSW (*(__IO uint32_t*)0x400F3A18U) /**< (ESPI_MEMORY) Bus Master 1 Host Address Register (DWord 1) */
#define REG_ESPI_MEMORY_BM1_EC_ADDR_LSW (*(__IO uint32_t*)0x400F3A1CU) /**< (ESPI_MEMORY) Bus Master 1 Internal Address Register */
#define REG_ESPI_MEMORY_BM2_CTRL (*(__IO uint32_t*)0x400F3A24U) /**< (ESPI_MEMORY) Bus Master 2 Control Register */
#define REG_ESPI_MEMORY_BM2_HOST_ADDR_LSW (*(__IO uint32_t*)0x400F3A28U) /**< (ESPI_MEMORY) Bus Master 2 Host Address Register (DWord 0) */
#define REG_ESPI_MEMORY_BM2_HOST_ADDR_MSW (*(__IO uint32_t*)0x400F3A2CU) /**< (ESPI_MEMORY) Bus Master 2 Host Address Register (DWord 1) */
#define REG_ESPI_MEMORY_BM2_EC_ADDR_LSW (*(__IO uint32_t*)0x400F3A30U) /**< (ESPI_MEMORY) Bus Master 2 Internal Address Register */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H0 (*(__IO uint16_t*)0x400F3B30U) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H1 (*(__IO uint16_t*)0x400F3B32U) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H2 (*(__IO uint16_t*)0x400F3B34U) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H3 (*(__IO uint16_t*)0x400F3B36U) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_MBX_H4 (*(__IO uint16_t*)0x400F3B38U) /**< (ESPI_MEMORY) Mailbox Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0 (*(__IO uint16_t*)0x400F3B3AU) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1 (*(__IO uint16_t*)0x400F3B3CU) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2 (*(__IO uint16_t*)0x400F3B3EU) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3 (*(__IO uint16_t*)0x400F3B40U) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4 (*(__IO uint16_t*)0x400F3B42U) /**< (ESPI_MEMORY) ACPI EC Channel 0 Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0 (*(__IO uint16_t*)0x400F3B44U) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1 (*(__IO uint16_t*)0x400F3B46U) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2 (*(__IO uint16_t*)0x400F3B48U) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3 (*(__IO uint16_t*)0x400F3B4AU) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4 (*(__IO uint16_t*)0x400F3B4CU) /**< (ESPI_MEMORY) ACPI EC Channel 1 Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0 (*(__IO uint16_t*)0x400F3B4EU) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1 (*(__IO uint16_t*)0x400F3B50U) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2 (*(__IO uint16_t*)0x400F3B52U) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3 (*(__IO uint16_t*)0x400F3B54U) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4 (*(__IO uint16_t*)0x400F3B56U) /**< (ESPI_MEMORY) ACPI EC Channel 2 Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0 (*(__IO uint16_t*)0x400F3B58U) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1 (*(__IO uint16_t*)0x400F3B5AU) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2 (*(__IO uint16_t*)0x400F3B5CU) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3 (*(__IO uint16_t*)0x400F3B5EU) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4 (*(__IO uint16_t*)0x400F3B60U) /**< (ESPI_MEMORY) ACPI EC Channel 3 Memory BAR Configuration Register (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H0 (*(__IO uint16_t*)0x400F3B6CU) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Register (Word 0) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H1 (*(__IO uint16_t*)0x400F3B6EU) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Address Register  (Word 1) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H2 (*(__IO uint16_t*)0x400F3B70U) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Address Register  (Word 2) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H3 (*(__IO uint16_t*)0x400F3B72U) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Address Register  (Word 3) */
#define REG_ESPI_MEMORY_BAR_LDH_EM0_H4 (*(__IO uint16_t*)0x400F3B74U) /**< (ESPI_MEMORY) EMI 0 Memory BAR Configuration Address Register  (Word 4) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H0 (*(__IO uint16_t*)0x400F3B76U) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 0) ) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H1 (*(__IO uint16_t*)0x400F3B78U) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 1) ) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H2 (*(__IO uint16_t*)0x400F3B7AU) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 2) ) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H3 (*(__IO uint16_t*)0x400F3B7CU) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 3) ) */
#define REG_ESPI_MEMORY_BAR_LDH_EM1_H4 (*(__IO uint16_t*)0x400F3B7EU) /**< (ESPI_MEMORY) EMI 1 Memory BAR Configuration Register (Word 4) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H0 (*(__IO uint16_t*)0x400F3BACU) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 0) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H1 (*(__IO uint16_t*)0x400F3BAEU) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 1) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H2 (*(__IO uint16_t*)0x400F3BB0U) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 2) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H3 (*(__IO uint16_t*)0x400F3BB2U) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 3) ) */
#define REG_ESPI_MEMORY_BAR_SRAM0_HOST_H4 (*(__IO uint16_t*)0x400F3BB4U) /**< (ESPI_MEMORY) SRAM BAR 0 Configuration Register (Word 4) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H0 (*(__IO uint16_t*)0x400F3BB6U) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 0) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H1 (*(__IO uint16_t*)0x400F3BB8U) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 1) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H2 (*(__IO uint16_t*)0x400F3BBAU) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 2) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H3 (*(__IO uint16_t*)0x400F3BBCU) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 3) ) */
#define REG_ESPI_MEMORY_BAR_SRAM1_HOST_H4 (*(__IO uint16_t*)0x400F3BBEU) /**< (ESPI_MEMORY) SRAM BAR 1 Configuration Register (Word 4) ) */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_ESPI_MEMORY_INSTANCE_ */
