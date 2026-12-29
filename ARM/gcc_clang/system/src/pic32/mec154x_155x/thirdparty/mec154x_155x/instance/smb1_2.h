/*
 * Instance description for SMB1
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
#ifndef _MEC155x_SMB1_INSTANCE_H_
#define _MEC155x_SMB1_INSTANCE_H_

/* ========== Register definition for SMB1 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_SMB1_WCTRL          (0x40004400) /**< (SMB1) Control Register */
#define REG_SMB1_RSTS           (0x40004400) /**< (SMB1) Status Register */
#define REG_SMB1_OWN_ADDR       (0x40004404) /**< (SMB1) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB1_I2CDATA        (0x40004408) /**< (SMB1) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB1_RSVD1          (0x40004409) /**< (SMB1) Reserved */
#define REG_SMB1_RSVD10         (0x40004409) /**< (SMB1) Reserved 0 */
#define REG_SMB1_RSVD11         (0x4000440A) /**< (SMB1) Reserved 1 */
#define REG_SMB1_RSVD12         (0x4000440B) /**< (SMB1) Reserved 2 */
#define REG_SMB1_MCMD           (0x4000440C) /**< (SMB1) SMBus Master Command Register */
#define REG_SMB1_MCMD0          (0x4000440C) /**< (SMB1) SMBus Master Command Register 0 */
#define REG_SMB1_SCMD           (0x40004410) /**< (SMB1) SMBus Slave Command Register */
#define REG_SMB1_SCMD0          (0x40004410) /**< (SMB1) SMBus Slave Command Register 0 */
#define REG_SMB1_PEC            (0x40004414) /**< (SMB1) Packet Error Check (PEC) Register */
#define REG_SMB1_RSHTM          (0x40004418) /**< (SMB1) Repeated Start Hold Time Register */
#define REG_SMB1_EXTND_LEN      (0x4000441C) /**< (SMB1) Extended Length Register */
#define REG_SMB1_COMPL          (0x40004420) /**< (SMB1) Completion Register */
#define REG_SMB1_COMPL0         (0x40004420) /**< (SMB1) Completion Register 0 */
#define REG_SMB1_IDLSC          (0x40004424) /**< (SMB1) Idle Scaling Register */
#define REG_SMB1_CFG            (0x40004428) /**< (SMB1) Configuration Register */
#define REG_SMB1_CFG0           (0x40004428) /**< (SMB1) Configuration Register 0 */
#define REG_SMB1_BUSCLK         (0x4000442C) /**< (SMB1) Bus Clock Register */
#define REG_SMB1_BLKID          (0x40004430) /**< (SMB1) Block ID Register */
#define REG_SMB1_BLKREV         (0x40004434) /**< (SMB1) Revision Register */
#define REG_SMB1_BBCTRL         (0x40004438) /**< (SMB1) Bit-Bang Control Register */
#define REG_SMB1_TEST           (0x4000443C) /**< (SMB1) Test */
#define REG_SMB1_DATATM         (0x40004440) /**< (SMB1) Data Timing Register */
#define REG_SMB1_TMOUTSC        (0x40004444) /**< (SMB1) Time-Out Scaling Register */
#define REG_SMB1_SLV_TXB        (0x40004448) /**< (SMB1) SMBus Slave Transmit Buffer Register */
#define REG_SMB1_SLV_RXB        (0x4000444C) /**< (SMB1) SMBus Slave Receive Buffer Register */
#define REG_SMB1_MTR_TXB        (0x40004450) /**< (SMB1) SMBus Master Transmit Buffer Register */
#define REG_SMB1_MTR_RXB        (0x40004454) /**< (SMB1) SMBus Master Receive Buffer Register */
#define REG_SMB1_WAKE_STS       (0x40004460) /**< (SMB1) WAKE STATUS Register */
#define REG_SMB1_WAKE_EN        (0x40004464) /**< (SMB1) WAKE ENABLE Register */
#define REG_SMB1_SLV_ADDR       (0x4000446C) /**< (SMB1) This is the Slave Address Register */
#define REG_SMB1_PRM_STS        (0x40004470) /**< (SMB1) This is the Promiscuous Interrupt Register */
#define REG_SMB1_PRM_IEN        (0x40004474) /**< (SMB1) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB1_PRM_CTRL       (0x40004478) /**< (SMB1) This is the Promiscuous Control Register */
#define REG_SMB1_SHDW_DATA      (0x4000447C) /**< (SMB1) This is the I2C Shadow Data Register */

#else

#define REG_SMB1_WCTRL          (*(__O  uint32_t*)0x40004400U) /**< (SMB1) Control Register */
#define REG_SMB1_RSTS           (*(__I  uint32_t*)0x40004400U) /**< (SMB1) Status Register */
#define REG_SMB1_OWN_ADDR       (*(__IO uint32_t*)0x40004404U) /**< (SMB1) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB1_I2CDATA        (*(__IO uint8_t*)0x40004408U) /**< (SMB1) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB1_RSVD1          (*(__I  uint8_t*)0x40004409U) /**< (SMB1) Reserved */
#define REG_SMB1_RSVD10         (*(__I  uint8_t*)0x40004409U) /**< (SMB1) Reserved 0 */
#define REG_SMB1_RSVD11         (*(__I  uint8_t*)0x4000440AU) /**< (SMB1) Reserved 1 */
#define REG_SMB1_RSVD12         (*(__I  uint8_t*)0x4000440BU) /**< (SMB1) Reserved 2 */
#define REG_SMB1_MCMD           (*(__IO uint32_t*)0x4000440CU) /**< (SMB1) SMBus Master Command Register */
#define REG_SMB1_MCMD0          (*(__IO uint32_t*)0x4000440CU) /**< (SMB1) SMBus Master Command Register 0 */
#define REG_SMB1_SCMD           (*(__IO uint32_t*)0x40004410U) /**< (SMB1) SMBus Slave Command Register */
#define REG_SMB1_SCMD0          (*(__IO uint32_t*)0x40004410U) /**< (SMB1) SMBus Slave Command Register 0 */
#define REG_SMB1_PEC            (*(__IO uint32_t*)0x40004414U) /**< (SMB1) Packet Error Check (PEC) Register */
#define REG_SMB1_RSHTM          (*(__IO uint32_t*)0x40004418U) /**< (SMB1) Repeated Start Hold Time Register */
#define REG_SMB1_EXTND_LEN      (*(__I  uint32_t*)0x4000441CU) /**< (SMB1) Extended Length Register */
#define REG_SMB1_COMPL          (*(__IO uint32_t*)0x40004420U) /**< (SMB1) Completion Register */
#define REG_SMB1_COMPL0         (*(__IO uint32_t*)0x40004420U) /**< (SMB1) Completion Register 0 */
#define REG_SMB1_IDLSC          (*(__IO uint32_t*)0x40004424U) /**< (SMB1) Idle Scaling Register */
#define REG_SMB1_CFG            (*(__IO uint32_t*)0x40004428U) /**< (SMB1) Configuration Register */
#define REG_SMB1_CFG0           (*(__IO uint32_t*)0x40004428U) /**< (SMB1) Configuration Register 0 */
#define REG_SMB1_BUSCLK         (*(__IO uint32_t*)0x4000442CU) /**< (SMB1) Bus Clock Register */
#define REG_SMB1_BLKID          (*(__I  uint8_t*)0x40004430U) /**< (SMB1) Block ID Register */
#define REG_SMB1_BLKREV         (*(__I  uint8_t*)0x40004434U) /**< (SMB1) Revision Register */
#define REG_SMB1_BBCTRL         (*(__IO uint32_t*)0x40004438U) /**< (SMB1) Bit-Bang Control Register */
#define REG_SMB1_TEST           (*(__I  uint8_t*)0x4000443CU) /**< (SMB1) Test */
#define REG_SMB1_DATATM         (*(__IO uint32_t*)0x40004440U) /**< (SMB1) Data Timing Register */
#define REG_SMB1_TMOUTSC        (*(__IO uint32_t*)0x40004444U) /**< (SMB1) Time-Out Scaling Register */
#define REG_SMB1_SLV_TXB        (*(__IO uint32_t*)0x40004448U) /**< (SMB1) SMBus Slave Transmit Buffer Register */
#define REG_SMB1_SLV_RXB        (*(__IO uint32_t*)0x4000444CU) /**< (SMB1) SMBus Slave Receive Buffer Register */
#define REG_SMB1_MTR_TXB        (*(__IO uint32_t*)0x40004450U) /**< (SMB1) SMBus Master Transmit Buffer Register */
#define REG_SMB1_MTR_RXB        (*(__IO uint32_t*)0x40004454U) /**< (SMB1) SMBus Master Receive Buffer Register */
#define REG_SMB1_WAKE_STS       (*(__IO uint32_t*)0x40004460U) /**< (SMB1) WAKE STATUS Register */
#define REG_SMB1_WAKE_EN        (*(__IO uint32_t*)0x40004464U) /**< (SMB1) WAKE ENABLE Register */
#define REG_SMB1_SLV_ADDR       (*(__IO uint8_t*)0x4000446CU) /**< (SMB1) This is the Slave Address Register */
#define REG_SMB1_PRM_STS        (*(__IO uint8_t*)0x40004470U) /**< (SMB1) This is the Promiscuous Interrupt Register */
#define REG_SMB1_PRM_IEN        (*(__IO uint8_t*)0x40004474U) /**< (SMB1) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB1_PRM_CTRL       (*(__IO uint8_t*)0x40004478U) /**< (SMB1) This is the Promiscuous Control Register */
#define REG_SMB1_SHDW_DATA      (*(__IO uint8_t*)0x4000447CU) /**< (SMB1) This is the I2C Shadow Data Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ========== Instance Parameter definitions for SMB1 peripheral ========== */
#define SMB1_DMA_ID_TARGET                       2          /* device number of SMB1 DMA target trigger */
#define SMB1_DMA_ID_HOST                         3          /* device number of SMB1 DMA host trigger */

#endif /* _MEC155x_SMB1_INSTANCE_ */
