/*
 * Instance description for DMA_CHAN06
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
#ifndef _MEC1515H_D0_NB_DMA_CHAN06_INSTANCE_H_
#define _MEC1515H_D0_NB_DMA_CHAN06_INSTANCE_H_

/* ========== Register definition for DMA_CHAN06 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_DMA_CHAN06_ACTIVATE (0x400025C0) /**< (DMA_CHAN06) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN06_MSTART   (0x400025C4) /**< (DMA_CHAN06) This is the starting address for the Memory device. */
#define REG_DMA_CHAN06_MEND     (0x400025C8) /**< (DMA_CHAN06) This is the ending address for the Memory device. */
#define REG_DMA_CHAN06_DSTART   (0x400025CC) /**< (DMA_CHAN06) This is the Master Device address. */
#define REG_DMA_CHAN06_CTRL     (0x400025D0) /**< (DMA_CHAN06) DMA Channel N Control */
#define REG_DMA_CHAN06_ISTS     (0x400025D4) /**< (DMA_CHAN06) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN06_IEN      (0x400025D8) /**< (DMA_CHAN06) DMA CHANNEL N INTERRUPT ENABLE */

#else

#define REG_DMA_CHAN06_ACTIVATE (*(__IO uint8_t*)0x400025C0U) /**< (DMA_CHAN06) Enable this channel for operation. The DMA Main Control: Activate must also be enabled for this channel to be operational. */
#define REG_DMA_CHAN06_MSTART   (*(__IO uint32_t*)0x400025C4U) /**< (DMA_CHAN06) This is the starting address for the Memory device. */
#define REG_DMA_CHAN06_MEND     (*(__IO uint32_t*)0x400025C8U) /**< (DMA_CHAN06) This is the ending address for the Memory device. */
#define REG_DMA_CHAN06_DSTART   (*(__IO uint32_t*)0x400025CCU) /**< (DMA_CHAN06) This is the Master Device address. */
#define REG_DMA_CHAN06_CTRL     (*(__IO uint32_t*)0x400025D0U) /**< (DMA_CHAN06) DMA Channel N Control */
#define REG_DMA_CHAN06_ISTS     (*(__IO uint8_t*)0x400025D4U) /**< (DMA_CHAN06) DMA Channel N Interrupt Status */
#define REG_DMA_CHAN06_IEN      (*(__IO uint8_t*)0x400025D8U) /**< (DMA_CHAN06) DMA CHANNEL N INTERRUPT ENABLE */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_DMA_CHAN06_INSTANCE_ */
