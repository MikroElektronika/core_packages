/*
 * Instance description for DMA_CHAN01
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
#ifndef _MEC1515H_D0_NB_DMA_CHAN01_INSTANCE_H_
#define _MEC1515H_D0_NB_DMA_CHAN01_INSTANCE_H_

/* ========== Register definition for DMA_CHAN01 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_DMA_CHAN01_ACTIVATE (0x40002480) /**< (DMA_CHAN01) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN01_MSTART   (0x40002484) /**< (DMA_CHAN01) This is the starting address for the Memory device. */
#define REG_DMA_CHAN01_MEND     (0x40002488) /**< (DMA_CHAN01) This is the ending address for the Memory device. */
#define REG_DMA_CHAN01_DSTART   (0x4000248C) /**< (DMA_CHAN01) This is the Master Device address. */
#define REG_DMA_CHAN01_CTRL     (0x40002490) /**< (DMA_CHAN01) DMA Channel N Control */
#define REG_DMA_CHAN01_ISTS     (0x40002494) /**< (DMA_CHAN01) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN01_IEN      (0x40002498) /**< (DMA_CHAN01) DMA CHANNEL N INTERRUPT ENABLE */
#define REG_DMA_CHAN01_FILL_EN  (0x400024A0) /**< (DMA_CHAN01) DMA CHANNEL N FILL ENABLE */
#define REG_DMA_CHAN01_FILL_DATA (0x400024A4) /**< (DMA_CHAN01) DMA CHANNEL N FILL DATA */
#define REG_DMA_CHAN01_FILL_STS (0x400024A8) /**< (DMA_CHAN01) DMA CHANNEL N FILL STATUS */

#else

#define REG_DMA_CHAN01_ACTIVATE (*(__IO uint8_t*)0x40002480U) /**< (DMA_CHAN01) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN01_MSTART   (*(__IO uint32_t*)0x40002484U) /**< (DMA_CHAN01) This is the starting address for the Memory device. */
#define REG_DMA_CHAN01_MEND     (*(__IO uint32_t*)0x40002488U) /**< (DMA_CHAN01) This is the ending address for the Memory device. */
#define REG_DMA_CHAN01_DSTART   (*(__IO uint32_t*)0x4000248CU) /**< (DMA_CHAN01) This is the Master Device address. */
#define REG_DMA_CHAN01_CTRL     (*(__IO uint32_t*)0x40002490U) /**< (DMA_CHAN01) DMA Channel N Control */
#define REG_DMA_CHAN01_ISTS     (*(__IO uint8_t*)0x40002494U) /**< (DMA_CHAN01) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN01_IEN      (*(__IO uint8_t*)0x40002498U) /**< (DMA_CHAN01) DMA CHANNEL N INTERRUPT ENABLE */
#define REG_DMA_CHAN01_FILL_EN  (*(__IO uint32_t*)0x400024A0U) /**< (DMA_CHAN01) DMA CHANNEL N FILL ENABLE */
#define REG_DMA_CHAN01_FILL_DATA (*(__IO uint32_t*)0x400024A4U) /**< (DMA_CHAN01) DMA CHANNEL N FILL DATA */
#define REG_DMA_CHAN01_FILL_STS (*(__IO uint32_t*)0x400024A8U) /**< (DMA_CHAN01) DMA CHANNEL N FILL STATUS */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_DMA_CHAN01_INSTANCE_ */
