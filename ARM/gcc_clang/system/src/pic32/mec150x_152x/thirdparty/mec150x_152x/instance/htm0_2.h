/*
 * Instance description for HTM0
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
#ifndef _MEC1515H_D0_NB_HTM0_INSTANCE_H_
#define _MEC1515H_D0_NB_HTM0_INSTANCE_H_

/* ========== Register definition for HTM0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_HTM0_PRLD           (0x40009800) /**< (HTM0) [15:0] This register is used to set the Hibernation Timer Preload value. */
#define REG_HTM0_CTRL           (0x40009804) /**< (HTM0) HTimer Control Register */
#define REG_HTM0_CNT            (0x40009808) /**< (HTM0) The current state of the Hibernation Timer. */

#else

#define REG_HTM0_PRLD           (*(__IO uint16_t*)0x40009800U) /**< (HTM0) [15:0] This register is used to set the Hibernation Timer Preload value. */
#define REG_HTM0_CTRL           (*(__IO uint16_t*)0x40009804U) /**< (HTM0) HTimer Control Register */
#define REG_HTM0_CNT            (*(__I  uint16_t*)0x40009808U) /**< (HTM0) The current state of the Hibernation Timer. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_HTM0_INSTANCE_ */
