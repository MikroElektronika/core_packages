/*
 * Instance description for WEEK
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
#ifndef _MEC1515H_D0_NB_WEEK_INSTANCE_H_
#define _MEC1515H_D0_NB_WEEK_INSTANCE_H_

/* ========== Register definition for WEEK peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_WEEK_CTRL           (0x4000AC80) /**< (WEEK) Control Register */
#define REG_WEEK_ALARM_CNT      (0x4000AC84) /**< (WEEK) Week Alarm Counter Register */
#define REG_WEEK_TMR_COMP       (0x4000AC88) /**< (WEEK) Week Timer Compare Register */
#define REG_WEEK_CLKDIV         (0x4000AC8C) /**< (WEEK) Clock Divider Register */
#define REG_WEEK_SS_INTR_SEL    (0x4000AC90) /**< (WEEK) Sub-Second Programmable Interrupt Select Register */
#define REG_WEEK_SWK_CTRL       (0x4000AC94) /**< (WEEK) Sub-Week Control Register */
#define REG_WEEK_SWK_ALARM      (0x4000AC98) /**< (WEEK) Sub-Week Alarm Counter Register */
#define REG_WEEK_BGPO_DATA      (0x4000AC9C) /**< (WEEK) BGPO Data Register */
#define REG_WEEK_BGPO_PWR       (0x4000ACA0) /**< (WEEK) BGPO Power Register */
#define REG_WEEK_BGPO_RST       (0x4000ACA4) /**< (WEEK) BGPO Reset Register */

#else

#define REG_WEEK_CTRL           (*(__IO uint32_t*)0x4000AC80U) /**< (WEEK) Control Register */
#define REG_WEEK_ALARM_CNT      (*(__IO uint32_t*)0x4000AC84U) /**< (WEEK) Week Alarm Counter Register */
#define REG_WEEK_TMR_COMP       (*(__IO uint32_t*)0x4000AC88U) /**< (WEEK) Week Timer Compare Register */
#define REG_WEEK_CLKDIV         (*(__IO uint32_t*)0x4000AC8CU) /**< (WEEK) Clock Divider Register */
#define REG_WEEK_SS_INTR_SEL    (*(__IO uint32_t*)0x4000AC90U) /**< (WEEK) Sub-Second Programmable Interrupt Select Register */
#define REG_WEEK_SWK_CTRL       (*(__I  uint32_t*)0x4000AC94U) /**< (WEEK) Sub-Week Control Register */
#define REG_WEEK_SWK_ALARM      (*(__I  uint32_t*)0x4000AC98U) /**< (WEEK) Sub-Week Alarm Counter Register */
#define REG_WEEK_BGPO_DATA      (*(__IO uint32_t*)0x4000AC9CU) /**< (WEEK) BGPO Data Register */
#define REG_WEEK_BGPO_PWR       (*(__IO uint32_t*)0x4000ACA0U) /**< (WEEK) BGPO Power Register */
#define REG_WEEK_BGPO_RST       (*(__IO uint32_t*)0x4000ACA4U) /**< (WEEK) BGPO Reset Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_WEEK_INSTANCE_ */
