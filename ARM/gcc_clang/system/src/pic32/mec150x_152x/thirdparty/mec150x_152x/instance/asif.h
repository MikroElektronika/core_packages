/*
 * Instance description for ASIF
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
#ifndef _MEC1503H_L1_SZ_ASIF_INSTANCE_H_
#define _MEC1503H_L1_SZ_ASIF_INSTANCE_H_

/* ========== Register definition for ASIF peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ASIF_HOST_BAL       (0x400FC000) /**< (ASIF) LPC BAL Register */
#define REG_ASIF_HOST_BAH       (0x400FC001) /**< (ASIF) LPC BAH Register. */
#define REG_ASIF_SCRATCH        (0x400FC002) /**< (ASIF) Scratch 0 Register */
#define REG_ASIF_SCRATCH0       (0x400FC002) /**< (ASIF) Scratch 0 Register 0 */
#define REG_ASIF_SCRATCH1       (0x400FC003) /**< (ASIF) Scratch 0 Register 1 */
#define REG_ASIF_SCRATCH2       (0x400FC004) /**< (ASIF) Scratch 0 Register 2 */
#define REG_ASIF_SCRATCH3       (0x400FC005) /**< (ASIF) Scratch 0 Register 3 */
#define REG_ASIF_SCRATCH4       (0x400FC006) /**< (ASIF) Scratch 0 Register 4 */
#define REG_ASIF_SCRATCH5       (0x400FC007) /**< (ASIF) Scratch 0 Register 5 */
#define REG_ASIF_SCRATCH6       (0x400FC008) /**< (ASIF) Scratch 0 Register 6 */
#define REG_ASIF_SCRATCH7       (0x400FC009) /**< (ASIF) Scratch 0 Register 7 */
#define REG_ASIF_SCRATCH8       (0x400FC00A) /**< (ASIF) Scratch 0 Register 8 */
#define REG_ASIF_SCRATCH9       (0x400FC00B) /**< (ASIF) Scratch 0 Register 9 */
#define REG_ASIF_HOST_AIXL      (0x400FC00C) /**< (ASIF) LPC AIXL Register */
#define REG_ASIF_HOST_AIXH      (0x400FC00D) /**< (ASIF) LPC AIXH Register */
#define REG_ASIF_HOST_DATA_IN   (0x400FC00E) /**< (ASIF) LPC Data In Register */
#define REG_ASIF_HOST_DATA_OUT  (0x400FC00E) /**< (ASIF) LPC Data Out Register */
#define REG_ASIF_HOST_STS       (0x400FC00F) /**< (ASIF) LPC Status Register */
#define REG_ASIF_EC_AIXL        (0x400FC100) /**< (ASIF) EC AIXL Register */
#define REG_ASIF_EC_AIXH        (0x400FC101) /**< (ASIF) EC AIXH Register */
#define REG_ASIF_EC_DATA_IN     (0x400FC102) /**< (ASIF) EC Data In Register */
#define REG_ASIF_EC_DATA_OUT    (0x400FC102) /**< (ASIF) EC Data Out Register */
#define REG_ASIF_EC_STS         (0x400FC103) /**< (ASIF) EC Status Register */
#define REG_ASIF_EC_BAL         (0x400FC104) /**< (ASIF) EC BAL Register */
#define REG_ASIF_EC_BAH         (0x400FC105) /**< (ASIF) EC BAH Register. */
#define REG_ASIF_EC_IEN         (0x400FC110) /**< (ASIF) EC Interrupt Enable Register */
#define REG_ASIF_EC_ISTS        (0x400FC114) /**< (ASIF) EC Interrupt Status Register */
#define REG_ASIF_EC_TMOUT_CNTR  (0x400FC118) /**< (ASIF) Timeout Counter Register. */
#define REG_ASIF_EC_BLK_CFG     (0x400FC120) /**< (ASIF) Block Configuration Register */
#define REG_ASIF_EC_SPI_CLK_GEN (0x400FC130) /**< (ASIF) SPI Clock Generator Register. */
#define REG_ASIF_EC_SPI_CTRL    (0x400FC134) /**< (ASIF) SPI Control Register */
#define REG_ASIF_EC_SPI_CLK_CTRL (0x400FC138) /**< (ASIF) SPI Clock Control Register */
#define REG_ASIF_EC_SPI_EN      (0x400FC13C) /**< (ASIF) SPI Enable Register */

#else

#define REG_ASIF_HOST_BAL       (*(__IO uint8_t*)0x400FC000U) /**< (ASIF) LPC BAL Register */
#define REG_ASIF_HOST_BAH       (*(__IO uint8_t*)0x400FC001U) /**< (ASIF) LPC BAH Register. */
#define REG_ASIF_SCRATCH        (*(__IO uint8_t*)0x400FC002U) /**< (ASIF) Scratch 0 Register */
#define REG_ASIF_SCRATCH0       (*(__IO uint8_t*)0x400FC002U) /**< (ASIF) Scratch 0 Register 0 */
#define REG_ASIF_SCRATCH1       (*(__IO uint8_t*)0x400FC003U) /**< (ASIF) Scratch 0 Register 1 */
#define REG_ASIF_SCRATCH2       (*(__IO uint8_t*)0x400FC004U) /**< (ASIF) Scratch 0 Register 2 */
#define REG_ASIF_SCRATCH3       (*(__IO uint8_t*)0x400FC005U) /**< (ASIF) Scratch 0 Register 3 */
#define REG_ASIF_SCRATCH4       (*(__IO uint8_t*)0x400FC006U) /**< (ASIF) Scratch 0 Register 4 */
#define REG_ASIF_SCRATCH5       (*(__IO uint8_t*)0x400FC007U) /**< (ASIF) Scratch 0 Register 5 */
#define REG_ASIF_SCRATCH6       (*(__IO uint8_t*)0x400FC008U) /**< (ASIF) Scratch 0 Register 6 */
#define REG_ASIF_SCRATCH7       (*(__IO uint8_t*)0x400FC009U) /**< (ASIF) Scratch 0 Register 7 */
#define REG_ASIF_SCRATCH8       (*(__IO uint8_t*)0x400FC00AU) /**< (ASIF) Scratch 0 Register 8 */
#define REG_ASIF_SCRATCH9       (*(__IO uint8_t*)0x400FC00BU) /**< (ASIF) Scratch 0 Register 9 */
#define REG_ASIF_HOST_AIXL      (*(__IO uint8_t*)0x400FC00CU) /**< (ASIF) LPC AIXL Register */
#define REG_ASIF_HOST_AIXH      (*(__IO uint8_t*)0x400FC00DU) /**< (ASIF) LPC AIXH Register */
#define REG_ASIF_HOST_DATA_IN   (*(__I  uint8_t*)0x400FC00EU) /**< (ASIF) LPC Data In Register */
#define REG_ASIF_HOST_DATA_OUT  (*(__O  uint8_t*)0x400FC00EU) /**< (ASIF) LPC Data Out Register */
#define REG_ASIF_HOST_STS       (*(__IO uint8_t*)0x400FC00FU) /**< (ASIF) LPC Status Register */
#define REG_ASIF_EC_AIXL        (*(__IO uint8_t*)0x400FC100U) /**< (ASIF) EC AIXL Register */
#define REG_ASIF_EC_AIXH        (*(__IO uint8_t*)0x400FC101U) /**< (ASIF) EC AIXH Register */
#define REG_ASIF_EC_DATA_IN     (*(__I  uint8_t*)0x400FC102U) /**< (ASIF) EC Data In Register */
#define REG_ASIF_EC_DATA_OUT    (*(__O  uint8_t*)0x400FC102U) /**< (ASIF) EC Data Out Register */
#define REG_ASIF_EC_STS         (*(__IO uint8_t*)0x400FC103U) /**< (ASIF) EC Status Register */
#define REG_ASIF_EC_BAL         (*(__IO uint8_t*)0x400FC104U) /**< (ASIF) EC BAL Register */
#define REG_ASIF_EC_BAH         (*(__IO uint8_t*)0x400FC105U) /**< (ASIF) EC BAH Register. */
#define REG_ASIF_EC_IEN         (*(__IO uint32_t*)0x400FC110U) /**< (ASIF) EC Interrupt Enable Register */
#define REG_ASIF_EC_ISTS        (*(__IO uint32_t*)0x400FC114U) /**< (ASIF) EC Interrupt Status Register */
#define REG_ASIF_EC_TMOUT_CNTR  (*(__IO uint32_t*)0x400FC118U) /**< (ASIF) Timeout Counter Register. */
#define REG_ASIF_EC_BLK_CFG     (*(__IO uint32_t*)0x400FC120U) /**< (ASIF) Block Configuration Register */
#define REG_ASIF_EC_SPI_CLK_GEN (*(__IO uint32_t*)0x400FC130U) /**< (ASIF) SPI Clock Generator Register. */
#define REG_ASIF_EC_SPI_CTRL    (*(__IO uint32_t*)0x400FC134U) /**< (ASIF) SPI Control Register */
#define REG_ASIF_EC_SPI_CLK_CTRL (*(__IO uint32_t*)0x400FC138U) /**< (ASIF) SPI Clock Control Register */
#define REG_ASIF_EC_SPI_EN      (*(__IO uint32_t*)0x400FC13CU) /**< (ASIF) SPI Enable Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1503H_L1_SZ_ASIF_INSTANCE_ */
