/*
 * Instance description for PM1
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
#ifndef _MEC1515H_D0_NB_PM1_INSTANCE_H_
#define _MEC1515H_D0_NB_PM1_INSTANCE_H_

/* ========== Register definition for PM1 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PM1_H_PM1_STS2      (0x400F1C01) /**< (PM1) PM1 Status 2 */
#define REG_PM1_H_PM1_EN2       (0x400F1C03) /**< (PM1) PM1 Enable 2 */
#define REG_PM1_H_PM1_CTRL2     (0x400F1C05) /**< (PM1) PM1 Control 2 */
#define REG_PM1_EC_PM1_STS2     (0x400F1D01) /**< (PM1) PM1 Status 2 */
#define REG_PM1_EC_PM1_EN2      (0x400F1D03) /**< (PM1) PM1 Enable 2 */
#define REG_PM1_EC_PM1_CTRL2    (0x400F1D05) /**< (PM1) PM1 Control 2 */
#define REG_PM1_EC_PM_STS       (0x400F1D10) /**< (PM1) PM1 EC PM Status */

#else

#define REG_PM1_H_PM1_STS2      (*(__IO uint8_t*)0x400F1C01U) /**< (PM1) PM1 Status 2 */
#define REG_PM1_H_PM1_EN2       (*(__IO uint8_t*)0x400F1C03U) /**< (PM1) PM1 Enable 2 */
#define REG_PM1_H_PM1_CTRL2     (*(__IO uint8_t*)0x400F1C05U) /**< (PM1) PM1 Control 2 */
#define REG_PM1_EC_PM1_STS2     (*(__IO uint8_t*)0x400F1D01U) /**< (PM1) PM1 Status 2 */
#define REG_PM1_EC_PM1_EN2      (*(__IO uint8_t*)0x400F1D03U) /**< (PM1) PM1 Enable 2 */
#define REG_PM1_EC_PM1_CTRL2    (*(__IO uint8_t*)0x400F1D05U) /**< (PM1) PM1 Control 2 */
#define REG_PM1_EC_PM_STS       (*(__IO uint8_t*)0x400F1D10U) /**< (PM1) PM1 EC PM Status */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_PM1_INSTANCE_ */
