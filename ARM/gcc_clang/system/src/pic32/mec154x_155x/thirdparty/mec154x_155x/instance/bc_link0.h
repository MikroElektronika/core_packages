/*
 * Instance description for BC_LINK0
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
#ifndef _MEC155x_BC_LINK0_INSTANCE_H_
#define _MEC155x_BC_LINK0_INSTANCE_H_

/* ========== Register definition for BC_LINK0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_BC_LINK0_STS        (0x4000CD00) /**< (BC_LINK0) BC-Link Status */
#define REG_BC_LINK0_ADDR       (0x4000CD04) /**< (BC_LINK0) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction. */
#define REG_BC_LINK0_DATA       (0x4000CD08) /**< (BC_LINK0) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction. */
#define REG_BC_LINK0_CLK_SEL    (0x4000CD0C) /**< (BC_LINK0) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface). */

#else

#define REG_BC_LINK0_STS        (*(__IO uint32_t*)0x4000CD00U) /**< (BC_LINK0) BC-Link Status */
#define REG_BC_LINK0_ADDR       (*(__IO uint32_t*)0x4000CD04U) /**< (BC_LINK0) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction. */
#define REG_BC_LINK0_DATA       (*(__IO uint32_t*)0x4000CD08U) /**< (BC_LINK0) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction. */
#define REG_BC_LINK0_CLK_SEL    (*(__IO uint32_t*)0x4000CD0CU) /**< (BC_LINK0) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface). */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_BC_LINK0_INSTANCE_ */
