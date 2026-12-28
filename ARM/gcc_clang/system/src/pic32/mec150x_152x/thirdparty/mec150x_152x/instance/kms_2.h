/*
 * Instance description for KMS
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
#ifndef _MEC1515H_D0_NB_KMS_INSTANCE_H_
#define _MEC1515H_D0_NB_KMS_INSTANCE_H_

/* ========== Register definition for KMS peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_KMS_KSO_SEL         (0x40009C04) /**< (KMS) KSO Select and control */
#define REG_KMS_KSI             (0x40009C08) /**< (KMS) [7:0] This field returns the current state of the KSI pins. */
#define REG_KMS_KSI_STS         (0x40009C0C) /**< (KMS) [7:0] Each bit in this field is set on the falling edge of the corresponding KSI input pin.\n            A KSI interrupt is generated when its corresponding status bit and interrupt enable bit are both set. KSI interrupts are logically ORed together to produce KSC_INT and KSC_INT_WAKE.\n            Writing a '1' to a bit will clear it. Writing a '0' to a bit has no effect. */
#define REG_KMS_KSI_IEN         (0x40009C10) /**< (KMS) [7:0] Each bit in KSI_INT_EN enables interrupt generation due to highto-low transition on a KSI input. An interrupt is generated when the corresponding bits in KSI_STATUS and KSI_INT_EN are both set. */
#define REG_KMS_EXT_CTRL        (0x40009C14) /**< (KMS) [0:0] PREDRIVE_ENABLE enables the PREDRIVE mode to actively drive the KSO pins high for approximately 100ns before switching to open-drain operation.\n            0=Disable predrive on KSO pins\n            1=Enable predrive on KSO pins. */

#else

#define REG_KMS_KSO_SEL         (*(__IO uint32_t*)0x40009C04U) /**< (KMS) KSO Select and control */
#define REG_KMS_KSI             (*(__I  uint32_t*)0x40009C08U) /**< (KMS) [7:0] This field returns the current state of the KSI pins. */
#define REG_KMS_KSI_STS         (*(__IO uint32_t*)0x40009C0CU) /**< (KMS) [7:0] Each bit in this field is set on the falling edge of the corresponding KSI input pin.\n            A KSI interrupt is generated when its corresponding status bit and interrupt enable bit are both set. KSI interrupts are logically ORed together to produce KSC_INT and KSC_INT_WAKE.\n            Writing a '1' to a bit will clear it. Writing a '0' to a bit has no effect. */
#define REG_KMS_KSI_IEN         (*(__IO uint32_t*)0x40009C10U) /**< (KMS) [7:0] Each bit in KSI_INT_EN enables interrupt generation due to highto-low transition on a KSI input. An interrupt is generated when the corresponding bits in KSI_STATUS and KSI_INT_EN are both set. */
#define REG_KMS_EXT_CTRL        (*(__IO uint32_t*)0x40009C14U) /**< (KMS) [0:0] PREDRIVE_ENABLE enables the PREDRIVE mode to actively drive the KSO pins high for approximately 100ns before switching to open-drain operation.\n            0=Disable predrive on KSO pins\n            1=Enable predrive on KSO pins. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_KMS_INSTANCE_ */
