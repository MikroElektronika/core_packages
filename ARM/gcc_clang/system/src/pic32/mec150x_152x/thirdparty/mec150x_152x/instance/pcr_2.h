/*
 * Instance description for PCR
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
#ifndef _MEC1515H_D0_NB_PCR_INSTANCE_H_
#define _MEC1515H_D0_NB_PCR_INSTANCE_H_

/* ========== Register definition for PCR peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PCR_SYS_SLP_CTRL    (0x40080100) /**< (PCR) System Sleep Control */
#define REG_PCR_PROC_CLK_CTRL   (0x40080104) /**< (PCR) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) */
#define REG_PCR_SLOW_CLK_CTRL   (0x40080108) /**< (PCR) Configures the EC_CLK clock domain */
#define REG_PCR_OSC_ID          (0x4008010C) /**< (PCR) Oscillator ID Register */
#define REG_PCR_PWR_RST_STS     (0x40080110) /**< (PCR) PCR Power Reset Status Register */
#define REG_PCR_PWR_RST_CTRL    (0x40080114) /**< (PCR) Power Reset Control Register */
#define REG_PCR_SYS_RST         (0x40080118) /**< (PCR) System Reset Register */
#define REG_PCR_SLP_EN_0        (0x40080130) /**< (PCR) Sleep Enable 0 Register */
#define REG_PCR_SLP_EN_1        (0x40080134) /**< (PCR) Sleep Enable 1 Register */
#define REG_PCR_SLP_EN_2        (0x40080138) /**< (PCR) Sleep Enable 2 Register */
#define REG_PCR_SLP_EN_3        (0x4008013C) /**< (PCR) Sleep Enable 3 Register */
#define REG_PCR_SLP_EN_4        (0x40080140) /**< (PCR) Sleep Enable 4 Register */
#define REG_PCR_CLK_REQ_0       (0x40080150) /**< (PCR) Clock Required 0 Register */
#define REG_PCR_CLK_REQ_1       (0x40080154) /**< (PCR) Clock Required 1 Register */
#define REG_PCR_CLK_REQ_2       (0x40080158) /**< (PCR) Clock Required 2 Register */
#define REG_PCR_CLK_REQ_3       (0x4008015C) /**< (PCR) Clock Required 3 Register */
#define REG_PCR_CLK_REQ_4       (0x40080160) /**< (PCR) Clock Required 4 Register */
#define REG_PCR_RST_EN_0        (0x40080170) /**< (PCR) Reset Enable 0 Register */
#define REG_PCR_RST_EN_1        (0x40080174) /**< (PCR) Reset Enable 1 Register */
#define REG_PCR_RST_EN_2        (0x40080178) /**< (PCR) Reset Enable 2 Register */
#define REG_PCR_RST_EN_3        (0x4008017C) /**< (PCR) Reset Enable 3 Register */
#define REG_PCR_RST_EN_4        (0x40080180) /**< (PCR) Reset Enable 4 Register */
#define REG_PCR_LOCK_REG        (0x40080184) /**< (PCR) LOCK Register */

#else

#define REG_PCR_SYS_SLP_CTRL    (*(__IO uint32_t*)0x40080100U) /**< (PCR) System Sleep Control */
#define REG_PCR_PROC_CLK_CTRL   (*(__IO uint32_t*)0x40080104U) /**< (PCR) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) */
#define REG_PCR_SLOW_CLK_CTRL   (*(__IO uint32_t*)0x40080108U) /**< (PCR) Configures the EC_CLK clock domain */
#define REG_PCR_OSC_ID          (*(__IO uint32_t*)0x4008010CU) /**< (PCR) Oscillator ID Register */
#define REG_PCR_PWR_RST_STS     (*(__IO uint32_t*)0x40080110U) /**< (PCR) PCR Power Reset Status Register */
#define REG_PCR_PWR_RST_CTRL    (*(__IO uint32_t*)0x40080114U) /**< (PCR) Power Reset Control Register */
#define REG_PCR_SYS_RST         (*(__IO uint32_t*)0x40080118U) /**< (PCR) System Reset Register */
#define REG_PCR_SLP_EN_0        (*(__IO uint32_t*)0x40080130U) /**< (PCR) Sleep Enable 0 Register */
#define REG_PCR_SLP_EN_1        (*(__IO uint32_t*)0x40080134U) /**< (PCR) Sleep Enable 1 Register */
#define REG_PCR_SLP_EN_2        (*(__IO uint32_t*)0x40080138U) /**< (PCR) Sleep Enable 2 Register */
#define REG_PCR_SLP_EN_3        (*(__IO uint32_t*)0x4008013CU) /**< (PCR) Sleep Enable 3 Register */
#define REG_PCR_SLP_EN_4        (*(__IO uint32_t*)0x40080140U) /**< (PCR) Sleep Enable 4 Register */
#define REG_PCR_CLK_REQ_0       (*(__IO uint32_t*)0x40080150U) /**< (PCR) Clock Required 0 Register */
#define REG_PCR_CLK_REQ_1       (*(__IO uint32_t*)0x40080154U) /**< (PCR) Clock Required 1 Register */
#define REG_PCR_CLK_REQ_2       (*(__IO uint32_t*)0x40080158U) /**< (PCR) Clock Required 2 Register */
#define REG_PCR_CLK_REQ_3       (*(__IO uint32_t*)0x4008015CU) /**< (PCR) Clock Required 3 Register */
#define REG_PCR_CLK_REQ_4       (*(__IO uint32_t*)0x40080160U) /**< (PCR) Clock Required 4 Register */
#define REG_PCR_RST_EN_0        (*(__IO uint32_t*)0x40080170U) /**< (PCR) Reset Enable 0 Register */
#define REG_PCR_RST_EN_1        (*(__IO uint32_t*)0x40080174U) /**< (PCR) Reset Enable 1 Register */
#define REG_PCR_RST_EN_2        (*(__IO uint32_t*)0x40080178U) /**< (PCR) Reset Enable 2 Register */
#define REG_PCR_RST_EN_3        (*(__IO uint32_t*)0x4008017CU) /**< (PCR) Reset Enable 3 Register */
#define REG_PCR_RST_EN_4        (*(__IO uint32_t*)0x40080180U) /**< (PCR) Reset Enable 4 Register */
#define REG_PCR_LOCK_REG        (*(__IO uint32_t*)0x40080184U) /**< (PCR) LOCK Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_PCR_INSTANCE_ */
