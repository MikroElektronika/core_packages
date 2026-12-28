/*
 * Instance description for FAN0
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
#ifndef _MEC155x_FAN0_INSTANCE_H_
#define _MEC155x_FAN0_INSTANCE_H_

/* ========== Register definition for FAN0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_FAN0_SETNG          (0x4000A000) /**< (FAN0) The Fan Driver Setting used to control the output of the Fan Driver. */
#define REG_FAN0_CNFG           (0x4000A002) /**< (FAN0) The Fan Configuration Register controls the general operation of the RPM based Fan Control Algorithm used by the fan driver. */
#define REG_FAN0_PWM_DIVIDE     (0x4000A004) /**< (FAN0) PWM Divide */
#define REG_FAN0_GAIN           (0x4000A005) /**< (FAN0) Gain Register stores the gain terms used by the proportional and integral portions of the RPM based Fan Control Algorithm. */
#define REG_FAN0_SPN_UP_CNFG    (0x4000A006) /**< (FAN0) The Fan Spin Up Configuration Register controls the settings of Spin Up Routine. */
#define REG_FAN0_STEP           (0x4000A007) /**< (FAN0) FAN_STEP The Fan Step value represents the maximum step size the fan driver will take between update times */
#define REG_FAN0_MIN_DRV        (0x4000A008) /**< (FAN0) the minimum drive setting for the RPM based Fan Control Algorithm. */
#define REG_FAN0_VALID_TCH_CNT  (0x4000A009) /**< (FAN0) The maximum TACH Reading Register value to indicate that the fan is spinning properly. */
#define REG_FAN0_DRV_FAL_BND    (0x4000A00A) /**< (FAN0) The number of Tach counts used by the Fan Drive Fail detection circuitry */
#define REG_FAN0_TACH_TRGT      (0x4000A00C) /**< (FAN0) The target tachometer value. */
#define REG_FAN0_TACH_RDNG      (0x4000A00E) /**< (FAN0) [15:3] The current tachometer reading value. */
#define REG_FAN0_DRV_BS_FREQ    (0x4000A010) /**< (FAN0) [1:0] Determines the frequency range of the PWM fan driver */
#define REG_FAN0_STS            (0x4000A011) /**< (FAN0) The bits in this register are routed to interrupts. */

#else

#define REG_FAN0_SETNG          (*(__IO uint16_t*)0x4000A000U) /**< (FAN0) The Fan Driver Setting used to control the output of the Fan Driver. */
#define REG_FAN0_CNFG           (*(__IO uint16_t*)0x4000A002U) /**< (FAN0) The Fan Configuration Register controls the general operation of the RPM based Fan Control Algorithm used by the fan driver. */
#define REG_FAN0_PWM_DIVIDE     (*(__IO uint8_t*)0x4000A004U) /**< (FAN0) PWM Divide */
#define REG_FAN0_GAIN           (*(__IO uint8_t*)0x4000A005U) /**< (FAN0) Gain Register stores the gain terms used by the proportional and integral portions of the RPM based Fan Control Algorithm. */
#define REG_FAN0_SPN_UP_CNFG    (*(__IO uint8_t*)0x4000A006U) /**< (FAN0) The Fan Spin Up Configuration Register controls the settings of Spin Up Routine. */
#define REG_FAN0_STEP           (*(__IO uint8_t*)0x4000A007U) /**< (FAN0) FAN_STEP The Fan Step value represents the maximum step size the fan driver will take between update times */
#define REG_FAN0_MIN_DRV        (*(__IO uint8_t*)0x4000A008U) /**< (FAN0) the minimum drive setting for the RPM based Fan Control Algorithm. */
#define REG_FAN0_VALID_TCH_CNT  (*(__IO uint8_t*)0x4000A009U) /**< (FAN0) The maximum TACH Reading Register value to indicate that the fan is spinning properly. */
#define REG_FAN0_DRV_FAL_BND    (*(__IO uint16_t*)0x4000A00AU) /**< (FAN0) The number of Tach counts used by the Fan Drive Fail detection circuitry */
#define REG_FAN0_TACH_TRGT      (*(__IO uint16_t*)0x4000A00CU) /**< (FAN0) The target tachometer value. */
#define REG_FAN0_TACH_RDNG      (*(__IO uint16_t*)0x4000A00EU) /**< (FAN0) [15:3] The current tachometer reading value. */
#define REG_FAN0_DRV_BS_FREQ    (*(__IO uint8_t*)0x4000A010U) /**< (FAN0) [1:0] Determines the frequency range of the PWM fan driver */
#define REG_FAN0_STS            (*(__IO uint8_t*)0x4000A011U) /**< (FAN0) The bits in this register are routed to interrupts. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_FAN0_INSTANCE_ */
