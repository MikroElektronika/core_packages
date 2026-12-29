/*
 * Instance description for TIMER32_0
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
#ifndef _MEC1515H_D0_NB_TIMER32_0_INSTANCE_H_
#define _MEC1515H_D0_NB_TIMER32_0_INSTANCE_H_

/* ========== Register definition for TIMER32_0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_TIMER32_0_CNT       (0x40000C80) /**< (TIMER32_0) This is the value of the Timer counter. This is updated by Hardware but may be set by Firmware. */
#define REG_TIMER32_0_PRLD      (0x40000C84) /**< (TIMER32_0) This is the value of the Timer pre-load for the counter. This is used by H/W when the counter is to be restarted\n    automatically; this will become the new value of the counter upon restart. */
#define REG_TIMER32_0_STS       (0x40000C88) /**< (TIMER32_0) This is the interrupt status that fires when the timer reaches its limit */
#define REG_TIMER32_0_IEN       (0x40000C8C) /**< (TIMER32_0) This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register */
#define REG_TIMER32_0_CTRL      (0x40000C90) /**< (TIMER32_0) Timer Control Register */

#else

#define REG_TIMER32_0_CNT       (*(__IO uint32_t*)0x40000C80U) /**< (TIMER32_0) This is the value of the Timer counter. This is updated by Hardware but may be set by Firmware. */
#define REG_TIMER32_0_PRLD      (*(__IO uint32_t*)0x40000C84U) /**< (TIMER32_0) This is the value of the Timer pre-load for the counter. This is used by H/W when the counter is to be restarted\n    automatically; this will become the new value of the counter upon restart. */
#define REG_TIMER32_0_STS       (*(__IO uint32_t*)0x40000C88U) /**< (TIMER32_0) This is the interrupt status that fires when the timer reaches its limit */
#define REG_TIMER32_0_IEN       (*(__IO uint32_t*)0x40000C8CU) /**< (TIMER32_0) This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register */
#define REG_TIMER32_0_CTRL      (*(__IO uint32_t*)0x40000C90U) /**< (TIMER32_0) Timer Control Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_TIMER32_0_INSTANCE_ */
