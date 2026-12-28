/*
 * Instance description for ESPI_RPMC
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
#ifndef _MEC155x_ESPI_RPMC_INSTANCE_H_
#define _MEC155x_ESPI_RPMC_INSTANCE_H_

/* ========== Register definition for ESPI_RPMC peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ESPI_RPMC_MEM0      (0x40072000) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. */
#define REG_ESPI_RPMC_MEM00     (0x40072000) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 0 */
#define REG_ESPI_RPMC_MEM01     (0x40072004) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 1 */
#define REG_ESPI_RPMC_MEM02     (0x40072008) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 2 */
#define REG_ESPI_RPMC_MEM03     (0x4007200C) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 3 */
#define REG_ESPI_RPMC_MEM04     (0x40072010) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 4 */
#define REG_ESPI_RPMC_MEM05     (0x40072014) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 5 */
#define REG_ESPI_RPMC_MEM06     (0x40072018) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 6 */
#define REG_ESPI_RPMC_MEM07     (0x4007201C) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 7 */
#define REG_ESPI_RPMC_MEM08     (0x40072020) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 8 */
#define REG_ESPI_RPMC_MEM09     (0x40072024) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 9 */
#define REG_ESPI_RPMC_MEM010    (0x40072028) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 10 */
#define REG_ESPI_RPMC_MEM011    (0x4007202C) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 11 */
#define REG_ESPI_RPMC_MEM012    (0x40072030) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 12 */
#define REG_ESPI_RPMC_MEM013    (0x40072034) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 13 */
#define REG_ESPI_RPMC_MEM014    (0x40072038) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 14 */
#define REG_ESPI_RPMC_MEM015    (0x4007203C) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 15 */
#define REG_ESPI_RPMC_MEM1      (0x40072040) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. */
#define REG_ESPI_RPMC_MEM10     (0x40072040) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 0 */
#define REG_ESPI_RPMC_MEM11     (0x40072044) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 1 */
#define REG_ESPI_RPMC_MEM12     (0x40072048) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 2 */
#define REG_ESPI_RPMC_MEM13     (0x4007204C) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 3 */
#define REG_ESPI_RPMC_MEM14     (0x40072050) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 4 */
#define REG_ESPI_RPMC_MEM15     (0x40072054) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 5 */
#define REG_ESPI_RPMC_MEM16     (0x40072058) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 6 */
#define REG_ESPI_RPMC_MEM17     (0x4007205C) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 7 */
#define REG_ESPI_RPMC_MEM18     (0x40072060) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 8 */
#define REG_ESPI_RPMC_MEM19     (0x40072064) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 9 */
#define REG_ESPI_RPMC_MEM110    (0x40072068) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 10 */
#define REG_ESPI_RPMC_MEM111    (0x4007206C) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 11 */
#define REG_ESPI_RPMC_MEM112    (0x40072070) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 12 */
#define REG_ESPI_RPMC_MEM113    (0x40072074) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 13 */
#define REG_ESPI_RPMC_MEM114    (0x40072078) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 14 */
#define REG_ESPI_RPMC_MEM115    (0x4007207C) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 15 */

#else

#define REG_ESPI_RPMC_MEM0      (*(__IO uint32_t*)0x40072000U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. */
#define REG_ESPI_RPMC_MEM00     (*(__IO uint32_t*)0x40072000U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 0 */
#define REG_ESPI_RPMC_MEM01     (*(__IO uint32_t*)0x40072004U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 1 */
#define REG_ESPI_RPMC_MEM02     (*(__IO uint32_t*)0x40072008U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 2 */
#define REG_ESPI_RPMC_MEM03     (*(__IO uint32_t*)0x4007200CU) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 3 */
#define REG_ESPI_RPMC_MEM04     (*(__IO uint32_t*)0x40072010U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 4 */
#define REG_ESPI_RPMC_MEM05     (*(__IO uint32_t*)0x40072014U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 5 */
#define REG_ESPI_RPMC_MEM06     (*(__IO uint32_t*)0x40072018U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 6 */
#define REG_ESPI_RPMC_MEM07     (*(__IO uint32_t*)0x4007201CU) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 7 */
#define REG_ESPI_RPMC_MEM08     (*(__IO uint32_t*)0x40072020U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 8 */
#define REG_ESPI_RPMC_MEM09     (*(__IO uint32_t*)0x40072024U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 9 */
#define REG_ESPI_RPMC_MEM010    (*(__IO uint32_t*)0x40072028U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 10 */
#define REG_ESPI_RPMC_MEM011    (*(__IO uint32_t*)0x4007202CU) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 11 */
#define REG_ESPI_RPMC_MEM012    (*(__IO uint32_t*)0x40072030U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 12 */
#define REG_ESPI_RPMC_MEM013    (*(__IO uint32_t*)0x40072034U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 13 */
#define REG_ESPI_RPMC_MEM014    (*(__IO uint32_t*)0x40072038U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 14 */
#define REG_ESPI_RPMC_MEM015    (*(__IO uint32_t*)0x4007203CU) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 15 */
#define REG_ESPI_RPMC_MEM1      (*(__IO uint32_t*)0x40072040U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. */
#define REG_ESPI_RPMC_MEM10     (*(__IO uint32_t*)0x40072040U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 0 */
#define REG_ESPI_RPMC_MEM11     (*(__IO uint32_t*)0x40072044U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 1 */
#define REG_ESPI_RPMC_MEM12     (*(__IO uint32_t*)0x40072048U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 2 */
#define REG_ESPI_RPMC_MEM13     (*(__IO uint32_t*)0x4007204CU) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 3 */
#define REG_ESPI_RPMC_MEM14     (*(__IO uint32_t*)0x40072050U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 4 */
#define REG_ESPI_RPMC_MEM15     (*(__IO uint32_t*)0x40072054U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 5 */
#define REG_ESPI_RPMC_MEM16     (*(__IO uint32_t*)0x40072058U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 6 */
#define REG_ESPI_RPMC_MEM17     (*(__IO uint32_t*)0x4007205CU) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 7 */
#define REG_ESPI_RPMC_MEM18     (*(__IO uint32_t*)0x40072060U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 8 */
#define REG_ESPI_RPMC_MEM19     (*(__IO uint32_t*)0x40072064U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 9 */
#define REG_ESPI_RPMC_MEM110    (*(__IO uint32_t*)0x40072068U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 10 */
#define REG_ESPI_RPMC_MEM111    (*(__IO uint32_t*)0x4007206CU) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 11 */
#define REG_ESPI_RPMC_MEM112    (*(__IO uint32_t*)0x40072070U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 12 */
#define REG_ESPI_RPMC_MEM113    (*(__IO uint32_t*)0x40072074U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 13 */
#define REG_ESPI_RPMC_MEM114    (*(__IO uint32_t*)0x40072078U) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 14 */
#define REG_ESPI_RPMC_MEM115    (*(__IO uint32_t*)0x4007207CU) /**< (ESPI_RPMC) 64 Byte RPMC RAM area/storage. 15 */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_ESPI_RPMC_INSTANCE_ */
