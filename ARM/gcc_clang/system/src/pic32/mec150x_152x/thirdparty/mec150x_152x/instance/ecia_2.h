/*
 * Instance description for ECIA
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
#ifndef _MEC1515H_D0_NB_ECIA_INSTANCE_H_
#define _MEC1515H_D0_NB_ECIA_INSTANCE_H_

/* ========== Register definition for ECIA peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ECIA_SRC8           (0x4000E000) /**< (ECIA) GIRQ8 Source Register */
#define REG_ECIA_EN_SET8        (0x4000E004) /**< (ECIA) GIRQ8 Enable Set Register */
#define REG_ECIA_RESULT8        (0x4000E008) /**< (ECIA) GIRQ8 Result Register */
#define REG_ECIA_EN_CLR8        (0x4000E00C) /**< (ECIA) GIRQ8 Enable Clear Register */
#define REG_ECIA_SRC9           (0x4000E014) /**< (ECIA) GIRQ9 Source Register */
#define REG_ECIA_EN_SET9        (0x4000E018) /**< (ECIA) GIRQ9 Enable Set Register */
#define REG_ECIA_RESULT9        (0x4000E01C) /**< (ECIA) GIRQ9 Result Register */
#define REG_ECIA_EN_CLR9        (0x4000E020) /**< (ECIA) GIRQ9 Enable Clear Register */
#define REG_ECIA_SRC10          (0x4000E028) /**< (ECIA) GIRQ10 Source Register */
#define REG_ECIA_EN_SET10       (0x4000E02C) /**< (ECIA) GIRQ10 Enable Set Register */
#define REG_ECIA_RESULT10       (0x4000E030) /**< (ECIA) GIRQ10 Result Register */
#define REG_ECIA_EN_CLR10       (0x4000E034) /**< (ECIA) GIRQ10 Enable Clear Register */
#define REG_ECIA_SRC11          (0x4000E03C) /**< (ECIA) GIRQ11 Source Register */
#define REG_ECIA_EN_SET11       (0x4000E040) /**< (ECIA) GIRQ11 Enable Set Register */
#define REG_ECIA_RESULT11       (0x4000E044) /**< (ECIA) GIRQ11 Result Register */
#define REG_ECIA_EN_CLR11       (0x4000E048) /**< (ECIA) GIRQ11 Enable Clear Register */
#define REG_ECIA_SRC12          (0x4000E050) /**< (ECIA) GIRQ12 Source Register */
#define REG_ECIA_EN_SET12       (0x4000E054) /**< (ECIA) GIRQ12 Enable Set Register */
#define REG_ECIA_RESULT12       (0x4000E058) /**< (ECIA) GIRQ12 Result Register */
#define REG_ECIA_EN_CLR12       (0x4000E05C) /**< (ECIA) GIRQ12 Enable Clear Register */
#define REG_ECIA_SRC13          (0x4000E064) /**< (ECIA) GIRQ13 Source Register */
#define REG_ECIA_EN_SET13       (0x4000E068) /**< (ECIA) GIRQ13 Enable Set Register */
#define REG_ECIA_RESULT13       (0x4000E06C) /**< (ECIA) GIRQ13 Result Register */
#define REG_ECIA_EN_CLR13       (0x4000E070) /**< (ECIA) GIRQ13 Enable Clear Register */
#define REG_ECIA_SRC14          (0x4000E078) /**< (ECIA) GIRQ14 Source Register */
#define REG_ECIA_EN_SET14       (0x4000E07C) /**< (ECIA) GIRQ14 Enable Set Register */
#define REG_ECIA_RESULT14       (0x4000E080) /**< (ECIA) GIRQ14 Result Register */
#define REG_ECIA_EN_CLR14       (0x4000E084) /**< (ECIA) GIRQ14 Enable Clear Register */
#define REG_ECIA_SRC15          (0x4000E08C) /**< (ECIA) GIRQ15 Source Register */
#define REG_ECIA_EN_SET15       (0x4000E090) /**< (ECIA) GIRQ15 Enable Set Register */
#define REG_ECIA_RESULT15       (0x4000E094) /**< (ECIA) GIRQ15 Result Register */
#define REG_ECIA_EN_CLR15       (0x4000E098) /**< (ECIA) GIRQ15 Enable Clear Register */
#define REG_ECIA_SRC16          (0x4000E0A0) /**< (ECIA) GIRQ16 Source Register */
#define REG_ECIA_EN_SET16       (0x4000E0A4) /**< (ECIA) GIRQ16 Enable Set Register */
#define REG_ECIA_RESULT16       (0x4000E0A8) /**< (ECIA) GIRQ16 Result Register */
#define REG_ECIA_EN_CLR16       (0x4000E0AC) /**< (ECIA) GIRQ16 Enable Clear Register */
#define REG_ECIA_SRC17          (0x4000E0B4) /**< (ECIA) GIRQ17 Source Register */
#define REG_ECIA_EN_SET17       (0x4000E0B8) /**< (ECIA) GIRQ17 Enable Set Register */
#define REG_ECIA_RESULT17       (0x4000E0BC) /**< (ECIA) GIRQ17 Result Register */
#define REG_ECIA_EN_CLR17       (0x4000E0C0) /**< (ECIA) GIRQ17 Enable Clear Register */
#define REG_ECIA_SRC18          (0x4000E0C8) /**< (ECIA) GIRQ18 Source Register */
#define REG_ECIA_EN_SET18       (0x4000E0CC) /**< (ECIA) GIRQ18 Enable Set Register */
#define REG_ECIA_RESULT18       (0x4000E0D0) /**< (ECIA) GIRQ18 Result Register */
#define REG_ECIA_EN_CLR18       (0x4000E0D4) /**< (ECIA) GIRQ18 Enable Clear Register */
#define REG_ECIA_SRC19          (0x4000E0DC) /**< (ECIA) GIRQ19 Source Register */
#define REG_ECIA_EN_SET19       (0x4000E0E0) /**< (ECIA) GIRQ19 Enable Set Register */
#define REG_ECIA_RESULT19       (0x4000E0E4) /**< (ECIA) GIRQ19 Result Register */
#define REG_ECIA_EN_CLR19       (0x4000E0E8) /**< (ECIA) GIRQ19 Enable Clear Register */
#define REG_ECIA_SRC20          (0x4000E0F0) /**< (ECIA) GIRQ20 Source Register */
#define REG_ECIA_EN_SET20       (0x4000E0F4) /**< (ECIA) GIRQ20 Enable Set Register */
#define REG_ECIA_RESULT20       (0x4000E0F8) /**< (ECIA) GIRQ20 Result Register */
#define REG_ECIA_EN_CLR20       (0x4000E0FC) /**< (ECIA) GIRQ20 Enable Clear Register */
#define REG_ECIA_SRC21          (0x4000E104) /**< (ECIA) GIRQ21 Source Register */
#define REG_ECIA_EN_SET21       (0x4000E108) /**< (ECIA) GIRQ21 Enable Set Register */
#define REG_ECIA_RESULT21       (0x4000E10C) /**< (ECIA) GIRQ21 Result Register */
#define REG_ECIA_EN_CLR21       (0x4000E110) /**< (ECIA) GIRQ21 Enable Clear Register */
#define REG_ECIA_SRC22          (0x4000E118) /**< (ECIA) GIRQ22 Source Register */
#define REG_ECIA_EN_SET22       (0x4000E11C) /**< (ECIA) GIRQ22 Enable Set Register */
#define REG_ECIA_RESULT22       (0x4000E120) /**< (ECIA) GIRQ22 Result Register */
#define REG_ECIA_EN_CLR22       (0x4000E124) /**< (ECIA) GIRQ22 Enable Clear Register */
#define REG_ECIA_SRC23          (0x4000E12C) /**< (ECIA) GIRQ23 Source Register */
#define REG_ECIA_EN_SET23       (0x4000E130) /**< (ECIA) GIRQ23 Enable Set Register */
#define REG_ECIA_RESULT23       (0x4000E134) /**< (ECIA) GIRQ23 Result Register */
#define REG_ECIA_EN_CLR23       (0x4000E138) /**< (ECIA) GIRQ23 Enable Clear Register */
#define REG_ECIA_SRC24          (0x4000E140) /**< (ECIA) GIRQ24 Source Register */
#define REG_ECIA_EN_SET24       (0x4000E144) /**< (ECIA) GIRQ24 Enable Set Register */
#define REG_ECIA_RESULT24       (0x4000E148) /**< (ECIA) GIRQ24 Result Register */
#define REG_ECIA_EN_CLR24       (0x4000E14C) /**< (ECIA) GIRQ24 Enable Clear Register */
#define REG_ECIA_SRC25          (0x4000E154) /**< (ECIA) GIRQ25 Source Register */
#define REG_ECIA_EN_SET25       (0x4000E158) /**< (ECIA) GIRQ25 Enable Set Register */
#define REG_ECIA_RESULT25       (0x4000E15C) /**< (ECIA) GIRQ25 Result Register */
#define REG_ECIA_EN_CLR25       (0x4000E160) /**< (ECIA) GIRQ25 Enable Clear Register */
#define REG_ECIA_SRC26          (0x4000E168) /**< (ECIA) GIRQ26 Source Register */
#define REG_ECIA_EN_SET26       (0x4000E16C) /**< (ECIA) GIRQ26 Enable Set Register */
#define REG_ECIA_RESULT26       (0x4000E170) /**< (ECIA) GIRQ26 Result Register */
#define REG_ECIA_EN_CLR26       (0x4000E174) /**< (ECIA) GIRQ26 Enable Clear Register */
#define REG_ECIA_BLK_EN_SET     (0x4000E200) /**< (ECIA) Block Enable Set Register */
#define REG_ECIA_BLK_EN_CLR     (0x4000E204) /**< (ECIA) Block Enable Clear Register. */
#define REG_ECIA_BLK_IRQ_VTOR   (0x4000E208) /**< (ECIA) Block IRQ Vector Register */

#else

#define REG_ECIA_SRC8           (*(__IO uint32_t*)0x4000E000U) /**< (ECIA) GIRQ8 Source Register */
#define REG_ECIA_EN_SET8        (*(__IO uint32_t*)0x4000E004U) /**< (ECIA) GIRQ8 Enable Set Register */
#define REG_ECIA_RESULT8        (*(__I  uint32_t*)0x4000E008U) /**< (ECIA) GIRQ8 Result Register */
#define REG_ECIA_EN_CLR8        (*(__IO uint32_t*)0x4000E00CU) /**< (ECIA) GIRQ8 Enable Clear Register */
#define REG_ECIA_SRC9           (*(__IO uint32_t*)0x4000E014U) /**< (ECIA) GIRQ9 Source Register */
#define REG_ECIA_EN_SET9        (*(__IO uint32_t*)0x4000E018U) /**< (ECIA) GIRQ9 Enable Set Register */
#define REG_ECIA_RESULT9        (*(__I  uint32_t*)0x4000E01CU) /**< (ECIA) GIRQ9 Result Register */
#define REG_ECIA_EN_CLR9        (*(__IO uint32_t*)0x4000E020U) /**< (ECIA) GIRQ9 Enable Clear Register */
#define REG_ECIA_SRC10          (*(__IO uint32_t*)0x4000E028U) /**< (ECIA) GIRQ10 Source Register */
#define REG_ECIA_EN_SET10       (*(__IO uint32_t*)0x4000E02CU) /**< (ECIA) GIRQ10 Enable Set Register */
#define REG_ECIA_RESULT10       (*(__I  uint32_t*)0x4000E030U) /**< (ECIA) GIRQ10 Result Register */
#define REG_ECIA_EN_CLR10       (*(__IO uint32_t*)0x4000E034U) /**< (ECIA) GIRQ10 Enable Clear Register */
#define REG_ECIA_SRC11          (*(__IO uint32_t*)0x4000E03CU) /**< (ECIA) GIRQ11 Source Register */
#define REG_ECIA_EN_SET11       (*(__IO uint32_t*)0x4000E040U) /**< (ECIA) GIRQ11 Enable Set Register */
#define REG_ECIA_RESULT11       (*(__I  uint32_t*)0x4000E044U) /**< (ECIA) GIRQ11 Result Register */
#define REG_ECIA_EN_CLR11       (*(__IO uint32_t*)0x4000E048U) /**< (ECIA) GIRQ11 Enable Clear Register */
#define REG_ECIA_SRC12          (*(__IO uint32_t*)0x4000E050U) /**< (ECIA) GIRQ12 Source Register */
#define REG_ECIA_EN_SET12       (*(__IO uint32_t*)0x4000E054U) /**< (ECIA) GIRQ12 Enable Set Register */
#define REG_ECIA_RESULT12       (*(__I  uint32_t*)0x4000E058U) /**< (ECIA) GIRQ12 Result Register */
#define REG_ECIA_EN_CLR12       (*(__IO uint32_t*)0x4000E05CU) /**< (ECIA) GIRQ12 Enable Clear Register */
#define REG_ECIA_SRC13          (*(__IO uint32_t*)0x4000E064U) /**< (ECIA) GIRQ13 Source Register */
#define REG_ECIA_EN_SET13       (*(__IO uint32_t*)0x4000E068U) /**< (ECIA) GIRQ13 Enable Set Register */
#define REG_ECIA_RESULT13       (*(__I  uint32_t*)0x4000E06CU) /**< (ECIA) GIRQ13 Result Register */
#define REG_ECIA_EN_CLR13       (*(__IO uint32_t*)0x4000E070U) /**< (ECIA) GIRQ13 Enable Clear Register */
#define REG_ECIA_SRC14          (*(__IO uint32_t*)0x4000E078U) /**< (ECIA) GIRQ14 Source Register */
#define REG_ECIA_EN_SET14       (*(__IO uint32_t*)0x4000E07CU) /**< (ECIA) GIRQ14 Enable Set Register */
#define REG_ECIA_RESULT14       (*(__I  uint32_t*)0x4000E080U) /**< (ECIA) GIRQ14 Result Register */
#define REG_ECIA_EN_CLR14       (*(__IO uint32_t*)0x4000E084U) /**< (ECIA) GIRQ14 Enable Clear Register */
#define REG_ECIA_SRC15          (*(__IO uint32_t*)0x4000E08CU) /**< (ECIA) GIRQ15 Source Register */
#define REG_ECIA_EN_SET15       (*(__IO uint32_t*)0x4000E090U) /**< (ECIA) GIRQ15 Enable Set Register */
#define REG_ECIA_RESULT15       (*(__I  uint32_t*)0x4000E094U) /**< (ECIA) GIRQ15 Result Register */
#define REG_ECIA_EN_CLR15       (*(__IO uint32_t*)0x4000E098U) /**< (ECIA) GIRQ15 Enable Clear Register */
#define REG_ECIA_SRC16          (*(__IO uint32_t*)0x4000E0A0U) /**< (ECIA) GIRQ16 Source Register */
#define REG_ECIA_EN_SET16       (*(__IO uint32_t*)0x4000E0A4U) /**< (ECIA) GIRQ16 Enable Set Register */
#define REG_ECIA_RESULT16       (*(__I  uint32_t*)0x4000E0A8U) /**< (ECIA) GIRQ16 Result Register */
#define REG_ECIA_EN_CLR16       (*(__IO uint32_t*)0x4000E0ACU) /**< (ECIA) GIRQ16 Enable Clear Register */
#define REG_ECIA_SRC17          (*(__IO uint32_t*)0x4000E0B4U) /**< (ECIA) GIRQ17 Source Register */
#define REG_ECIA_EN_SET17       (*(__IO uint32_t*)0x4000E0B8U) /**< (ECIA) GIRQ17 Enable Set Register */
#define REG_ECIA_RESULT17       (*(__I  uint32_t*)0x4000E0BCU) /**< (ECIA) GIRQ17 Result Register */
#define REG_ECIA_EN_CLR17       (*(__IO uint32_t*)0x4000E0C0U) /**< (ECIA) GIRQ17 Enable Clear Register */
#define REG_ECIA_SRC18          (*(__IO uint32_t*)0x4000E0C8U) /**< (ECIA) GIRQ18 Source Register */
#define REG_ECIA_EN_SET18       (*(__IO uint32_t*)0x4000E0CCU) /**< (ECIA) GIRQ18 Enable Set Register */
#define REG_ECIA_RESULT18       (*(__I  uint32_t*)0x4000E0D0U) /**< (ECIA) GIRQ18 Result Register */
#define REG_ECIA_EN_CLR18       (*(__IO uint32_t*)0x4000E0D4U) /**< (ECIA) GIRQ18 Enable Clear Register */
#define REG_ECIA_SRC19          (*(__IO uint32_t*)0x4000E0DCU) /**< (ECIA) GIRQ19 Source Register */
#define REG_ECIA_EN_SET19       (*(__IO uint32_t*)0x4000E0E0U) /**< (ECIA) GIRQ19 Enable Set Register */
#define REG_ECIA_RESULT19       (*(__I  uint32_t*)0x4000E0E4U) /**< (ECIA) GIRQ19 Result Register */
#define REG_ECIA_EN_CLR19       (*(__IO uint32_t*)0x4000E0E8U) /**< (ECIA) GIRQ19 Enable Clear Register */
#define REG_ECIA_SRC20          (*(__IO uint32_t*)0x4000E0F0U) /**< (ECIA) GIRQ20 Source Register */
#define REG_ECIA_EN_SET20       (*(__IO uint32_t*)0x4000E0F4U) /**< (ECIA) GIRQ20 Enable Set Register */
#define REG_ECIA_RESULT20       (*(__I  uint32_t*)0x4000E0F8U) /**< (ECIA) GIRQ20 Result Register */
#define REG_ECIA_EN_CLR20       (*(__IO uint32_t*)0x4000E0FCU) /**< (ECIA) GIRQ20 Enable Clear Register */
#define REG_ECIA_SRC21          (*(__IO uint32_t*)0x4000E104U) /**< (ECIA) GIRQ21 Source Register */
#define REG_ECIA_EN_SET21       (*(__IO uint32_t*)0x4000E108U) /**< (ECIA) GIRQ21 Enable Set Register */
#define REG_ECIA_RESULT21       (*(__I  uint32_t*)0x4000E10CU) /**< (ECIA) GIRQ21 Result Register */
#define REG_ECIA_EN_CLR21       (*(__IO uint32_t*)0x4000E110U) /**< (ECIA) GIRQ21 Enable Clear Register */
#define REG_ECIA_SRC22          (*(__IO uint32_t*)0x4000E118U) /**< (ECIA) GIRQ22 Source Register */
#define REG_ECIA_EN_SET22       (*(__IO uint32_t*)0x4000E11CU) /**< (ECIA) GIRQ22 Enable Set Register */
#define REG_ECIA_RESULT22       (*(__I  uint32_t*)0x4000E120U) /**< (ECIA) GIRQ22 Result Register */
#define REG_ECIA_EN_CLR22       (*(__IO uint32_t*)0x4000E124U) /**< (ECIA) GIRQ22 Enable Clear Register */
#define REG_ECIA_SRC23          (*(__IO uint32_t*)0x4000E12CU) /**< (ECIA) GIRQ23 Source Register */
#define REG_ECIA_EN_SET23       (*(__IO uint32_t*)0x4000E130U) /**< (ECIA) GIRQ23 Enable Set Register */
#define REG_ECIA_RESULT23       (*(__I  uint32_t*)0x4000E134U) /**< (ECIA) GIRQ23 Result Register */
#define REG_ECIA_EN_CLR23       (*(__IO uint32_t*)0x4000E138U) /**< (ECIA) GIRQ23 Enable Clear Register */
#define REG_ECIA_SRC24          (*(__IO uint32_t*)0x4000E140U) /**< (ECIA) GIRQ24 Source Register */
#define REG_ECIA_EN_SET24       (*(__IO uint32_t*)0x4000E144U) /**< (ECIA) GIRQ24 Enable Set Register */
#define REG_ECIA_RESULT24       (*(__I  uint32_t*)0x4000E148U) /**< (ECIA) GIRQ24 Result Register */
#define REG_ECIA_EN_CLR24       (*(__IO uint32_t*)0x4000E14CU) /**< (ECIA) GIRQ24 Enable Clear Register */
#define REG_ECIA_SRC25          (*(__IO uint32_t*)0x4000E154U) /**< (ECIA) GIRQ25 Source Register */
#define REG_ECIA_EN_SET25       (*(__IO uint32_t*)0x4000E158U) /**< (ECIA) GIRQ25 Enable Set Register */
#define REG_ECIA_RESULT25       (*(__I  uint32_t*)0x4000E15CU) /**< (ECIA) GIRQ25 Result Register */
#define REG_ECIA_EN_CLR25       (*(__IO uint32_t*)0x4000E160U) /**< (ECIA) GIRQ25 Enable Clear Register */
#define REG_ECIA_SRC26          (*(__IO uint32_t*)0x4000E168U) /**< (ECIA) GIRQ26 Source Register */
#define REG_ECIA_EN_SET26       (*(__IO uint32_t*)0x4000E16CU) /**< (ECIA) GIRQ26 Enable Set Register */
#define REG_ECIA_RESULT26       (*(__I  uint32_t*)0x4000E170U) /**< (ECIA) GIRQ26 Result Register */
#define REG_ECIA_EN_CLR26       (*(__IO uint32_t*)0x4000E174U) /**< (ECIA) GIRQ26 Enable Clear Register */
#define REG_ECIA_BLK_EN_SET     (*(__IO uint32_t*)0x4000E200U) /**< (ECIA) Block Enable Set Register */
#define REG_ECIA_BLK_EN_CLR     (*(__IO uint32_t*)0x4000E204U) /**< (ECIA) Block Enable Clear Register. */
#define REG_ECIA_BLK_IRQ_VTOR   (*(__I  uint32_t*)0x4000E208U) /**< (ECIA) Block IRQ Vector Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_ECIA_INSTANCE_ */
