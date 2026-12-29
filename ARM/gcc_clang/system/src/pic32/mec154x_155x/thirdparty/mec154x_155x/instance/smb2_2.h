/*
 * Instance description for SMB2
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
#ifndef _MEC155x_SMB2_INSTANCE_H_
#define _MEC155x_SMB2_INSTANCE_H_

/* ========== Register definition for SMB2 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_SMB2_WCTRL          (0x40004800) /**< (SMB2) Control Register */
#define REG_SMB2_RSTS           (0x40004800) /**< (SMB2) Status Register */
#define REG_SMB2_OWN_ADDR       (0x40004804) /**< (SMB2) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB2_I2CDATA        (0x40004808) /**< (SMB2) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB2_RSVD1          (0x40004809) /**< (SMB2) Reserved */
#define REG_SMB2_RSVD10         (0x40004809) /**< (SMB2) Reserved 0 */
#define REG_SMB2_RSVD11         (0x4000480A) /**< (SMB2) Reserved 1 */
#define REG_SMB2_RSVD12         (0x4000480B) /**< (SMB2) Reserved 2 */
#define REG_SMB2_MCMD           (0x4000480C) /**< (SMB2) SMBus Master Command Register */
#define REG_SMB2_MCMD0          (0x4000480C) /**< (SMB2) SMBus Master Command Register 0 */
#define REG_SMB2_SCMD           (0x40004810) /**< (SMB2) SMBus Slave Command Register */
#define REG_SMB2_SCMD0          (0x40004810) /**< (SMB2) SMBus Slave Command Register 0 */
#define REG_SMB2_PEC            (0x40004814) /**< (SMB2) Packet Error Check (PEC) Register */
#define REG_SMB2_RSHTM          (0x40004818) /**< (SMB2) Repeated Start Hold Time Register */
#define REG_SMB2_EXTND_LEN      (0x4000481C) /**< (SMB2) Extended Length Register */
#define REG_SMB2_COMPL          (0x40004820) /**< (SMB2) Completion Register */
#define REG_SMB2_COMPL0         (0x40004820) /**< (SMB2) Completion Register 0 */
#define REG_SMB2_IDLSC          (0x40004824) /**< (SMB2) Idle Scaling Register */
#define REG_SMB2_CFG            (0x40004828) /**< (SMB2) Configuration Register */
#define REG_SMB2_CFG0           (0x40004828) /**< (SMB2) Configuration Register 0 */
#define REG_SMB2_BUSCLK         (0x4000482C) /**< (SMB2) Bus Clock Register */
#define REG_SMB2_BLKID          (0x40004830) /**< (SMB2) Block ID Register */
#define REG_SMB2_BLKREV         (0x40004834) /**< (SMB2) Revision Register */
#define REG_SMB2_BBCTRL         (0x40004838) /**< (SMB2) Bit-Bang Control Register */
#define REG_SMB2_TEST           (0x4000483C) /**< (SMB2) Test */
#define REG_SMB2_DATATM         (0x40004840) /**< (SMB2) Data Timing Register */
#define REG_SMB2_TMOUTSC        (0x40004844) /**< (SMB2) Time-Out Scaling Register */
#define REG_SMB2_SLV_TXB        (0x40004848) /**< (SMB2) SMBus Slave Transmit Buffer Register */
#define REG_SMB2_SLV_RXB        (0x4000484C) /**< (SMB2) SMBus Slave Receive Buffer Register */
#define REG_SMB2_MTR_TXB        (0x40004850) /**< (SMB2) SMBus Master Transmit Buffer Register */
#define REG_SMB2_MTR_RXB        (0x40004854) /**< (SMB2) SMBus Master Receive Buffer Register */
#define REG_SMB2_WAKE_STS       (0x40004860) /**< (SMB2) WAKE STATUS Register */
#define REG_SMB2_WAKE_EN        (0x40004864) /**< (SMB2) WAKE ENABLE Register */
#define REG_SMB2_SLV_ADDR       (0x4000486C) /**< (SMB2) This is the Slave Address Register */
#define REG_SMB2_PRM_STS        (0x40004870) /**< (SMB2) This is the Promiscuous Interrupt Register */
#define REG_SMB2_PRM_IEN        (0x40004874) /**< (SMB2) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB2_PRM_CTRL       (0x40004878) /**< (SMB2) This is the Promiscuous Control Register */
#define REG_SMB2_SHDW_DATA      (0x4000487C) /**< (SMB2) This is the I2C Shadow Data Register */

#else

#define REG_SMB2_WCTRL          (*(__O  uint32_t*)0x40004800U) /**< (SMB2) Control Register */
#define REG_SMB2_RSTS           (*(__I  uint32_t*)0x40004800U) /**< (SMB2) Status Register */
#define REG_SMB2_OWN_ADDR       (*(__IO uint32_t*)0x40004804U) /**< (SMB2) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
#define REG_SMB2_I2CDATA        (*(__IO uint8_t*)0x40004808U) /**< (SMB2) This register holds the data that are either shifted out to or shifted in from the I2C port. */
#define REG_SMB2_RSVD1          (*(__I  uint8_t*)0x40004809U) /**< (SMB2) Reserved */
#define REG_SMB2_RSVD10         (*(__I  uint8_t*)0x40004809U) /**< (SMB2) Reserved 0 */
#define REG_SMB2_RSVD11         (*(__I  uint8_t*)0x4000480AU) /**< (SMB2) Reserved 1 */
#define REG_SMB2_RSVD12         (*(__I  uint8_t*)0x4000480BU) /**< (SMB2) Reserved 2 */
#define REG_SMB2_MCMD           (*(__IO uint32_t*)0x4000480CU) /**< (SMB2) SMBus Master Command Register */
#define REG_SMB2_MCMD0          (*(__IO uint32_t*)0x4000480CU) /**< (SMB2) SMBus Master Command Register 0 */
#define REG_SMB2_SCMD           (*(__IO uint32_t*)0x40004810U) /**< (SMB2) SMBus Slave Command Register */
#define REG_SMB2_SCMD0          (*(__IO uint32_t*)0x40004810U) /**< (SMB2) SMBus Slave Command Register 0 */
#define REG_SMB2_PEC            (*(__IO uint32_t*)0x40004814U) /**< (SMB2) Packet Error Check (PEC) Register */
#define REG_SMB2_RSHTM          (*(__IO uint32_t*)0x40004818U) /**< (SMB2) Repeated Start Hold Time Register */
#define REG_SMB2_EXTND_LEN      (*(__I  uint32_t*)0x4000481CU) /**< (SMB2) Extended Length Register */
#define REG_SMB2_COMPL          (*(__IO uint32_t*)0x40004820U) /**< (SMB2) Completion Register */
#define REG_SMB2_COMPL0         (*(__IO uint32_t*)0x40004820U) /**< (SMB2) Completion Register 0 */
#define REG_SMB2_IDLSC          (*(__IO uint32_t*)0x40004824U) /**< (SMB2) Idle Scaling Register */
#define REG_SMB2_CFG            (*(__IO uint32_t*)0x40004828U) /**< (SMB2) Configuration Register */
#define REG_SMB2_CFG0           (*(__IO uint32_t*)0x40004828U) /**< (SMB2) Configuration Register 0 */
#define REG_SMB2_BUSCLK         (*(__IO uint32_t*)0x4000482CU) /**< (SMB2) Bus Clock Register */
#define REG_SMB2_BLKID          (*(__I  uint8_t*)0x40004830U) /**< (SMB2) Block ID Register */
#define REG_SMB2_BLKREV         (*(__I  uint8_t*)0x40004834U) /**< (SMB2) Revision Register */
#define REG_SMB2_BBCTRL         (*(__IO uint32_t*)0x40004838U) /**< (SMB2) Bit-Bang Control Register */
#define REG_SMB2_TEST           (*(__I  uint8_t*)0x4000483CU) /**< (SMB2) Test */
#define REG_SMB2_DATATM         (*(__IO uint32_t*)0x40004840U) /**< (SMB2) Data Timing Register */
#define REG_SMB2_TMOUTSC        (*(__IO uint32_t*)0x40004844U) /**< (SMB2) Time-Out Scaling Register */
#define REG_SMB2_SLV_TXB        (*(__IO uint32_t*)0x40004848U) /**< (SMB2) SMBus Slave Transmit Buffer Register */
#define REG_SMB2_SLV_RXB        (*(__IO uint32_t*)0x4000484CU) /**< (SMB2) SMBus Slave Receive Buffer Register */
#define REG_SMB2_MTR_TXB        (*(__IO uint32_t*)0x40004850U) /**< (SMB2) SMBus Master Transmit Buffer Register */
#define REG_SMB2_MTR_RXB        (*(__IO uint32_t*)0x40004854U) /**< (SMB2) SMBus Master Receive Buffer Register */
#define REG_SMB2_WAKE_STS       (*(__IO uint32_t*)0x40004860U) /**< (SMB2) WAKE STATUS Register */
#define REG_SMB2_WAKE_EN        (*(__IO uint32_t*)0x40004864U) /**< (SMB2) WAKE ENABLE Register */
#define REG_SMB2_SLV_ADDR       (*(__IO uint8_t*)0x4000486CU) /**< (SMB2) This is the Slave Address Register */
#define REG_SMB2_PRM_STS        (*(__IO uint8_t*)0x40004870U) /**< (SMB2) This is the Promiscuous Interrupt Register */
#define REG_SMB2_PRM_IEN        (*(__IO uint8_t*)0x40004874U) /**< (SMB2) This is the Promiscuous Interrupt Enable Register */
#define REG_SMB2_PRM_CTRL       (*(__IO uint8_t*)0x40004878U) /**< (SMB2) This is the Promiscuous Control Register */
#define REG_SMB2_SHDW_DATA      (*(__IO uint8_t*)0x4000487CU) /**< (SMB2) This is the I2C Shadow Data Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ========== Instance Parameter definitions for SMB2 peripheral ========== */
#define SMB2_DMA_ID_TARGET                       4          /* device number of SMB2 DMA target trigger */
#define SMB2_DMA_ID_HOST                         5          /* device number of SMB2 DMA host trigger */

#endif /* _MEC155x_SMB2_INSTANCE_ */
