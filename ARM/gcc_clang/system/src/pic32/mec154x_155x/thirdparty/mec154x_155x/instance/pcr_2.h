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

/* file generated from device description version 2024-01-19T11:10:00Z */
#ifndef _MEC155x_PCR_INSTANCE_H_
#define _MEC155x_PCR_INSTANCE_H_

/* ========== Register definition for PCR peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_PCR_SYS_SLP_CTRL    (0x40080100) /**< (PCR) System Sleep Control */
#define REG_PCR_PROC_CLK_CTRL   (0x40080104) /**< (PCR) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) */
#define REG_PCR_SLOW_CLK_CTRL   (0x40080108) /**< (PCR) Configures the EC_CLK clock domain */
#define REG_PCR_OSC_ID          (0x4008010C) /**< (PCR) Oscillator ID Register */
#define REG_PCR_PWR_RST_STS     (0x40080110) /**< (PCR) PCR Power Reset Status Register */
#define REG_PCR_PWR_RST_CTRL    (0x40080114) /**< (PCR) Power Reset Control Register */
#define REG_PCR_SYS_RST         (0x40080118) /**< (PCR) System Reset Register */
#define REG_PCR_PRIV_EN_LOCK    (0x40080124) /**< (PCR) Peripheral Privilege Register */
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
#define REG_PCR_PERIPH_RST_EN_LOCK (0x40080184) /**< (PCR) LOCK Register */
#define REG_PCR_SFT_VBAT_POR    (0x40080188) /**< (PCR) SOFT VBAT Register */
#define REG_PCR_PLL_REF         (0x4008018C) /**< (PCR) PLL reference clock select. */
#define REG_PCR_REG_CTRL_RUN    (0x40080194) /**< (PCR) Regulator Control Running Register */
#define REG_PCR_REG_CTRL_SLP    (0x40080198) /**< (PCR) Regulator Control Sleeping Register */
#define REG_PCR_REG_TIM         (0x4008019C) /**< (PCR) Regulator Time Register */
#define REG_PCR_BNDGP_CTRL_RUN  (0x400801A4) /**< (PCR) Bandgap Control Running Register */
#define REG_PCR_BNDGP_CTRL_SLP  (0x400801A8) /**< (PCR) Bandgap Control Sleeping Register */
#define REG_PCR_CLK_PRD         (0x400801C0) /**< (PCR) 32KHz Period Counter Register */
#define REG_PCR_CLK_HGHPLS      (0x400801C4) /**< (PCR) 32KHz Clock High Pulse Register */
#define REG_PCR_CLK_MINPRD      (0x400801C8) /**< (PCR) 32KHz Clock Min Period Register */
#define REG_PCR_CLK_MAXPRD      (0x400801CC) /**< (PCR) 32KHz Clock Max Period Register */
#define REG_PCR_CLK_DTYVRTN     (0x400801D0) /**< (PCR) 32KHz Clock Duty Variation Register */
#define REG_PCR_CLK_MAXDTYVRTN  (0x400801D4) /**< (PCR) 32KHz Maximum Clock Duty Variation Register */
#define REG_PCR_CLK_VLDCNT      (0x400801D8) /**< (PCR) 32KHz Clock Valid Count Register */
#define REG_PCR_CLK_VLDMIN      (0x400801DC) /**< (PCR) 32KHz Clock Valid Minimum Count Register */
#define REG_PCR_CLK_32KHZ_CTRL  (0x400801E0) /**< (PCR) 32KHz Clock Control Register */
#define REG_PCR_CLK_STS         (0x400801E4) /**< (PCR) 32KHz Clock Monitor Status Register */
#define REG_PCR_CLK_INT_EN      (0x400801E8) /**< (PCR) 32KHz Clock Monitor Interrupt Enable Register */
#define REG_PCR_EC_PRIV_EN0     (0x400801F0) /**< (PCR) Privilege Enable 0 Register */
#define REG_PCR_EC_PRIV_EN1     (0x400801F4) /**< (PCR) Privilege Enable 1 Register */
#define REG_PCR_EC_PRIV_EN2     (0x400801F8) /**< (PCR) Privilege Enable 2 Register */
#define REG_PCR_EC_PRIV_EN3     (0x400801FC) /**< (PCR) Privilege Enable 3 Register */
#define REG_PCR_EC_PRIV_EN4     (0x40080200) /**< (PCR) Privilege Enable 4 Register */

#else

#define REG_PCR_SYS_SLP_CTRL    (*(__IO uint32_t*)0x40080100U) /**< (PCR) System Sleep Control */
#define REG_PCR_PROC_CLK_CTRL   (*(__IO uint32_t*)0x40080104U) /**< (PCR) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) */
#define REG_PCR_SLOW_CLK_CTRL   (*(__IO uint32_t*)0x40080108U) /**< (PCR) Configures the EC_CLK clock domain */
#define REG_PCR_OSC_ID          (*(__IO uint32_t*)0x4008010CU) /**< (PCR) Oscillator ID Register */
#define REG_PCR_PWR_RST_STS     (*(__IO uint32_t*)0x40080110U) /**< (PCR) PCR Power Reset Status Register */
#define REG_PCR_PWR_RST_CTRL    (*(__IO uint32_t*)0x40080114U) /**< (PCR) Power Reset Control Register */
#define REG_PCR_SYS_RST         (*(__IO uint32_t*)0x40080118U) /**< (PCR) System Reset Register */
#define REG_PCR_PRIV_EN_LOCK    (*(__IO uint32_t*)0x40080124U) /**< (PCR) Peripheral Privilege Register */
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
#define REG_PCR_PERIPH_RST_EN_LOCK (*(__IO uint32_t*)0x40080184U) /**< (PCR) LOCK Register */
#define REG_PCR_SFT_VBAT_POR    (*(__IO uint32_t*)0x40080188U) /**< (PCR) SOFT VBAT Register */
#define REG_PCR_PLL_REF         (*(__IO uint32_t*)0x4008018CU) /**< (PCR) PLL reference clock select. */
#define REG_PCR_REG_CTRL_RUN    (*(__I  uint32_t*)0x40080194U) /**< (PCR) Regulator Control Running Register */
#define REG_PCR_REG_CTRL_SLP    (*(__I  uint32_t*)0x40080198U) /**< (PCR) Regulator Control Sleeping Register */
#define REG_PCR_REG_TIM         (*(__I  uint32_t*)0x4008019CU) /**< (PCR) Regulator Time Register */
#define REG_PCR_BNDGP_CTRL_RUN  (*(__I  uint32_t*)0x400801A4U) /**< (PCR) Bandgap Control Running Register */
#define REG_PCR_BNDGP_CTRL_SLP  (*(__I  uint32_t*)0x400801A8U) /**< (PCR) Bandgap Control Sleeping Register */
#define REG_PCR_CLK_PRD         (*(__I  uint32_t*)0x400801C0U) /**< (PCR) 32KHz Period Counter Register */
#define REG_PCR_CLK_HGHPLS      (*(__I  uint32_t*)0x400801C4U) /**< (PCR) 32KHz Clock High Pulse Register */
#define REG_PCR_CLK_MINPRD      (*(__I  uint32_t*)0x400801C8U) /**< (PCR) 32KHz Clock Min Period Register */
#define REG_PCR_CLK_MAXPRD      (*(__IO uint32_t*)0x400801CCU) /**< (PCR) 32KHz Clock Max Period Register */
#define REG_PCR_CLK_DTYVRTN     (*(__I  uint32_t*)0x400801D0U) /**< (PCR) 32KHz Clock Duty Variation Register */
#define REG_PCR_CLK_MAXDTYVRTN  (*(__IO uint32_t*)0x400801D4U) /**< (PCR) 32KHz Maximum Clock Duty Variation Register */
#define REG_PCR_CLK_VLDCNT      (*(__I  uint32_t*)0x400801D8U) /**< (PCR) 32KHz Clock Valid Count Register */
#define REG_PCR_CLK_VLDMIN      (*(__IO uint32_t*)0x400801DCU) /**< (PCR) 32KHz Clock Valid Minimum Count Register */
#define REG_PCR_CLK_32KHZ_CTRL  (*(__IO uint32_t*)0x400801E0U) /**< (PCR) 32KHz Clock Control Register */
#define REG_PCR_CLK_STS         (*(__IO uint32_t*)0x400801E4U) /**< (PCR) 32KHz Clock Monitor Status Register */
#define REG_PCR_CLK_INT_EN      (*(__IO uint32_t*)0x400801E8U) /**< (PCR) 32KHz Clock Monitor Interrupt Enable Register */
#define REG_PCR_EC_PRIV_EN0     (*(__IO uint32_t*)0x400801F0U) /**< (PCR) Privilege Enable 0 Register */
#define REG_PCR_EC_PRIV_EN1     (*(__IO uint32_t*)0x400801F4U) /**< (PCR) Privilege Enable 1 Register */
#define REG_PCR_EC_PRIV_EN2     (*(__IO uint32_t*)0x400801F8U) /**< (PCR) Privilege Enable 2 Register */
#define REG_PCR_EC_PRIV_EN3     (*(__IO uint32_t*)0x400801FCU) /**< (PCR) Privilege Enable 3 Register */
#define REG_PCR_EC_PRIV_EN4     (*(__IO uint32_t*)0x40080200U) /**< (PCR) Privilege Enable 4 Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_PCR_INSTANCE_ */
