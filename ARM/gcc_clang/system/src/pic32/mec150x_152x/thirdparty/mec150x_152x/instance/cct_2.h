/*
 * Instance description for CCT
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
#ifndef _MEC1515H_D0_NB_CCT_INSTANCE_H_
#define _MEC1515H_D0_NB_CCT_INSTANCE_H_

/* ========== Register definition for CCT peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_CCT_CTRL            (0x40001000) /**< (CCT) This register controls the capture and compare timer. */
#define REG_CCT_CAP0_CTRL       (0x40001004) /**< (CCT) This register is used to configure capture and compare timers 0-3. */
#define REG_CCT_CAP1_CTRL       (0x40001008) /**< (CCT) This register is used to configure capture and compare timers 4-5. */
#define REG_CCT_FREE_RUN        (0x4000100C) /**< (CCT) This register contains the current value of the Free Running Timer. */
#define REG_CCT_CAP0            (0x40001010) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
#define REG_CCT_CAP1            (0x40001014) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT1. */
#define REG_CCT_CAP2            (0x40001018) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
#define REG_CCT_CAP3            (0x4000101C) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
#define REG_CCT_CAP4            (0x40001020) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT4. */
#define REG_CCT_CAP5            (0x40001024) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT5. */
#define REG_CCT_COMP0           (0x40001028) /**< (CCT) A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer. */
#define REG_CCT_COMP1           (0x4000102C) /**< (CCT) A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer. */
#define REG_CCT_MUX_SEL         (0x40001030) /**< (CCT) This register selects the pin mapping to the capture register. */

#else

#define REG_CCT_CTRL            (*(__IO uint32_t*)0x40001000U) /**< (CCT) This register controls the capture and compare timer. */
#define REG_CCT_CAP0_CTRL       (*(__IO uint32_t*)0x40001004U) /**< (CCT) This register is used to configure capture and compare timers 0-3. */
#define REG_CCT_CAP1_CTRL       (*(__IO uint32_t*)0x40001008U) /**< (CCT) This register is used to configure capture and compare timers 4-5. */
#define REG_CCT_FREE_RUN        (*(__IO uint32_t*)0x4000100CU) /**< (CCT) This register contains the current value of the Free Running Timer. */
#define REG_CCT_CAP0            (*(__IO uint32_t*)0x40001010U) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
#define REG_CCT_CAP1            (*(__IO uint32_t*)0x40001014U) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT1. */
#define REG_CCT_CAP2            (*(__IO uint32_t*)0x40001018U) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
#define REG_CCT_CAP3            (*(__IO uint32_t*)0x4000101CU) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
#define REG_CCT_CAP4            (*(__IO uint32_t*)0x40001020U) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT4. */
#define REG_CCT_CAP5            (*(__IO uint32_t*)0x40001024U) /**< (CCT) This register saves the value copied from the Free Running timer on a programmed edge of ICT5. */
#define REG_CCT_COMP0           (*(__IO uint32_t*)0x40001028U) /**< (CCT) A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer. */
#define REG_CCT_COMP1           (*(__IO uint32_t*)0x4000102CU) /**< (CCT) A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer. */
#define REG_CCT_MUX_SEL         (*(__IO uint32_t*)0x40001030U) /**< (CCT) This register selects the pin mapping to the capture register. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_CCT_INSTANCE_ */
