/*
 * Instance description for TIMER16_2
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
#ifndef _MEC154x_TIMER16_2_INSTANCE_H_
#define _MEC154x_TIMER16_2_INSTANCE_H_

/* ========== Register definition for TIMER16_2 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_TIMER16_2_CNT       (0x40000C40) /**< (TIMER16_2) This is the value of the Timer counter. */
#define REG_TIMER16_2_PRLD      (0x40000C44) /**< (TIMER16_2) This is Timer pre-load for the counter. */
#define REG_TIMER16_2_STS       (0x40000C48) /**< (TIMER16_2) This is the interrupt status that fires when the timer reaches its limit */
#define REG_TIMER16_2_IEN       (0x40000C4C) /**< (TIMER16_2) This is the WDT Interrupt Enable Register */
#define REG_TIMER16_2_CTRL      (0x40000C50) /**< (TIMER16_2) Timer Control Register */

#else

#define REG_TIMER16_2_CNT       (*(__IO uint32_t*)0x40000C40U) /**< (TIMER16_2) This is the value of the Timer counter. */
#define REG_TIMER16_2_PRLD      (*(__IO uint32_t*)0x40000C44U) /**< (TIMER16_2) This is Timer pre-load for the counter. */
#define REG_TIMER16_2_STS       (*(__IO uint32_t*)0x40000C48U) /**< (TIMER16_2) This is the interrupt status that fires when the timer reaches its limit */
#define REG_TIMER16_2_IEN       (*(__IO uint32_t*)0x40000C4CU) /**< (TIMER16_2) This is the WDT Interrupt Enable Register */
#define REG_TIMER16_2_CTRL      (*(__IO uint32_t*)0x40000C50U) /**< (TIMER16_2) Timer Control Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_TIMER16_2_INSTANCE_ */
