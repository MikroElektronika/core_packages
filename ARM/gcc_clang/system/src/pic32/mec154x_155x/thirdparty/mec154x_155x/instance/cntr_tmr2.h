/*
 * Instance description for CNTR_TMR2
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
#ifndef _MEC154x_CNTR_TMR2_INSTANCE_H_
#define _MEC154x_CNTR_TMR2_INSTANCE_H_

/* ========== Register definition for CNTR_TMR2 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_CNTR_TMR2_TIMERX_CONTROL (0x40000D40) /**< (CNTR_TMR2) This bit reflects the current state of the timer's Clock_Required output signal. */
#define REG_CNTR_TMR2_CLK_EVNT_CTRL (0x40000D44) /**< (CNTR_TMR2) This is the  Timer Clock and Event Control Register. */
#define REG_CNTR_TMR2_TIMERX_RELOAD (0x40000D48) /**< (CNTR_TMR2) This register is used in Timer and One-Shot modes to set the lower limit of the timer. */
#define REG_CNTR_TMR2_TIMERX_COUNT (0x40000D4C) /**< (CNTR_TMR2) This register returns the current value of the timer in all modes. */

#else

#define REG_CNTR_TMR2_TIMERX_CONTROL (*(__IO uint32_t*)0x40000D40U) /**< (CNTR_TMR2) This bit reflects the current state of the timer's Clock_Required output signal. */
#define REG_CNTR_TMR2_CLK_EVNT_CTRL (*(__IO uint32_t*)0x40000D44U) /**< (CNTR_TMR2) This is the  Timer Clock and Event Control Register. */
#define REG_CNTR_TMR2_TIMERX_RELOAD (*(__IO uint32_t*)0x40000D48U) /**< (CNTR_TMR2) This register is used in Timer and One-Shot modes to set the lower limit of the timer. */
#define REG_CNTR_TMR2_TIMERX_COUNT (*(__IO uint32_t*)0x40000D4CU) /**< (CNTR_TMR2) This register returns the current value of the timer in all modes. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_CNTR_TMR2_INSTANCE_ */
