/*
 * Instance description for RTC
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
#ifndef _MEC1515H_D0_NB_RTC_INSTANCE_H_
#define _MEC1515H_D0_NB_RTC_INSTANCE_H_

/* ========== Register definition for RTC peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_RTC_SEC             (0x400F5000) /**< (RTC) Seconds Register */
#define REG_RTC_SEC_ALARM       (0x400F5001) /**< (RTC) Seconds Alarm Register */
#define REG_RTC_MIN             (0x400F5002) /**< (RTC) Minutes Register */
#define REG_RTC_MIN_ALARM       (0x400F5003) /**< (RTC) Minutes Alarm Register */
#define REG_RTC_HR              (0x400F5004) /**< (RTC) Hours Register */
#define REG_RTC_HR_ALARM        (0x400F5005) /**< (RTC) Hours Alarm Register */
#define REG_RTC_DAY_OF_WK       (0x400F5006) /**< (RTC) Day of Week Register */
#define REG_RTC_DAY_OF_MON      (0x400F5007) /**< (RTC) Day of Month Register */
#define REG_RTC_MONTH           (0x400F5008) /**< (RTC) Month Register */
#define REG_RTC_YEAR            (0x400F5009) /**< (RTC) Year Register */
#define REG_RTC_REGA            (0x400F500A) /**< (RTC) Register A */
#define REG_RTC_REGB            (0x400F500B) /**< (RTC) Register B */
#define REG_RTC_REGC            (0x400F500C) /**< (RTC) Register C */
#define REG_RTC_REGD            (0x400F500D) /**< (RTC) Register D */
#define REG_RTC_CTRL            (0x400F5010) /**< (RTC) RTC Control Register */
#define REG_RTC_WK_ALARM        (0x400F5014) /**< (RTC) Week Alarm Register[7:0] - ALARM_DAY_OF_WEEK This register, if written to a value in the range 1- -7, will inhibit the Alarm\n     interrupt unless this field matches the contents of the Day of Week Register also. */
#define REG_RTC_DAYLT_SAVF      (0x400F5018) /**< (RTC) Daylight Savings Forward Register */
#define REG_RTC_DAYLT_SAVB      (0x400F501C) /**< (RTC) Daylight Savings Backward Register */

#else

#define REG_RTC_SEC             (*(__IO uint8_t*)0x400F5000U) /**< (RTC) Seconds Register */
#define REG_RTC_SEC_ALARM       (*(__IO uint8_t*)0x400F5001U) /**< (RTC) Seconds Alarm Register */
#define REG_RTC_MIN             (*(__IO uint8_t*)0x400F5002U) /**< (RTC) Minutes Register */
#define REG_RTC_MIN_ALARM       (*(__IO uint8_t*)0x400F5003U) /**< (RTC) Minutes Alarm Register */
#define REG_RTC_HR              (*(__IO uint8_t*)0x400F5004U) /**< (RTC) Hours Register */
#define REG_RTC_HR_ALARM        (*(__IO uint8_t*)0x400F5005U) /**< (RTC) Hours Alarm Register */
#define REG_RTC_DAY_OF_WK       (*(__IO uint8_t*)0x400F5006U) /**< (RTC) Day of Week Register */
#define REG_RTC_DAY_OF_MON      (*(__IO uint8_t*)0x400F5007U) /**< (RTC) Day of Month Register */
#define REG_RTC_MONTH           (*(__IO uint8_t*)0x400F5008U) /**< (RTC) Month Register */
#define REG_RTC_YEAR            (*(__IO uint8_t*)0x400F5009U) /**< (RTC) Year Register */
#define REG_RTC_REGA            (*(__IO uint8_t*)0x400F500AU) /**< (RTC) Register A */
#define REG_RTC_REGB            (*(__IO uint8_t*)0x400F500BU) /**< (RTC) Register B */
#define REG_RTC_REGC            (*(__IO uint8_t*)0x400F500CU) /**< (RTC) Register C */
#define REG_RTC_REGD            (*(__IO uint8_t*)0x400F500DU) /**< (RTC) Register D */
#define REG_RTC_CTRL            (*(__IO uint32_t*)0x400F5010U) /**< (RTC) RTC Control Register */
#define REG_RTC_WK_ALARM        (*(__IO uint32_t*)0x400F5014U) /**< (RTC) Week Alarm Register[7:0] - ALARM_DAY_OF_WEEK This register, if written to a value in the range 1- -7, will inhibit the Alarm\n     interrupt unless this field matches the contents of the Day of Week Register also. */
#define REG_RTC_DAYLT_SAVF      (*(__IO uint32_t*)0x400F5018U) /**< (RTC) Daylight Savings Forward Register */
#define REG_RTC_DAYLT_SAVB      (*(__IO uint32_t*)0x400F501CU) /**< (RTC) Daylight Savings Backward Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_RTC_INSTANCE_ */
