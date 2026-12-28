/*
 * Instance description for DMA_CHAN16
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
#ifndef _MEC155x_DMA_CHAN16_INSTANCE_H_
#define _MEC155x_DMA_CHAN16_INSTANCE_H_

/* ========== Register definition for DMA_CHAN16 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_DMA_CHAN16_ACTIVATE (0x40002840) /**< (DMA_CHAN16) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN16_MSTART   (0x40002844) /**< (DMA_CHAN16) This is the starting address for the Memory device. */
#define REG_DMA_CHAN16_MEND     (0x40002848) /**< (DMA_CHAN16) This is the ending address for the Memory device. */
#define REG_DMA_CHAN16_DSTART   (0x4000284C) /**< (DMA_CHAN16) This is the Master Device address. */
#define REG_DMA_CHAN16_CTRL     (0x40002850) /**< (DMA_CHAN16) DMA Channel N Control */
#define REG_DMA_CHAN16_ISTS     (0x40002854) /**< (DMA_CHAN16) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN16_IEN      (0x40002858) /**< (DMA_CHAN16) DMA CHANNEL N INTERRUPT ENABLE */

#else

#define REG_DMA_CHAN16_ACTIVATE (*(__IO uint8_t*)0x40002840U) /**< (DMA_CHAN16) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN16_MSTART   (*(__IO uint32_t*)0x40002844U) /**< (DMA_CHAN16) This is the starting address for the Memory device. */
#define REG_DMA_CHAN16_MEND     (*(__IO uint32_t*)0x40002848U) /**< (DMA_CHAN16) This is the ending address for the Memory device. */
#define REG_DMA_CHAN16_DSTART   (*(__IO uint32_t*)0x4000284CU) /**< (DMA_CHAN16) This is the Master Device address. */
#define REG_DMA_CHAN16_CTRL     (*(__IO uint32_t*)0x40002850U) /**< (DMA_CHAN16) DMA Channel N Control */
#define REG_DMA_CHAN16_ISTS     (*(__IO uint8_t*)0x40002854U) /**< (DMA_CHAN16) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN16_IEN      (*(__IO uint8_t*)0x40002858U) /**< (DMA_CHAN16) DMA CHANNEL N INTERRUPT ENABLE */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_DMA_CHAN16_INSTANCE_ */
