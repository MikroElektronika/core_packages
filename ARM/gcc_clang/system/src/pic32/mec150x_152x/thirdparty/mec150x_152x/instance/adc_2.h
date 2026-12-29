/*
 * Instance description for ADC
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
#ifndef _MEC1515H_D0_NB_ADC_INSTANCE_H_
#define _MEC1515H_D0_NB_ADC_INSTANCE_H_

/* ========== Register definition for ADC peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ADC_CTRL            (0x40007C00) /**< (ADC) The ADC Control Register is used to control the behavior of the Analog to Digital Converter. */
#define REG_ADC_DELAY           (0x40007C04) /**< (ADC) The ADC Delay register determines the delay from setting Start_Repeat in the ADC Control Register and the start of a conversion cycle. This register also controls the interval between conversion cycles in repeat mode. */
#define REG_ADC_CHAN_STS        (0x40007C08) /**< (ADC) The ADC Status Register indicates whether the ADC has completed a conversion cycle. All bits are cleared by being written with a 1. \n            0: conversion of the corresponding ADC channel is not complete\n            1: conversion of the corresponding ADC channel is complete */
#define REG_ADC_SNG_EN          (0x40007C0C) /**< (ADC) The ADC Single Register is used to control which ADC channel is captured during a Single-Sample conversion cycle initiated by the Start_Single bit in the ADC Control Register. \n            APPLICATION NOTE: Do not change the bits in this register in the middle of a conversion cycle to insure proper operation.\n            0: single cycle conversions for this channel are disabled\n            1: single cycle conversions for this channel are enabled */
#define REG_ADC_REPT_EN         (0x40007C10) /**< (ADC) The ADC Repeat Register is used to control which ADC channels are captured during a repeat conversion cycle initiated by the Start_Repeat bit in the ADC Control Register. */
#define REG_ADC_CHAN_RD         (0x40007C14) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. */
#define REG_ADC_CHAN_RD0        (0x40007C14) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 0 */
#define REG_ADC_CHAN_RD1        (0x40007C18) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 1 */
#define REG_ADC_CHAN_RD2        (0x40007C1C) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 2 */
#define REG_ADC_CHAN_RD3        (0x40007C20) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 3 */
#define REG_ADC_CHAN_RD4        (0x40007C24) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 4 */
#define REG_ADC_CHAN_RD5        (0x40007C28) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 5 */
#define REG_ADC_CHAN_RD6        (0x40007C2C) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 6 */
#define REG_ADC_CHAN_RD7        (0x40007C30) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 7 */
#define REG_ADC_CHAN_RD8        (0x40007C34) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 8 */
#define REG_ADC_CHAN_RD9        (0x40007C38) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 9 */
#define REG_ADC_CHAN_RD10       (0x40007C3C) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 10 */
#define REG_ADC_CHAN_RD11       (0x40007C40) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 11 */
#define REG_ADC_CHAN_RD12       (0x40007C44) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 12 */
#define REG_ADC_CHAN_RD13       (0x40007C48) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 13 */
#define REG_ADC_CHAN_RD14       (0x40007C4C) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 14 */
#define REG_ADC_CHAN_RD15       (0x40007C50) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 15 */
#define REG_ADC_CFG             (0x40007C7C) /**< (ADC) The ADC Configuration Register is used to configure the ADC clock timing. */
#define REG_ADC_VREF_CHAN       (0x40007C80) /**< (ADC) The ADC Channel Register is used to configure the reference voltage to the clock timing.\n */
#define REG_ADC_VREF_CTRL       (0x40007C84) /**< (ADC) This is the VREF Control Register */
#define REG_ADC_SAR_CTRL        (0x40007C88) /**< (ADC) This is the SAR ADC Control Register.\n */
#define REG_ADC_SAR_CFG         (0x40007C8C) /**< (ADC) This is the SAR ADC Configuration Register.\n */

#else

#define REG_ADC_CTRL            (*(__IO uint32_t*)0x40007C00U) /**< (ADC) The ADC Control Register is used to control the behavior of the Analog to Digital Converter. */
#define REG_ADC_DELAY           (*(__IO uint32_t*)0x40007C04U) /**< (ADC) The ADC Delay register determines the delay from setting Start_Repeat in the ADC Control Register and the start of a conversion cycle. This register also controls the interval between conversion cycles in repeat mode. */
#define REG_ADC_CHAN_STS        (*(__IO uint32_t*)0x40007C08U) /**< (ADC) The ADC Status Register indicates whether the ADC has completed a conversion cycle. All bits are cleared by being written with a 1. \n            0: conversion of the corresponding ADC channel is not complete\n            1: conversion of the corresponding ADC channel is complete */
#define REG_ADC_SNG_EN          (*(__IO uint32_t*)0x40007C0CU) /**< (ADC) The ADC Single Register is used to control which ADC channel is captured during a Single-Sample conversion cycle initiated by the Start_Single bit in the ADC Control Register. \n            APPLICATION NOTE: Do not change the bits in this register in the middle of a conversion cycle to insure proper operation.\n            0: single cycle conversions for this channel are disabled\n            1: single cycle conversions for this channel are enabled */
#define REG_ADC_REPT_EN         (*(__IO uint32_t*)0x40007C10U) /**< (ADC) The ADC Repeat Register is used to control which ADC channels are captured during a repeat conversion cycle initiated by the Start_Repeat bit in the ADC Control Register. */
#define REG_ADC_CHAN_RD         (*(__IO uint32_t*)0x40007C14U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. */
#define REG_ADC_CHAN_RD0        (*(__IO uint32_t*)0x40007C14U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 0 */
#define REG_ADC_CHAN_RD1        (*(__IO uint32_t*)0x40007C18U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 1 */
#define REG_ADC_CHAN_RD2        (*(__IO uint32_t*)0x40007C1CU) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 2 */
#define REG_ADC_CHAN_RD3        (*(__IO uint32_t*)0x40007C20U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 3 */
#define REG_ADC_CHAN_RD4        (*(__IO uint32_t*)0x40007C24U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 4 */
#define REG_ADC_CHAN_RD5        (*(__IO uint32_t*)0x40007C28U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 5 */
#define REG_ADC_CHAN_RD6        (*(__IO uint32_t*)0x40007C2CU) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 6 */
#define REG_ADC_CHAN_RD7        (*(__IO uint32_t*)0x40007C30U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 7 */
#define REG_ADC_CHAN_RD8        (*(__IO uint32_t*)0x40007C34U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 8 */
#define REG_ADC_CHAN_RD9        (*(__IO uint32_t*)0x40007C38U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 9 */
#define REG_ADC_CHAN_RD10       (*(__IO uint32_t*)0x40007C3CU) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 10 */
#define REG_ADC_CHAN_RD11       (*(__IO uint32_t*)0x40007C40U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 11 */
#define REG_ADC_CHAN_RD12       (*(__IO uint32_t*)0x40007C44U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 12 */
#define REG_ADC_CHAN_RD13       (*(__IO uint32_t*)0x40007C48U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 13 */
#define REG_ADC_CHAN_RD14       (*(__IO uint32_t*)0x40007C4CU) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 14 */
#define REG_ADC_CHAN_RD15       (*(__IO uint32_t*)0x40007C50U) /**< (ADC) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. 15 */
#define REG_ADC_CFG             (*(__IO uint32_t*)0x40007C7CU) /**< (ADC) The ADC Configuration Register is used to configure the ADC clock timing. */
#define REG_ADC_VREF_CHAN       (*(__IO uint32_t*)0x40007C80U) /**< (ADC) The ADC Channel Register is used to configure the reference voltage to the clock timing.\n */
#define REG_ADC_VREF_CTRL       (*(__IO uint32_t*)0x40007C84U) /**< (ADC) This is the VREF Control Register */
#define REG_ADC_SAR_CTRL        (*(__IO uint32_t*)0x40007C88U) /**< (ADC) This is the SAR ADC Control Register.\n */
#define REG_ADC_SAR_CFG         (*(__IO uint32_t*)0x40007C8CU) /**< (ADC) This is the SAR ADC Configuration Register.\n */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_ADC_INSTANCE_ */
