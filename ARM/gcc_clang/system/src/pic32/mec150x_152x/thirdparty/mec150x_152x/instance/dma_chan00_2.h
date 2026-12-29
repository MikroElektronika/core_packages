/*
 * Instance description for DMA_CHAN00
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
#ifndef _MEC1515H_D0_NB_DMA_CHAN00_INSTANCE_H_
#define _MEC1515H_D0_NB_DMA_CHAN00_INSTANCE_H_

/* ========== Register definition for DMA_CHAN00 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_DMA_CHAN00_ACTIVATE (0x40002440) /**< (DMA_CHAN00) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN00_MSTART   (0x40002444) /**< (DMA_CHAN00) This is the starting address for the Memory device. */
#define REG_DMA_CHAN00_MEND     (0x40002448) /**< (DMA_CHAN00) This is the ending address for the Memory device. */
#define REG_DMA_CHAN00_DSTART   (0x4000244C) /**< (DMA_CHAN00) This is the Master Device address. */
#define REG_DMA_CHAN00_CTRL     (0x40002450) /**< (DMA_CHAN00) DMA Channel N Control */
#define REG_DMA_CHAN00_ISTS     (0x40002454) /**< (DMA_CHAN00) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN00_IEN      (0x40002458) /**< (DMA_CHAN00) DMA CHANNEL N INTERRUPT ENABLE */
#define REG_DMA_CHAN00_CRC_EN   (0x40002460) /**< (DMA_CHAN00) DMA CHANNEL N CRC ENABLE */
#define REG_DMA_CHAN00_CRC_DATA (0x40002464) /**< (DMA_CHAN00) DMA CHANNEL N CRC DATA */
#define REG_DMA_CHAN00_CRC_POST_STS (0x40002468) /**< (DMA_CHAN00) DMA CHANNEL N CRC POST STATUS */

#else

#define REG_DMA_CHAN00_ACTIVATE (*(__IO uint8_t*)0x40002440U) /**< (DMA_CHAN00) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN00_MSTART   (*(__IO uint32_t*)0x40002444U) /**< (DMA_CHAN00) This is the starting address for the Memory device. */
#define REG_DMA_CHAN00_MEND     (*(__IO uint32_t*)0x40002448U) /**< (DMA_CHAN00) This is the ending address for the Memory device. */
#define REG_DMA_CHAN00_DSTART   (*(__IO uint32_t*)0x4000244CU) /**< (DMA_CHAN00) This is the Master Device address. */
#define REG_DMA_CHAN00_CTRL     (*(__IO uint32_t*)0x40002450U) /**< (DMA_CHAN00) DMA Channel N Control */
#define REG_DMA_CHAN00_ISTS     (*(__IO uint8_t*)0x40002454U) /**< (DMA_CHAN00) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN00_IEN      (*(__IO uint8_t*)0x40002458U) /**< (DMA_CHAN00) DMA CHANNEL N INTERRUPT ENABLE */
#define REG_DMA_CHAN00_CRC_EN   (*(__IO uint32_t*)0x40002460U) /**< (DMA_CHAN00) DMA CHANNEL N CRC ENABLE */
#define REG_DMA_CHAN00_CRC_DATA (*(__IO uint32_t*)0x40002464U) /**< (DMA_CHAN00) DMA CHANNEL N CRC DATA */
#define REG_DMA_CHAN00_CRC_POST_STS (*(__IO uint32_t*)0x40002468U) /**< (DMA_CHAN00) DMA CHANNEL N CRC POST STATUS */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_DMA_CHAN00_INSTANCE_ */
