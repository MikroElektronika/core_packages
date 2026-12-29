/*
 * Instance description for ESPI_MSVW00_06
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
#ifndef _MEC1515H_D0_NB_ESPI_MSVW00_06_INSTANCE_H_
#define _MEC1515H_D0_NB_ESPI_MSVW00_06_INSTANCE_H_

/* ========== Register definition for ESPI_MSVW00_06 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ESPI_MSVW00_06_MSVW00_DW0 (0x400F9C00) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 0 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW00_DW1 (0x400F9C04) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 0 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW00_DW2 (0x400F9C08) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 0 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW01_DW0 (0x400F9C0C) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 1 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW01_DW1 (0x400F9C10) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 1 Register  (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW01_DW2 (0x400F9C14) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 1 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW02_DW0 (0x400F9C18) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 2 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW02_DW1 (0x400F9C1C) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 2 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW02_DW2 (0x400F9C20) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 2 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW03_DW0 (0x400F9C24) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 3 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW03_DW1 (0x400F9C28) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 3 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW03_DW2 (0x400F9C2C) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 3 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW04_DW0 (0x400F9C30) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 4 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW04_DW1 (0x400F9C34) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 4 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW04_DW2 (0x400F9C38) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 4 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW05_DW0 (0x400F9C3C) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 5 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW05_DW1 (0x400F9C40) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 5 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW05_DW2 (0x400F9C44) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 5 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW06_DW0 (0x400F9C48) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 6 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW06_DW1 (0x400F9C4C) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 6 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW06_DW2 (0x400F9C50) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 6 Register (DW 2) */

#else

#define REG_ESPI_MSVW00_06_MSVW00_DW0 (*(__IO uint32_t*)0x400F9C00U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 0 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW00_DW1 (*(__IO uint32_t*)0x400F9C04U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 0 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW00_DW2 (*(__IO uint32_t*)0x400F9C08U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 0 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW01_DW0 (*(__IO uint32_t*)0x400F9C0CU) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 1 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW01_DW1 (*(__IO uint32_t*)0x400F9C10U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 1 Register  (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW01_DW2 (*(__IO uint32_t*)0x400F9C14U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 1 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW02_DW0 (*(__IO uint32_t*)0x400F9C18U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 2 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW02_DW1 (*(__IO uint32_t*)0x400F9C1CU) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 2 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW02_DW2 (*(__IO uint32_t*)0x400F9C20U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 2 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW03_DW0 (*(__IO uint32_t*)0x400F9C24U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 3 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW03_DW1 (*(__IO uint32_t*)0x400F9C28U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 3 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW03_DW2 (*(__IO uint32_t*)0x400F9C2CU) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 3 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW04_DW0 (*(__IO uint32_t*)0x400F9C30U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 4 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW04_DW1 (*(__IO uint32_t*)0x400F9C34U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 4 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW04_DW2 (*(__IO uint32_t*)0x400F9C38U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 4 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW05_DW0 (*(__IO uint32_t*)0x400F9C3CU) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 5 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW05_DW1 (*(__IO uint32_t*)0x400F9C40U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 5 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW05_DW2 (*(__IO uint32_t*)0x400F9C44U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 5 Register (DW 2) */
#define REG_ESPI_MSVW00_06_MSVW06_DW0 (*(__IO uint32_t*)0x400F9C48U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 6 Register (DW 0) */
#define REG_ESPI_MSVW00_06_MSVW06_DW1 (*(__IO uint32_t*)0x400F9C4CU) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 6 Register (DW 1) */
#define REG_ESPI_MSVW00_06_MSVW06_DW2 (*(__IO uint32_t*)0x400F9C50U) /**< (ESPI_MSVW00_06) Master-to-Slave Virtual Wire 6 Register (DW 2) */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_ESPI_MSVW00_06_INSTANCE_ */
