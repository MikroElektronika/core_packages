/*
 * Instance description for WDT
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
#ifndef _MEC1515H_D0_NB_WDT_INSTANCE_H_
#define _MEC1515H_D0_NB_WDT_INSTANCE_H_

/* ========== Register definition for WDT peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_WDT_LOAD            (0x40000400) /**< (WDT) Writing this field reloads the Watch Dog Timer counter. */
#define REG_WDT_CTRL            (0x40000404) /**< (WDT) WDT Control Register */
#define REG_WDT_KICK            (0x40000408) /**< (WDT) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload\n     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE\n     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. */
#define REG_WDT_CNT             (0x4000040C) /**< (WDT) This read-only register provides the current WDT count. */
#define REG_WDT_STS             (0x40000410) /**< (WDT) This register provides the current WDT count. */
#define REG_WDT_IEN             (0x40000414) /**< (WDT) Watch Dog Interrupt Enable Register.\n */

#else

#define REG_WDT_LOAD            (*(__IO uint16_t*)0x40000400U) /**< (WDT) Writing this field reloads the Watch Dog Timer counter. */
#define REG_WDT_CTRL            (*(__IO uint16_t*)0x40000404U) /**< (WDT) WDT Control Register */
#define REG_WDT_KICK            (*(__O  uint8_t*)0x40000408U) /**< (WDT) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload\n     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE\n     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. */
#define REG_WDT_CNT             (*(__I  uint16_t*)0x4000040CU) /**< (WDT) This read-only register provides the current WDT count. */
#define REG_WDT_STS             (*(__IO uint8_t*)0x40000410U) /**< (WDT) This register provides the current WDT count. */
#define REG_WDT_IEN             (*(__IO uint8_t*)0x40000414U) /**< (WDT) Watch Dog Interrupt Enable Register.\n */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_WDT_INSTANCE_ */
