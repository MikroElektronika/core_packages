/*
 * Instance description for DMA_CHAN19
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
#ifndef _MEC155x_DMA_CHAN19_INSTANCE_H_
#define _MEC155x_DMA_CHAN19_INSTANCE_H_

/* ========== Register definition for DMA_CHAN19 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_DMA_CHAN19_ACTIVATE (0x40002900) /**< (DMA_CHAN19) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN19_MSTART   (0x40002904) /**< (DMA_CHAN19) This is the starting address for the Memory device. */
#define REG_DMA_CHAN19_MEND     (0x40002908) /**< (DMA_CHAN19) This is the ending address for the Memory device. */
#define REG_DMA_CHAN19_DSTART   (0x4000290C) /**< (DMA_CHAN19) This is the Master Device address. */
#define REG_DMA_CHAN19_CTRL     (0x40002910) /**< (DMA_CHAN19) DMA Channel N Control */
#define REG_DMA_CHAN19_ISTS     (0x40002914) /**< (DMA_CHAN19) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN19_IEN      (0x40002918) /**< (DMA_CHAN19) DMA CHANNEL N INTERRUPT ENABLE */

#else

#define REG_DMA_CHAN19_ACTIVATE (*(__IO uint8_t*)0x40002900U) /**< (DMA_CHAN19) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN19_MSTART   (*(__IO uint32_t*)0x40002904U) /**< (DMA_CHAN19) This is the starting address for the Memory device. */
#define REG_DMA_CHAN19_MEND     (*(__IO uint32_t*)0x40002908U) /**< (DMA_CHAN19) This is the ending address for the Memory device. */
#define REG_DMA_CHAN19_DSTART   (*(__IO uint32_t*)0x4000290CU) /**< (DMA_CHAN19) This is the Master Device address. */
#define REG_DMA_CHAN19_CTRL     (*(__IO uint32_t*)0x40002910U) /**< (DMA_CHAN19) DMA Channel N Control */
#define REG_DMA_CHAN19_ISTS     (*(__IO uint8_t*)0x40002914U) /**< (DMA_CHAN19) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN19_IEN      (*(__IO uint8_t*)0x40002918U) /**< (DMA_CHAN19) DMA CHANNEL N INTERRUPT ENABLE */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_DMA_CHAN19_INSTANCE_ */
