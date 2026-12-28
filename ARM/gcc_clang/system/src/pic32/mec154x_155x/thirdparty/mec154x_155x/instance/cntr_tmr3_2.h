/*
 * Instance description for CNTR_TMR3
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

/* file generated from device description version 2024-01-19T11:10:00Z */
#ifndef _MEC155x_CNTR_TMR3_INSTANCE_H_
#define _MEC155x_CNTR_TMR3_INSTANCE_H_

/* ========== Register definition for CNTR_TMR3 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_CNTR_TMR3_TIMERX_CONTROL (0x40000D60) /**< (CNTR_TMR3) This bit reflects the current state of the timer's Clock_Required output signal. */
#define REG_CNTR_TMR3_CLK_EVNT_CTRL (0x40000D64) /**< (CNTR_TMR3) This is the  Timer Clock and Event Control Register. */
#define REG_CNTR_TMR3_TIMERX_RELOAD (0x40000D68) /**< (CNTR_TMR3) This register is used in Timer and One-Shot modes to set the lower limit of the timer. */
#define REG_CNTR_TMR3_TIMERX_COUNT (0x40000D6C) /**< (CNTR_TMR3) This register returns the current value of the timer in all modes. */

#else

#define REG_CNTR_TMR3_TIMERX_CONTROL (*(__IO uint32_t*)0x40000D60U) /**< (CNTR_TMR3) This bit reflects the current state of the timer's Clock_Required output signal. */
#define REG_CNTR_TMR3_CLK_EVNT_CTRL (*(__IO uint32_t*)0x40000D64U) /**< (CNTR_TMR3) This is the  Timer Clock and Event Control Register. */
#define REG_CNTR_TMR3_TIMERX_RELOAD (*(__IO uint32_t*)0x40000D68U) /**< (CNTR_TMR3) This register is used in Timer and One-Shot modes to set the lower limit of the timer. */
#define REG_CNTR_TMR3_TIMERX_COUNT (*(__IO uint32_t*)0x40000D6CU) /**< (CNTR_TMR3) This register returns the current value of the timer in all modes. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_CNTR_TMR3_INSTANCE_ */
