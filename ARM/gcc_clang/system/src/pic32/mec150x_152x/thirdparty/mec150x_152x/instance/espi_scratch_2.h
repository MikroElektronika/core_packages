/*
 * Instance description for ESPI_SCRATCH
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
#ifndef _MEC1515H_D0_NB_ESPI_SCRATCH_INSTANCE_H_
#define _MEC1515H_D0_NB_ESPI_SCRATCH_INSTANCE_H_

/* ========== Register definition for ESPI_SCRATCH peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ESPI_SCRATCH_SCRATCH0 (0x400FBC00) /**< (ESPI_SCRATCH) Scratch 0 Register */
#define REG_ESPI_SCRATCH_SCRATCH1 (0x400FBC04) /**< (ESPI_SCRATCH) Scratch 1 Register */
#define REG_ESPI_SCRATCH_SCRATCH2 (0x400FBC08) /**< (ESPI_SCRATCH) Scratch 2 Register */
#define REG_ESPI_SCRATCH_SCRATCH3 (0x400FBC0C) /**< (ESPI_SCRATCH) Scratch 3 Register */
#define REG_ESPI_SCRATCH_SCRATCH4 (0x400FBC10) /**< (ESPI_SCRATCH) Scratch 4 Register */
#define REG_ESPI_SCRATCH_SCRATCH5 (0x400FBC14) /**< (ESPI_SCRATCH) Scratch 5 Register */
#define REG_ESPI_SCRATCH_SCRATCH6 (0x400FBC18) /**< (ESPI_SCRATCH) Scratch 6 Register */
#define REG_ESPI_SCRATCH_SCRATCH7 (0x400FBC1C) /**< (ESPI_SCRATCH) Scratch 7 Register */

#else

#define REG_ESPI_SCRATCH_SCRATCH0 (*(__IO uint32_t*)0x400FBC00U) /**< (ESPI_SCRATCH) Scratch 0 Register */
#define REG_ESPI_SCRATCH_SCRATCH1 (*(__IO uint32_t*)0x400FBC04U) /**< (ESPI_SCRATCH) Scratch 1 Register */
#define REG_ESPI_SCRATCH_SCRATCH2 (*(__IO uint32_t*)0x400FBC08U) /**< (ESPI_SCRATCH) Scratch 2 Register */
#define REG_ESPI_SCRATCH_SCRATCH3 (*(__IO uint32_t*)0x400FBC0CU) /**< (ESPI_SCRATCH) Scratch 3 Register */
#define REG_ESPI_SCRATCH_SCRATCH4 (*(__IO uint32_t*)0x400FBC10U) /**< (ESPI_SCRATCH) Scratch 4 Register */
#define REG_ESPI_SCRATCH_SCRATCH5 (*(__IO uint32_t*)0x400FBC14U) /**< (ESPI_SCRATCH) Scratch 5 Register */
#define REG_ESPI_SCRATCH_SCRATCH6 (*(__IO uint32_t*)0x400FBC18U) /**< (ESPI_SCRATCH) Scratch 6 Register */
#define REG_ESPI_SCRATCH_SCRATCH7 (*(__IO uint32_t*)0x400FBC1CU) /**< (ESPI_SCRATCH) Scratch 7 Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_ESPI_SCRATCH_INSTANCE_ */
