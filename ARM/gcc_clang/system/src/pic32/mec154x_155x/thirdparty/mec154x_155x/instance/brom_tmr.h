/*
 * Instance description for BROM_TMR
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
#ifndef _MEC154x_BROM_TMR_INSTANCE_H_
#define _MEC154x_BROM_TMR_INSTANCE_H_

/* ========== Register definition for BROM_TMR peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_BROM_TMR_LOAD       (0x40000420) /**< (BROM_TMR) Writing this field reloads the Watch Dog Timer counter. */
#define REG_BROM_TMR_CTRL       (0x40000424) /**< (BROM_TMR) WDT Control Register */
#define REG_BROM_TMR_KICK       (0x40000428) /**< (BROM_TMR) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. */
#define REG_BROM_TMR_CNT        (0x4000042C) /**< (BROM_TMR) This read-only register provides the current WDT count. */
#define REG_BROM_TMR_STS        (0x40000430) /**< (BROM_TMR) This register provides the current WDT count. */
#define REG_BROM_TMR_IEN        (0x40000434) /**< (BROM_TMR) Watch Dog Interrupt Enable Register. */

#else

#define REG_BROM_TMR_LOAD       (*(__IO uint16_t*)0x40000420U) /**< (BROM_TMR) Writing this field reloads the Watch Dog Timer counter. */
#define REG_BROM_TMR_CTRL       (*(__IO uint16_t*)0x40000424U) /**< (BROM_TMR) WDT Control Register */
#define REG_BROM_TMR_KICK       (*(__O  uint8_t*)0x40000428U) /**< (BROM_TMR) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. */
#define REG_BROM_TMR_CNT        (*(__I  uint16_t*)0x4000042CU) /**< (BROM_TMR) This read-only register provides the current WDT count. */
#define REG_BROM_TMR_STS        (*(__IO uint8_t*)0x40000430U) /**< (BROM_TMR) This register provides the current WDT count. */
#define REG_BROM_TMR_IEN        (*(__IO uint8_t*)0x40000434U) /**< (BROM_TMR) Watch Dog Interrupt Enable Register. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_BROM_TMR_INSTANCE_ */
