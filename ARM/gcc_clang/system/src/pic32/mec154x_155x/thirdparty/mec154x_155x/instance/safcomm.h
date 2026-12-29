/*
 * Instance description for SAFCOMM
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
#ifndef _MEC154x_SAFCOMM_INSTANCE_H_
#define _MEC154x_SAFCOMM_INSTANCE_H_

/* ========== Register definition for SAFCOMM peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_SAFCOMM_RD0_COMPL_FIFO (0x40071000) /**< (SAFCOMM) SAF Read Completion 0 FIFO Register. */
#define REG_SAFCOMM_RESP0       (0x40071004) /**< (SAFCOMM) SAF Response 0 Register. */
#define REG_SAFCOMM_RD_ADDR0    (0x40071008) /**< (SAFCOMM) SAF Read Address Register. */
#define REG_SAFCOMM_WR_FIFO     (0x4007100C) /**< (SAFCOMM) SAF Write FIFO Register. */
#define REG_SAFCOMM_RD1_COMPL_FIFO (0x40071010) /**< (SAFCOMM) SAF Read Completion 1 FIFO Register. */
#define REG_SAFCOMM_RESP1       (0x40071014) /**< (SAFCOMM) SAF Response 1 Register. */
#define REG_SAFCOMM_RD_ADDR1    (0x40071018) /**< (SAFCOMM) SAF Read Address Register. */
#define REG_SAFCOMM_SAF_MODE    (0x400712B8) /**< (SAFCOMM) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. */
#define REG_SAFCOMM_BASE_ADDR_LOW (0x400712BC) /**< (SAFCOMM) SAF BASE Address Low Register. */
#define REG_SAFCOMM_BASE_ADDR_HIGH (0x400712C0) /**< (SAFCOMM) SAF BASE Address High Register. */

#else

#define REG_SAFCOMM_RD0_COMPL_FIFO (*(__O  uint32_t*)0x40071000U) /**< (SAFCOMM) SAF Read Completion 0 FIFO Register. */
#define REG_SAFCOMM_RESP0       (*(__IO uint32_t*)0x40071004U) /**< (SAFCOMM) SAF Response 0 Register. */
#define REG_SAFCOMM_RD_ADDR0    (*(__IO uint32_t*)0x40071008U) /**< (SAFCOMM) SAF Read Address Register. */
#define REG_SAFCOMM_WR_FIFO     (*(__I  uint32_t*)0x4007100CU) /**< (SAFCOMM) SAF Write FIFO Register. */
#define REG_SAFCOMM_RD1_COMPL_FIFO (*(__O  uint32_t*)0x40071010U) /**< (SAFCOMM) SAF Read Completion 1 FIFO Register. */
#define REG_SAFCOMM_RESP1       (*(__IO uint32_t*)0x40071014U) /**< (SAFCOMM) SAF Response 1 Register. */
#define REG_SAFCOMM_RD_ADDR1    (*(__IO uint32_t*)0x40071018U) /**< (SAFCOMM) SAF Read Address Register. */
#define REG_SAFCOMM_SAF_MODE    (*(__IO uint32_t*)0x400712B8U) /**< (SAFCOMM) This register contains one bit PREFETCH_EN that should be set to '1' during initialization, to enable Prefetch Mode operation in SAFS Mode. */
#define REG_SAFCOMM_BASE_ADDR_LOW (*(__IO uint32_t*)0x400712BCU) /**< (SAFCOMM) SAF BASE Address Low Register. */
#define REG_SAFCOMM_BASE_ADDR_HIGH (*(__IO uint32_t*)0x400712C0U) /**< (SAFCOMM) SAF BASE Address High Register. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_SAFCOMM_INSTANCE_ */
