/*
 * Instance description for GPIO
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
#ifndef _MEC1515H_D0_NB_GPIO_INSTANCE_H_
#define _MEC1515H_D0_NB_GPIO_INSTANCE_H_

/* ========== Register definition for GPIO peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_GPIO_CTRL0          (0x40081000) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL00         (0x40081000) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL01         (0x40081004) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL02         (0x40081008) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL03         (0x4008100C) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL04         (0x40081010) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL05         (0x40081014) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL06         (0x40081018) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL07         (0x4008101C) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL1          (0x40081020) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL10         (0x40081020) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL11         (0x40081024) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL12         (0x40081028) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL13         (0x4008102C) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL14         (0x40081030) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL15         (0x40081034) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL16         (0x40081038) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL17         (0x4008103C) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL2          (0x40081040) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL20         (0x40081040) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL21         (0x40081044) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL22         (0x40081048) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL23         (0x4008104C) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL24         (0x40081050) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL25         (0x40081054) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL26         (0x40081058) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL27         (0x4008105C) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL3          (0x40081060) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL30         (0x40081060) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL31         (0x40081064) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL32         (0x40081068) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL33         (0x4008106C) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL34         (0x40081070) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL35         (0x40081074) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL36         (0x40081078) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL37         (0x4008107C) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL4          (0x40081080) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL40         (0x40081080) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL41         (0x40081084) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL42         (0x40081088) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL43         (0x4008108C) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL44         (0x40081090) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL45         (0x40081094) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL46         (0x40081098) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL47         (0x4008109C) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL5          (0x400810A0) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL50         (0x400810A0) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL51         (0x400810A4) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL52         (0x400810A8) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL53         (0x400810AC) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL54         (0x400810B0) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL55         (0x400810B4) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL56         (0x400810B8) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL57         (0x400810BC) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL6          (0x400810C0) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL60         (0x400810C0) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL61         (0x400810C4) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL62         (0x400810C8) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL63         (0x400810CC) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL64         (0x400810D0) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL65         (0x400810D4) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL66         (0x400810D8) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL67         (0x400810DC) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL7          (0x400810E0) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL70         (0x400810E0) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL71         (0x400810E4) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL72         (0x400810E8) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL73         (0x400810EC) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL74         (0x400810F0) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL75         (0x400810F4) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL76         (0x400810F8) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL77         (0x400810FC) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_PARIN          (0x40081300) /**< (GPIO) The GPIO Input Registers. */
#define REG_GPIO_PARIN0         (0x40081300) /**< (GPIO) The GPIO Input Registers. 0 */
#define REG_GPIO_PARIN1         (0x40081304) /**< (GPIO) The GPIO Input Registers. 1 */
#define REG_GPIO_PARIN2         (0x40081308) /**< (GPIO) The GPIO Input Registers. 2 */
#define REG_GPIO_PARIN3         (0x4008130C) /**< (GPIO) The GPIO Input Registers. 3 */
#define REG_GPIO_PARIN4         (0x40081310) /**< (GPIO) The GPIO Input Registers. 4 */
#define REG_GPIO_PARIN5         (0x40081314) /**< (GPIO) The GPIO Input Registers. 5 */
#define REG_GPIO_PAROUT         (0x40081380) /**< (GPIO) The GPIO Output Registers. */
#define REG_GPIO_PAROUT0        (0x40081380) /**< (GPIO) The GPIO Output Registers. 0 */
#define REG_GPIO_PAROUT1        (0x40081384) /**< (GPIO) The GPIO Output Registers. 1 */
#define REG_GPIO_PAROUT2        (0x40081388) /**< (GPIO) The GPIO Output Registers. 2 */
#define REG_GPIO_PAROUT3        (0x4008138C) /**< (GPIO) The GPIO Output Registers. 3 */
#define REG_GPIO_PAROUT4        (0x40081390) /**< (GPIO) The GPIO Output Registers. 4 */
#define REG_GPIO_PAROUT5        (0x40081394) /**< (GPIO) The GPIO Output Registers. 5 */
#define REG_GPIO_CTRL2P0        (0x40081500) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P00       (0x40081500) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P01       (0x40081504) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P02       (0x40081508) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P03       (0x4008150C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P04       (0x40081510) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P05       (0x40081514) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P06       (0x40081518) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P07       (0x4008151C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P1        (0x40081520) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P10       (0x40081520) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P11       (0x40081524) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P12       (0x40081528) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P13       (0x4008152C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P14       (0x40081530) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P15       (0x40081534) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P16       (0x40081538) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P17       (0x4008153C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P2        (0x40081540) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P20       (0x40081540) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P21       (0x40081544) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P22       (0x40081548) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P23       (0x4008154C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P24       (0x40081550) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P25       (0x40081554) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P26       (0x40081558) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P27       (0x4008155C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P3        (0x40081560) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P30       (0x40081560) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P31       (0x40081564) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P32       (0x40081568) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P33       (0x4008156C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P34       (0x40081570) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P35       (0x40081574) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P36       (0x40081578) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P37       (0x4008157C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P4        (0x40081580) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P40       (0x40081580) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P41       (0x40081584) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P42       (0x40081588) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P43       (0x4008158C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P44       (0x40081590) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P45       (0x40081594) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P46       (0x40081598) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P47       (0x4008159C) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P5        (0x400815A0) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P50       (0x400815A0) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P51       (0x400815A4) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P52       (0x400815A8) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P53       (0x400815AC) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P54       (0x400815B0) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P55       (0x400815B4) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P56       (0x400815B8) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P57       (0x400815BC) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P6        (0x400815C0) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P60       (0x400815C0) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P61       (0x400815C4) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P62       (0x400815C8) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P63       (0x400815CC) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P64       (0x400815D0) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P65       (0x400815D4) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P66       (0x400815D8) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P67       (0x400815DC) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P7        (0x400815E0) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P70       (0x400815E0) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P71       (0x400815E4) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P72       (0x400815E8) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P73       (0x400815EC) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P74       (0x400815F0) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P75       (0x400815F4) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P76       (0x400815F8) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P77       (0x400815FC) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */

#else

#define REG_GPIO_CTRL0          (*(__IO uint32_t*)0x40081000U) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL00         (*(__IO uint32_t*)0x40081000U) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL01         (*(__IO uint32_t*)0x40081004U) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL02         (*(__IO uint32_t*)0x40081008U) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL03         (*(__IO uint32_t*)0x4008100CU) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL04         (*(__IO uint32_t*)0x40081010U) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL05         (*(__IO uint32_t*)0x40081014U) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL06         (*(__IO uint32_t*)0x40081018U) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL07         (*(__IO uint32_t*)0x4008101CU) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL1          (*(__IO uint32_t*)0x40081020U) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL10         (*(__IO uint32_t*)0x40081020U) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL11         (*(__IO uint32_t*)0x40081024U) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL12         (*(__IO uint32_t*)0x40081028U) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL13         (*(__IO uint32_t*)0x4008102CU) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL14         (*(__IO uint32_t*)0x40081030U) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL15         (*(__IO uint32_t*)0x40081034U) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL16         (*(__IO uint32_t*)0x40081038U) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL17         (*(__IO uint32_t*)0x4008103CU) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL2          (*(__IO uint32_t*)0x40081040U) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL20         (*(__IO uint32_t*)0x40081040U) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL21         (*(__IO uint32_t*)0x40081044U) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL22         (*(__IO uint32_t*)0x40081048U) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL23         (*(__IO uint32_t*)0x4008104CU) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL24         (*(__IO uint32_t*)0x40081050U) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL25         (*(__IO uint32_t*)0x40081054U) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL26         (*(__IO uint32_t*)0x40081058U) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL27         (*(__IO uint32_t*)0x4008105CU) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL3          (*(__IO uint32_t*)0x40081060U) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL30         (*(__IO uint32_t*)0x40081060U) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL31         (*(__IO uint32_t*)0x40081064U) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL32         (*(__IO uint32_t*)0x40081068U) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL33         (*(__IO uint32_t*)0x4008106CU) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL34         (*(__IO uint32_t*)0x40081070U) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL35         (*(__IO uint32_t*)0x40081074U) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL36         (*(__IO uint32_t*)0x40081078U) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL37         (*(__IO uint32_t*)0x4008107CU) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL4          (*(__IO uint32_t*)0x40081080U) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL40         (*(__IO uint32_t*)0x40081080U) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL41         (*(__IO uint32_t*)0x40081084U) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL42         (*(__IO uint32_t*)0x40081088U) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL43         (*(__IO uint32_t*)0x4008108CU) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL44         (*(__IO uint32_t*)0x40081090U) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL45         (*(__IO uint32_t*)0x40081094U) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL46         (*(__IO uint32_t*)0x40081098U) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL47         (*(__IO uint32_t*)0x4008109CU) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL5          (*(__IO uint32_t*)0x400810A0U) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL50         (*(__IO uint32_t*)0x400810A0U) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL51         (*(__IO uint32_t*)0x400810A4U) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL52         (*(__IO uint32_t*)0x400810A8U) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL53         (*(__IO uint32_t*)0x400810ACU) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL54         (*(__IO uint32_t*)0x400810B0U) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL55         (*(__IO uint32_t*)0x400810B4U) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL56         (*(__IO uint32_t*)0x400810B8U) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL57         (*(__IO uint32_t*)0x400810BCU) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL6          (*(__IO uint32_t*)0x400810C0U) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL60         (*(__IO uint32_t*)0x400810C0U) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL61         (*(__IO uint32_t*)0x400810C4U) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL62         (*(__IO uint32_t*)0x400810C8U) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL63         (*(__IO uint32_t*)0x400810CCU) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL64         (*(__IO uint32_t*)0x400810D0U) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL65         (*(__IO uint32_t*)0x400810D4U) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL66         (*(__IO uint32_t*)0x400810D8U) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL67         (*(__IO uint32_t*)0x400810DCU) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_CTRL7          (*(__IO uint32_t*)0x400810E0U) /**< (GPIO) GPIO Pin Control Register */
#define REG_GPIO_CTRL70         (*(__IO uint32_t*)0x400810E0U) /**< (GPIO) GPIO Pin Control Register 0 */
#define REG_GPIO_CTRL71         (*(__IO uint32_t*)0x400810E4U) /**< (GPIO) GPIO Pin Control Register 1 */
#define REG_GPIO_CTRL72         (*(__IO uint32_t*)0x400810E8U) /**< (GPIO) GPIO Pin Control Register 2 */
#define REG_GPIO_CTRL73         (*(__IO uint32_t*)0x400810ECU) /**< (GPIO) GPIO Pin Control Register 3 */
#define REG_GPIO_CTRL74         (*(__IO uint32_t*)0x400810F0U) /**< (GPIO) GPIO Pin Control Register 4 */
#define REG_GPIO_CTRL75         (*(__IO uint32_t*)0x400810F4U) /**< (GPIO) GPIO Pin Control Register 5 */
#define REG_GPIO_CTRL76         (*(__IO uint32_t*)0x400810F8U) /**< (GPIO) GPIO Pin Control Register 6 */
#define REG_GPIO_CTRL77         (*(__IO uint32_t*)0x400810FCU) /**< (GPIO) GPIO Pin Control Register 7 */
#define REG_GPIO_PARIN          (*(__IO uint32_t*)0x40081300U) /**< (GPIO) The GPIO Input Registers. */
#define REG_GPIO_PARIN0         (*(__IO uint32_t*)0x40081300U) /**< (GPIO) The GPIO Input Registers. 0 */
#define REG_GPIO_PARIN1         (*(__IO uint32_t*)0x40081304U) /**< (GPIO) The GPIO Input Registers. 1 */
#define REG_GPIO_PARIN2         (*(__IO uint32_t*)0x40081308U) /**< (GPIO) The GPIO Input Registers. 2 */
#define REG_GPIO_PARIN3         (*(__IO uint32_t*)0x4008130CU) /**< (GPIO) The GPIO Input Registers. 3 */
#define REG_GPIO_PARIN4         (*(__IO uint32_t*)0x40081310U) /**< (GPIO) The GPIO Input Registers. 4 */
#define REG_GPIO_PARIN5         (*(__IO uint32_t*)0x40081314U) /**< (GPIO) The GPIO Input Registers. 5 */
#define REG_GPIO_PAROUT         (*(__IO uint32_t*)0x40081380U) /**< (GPIO) The GPIO Output Registers. */
#define REG_GPIO_PAROUT0        (*(__IO uint32_t*)0x40081380U) /**< (GPIO) The GPIO Output Registers. 0 */
#define REG_GPIO_PAROUT1        (*(__IO uint32_t*)0x40081384U) /**< (GPIO) The GPIO Output Registers. 1 */
#define REG_GPIO_PAROUT2        (*(__IO uint32_t*)0x40081388U) /**< (GPIO) The GPIO Output Registers. 2 */
#define REG_GPIO_PAROUT3        (*(__IO uint32_t*)0x4008138CU) /**< (GPIO) The GPIO Output Registers. 3 */
#define REG_GPIO_PAROUT4        (*(__IO uint32_t*)0x40081390U) /**< (GPIO) The GPIO Output Registers. 4 */
#define REG_GPIO_PAROUT5        (*(__IO uint32_t*)0x40081394U) /**< (GPIO) The GPIO Output Registers. 5 */
#define REG_GPIO_CTRL2P0        (*(__IO uint32_t*)0x40081500U) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P00       (*(__IO uint32_t*)0x40081500U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P01       (*(__IO uint32_t*)0x40081504U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P02       (*(__IO uint32_t*)0x40081508U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P03       (*(__IO uint32_t*)0x4008150CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P04       (*(__IO uint32_t*)0x40081510U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P05       (*(__IO uint32_t*)0x40081514U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P06       (*(__IO uint32_t*)0x40081518U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P07       (*(__IO uint32_t*)0x4008151CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P1        (*(__IO uint32_t*)0x40081520U) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P10       (*(__IO uint32_t*)0x40081520U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P11       (*(__IO uint32_t*)0x40081524U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P12       (*(__IO uint32_t*)0x40081528U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P13       (*(__IO uint32_t*)0x4008152CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P14       (*(__IO uint32_t*)0x40081530U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P15       (*(__IO uint32_t*)0x40081534U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P16       (*(__IO uint32_t*)0x40081538U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P17       (*(__IO uint32_t*)0x4008153CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P2        (*(__IO uint32_t*)0x40081540U) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P20       (*(__IO uint32_t*)0x40081540U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P21       (*(__IO uint32_t*)0x40081544U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P22       (*(__IO uint32_t*)0x40081548U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P23       (*(__IO uint32_t*)0x4008154CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P24       (*(__IO uint32_t*)0x40081550U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P25       (*(__IO uint32_t*)0x40081554U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P26       (*(__IO uint32_t*)0x40081558U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P27       (*(__IO uint32_t*)0x4008155CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P3        (*(__IO uint32_t*)0x40081560U) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P30       (*(__IO uint32_t*)0x40081560U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P31       (*(__IO uint32_t*)0x40081564U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P32       (*(__IO uint32_t*)0x40081568U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P33       (*(__IO uint32_t*)0x4008156CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P34       (*(__IO uint32_t*)0x40081570U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P35       (*(__IO uint32_t*)0x40081574U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P36       (*(__IO uint32_t*)0x40081578U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P37       (*(__IO uint32_t*)0x4008157CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P4        (*(__IO uint32_t*)0x40081580U) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P40       (*(__IO uint32_t*)0x40081580U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P41       (*(__IO uint32_t*)0x40081584U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P42       (*(__IO uint32_t*)0x40081588U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P43       (*(__IO uint32_t*)0x4008158CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P44       (*(__IO uint32_t*)0x40081590U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P45       (*(__IO uint32_t*)0x40081594U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P46       (*(__IO uint32_t*)0x40081598U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P47       (*(__IO uint32_t*)0x4008159CU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P5        (*(__IO uint32_t*)0x400815A0U) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P50       (*(__IO uint32_t*)0x400815A0U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P51       (*(__IO uint32_t*)0x400815A4U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P52       (*(__IO uint32_t*)0x400815A8U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P53       (*(__IO uint32_t*)0x400815ACU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P54       (*(__IO uint32_t*)0x400815B0U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P55       (*(__IO uint32_t*)0x400815B4U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P56       (*(__IO uint32_t*)0x400815B8U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P57       (*(__IO uint32_t*)0x400815BCU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P6        (*(__IO uint32_t*)0x400815C0U) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P60       (*(__IO uint32_t*)0x400815C0U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P61       (*(__IO uint32_t*)0x400815C4U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P62       (*(__IO uint32_t*)0x400815C8U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P63       (*(__IO uint32_t*)0x400815CCU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P64       (*(__IO uint32_t*)0x400815D0U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P65       (*(__IO uint32_t*)0x400815D4U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P66       (*(__IO uint32_t*)0x400815D8U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P67       (*(__IO uint32_t*)0x400815DCU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */
#define REG_GPIO_CTRL2P7        (*(__IO uint32_t*)0x400815E0U) /**< (GPIO) The GPIO PIN_CTRL2 Registers */
#define REG_GPIO_CTRL2P70       (*(__IO uint32_t*)0x400815E0U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 0 */
#define REG_GPIO_CTRL2P71       (*(__IO uint32_t*)0x400815E4U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 1 */
#define REG_GPIO_CTRL2P72       (*(__IO uint32_t*)0x400815E8U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 2 */
#define REG_GPIO_CTRL2P73       (*(__IO uint32_t*)0x400815ECU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 3 */
#define REG_GPIO_CTRL2P74       (*(__IO uint32_t*)0x400815F0U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 4 */
#define REG_GPIO_CTRL2P75       (*(__IO uint32_t*)0x400815F4U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 5 */
#define REG_GPIO_CTRL2P76       (*(__IO uint32_t*)0x400815F8U) /**< (GPIO) The GPIO PIN_CTRL2 Registers 6 */
#define REG_GPIO_CTRL2P77       (*(__IO uint32_t*)0x400815FCU) /**< (GPIO) The GPIO PIN_CTRL2 Registers 7 */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_GPIO_INSTANCE_ */
