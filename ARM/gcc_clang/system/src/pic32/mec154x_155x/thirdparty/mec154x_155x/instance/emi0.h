/*
 * Instance description for EMI0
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
#ifndef _MEC154x_EMI0_INSTANCE_H_
#define _MEC154x_EMI0_INSTANCE_H_

/* ========== Register definition for EMI0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_EMI0_RT_HOST2EC     (0x400F4000) /**< (EMI0) Host-to-EC Mailbox Register */
#define REG_EMI0_RT_EC2HOST     (0x400F4001) /**< (EMI0) EC-to-Host Mailbox Register */
#define REG_EMI0_RT_EC_ADDR_LSB (0x400F4002) /**< (EMI0) EC Address Access Control Register */
#define REG_EMI0_RT_EC_ADDR_MSB (0x400F4003) /**< (EMI0) EC Address Access Control Register */
#define REG_EMI0_RT_DATA        (0x400F4004) /**< (EMI0) EC Data Byte Register */
#define REG_EMI0_RT_INTR_SRC_LSB (0x400F4008) /**< (EMI0) Interrupt Source LSB Register */
#define REG_EMI0_RT_INTR_SRC_MSB (0x400F4009) /**< (EMI0) Interrupt Source MSB Register */
#define REG_EMI0_RT_INTR_MASK_LSB (0x400F400A) /**< (EMI0) Interrupt Mask LSB Register */
#define REG_EMI0_RT_INTR_MASK_MSB (0x400F400B) /**< (EMI0) Interrupt Mask MSB Register */
#define REG_EMI0_RT_APP_ID      (0x400F400C) /**< (EMI0) Application ID Register, APPLICATION_ID When this field is 00h it can be written with any value. When set to a non-zero value, writing that value will clear this register to 00h. When set to a non-zero value, writing any value other than the current contents will have no effect. */
#define REG_EMI0_APP_ID_ASGN    (0x400F4010) /**< (EMI0) Application ID Assignment Register. */
#define REG_EMI0_HOST2EC        (0x400F4100) /**< (EMI0) Host-to-EC Mailbox Register, 8-bit mailbox used communicate information from the system host to the embedded controller. Writing this register generates an event to notify the embedded controller. (R/WC) */
#define REG_EMI0_EC2HOST        (0x400F4101) /**< (EMI0) EC-to-Host Mailbox Register, 8-bit mailbox used communicate information from the embedded controller to the system host. Writing this register generates an event to notify the system host. */
#define REG_EMI0_MEM0_BASE      (0x400F4104) /**< (EMI0) Memory Base Address 0 Register [31:2] This memory base address defines the beginning of region 0 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 0 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 0. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_0 + EC_Address. */
#define REG_EMI0_MEM0_RD_LIMITS (0x400F4108) /**< (EMI0) Memory Read Limit 0 Register [14:2] Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_Address is 0, the field EC_Address[14:2] in the EC_Address_Register is compared to this field. As long as EC_Address[14:2] is less than this field the EC_Data_Register will be loaded from the 24-bit internal address space. */
#define REG_EMI0_MEM0_WR_LIMITS (0x400F410A) /**< (EMI0) Memory Write Limit 0 Register [14:2] Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 0, the field EC_ADDRESS_MSB in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_0[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_0[14:2] no writes will take place. */
#define REG_EMI0_MEM1_BASE      (0x400F410C) /**< (EMI0) Memory Base Address 1 Register. [31:2] This memory base address defines the beginning of region 1 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 1 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 1. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_1 + EC_Address. */
#define REG_EMI0_MEM1_RD_LIMITS (0x400F4110) /**< (EMI0) Memory Read Limit 1 Register, [14:2]: Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_ADDRESS is 1, the field EC_ADDRESS in the EC_Address_Register is compared to this field. As long as EC_ADDRESS is less than this value, the EC_Data_Register will be loaded from the 24-bit internal address space. */
#define REG_EMI0_MEM1_WR_LIMITS (0x400F4112) /**< (EMI0) Memory Write Limit 1 Register, [14:2]: Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 1, the field EC_Address[14:2] in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_1[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_1[14:2] no writes will take place. */
#define REG_EMI0_INTR_SET       (0x400F4114) /**< (EMI0) [15:1] Interrupt Set Register, Writing a bit in this field with a '1b' sets the corresponding bit in the Interrupt Source Register to '1b'. Writing a bit in this field with a '0b' has no effect. Reading this field returns the current contents of the Interrupt Source Register. */
#define REG_EMI0_HOST_CLR_EN    (0x400F4116) /**< (EMI0) [15:1] Host Clear Enable Register, When a bit in this field is '0b', the corresponding bit in the Interrupt Source Register cannot be cleared by writes to the Interrupt Source Register. When a bit in this field is '1b', the corresponding bit in the Interrupt Source Register can be cleared when that register bit is written with a '1b'. */
#define REG_EMI0_APP_ID_STS0    (0x400F4120) /**< (EMI0) Application ID Status register [31:0] */
#define REG_EMI0_APP_ID_STS1    (0x400F4124) /**< (EMI0) Application ID Status register [63:32] */
#define REG_EMI0_APP_ID_STS2    (0x400F4128) /**< (EMI0) Application ID Status register [95:64] */
#define REG_EMI0_APP_ID_STS3    (0x400F412C) /**< (EMI0) Application ID Status register [127:96] */
#define REG_EMI0_APP_ID_STS4    (0x400F4130) /**< (EMI0) Application ID Status register [159:128] */
#define REG_EMI0_APP_ID_STS5    (0x400F4134) /**< (EMI0) Application ID Status register [191:160] */
#define REG_EMI0_APP_ID_STS6    (0x400F4138) /**< (EMI0) Application ID Status register [223:192] */
#define REG_EMI0_APP_ID_STS7    (0x400F413C) /**< (EMI0) Application ID Status register [255:224] */

#else

#define REG_EMI0_RT_HOST2EC     (*(__IO uint8_t*)0x400F4000U) /**< (EMI0) Host-to-EC Mailbox Register */
#define REG_EMI0_RT_EC2HOST     (*(__IO uint8_t*)0x400F4001U) /**< (EMI0) EC-to-Host Mailbox Register */
#define REG_EMI0_RT_EC_ADDR_LSB (*(__IO uint8_t*)0x400F4002U) /**< (EMI0) EC Address Access Control Register */
#define REG_EMI0_RT_EC_ADDR_MSB (*(__IO uint8_t*)0x400F4003U) /**< (EMI0) EC Address Access Control Register */
#define REG_EMI0_RT_DATA        (*(__IO uint32_t*)0x400F4004U) /**< (EMI0) EC Data Byte Register */
#define REG_EMI0_RT_INTR_SRC_LSB (*(__IO uint8_t*)0x400F4008U) /**< (EMI0) Interrupt Source LSB Register */
#define REG_EMI0_RT_INTR_SRC_MSB (*(__IO uint8_t*)0x400F4009U) /**< (EMI0) Interrupt Source MSB Register */
#define REG_EMI0_RT_INTR_MASK_LSB (*(__IO uint8_t*)0x400F400AU) /**< (EMI0) Interrupt Mask LSB Register */
#define REG_EMI0_RT_INTR_MASK_MSB (*(__IO uint8_t*)0x400F400BU) /**< (EMI0) Interrupt Mask MSB Register */
#define REG_EMI0_RT_APP_ID      (*(__IO uint8_t*)0x400F400CU) /**< (EMI0) Application ID Register, APPLICATION_ID When this field is 00h it can be written with any value. When set to a non-zero value, writing that value will clear this register to 00h. When set to a non-zero value, writing any value other than the current contents will have no effect. */
#define REG_EMI0_APP_ID_ASGN    (*(__IO uint8_t*)0x400F4010U) /**< (EMI0) Application ID Assignment Register. */
#define REG_EMI0_HOST2EC        (*(__IO uint8_t*)0x400F4100U) /**< (EMI0) Host-to-EC Mailbox Register, 8-bit mailbox used communicate information from the system host to the embedded controller. Writing this register generates an event to notify the embedded controller. (R/WC) */
#define REG_EMI0_EC2HOST        (*(__IO uint8_t*)0x400F4101U) /**< (EMI0) EC-to-Host Mailbox Register, 8-bit mailbox used communicate information from the embedded controller to the system host. Writing this register generates an event to notify the system host. */
#define REG_EMI0_MEM0_BASE      (*(__IO uint32_t*)0x400F4104U) /**< (EMI0) Memory Base Address 0 Register [31:2] This memory base address defines the beginning of region 0 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 0 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 0. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_0 + EC_Address. */
#define REG_EMI0_MEM0_RD_LIMITS (*(__IO uint16_t*)0x400F4108U) /**< (EMI0) Memory Read Limit 0 Register [14:2] Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_Address is 0, the field EC_Address[14:2] in the EC_Address_Register is compared to this field. As long as EC_Address[14:2] is less than this field the EC_Data_Register will be loaded from the 24-bit internal address space. */
#define REG_EMI0_MEM0_WR_LIMITS (*(__IO uint16_t*)0x400F410AU) /**< (EMI0) Memory Write Limit 0 Register [14:2] Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 0, the field EC_ADDRESS_MSB in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_0[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_0[14:2] no writes will take place. */
#define REG_EMI0_MEM1_BASE      (*(__IO uint32_t*)0x400F410CU) /**< (EMI0) Memory Base Address 1 Register. [31:2] This memory base address defines the beginning of region 1 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 1 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 1. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_1 + EC_Address. */
#define REG_EMI0_MEM1_RD_LIMITS (*(__IO uint16_t*)0x400F4110U) /**< (EMI0) Memory Read Limit 1 Register, [14:2]: Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_ADDRESS is 1, the field EC_ADDRESS in the EC_Address_Register is compared to this field. As long as EC_ADDRESS is less than this value, the EC_Data_Register will be loaded from the 24-bit internal address space. */
#define REG_EMI0_MEM1_WR_LIMITS (*(__IO uint16_t*)0x400F4112U) /**< (EMI0) Memory Write Limit 1 Register, [14:2]: Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 1, the field EC_Address[14:2] in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_1[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_1[14:2] no writes will take place. */
#define REG_EMI0_INTR_SET       (*(__IO uint16_t*)0x400F4114U) /**< (EMI0) [15:1] Interrupt Set Register, Writing a bit in this field with a '1b' sets the corresponding bit in the Interrupt Source Register to '1b'. Writing a bit in this field with a '0b' has no effect. Reading this field returns the current contents of the Interrupt Source Register. */
#define REG_EMI0_HOST_CLR_EN    (*(__IO uint16_t*)0x400F4116U) /**< (EMI0) [15:1] Host Clear Enable Register, When a bit in this field is '0b', the corresponding bit in the Interrupt Source Register cannot be cleared by writes to the Interrupt Source Register. When a bit in this field is '1b', the corresponding bit in the Interrupt Source Register can be cleared when that register bit is written with a '1b'. */
#define REG_EMI0_APP_ID_STS0    (*(__IO uint32_t*)0x400F4120U) /**< (EMI0) Application ID Status register [31:0] */
#define REG_EMI0_APP_ID_STS1    (*(__IO uint32_t*)0x400F4124U) /**< (EMI0) Application ID Status register [63:32] */
#define REG_EMI0_APP_ID_STS2    (*(__IO uint32_t*)0x400F4128U) /**< (EMI0) Application ID Status register [95:64] */
#define REG_EMI0_APP_ID_STS3    (*(__IO uint32_t*)0x400F412CU) /**< (EMI0) Application ID Status register [127:96] */
#define REG_EMI0_APP_ID_STS4    (*(__IO uint32_t*)0x400F4130U) /**< (EMI0) Application ID Status register [159:128] */
#define REG_EMI0_APP_ID_STS5    (*(__IO uint32_t*)0x400F4134U) /**< (EMI0) Application ID Status register [191:160] */
#define REG_EMI0_APP_ID_STS6    (*(__IO uint32_t*)0x400F4138U) /**< (EMI0) Application ID Status register [223:192] */
#define REG_EMI0_APP_ID_STS7    (*(__IO uint32_t*)0x400F413CU) /**< (EMI0) Application ID Status register [255:224] */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_EMI0_INSTANCE_ */
