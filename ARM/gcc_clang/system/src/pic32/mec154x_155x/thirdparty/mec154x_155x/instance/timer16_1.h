/*
 * Instance description for TIMER16_1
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
#ifndef _MEC154x_TIMER16_1_INSTANCE_H_
#define _MEC154x_TIMER16_1_INSTANCE_H_

/* ========== Register definition for TIMER16_1 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_TIMER16_1_CNT       (0x40000C20) /**< (TIMER16_1) This is the value of the Timer counter. */
#define REG_TIMER16_1_PRLD      (0x40000C24) /**< (TIMER16_1) This is Timer pre-load for the counter. */
#define REG_TIMER16_1_STS       (0x40000C28) /**< (TIMER16_1) This is the interrupt status that fires when the timer reaches its limit */
#define REG_TIMER16_1_IEN       (0x40000C2C) /**< (TIMER16_1) This is the WDT Interrupt Enable Register */
#define REG_TIMER16_1_CTRL      (0x40000C30) /**< (TIMER16_1) Timer Control Register */

#else

#define REG_TIMER16_1_CNT       (*(__IO uint32_t*)0x40000C20U) /**< (TIMER16_1) This is the value of the Timer counter. */
#define REG_TIMER16_1_PRLD      (*(__IO uint32_t*)0x40000C24U) /**< (TIMER16_1) This is Timer pre-load for the counter. */
#define REG_TIMER16_1_STS       (*(__IO uint32_t*)0x40000C28U) /**< (TIMER16_1) This is the interrupt status that fires when the timer reaches its limit */
#define REG_TIMER16_1_IEN       (*(__IO uint32_t*)0x40000C2CU) /**< (TIMER16_1) This is the WDT Interrupt Enable Register */
#define REG_TIMER16_1_CTRL      (*(__IO uint32_t*)0x40000C30U) /**< (TIMER16_1) Timer Control Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_TIMER16_1_INSTANCE_ */
