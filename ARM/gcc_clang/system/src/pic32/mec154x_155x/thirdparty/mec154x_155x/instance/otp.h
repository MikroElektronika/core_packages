/*
 * Instance description for OTP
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
#ifndef _MEC154x_OTP_INSTANCE_H_
#define _MEC154x_OTP_INSTANCE_H_

/* ========== Register definition for OTP peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_OTP_WR_LOCK1        (0x40082050) /**< (OTP) WR LOCK1 Register */
#define REG_OTP_WR_LOCK2        (0x40082054) /**< (OTP) WR LOCK2 Register */
#define REG_OTP_WR_LOCK3        (0x40082058) /**< (OTP) Write Lock 3 Register */
#define REG_OTP_WR_LOCK4        (0x4008205C) /**< (OTP) Write Lock 4 Register */
#define REG_OTP_RD_LOCK1        (0x40082060) /**< (OTP) Read Lock 1 Register */
#define REG_OTP_RD_LOCK2        (0x40082064) /**< (OTP) Read Lock 2 Register */
#define REG_OTP_RD_LOCK3        (0x40082068) /**< (OTP) Read Lock 3 Register */
#define REG_OTP_rd_lock4        (0x4008206C) /**< (OTP) Read Lock 4 Register */
#define REG_OTP_WR1_FINE_LCK    (0x40082070) /**< (OTP) This is the Write1 Fine Lock Register. */
#define REG_OTP_WR2_FINE_LCK    (0x40082074) /**< (OTP) This is the Write2 Fine Lock Register. */
#define REG_OTP_RD1_FINE_LCK    (0x40082078) /**< (OTP) This is the Read1 Fine Lock Register. */
#define REG_OTP_RD2_FINE_LCK    (0x4008207C) /**< (OTP) This is the Read2 Fine Lock Register. */

#else

#define REG_OTP_WR_LOCK1        (*(__I  uint32_t*)0x40082050U) /**< (OTP) WR LOCK1 Register */
#define REG_OTP_WR_LOCK2        (*(__I  uint32_t*)0x40082054U) /**< (OTP) WR LOCK2 Register */
#define REG_OTP_WR_LOCK3        (*(__I  uint32_t*)0x40082058U) /**< (OTP) Write Lock 3 Register */
#define REG_OTP_WR_LOCK4        (*(__I  uint32_t*)0x4008205CU) /**< (OTP) Write Lock 4 Register */
#define REG_OTP_RD_LOCK1        (*(__I  uint32_t*)0x40082060U) /**< (OTP) Read Lock 1 Register */
#define REG_OTP_RD_LOCK2        (*(__I  uint32_t*)0x40082064U) /**< (OTP) Read Lock 2 Register */
#define REG_OTP_RD_LOCK3        (*(__I  uint32_t*)0x40082068U) /**< (OTP) Read Lock 3 Register */
#define REG_OTP_rd_lock4        (*(__I  uint32_t*)0x4008206CU) /**< (OTP) Read Lock 4 Register */
#define REG_OTP_WR1_FINE_LCK    (*(__IO uint32_t*)0x40082070U) /**< (OTP) This is the Write1 Fine Lock Register. */
#define REG_OTP_WR2_FINE_LCK    (*(__IO uint32_t*)0x40082074U) /**< (OTP) This is the Write2 Fine Lock Register. */
#define REG_OTP_RD1_FINE_LCK    (*(__IO uint32_t*)0x40082078U) /**< (OTP) This is the Read1 Fine Lock Register. */
#define REG_OTP_RD2_FINE_LCK    (*(__IO uint32_t*)0x4008207CU) /**< (OTP) This is the Read2 Fine Lock Register. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC154x_OTP_INSTANCE_ */
