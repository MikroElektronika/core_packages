/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** This file is part of the mikroSDK package
**
** Commercial License Usage
**
** Licensees holding valid commercial NECTO compilers AI licenses may use this
** file in accordance with the commercial license agreement provided with the
** Software or, alternatively, in accordance with the terms contained in
** a written agreement between you and The MikroElektronika Company.
** For licensing terms and conditions see
** https://www.mikroe.com/legal/software-license-agreement.
** For further information use the contact form at
** https://www.mikroe.com/contact.
**
**
** GNU Lesser General Public License Usage
**
** Alternatively, this file may be used for
** non-commercial projects under the terms of the GNU Lesser
** General Public License version 3 as published by the Free Software
** Foundation: https://www.gnu.org/licenses/lgpl-3.0.html.
**
** The above copyright notice and this permission notice shall be
** included in all copies or substantial portions of the Software.
**
** THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
** EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES
** OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
* @file  psoc4ble256_registers.h
* @brief Register addresses and bit fields of the PSoC 4100_BL, PSoC 4200_BL (256 KB flash) family.
*
* Written by MikroElektronika from the register maps of the Infineon document
* PSoC 4100_BL, PSoC 4200_BL (256 KB flash) registers technical reference manual, document number 001-92739 Rev. *E.
* The Cortex-M0 system registers are in core_cm0.h.
*/

#ifndef _PSOC4BLE256_REGISTERS_H_
#define _PSOC4BLE256_REGISTERS_H_

#include <stdint.h>


/* Per Page Write Protection */
#define SFLASH_PROT_ROW0                         (*(volatile uint8_t *)0x0FFFF000UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW1                         (*(volatile uint8_t *)0x0FFFF001UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW2                         (*(volatile uint8_t *)0x0FFFF002UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW3                         (*(volatile uint8_t *)0x0FFFF003UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW4                         (*(volatile uint8_t *)0x0FFFF004UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW5                         (*(volatile uint8_t *)0x0FFFF005UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW6                         (*(volatile uint8_t *)0x0FFFF006UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW7                         (*(volatile uint8_t *)0x0FFFF007UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW8                         (*(volatile uint8_t *)0x0FFFF008UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW9                         (*(volatile uint8_t *)0x0FFFF009UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW10                        (*(volatile uint8_t *)0x0FFFF00AUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW11                        (*(volatile uint8_t *)0x0FFFF00BUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW12                        (*(volatile uint8_t *)0x0FFFF00CUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW13                        (*(volatile uint8_t *)0x0FFFF00DUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW14                        (*(volatile uint8_t *)0x0FFFF00EUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW15                        (*(volatile uint8_t *)0x0FFFF00FUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW16                        (*(volatile uint8_t *)0x0FFFF010UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW17                        (*(volatile uint8_t *)0x0FFFF011UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW18                        (*(volatile uint8_t *)0x0FFFF012UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW19                        (*(volatile uint8_t *)0x0FFFF013UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW20                        (*(volatile uint8_t *)0x0FFFF014UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW21                        (*(volatile uint8_t *)0x0FFFF015UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW22                        (*(volatile uint8_t *)0x0FFFF016UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW23                        (*(volatile uint8_t *)0x0FFFF017UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW24                        (*(volatile uint8_t *)0x0FFFF018UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW25                        (*(volatile uint8_t *)0x0FFFF019UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW26                        (*(volatile uint8_t *)0x0FFFF01AUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW27                        (*(volatile uint8_t *)0x0FFFF01BUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW28                        (*(volatile uint8_t *)0x0FFFF01CUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW29                        (*(volatile uint8_t *)0x0FFFF01DUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW30                        (*(volatile uint8_t *)0x0FFFF01EUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW31                        (*(volatile uint8_t *)0x0FFFF01FUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW32                        (*(volatile uint8_t *)0x0FFFF020UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW33                        (*(volatile uint8_t *)0x0FFFF021UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW34                        (*(volatile uint8_t *)0x0FFFF022UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW35                        (*(volatile uint8_t *)0x0FFFF023UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW36                        (*(volatile uint8_t *)0x0FFFF024UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW37                        (*(volatile uint8_t *)0x0FFFF025UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW38                        (*(volatile uint8_t *)0x0FFFF026UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW39                        (*(volatile uint8_t *)0x0FFFF027UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW40                        (*(volatile uint8_t *)0x0FFFF028UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW41                        (*(volatile uint8_t *)0x0FFFF029UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW42                        (*(volatile uint8_t *)0x0FFFF02AUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW43                        (*(volatile uint8_t *)0x0FFFF02BUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW44                        (*(volatile uint8_t *)0x0FFFF02CUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW45                        (*(volatile uint8_t *)0x0FFFF02DUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW46                        (*(volatile uint8_t *)0x0FFFF02EUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW47                        (*(volatile uint8_t *)0x0FFFF02FUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW48                        (*(volatile uint8_t *)0x0FFFF030UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW49                        (*(volatile uint8_t *)0x0FFFF031UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW50                        (*(volatile uint8_t *)0x0FFFF032UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW51                        (*(volatile uint8_t *)0x0FFFF033UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW52                        (*(volatile uint8_t *)0x0FFFF034UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW53                        (*(volatile uint8_t *)0x0FFFF035UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW54                        (*(volatile uint8_t *)0x0FFFF036UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW55                        (*(volatile uint8_t *)0x0FFFF037UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW56                        (*(volatile uint8_t *)0x0FFFF038UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW57                        (*(volatile uint8_t *)0x0FFFF039UL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW58                        (*(volatile uint8_t *)0x0FFFF03AUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW59                        (*(volatile uint8_t *)0x0FFFF03BUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW60                        (*(volatile uint8_t *)0x0FFFF03CUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW61                        (*(volatile uint8_t *)0x0FFFF03DUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW62                        (*(volatile uint8_t *)0x0FFFF03EUL)

/* Per Page Write Protection */
#define SFLASH_PROT_ROW63                        (*(volatile uint8_t *)0x0FFFF03FUL)

/* Protection Level */
#define SFLASH_PROT_PROTECTION                   (*(volatile uint8_t *)0x0FFFF0FFUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B0                      (*(volatile uint8_t *)0x0FFFF100UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B1                      (*(volatile uint8_t *)0x0FFFF101UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B2                      (*(volatile uint8_t *)0x0FFFF102UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B3                      (*(volatile uint8_t *)0x0FFFF103UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B4                      (*(volatile uint8_t *)0x0FFFF104UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B5                      (*(volatile uint8_t *)0x0FFFF105UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B6                      (*(volatile uint8_t *)0x0FFFF106UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B7                      (*(volatile uint8_t *)0x0FFFF107UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B8                      (*(volatile uint8_t *)0x0FFFF108UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B9                      (*(volatile uint8_t *)0x0FFFF109UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B10                     (*(volatile uint8_t *)0x0FFFF10AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B11                     (*(volatile uint8_t *)0x0FFFF10BUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B12                     (*(volatile uint8_t *)0x0FFFF10CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B13                     (*(volatile uint8_t *)0x0FFFF10DUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B14                     (*(volatile uint8_t *)0x0FFFF10EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B15                     (*(volatile uint8_t *)0x0FFFF10FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B16                     (*(volatile uint8_t *)0x0FFFF110UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B17                     (*(volatile uint8_t *)0x0FFFF111UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B18                     (*(volatile uint8_t *)0x0FFFF112UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B19                     (*(volatile uint8_t *)0x0FFFF113UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B20                     (*(volatile uint8_t *)0x0FFFF114UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B21                     (*(volatile uint8_t *)0x0FFFF115UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B22                     (*(volatile uint8_t *)0x0FFFF116UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B23                     (*(volatile uint8_t *)0x0FFFF117UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B24                     (*(volatile uint8_t *)0x0FFFF118UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B25                     (*(volatile uint8_t *)0x0FFFF119UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B26                     (*(volatile uint8_t *)0x0FFFF11AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B27                     (*(volatile uint8_t *)0x0FFFF11BUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B28                     (*(volatile uint8_t *)0x0FFFF11CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B29                     (*(volatile uint8_t *)0x0FFFF11DUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B30                     (*(volatile uint8_t *)0x0FFFF11EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B31                     (*(volatile uint8_t *)0x0FFFF11FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B32                     (*(volatile uint8_t *)0x0FFFF120UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B33                     (*(volatile uint8_t *)0x0FFFF121UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B34                     (*(volatile uint8_t *)0x0FFFF122UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B35                     (*(volatile uint8_t *)0x0FFFF123UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B36                     (*(volatile uint8_t *)0x0FFFF124UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B37                     (*(volatile uint8_t *)0x0FFFF125UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B38                     (*(volatile uint8_t *)0x0FFFF126UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B39                     (*(volatile uint8_t *)0x0FFFF127UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B40                     (*(volatile uint8_t *)0x0FFFF128UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B41                     (*(volatile uint8_t *)0x0FFFF129UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B42                     (*(volatile uint8_t *)0x0FFFF12AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B43                     (*(volatile uint8_t *)0x0FFFF12BUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B44                     (*(volatile uint8_t *)0x0FFFF12CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B45                     (*(volatile uint8_t *)0x0FFFF12DUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B46                     (*(volatile uint8_t *)0x0FFFF12EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B47                     (*(volatile uint8_t *)0x0FFFF12FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B48                     (*(volatile uint8_t *)0x0FFFF130UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B49                     (*(volatile uint8_t *)0x0FFFF131UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B50                     (*(volatile uint8_t *)0x0FFFF132UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B51                     (*(volatile uint8_t *)0x0FFFF133UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B52                     (*(volatile uint8_t *)0x0FFFF134UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B53                     (*(volatile uint8_t *)0x0FFFF135UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B54                     (*(volatile uint8_t *)0x0FFFF136UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B55                     (*(volatile uint8_t *)0x0FFFF137UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B56                     (*(volatile uint8_t *)0x0FFFF138UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B57                     (*(volatile uint8_t *)0x0FFFF139UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B58                     (*(volatile uint8_t *)0x0FFFF13AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B59                     (*(volatile uint8_t *)0x0FFFF13BUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B60                     (*(volatile uint8_t *)0x0FFFF13CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B61                     (*(volatile uint8_t *)0x0FFFF13DUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B62                     (*(volatile uint8_t *)0x0FFFF13EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B63                     (*(volatile uint8_t *)0x0FFFF13FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B64                     (*(volatile uint8_t *)0x0FFFF140UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B65                     (*(volatile uint8_t *)0x0FFFF141UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B66                     (*(volatile uint8_t *)0x0FFFF142UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B67                     (*(volatile uint8_t *)0x0FFFF143UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B68                     (*(volatile uint8_t *)0x0FFFF144UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B69                     (*(volatile uint8_t *)0x0FFFF145UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B70                     (*(volatile uint8_t *)0x0FFFF146UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B71                     (*(volatile uint8_t *)0x0FFFF147UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B72                     (*(volatile uint8_t *)0x0FFFF148UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B73                     (*(volatile uint8_t *)0x0FFFF149UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B74                     (*(volatile uint8_t *)0x0FFFF14AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B75                     (*(volatile uint8_t *)0x0FFFF14BUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B76                     (*(volatile uint8_t *)0x0FFFF14CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B77                     (*(volatile uint8_t *)0x0FFFF14DUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B78                     (*(volatile uint8_t *)0x0FFFF14EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B79                     (*(volatile uint8_t *)0x0FFFF14FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B80                     (*(volatile uint8_t *)0x0FFFF150UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B81                     (*(volatile uint8_t *)0x0FFFF151UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B82                     (*(volatile uint8_t *)0x0FFFF152UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B83                     (*(volatile uint8_t *)0x0FFFF153UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B84                     (*(volatile uint8_t *)0x0FFFF154UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B85                     (*(volatile uint8_t *)0x0FFFF155UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B86                     (*(volatile uint8_t *)0x0FFFF156UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B87                     (*(volatile uint8_t *)0x0FFFF157UL)

/* BLESS Bump bit for LDO BB, TXRX */
#define SFLASH_BLESS_BB_BUMP2                    (*(volatile uint16_t *)0x0FFFF158UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B88                     (*(volatile uint8_t *)0x0FFFF158UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B89                     (*(volatile uint8_t *)0x0FFFF159UL)

/* BLESS bump configuration 1 */
#define SFLASH_BLESS_BB_XO                       (*(volatile uint16_t *)0x0FFFF15AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B90                     (*(volatile uint8_t *)0x0FFFF15AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B91                     (*(volatile uint8_t *)0x0FFFF15BUL)

/* BLESS SY bump bits configuration 1 */
#define SFLASH_BLESS_SY_BUMP1                    (*(volatile uint16_t *)0x0FFFF15CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B92                     (*(volatile uint8_t *)0x0FFFF15CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B93                     (*(volatile uint8_t *)0x0FFFF15DUL)

/* BLESS bump bit for LDO */
#define SFLASH_BLESS_LDO                         (*(volatile uint16_t *)0x0FFFF15EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B94                     (*(volatile uint8_t *)0x0FFFF15EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B95                     (*(volatile uint8_t *)0x0FFFF15FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B96                     (*(volatile uint8_t *)0x0FFFF160UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B97                     (*(volatile uint8_t *)0x0FFFF161UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B98                     (*(volatile uint8_t *)0x0FFFF162UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B99                     (*(volatile uint8_t *)0x0FFFF163UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B100                    (*(volatile uint8_t *)0x0FFFF164UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B101                    (*(volatile uint8_t *)0x0FFFF165UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B102                    (*(volatile uint8_t *)0x0FFFF166UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B103                    (*(volatile uint8_t *)0x0FFFF167UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B104                    (*(volatile uint8_t *)0x0FFFF168UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B105                    (*(volatile uint8_t *)0x0FFFF169UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B106                    (*(volatile uint8_t *)0x0FFFF16AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B107                    (*(volatile uint8_t *)0x0FFFF16BUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B108                    (*(volatile uint8_t *)0x0FFFF16CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B109                    (*(volatile uint8_t *)0x0FFFF16DUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B110                    (*(volatile uint8_t *)0x0FFFF16EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B111                    (*(volatile uint8_t *)0x0FFFF16FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B112                    (*(volatile uint8_t *)0x0FFFF170UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B113                    (*(volatile uint8_t *)0x0FFFF171UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B114                    (*(volatile uint8_t *)0x0FFFF172UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B115                    (*(volatile uint8_t *)0x0FFFF173UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B116                    (*(volatile uint8_t *)0x0FFFF174UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B117                    (*(volatile uint8_t *)0x0FFFF175UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B118                    (*(volatile uint8_t *)0x0FFFF176UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B119                    (*(volatile uint8_t *)0x0FFFF177UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B120                    (*(volatile uint8_t *)0x0FFFF178UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B121                    (*(volatile uint8_t *)0x0FFFF179UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B122                    (*(volatile uint8_t *)0x0FFFF17AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B123                    (*(volatile uint8_t *)0x0FFFF17BUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B124                    (*(volatile uint8_t *)0x0FFFF17CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B125                    (*(volatile uint8_t *)0x0FFFF17DUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B126                    (*(volatile uint8_t *)0x0FFFF17EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B127                    (*(volatile uint8_t *)0x0FFFF17FUL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B0                     (*(volatile uint32_t *)0x0FFFF200UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B1                     (*(volatile uint32_t *)0x0FFFF204UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B2                     (*(volatile uint32_t *)0x0FFFF208UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B3                     (*(volatile uint32_t *)0x0FFFF20CUL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B4                     (*(volatile uint32_t *)0x0FFFF210UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B5                     (*(volatile uint32_t *)0x0FFFF214UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B6                     (*(volatile uint32_t *)0x0FFFF218UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B7                     (*(volatile uint32_t *)0x0FFFF21CUL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B8                     (*(volatile uint32_t *)0x0FFFF220UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B9                     (*(volatile uint32_t *)0x0FFFF224UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B10                    (*(volatile uint32_t *)0x0FFFF228UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B11                    (*(volatile uint32_t *)0x0FFFF22CUL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B12                    (*(volatile uint32_t *)0x0FFFF230UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B13                    (*(volatile uint32_t *)0x0FFFF234UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B14                    (*(volatile uint32_t *)0x0FFFF238UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B15                    (*(volatile uint32_t *)0x0FFFF23CUL)

/* CPUSS Wounding Register */
#define SFLASH_CPUSS_WOUNDING                    (*(volatile uint32_t *)0x0FFFF240UL)

/* Silicon ID */
#define SFLASH_SILICON_ID                        (*(volatile uint32_t *)0x0FFFF244UL)

/* RAM Privileged Limit */
#define SFLASH_CPUSS_PRIV_RAM                    (*(volatile uint16_t *)0x0FFFF248UL)

/* Boot ROM Privileged Limit */
#define SFLASH_CPUSS_PRIV_ROM_BROM               (*(volatile uint16_t *)0x0FFFF24AUL)

/* Flash Privileged Limit */
#define SFLASH_CPUSS_PRIV_FLASH                  (*(volatile uint16_t *)0x0FFFF24CUL)

/* System ROM Privileged Limit */
#define SFLASH_CPUSS_PRIV_ROM_SROM               (*(volatile uint16_t *)0x0FFFF24EUL)

/* Hibernate wakeup value for PWR_KEY_DELAY */
#define SFLASH_HIB_KEY_DELAY                     (*(volatile uint16_t *)0x0FFFF250UL)

/* DeepSleep wakeup value for PWR_KEY_DELAY */
#define SFLASH_DPSLP_KEY_DELAY                   (*(volatile uint16_t *)0x0FFFF252UL)

/* SWD pinout selector (not present in TSG4/TSG5-M) */
#define SFLASH_SWD_CONFIG                        (*(volatile uint8_t *)0x0FFFF254UL)

/* FLASH IDAC trim used during boot */
#define SFLASH_INITIAL_SPCIF_TRIM_M1_DAC0        (*(volatile uint8_t *)0x0FFFF255UL)

/* Listen Window Length */
#define SFLASH_SWD_LISTEN                        (*(volatile uint32_t *)0x0FFFF258UL)

/* SFLASH_FLASH_START */
#define SFLASH_FLASH_START                       (*(volatile uint32_t *)0x0FFFF25CUL)

/* CSD Trim Data for HVIDAC operation */
#define SFLASH_CSD_TRIM1_HVIDAC                  (*(volatile uint8_t *)0x0FFFF260UL)

/* CSD Trim Data for HVIDAC operation */
#define SFLASH_CSD_TRIM2_HVIDAC                  (*(volatile uint8_t *)0x0FFFF261UL)

/* CSD Trim Data for (normal) CSD operation */
#define SFLASH_CSD_TRIM1_CSD                     (*(volatile uint8_t *)0x0FFFF262UL)

/* CSD Trim Data for (normal) CSD operation */
#define SFLASH_CSD_TRIM2_CSD                     (*(volatile uint8_t *)0x0FFFF263UL)

/* SAR Temperature Sensor Multiplication Factor */
#define SFLASH_SAR_TEMP_MULTIPLIER               (*(volatile uint16_t *)0x0FFFF264UL)

/* SAR Temperature Sensor Offset */
#define SFLASH_SAR_TEMP_OFFSET                   (*(volatile uint16_t *)0x0FFFF266UL)

/* Checksum Skip Option Register */
#define SFLASH_SKIP_CHECKSUM                     (*(volatile uint8_t *)0x0FFFF269UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY0                   (*(volatile uint8_t *)0x0FFFF270UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY1                   (*(volatile uint8_t *)0x0FFFF271UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY2                   (*(volatile uint8_t *)0x0FFFF272UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY3                   (*(volatile uint8_t *)0x0FFFF273UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY4                   (*(volatile uint8_t *)0x0FFFF274UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY5                   (*(volatile uint8_t *)0x0FFFF275UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY6                   (*(volatile uint8_t *)0x0FFFF276UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY7                   (*(volatile uint8_t *)0x0FFFF277UL)

/* Lot Number (3 bytes) */
#define SFLASH_DIE_LOT0                          (*(volatile uint8_t *)0x0FFFF278UL)

/* Lot Number (3 bytes) */
#define SFLASH_DIE_LOT1                          (*(volatile uint8_t *)0x0FFFF279UL)

/* Lot Number (3 bytes) */
#define SFLASH_DIE_LOT2                          (*(volatile uint8_t *)0x0FFFF27AUL)

/* Wafer Number */
#define SFLASH_DIE_WAFER                         (*(volatile uint8_t *)0x0FFFF27BUL)

/* X Position on Wafer, CRI Pass/Fail Bin */
#define SFLASH_DIE_X                             (*(volatile uint8_t *)0x0FFFF27CUL)

/* Y Position on Wafer, CHI Pass/Fail Bin */
#define SFLASH_DIE_Y                             (*(volatile uint8_t *)0x0FFFF27DUL)

/* Sort1/2/3 Pass/Fail Bin */
#define SFLASH_DIE_SORT                          (*(volatile uint8_t *)0x0FFFF27EUL)

/* Minor Revision Number */
#define SFLASH_DIE_MINOR                         (*(volatile uint8_t *)0x0FFFF27FUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA0                       (*(volatile uint8_t *)0x0FFFF300UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA1                       (*(volatile uint8_t *)0x0FFFF301UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA2                       (*(volatile uint8_t *)0x0FFFF302UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA3                       (*(volatile uint8_t *)0x0FFFF303UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA4                       (*(volatile uint8_t *)0x0FFFF304UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA5                       (*(volatile uint8_t *)0x0FFFF305UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA6                       (*(volatile uint8_t *)0x0FFFF306UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA7                       (*(volatile uint8_t *)0x0FFFF307UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA8                       (*(volatile uint8_t *)0x0FFFF308UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA9                       (*(volatile uint8_t *)0x0FFFF309UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA10                      (*(volatile uint8_t *)0x0FFFF30AUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA11                      (*(volatile uint8_t *)0x0FFFF30BUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA12                      (*(volatile uint8_t *)0x0FFFF30CUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA13                      (*(volatile uint8_t *)0x0FFFF30DUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA14                      (*(volatile uint8_t *)0x0FFFF30EUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA15                      (*(volatile uint8_t *)0x0FFFF30FUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA16                      (*(volatile uint8_t *)0x0FFFF310UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA17                      (*(volatile uint8_t *)0x0FFFF311UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA18                      (*(volatile uint8_t *)0x0FFFF312UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA19                      (*(volatile uint8_t *)0x0FFFF313UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA20                      (*(volatile uint8_t *)0x0FFFF314UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA21                      (*(volatile uint8_t *)0x0FFFF315UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA22                      (*(volatile uint8_t *)0x0FFFF316UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA23                      (*(volatile uint8_t *)0x0FFFF317UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA24                      (*(volatile uint8_t *)0x0FFFF318UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA25                      (*(volatile uint8_t *)0x0FFFF319UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA26                      (*(volatile uint8_t *)0x0FFFF31AUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA27                      (*(volatile uint8_t *)0x0FFFF31BUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA28                      (*(volatile uint8_t *)0x0FFFF31CUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA29                      (*(volatile uint8_t *)0x0FFFF31DUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA30                      (*(volatile uint8_t *)0x0FFFF31EUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA31                      (*(volatile uint8_t *)0x0FFFF31FUL)

/* Preprogram Settings */
#define SFLASH_PP                                (*(volatile uint32_t *)0x0FFFF320UL)

/* Erase Settings */
#define SFLASH_E                                 (*(volatile uint32_t *)0x0FFFF324UL)

/* Program Settings */
#define SFLASH_P                                 (*(volatile uint32_t *)0x0FFFF328UL)

/* Erase All - Erase Settings */
#define SFLASH_EA_E                              (*(volatile uint32_t *)0x0FFFF32CUL)

/* Erase All - Program Settings */
#define SFLASH_EA_P                              (*(volatile uint32_t *)0x0FFFF330UL)

/* Erase Sector - Erase Settings */
#define SFLASH_ES_E                              (*(volatile uint32_t *)0x0FFFF334UL)

/* Erase Sector - Program EO Settings */
#define SFLASH_ES_P_EO                           (*(volatile uint32_t *)0x0FFFF338UL)

/* Bandgap Trim Register */
#define SFLASH_E_VCTAT                           (*(volatile uint8_t *)0x0FFFF33CUL)

/* Bandgap Trim Register */
#define SFLASH_P_VCTAT                           (*(volatile uint8_t *)0x0FFFF33DUL)

/* Max frequency for trim pair */
#define SFLASH_IMO_MAXF0                         (*(volatile uint8_t *)0x0FFFF340UL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS0                          (*(volatile uint8_t *)0x0FFFF341UL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO0                        (*(volatile uint8_t *)0x0FFFF342UL)

/* Max frequency for trim pair */
#define SFLASH_IMO_MAXF1                         (*(volatile uint8_t *)0x0FFFF343UL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS1                          (*(volatile uint8_t *)0x0FFFF344UL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO1                        (*(volatile uint8_t *)0x0FFFF345UL)

/* Max frequency for trim pair */
#define SFLASH_IMO_MAXF2                         (*(volatile uint8_t *)0x0FFFF346UL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS2                          (*(volatile uint8_t *)0x0FFFF347UL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO2                        (*(volatile uint8_t *)0x0FFFF348UL)

/* Max frequency for trim pair */
#define SFLASH_IMO_MAXF3                         (*(volatile uint8_t *)0x0FFFF349UL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS3                          (*(volatile uint8_t *)0x0FFFF34AUL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO3                        (*(volatile uint8_t *)0x0FFFF34BUL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS4                          (*(volatile uint8_t *)0x0FFFF34CUL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO4                        (*(volatile uint8_t *)0x0FFFF34DUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM0                         (*(volatile uint8_t *)0x0FFFF350UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM1                         (*(volatile uint8_t *)0x0FFFF351UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM2                         (*(volatile uint8_t *)0x0FFFF352UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM3                         (*(volatile uint8_t *)0x0FFFF353UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM4                         (*(volatile uint8_t *)0x0FFFF354UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM5                         (*(volatile uint8_t *)0x0FFFF355UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM6                         (*(volatile uint8_t *)0x0FFFF356UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM7                         (*(volatile uint8_t *)0x0FFFF357UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM8                         (*(volatile uint8_t *)0x0FFFF358UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM9                         (*(volatile uint8_t *)0x0FFFF359UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM10                        (*(volatile uint8_t *)0x0FFFF35AUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM11                        (*(volatile uint8_t *)0x0FFFF35BUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM12                        (*(volatile uint8_t *)0x0FFFF35CUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM13                        (*(volatile uint8_t *)0x0FFFF35DUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM14                        (*(volatile uint8_t *)0x0FFFF35EUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM15                        (*(volatile uint8_t *)0x0FFFF35FUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM16                        (*(volatile uint8_t *)0x0FFFF360UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM17                        (*(volatile uint8_t *)0x0FFFF361UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM18                        (*(volatile uint8_t *)0x0FFFF362UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM19                        (*(volatile uint8_t *)0x0FFFF363UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM20                        (*(volatile uint8_t *)0x0FFFF364UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM21                        (*(volatile uint8_t *)0x0FFFF365UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM22                        (*(volatile uint8_t *)0x0FFFF366UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM23                        (*(volatile uint8_t *)0x0FFFF367UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM24                        (*(volatile uint8_t *)0x0FFFF368UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM25                        (*(volatile uint8_t *)0x0FFFF369UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM26                        (*(volatile uint8_t *)0x0FFFF36AUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM27                        (*(volatile uint8_t *)0x0FFFF36BUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM28                        (*(volatile uint8_t *)0x0FFFF36CUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM29                        (*(volatile uint8_t *)0x0FFFF36DUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM30                        (*(volatile uint8_t *)0x0FFFF36EUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM31                        (*(volatile uint8_t *)0x0FFFF36FUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM32                        (*(volatile uint8_t *)0x0FFFF370UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM33                        (*(volatile uint8_t *)0x0FFFF371UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM34                        (*(volatile uint8_t *)0x0FFFF372UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM35                        (*(volatile uint8_t *)0x0FFFF373UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM36                        (*(volatile uint8_t *)0x0FFFF374UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM37                        (*(volatile uint8_t *)0x0FFFF375UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM38                        (*(volatile uint8_t *)0x0FFFF376UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM39                        (*(volatile uint8_t *)0x0FFFF377UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM40                        (*(volatile uint8_t *)0x0FFFF378UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM41                        (*(volatile uint8_t *)0x0FFFF379UL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM42                        (*(volatile uint8_t *)0x0FFFF37AUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM43                        (*(volatile uint8_t *)0x0FFFF37BUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM44                        (*(volatile uint8_t *)0x0FFFF37CUL)

/* IMO Trim Register (SRSSv2) */
#define SFLASH_IMO_TRIM45                        (*(volatile uint8_t *)0x0FFFF37DUL)

/* Boot Checksum */
#define SFLASH_CHECKSUM                          (*(volatile uint16_t *)0x0FFFF3FEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH0              (*(volatile uint8_t *)0x0FFFF400UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1              (*(volatile uint8_t *)0x0FFFF401UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH2              (*(volatile uint8_t *)0x0FFFF402UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH3              (*(volatile uint8_t *)0x0FFFF403UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH4              (*(volatile uint8_t *)0x0FFFF404UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH5              (*(volatile uint8_t *)0x0FFFF405UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH6              (*(volatile uint8_t *)0x0FFFF406UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH7              (*(volatile uint8_t *)0x0FFFF407UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH8              (*(volatile uint8_t *)0x0FFFF408UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH9              (*(volatile uint8_t *)0x0FFFF409UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH10             (*(volatile uint8_t *)0x0FFFF40AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH11             (*(volatile uint8_t *)0x0FFFF40BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH12             (*(volatile uint8_t *)0x0FFFF40CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH13             (*(volatile uint8_t *)0x0FFFF40DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH14             (*(volatile uint8_t *)0x0FFFF40EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH15             (*(volatile uint8_t *)0x0FFFF40FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH16             (*(volatile uint8_t *)0x0FFFF410UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH17             (*(volatile uint8_t *)0x0FFFF411UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH18             (*(volatile uint8_t *)0x0FFFF412UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH19             (*(volatile uint8_t *)0x0FFFF413UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH20             (*(volatile uint8_t *)0x0FFFF414UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH21             (*(volatile uint8_t *)0x0FFFF415UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH22             (*(volatile uint8_t *)0x0FFFF416UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH23             (*(volatile uint8_t *)0x0FFFF417UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH24             (*(volatile uint8_t *)0x0FFFF418UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH25             (*(volatile uint8_t *)0x0FFFF419UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH26             (*(volatile uint8_t *)0x0FFFF41AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH27             (*(volatile uint8_t *)0x0FFFF41BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH28             (*(volatile uint8_t *)0x0FFFF41CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH29             (*(volatile uint8_t *)0x0FFFF41DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH30             (*(volatile uint8_t *)0x0FFFF41EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH31             (*(volatile uint8_t *)0x0FFFF41FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH32             (*(volatile uint8_t *)0x0FFFF420UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH33             (*(volatile uint8_t *)0x0FFFF421UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH34             (*(volatile uint8_t *)0x0FFFF422UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH35             (*(volatile uint8_t *)0x0FFFF423UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH36             (*(volatile uint8_t *)0x0FFFF424UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH37             (*(volatile uint8_t *)0x0FFFF425UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH38             (*(volatile uint8_t *)0x0FFFF426UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH39             (*(volatile uint8_t *)0x0FFFF427UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH40             (*(volatile uint8_t *)0x0FFFF428UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH41             (*(volatile uint8_t *)0x0FFFF429UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH42             (*(volatile uint8_t *)0x0FFFF42AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH43             (*(volatile uint8_t *)0x0FFFF42BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH44             (*(volatile uint8_t *)0x0FFFF42CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH45             (*(volatile uint8_t *)0x0FFFF42DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH46             (*(volatile uint8_t *)0x0FFFF42EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH47             (*(volatile uint8_t *)0x0FFFF42FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH48             (*(volatile uint8_t *)0x0FFFF430UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH49             (*(volatile uint8_t *)0x0FFFF431UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH50             (*(volatile uint8_t *)0x0FFFF432UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH51             (*(volatile uint8_t *)0x0FFFF433UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH52             (*(volatile uint8_t *)0x0FFFF434UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH53             (*(volatile uint8_t *)0x0FFFF435UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH54             (*(volatile uint8_t *)0x0FFFF436UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH55             (*(volatile uint8_t *)0x0FFFF437UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH56             (*(volatile uint8_t *)0x0FFFF438UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH57             (*(volatile uint8_t *)0x0FFFF439UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH58             (*(volatile uint8_t *)0x0FFFF43AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH59             (*(volatile uint8_t *)0x0FFFF43BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH60             (*(volatile uint8_t *)0x0FFFF43CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH61             (*(volatile uint8_t *)0x0FFFF43DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH62             (*(volatile uint8_t *)0x0FFFF43EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH63             (*(volatile uint8_t *)0x0FFFF43FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH64             (*(volatile uint8_t *)0x0FFFF440UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH65             (*(volatile uint8_t *)0x0FFFF441UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH66             (*(volatile uint8_t *)0x0FFFF442UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH67             (*(volatile uint8_t *)0x0FFFF443UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH68             (*(volatile uint8_t *)0x0FFFF444UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH69             (*(volatile uint8_t *)0x0FFFF445UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH70             (*(volatile uint8_t *)0x0FFFF446UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH71             (*(volatile uint8_t *)0x0FFFF447UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH72             (*(volatile uint8_t *)0x0FFFF448UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH73             (*(volatile uint8_t *)0x0FFFF449UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH74             (*(volatile uint8_t *)0x0FFFF44AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH75             (*(volatile uint8_t *)0x0FFFF44BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH76             (*(volatile uint8_t *)0x0FFFF44CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH77             (*(volatile uint8_t *)0x0FFFF44DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH78             (*(volatile uint8_t *)0x0FFFF44EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH79             (*(volatile uint8_t *)0x0FFFF44FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH80             (*(volatile uint8_t *)0x0FFFF450UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH81             (*(volatile uint8_t *)0x0FFFF451UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH82             (*(volatile uint8_t *)0x0FFFF452UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH83             (*(volatile uint8_t *)0x0FFFF453UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH84             (*(volatile uint8_t *)0x0FFFF454UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH85             (*(volatile uint8_t *)0x0FFFF455UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH86             (*(volatile uint8_t *)0x0FFFF456UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH87             (*(volatile uint8_t *)0x0FFFF457UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH88             (*(volatile uint8_t *)0x0FFFF458UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH89             (*(volatile uint8_t *)0x0FFFF459UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH90             (*(volatile uint8_t *)0x0FFFF45AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH91             (*(volatile uint8_t *)0x0FFFF45BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH92             (*(volatile uint8_t *)0x0FFFF45CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH93             (*(volatile uint8_t *)0x0FFFF45DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH94             (*(volatile uint8_t *)0x0FFFF45EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH95             (*(volatile uint8_t *)0x0FFFF45FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH96             (*(volatile uint8_t *)0x0FFFF460UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH97             (*(volatile uint8_t *)0x0FFFF461UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH98             (*(volatile uint8_t *)0x0FFFF462UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH99             (*(volatile uint8_t *)0x0FFFF463UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH100            (*(volatile uint8_t *)0x0FFFF464UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH101            (*(volatile uint8_t *)0x0FFFF465UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH102            (*(volatile uint8_t *)0x0FFFF466UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH103            (*(volatile uint8_t *)0x0FFFF467UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH104            (*(volatile uint8_t *)0x0FFFF468UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH105            (*(volatile uint8_t *)0x0FFFF469UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH106            (*(volatile uint8_t *)0x0FFFF46AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH107            (*(volatile uint8_t *)0x0FFFF46BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH108            (*(volatile uint8_t *)0x0FFFF46CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH109            (*(volatile uint8_t *)0x0FFFF46DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH110            (*(volatile uint8_t *)0x0FFFF46EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH111            (*(volatile uint8_t *)0x0FFFF46FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH112            (*(volatile uint8_t *)0x0FFFF470UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH113            (*(volatile uint8_t *)0x0FFFF471UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH114            (*(volatile uint8_t *)0x0FFFF472UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH115            (*(volatile uint8_t *)0x0FFFF473UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH116            (*(volatile uint8_t *)0x0FFFF474UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH117            (*(volatile uint8_t *)0x0FFFF475UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH118            (*(volatile uint8_t *)0x0FFFF476UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH119            (*(volatile uint8_t *)0x0FFFF477UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH120            (*(volatile uint8_t *)0x0FFFF478UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH121            (*(volatile uint8_t *)0x0FFFF479UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH122            (*(volatile uint8_t *)0x0FFFF47AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH123            (*(volatile uint8_t *)0x0FFFF47BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH124            (*(volatile uint8_t *)0x0FFFF47CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH125            (*(volatile uint8_t *)0x0FFFF47DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH126            (*(volatile uint8_t *)0x0FFFF47EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH127            (*(volatile uint8_t *)0x0FFFF47FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH128            (*(volatile uint8_t *)0x0FFFF480UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH129            (*(volatile uint8_t *)0x0FFFF481UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH130            (*(volatile uint8_t *)0x0FFFF482UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH131            (*(volatile uint8_t *)0x0FFFF483UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH132            (*(volatile uint8_t *)0x0FFFF484UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH133            (*(volatile uint8_t *)0x0FFFF485UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH134            (*(volatile uint8_t *)0x0FFFF486UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH135            (*(volatile uint8_t *)0x0FFFF487UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH136            (*(volatile uint8_t *)0x0FFFF488UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH137            (*(volatile uint8_t *)0x0FFFF489UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH138            (*(volatile uint8_t *)0x0FFFF48AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH139            (*(volatile uint8_t *)0x0FFFF48BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH140            (*(volatile uint8_t *)0x0FFFF48CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH141            (*(volatile uint8_t *)0x0FFFF48DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH142            (*(volatile uint8_t *)0x0FFFF48EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH143            (*(volatile uint8_t *)0x0FFFF48FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH144            (*(volatile uint8_t *)0x0FFFF490UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH145            (*(volatile uint8_t *)0x0FFFF491UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH146            (*(volatile uint8_t *)0x0FFFF492UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH147            (*(volatile uint8_t *)0x0FFFF493UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH148            (*(volatile uint8_t *)0x0FFFF494UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH149            (*(volatile uint8_t *)0x0FFFF495UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH150            (*(volatile uint8_t *)0x0FFFF496UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH151            (*(volatile uint8_t *)0x0FFFF497UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH152            (*(volatile uint8_t *)0x0FFFF498UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH153            (*(volatile uint8_t *)0x0FFFF499UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH154            (*(volatile uint8_t *)0x0FFFF49AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH155            (*(volatile uint8_t *)0x0FFFF49BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH156            (*(volatile uint8_t *)0x0FFFF49CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH157            (*(volatile uint8_t *)0x0FFFF49DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH158            (*(volatile uint8_t *)0x0FFFF49EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH159            (*(volatile uint8_t *)0x0FFFF49FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH160            (*(volatile uint8_t *)0x0FFFF4A0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH161            (*(volatile uint8_t *)0x0FFFF4A1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH162            (*(volatile uint8_t *)0x0FFFF4A2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH163            (*(volatile uint8_t *)0x0FFFF4A3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH164            (*(volatile uint8_t *)0x0FFFF4A4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH165            (*(volatile uint8_t *)0x0FFFF4A5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH166            (*(volatile uint8_t *)0x0FFFF4A6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH167            (*(volatile uint8_t *)0x0FFFF4A7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH168            (*(volatile uint8_t *)0x0FFFF4A8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH169            (*(volatile uint8_t *)0x0FFFF4A9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH170            (*(volatile uint8_t *)0x0FFFF4AAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH171            (*(volatile uint8_t *)0x0FFFF4ABUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH172            (*(volatile uint8_t *)0x0FFFF4ACUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH173            (*(volatile uint8_t *)0x0FFFF4ADUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH174            (*(volatile uint8_t *)0x0FFFF4AEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH175            (*(volatile uint8_t *)0x0FFFF4AFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH176            (*(volatile uint8_t *)0x0FFFF4B0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH177            (*(volatile uint8_t *)0x0FFFF4B1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH178            (*(volatile uint8_t *)0x0FFFF4B2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH179            (*(volatile uint8_t *)0x0FFFF4B3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH180            (*(volatile uint8_t *)0x0FFFF4B4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH181            (*(volatile uint8_t *)0x0FFFF4B5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH182            (*(volatile uint8_t *)0x0FFFF4B6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH183            (*(volatile uint8_t *)0x0FFFF4B7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH184            (*(volatile uint8_t *)0x0FFFF4B8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH185            (*(volatile uint8_t *)0x0FFFF4B9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH186            (*(volatile uint8_t *)0x0FFFF4BAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH187            (*(volatile uint8_t *)0x0FFFF4BBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH188            (*(volatile uint8_t *)0x0FFFF4BCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH189            (*(volatile uint8_t *)0x0FFFF4BDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH190            (*(volatile uint8_t *)0x0FFFF4BEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH191            (*(volatile uint8_t *)0x0FFFF4BFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH192            (*(volatile uint8_t *)0x0FFFF4C0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH193            (*(volatile uint8_t *)0x0FFFF4C1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH194            (*(volatile uint8_t *)0x0FFFF4C2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH195            (*(volatile uint8_t *)0x0FFFF4C3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH196            (*(volatile uint8_t *)0x0FFFF4C4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH197            (*(volatile uint8_t *)0x0FFFF4C5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH198            (*(volatile uint8_t *)0x0FFFF4C6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH199            (*(volatile uint8_t *)0x0FFFF4C7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH200            (*(volatile uint8_t *)0x0FFFF4C8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH201            (*(volatile uint8_t *)0x0FFFF4C9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH202            (*(volatile uint8_t *)0x0FFFF4CAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH203            (*(volatile uint8_t *)0x0FFFF4CBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH204            (*(volatile uint8_t *)0x0FFFF4CCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH205            (*(volatile uint8_t *)0x0FFFF4CDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH206            (*(volatile uint8_t *)0x0FFFF4CEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH207            (*(volatile uint8_t *)0x0FFFF4CFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH208            (*(volatile uint8_t *)0x0FFFF4D0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH209            (*(volatile uint8_t *)0x0FFFF4D1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH210            (*(volatile uint8_t *)0x0FFFF4D2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH211            (*(volatile uint8_t *)0x0FFFF4D3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH212            (*(volatile uint8_t *)0x0FFFF4D4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH213            (*(volatile uint8_t *)0x0FFFF4D5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH214            (*(volatile uint8_t *)0x0FFFF4D6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH215            (*(volatile uint8_t *)0x0FFFF4D7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH216            (*(volatile uint8_t *)0x0FFFF4D8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH217            (*(volatile uint8_t *)0x0FFFF4D9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH218            (*(volatile uint8_t *)0x0FFFF4DAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH219            (*(volatile uint8_t *)0x0FFFF4DBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH220            (*(volatile uint8_t *)0x0FFFF4DCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH221            (*(volatile uint8_t *)0x0FFFF4DDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH222            (*(volatile uint8_t *)0x0FFFF4DEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH223            (*(volatile uint8_t *)0x0FFFF4DFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH224            (*(volatile uint8_t *)0x0FFFF4E0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH225            (*(volatile uint8_t *)0x0FFFF4E1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH226            (*(volatile uint8_t *)0x0FFFF4E2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH227            (*(volatile uint8_t *)0x0FFFF4E3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH228            (*(volatile uint8_t *)0x0FFFF4E4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH229            (*(volatile uint8_t *)0x0FFFF4E5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH230            (*(volatile uint8_t *)0x0FFFF4E6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH231            (*(volatile uint8_t *)0x0FFFF4E7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH232            (*(volatile uint8_t *)0x0FFFF4E8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH233            (*(volatile uint8_t *)0x0FFFF4E9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH234            (*(volatile uint8_t *)0x0FFFF4EAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH235            (*(volatile uint8_t *)0x0FFFF4EBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH236            (*(volatile uint8_t *)0x0FFFF4ECUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH237            (*(volatile uint8_t *)0x0FFFF4EDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH238            (*(volatile uint8_t *)0x0FFFF4EEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH239            (*(volatile uint8_t *)0x0FFFF4EFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH240            (*(volatile uint8_t *)0x0FFFF4F0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH241            (*(volatile uint8_t *)0x0FFFF4F1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH242            (*(volatile uint8_t *)0x0FFFF4F2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH243            (*(volatile uint8_t *)0x0FFFF4F3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH244            (*(volatile uint8_t *)0x0FFFF4F4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH245            (*(volatile uint8_t *)0x0FFFF4F5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH246            (*(volatile uint8_t *)0x0FFFF4F6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH247            (*(volatile uint8_t *)0x0FFFF4F7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH248            (*(volatile uint8_t *)0x0FFFF4F8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH249            (*(volatile uint8_t *)0x0FFFF4F9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH250            (*(volatile uint8_t *)0x0FFFF4FAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH251            (*(volatile uint8_t *)0x0FFFF4FBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH252            (*(volatile uint8_t *)0x0FFFF4FCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH253            (*(volatile uint8_t *)0x0FFFF4FDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH254            (*(volatile uint8_t *)0x0FFFF4FEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH255            (*(volatile uint8_t *)0x0FFFF4FFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH256            (*(volatile uint8_t *)0x0FFFF500UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH257            (*(volatile uint8_t *)0x0FFFF501UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH258            (*(volatile uint8_t *)0x0FFFF502UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH259            (*(volatile uint8_t *)0x0FFFF503UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH260            (*(volatile uint8_t *)0x0FFFF504UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH261            (*(volatile uint8_t *)0x0FFFF505UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH262            (*(volatile uint8_t *)0x0FFFF506UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH263            (*(volatile uint8_t *)0x0FFFF507UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH264            (*(volatile uint8_t *)0x0FFFF508UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH265            (*(volatile uint8_t *)0x0FFFF509UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH266            (*(volatile uint8_t *)0x0FFFF50AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH267            (*(volatile uint8_t *)0x0FFFF50BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH268            (*(volatile uint8_t *)0x0FFFF50CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH269            (*(volatile uint8_t *)0x0FFFF50DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH270            (*(volatile uint8_t *)0x0FFFF50EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH271            (*(volatile uint8_t *)0x0FFFF50FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH272            (*(volatile uint8_t *)0x0FFFF510UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH273            (*(volatile uint8_t *)0x0FFFF511UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH274            (*(volatile uint8_t *)0x0FFFF512UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH275            (*(volatile uint8_t *)0x0FFFF513UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH276            (*(volatile uint8_t *)0x0FFFF514UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH277            (*(volatile uint8_t *)0x0FFFF515UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH278            (*(volatile uint8_t *)0x0FFFF516UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH279            (*(volatile uint8_t *)0x0FFFF517UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH280            (*(volatile uint8_t *)0x0FFFF518UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH281            (*(volatile uint8_t *)0x0FFFF519UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH282            (*(volatile uint8_t *)0x0FFFF51AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH283            (*(volatile uint8_t *)0x0FFFF51BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH284            (*(volatile uint8_t *)0x0FFFF51CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH285            (*(volatile uint8_t *)0x0FFFF51DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH286            (*(volatile uint8_t *)0x0FFFF51EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH287            (*(volatile uint8_t *)0x0FFFF51FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH288            (*(volatile uint8_t *)0x0FFFF520UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH289            (*(volatile uint8_t *)0x0FFFF521UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH290            (*(volatile uint8_t *)0x0FFFF522UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH291            (*(volatile uint8_t *)0x0FFFF523UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH292            (*(volatile uint8_t *)0x0FFFF524UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH293            (*(volatile uint8_t *)0x0FFFF525UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH294            (*(volatile uint8_t *)0x0FFFF526UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH295            (*(volatile uint8_t *)0x0FFFF527UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH296            (*(volatile uint8_t *)0x0FFFF528UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH297            (*(volatile uint8_t *)0x0FFFF529UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH298            (*(volatile uint8_t *)0x0FFFF52AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH299            (*(volatile uint8_t *)0x0FFFF52BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH300            (*(volatile uint8_t *)0x0FFFF52CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH301            (*(volatile uint8_t *)0x0FFFF52DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH302            (*(volatile uint8_t *)0x0FFFF52EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH303            (*(volatile uint8_t *)0x0FFFF52FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH304            (*(volatile uint8_t *)0x0FFFF530UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH305            (*(volatile uint8_t *)0x0FFFF531UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH306            (*(volatile uint8_t *)0x0FFFF532UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH307            (*(volatile uint8_t *)0x0FFFF533UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH308            (*(volatile uint8_t *)0x0FFFF534UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH309            (*(volatile uint8_t *)0x0FFFF535UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH310            (*(volatile uint8_t *)0x0FFFF536UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH311            (*(volatile uint8_t *)0x0FFFF537UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH312            (*(volatile uint8_t *)0x0FFFF538UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH313            (*(volatile uint8_t *)0x0FFFF539UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH314            (*(volatile uint8_t *)0x0FFFF53AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH315            (*(volatile uint8_t *)0x0FFFF53BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH316            (*(volatile uint8_t *)0x0FFFF53CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH317            (*(volatile uint8_t *)0x0FFFF53DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH318            (*(volatile uint8_t *)0x0FFFF53EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH319            (*(volatile uint8_t *)0x0FFFF53FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH320            (*(volatile uint8_t *)0x0FFFF540UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH321            (*(volatile uint8_t *)0x0FFFF541UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH322            (*(volatile uint8_t *)0x0FFFF542UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH323            (*(volatile uint8_t *)0x0FFFF543UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH324            (*(volatile uint8_t *)0x0FFFF544UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH325            (*(volatile uint8_t *)0x0FFFF545UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH326            (*(volatile uint8_t *)0x0FFFF546UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH327            (*(volatile uint8_t *)0x0FFFF547UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH328            (*(volatile uint8_t *)0x0FFFF548UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH329            (*(volatile uint8_t *)0x0FFFF549UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH330            (*(volatile uint8_t *)0x0FFFF54AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH331            (*(volatile uint8_t *)0x0FFFF54BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH332            (*(volatile uint8_t *)0x0FFFF54CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH333            (*(volatile uint8_t *)0x0FFFF54DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH334            (*(volatile uint8_t *)0x0FFFF54EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH335            (*(volatile uint8_t *)0x0FFFF54FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH336            (*(volatile uint8_t *)0x0FFFF550UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH337            (*(volatile uint8_t *)0x0FFFF551UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH338            (*(volatile uint8_t *)0x0FFFF552UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH339            (*(volatile uint8_t *)0x0FFFF553UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH340            (*(volatile uint8_t *)0x0FFFF554UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH341            (*(volatile uint8_t *)0x0FFFF555UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH342            (*(volatile uint8_t *)0x0FFFF556UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH343            (*(volatile uint8_t *)0x0FFFF557UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH344            (*(volatile uint8_t *)0x0FFFF558UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH345            (*(volatile uint8_t *)0x0FFFF559UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH346            (*(volatile uint8_t *)0x0FFFF55AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH347            (*(volatile uint8_t *)0x0FFFF55BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH348            (*(volatile uint8_t *)0x0FFFF55CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH349            (*(volatile uint8_t *)0x0FFFF55DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH350            (*(volatile uint8_t *)0x0FFFF55EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH351            (*(volatile uint8_t *)0x0FFFF55FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH352            (*(volatile uint8_t *)0x0FFFF560UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH353            (*(volatile uint8_t *)0x0FFFF561UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH354            (*(volatile uint8_t *)0x0FFFF562UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH355            (*(volatile uint8_t *)0x0FFFF563UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH356            (*(volatile uint8_t *)0x0FFFF564UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH357            (*(volatile uint8_t *)0x0FFFF565UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH358            (*(volatile uint8_t *)0x0FFFF566UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH359            (*(volatile uint8_t *)0x0FFFF567UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH360            (*(volatile uint8_t *)0x0FFFF568UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH361            (*(volatile uint8_t *)0x0FFFF569UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH362            (*(volatile uint8_t *)0x0FFFF56AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH363            (*(volatile uint8_t *)0x0FFFF56BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH364            (*(volatile uint8_t *)0x0FFFF56CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH365            (*(volatile uint8_t *)0x0FFFF56DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH366            (*(volatile uint8_t *)0x0FFFF56EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH367            (*(volatile uint8_t *)0x0FFFF56FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH368            (*(volatile uint8_t *)0x0FFFF570UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH369            (*(volatile uint8_t *)0x0FFFF571UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH370            (*(volatile uint8_t *)0x0FFFF572UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH371            (*(volatile uint8_t *)0x0FFFF573UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH372            (*(volatile uint8_t *)0x0FFFF574UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH373            (*(volatile uint8_t *)0x0FFFF575UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH374            (*(volatile uint8_t *)0x0FFFF576UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH375            (*(volatile uint8_t *)0x0FFFF577UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH376            (*(volatile uint8_t *)0x0FFFF578UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH377            (*(volatile uint8_t *)0x0FFFF579UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH378            (*(volatile uint8_t *)0x0FFFF57AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH379            (*(volatile uint8_t *)0x0FFFF57BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH380            (*(volatile uint8_t *)0x0FFFF57CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH381            (*(volatile uint8_t *)0x0FFFF57DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH382            (*(volatile uint8_t *)0x0FFFF57EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH383            (*(volatile uint8_t *)0x0FFFF57FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH384            (*(volatile uint8_t *)0x0FFFF580UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH385            (*(volatile uint8_t *)0x0FFFF581UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH386            (*(volatile uint8_t *)0x0FFFF582UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH387            (*(volatile uint8_t *)0x0FFFF583UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH388            (*(volatile uint8_t *)0x0FFFF584UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH389            (*(volatile uint8_t *)0x0FFFF585UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH390            (*(volatile uint8_t *)0x0FFFF586UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH391            (*(volatile uint8_t *)0x0FFFF587UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH392            (*(volatile uint8_t *)0x0FFFF588UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH393            (*(volatile uint8_t *)0x0FFFF589UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH394            (*(volatile uint8_t *)0x0FFFF58AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH395            (*(volatile uint8_t *)0x0FFFF58BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH396            (*(volatile uint8_t *)0x0FFFF58CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH397            (*(volatile uint8_t *)0x0FFFF58DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH398            (*(volatile uint8_t *)0x0FFFF58EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH399            (*(volatile uint8_t *)0x0FFFF58FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH400            (*(volatile uint8_t *)0x0FFFF590UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH401            (*(volatile uint8_t *)0x0FFFF591UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH402            (*(volatile uint8_t *)0x0FFFF592UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH403            (*(volatile uint8_t *)0x0FFFF593UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH404            (*(volatile uint8_t *)0x0FFFF594UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH405            (*(volatile uint8_t *)0x0FFFF595UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH406            (*(volatile uint8_t *)0x0FFFF596UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH407            (*(volatile uint8_t *)0x0FFFF597UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH408            (*(volatile uint8_t *)0x0FFFF598UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH409            (*(volatile uint8_t *)0x0FFFF599UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH410            (*(volatile uint8_t *)0x0FFFF59AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH411            (*(volatile uint8_t *)0x0FFFF59BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH412            (*(volatile uint8_t *)0x0FFFF59CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH413            (*(volatile uint8_t *)0x0FFFF59DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH414            (*(volatile uint8_t *)0x0FFFF59EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH415            (*(volatile uint8_t *)0x0FFFF59FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH416            (*(volatile uint8_t *)0x0FFFF5A0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH417            (*(volatile uint8_t *)0x0FFFF5A1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH418            (*(volatile uint8_t *)0x0FFFF5A2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH419            (*(volatile uint8_t *)0x0FFFF5A3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH420            (*(volatile uint8_t *)0x0FFFF5A4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH421            (*(volatile uint8_t *)0x0FFFF5A5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH422            (*(volatile uint8_t *)0x0FFFF5A6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH423            (*(volatile uint8_t *)0x0FFFF5A7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH424            (*(volatile uint8_t *)0x0FFFF5A8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH425            (*(volatile uint8_t *)0x0FFFF5A9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH426            (*(volatile uint8_t *)0x0FFFF5AAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH427            (*(volatile uint8_t *)0x0FFFF5ABUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH428            (*(volatile uint8_t *)0x0FFFF5ACUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH429            (*(volatile uint8_t *)0x0FFFF5ADUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH430            (*(volatile uint8_t *)0x0FFFF5AEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH431            (*(volatile uint8_t *)0x0FFFF5AFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH432            (*(volatile uint8_t *)0x0FFFF5B0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH433            (*(volatile uint8_t *)0x0FFFF5B1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH434            (*(volatile uint8_t *)0x0FFFF5B2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH435            (*(volatile uint8_t *)0x0FFFF5B3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH436            (*(volatile uint8_t *)0x0FFFF5B4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH437            (*(volatile uint8_t *)0x0FFFF5B5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH438            (*(volatile uint8_t *)0x0FFFF5B6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH439            (*(volatile uint8_t *)0x0FFFF5B7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH440            (*(volatile uint8_t *)0x0FFFF5B8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH441            (*(volatile uint8_t *)0x0FFFF5B9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH442            (*(volatile uint8_t *)0x0FFFF5BAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH443            (*(volatile uint8_t *)0x0FFFF5BBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH444            (*(volatile uint8_t *)0x0FFFF5BCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH445            (*(volatile uint8_t *)0x0FFFF5BDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH446            (*(volatile uint8_t *)0x0FFFF5BEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH447            (*(volatile uint8_t *)0x0FFFF5BFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH448            (*(volatile uint8_t *)0x0FFFF5C0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH449            (*(volatile uint8_t *)0x0FFFF5C1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH450            (*(volatile uint8_t *)0x0FFFF5C2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH451            (*(volatile uint8_t *)0x0FFFF5C3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH452            (*(volatile uint8_t *)0x0FFFF5C4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH453            (*(volatile uint8_t *)0x0FFFF5C5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH454            (*(volatile uint8_t *)0x0FFFF5C6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH455            (*(volatile uint8_t *)0x0FFFF5C7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH456            (*(volatile uint8_t *)0x0FFFF5C8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH457            (*(volatile uint8_t *)0x0FFFF5C9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH458            (*(volatile uint8_t *)0x0FFFF5CAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH459            (*(volatile uint8_t *)0x0FFFF5CBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH460            (*(volatile uint8_t *)0x0FFFF5CCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH461            (*(volatile uint8_t *)0x0FFFF5CDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH462            (*(volatile uint8_t *)0x0FFFF5CEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH463            (*(volatile uint8_t *)0x0FFFF5CFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH464            (*(volatile uint8_t *)0x0FFFF5D0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH465            (*(volatile uint8_t *)0x0FFFF5D1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH466            (*(volatile uint8_t *)0x0FFFF5D2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH467            (*(volatile uint8_t *)0x0FFFF5D3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH468            (*(volatile uint8_t *)0x0FFFF5D4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH469            (*(volatile uint8_t *)0x0FFFF5D5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH470            (*(volatile uint8_t *)0x0FFFF5D6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH471            (*(volatile uint8_t *)0x0FFFF5D7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH472            (*(volatile uint8_t *)0x0FFFF5D8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH473            (*(volatile uint8_t *)0x0FFFF5D9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH474            (*(volatile uint8_t *)0x0FFFF5DAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH475            (*(volatile uint8_t *)0x0FFFF5DBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH476            (*(volatile uint8_t *)0x0FFFF5DCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH477            (*(volatile uint8_t *)0x0FFFF5DDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH478            (*(volatile uint8_t *)0x0FFFF5DEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH479            (*(volatile uint8_t *)0x0FFFF5DFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH480            (*(volatile uint8_t *)0x0FFFF5E0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH481            (*(volatile uint8_t *)0x0FFFF5E1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH482            (*(volatile uint8_t *)0x0FFFF5E2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH483            (*(volatile uint8_t *)0x0FFFF5E3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH484            (*(volatile uint8_t *)0x0FFFF5E4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH485            (*(volatile uint8_t *)0x0FFFF5E5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH486            (*(volatile uint8_t *)0x0FFFF5E6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH487            (*(volatile uint8_t *)0x0FFFF5E7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH488            (*(volatile uint8_t *)0x0FFFF5E8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH489            (*(volatile uint8_t *)0x0FFFF5E9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH490            (*(volatile uint8_t *)0x0FFFF5EAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH491            (*(volatile uint8_t *)0x0FFFF5EBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH492            (*(volatile uint8_t *)0x0FFFF5ECUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH493            (*(volatile uint8_t *)0x0FFFF5EDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH494            (*(volatile uint8_t *)0x0FFFF5EEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH495            (*(volatile uint8_t *)0x0FFFF5EFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH496            (*(volatile uint8_t *)0x0FFFF5F0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH497            (*(volatile uint8_t *)0x0FFFF5F1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH498            (*(volatile uint8_t *)0x0FFFF5F2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH499            (*(volatile uint8_t *)0x0FFFF5F3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH500            (*(volatile uint8_t *)0x0FFFF5F4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH501            (*(volatile uint8_t *)0x0FFFF5F5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH502            (*(volatile uint8_t *)0x0FFFF5F6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH503            (*(volatile uint8_t *)0x0FFFF5F7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH504            (*(volatile uint8_t *)0x0FFFF5F8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH505            (*(volatile uint8_t *)0x0FFFF5F9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH506            (*(volatile uint8_t *)0x0FFFF5FAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH507            (*(volatile uint8_t *)0x0FFFF5FBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH508            (*(volatile uint8_t *)0x0FFFF5FCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH509            (*(volatile uint8_t *)0x0FFFF5FDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH510            (*(volatile uint8_t *)0x0FFFF5FEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH511            (*(volatile uint8_t *)0x0FFFF5FFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH512            (*(volatile uint8_t *)0x0FFFF600UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH513            (*(volatile uint8_t *)0x0FFFF601UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH514            (*(volatile uint8_t *)0x0FFFF602UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH515            (*(volatile uint8_t *)0x0FFFF603UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH516            (*(volatile uint8_t *)0x0FFFF604UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH517            (*(volatile uint8_t *)0x0FFFF605UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH518            (*(volatile uint8_t *)0x0FFFF606UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH519            (*(volatile uint8_t *)0x0FFFF607UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH520            (*(volatile uint8_t *)0x0FFFF608UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH521            (*(volatile uint8_t *)0x0FFFF609UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH522            (*(volatile uint8_t *)0x0FFFF60AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH523            (*(volatile uint8_t *)0x0FFFF60BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH524            (*(volatile uint8_t *)0x0FFFF60CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH525            (*(volatile uint8_t *)0x0FFFF60DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH526            (*(volatile uint8_t *)0x0FFFF60EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH527            (*(volatile uint8_t *)0x0FFFF60FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH528            (*(volatile uint8_t *)0x0FFFF610UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH529            (*(volatile uint8_t *)0x0FFFF611UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH530            (*(volatile uint8_t *)0x0FFFF612UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH531            (*(volatile uint8_t *)0x0FFFF613UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH532            (*(volatile uint8_t *)0x0FFFF614UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH533            (*(volatile uint8_t *)0x0FFFF615UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH534            (*(volatile uint8_t *)0x0FFFF616UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH535            (*(volatile uint8_t *)0x0FFFF617UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH536            (*(volatile uint8_t *)0x0FFFF618UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH537            (*(volatile uint8_t *)0x0FFFF619UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH538            (*(volatile uint8_t *)0x0FFFF61AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH539            (*(volatile uint8_t *)0x0FFFF61BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH540            (*(volatile uint8_t *)0x0FFFF61CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH541            (*(volatile uint8_t *)0x0FFFF61DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH542            (*(volatile uint8_t *)0x0FFFF61EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH543            (*(volatile uint8_t *)0x0FFFF61FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH544            (*(volatile uint8_t *)0x0FFFF620UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH545            (*(volatile uint8_t *)0x0FFFF621UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH546            (*(volatile uint8_t *)0x0FFFF622UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH547            (*(volatile uint8_t *)0x0FFFF623UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH548            (*(volatile uint8_t *)0x0FFFF624UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH549            (*(volatile uint8_t *)0x0FFFF625UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH550            (*(volatile uint8_t *)0x0FFFF626UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH551            (*(volatile uint8_t *)0x0FFFF627UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH552            (*(volatile uint8_t *)0x0FFFF628UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH553            (*(volatile uint8_t *)0x0FFFF629UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH554            (*(volatile uint8_t *)0x0FFFF62AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH555            (*(volatile uint8_t *)0x0FFFF62BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH556            (*(volatile uint8_t *)0x0FFFF62CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH557            (*(volatile uint8_t *)0x0FFFF62DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH558            (*(volatile uint8_t *)0x0FFFF62EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH559            (*(volatile uint8_t *)0x0FFFF62FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH560            (*(volatile uint8_t *)0x0FFFF630UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH561            (*(volatile uint8_t *)0x0FFFF631UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH562            (*(volatile uint8_t *)0x0FFFF632UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH563            (*(volatile uint8_t *)0x0FFFF633UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH564            (*(volatile uint8_t *)0x0FFFF634UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH565            (*(volatile uint8_t *)0x0FFFF635UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH566            (*(volatile uint8_t *)0x0FFFF636UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH567            (*(volatile uint8_t *)0x0FFFF637UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH568            (*(volatile uint8_t *)0x0FFFF638UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH569            (*(volatile uint8_t *)0x0FFFF639UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH570            (*(volatile uint8_t *)0x0FFFF63AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH571            (*(volatile uint8_t *)0x0FFFF63BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH572            (*(volatile uint8_t *)0x0FFFF63CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH573            (*(volatile uint8_t *)0x0FFFF63DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH574            (*(volatile uint8_t *)0x0FFFF63EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH575            (*(volatile uint8_t *)0x0FFFF63FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH576            (*(volatile uint8_t *)0x0FFFF640UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH577            (*(volatile uint8_t *)0x0FFFF641UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH578            (*(volatile uint8_t *)0x0FFFF642UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH579            (*(volatile uint8_t *)0x0FFFF643UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH580            (*(volatile uint8_t *)0x0FFFF644UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH581            (*(volatile uint8_t *)0x0FFFF645UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH582            (*(volatile uint8_t *)0x0FFFF646UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH583            (*(volatile uint8_t *)0x0FFFF647UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH584            (*(volatile uint8_t *)0x0FFFF648UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH585            (*(volatile uint8_t *)0x0FFFF649UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH586            (*(volatile uint8_t *)0x0FFFF64AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH587            (*(volatile uint8_t *)0x0FFFF64BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH588            (*(volatile uint8_t *)0x0FFFF64CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH589            (*(volatile uint8_t *)0x0FFFF64DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH590            (*(volatile uint8_t *)0x0FFFF64EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH591            (*(volatile uint8_t *)0x0FFFF64FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH592            (*(volatile uint8_t *)0x0FFFF650UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH593            (*(volatile uint8_t *)0x0FFFF651UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH594            (*(volatile uint8_t *)0x0FFFF652UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH595            (*(volatile uint8_t *)0x0FFFF653UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH596            (*(volatile uint8_t *)0x0FFFF654UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH597            (*(volatile uint8_t *)0x0FFFF655UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH598            (*(volatile uint8_t *)0x0FFFF656UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH599            (*(volatile uint8_t *)0x0FFFF657UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH600            (*(volatile uint8_t *)0x0FFFF658UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH601            (*(volatile uint8_t *)0x0FFFF659UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH602            (*(volatile uint8_t *)0x0FFFF65AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH603            (*(volatile uint8_t *)0x0FFFF65BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH604            (*(volatile uint8_t *)0x0FFFF65CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH605            (*(volatile uint8_t *)0x0FFFF65DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH606            (*(volatile uint8_t *)0x0FFFF65EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH607            (*(volatile uint8_t *)0x0FFFF65FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH608            (*(volatile uint8_t *)0x0FFFF660UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH609            (*(volatile uint8_t *)0x0FFFF661UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH610            (*(volatile uint8_t *)0x0FFFF662UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH611            (*(volatile uint8_t *)0x0FFFF663UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH612            (*(volatile uint8_t *)0x0FFFF664UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH613            (*(volatile uint8_t *)0x0FFFF665UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH614            (*(volatile uint8_t *)0x0FFFF666UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH615            (*(volatile uint8_t *)0x0FFFF667UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH616            (*(volatile uint8_t *)0x0FFFF668UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH617            (*(volatile uint8_t *)0x0FFFF669UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH618            (*(volatile uint8_t *)0x0FFFF66AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH619            (*(volatile uint8_t *)0x0FFFF66BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH620            (*(volatile uint8_t *)0x0FFFF66CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH621            (*(volatile uint8_t *)0x0FFFF66DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH622            (*(volatile uint8_t *)0x0FFFF66EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH623            (*(volatile uint8_t *)0x0FFFF66FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH624            (*(volatile uint8_t *)0x0FFFF670UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH625            (*(volatile uint8_t *)0x0FFFF671UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH626            (*(volatile uint8_t *)0x0FFFF672UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH627            (*(volatile uint8_t *)0x0FFFF673UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH628            (*(volatile uint8_t *)0x0FFFF674UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH629            (*(volatile uint8_t *)0x0FFFF675UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH630            (*(volatile uint8_t *)0x0FFFF676UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH631            (*(volatile uint8_t *)0x0FFFF677UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH632            (*(volatile uint8_t *)0x0FFFF678UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH633            (*(volatile uint8_t *)0x0FFFF679UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH634            (*(volatile uint8_t *)0x0FFFF67AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH635            (*(volatile uint8_t *)0x0FFFF67BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH636            (*(volatile uint8_t *)0x0FFFF67CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH637            (*(volatile uint8_t *)0x0FFFF67DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH638            (*(volatile uint8_t *)0x0FFFF67EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH639            (*(volatile uint8_t *)0x0FFFF67FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH640            (*(volatile uint8_t *)0x0FFFF680UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH641            (*(volatile uint8_t *)0x0FFFF681UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH642            (*(volatile uint8_t *)0x0FFFF682UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH643            (*(volatile uint8_t *)0x0FFFF683UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH644            (*(volatile uint8_t *)0x0FFFF684UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH645            (*(volatile uint8_t *)0x0FFFF685UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH646            (*(volatile uint8_t *)0x0FFFF686UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH647            (*(volatile uint8_t *)0x0FFFF687UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH648            (*(volatile uint8_t *)0x0FFFF688UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH649            (*(volatile uint8_t *)0x0FFFF689UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH650            (*(volatile uint8_t *)0x0FFFF68AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH651            (*(volatile uint8_t *)0x0FFFF68BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH652            (*(volatile uint8_t *)0x0FFFF68CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH653            (*(volatile uint8_t *)0x0FFFF68DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH654            (*(volatile uint8_t *)0x0FFFF68EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH655            (*(volatile uint8_t *)0x0FFFF68FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH656            (*(volatile uint8_t *)0x0FFFF690UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH657            (*(volatile uint8_t *)0x0FFFF691UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH658            (*(volatile uint8_t *)0x0FFFF692UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH659            (*(volatile uint8_t *)0x0FFFF693UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH660            (*(volatile uint8_t *)0x0FFFF694UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH661            (*(volatile uint8_t *)0x0FFFF695UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH662            (*(volatile uint8_t *)0x0FFFF696UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH663            (*(volatile uint8_t *)0x0FFFF697UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH664            (*(volatile uint8_t *)0x0FFFF698UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH665            (*(volatile uint8_t *)0x0FFFF699UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH666            (*(volatile uint8_t *)0x0FFFF69AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH667            (*(volatile uint8_t *)0x0FFFF69BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH668            (*(volatile uint8_t *)0x0FFFF69CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH669            (*(volatile uint8_t *)0x0FFFF69DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH670            (*(volatile uint8_t *)0x0FFFF69EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH671            (*(volatile uint8_t *)0x0FFFF69FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH672            (*(volatile uint8_t *)0x0FFFF6A0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH673            (*(volatile uint8_t *)0x0FFFF6A1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH674            (*(volatile uint8_t *)0x0FFFF6A2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH675            (*(volatile uint8_t *)0x0FFFF6A3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH676            (*(volatile uint8_t *)0x0FFFF6A4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH677            (*(volatile uint8_t *)0x0FFFF6A5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH678            (*(volatile uint8_t *)0x0FFFF6A6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH679            (*(volatile uint8_t *)0x0FFFF6A7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH680            (*(volatile uint8_t *)0x0FFFF6A8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH681            (*(volatile uint8_t *)0x0FFFF6A9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH682            (*(volatile uint8_t *)0x0FFFF6AAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH683            (*(volatile uint8_t *)0x0FFFF6ABUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH684            (*(volatile uint8_t *)0x0FFFF6ACUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH685            (*(volatile uint8_t *)0x0FFFF6ADUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH686            (*(volatile uint8_t *)0x0FFFF6AEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH687            (*(volatile uint8_t *)0x0FFFF6AFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH688            (*(volatile uint8_t *)0x0FFFF6B0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH689            (*(volatile uint8_t *)0x0FFFF6B1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH690            (*(volatile uint8_t *)0x0FFFF6B2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH691            (*(volatile uint8_t *)0x0FFFF6B3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH692            (*(volatile uint8_t *)0x0FFFF6B4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH693            (*(volatile uint8_t *)0x0FFFF6B5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH694            (*(volatile uint8_t *)0x0FFFF6B6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH695            (*(volatile uint8_t *)0x0FFFF6B7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH696            (*(volatile uint8_t *)0x0FFFF6B8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH697            (*(volatile uint8_t *)0x0FFFF6B9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH698            (*(volatile uint8_t *)0x0FFFF6BAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH699            (*(volatile uint8_t *)0x0FFFF6BBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH700            (*(volatile uint8_t *)0x0FFFF6BCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH701            (*(volatile uint8_t *)0x0FFFF6BDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH702            (*(volatile uint8_t *)0x0FFFF6BEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH703            (*(volatile uint8_t *)0x0FFFF6BFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH704            (*(volatile uint8_t *)0x0FFFF6C0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH705            (*(volatile uint8_t *)0x0FFFF6C1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH706            (*(volatile uint8_t *)0x0FFFF6C2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH707            (*(volatile uint8_t *)0x0FFFF6C3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH708            (*(volatile uint8_t *)0x0FFFF6C4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH709            (*(volatile uint8_t *)0x0FFFF6C5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH710            (*(volatile uint8_t *)0x0FFFF6C6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH711            (*(volatile uint8_t *)0x0FFFF6C7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH712            (*(volatile uint8_t *)0x0FFFF6C8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH713            (*(volatile uint8_t *)0x0FFFF6C9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH714            (*(volatile uint8_t *)0x0FFFF6CAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH715            (*(volatile uint8_t *)0x0FFFF6CBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH716            (*(volatile uint8_t *)0x0FFFF6CCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH717            (*(volatile uint8_t *)0x0FFFF6CDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH718            (*(volatile uint8_t *)0x0FFFF6CEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH719            (*(volatile uint8_t *)0x0FFFF6CFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH720            (*(volatile uint8_t *)0x0FFFF6D0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH721            (*(volatile uint8_t *)0x0FFFF6D1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH722            (*(volatile uint8_t *)0x0FFFF6D2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH723            (*(volatile uint8_t *)0x0FFFF6D3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH724            (*(volatile uint8_t *)0x0FFFF6D4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH725            (*(volatile uint8_t *)0x0FFFF6D5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH726            (*(volatile uint8_t *)0x0FFFF6D6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH727            (*(volatile uint8_t *)0x0FFFF6D7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH728            (*(volatile uint8_t *)0x0FFFF6D8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH729            (*(volatile uint8_t *)0x0FFFF6D9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH730            (*(volatile uint8_t *)0x0FFFF6DAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH731            (*(volatile uint8_t *)0x0FFFF6DBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH732            (*(volatile uint8_t *)0x0FFFF6DCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH733            (*(volatile uint8_t *)0x0FFFF6DDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH734            (*(volatile uint8_t *)0x0FFFF6DEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH735            (*(volatile uint8_t *)0x0FFFF6DFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH736            (*(volatile uint8_t *)0x0FFFF6E0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH737            (*(volatile uint8_t *)0x0FFFF6E1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH738            (*(volatile uint8_t *)0x0FFFF6E2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH739            (*(volatile uint8_t *)0x0FFFF6E3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH740            (*(volatile uint8_t *)0x0FFFF6E4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH741            (*(volatile uint8_t *)0x0FFFF6E5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH742            (*(volatile uint8_t *)0x0FFFF6E6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH743            (*(volatile uint8_t *)0x0FFFF6E7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH744            (*(volatile uint8_t *)0x0FFFF6E8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH745            (*(volatile uint8_t *)0x0FFFF6E9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH746            (*(volatile uint8_t *)0x0FFFF6EAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH747            (*(volatile uint8_t *)0x0FFFF6EBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH748            (*(volatile uint8_t *)0x0FFFF6ECUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH749            (*(volatile uint8_t *)0x0FFFF6EDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH750            (*(volatile uint8_t *)0x0FFFF6EEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH751            (*(volatile uint8_t *)0x0FFFF6EFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH752            (*(volatile uint8_t *)0x0FFFF6F0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH753            (*(volatile uint8_t *)0x0FFFF6F1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH754            (*(volatile uint8_t *)0x0FFFF6F2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH755            (*(volatile uint8_t *)0x0FFFF6F3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH756            (*(volatile uint8_t *)0x0FFFF6F4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH757            (*(volatile uint8_t *)0x0FFFF6F5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH758            (*(volatile uint8_t *)0x0FFFF6F6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH759            (*(volatile uint8_t *)0x0FFFF6F7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH760            (*(volatile uint8_t *)0x0FFFF6F8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH761            (*(volatile uint8_t *)0x0FFFF6F9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH762            (*(volatile uint8_t *)0x0FFFF6FAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH763            (*(volatile uint8_t *)0x0FFFF6FBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH764            (*(volatile uint8_t *)0x0FFFF6FCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH765            (*(volatile uint8_t *)0x0FFFF6FDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH766            (*(volatile uint8_t *)0x0FFFF6FEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH767            (*(volatile uint8_t *)0x0FFFF6FFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH768            (*(volatile uint8_t *)0x0FFFF700UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH769            (*(volatile uint8_t *)0x0FFFF701UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH770            (*(volatile uint8_t *)0x0FFFF702UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH771            (*(volatile uint8_t *)0x0FFFF703UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH772            (*(volatile uint8_t *)0x0FFFF704UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH773            (*(volatile uint8_t *)0x0FFFF705UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH774            (*(volatile uint8_t *)0x0FFFF706UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH775            (*(volatile uint8_t *)0x0FFFF707UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH776            (*(volatile uint8_t *)0x0FFFF708UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH777            (*(volatile uint8_t *)0x0FFFF709UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH778            (*(volatile uint8_t *)0x0FFFF70AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH779            (*(volatile uint8_t *)0x0FFFF70BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH780            (*(volatile uint8_t *)0x0FFFF70CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH781            (*(volatile uint8_t *)0x0FFFF70DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH782            (*(volatile uint8_t *)0x0FFFF70EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH783            (*(volatile uint8_t *)0x0FFFF70FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH784            (*(volatile uint8_t *)0x0FFFF710UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH785            (*(volatile uint8_t *)0x0FFFF711UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH786            (*(volatile uint8_t *)0x0FFFF712UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH787            (*(volatile uint8_t *)0x0FFFF713UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH788            (*(volatile uint8_t *)0x0FFFF714UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH789            (*(volatile uint8_t *)0x0FFFF715UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH790            (*(volatile uint8_t *)0x0FFFF716UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH791            (*(volatile uint8_t *)0x0FFFF717UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH792            (*(volatile uint8_t *)0x0FFFF718UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH793            (*(volatile uint8_t *)0x0FFFF719UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH794            (*(volatile uint8_t *)0x0FFFF71AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH795            (*(volatile uint8_t *)0x0FFFF71BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH796            (*(volatile uint8_t *)0x0FFFF71CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH797            (*(volatile uint8_t *)0x0FFFF71DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH798            (*(volatile uint8_t *)0x0FFFF71EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH799            (*(volatile uint8_t *)0x0FFFF71FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH800            (*(volatile uint8_t *)0x0FFFF720UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH801            (*(volatile uint8_t *)0x0FFFF721UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH802            (*(volatile uint8_t *)0x0FFFF722UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH803            (*(volatile uint8_t *)0x0FFFF723UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH804            (*(volatile uint8_t *)0x0FFFF724UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH805            (*(volatile uint8_t *)0x0FFFF725UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH806            (*(volatile uint8_t *)0x0FFFF726UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH807            (*(volatile uint8_t *)0x0FFFF727UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH808            (*(volatile uint8_t *)0x0FFFF728UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH809            (*(volatile uint8_t *)0x0FFFF729UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH810            (*(volatile uint8_t *)0x0FFFF72AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH811            (*(volatile uint8_t *)0x0FFFF72BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH812            (*(volatile uint8_t *)0x0FFFF72CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH813            (*(volatile uint8_t *)0x0FFFF72DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH814            (*(volatile uint8_t *)0x0FFFF72EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH815            (*(volatile uint8_t *)0x0FFFF72FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH816            (*(volatile uint8_t *)0x0FFFF730UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH817            (*(volatile uint8_t *)0x0FFFF731UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH818            (*(volatile uint8_t *)0x0FFFF732UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH819            (*(volatile uint8_t *)0x0FFFF733UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH820            (*(volatile uint8_t *)0x0FFFF734UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH821            (*(volatile uint8_t *)0x0FFFF735UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH822            (*(volatile uint8_t *)0x0FFFF736UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH823            (*(volatile uint8_t *)0x0FFFF737UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH824            (*(volatile uint8_t *)0x0FFFF738UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH825            (*(volatile uint8_t *)0x0FFFF739UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH826            (*(volatile uint8_t *)0x0FFFF73AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH827            (*(volatile uint8_t *)0x0FFFF73BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH828            (*(volatile uint8_t *)0x0FFFF73CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH829            (*(volatile uint8_t *)0x0FFFF73DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH830            (*(volatile uint8_t *)0x0FFFF73EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH831            (*(volatile uint8_t *)0x0FFFF73FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH832            (*(volatile uint8_t *)0x0FFFF740UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH833            (*(volatile uint8_t *)0x0FFFF741UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH834            (*(volatile uint8_t *)0x0FFFF742UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH835            (*(volatile uint8_t *)0x0FFFF743UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH836            (*(volatile uint8_t *)0x0FFFF744UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH837            (*(volatile uint8_t *)0x0FFFF745UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH838            (*(volatile uint8_t *)0x0FFFF746UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH839            (*(volatile uint8_t *)0x0FFFF747UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH840            (*(volatile uint8_t *)0x0FFFF748UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH841            (*(volatile uint8_t *)0x0FFFF749UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH842            (*(volatile uint8_t *)0x0FFFF74AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH843            (*(volatile uint8_t *)0x0FFFF74BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH844            (*(volatile uint8_t *)0x0FFFF74CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH845            (*(volatile uint8_t *)0x0FFFF74DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH846            (*(volatile uint8_t *)0x0FFFF74EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH847            (*(volatile uint8_t *)0x0FFFF74FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH848            (*(volatile uint8_t *)0x0FFFF750UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH849            (*(volatile uint8_t *)0x0FFFF751UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH850            (*(volatile uint8_t *)0x0FFFF752UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH851            (*(volatile uint8_t *)0x0FFFF753UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH852            (*(volatile uint8_t *)0x0FFFF754UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH853            (*(volatile uint8_t *)0x0FFFF755UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH854            (*(volatile uint8_t *)0x0FFFF756UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH855            (*(volatile uint8_t *)0x0FFFF757UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH856            (*(volatile uint8_t *)0x0FFFF758UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH857            (*(volatile uint8_t *)0x0FFFF759UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH858            (*(volatile uint8_t *)0x0FFFF75AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH859            (*(volatile uint8_t *)0x0FFFF75BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH860            (*(volatile uint8_t *)0x0FFFF75CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH861            (*(volatile uint8_t *)0x0FFFF75DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH862            (*(volatile uint8_t *)0x0FFFF75EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH863            (*(volatile uint8_t *)0x0FFFF75FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH864            (*(volatile uint8_t *)0x0FFFF760UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH865            (*(volatile uint8_t *)0x0FFFF761UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH866            (*(volatile uint8_t *)0x0FFFF762UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH867            (*(volatile uint8_t *)0x0FFFF763UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH868            (*(volatile uint8_t *)0x0FFFF764UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH869            (*(volatile uint8_t *)0x0FFFF765UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH870            (*(volatile uint8_t *)0x0FFFF766UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH871            (*(volatile uint8_t *)0x0FFFF767UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH872            (*(volatile uint8_t *)0x0FFFF768UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH873            (*(volatile uint8_t *)0x0FFFF769UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH874            (*(volatile uint8_t *)0x0FFFF76AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH875            (*(volatile uint8_t *)0x0FFFF76BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH876            (*(volatile uint8_t *)0x0FFFF76CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH877            (*(volatile uint8_t *)0x0FFFF76DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH878            (*(volatile uint8_t *)0x0FFFF76EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH879            (*(volatile uint8_t *)0x0FFFF76FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH880            (*(volatile uint8_t *)0x0FFFF770UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH881            (*(volatile uint8_t *)0x0FFFF771UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH882            (*(volatile uint8_t *)0x0FFFF772UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH883            (*(volatile uint8_t *)0x0FFFF773UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH884            (*(volatile uint8_t *)0x0FFFF774UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH885            (*(volatile uint8_t *)0x0FFFF775UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH886            (*(volatile uint8_t *)0x0FFFF776UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH887            (*(volatile uint8_t *)0x0FFFF777UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH888            (*(volatile uint8_t *)0x0FFFF778UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH889            (*(volatile uint8_t *)0x0FFFF779UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH890            (*(volatile uint8_t *)0x0FFFF77AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH891            (*(volatile uint8_t *)0x0FFFF77BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH892            (*(volatile uint8_t *)0x0FFFF77CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH893            (*(volatile uint8_t *)0x0FFFF77DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH894            (*(volatile uint8_t *)0x0FFFF77EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH895            (*(volatile uint8_t *)0x0FFFF77FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH896            (*(volatile uint8_t *)0x0FFFF780UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH897            (*(volatile uint8_t *)0x0FFFF781UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH898            (*(volatile uint8_t *)0x0FFFF782UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH899            (*(volatile uint8_t *)0x0FFFF783UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH900            (*(volatile uint8_t *)0x0FFFF784UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH901            (*(volatile uint8_t *)0x0FFFF785UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH902            (*(volatile uint8_t *)0x0FFFF786UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH903            (*(volatile uint8_t *)0x0FFFF787UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH904            (*(volatile uint8_t *)0x0FFFF788UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH905            (*(volatile uint8_t *)0x0FFFF789UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH906            (*(volatile uint8_t *)0x0FFFF78AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH907            (*(volatile uint8_t *)0x0FFFF78BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH908            (*(volatile uint8_t *)0x0FFFF78CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH909            (*(volatile uint8_t *)0x0FFFF78DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH910            (*(volatile uint8_t *)0x0FFFF78EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH911            (*(volatile uint8_t *)0x0FFFF78FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH912            (*(volatile uint8_t *)0x0FFFF790UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH913            (*(volatile uint8_t *)0x0FFFF791UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH914            (*(volatile uint8_t *)0x0FFFF792UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH915            (*(volatile uint8_t *)0x0FFFF793UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH916            (*(volatile uint8_t *)0x0FFFF794UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH917            (*(volatile uint8_t *)0x0FFFF795UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH918            (*(volatile uint8_t *)0x0FFFF796UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH919            (*(volatile uint8_t *)0x0FFFF797UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH920            (*(volatile uint8_t *)0x0FFFF798UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH921            (*(volatile uint8_t *)0x0FFFF799UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH922            (*(volatile uint8_t *)0x0FFFF79AUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH923            (*(volatile uint8_t *)0x0FFFF79BUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH924            (*(volatile uint8_t *)0x0FFFF79CUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH925            (*(volatile uint8_t *)0x0FFFF79DUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH926            (*(volatile uint8_t *)0x0FFFF79EUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH927            (*(volatile uint8_t *)0x0FFFF79FUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH928            (*(volatile uint8_t *)0x0FFFF7A0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH929            (*(volatile uint8_t *)0x0FFFF7A1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH930            (*(volatile uint8_t *)0x0FFFF7A2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH931            (*(volatile uint8_t *)0x0FFFF7A3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH932            (*(volatile uint8_t *)0x0FFFF7A4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH933            (*(volatile uint8_t *)0x0FFFF7A5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH934            (*(volatile uint8_t *)0x0FFFF7A6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH935            (*(volatile uint8_t *)0x0FFFF7A7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH936            (*(volatile uint8_t *)0x0FFFF7A8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH937            (*(volatile uint8_t *)0x0FFFF7A9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH938            (*(volatile uint8_t *)0x0FFFF7AAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH939            (*(volatile uint8_t *)0x0FFFF7ABUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH940            (*(volatile uint8_t *)0x0FFFF7ACUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH941            (*(volatile uint8_t *)0x0FFFF7ADUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH942            (*(volatile uint8_t *)0x0FFFF7AEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH943            (*(volatile uint8_t *)0x0FFFF7AFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH944            (*(volatile uint8_t *)0x0FFFF7B0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH945            (*(volatile uint8_t *)0x0FFFF7B1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH946            (*(volatile uint8_t *)0x0FFFF7B2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH947            (*(volatile uint8_t *)0x0FFFF7B3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH948            (*(volatile uint8_t *)0x0FFFF7B4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH949            (*(volatile uint8_t *)0x0FFFF7B5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH950            (*(volatile uint8_t *)0x0FFFF7B6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH951            (*(volatile uint8_t *)0x0FFFF7B7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH952            (*(volatile uint8_t *)0x0FFFF7B8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH953            (*(volatile uint8_t *)0x0FFFF7B9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH954            (*(volatile uint8_t *)0x0FFFF7BAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH955            (*(volatile uint8_t *)0x0FFFF7BBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH956            (*(volatile uint8_t *)0x0FFFF7BCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH957            (*(volatile uint8_t *)0x0FFFF7BDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH958            (*(volatile uint8_t *)0x0FFFF7BEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH959            (*(volatile uint8_t *)0x0FFFF7BFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH960            (*(volatile uint8_t *)0x0FFFF7C0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH961            (*(volatile uint8_t *)0x0FFFF7C1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH962            (*(volatile uint8_t *)0x0FFFF7C2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH963            (*(volatile uint8_t *)0x0FFFF7C3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH964            (*(volatile uint8_t *)0x0FFFF7C4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH965            (*(volatile uint8_t *)0x0FFFF7C5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH966            (*(volatile uint8_t *)0x0FFFF7C6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH967            (*(volatile uint8_t *)0x0FFFF7C7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH968            (*(volatile uint8_t *)0x0FFFF7C8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH969            (*(volatile uint8_t *)0x0FFFF7C9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH970            (*(volatile uint8_t *)0x0FFFF7CAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH971            (*(volatile uint8_t *)0x0FFFF7CBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH972            (*(volatile uint8_t *)0x0FFFF7CCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH973            (*(volatile uint8_t *)0x0FFFF7CDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH974            (*(volatile uint8_t *)0x0FFFF7CEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH975            (*(volatile uint8_t *)0x0FFFF7CFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH976            (*(volatile uint8_t *)0x0FFFF7D0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH977            (*(volatile uint8_t *)0x0FFFF7D1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH978            (*(volatile uint8_t *)0x0FFFF7D2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH979            (*(volatile uint8_t *)0x0FFFF7D3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH980            (*(volatile uint8_t *)0x0FFFF7D4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH981            (*(volatile uint8_t *)0x0FFFF7D5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH982            (*(volatile uint8_t *)0x0FFFF7D6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH983            (*(volatile uint8_t *)0x0FFFF7D7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH984            (*(volatile uint8_t *)0x0FFFF7D8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH985            (*(volatile uint8_t *)0x0FFFF7D9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH986            (*(volatile uint8_t *)0x0FFFF7DAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH987            (*(volatile uint8_t *)0x0FFFF7DBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH988            (*(volatile uint8_t *)0x0FFFF7DCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH989            (*(volatile uint8_t *)0x0FFFF7DDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH990            (*(volatile uint8_t *)0x0FFFF7DEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH991            (*(volatile uint8_t *)0x0FFFF7DFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH992            (*(volatile uint8_t *)0x0FFFF7E0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH993            (*(volatile uint8_t *)0x0FFFF7E1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH994            (*(volatile uint8_t *)0x0FFFF7E2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH995            (*(volatile uint8_t *)0x0FFFF7E3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH996            (*(volatile uint8_t *)0x0FFFF7E4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH997            (*(volatile uint8_t *)0x0FFFF7E5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH998            (*(volatile uint8_t *)0x0FFFF7E6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH999            (*(volatile uint8_t *)0x0FFFF7E7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1000           (*(volatile uint8_t *)0x0FFFF7E8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1001           (*(volatile uint8_t *)0x0FFFF7E9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1002           (*(volatile uint8_t *)0x0FFFF7EAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1003           (*(volatile uint8_t *)0x0FFFF7EBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1004           (*(volatile uint8_t *)0x0FFFF7ECUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1005           (*(volatile uint8_t *)0x0FFFF7EDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1006           (*(volatile uint8_t *)0x0FFFF7EEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1007           (*(volatile uint8_t *)0x0FFFF7EFUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1008           (*(volatile uint8_t *)0x0FFFF7F0UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1009           (*(volatile uint8_t *)0x0FFFF7F1UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1010           (*(volatile uint8_t *)0x0FFFF7F2UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1011           (*(volatile uint8_t *)0x0FFFF7F3UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1012           (*(volatile uint8_t *)0x0FFFF7F4UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1013           (*(volatile uint8_t *)0x0FFFF7F5UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1014           (*(volatile uint8_t *)0x0FFFF7F6UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1015           (*(volatile uint8_t *)0x0FFFF7F7UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1016           (*(volatile uint8_t *)0x0FFFF7F8UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1017           (*(volatile uint8_t *)0x0FFFF7F9UL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1018           (*(volatile uint8_t *)0x0FFFF7FAUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1019           (*(volatile uint8_t *)0x0FFFF7FBUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1020           (*(volatile uint8_t *)0x0FFFF7FCUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1021           (*(volatile uint8_t *)0x0FFFF7FDUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1022           (*(volatile uint8_t *)0x0FFFF7FEUL)

/* Uncommitted Supervisorly Flash in Macro 0 */
#define SFLASH_MACRO_0_FREE_SFLASH1023           (*(volatile uint8_t *)0x0FFFF7FFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW0                     (*(volatile uint8_t *)0x0FFFF800UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW1                     (*(volatile uint8_t *)0x0FFFF801UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW2                     (*(volatile uint8_t *)0x0FFFF802UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW3                     (*(volatile uint8_t *)0x0FFFF803UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW4                     (*(volatile uint8_t *)0x0FFFF804UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW5                     (*(volatile uint8_t *)0x0FFFF805UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW6                     (*(volatile uint8_t *)0x0FFFF806UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW7                     (*(volatile uint8_t *)0x0FFFF807UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW8                     (*(volatile uint8_t *)0x0FFFF808UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW9                     (*(volatile uint8_t *)0x0FFFF809UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW10                    (*(volatile uint8_t *)0x0FFFF80AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW11                    (*(volatile uint8_t *)0x0FFFF80BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW12                    (*(volatile uint8_t *)0x0FFFF80CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW13                    (*(volatile uint8_t *)0x0FFFF80DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW14                    (*(volatile uint8_t *)0x0FFFF80EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW15                    (*(volatile uint8_t *)0x0FFFF80FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW16                    (*(volatile uint8_t *)0x0FFFF810UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW17                    (*(volatile uint8_t *)0x0FFFF811UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW18                    (*(volatile uint8_t *)0x0FFFF812UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW19                    (*(volatile uint8_t *)0x0FFFF813UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW20                    (*(volatile uint8_t *)0x0FFFF814UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW21                    (*(volatile uint8_t *)0x0FFFF815UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW22                    (*(volatile uint8_t *)0x0FFFF816UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW23                    (*(volatile uint8_t *)0x0FFFF817UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW24                    (*(volatile uint8_t *)0x0FFFF818UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW25                    (*(volatile uint8_t *)0x0FFFF819UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW26                    (*(volatile uint8_t *)0x0FFFF81AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW27                    (*(volatile uint8_t *)0x0FFFF81BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW28                    (*(volatile uint8_t *)0x0FFFF81CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW29                    (*(volatile uint8_t *)0x0FFFF81DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW30                    (*(volatile uint8_t *)0x0FFFF81EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW31                    (*(volatile uint8_t *)0x0FFFF81FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW32                    (*(volatile uint8_t *)0x0FFFF820UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW33                    (*(volatile uint8_t *)0x0FFFF821UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW34                    (*(volatile uint8_t *)0x0FFFF822UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW35                    (*(volatile uint8_t *)0x0FFFF823UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW36                    (*(volatile uint8_t *)0x0FFFF824UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW37                    (*(volatile uint8_t *)0x0FFFF825UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW38                    (*(volatile uint8_t *)0x0FFFF826UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW39                    (*(volatile uint8_t *)0x0FFFF827UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW40                    (*(volatile uint8_t *)0x0FFFF828UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW41                    (*(volatile uint8_t *)0x0FFFF829UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW42                    (*(volatile uint8_t *)0x0FFFF82AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW43                    (*(volatile uint8_t *)0x0FFFF82BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW44                    (*(volatile uint8_t *)0x0FFFF82CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW45                    (*(volatile uint8_t *)0x0FFFF82DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW46                    (*(volatile uint8_t *)0x0FFFF82EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW47                    (*(volatile uint8_t *)0x0FFFF82FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW48                    (*(volatile uint8_t *)0x0FFFF830UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW49                    (*(volatile uint8_t *)0x0FFFF831UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW50                    (*(volatile uint8_t *)0x0FFFF832UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW51                    (*(volatile uint8_t *)0x0FFFF833UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW52                    (*(volatile uint8_t *)0x0FFFF834UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW53                    (*(volatile uint8_t *)0x0FFFF835UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW54                    (*(volatile uint8_t *)0x0FFFF836UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW55                    (*(volatile uint8_t *)0x0FFFF837UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW56                    (*(volatile uint8_t *)0x0FFFF838UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW57                    (*(volatile uint8_t *)0x0FFFF839UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW58                    (*(volatile uint8_t *)0x0FFFF83AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW59                    (*(volatile uint8_t *)0x0FFFF83BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW60                    (*(volatile uint8_t *)0x0FFFF83CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW61                    (*(volatile uint8_t *)0x0FFFF83DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW62                    (*(volatile uint8_t *)0x0FFFF83EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW63                    (*(volatile uint8_t *)0x0FFFF83FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW64                    (*(volatile uint8_t *)0x0FFFF840UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW65                    (*(volatile uint8_t *)0x0FFFF841UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW66                    (*(volatile uint8_t *)0x0FFFF842UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW67                    (*(volatile uint8_t *)0x0FFFF843UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW68                    (*(volatile uint8_t *)0x0FFFF844UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW69                    (*(volatile uint8_t *)0x0FFFF845UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW70                    (*(volatile uint8_t *)0x0FFFF846UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW71                    (*(volatile uint8_t *)0x0FFFF847UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW72                    (*(volatile uint8_t *)0x0FFFF848UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW73                    (*(volatile uint8_t *)0x0FFFF849UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW74                    (*(volatile uint8_t *)0x0FFFF84AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW75                    (*(volatile uint8_t *)0x0FFFF84BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW76                    (*(volatile uint8_t *)0x0FFFF84CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW77                    (*(volatile uint8_t *)0x0FFFF84DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW78                    (*(volatile uint8_t *)0x0FFFF84EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW79                    (*(volatile uint8_t *)0x0FFFF84FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW80                    (*(volatile uint8_t *)0x0FFFF850UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW81                    (*(volatile uint8_t *)0x0FFFF851UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW82                    (*(volatile uint8_t *)0x0FFFF852UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW83                    (*(volatile uint8_t *)0x0FFFF853UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW84                    (*(volatile uint8_t *)0x0FFFF854UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW85                    (*(volatile uint8_t *)0x0FFFF855UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW86                    (*(volatile uint8_t *)0x0FFFF856UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW87                    (*(volatile uint8_t *)0x0FFFF857UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW88                    (*(volatile uint8_t *)0x0FFFF858UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW89                    (*(volatile uint8_t *)0x0FFFF859UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW90                    (*(volatile uint8_t *)0x0FFFF85AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW91                    (*(volatile uint8_t *)0x0FFFF85BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW92                    (*(volatile uint8_t *)0x0FFFF85CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW93                    (*(volatile uint8_t *)0x0FFFF85DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW94                    (*(volatile uint8_t *)0x0FFFF85EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW95                    (*(volatile uint8_t *)0x0FFFF85FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW96                    (*(volatile uint8_t *)0x0FFFF860UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW97                    (*(volatile uint8_t *)0x0FFFF861UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW98                    (*(volatile uint8_t *)0x0FFFF862UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW99                    (*(volatile uint8_t *)0x0FFFF863UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW100                   (*(volatile uint8_t *)0x0FFFF864UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW101                   (*(volatile uint8_t *)0x0FFFF865UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW102                   (*(volatile uint8_t *)0x0FFFF866UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW103                   (*(volatile uint8_t *)0x0FFFF867UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW104                   (*(volatile uint8_t *)0x0FFFF868UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW105                   (*(volatile uint8_t *)0x0FFFF869UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW106                   (*(volatile uint8_t *)0x0FFFF86AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW107                   (*(volatile uint8_t *)0x0FFFF86BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW108                   (*(volatile uint8_t *)0x0FFFF86CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW109                   (*(volatile uint8_t *)0x0FFFF86DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW110                   (*(volatile uint8_t *)0x0FFFF86EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW111                   (*(volatile uint8_t *)0x0FFFF86FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW112                   (*(volatile uint8_t *)0x0FFFF870UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW113                   (*(volatile uint8_t *)0x0FFFF871UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW114                   (*(volatile uint8_t *)0x0FFFF872UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW115                   (*(volatile uint8_t *)0x0FFFF873UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW116                   (*(volatile uint8_t *)0x0FFFF874UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW117                   (*(volatile uint8_t *)0x0FFFF875UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW118                   (*(volatile uint8_t *)0x0FFFF876UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW119                   (*(volatile uint8_t *)0x0FFFF877UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW120                   (*(volatile uint8_t *)0x0FFFF878UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW121                   (*(volatile uint8_t *)0x0FFFF879UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW122                   (*(volatile uint8_t *)0x0FFFF87AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW123                   (*(volatile uint8_t *)0x0FFFF87BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW124                   (*(volatile uint8_t *)0x0FFFF87CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW125                   (*(volatile uint8_t *)0x0FFFF87DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW126                   (*(volatile uint8_t *)0x0FFFF87EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW127                   (*(volatile uint8_t *)0x0FFFF87FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW128                   (*(volatile uint8_t *)0x0FFFF880UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW129                   (*(volatile uint8_t *)0x0FFFF881UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW130                   (*(volatile uint8_t *)0x0FFFF882UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW131                   (*(volatile uint8_t *)0x0FFFF883UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW132                   (*(volatile uint8_t *)0x0FFFF884UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW133                   (*(volatile uint8_t *)0x0FFFF885UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW134                   (*(volatile uint8_t *)0x0FFFF886UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW135                   (*(volatile uint8_t *)0x0FFFF887UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW136                   (*(volatile uint8_t *)0x0FFFF888UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW137                   (*(volatile uint8_t *)0x0FFFF889UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW138                   (*(volatile uint8_t *)0x0FFFF88AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW139                   (*(volatile uint8_t *)0x0FFFF88BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW140                   (*(volatile uint8_t *)0x0FFFF88CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW141                   (*(volatile uint8_t *)0x0FFFF88DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW142                   (*(volatile uint8_t *)0x0FFFF88EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW143                   (*(volatile uint8_t *)0x0FFFF88FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW144                   (*(volatile uint8_t *)0x0FFFF890UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW145                   (*(volatile uint8_t *)0x0FFFF891UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW146                   (*(volatile uint8_t *)0x0FFFF892UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW147                   (*(volatile uint8_t *)0x0FFFF893UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW148                   (*(volatile uint8_t *)0x0FFFF894UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW149                   (*(volatile uint8_t *)0x0FFFF895UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW150                   (*(volatile uint8_t *)0x0FFFF896UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW151                   (*(volatile uint8_t *)0x0FFFF897UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW152                   (*(volatile uint8_t *)0x0FFFF898UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW153                   (*(volatile uint8_t *)0x0FFFF899UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW154                   (*(volatile uint8_t *)0x0FFFF89AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW155                   (*(volatile uint8_t *)0x0FFFF89BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW156                   (*(volatile uint8_t *)0x0FFFF89CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW157                   (*(volatile uint8_t *)0x0FFFF89DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW158                   (*(volatile uint8_t *)0x0FFFF89EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW159                   (*(volatile uint8_t *)0x0FFFF89FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW160                   (*(volatile uint8_t *)0x0FFFF8A0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW161                   (*(volatile uint8_t *)0x0FFFF8A1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW162                   (*(volatile uint8_t *)0x0FFFF8A2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW163                   (*(volatile uint8_t *)0x0FFFF8A3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW164                   (*(volatile uint8_t *)0x0FFFF8A4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW165                   (*(volatile uint8_t *)0x0FFFF8A5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW166                   (*(volatile uint8_t *)0x0FFFF8A6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW167                   (*(volatile uint8_t *)0x0FFFF8A7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW168                   (*(volatile uint8_t *)0x0FFFF8A8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW169                   (*(volatile uint8_t *)0x0FFFF8A9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW170                   (*(volatile uint8_t *)0x0FFFF8AAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW171                   (*(volatile uint8_t *)0x0FFFF8ABUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW172                   (*(volatile uint8_t *)0x0FFFF8ACUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW173                   (*(volatile uint8_t *)0x0FFFF8ADUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW174                   (*(volatile uint8_t *)0x0FFFF8AEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW175                   (*(volatile uint8_t *)0x0FFFF8AFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW176                   (*(volatile uint8_t *)0x0FFFF8B0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW177                   (*(volatile uint8_t *)0x0FFFF8B1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW178                   (*(volatile uint8_t *)0x0FFFF8B2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW179                   (*(volatile uint8_t *)0x0FFFF8B3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW180                   (*(volatile uint8_t *)0x0FFFF8B4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW181                   (*(volatile uint8_t *)0x0FFFF8B5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW182                   (*(volatile uint8_t *)0x0FFFF8B6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW183                   (*(volatile uint8_t *)0x0FFFF8B7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW184                   (*(volatile uint8_t *)0x0FFFF8B8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW185                   (*(volatile uint8_t *)0x0FFFF8B9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW186                   (*(volatile uint8_t *)0x0FFFF8BAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW187                   (*(volatile uint8_t *)0x0FFFF8BBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW188                   (*(volatile uint8_t *)0x0FFFF8BCUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW189                   (*(volatile uint8_t *)0x0FFFF8BDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW190                   (*(volatile uint8_t *)0x0FFFF8BEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW191                   (*(volatile uint8_t *)0x0FFFF8BFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW192                   (*(volatile uint8_t *)0x0FFFF8C0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW193                   (*(volatile uint8_t *)0x0FFFF8C1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW194                   (*(volatile uint8_t *)0x0FFFF8C2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW195                   (*(volatile uint8_t *)0x0FFFF8C3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW196                   (*(volatile uint8_t *)0x0FFFF8C4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW197                   (*(volatile uint8_t *)0x0FFFF8C5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW198                   (*(volatile uint8_t *)0x0FFFF8C6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW199                   (*(volatile uint8_t *)0x0FFFF8C7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW200                   (*(volatile uint8_t *)0x0FFFF8C8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW201                   (*(volatile uint8_t *)0x0FFFF8C9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW202                   (*(volatile uint8_t *)0x0FFFF8CAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW203                   (*(volatile uint8_t *)0x0FFFF8CBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW204                   (*(volatile uint8_t *)0x0FFFF8CCUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW205                   (*(volatile uint8_t *)0x0FFFF8CDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW206                   (*(volatile uint8_t *)0x0FFFF8CEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW207                   (*(volatile uint8_t *)0x0FFFF8CFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW208                   (*(volatile uint8_t *)0x0FFFF8D0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW209                   (*(volatile uint8_t *)0x0FFFF8D1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW210                   (*(volatile uint8_t *)0x0FFFF8D2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW211                   (*(volatile uint8_t *)0x0FFFF8D3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW212                   (*(volatile uint8_t *)0x0FFFF8D4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW213                   (*(volatile uint8_t *)0x0FFFF8D5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW214                   (*(volatile uint8_t *)0x0FFFF8D6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW215                   (*(volatile uint8_t *)0x0FFFF8D7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW216                   (*(volatile uint8_t *)0x0FFFF8D8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW217                   (*(volatile uint8_t *)0x0FFFF8D9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW218                   (*(volatile uint8_t *)0x0FFFF8DAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW219                   (*(volatile uint8_t *)0x0FFFF8DBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW220                   (*(volatile uint8_t *)0x0FFFF8DCUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW221                   (*(volatile uint8_t *)0x0FFFF8DDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW222                   (*(volatile uint8_t *)0x0FFFF8DEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW223                   (*(volatile uint8_t *)0x0FFFF8DFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW224                   (*(volatile uint8_t *)0x0FFFF8E0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW225                   (*(volatile uint8_t *)0x0FFFF8E1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW226                   (*(volatile uint8_t *)0x0FFFF8E2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW227                   (*(volatile uint8_t *)0x0FFFF8E3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW228                   (*(volatile uint8_t *)0x0FFFF8E4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW229                   (*(volatile uint8_t *)0x0FFFF8E5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW230                   (*(volatile uint8_t *)0x0FFFF8E6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW231                   (*(volatile uint8_t *)0x0FFFF8E7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW232                   (*(volatile uint8_t *)0x0FFFF8E8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW233                   (*(volatile uint8_t *)0x0FFFF8E9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW234                   (*(volatile uint8_t *)0x0FFFF8EAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW235                   (*(volatile uint8_t *)0x0FFFF8EBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW236                   (*(volatile uint8_t *)0x0FFFF8ECUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW237                   (*(volatile uint8_t *)0x0FFFF8EDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW238                   (*(volatile uint8_t *)0x0FFFF8EEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW239                   (*(volatile uint8_t *)0x0FFFF8EFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW240                   (*(volatile uint8_t *)0x0FFFF8F0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW241                   (*(volatile uint8_t *)0x0FFFF8F1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW242                   (*(volatile uint8_t *)0x0FFFF8F2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW243                   (*(volatile uint8_t *)0x0FFFF8F3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW244                   (*(volatile uint8_t *)0x0FFFF8F4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW245                   (*(volatile uint8_t *)0x0FFFF8F5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW246                   (*(volatile uint8_t *)0x0FFFF8F6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW247                   (*(volatile uint8_t *)0x0FFFF8F7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW248                   (*(volatile uint8_t *)0x0FFFF8F8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW249                   (*(volatile uint8_t *)0x0FFFF8F9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW250                   (*(volatile uint8_t *)0x0FFFF8FAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW251                   (*(volatile uint8_t *)0x0FFFF8FBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW252                   (*(volatile uint8_t *)0x0FFFF8FCUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW253                   (*(volatile uint8_t *)0x0FFFF8FDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW254                   (*(volatile uint8_t *)0x0FFFF8FEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW255                   (*(volatile uint8_t *)0x0FFFF8FFUL)

/* Preprogram Settings */
#define SFLASH_ALT_PP                            (*(volatile uint32_t *)0x0FFFFB20UL)

/* Erase Settings */
#define SFLASH_ALT_E                             (*(volatile uint32_t *)0x0FFFFB24UL)

/* Program Settings */
#define SFLASH_ALT_P                             (*(volatile uint32_t *)0x0FFFFB28UL)

/* Erase All - Erase Settings */
#define SFLASH_ALT_EA_E                          (*(volatile uint32_t *)0x0FFFFB2CUL)

/* Erase All - Program Settings */
#define SFLASH_ALT_EA_P                          (*(volatile uint32_t *)0x0FFFFB30UL)

/* Erase Sector - Erase Settings */
#define SFLASH_ALT_ES_E                          (*(volatile uint32_t *)0x0FFFFB34UL)

/* Erase Sector - Program EO Settings */
#define SFLASH_ALT_ES_P_EO                       (*(volatile uint32_t *)0x0FFFFB38UL)

/* Bandgap Trim Register */
#define SFLASH_ALT_E_VCTAT                       (*(volatile uint8_t *)0x0FFFFB3CUL)

/* Bandgap Trim Register */
#define SFLASH_ALT_P_VCTAT                       (*(volatile uint8_t *)0x0FFFFB3DUL)

/* Divider command register */
#define PERI_DIV_CMD                             (*(volatile uint32_t *)0x40010000UL)
#define PERI_DIV_CMD_ENABLE_Pos                  31UL
#define PERI_DIV_CMD_ENABLE_Msk                  0x80000000UL
#define PERI_DIV_CMD_DISABLE_Pos                 30UL
#define PERI_DIV_CMD_DISABLE_Msk                 0x40000000UL
#define PERI_DIV_CMD_PA_SEL_TYPE_Pos             14UL
#define PERI_DIV_CMD_PA_SEL_TYPE_Msk             0x0000C000UL
#define PERI_DIV_CMD_PA_SEL_DIV_Pos              8UL
#define PERI_DIV_CMD_PA_SEL_DIV_Msk              0x00003F00UL
#define PERI_DIV_CMD_SEL_TYPE_Pos                6UL
#define PERI_DIV_CMD_SEL_TYPE_Msk                0x000000C0UL
#define PERI_DIV_CMD_SEL_DIV_Pos                 0UL
#define PERI_DIV_CMD_SEL_DIV_Msk                 0x0000003FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL0                           (*(volatile uint32_t *)0x40010100UL)
#define PERI_PCLK_CTL0_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL0_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL0_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL0_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL1                           (*(volatile uint32_t *)0x40010104UL)
#define PERI_PCLK_CTL1_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL1_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL1_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL1_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL2                           (*(volatile uint32_t *)0x40010108UL)
#define PERI_PCLK_CTL2_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL2_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL2_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL2_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL3                           (*(volatile uint32_t *)0x4001010CUL)
#define PERI_PCLK_CTL3_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL3_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL3_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL3_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL4                           (*(volatile uint32_t *)0x40010110UL)
#define PERI_PCLK_CTL4_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL4_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL4_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL4_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL5                           (*(volatile uint32_t *)0x40010114UL)
#define PERI_PCLK_CTL5_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL5_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL5_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL5_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL6                           (*(volatile uint32_t *)0x40010118UL)
#define PERI_PCLK_CTL6_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL6_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL6_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL6_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL7                           (*(volatile uint32_t *)0x4001011CUL)
#define PERI_PCLK_CTL7_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL7_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL7_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL7_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL8                           (*(volatile uint32_t *)0x40010120UL)
#define PERI_PCLK_CTL8_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL8_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL8_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL8_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL9                           (*(volatile uint32_t *)0x40010124UL)
#define PERI_PCLK_CTL9_SEL_TYPE_Pos              6UL
#define PERI_PCLK_CTL9_SEL_TYPE_Msk              0x000000C0UL
#define PERI_PCLK_CTL9_SEL_DIV_Pos               0UL
#define PERI_PCLK_CTL9_SEL_DIV_Msk               0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL10                          (*(volatile uint32_t *)0x40010128UL)
#define PERI_PCLK_CTL10_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL10_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL10_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL10_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL11                          (*(volatile uint32_t *)0x4001012CUL)
#define PERI_PCLK_CTL11_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL11_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL11_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL11_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL12                          (*(volatile uint32_t *)0x40010130UL)
#define PERI_PCLK_CTL12_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL12_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL12_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL12_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL13                          (*(volatile uint32_t *)0x40010134UL)
#define PERI_PCLK_CTL13_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL13_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL13_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL13_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL14                          (*(volatile uint32_t *)0x40010138UL)
#define PERI_PCLK_CTL14_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL14_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL14_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL14_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL15                          (*(volatile uint32_t *)0x4001013CUL)
#define PERI_PCLK_CTL15_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL15_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL15_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL15_SEL_DIV_Msk              0x0000000FUL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL0                         (*(volatile uint32_t *)0x40010300UL)
#define PERI_DIV_16_CTL0_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL0_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL0_EN_Pos                  0UL
#define PERI_DIV_16_CTL0_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL1                         (*(volatile uint32_t *)0x40010304UL)
#define PERI_DIV_16_CTL1_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL1_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL1_EN_Pos                  0UL
#define PERI_DIV_16_CTL1_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL2                         (*(volatile uint32_t *)0x40010308UL)
#define PERI_DIV_16_CTL2_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL2_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL2_EN_Pos                  0UL
#define PERI_DIV_16_CTL2_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL3                         (*(volatile uint32_t *)0x4001030CUL)
#define PERI_DIV_16_CTL3_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL3_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL3_EN_Pos                  0UL
#define PERI_DIV_16_CTL3_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL4                         (*(volatile uint32_t *)0x40010310UL)
#define PERI_DIV_16_CTL4_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL4_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL4_EN_Pos                  0UL
#define PERI_DIV_16_CTL4_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL5                         (*(volatile uint32_t *)0x40010314UL)
#define PERI_DIV_16_CTL5_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL5_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL5_EN_Pos                  0UL
#define PERI_DIV_16_CTL5_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL6                         (*(volatile uint32_t *)0x40010318UL)
#define PERI_DIV_16_CTL6_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL6_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL6_EN_Pos                  0UL
#define PERI_DIV_16_CTL6_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL7                         (*(volatile uint32_t *)0x4001031CUL)
#define PERI_DIV_16_CTL7_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL7_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL7_EN_Pos                  0UL
#define PERI_DIV_16_CTL7_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL8                         (*(volatile uint32_t *)0x40010320UL)
#define PERI_DIV_16_CTL8_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL8_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL8_EN_Pos                  0UL
#define PERI_DIV_16_CTL8_EN_Msk                  0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL9                         (*(volatile uint32_t *)0x40010324UL)
#define PERI_DIV_16_CTL9_INT16_DIV_Pos           8UL
#define PERI_DIV_16_CTL9_INT16_DIV_Msk           0x00FFFF00UL
#define PERI_DIV_16_CTL9_EN_Pos                  0UL
#define PERI_DIV_16_CTL9_EN_Msk                  0x00000001UL

/* Divider control register (for 16.5 divider) */
#define PERI_DIV_16_5_CTL0                       (*(volatile uint32_t *)0x40010400UL)
#define PERI_DIV_16_5_CTL0_INT16_DIV_Pos         8UL
#define PERI_DIV_16_5_CTL0_INT16_DIV_Msk         0x00FFFF00UL
#define PERI_DIV_16_5_CTL0_FRAC5_DIV_Pos         3UL
#define PERI_DIV_16_5_CTL0_FRAC5_DIV_Msk         0x000000F8UL
#define PERI_DIV_16_5_CTL0_EN_Pos                0UL
#define PERI_DIV_16_5_CTL0_EN_Msk                0x00000001UL

/* Divider control register (for 16.5 divider) */
#define PERI_DIV_16_5_CTL1                       (*(volatile uint32_t *)0x40010404UL)
#define PERI_DIV_16_5_CTL1_INT16_DIV_Pos         8UL
#define PERI_DIV_16_5_CTL1_INT16_DIV_Msk         0x00FFFF00UL
#define PERI_DIV_16_5_CTL1_FRAC5_DIV_Pos         3UL
#define PERI_DIV_16_5_CTL1_FRAC5_DIV_Msk         0x000000F8UL
#define PERI_DIV_16_5_CTL1_EN_Pos                0UL
#define PERI_DIV_16_5_CTL1_EN_Msk                0x00000001UL

/* Port selection register */
#define HSIOM_PORT_SEL0                          (*(volatile uint32_t *)0x40020000UL)
#define HSIOM_PORT_SEL0_IO7_SEL_Pos              28UL
#define HSIOM_PORT_SEL0_IO7_SEL_Msk              0xF0000000UL
#define HSIOM_PORT_SEL0_IO6_SEL_Pos              24UL
#define HSIOM_PORT_SEL0_IO6_SEL_Msk              0x0F000000UL
#define HSIOM_PORT_SEL0_IO5_SEL_Pos              20UL
#define HSIOM_PORT_SEL0_IO5_SEL_Msk              0x00F00000UL
#define HSIOM_PORT_SEL0_IO4_SEL_Pos              16UL
#define HSIOM_PORT_SEL0_IO4_SEL_Msk              0x000F0000UL
#define HSIOM_PORT_SEL0_IO3_SEL_Pos              12UL
#define HSIOM_PORT_SEL0_IO3_SEL_Msk              0x0000F000UL
#define HSIOM_PORT_SEL0_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL0_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL0_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL0_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL0_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL0_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL1                          (*(volatile uint32_t *)0x40020100UL)
#define HSIOM_PORT_SEL1_IO7_SEL_Pos              28UL
#define HSIOM_PORT_SEL1_IO7_SEL_Msk              0xF0000000UL
#define HSIOM_PORT_SEL1_IO6_SEL_Pos              24UL
#define HSIOM_PORT_SEL1_IO6_SEL_Msk              0x0F000000UL
#define HSIOM_PORT_SEL1_IO5_SEL_Pos              20UL
#define HSIOM_PORT_SEL1_IO5_SEL_Msk              0x00F00000UL
#define HSIOM_PORT_SEL1_IO4_SEL_Pos              16UL
#define HSIOM_PORT_SEL1_IO4_SEL_Msk              0x000F0000UL
#define HSIOM_PORT_SEL1_IO3_SEL_Pos              12UL
#define HSIOM_PORT_SEL1_IO3_SEL_Msk              0x0000F000UL
#define HSIOM_PORT_SEL1_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL1_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL1_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL1_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL1_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL1_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL2                          (*(volatile uint32_t *)0x40020200UL)
#define HSIOM_PORT_SEL2_IO7_SEL_Pos              28UL
#define HSIOM_PORT_SEL2_IO7_SEL_Msk              0xF0000000UL
#define HSIOM_PORT_SEL2_IO6_SEL_Pos              24UL
#define HSIOM_PORT_SEL2_IO6_SEL_Msk              0x0F000000UL
#define HSIOM_PORT_SEL2_IO5_SEL_Pos              20UL
#define HSIOM_PORT_SEL2_IO5_SEL_Msk              0x00F00000UL
#define HSIOM_PORT_SEL2_IO4_SEL_Pos              16UL
#define HSIOM_PORT_SEL2_IO4_SEL_Msk              0x000F0000UL
#define HSIOM_PORT_SEL2_IO3_SEL_Pos              12UL
#define HSIOM_PORT_SEL2_IO3_SEL_Msk              0x0000F000UL
#define HSIOM_PORT_SEL2_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL2_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL2_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL2_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL2_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL2_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL3                          (*(volatile uint32_t *)0x40020300UL)
#define HSIOM_PORT_SEL3_IO7_SEL_Pos              28UL
#define HSIOM_PORT_SEL3_IO7_SEL_Msk              0xF0000000UL
#define HSIOM_PORT_SEL3_IO6_SEL_Pos              24UL
#define HSIOM_PORT_SEL3_IO6_SEL_Msk              0x0F000000UL
#define HSIOM_PORT_SEL3_IO5_SEL_Pos              20UL
#define HSIOM_PORT_SEL3_IO5_SEL_Msk              0x00F00000UL
#define HSIOM_PORT_SEL3_IO4_SEL_Pos              16UL
#define HSIOM_PORT_SEL3_IO4_SEL_Msk              0x000F0000UL
#define HSIOM_PORT_SEL3_IO3_SEL_Pos              12UL
#define HSIOM_PORT_SEL3_IO3_SEL_Msk              0x0000F000UL
#define HSIOM_PORT_SEL3_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL3_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL3_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL3_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL3_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL3_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL4                          (*(volatile uint32_t *)0x40020400UL)
#define HSIOM_PORT_SEL4_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL4_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL4_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL4_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL5                          (*(volatile uint32_t *)0x40020500UL)
#define HSIOM_PORT_SEL5_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL5_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL5_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL5_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL6                          (*(volatile uint32_t *)0x40020600UL)
#define HSIOM_PORT_SEL6_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL6_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL6_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL6_IO0_SEL_Msk              0x0000000FUL

/* AMUX splitter cell control */
#define HSIOM_AMUX_SPLIT_CTL0                    (*(volatile uint32_t *)0x40022100UL)
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_BB_S0_Pos   6UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_BB_S0_Msk   0x00000040UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_BB_SR_Pos   5UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_BB_SR_Msk   0x00000020UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_BB_SL_Pos   4UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_BB_SL_Msk   0x00000010UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_AA_S0_Pos   2UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_AA_S0_Msk   0x00000004UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_AA_SR_Pos   1UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_AA_SR_Msk   0x00000002UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_AA_SL_Pos   0UL
#define HSIOM_AMUX_SPLIT_CTL0_SWITCH_AA_SL_Msk   0x00000001UL

/* AMUX splitter cell control */
#define HSIOM_AMUX_SPLIT_CTL1                    (*(volatile uint32_t *)0x40022104UL)
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_BB_S0_Pos   6UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_BB_S0_Msk   0x00000040UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_BB_SR_Pos   5UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_BB_SR_Msk   0x00000020UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_BB_SL_Pos   4UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_BB_SL_Msk   0x00000010UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_AA_S0_Pos   2UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_AA_S0_Msk   0x00000004UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_AA_SR_Pos   1UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_AA_SR_Msk   0x00000002UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_AA_SL_Pos   0UL
#define HSIOM_AMUX_SPLIT_CTL1_SWITCH_AA_SL_Msk   0x00000001UL

/* AMUX splitter cell control */
#define HSIOM_AMUX_SPLIT_CTL2                    (*(volatile uint32_t *)0x40022108UL)
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_BB_S0_Pos   6UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_BB_S0_Msk   0x00000040UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_BB_SR_Pos   5UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_BB_SR_Msk   0x00000020UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_BB_SL_Pos   4UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_BB_SL_Msk   0x00000010UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_AA_S0_Pos   2UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_AA_S0_Msk   0x00000004UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_AA_SR_Pos   1UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_AA_SR_Msk   0x00000002UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_AA_SL_Pos   0UL
#define HSIOM_AMUX_SPLIT_CTL2_SWITCH_AA_SL_Msk   0x00000001UL

/* Test Mode Control Register */
#define TST_MODE                                 (*(volatile uint32_t *)0x40030014UL)
#define TST_MODE_TEST_MODE_Pos                   31UL
#define TST_MODE_TEST_MODE_Msk                   0x80000000UL
#define TST_MODE_POR_BYPASS_Pos                  30UL
#define TST_MODE_POR_BYPASS_Msk                  0x40000000UL
#define TST_MODE_SWD_CONNECTED_Pos               2UL
#define TST_MODE_SWD_CONNECTED_Msk               0x00000004UL

/* Port output data register */
#define GPIO_PRT0_DR                             (*(volatile uint32_t *)0x40040000UL)
#define GPIO_PRT0_DR_DATA7_Pos                   7UL
#define GPIO_PRT0_DR_DATA7_Msk                   0x00000080UL
#define GPIO_PRT0_DR_DATA6_Pos                   6UL
#define GPIO_PRT0_DR_DATA6_Msk                   0x00000040UL
#define GPIO_PRT0_DR_DATA5_Pos                   5UL
#define GPIO_PRT0_DR_DATA5_Msk                   0x00000020UL
#define GPIO_PRT0_DR_DATA4_Pos                   4UL
#define GPIO_PRT0_DR_DATA4_Msk                   0x00000010UL
#define GPIO_PRT0_DR_DATA3_Pos                   3UL
#define GPIO_PRT0_DR_DATA3_Msk                   0x00000008UL
#define GPIO_PRT0_DR_DATA2_Pos                   2UL
#define GPIO_PRT0_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT0_DR_DATA1_Pos                   1UL
#define GPIO_PRT0_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT0_DR_DATA0_Pos                   0UL
#define GPIO_PRT0_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT0_PS                             (*(volatile uint32_t *)0x40040004UL)
#define GPIO_PRT0_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT0_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT0_PS_DATA7_Pos                   7UL
#define GPIO_PRT0_PS_DATA7_Msk                   0x00000080UL
#define GPIO_PRT0_PS_DATA6_Pos                   6UL
#define GPIO_PRT0_PS_DATA6_Msk                   0x00000040UL
#define GPIO_PRT0_PS_DATA5_Pos                   5UL
#define GPIO_PRT0_PS_DATA5_Msk                   0x00000020UL
#define GPIO_PRT0_PS_DATA4_Pos                   4UL
#define GPIO_PRT0_PS_DATA4_Msk                   0x00000010UL
#define GPIO_PRT0_PS_DATA3_Pos                   3UL
#define GPIO_PRT0_PS_DATA3_Msk                   0x00000008UL
#define GPIO_PRT0_PS_DATA2_Pos                   2UL
#define GPIO_PRT0_PS_DATA2_Msk                   0x00000004UL
#define GPIO_PRT0_PS_DATA1_Pos                   1UL
#define GPIO_PRT0_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT0_PS_DATA0_Pos                   0UL
#define GPIO_PRT0_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT0_PC                             (*(volatile uint32_t *)0x40040008UL)
#define GPIO_PRT0_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT0_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT0_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT0_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT0_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT0_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT0_PC_DM7_Pos                     21UL
#define GPIO_PRT0_PC_DM7_Msk                     0x00E00000UL
#define GPIO_PRT0_PC_DM6_Pos                     18UL
#define GPIO_PRT0_PC_DM6_Msk                     0x001C0000UL
#define GPIO_PRT0_PC_DM5_Pos                     15UL
#define GPIO_PRT0_PC_DM5_Msk                     0x00038000UL
#define GPIO_PRT0_PC_DM4_Pos                     12UL
#define GPIO_PRT0_PC_DM4_Msk                     0x00007000UL
#define GPIO_PRT0_PC_DM3_Pos                     9UL
#define GPIO_PRT0_PC_DM3_Msk                     0x00000E00UL
#define GPIO_PRT0_PC_DM2_Pos                     6UL
#define GPIO_PRT0_PC_DM2_Msk                     0x000001C0UL
#define GPIO_PRT0_PC_DM1_Pos                     3UL
#define GPIO_PRT0_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT0_PC_DM0_Pos                     0UL
#define GPIO_PRT0_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT0_INTR_CFG                       (*(volatile uint32_t *)0x4004000CUL)
#define GPIO_PRT0_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT0_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT0_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT0_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT0_INTR_CFG_EDGE7_SEL_Pos         14UL
#define GPIO_PRT0_INTR_CFG_EDGE7_SEL_Msk         0x0000C000UL
#define GPIO_PRT0_INTR_CFG_EDGE6_SEL_Pos         12UL
#define GPIO_PRT0_INTR_CFG_EDGE6_SEL_Msk         0x00003000UL
#define GPIO_PRT0_INTR_CFG_EDGE5_SEL_Pos         10UL
#define GPIO_PRT0_INTR_CFG_EDGE5_SEL_Msk         0x00000C00UL
#define GPIO_PRT0_INTR_CFG_EDGE4_SEL_Pos         8UL
#define GPIO_PRT0_INTR_CFG_EDGE4_SEL_Msk         0x00000300UL
#define GPIO_PRT0_INTR_CFG_EDGE3_SEL_Pos         6UL
#define GPIO_PRT0_INTR_CFG_EDGE3_SEL_Msk         0x000000C0UL
#define GPIO_PRT0_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT0_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT0_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT0_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT0_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT0_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT0_INTR                           (*(volatile uint32_t *)0x40040010UL)
#define GPIO_PRT0_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT0_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT0_INTR_PS_DATA7_Pos              23UL
#define GPIO_PRT0_INTR_PS_DATA7_Msk              0x00800000UL
#define GPIO_PRT0_INTR_PS_DATA6_Pos              22UL
#define GPIO_PRT0_INTR_PS_DATA6_Msk              0x00400000UL
#define GPIO_PRT0_INTR_PS_DATA5_Pos              21UL
#define GPIO_PRT0_INTR_PS_DATA5_Msk              0x00200000UL
#define GPIO_PRT0_INTR_PS_DATA4_Pos              20UL
#define GPIO_PRT0_INTR_PS_DATA4_Msk              0x00100000UL
#define GPIO_PRT0_INTR_PS_DATA3_Pos              19UL
#define GPIO_PRT0_INTR_PS_DATA3_Msk              0x00080000UL
#define GPIO_PRT0_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT0_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT0_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT0_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT0_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT0_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT0_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT0_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT0_INTR_DATA7_Pos                 7UL
#define GPIO_PRT0_INTR_DATA7_Msk                 0x00000080UL
#define GPIO_PRT0_INTR_DATA6_Pos                 6UL
#define GPIO_PRT0_INTR_DATA6_Msk                 0x00000040UL
#define GPIO_PRT0_INTR_DATA5_Pos                 5UL
#define GPIO_PRT0_INTR_DATA5_Msk                 0x00000020UL
#define GPIO_PRT0_INTR_DATA4_Pos                 4UL
#define GPIO_PRT0_INTR_DATA4_Msk                 0x00000010UL
#define GPIO_PRT0_INTR_DATA3_Pos                 3UL
#define GPIO_PRT0_INTR_DATA3_Msk                 0x00000008UL
#define GPIO_PRT0_INTR_DATA2_Pos                 2UL
#define GPIO_PRT0_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT0_INTR_DATA1_Pos                 1UL
#define GPIO_PRT0_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT0_INTR_DATA0_Pos                 0UL
#define GPIO_PRT0_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT0_PC2                            (*(volatile uint32_t *)0x40040018UL)
#define GPIO_PRT0_PC2_INP_DIS7_Pos               7UL
#define GPIO_PRT0_PC2_INP_DIS7_Msk               0x00000080UL
#define GPIO_PRT0_PC2_INP_DIS6_Pos               6UL
#define GPIO_PRT0_PC2_INP_DIS6_Msk               0x00000040UL
#define GPIO_PRT0_PC2_INP_DIS5_Pos               5UL
#define GPIO_PRT0_PC2_INP_DIS5_Msk               0x00000020UL
#define GPIO_PRT0_PC2_INP_DIS4_Pos               4UL
#define GPIO_PRT0_PC2_INP_DIS4_Msk               0x00000010UL
#define GPIO_PRT0_PC2_INP_DIS3_Pos               3UL
#define GPIO_PRT0_PC2_INP_DIS3_Msk               0x00000008UL
#define GPIO_PRT0_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT0_PC2_INP_DIS2_Msk               0x00000004UL
#define GPIO_PRT0_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT0_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT0_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT0_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register */
#define GPIO_PRT0_DR_SET                         (*(volatile uint32_t *)0x40040040UL)
#define GPIO_PRT0_DR_SET_DATA_Pos                0UL
#define GPIO_PRT0_DR_SET_DATA_Msk                0x000000FFUL

/* Port output data clear register */
#define GPIO_PRT0_DR_CLR                         (*(volatile uint32_t *)0x40040044UL)
#define GPIO_PRT0_DR_CLR_DATA_Pos                0UL
#define GPIO_PRT0_DR_CLR_DATA_Msk                0x000000FFUL

/* Port output data invert register */
#define GPIO_PRT0_DR_INV                         (*(volatile uint32_t *)0x40040048UL)
#define GPIO_PRT0_DR_INV_DATA_Pos                0UL
#define GPIO_PRT0_DR_INV_DATA_Msk                0x000000FFUL

/* Port output data register */
#define GPIO_PRT1_DR                             (*(volatile uint32_t *)0x40040100UL)
#define GPIO_PRT1_DR_DATA7_Pos                   7UL
#define GPIO_PRT1_DR_DATA7_Msk                   0x00000080UL
#define GPIO_PRT1_DR_DATA6_Pos                   6UL
#define GPIO_PRT1_DR_DATA6_Msk                   0x00000040UL
#define GPIO_PRT1_DR_DATA5_Pos                   5UL
#define GPIO_PRT1_DR_DATA5_Msk                   0x00000020UL
#define GPIO_PRT1_DR_DATA4_Pos                   4UL
#define GPIO_PRT1_DR_DATA4_Msk                   0x00000010UL
#define GPIO_PRT1_DR_DATA3_Pos                   3UL
#define GPIO_PRT1_DR_DATA3_Msk                   0x00000008UL
#define GPIO_PRT1_DR_DATA2_Pos                   2UL
#define GPIO_PRT1_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT1_DR_DATA1_Pos                   1UL
#define GPIO_PRT1_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT1_DR_DATA0_Pos                   0UL
#define GPIO_PRT1_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT1_PS                             (*(volatile uint32_t *)0x40040104UL)
#define GPIO_PRT1_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT1_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT1_PS_DATA7_Pos                   7UL
#define GPIO_PRT1_PS_DATA7_Msk                   0x00000080UL
#define GPIO_PRT1_PS_DATA6_Pos                   6UL
#define GPIO_PRT1_PS_DATA6_Msk                   0x00000040UL
#define GPIO_PRT1_PS_DATA5_Pos                   5UL
#define GPIO_PRT1_PS_DATA5_Msk                   0x00000020UL
#define GPIO_PRT1_PS_DATA4_Pos                   4UL
#define GPIO_PRT1_PS_DATA4_Msk                   0x00000010UL
#define GPIO_PRT1_PS_DATA3_Pos                   3UL
#define GPIO_PRT1_PS_DATA3_Msk                   0x00000008UL
#define GPIO_PRT1_PS_DATA2_Pos                   2UL
#define GPIO_PRT1_PS_DATA2_Msk                   0x00000004UL
#define GPIO_PRT1_PS_DATA1_Pos                   1UL
#define GPIO_PRT1_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT1_PS_DATA0_Pos                   0UL
#define GPIO_PRT1_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT1_PC                             (*(volatile uint32_t *)0x40040108UL)
#define GPIO_PRT1_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT1_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT1_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT1_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT1_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT1_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT1_PC_DM7_Pos                     21UL
#define GPIO_PRT1_PC_DM7_Msk                     0x00E00000UL
#define GPIO_PRT1_PC_DM6_Pos                     18UL
#define GPIO_PRT1_PC_DM6_Msk                     0x001C0000UL
#define GPIO_PRT1_PC_DM5_Pos                     15UL
#define GPIO_PRT1_PC_DM5_Msk                     0x00038000UL
#define GPIO_PRT1_PC_DM4_Pos                     12UL
#define GPIO_PRT1_PC_DM4_Msk                     0x00007000UL
#define GPIO_PRT1_PC_DM3_Pos                     9UL
#define GPIO_PRT1_PC_DM3_Msk                     0x00000E00UL
#define GPIO_PRT1_PC_DM2_Pos                     6UL
#define GPIO_PRT1_PC_DM2_Msk                     0x000001C0UL
#define GPIO_PRT1_PC_DM1_Pos                     3UL
#define GPIO_PRT1_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT1_PC_DM0_Pos                     0UL
#define GPIO_PRT1_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT1_INTR_CFG                       (*(volatile uint32_t *)0x4004010CUL)
#define GPIO_PRT1_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT1_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT1_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT1_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT1_INTR_CFG_EDGE7_SEL_Pos         14UL
#define GPIO_PRT1_INTR_CFG_EDGE7_SEL_Msk         0x0000C000UL
#define GPIO_PRT1_INTR_CFG_EDGE6_SEL_Pos         12UL
#define GPIO_PRT1_INTR_CFG_EDGE6_SEL_Msk         0x00003000UL
#define GPIO_PRT1_INTR_CFG_EDGE5_SEL_Pos         10UL
#define GPIO_PRT1_INTR_CFG_EDGE5_SEL_Msk         0x00000C00UL
#define GPIO_PRT1_INTR_CFG_EDGE4_SEL_Pos         8UL
#define GPIO_PRT1_INTR_CFG_EDGE4_SEL_Msk         0x00000300UL
#define GPIO_PRT1_INTR_CFG_EDGE3_SEL_Pos         6UL
#define GPIO_PRT1_INTR_CFG_EDGE3_SEL_Msk         0x000000C0UL
#define GPIO_PRT1_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT1_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT1_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT1_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT1_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT1_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT1_INTR                           (*(volatile uint32_t *)0x40040110UL)
#define GPIO_PRT1_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT1_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT1_INTR_PS_DATA7_Pos              23UL
#define GPIO_PRT1_INTR_PS_DATA7_Msk              0x00800000UL
#define GPIO_PRT1_INTR_PS_DATA6_Pos              22UL
#define GPIO_PRT1_INTR_PS_DATA6_Msk              0x00400000UL
#define GPIO_PRT1_INTR_PS_DATA5_Pos              21UL
#define GPIO_PRT1_INTR_PS_DATA5_Msk              0x00200000UL
#define GPIO_PRT1_INTR_PS_DATA4_Pos              20UL
#define GPIO_PRT1_INTR_PS_DATA4_Msk              0x00100000UL
#define GPIO_PRT1_INTR_PS_DATA3_Pos              19UL
#define GPIO_PRT1_INTR_PS_DATA3_Msk              0x00080000UL
#define GPIO_PRT1_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT1_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT1_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT1_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT1_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT1_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT1_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT1_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT1_INTR_DATA7_Pos                 7UL
#define GPIO_PRT1_INTR_DATA7_Msk                 0x00000080UL
#define GPIO_PRT1_INTR_DATA6_Pos                 6UL
#define GPIO_PRT1_INTR_DATA6_Msk                 0x00000040UL
#define GPIO_PRT1_INTR_DATA5_Pos                 5UL
#define GPIO_PRT1_INTR_DATA5_Msk                 0x00000020UL
#define GPIO_PRT1_INTR_DATA4_Pos                 4UL
#define GPIO_PRT1_INTR_DATA4_Msk                 0x00000010UL
#define GPIO_PRT1_INTR_DATA3_Pos                 3UL
#define GPIO_PRT1_INTR_DATA3_Msk                 0x00000008UL
#define GPIO_PRT1_INTR_DATA2_Pos                 2UL
#define GPIO_PRT1_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT1_INTR_DATA1_Pos                 1UL
#define GPIO_PRT1_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT1_INTR_DATA0_Pos                 0UL
#define GPIO_PRT1_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT1_PC2                            (*(volatile uint32_t *)0x40040118UL)
#define GPIO_PRT1_PC2_INP_DIS7_Pos               7UL
#define GPIO_PRT1_PC2_INP_DIS7_Msk               0x00000080UL
#define GPIO_PRT1_PC2_INP_DIS6_Pos               6UL
#define GPIO_PRT1_PC2_INP_DIS6_Msk               0x00000040UL
#define GPIO_PRT1_PC2_INP_DIS5_Pos               5UL
#define GPIO_PRT1_PC2_INP_DIS5_Msk               0x00000020UL
#define GPIO_PRT1_PC2_INP_DIS4_Pos               4UL
#define GPIO_PRT1_PC2_INP_DIS4_Msk               0x00000010UL
#define GPIO_PRT1_PC2_INP_DIS3_Pos               3UL
#define GPIO_PRT1_PC2_INP_DIS3_Msk               0x00000008UL
#define GPIO_PRT1_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT1_PC2_INP_DIS2_Msk               0x00000004UL
#define GPIO_PRT1_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT1_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT1_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT1_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register */
#define GPIO_PRT1_DR_SET                         (*(volatile uint32_t *)0x40040140UL)
#define GPIO_PRT1_DR_SET_DATA_Pos                0UL
#define GPIO_PRT1_DR_SET_DATA_Msk                0x000000FFUL

/* Port output data clear register */
#define GPIO_PRT1_DR_CLR                         (*(volatile uint32_t *)0x40040144UL)
#define GPIO_PRT1_DR_CLR_DATA_Pos                0UL
#define GPIO_PRT1_DR_CLR_DATA_Msk                0x000000FFUL

/* Port output data invert register */
#define GPIO_PRT1_DR_INV                         (*(volatile uint32_t *)0x40040148UL)
#define GPIO_PRT1_DR_INV_DATA_Pos                0UL
#define GPIO_PRT1_DR_INV_DATA_Msk                0x000000FFUL

/* Port output data register */
#define GPIO_PRT2_DR                             (*(volatile uint32_t *)0x40040200UL)
#define GPIO_PRT2_DR_DATA7_Pos                   7UL
#define GPIO_PRT2_DR_DATA7_Msk                   0x00000080UL
#define GPIO_PRT2_DR_DATA6_Pos                   6UL
#define GPIO_PRT2_DR_DATA6_Msk                   0x00000040UL
#define GPIO_PRT2_DR_DATA5_Pos                   5UL
#define GPIO_PRT2_DR_DATA5_Msk                   0x00000020UL
#define GPIO_PRT2_DR_DATA4_Pos                   4UL
#define GPIO_PRT2_DR_DATA4_Msk                   0x00000010UL
#define GPIO_PRT2_DR_DATA3_Pos                   3UL
#define GPIO_PRT2_DR_DATA3_Msk                   0x00000008UL
#define GPIO_PRT2_DR_DATA2_Pos                   2UL
#define GPIO_PRT2_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT2_DR_DATA1_Pos                   1UL
#define GPIO_PRT2_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT2_DR_DATA0_Pos                   0UL
#define GPIO_PRT2_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT2_PS                             (*(volatile uint32_t *)0x40040204UL)
#define GPIO_PRT2_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT2_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT2_PS_DATA7_Pos                   7UL
#define GPIO_PRT2_PS_DATA7_Msk                   0x00000080UL
#define GPIO_PRT2_PS_DATA6_Pos                   6UL
#define GPIO_PRT2_PS_DATA6_Msk                   0x00000040UL
#define GPIO_PRT2_PS_DATA5_Pos                   5UL
#define GPIO_PRT2_PS_DATA5_Msk                   0x00000020UL
#define GPIO_PRT2_PS_DATA4_Pos                   4UL
#define GPIO_PRT2_PS_DATA4_Msk                   0x00000010UL
#define GPIO_PRT2_PS_DATA3_Pos                   3UL
#define GPIO_PRT2_PS_DATA3_Msk                   0x00000008UL
#define GPIO_PRT2_PS_DATA2_Pos                   2UL
#define GPIO_PRT2_PS_DATA2_Msk                   0x00000004UL
#define GPIO_PRT2_PS_DATA1_Pos                   1UL
#define GPIO_PRT2_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT2_PS_DATA0_Pos                   0UL
#define GPIO_PRT2_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT2_PC                             (*(volatile uint32_t *)0x40040208UL)
#define GPIO_PRT2_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT2_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT2_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT2_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT2_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT2_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT2_PC_DM7_Pos                     21UL
#define GPIO_PRT2_PC_DM7_Msk                     0x00E00000UL
#define GPIO_PRT2_PC_DM6_Pos                     18UL
#define GPIO_PRT2_PC_DM6_Msk                     0x001C0000UL
#define GPIO_PRT2_PC_DM5_Pos                     15UL
#define GPIO_PRT2_PC_DM5_Msk                     0x00038000UL
#define GPIO_PRT2_PC_DM4_Pos                     12UL
#define GPIO_PRT2_PC_DM4_Msk                     0x00007000UL
#define GPIO_PRT2_PC_DM3_Pos                     9UL
#define GPIO_PRT2_PC_DM3_Msk                     0x00000E00UL
#define GPIO_PRT2_PC_DM2_Pos                     6UL
#define GPIO_PRT2_PC_DM2_Msk                     0x000001C0UL
#define GPIO_PRT2_PC_DM1_Pos                     3UL
#define GPIO_PRT2_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT2_PC_DM0_Pos                     0UL
#define GPIO_PRT2_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT2_INTR_CFG                       (*(volatile uint32_t *)0x4004020CUL)
#define GPIO_PRT2_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT2_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT2_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT2_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT2_INTR_CFG_EDGE7_SEL_Pos         14UL
#define GPIO_PRT2_INTR_CFG_EDGE7_SEL_Msk         0x0000C000UL
#define GPIO_PRT2_INTR_CFG_EDGE6_SEL_Pos         12UL
#define GPIO_PRT2_INTR_CFG_EDGE6_SEL_Msk         0x00003000UL
#define GPIO_PRT2_INTR_CFG_EDGE5_SEL_Pos         10UL
#define GPIO_PRT2_INTR_CFG_EDGE5_SEL_Msk         0x00000C00UL
#define GPIO_PRT2_INTR_CFG_EDGE4_SEL_Pos         8UL
#define GPIO_PRT2_INTR_CFG_EDGE4_SEL_Msk         0x00000300UL
#define GPIO_PRT2_INTR_CFG_EDGE3_SEL_Pos         6UL
#define GPIO_PRT2_INTR_CFG_EDGE3_SEL_Msk         0x000000C0UL
#define GPIO_PRT2_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT2_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT2_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT2_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT2_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT2_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT2_INTR                           (*(volatile uint32_t *)0x40040210UL)
#define GPIO_PRT2_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT2_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT2_INTR_PS_DATA7_Pos              23UL
#define GPIO_PRT2_INTR_PS_DATA7_Msk              0x00800000UL
#define GPIO_PRT2_INTR_PS_DATA6_Pos              22UL
#define GPIO_PRT2_INTR_PS_DATA6_Msk              0x00400000UL
#define GPIO_PRT2_INTR_PS_DATA5_Pos              21UL
#define GPIO_PRT2_INTR_PS_DATA5_Msk              0x00200000UL
#define GPIO_PRT2_INTR_PS_DATA4_Pos              20UL
#define GPIO_PRT2_INTR_PS_DATA4_Msk              0x00100000UL
#define GPIO_PRT2_INTR_PS_DATA3_Pos              19UL
#define GPIO_PRT2_INTR_PS_DATA3_Msk              0x00080000UL
#define GPIO_PRT2_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT2_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT2_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT2_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT2_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT2_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT2_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT2_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT2_INTR_DATA7_Pos                 7UL
#define GPIO_PRT2_INTR_DATA7_Msk                 0x00000080UL
#define GPIO_PRT2_INTR_DATA6_Pos                 6UL
#define GPIO_PRT2_INTR_DATA6_Msk                 0x00000040UL
#define GPIO_PRT2_INTR_DATA5_Pos                 5UL
#define GPIO_PRT2_INTR_DATA5_Msk                 0x00000020UL
#define GPIO_PRT2_INTR_DATA4_Pos                 4UL
#define GPIO_PRT2_INTR_DATA4_Msk                 0x00000010UL
#define GPIO_PRT2_INTR_DATA3_Pos                 3UL
#define GPIO_PRT2_INTR_DATA3_Msk                 0x00000008UL
#define GPIO_PRT2_INTR_DATA2_Pos                 2UL
#define GPIO_PRT2_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT2_INTR_DATA1_Pos                 1UL
#define GPIO_PRT2_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT2_INTR_DATA0_Pos                 0UL
#define GPIO_PRT2_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT2_PC2                            (*(volatile uint32_t *)0x40040218UL)
#define GPIO_PRT2_PC2_INP_DIS7_Pos               7UL
#define GPIO_PRT2_PC2_INP_DIS7_Msk               0x00000080UL
#define GPIO_PRT2_PC2_INP_DIS6_Pos               6UL
#define GPIO_PRT2_PC2_INP_DIS6_Msk               0x00000040UL
#define GPIO_PRT2_PC2_INP_DIS5_Pos               5UL
#define GPIO_PRT2_PC2_INP_DIS5_Msk               0x00000020UL
#define GPIO_PRT2_PC2_INP_DIS4_Pos               4UL
#define GPIO_PRT2_PC2_INP_DIS4_Msk               0x00000010UL
#define GPIO_PRT2_PC2_INP_DIS3_Pos               3UL
#define GPIO_PRT2_PC2_INP_DIS3_Msk               0x00000008UL
#define GPIO_PRT2_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT2_PC2_INP_DIS2_Msk               0x00000004UL
#define GPIO_PRT2_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT2_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT2_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT2_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register */
#define GPIO_PRT2_DR_SET                         (*(volatile uint32_t *)0x40040240UL)
#define GPIO_PRT2_DR_SET_DATA_Pos                0UL
#define GPIO_PRT2_DR_SET_DATA_Msk                0x000000FFUL

/* Port output data clear register */
#define GPIO_PRT2_DR_CLR                         (*(volatile uint32_t *)0x40040244UL)
#define GPIO_PRT2_DR_CLR_DATA_Pos                0UL
#define GPIO_PRT2_DR_CLR_DATA_Msk                0x000000FFUL

/* Port output data invert register */
#define GPIO_PRT2_DR_INV                         (*(volatile uint32_t *)0x40040248UL)
#define GPIO_PRT2_DR_INV_DATA_Pos                0UL
#define GPIO_PRT2_DR_INV_DATA_Msk                0x000000FFUL

/* Port output data register */
#define GPIO_PRT3_DR                             (*(volatile uint32_t *)0x40040300UL)
#define GPIO_PRT3_DR_DATA7_Pos                   7UL
#define GPIO_PRT3_DR_DATA7_Msk                   0x00000080UL
#define GPIO_PRT3_DR_DATA6_Pos                   6UL
#define GPIO_PRT3_DR_DATA6_Msk                   0x00000040UL
#define GPIO_PRT3_DR_DATA5_Pos                   5UL
#define GPIO_PRT3_DR_DATA5_Msk                   0x00000020UL
#define GPIO_PRT3_DR_DATA4_Pos                   4UL
#define GPIO_PRT3_DR_DATA4_Msk                   0x00000010UL
#define GPIO_PRT3_DR_DATA3_Pos                   3UL
#define GPIO_PRT3_DR_DATA3_Msk                   0x00000008UL
#define GPIO_PRT3_DR_DATA2_Pos                   2UL
#define GPIO_PRT3_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT3_DR_DATA1_Pos                   1UL
#define GPIO_PRT3_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT3_DR_DATA0_Pos                   0UL
#define GPIO_PRT3_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT3_PS                             (*(volatile uint32_t *)0x40040304UL)
#define GPIO_PRT3_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT3_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT3_PS_DATA7_Pos                   7UL
#define GPIO_PRT3_PS_DATA7_Msk                   0x00000080UL
#define GPIO_PRT3_PS_DATA6_Pos                   6UL
#define GPIO_PRT3_PS_DATA6_Msk                   0x00000040UL
#define GPIO_PRT3_PS_DATA5_Pos                   5UL
#define GPIO_PRT3_PS_DATA5_Msk                   0x00000020UL
#define GPIO_PRT3_PS_DATA4_Pos                   4UL
#define GPIO_PRT3_PS_DATA4_Msk                   0x00000010UL
#define GPIO_PRT3_PS_DATA3_Pos                   3UL
#define GPIO_PRT3_PS_DATA3_Msk                   0x00000008UL
#define GPIO_PRT3_PS_DATA2_Pos                   2UL
#define GPIO_PRT3_PS_DATA2_Msk                   0x00000004UL
#define GPIO_PRT3_PS_DATA1_Pos                   1UL
#define GPIO_PRT3_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT3_PS_DATA0_Pos                   0UL
#define GPIO_PRT3_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT3_PC                             (*(volatile uint32_t *)0x40040308UL)
#define GPIO_PRT3_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT3_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT3_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT3_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT3_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT3_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT3_PC_DM7_Pos                     21UL
#define GPIO_PRT3_PC_DM7_Msk                     0x00E00000UL
#define GPIO_PRT3_PC_DM6_Pos                     18UL
#define GPIO_PRT3_PC_DM6_Msk                     0x001C0000UL
#define GPIO_PRT3_PC_DM5_Pos                     15UL
#define GPIO_PRT3_PC_DM5_Msk                     0x00038000UL
#define GPIO_PRT3_PC_DM4_Pos                     12UL
#define GPIO_PRT3_PC_DM4_Msk                     0x00007000UL
#define GPIO_PRT3_PC_DM3_Pos                     9UL
#define GPIO_PRT3_PC_DM3_Msk                     0x00000E00UL
#define GPIO_PRT3_PC_DM2_Pos                     6UL
#define GPIO_PRT3_PC_DM2_Msk                     0x000001C0UL
#define GPIO_PRT3_PC_DM1_Pos                     3UL
#define GPIO_PRT3_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT3_PC_DM0_Pos                     0UL
#define GPIO_PRT3_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT3_INTR_CFG                       (*(volatile uint32_t *)0x4004030CUL)
#define GPIO_PRT3_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT3_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT3_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT3_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT3_INTR_CFG_EDGE7_SEL_Pos         14UL
#define GPIO_PRT3_INTR_CFG_EDGE7_SEL_Msk         0x0000C000UL
#define GPIO_PRT3_INTR_CFG_EDGE6_SEL_Pos         12UL
#define GPIO_PRT3_INTR_CFG_EDGE6_SEL_Msk         0x00003000UL
#define GPIO_PRT3_INTR_CFG_EDGE5_SEL_Pos         10UL
#define GPIO_PRT3_INTR_CFG_EDGE5_SEL_Msk         0x00000C00UL
#define GPIO_PRT3_INTR_CFG_EDGE4_SEL_Pos         8UL
#define GPIO_PRT3_INTR_CFG_EDGE4_SEL_Msk         0x00000300UL
#define GPIO_PRT3_INTR_CFG_EDGE3_SEL_Pos         6UL
#define GPIO_PRT3_INTR_CFG_EDGE3_SEL_Msk         0x000000C0UL
#define GPIO_PRT3_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT3_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT3_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT3_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT3_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT3_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT3_INTR                           (*(volatile uint32_t *)0x40040310UL)
#define GPIO_PRT3_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT3_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT3_INTR_PS_DATA7_Pos              23UL
#define GPIO_PRT3_INTR_PS_DATA7_Msk              0x00800000UL
#define GPIO_PRT3_INTR_PS_DATA6_Pos              22UL
#define GPIO_PRT3_INTR_PS_DATA6_Msk              0x00400000UL
#define GPIO_PRT3_INTR_PS_DATA5_Pos              21UL
#define GPIO_PRT3_INTR_PS_DATA5_Msk              0x00200000UL
#define GPIO_PRT3_INTR_PS_DATA4_Pos              20UL
#define GPIO_PRT3_INTR_PS_DATA4_Msk              0x00100000UL
#define GPIO_PRT3_INTR_PS_DATA3_Pos              19UL
#define GPIO_PRT3_INTR_PS_DATA3_Msk              0x00080000UL
#define GPIO_PRT3_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT3_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT3_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT3_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT3_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT3_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT3_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT3_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT3_INTR_DATA7_Pos                 7UL
#define GPIO_PRT3_INTR_DATA7_Msk                 0x00000080UL
#define GPIO_PRT3_INTR_DATA6_Pos                 6UL
#define GPIO_PRT3_INTR_DATA6_Msk                 0x00000040UL
#define GPIO_PRT3_INTR_DATA5_Pos                 5UL
#define GPIO_PRT3_INTR_DATA5_Msk                 0x00000020UL
#define GPIO_PRT3_INTR_DATA4_Pos                 4UL
#define GPIO_PRT3_INTR_DATA4_Msk                 0x00000010UL
#define GPIO_PRT3_INTR_DATA3_Pos                 3UL
#define GPIO_PRT3_INTR_DATA3_Msk                 0x00000008UL
#define GPIO_PRT3_INTR_DATA2_Pos                 2UL
#define GPIO_PRT3_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT3_INTR_DATA1_Pos                 1UL
#define GPIO_PRT3_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT3_INTR_DATA0_Pos                 0UL
#define GPIO_PRT3_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT3_PC2                            (*(volatile uint32_t *)0x40040318UL)
#define GPIO_PRT3_PC2_INP_DIS7_Pos               7UL
#define GPIO_PRT3_PC2_INP_DIS7_Msk               0x00000080UL
#define GPIO_PRT3_PC2_INP_DIS6_Pos               6UL
#define GPIO_PRT3_PC2_INP_DIS6_Msk               0x00000040UL
#define GPIO_PRT3_PC2_INP_DIS5_Pos               5UL
#define GPIO_PRT3_PC2_INP_DIS5_Msk               0x00000020UL
#define GPIO_PRT3_PC2_INP_DIS4_Pos               4UL
#define GPIO_PRT3_PC2_INP_DIS4_Msk               0x00000010UL
#define GPIO_PRT3_PC2_INP_DIS3_Pos               3UL
#define GPIO_PRT3_PC2_INP_DIS3_Msk               0x00000008UL
#define GPIO_PRT3_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT3_PC2_INP_DIS2_Msk               0x00000004UL
#define GPIO_PRT3_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT3_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT3_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT3_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register */
#define GPIO_PRT3_DR_SET                         (*(volatile uint32_t *)0x40040340UL)
#define GPIO_PRT3_DR_SET_DATA_Pos                0UL
#define GPIO_PRT3_DR_SET_DATA_Msk                0x000000FFUL

/* Port output data clear register */
#define GPIO_PRT3_DR_CLR                         (*(volatile uint32_t *)0x40040344UL)
#define GPIO_PRT3_DR_CLR_DATA_Pos                0UL
#define GPIO_PRT3_DR_CLR_DATA_Msk                0x000000FFUL

/* Port output data invert register */
#define GPIO_PRT3_DR_INV                         (*(volatile uint32_t *)0x40040348UL)
#define GPIO_PRT3_DR_INV_DATA_Pos                0UL
#define GPIO_PRT3_DR_INV_DATA_Msk                0x000000FFUL

/* Port output data register */
#define GPIO_PRT4_DR                             (*(volatile uint32_t *)0x40040400UL)
#define GPIO_PRT4_DR_DATA1_Pos                   1UL
#define GPIO_PRT4_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT4_DR_DATA0_Pos                   0UL
#define GPIO_PRT4_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT4_PS                             (*(volatile uint32_t *)0x40040404UL)
#define GPIO_PRT4_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT4_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT4_PS_DATA1_Pos                   1UL
#define GPIO_PRT4_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT4_PS_DATA0_Pos                   0UL
#define GPIO_PRT4_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT4_PC                             (*(volatile uint32_t *)0x40040408UL)
#define GPIO_PRT4_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT4_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT4_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT4_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT4_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT4_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT4_PC_DM1_Pos                     3UL
#define GPIO_PRT4_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT4_PC_DM0_Pos                     0UL
#define GPIO_PRT4_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT4_INTR_CFG                       (*(volatile uint32_t *)0x4004040CUL)
#define GPIO_PRT4_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT4_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT4_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT4_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT4_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT4_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT4_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT4_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT4_INTR                           (*(volatile uint32_t *)0x40040410UL)
#define GPIO_PRT4_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT4_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT4_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT4_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT4_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT4_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT4_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT4_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT4_INTR_DATA1_Pos                 1UL
#define GPIO_PRT4_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT4_INTR_DATA0_Pos                 0UL
#define GPIO_PRT4_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT4_PC2                            (*(volatile uint32_t *)0x40040418UL)
#define GPIO_PRT4_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT4_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT4_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT4_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register */
#define GPIO_PRT4_DR_SET                         (*(volatile uint32_t *)0x40040440UL)
#define GPIO_PRT4_DR_SET_DATA_Pos                0UL
#define GPIO_PRT4_DR_SET_DATA_Msk                0x000000FFUL

/* Port output data clear register */
#define GPIO_PRT4_DR_CLR                         (*(volatile uint32_t *)0x40040444UL)
#define GPIO_PRT4_DR_CLR_DATA_Pos                0UL
#define GPIO_PRT4_DR_CLR_DATA_Msk                0x000000FFUL

/* Port output data invert register */
#define GPIO_PRT4_DR_INV                         (*(volatile uint32_t *)0x40040448UL)
#define GPIO_PRT4_DR_INV_DATA_Pos                0UL
#define GPIO_PRT4_DR_INV_DATA_Msk                0x000000FFUL

/* Port output data register */
#define GPIO_PRT5_DR                             (*(volatile uint32_t *)0x40040500UL)
#define GPIO_PRT5_DR_DATA1_Pos                   1UL
#define GPIO_PRT5_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT5_DR_DATA0_Pos                   0UL
#define GPIO_PRT5_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT5_PS                             (*(volatile uint32_t *)0x40040504UL)
#define GPIO_PRT5_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT5_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT5_PS_DATA1_Pos                   1UL
#define GPIO_PRT5_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT5_PS_DATA0_Pos                   0UL
#define GPIO_PRT5_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT5_PC                             (*(volatile uint32_t *)0x40040508UL)
#define GPIO_PRT5_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT5_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT5_PC_PORT_SLEW_CTL_Pos           28UL
#define GPIO_PRT5_PC_PORT_SLEW_CTL_Msk           0x30000000UL
#define GPIO_PRT5_PC_PORT_HYST_TRIM_Pos          27UL
#define GPIO_PRT5_PC_PORT_HYST_TRIM_Msk          0x08000000UL
#define GPIO_PRT5_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT5_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT5_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT5_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT5_PC_DM1_Pos                     3UL
#define GPIO_PRT5_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT5_PC_DM0_Pos                     0UL
#define GPIO_PRT5_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT5_INTR_CFG                       (*(volatile uint32_t *)0x4004050CUL)
#define GPIO_PRT5_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT5_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT5_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT5_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT5_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT5_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT5_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT5_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT5_INTR                           (*(volatile uint32_t *)0x40040510UL)
#define GPIO_PRT5_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT5_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT5_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT5_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT5_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT5_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT5_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT5_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT5_INTR_DATA1_Pos                 1UL
#define GPIO_PRT5_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT5_INTR_DATA0_Pos                 0UL
#define GPIO_PRT5_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT5_PC2                            (*(volatile uint32_t *)0x40040518UL)
#define GPIO_PRT5_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT5_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT5_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT5_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register */
#define GPIO_PRT5_DR_SET                         (*(volatile uint32_t *)0x40040540UL)
#define GPIO_PRT5_DR_SET_DATA_Pos                0UL
#define GPIO_PRT5_DR_SET_DATA_Msk                0x000000FFUL

/* Port output data clear register */
#define GPIO_PRT5_DR_CLR                         (*(volatile uint32_t *)0x40040544UL)
#define GPIO_PRT5_DR_CLR_DATA_Pos                0UL
#define GPIO_PRT5_DR_CLR_DATA_Msk                0x000000FFUL

/* Port output data invert register */
#define GPIO_PRT5_DR_INV                         (*(volatile uint32_t *)0x40040548UL)
#define GPIO_PRT5_DR_INV_DATA_Pos                0UL
#define GPIO_PRT5_DR_INV_DATA_Msk                0x000000FFUL

/* Port output data register */
#define GPIO_PRT6_DR                             (*(volatile uint32_t *)0x40040600UL)
#define GPIO_PRT6_DR_DATA1_Pos                   1UL
#define GPIO_PRT6_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT6_DR_DATA0_Pos                   0UL
#define GPIO_PRT6_DR_DATA0_Msk                   0x00000001UL

/* Port IO pad state register */
#define GPIO_PRT6_PS                             (*(volatile uint32_t *)0x40040604UL)
#define GPIO_PRT6_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT6_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT6_PS_DATA1_Pos                   1UL
#define GPIO_PRT6_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT6_PS_DATA0_Pos                   0UL
#define GPIO_PRT6_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT6_PC                             (*(volatile uint32_t *)0x40040608UL)
#define GPIO_PRT6_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT6_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT6_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT6_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT6_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT6_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT6_PC_DM1_Pos                     3UL
#define GPIO_PRT6_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT6_PC_DM0_Pos                     0UL
#define GPIO_PRT6_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT6_INTR_CFG                       (*(volatile uint32_t *)0x4004060CUL)
#define GPIO_PRT6_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT6_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT6_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT6_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT6_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT6_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT6_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT6_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT6_INTR                           (*(volatile uint32_t *)0x40040610UL)
#define GPIO_PRT6_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT6_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT6_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT6_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT6_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT6_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT6_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT6_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT6_INTR_DATA1_Pos                 1UL
#define GPIO_PRT6_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT6_INTR_DATA0_Pos                 0UL
#define GPIO_PRT6_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT6_PC2                            (*(volatile uint32_t *)0x40040618UL)
#define GPIO_PRT6_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT6_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT6_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT6_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register */
#define GPIO_PRT6_DR_SET                         (*(volatile uint32_t *)0x40040640UL)
#define GPIO_PRT6_DR_SET_DATA_Pos                0UL
#define GPIO_PRT6_DR_SET_DATA_Msk                0x000000FFUL

/* Port output data clear register */
#define GPIO_PRT6_DR_CLR                         (*(volatile uint32_t *)0x40040644UL)
#define GPIO_PRT6_DR_CLR_DATA_Pos                0UL
#define GPIO_PRT6_DR_CLR_DATA_Msk                0x000000FFUL

/* Port output data invert register */
#define GPIO_PRT6_DR_INV                         (*(volatile uint32_t *)0x40040648UL)
#define GPIO_PRT6_DR_INV_DATA_Pos                0UL
#define GPIO_PRT6_DR_INV_DATA_Msk                0x000000FFUL

/* Interrupt port cause register */
#define GPIO_INTR_CAUSE                          (*(volatile uint32_t *)0x40041000UL)
#define GPIO_INTR_CAUSE_PORT_INT_Pos             0UL
#define GPIO_INTR_CAUSE_PORT_INT_Msk             0x0000007FUL

/* Power Mode Control */
#define PWR_CONTROL                              (*(volatile uint32_t *)0x400B0000UL)
#define PWR_CONTROL_HIBERNATE_Pos                31UL
#define PWR_CONTROL_HIBERNATE_Msk                0x80000000UL
#define PWR_CONTROL_LFCLK_SHORT_Pos              29UL
#define PWR_CONTROL_LFCLK_SHORT_Msk              0x20000000UL
#define PWR_CONTROL_HIBERNATE_DISABLE_Pos        28UL
#define PWR_CONTROL_HIBERNATE_DISABLE_Msk        0x10000000UL
#define PWR_CONTROL_FIMO_DISABLE_Pos             27UL
#define PWR_CONTROL_FIMO_DISABLE_Msk             0x08000000UL
#define PWR_CONTROL_HVMON_RELOAD_Pos             25UL
#define PWR_CONTROL_HVMON_RELOAD_Msk             0x02000000UL
#define PWR_CONTROL_HVMON_ENABLE_Pos             24UL
#define PWR_CONTROL_HVMON_ENABLE_Msk             0x01000000UL
#define PWR_CONTROL_EXT_VCCD_Pos                 23UL
#define PWR_CONTROL_EXT_VCCD_Msk                 0x00800000UL
#define PWR_CONTROL_LPM_READY_Pos                5UL
#define PWR_CONTROL_LPM_READY_Msk                0x00000020UL
#define PWR_CONTROL_DEBUG_SESSION_Pos            4UL
#define PWR_CONTROL_DEBUG_SESSION_Msk            0x00000010UL
#define PWR_CONTROL_POWER_MODE_Pos               0UL
#define PWR_CONTROL_POWER_MODE_Msk               0x0000000FUL

/* Power System Interrupt Register */
#define PWR_INTR                                 (*(volatile uint32_t *)0x400B0004UL)
#define PWR_INTR_LVD_Pos                         1UL
#define PWR_INTR_LVD_Msk                         0x00000002UL

/* Power System Interrupt Mask Register */
#define PWR_INTR_MASK                            (*(volatile uint32_t *)0x400B0008UL)
#define PWR_INTR_MASK_LVD_Pos                    1UL
#define PWR_INTR_MASK_LVD_Msk                    0x00000002UL

/* Power System Key Register */
#define PWR_KEY_DELAY                            (*(volatile uint32_t *)0x400B000CUL)
#define PWR_KEY_DELAY_WAKEUP_HOLDOFF_Pos         0UL
#define PWR_KEY_DELAY_WAKEUP_HOLDOFF_Msk         0x000003FFUL

/* Bandgap Trim and Configuration */
#define PWR_BG_CONFIG                            (*(volatile uint32_t *)0x400B0014UL)
#define PWR_BG_CONFIG_VREF_EN_Pos                16UL
#define PWR_BG_CONFIG_VREF_EN_Msk                0x00070000UL
#define PWR_BG_CONFIG_BG_DFT_VCORE_SEL_Pos       8UL
#define PWR_BG_CONFIG_BG_DFT_VCORE_SEL_Msk       0x00000100UL
#define PWR_BG_CONFIG_BG_DFT_ICORE_SEL_Pos       6UL
#define PWR_BG_CONFIG_BG_DFT_ICORE_SEL_Msk       0x000000C0UL
#define PWR_BG_CONFIG_BG_DFT_CORE_SEL_Pos        5UL
#define PWR_BG_CONFIG_BG_DFT_CORE_SEL_Msk        0x00000020UL
#define PWR_BG_CONFIG_BG_DFT_VREF_SEL_Pos        1UL
#define PWR_BG_CONFIG_BG_DFT_VREF_SEL_Msk        0x0000001EUL
#define PWR_BG_CONFIG_BG_DFT_EN_Pos              0UL
#define PWR_BG_CONFIG_BG_DFT_EN_Msk              0x00000001UL

/* Voltage Monitoring Trim and Configuration */
#define PWR_VMON_CONFIG                          (*(volatile uint32_t *)0x400B0018UL)
#define PWR_VMON_CONFIG_VMON_ADFT_SEL_Pos        8UL
#define PWR_VMON_CONFIG_VMON_ADFT_SEL_Msk        0x00000300UL
#define PWR_VMON_CONFIG_VMON_DDFT_SEL_Pos        5UL
#define PWR_VMON_CONFIG_VMON_DDFT_SEL_Msk        0x000000E0UL
#define PWR_VMON_CONFIG_LVD_SEL_Pos              1UL
#define PWR_VMON_CONFIG_LVD_SEL_Msk              0x0000001EUL
#define PWR_VMON_CONFIG_LVD_EN_Pos               0UL
#define PWR_VMON_CONFIG_LVD_EN_Msk               0x00000001UL

/* Digital DFT Select */
#define PWR_DDFT_SELECT                          (*(volatile uint32_t *)0x400B0020UL)
#define PWR_DDFT_SELECT_DDFT2_SEL_Pos            4UL
#define PWR_DDFT_SELECT_DDFT2_SEL_Msk            0x000000F0UL
#define PWR_DDFT_SELECT_DDFT1_SEL_Pos            0UL
#define PWR_DDFT_SELECT_DDFT1_SEL_Msk            0x0000000FUL

/* DFT Safety Override */
#define PWR_DFT_KEY                              (*(volatile uint32_t *)0x400B0024UL)
#define PWR_DFT_KEY_VMON_PD_Pos                  20UL
#define PWR_DFT_KEY_VMON_PD_Msk                  0x00100000UL
#define PWR_DFT_KEY_IO_DISABLE_BYPASS_Pos        19UL
#define PWR_DFT_KEY_IO_DISABLE_BYPASS_Msk        0x00080000UL
#define PWR_DFT_KEY_DFT_MODE_Pos                 18UL
#define PWR_DFT_KEY_DFT_MODE_Msk                 0x00040000UL
#define PWR_DFT_KEY_BODS_OFF_Pos                 17UL
#define PWR_DFT_KEY_BODS_OFF_Msk                 0x00020000UL
#define PWR_DFT_KEY_HBOD_OFF_AWAKE_Pos           16UL
#define PWR_DFT_KEY_HBOD_OFF_AWAKE_Msk           0x00010000UL
#define PWR_DFT_KEY_KEY16_Pos                    0UL
#define PWR_DFT_KEY_KEY16_Msk                    0x0000FFFFUL

/* BOD Detection Key */
#define PWR_BOD_KEY                              (*(volatile uint32_t *)0x400B0028UL)
#define PWR_BOD_KEY_KEY16_Pos                    0UL
#define PWR_BOD_KEY_KEY16_Msk                    0x0000FFFFUL

/* STOP Mode Register */
#define PWR_STOP                                 (*(volatile uint32_t *)0x400B002CUL)
#define PWR_STOP_STOP_Pos                        31UL
#define PWR_STOP_STOP_Msk                        0x80000000UL
#define PWR_STOP_FREEZE_Pos                      17UL
#define PWR_STOP_FREEZE_Msk                      0x00020000UL
#define PWR_STOP_POLARITY_Pos                    16UL
#define PWR_STOP_POLARITY_Msk                    0x00010000UL
#define PWR_STOP_UNLOCK_Pos                      8UL
#define PWR_STOP_UNLOCK_Msk                      0x0000FF00UL
#define PWR_STOP_TOKEN_Pos                       0UL
#define PWR_STOP_TOKEN_Msk                       0x000000FFUL

/* Clock Select Register */
#define CLK_SELECT                               (*(volatile uint32_t *)0x400B0100UL)
#define CLK_SELECT_SYSCLK_DIV_Pos                19UL
#define CLK_SELECT_SYSCLK_DIV_Msk                0x00380000UL
#define CLK_SELECT_HALF_EN_Pos                   18UL
#define CLK_SELECT_HALF_EN_Msk                   0x00040000UL
#define CLK_SELECT_HFCLK_SEL_Pos                 16UL
#define CLK_SELECT_HFCLK_SEL_Msk                 0x00030000UL
#define CLK_SELECT_WDT_LOCK_Pos                  14UL
#define CLK_SELECT_WDT_LOCK_Msk                  0x0000C000UL
#define CLK_SELECT_DPLLREF_SEL_Pos               12UL
#define CLK_SELECT_DPLLREF_SEL_Msk               0x00003000UL
#define CLK_SELECT_DPLLIN_SEL_Pos                9UL
#define CLK_SELECT_DPLLIN_SEL_Msk                0x00000E00UL
#define CLK_SELECT_PLL_SEL_Pos                   6UL
#define CLK_SELECT_PLL_SEL_Msk                   0x000001C0UL
#define CLK_SELECT_DBL_SEL_Pos                   3UL
#define CLK_SELECT_DBL_SEL_Msk                   0x00000038UL
#define CLK_SELECT_DIRECT_SEL_Pos                0UL
#define CLK_SELECT_DIRECT_SEL_Msk                0x00000007UL

/* ILO Configuration */
#define CLK_ILO_CONFIG                           (*(volatile uint32_t *)0x400B0104UL)
#define CLK_ILO_CONFIG_ENABLE_Pos                31UL
#define CLK_ILO_CONFIG_ENABLE_Msk                0x80000000UL
#define CLK_ILO_CONFIG_SATBIAS_Pos               2UL
#define CLK_ILO_CONFIG_SATBIAS_Msk               0x00000004UL
#define CLK_ILO_CONFIG_TURBO_Pos                 1UL
#define CLK_ILO_CONFIG_TURBO_Msk                 0x00000002UL
#define CLK_ILO_CONFIG_PD_MODE_Pos               0UL
#define CLK_ILO_CONFIG_PD_MODE_Msk               0x00000001UL

/* IMO Configuration */
#define CLK_IMO_CONFIG                           (*(volatile uint32_t *)0x400B0108UL)
#define CLK_IMO_CONFIG_ENABLE_Pos                31UL
#define CLK_IMO_CONFIG_ENABLE_Msk                0x80000000UL
#define CLK_IMO_CONFIG_EN_CLK2X_Pos              30UL
#define CLK_IMO_CONFIG_EN_CLK2X_Msk              0x40000000UL
#define CLK_IMO_CONFIG_TEST_USB_MODE_Pos         28UL
#define CLK_IMO_CONFIG_TEST_USB_MODE_Msk         0x10000000UL
#define CLK_IMO_CONFIG_PUMP_SEL_Pos              25UL
#define CLK_IMO_CONFIG_PUMP_SEL_Msk              0x0E000000UL
#define CLK_IMO_CONFIG_TEST_FASTBIAS_Pos         24UL
#define CLK_IMO_CONFIG_TEST_FASTBIAS_Msk         0x01000000UL
#define CLK_IMO_CONFIG_EN_FASTBIAS_Pos           23UL
#define CLK_IMO_CONFIG_EN_FASTBIAS_Msk           0x00800000UL
#define CLK_IMO_CONFIG_FLASHPUMP_SEL_Pos         22UL
#define CLK_IMO_CONFIG_FLASHPUMP_SEL_Msk         0x00400000UL

/* IMO Spread Spectrum Configuration */
#define CLK_IMO_SPREAD                           (*(volatile uint32_t *)0x400B010CUL)
#define CLK_IMO_SPREAD_SS_MODE_Pos               30UL
#define CLK_IMO_SPREAD_SS_MODE_Msk               0xC0000000UL
#define CLK_IMO_SPREAD_SS_RANGE_Pos              28UL
#define CLK_IMO_SPREAD_SS_RANGE_Msk              0x30000000UL
#define CLK_IMO_SPREAD_SS_MAX_Pos                8UL
#define CLK_IMO_SPREAD_SS_MAX_Msk                0x00001F00UL
#define CLK_IMO_SPREAD_SS_VALUE_Pos              0UL
#define CLK_IMO_SPREAD_SS_VALUE_Msk              0x0000001FUL

/* Clock DFT Mode Selection Register */
#define CLK_DFT_SELECT                           (*(volatile uint32_t *)0x400B0110UL)
#define CLK_DFT_SELECT_DFT_DIV2_Pos              12UL
#define CLK_DFT_SELECT_DFT_DIV2_Msk              0x00003000UL
#define CLK_DFT_SELECT_DFT_SEL2_Pos              8UL
#define CLK_DFT_SELECT_DFT_SEL2_Msk              0x00000F00UL
#define CLK_DFT_SELECT_DFT_DIV1_Pos              4UL
#define CLK_DFT_SELECT_DFT_DIV1_Msk              0x00000030UL
#define CLK_DFT_SELECT_DFT_SEL1_Pos              0UL
#define CLK_DFT_SELECT_DFT_SEL1_Msk              0x0000000FUL

/* Watchdog Counters 0/1 */
#define WDT_CTRLOW                               (*(volatile uint32_t *)0x400B0200UL)
#define WDT_CTRLOW_WDT_CTR1_Pos                  16UL
#define WDT_CTRLOW_WDT_CTR1_Msk                  0xFFFF0000UL
#define WDT_CTRLOW_WDT_CTR0_Pos                  0UL
#define WDT_CTRLOW_WDT_CTR0_Msk                  0x0000FFFFUL

/* Watchdog Counter 2 */
#define WDT_CTRHIGH                              (*(volatile uint32_t *)0x400B0204UL)
#define WDT_CTRHIGH_WDT_CTR2_Pos                 0UL
#define WDT_CTRHIGH_WDT_CTR2_Msk                 0xFFFFFFFFUL

/* Watchdog counter match values */
#define WDT_MATCH                                (*(volatile uint32_t *)0x400B0208UL)
#define WDT_MATCH_WDT_MATCH1_Pos                 16UL
#define WDT_MATCH_WDT_MATCH1_Msk                 0xFFFF0000UL
#define WDT_MATCH_WDT_MATCH0_Pos                 0UL
#define WDT_MATCH_WDT_MATCH0_Msk                 0x0000FFFFUL

/* Watchdog Counters Configuration */
#define WDT_CONFIG                               (*(volatile uint32_t *)0x400B020CUL)
#define WDT_CONFIG_LFCLK_SEL_Pos                 30UL
#define WDT_CONFIG_LFCLK_SEL_Msk                 0xC0000000UL
#define WDT_CONFIG_WDT_BITS2_Pos                 24UL
#define WDT_CONFIG_WDT_BITS2_Msk                 0x1F000000UL
#define WDT_CONFIG_WDT_MODE2_Pos                 16UL
#define WDT_CONFIG_WDT_MODE2_Msk                 0x00010000UL
#define WDT_CONFIG_WDT_CASCADE1_2_Pos            11UL
#define WDT_CONFIG_WDT_CASCADE1_2_Msk            0x00000800UL
#define WDT_CONFIG_WDT_CLEAR1_Pos                10UL
#define WDT_CONFIG_WDT_CLEAR1_Msk                0x00000400UL
#define WDT_CONFIG_WDT_MODE1_Pos                 8UL
#define WDT_CONFIG_WDT_MODE1_Msk                 0x00000300UL
#define WDT_CONFIG_WDT_CASCADE0_1_Pos            3UL
#define WDT_CONFIG_WDT_CASCADE0_1_Msk            0x00000008UL
#define WDT_CONFIG_WDT_CLEAR0_Pos                2UL
#define WDT_CONFIG_WDT_CLEAR0_Msk                0x00000004UL
#define WDT_CONFIG_WDT_MODE0_Pos                 0UL
#define WDT_CONFIG_WDT_MODE0_Msk                 0x00000003UL

/* Watchdog Counters Control */
#define WDT_CONTROL                              (*(volatile uint32_t *)0x400B0210UL)
#define WDT_CONTROL_WDT_RESET2_Pos               19UL
#define WDT_CONTROL_WDT_RESET2_Msk               0x00080000UL
#define WDT_CONTROL_WDT_INT2_Pos                 18UL
#define WDT_CONTROL_WDT_INT2_Msk                 0x00040000UL
#define WDT_CONTROL_WDT_ENABLED2_Pos             17UL
#define WDT_CONTROL_WDT_ENABLED2_Msk             0x00020000UL
#define WDT_CONTROL_WDT_ENABLE2_Pos              16UL
#define WDT_CONTROL_WDT_ENABLE2_Msk              0x00010000UL
#define WDT_CONTROL_WDT_RESET1_Pos               11UL
#define WDT_CONTROL_WDT_RESET1_Msk               0x00000800UL
#define WDT_CONTROL_WDT_INT1_Pos                 10UL
#define WDT_CONTROL_WDT_INT1_Msk                 0x00000400UL
#define WDT_CONTROL_WDT_ENABLED1_Pos             9UL
#define WDT_CONTROL_WDT_ENABLED1_Msk             0x00000200UL
#define WDT_CONTROL_WDT_ENABLE1_Pos              8UL
#define WDT_CONTROL_WDT_ENABLE1_Msk              0x00000100UL
#define WDT_CONTROL_WDT_RESET0_Pos               3UL
#define WDT_CONTROL_WDT_RESET0_Msk               0x00000008UL
#define WDT_CONTROL_WDT_INT0_Pos                 2UL
#define WDT_CONTROL_WDT_INT0_Msk                 0x00000004UL
#define WDT_CONTROL_WDT_ENABLED0_Pos             1UL
#define WDT_CONTROL_WDT_ENABLED0_Msk             0x00000002UL
#define WDT_CONTROL_WDT_ENABLE0_Pos              0UL
#define WDT_CONTROL_WDT_ENABLE0_Msk              0x00000001UL

/* Reset Cause Observation Register */
#define RES_CAUSE                                (*(volatile uint32_t *)0x400B0300UL)
#define RES_CAUSE_RESET_XRES_Pos                 7UL
#define RES_CAUSE_RESET_XRES_Msk                 0x00000080UL
#define RES_CAUSE_RESET_PBOD_Pos                 6UL
#define RES_CAUSE_RESET_PBOD_Msk                 0x00000040UL
#define RES_CAUSE_RESET_HVBOD_Pos                5UL
#define RES_CAUSE_RESET_HVBOD_Msk                0x00000020UL
#define RES_CAUSE_RESET_SOFT_Pos                 4UL
#define RES_CAUSE_RESET_SOFT_Msk                 0x00000010UL
#define RES_CAUSE_RESET_PROT_FAULT_Pos           3UL
#define RES_CAUSE_RESET_PROT_FAULT_Msk           0x00000008UL
#define RES_CAUSE_RESET_LOCKUP_Pos               2UL
#define RES_CAUSE_RESET_LOCKUP_Msk               0x00000004UL
#define RES_CAUSE_RESET_DSBOD_Pos                1UL
#define RES_CAUSE_RESET_DSBOD_Msk                0x00000002UL
#define RES_CAUSE_RESET_WDT_Pos                  0UL
#define RES_CAUSE_RESET_WDT_Msk                  0x00000001UL

/* Bandgap Trim Register */
#define PWR_BG_TRIM3                             (*(volatile uint32_t *)0x400BFF18UL)
#define PWR_BG_TRIM3_INL_CROSS_IMO_Pos           3UL
#define PWR_BG_TRIM3_INL_CROSS_IMO_Msk           0x00000078UL
#define PWR_BG_TRIM3_INL_TRIM_IMO_Pos            0UL
#define PWR_BG_TRIM3_INL_TRIM_IMO_Msk            0x00000007UL

/* Bandgap Trim Register */
#define PWR_BG_TRIM4                             (*(volatile uint32_t *)0x400BFF1CUL)
#define PWR_BG_TRIM4_ABS_TRIM_IMO_Pos            0UL
#define PWR_BG_TRIM4_ABS_TRIM_IMO_Msk            0x0000003FUL

/* Bandgap Trim Register */
#define PWR_BG_TRIM5                             (*(volatile uint32_t *)0x400BFF20UL)
#define PWR_BG_TRIM5_TMPCO_TRIM_IMO_Pos          0UL
#define PWR_BG_TRIM5_TMPCO_TRIM_IMO_Msk          0x0000003FUL

/* ILO Trim Register */
#define CLK_ILO_TRIM                             (*(volatile uint32_t *)0x400BFF24UL)
#define CLK_ILO_TRIM_COARSE_TRIM_Pos             4UL
#define CLK_ILO_TRIM_COARSE_TRIM_Msk             0x000000F0UL
#define CLK_ILO_TRIM_TRIM_Pos                    0UL
#define CLK_ILO_TRIM_TRIM_Msk                    0x0000000FUL

/* IMO Trim Register */
#define CLK_IMO_TRIM1                            (*(volatile uint32_t *)0x400BFF28UL)
#define CLK_IMO_TRIM1_OFFSET_Pos                 0UL
#define CLK_IMO_TRIM1_OFFSET_Msk                 0x000000FFUL

/* IMO Trim Register */
#define CLK_IMO_TRIM2                            (*(volatile uint32_t *)0x400BFF2CUL)
#define CLK_IMO_TRIM2_FREQ_Pos                   0UL
#define CLK_IMO_TRIM2_FREQ_Msk                   0x0000003FUL

/* IMO Trim Register */
#define CLK_IMO_TRIM4                            (*(volatile uint32_t *)0x400BFF34UL)
#define CLK_IMO_TRIM4_FSOFFSET_Pos               5UL
#define CLK_IMO_TRIM4_FSOFFSET_Msk               0x000000E0UL
#define CLK_IMO_TRIM4_GAIN_Pos                   0UL
#define CLK_IMO_TRIM4_GAIN_Msk                   0x0000001FUL

/* Reserved, unused registers */
#define PWR_RSVD_TRIM                            (*(volatile uint32_t *)0x400BFF38UL)
#define PWR_RSVD_TRIM_RSVD_TRIM_Pos              0UL
#define PWR_RSVD_TRIM_RSVD_TRIM_Msk              0x0000000FUL

/* Accumulator 0 */
#define UDB_W8_A00                               (*(volatile uint8_t *)0x400F0000UL)

/* Accumulator 0 */
#define UDB_W8_A01                               (*(volatile uint8_t *)0x400F0001UL)

/* Accumulator 0 */
#define UDB_W8_A02                               (*(volatile uint8_t *)0x400F0002UL)

/* Accumulator 0 */
#define UDB_W8_A03                               (*(volatile uint8_t *)0x400F0003UL)

/* Accumulator 1 */
#define UDB_W8_A10                               (*(volatile uint8_t *)0x400F0010UL)

/* Accumulator 1 */
#define UDB_W8_A11                               (*(volatile uint8_t *)0x400F0011UL)

/* Accumulator 1 */
#define UDB_W8_A12                               (*(volatile uint8_t *)0x400F0012UL)

/* Accumulator 1 */
#define UDB_W8_A13                               (*(volatile uint8_t *)0x400F0013UL)

/* Data 0 */
#define UDB_W8_D00                               (*(volatile uint8_t *)0x400F0020UL)

/* Data 0 */
#define UDB_W8_D01                               (*(volatile uint8_t *)0x400F0021UL)

/* Data 0 */
#define UDB_W8_D02                               (*(volatile uint8_t *)0x400F0022UL)

/* Data 0 */
#define UDB_W8_D03                               (*(volatile uint8_t *)0x400F0023UL)

/* Data 1 */
#define UDB_W8_D10                               (*(volatile uint8_t *)0x400F0030UL)

/* Data 1 */
#define UDB_W8_D11                               (*(volatile uint8_t *)0x400F0031UL)

/* Data 1 */
#define UDB_W8_D12                               (*(volatile uint8_t *)0x400F0032UL)

/* Data 1 */
#define UDB_W8_D13                               (*(volatile uint8_t *)0x400F0033UL)

/* FIFO 0 */
#define UDB_W8_F00                               (*(volatile uint8_t *)0x400F0040UL)

/* FIFO 0 */
#define UDB_W8_F01                               (*(volatile uint8_t *)0x400F0041UL)

/* FIFO 0 */
#define UDB_W8_F02                               (*(volatile uint8_t *)0x400F0042UL)

/* FIFO 0 */
#define UDB_W8_F03                               (*(volatile uint8_t *)0x400F0043UL)

/* FIFO 1 */
#define UDB_W8_F10                               (*(volatile uint8_t *)0x400F0050UL)

/* FIFO 1 */
#define UDB_W8_F11                               (*(volatile uint8_t *)0x400F0051UL)

/* FIFO 1 */
#define UDB_W8_F12                               (*(volatile uint8_t *)0x400F0052UL)

/* FIFO 1 */
#define UDB_W8_F13                               (*(volatile uint8_t *)0x400F0053UL)

/* Status Register */
#define UDB_W8_ST0                               (*(volatile uint8_t *)0x400F0060UL)

/* Status Register */
#define UDB_W8_ST1                               (*(volatile uint8_t *)0x400F0061UL)

/* Status Register */
#define UDB_W8_ST2                               (*(volatile uint8_t *)0x400F0062UL)

/* Status Register */
#define UDB_W8_ST3                               (*(volatile uint8_t *)0x400F0063UL)

/* Control Register */
#define UDB_W8_CTL0                              (*(volatile uint8_t *)0x400F0070UL)

/* Control Register */
#define UDB_W8_CTL1                              (*(volatile uint8_t *)0x400F0071UL)

/* Control Register */
#define UDB_W8_CTL2                              (*(volatile uint8_t *)0x400F0072UL)

/* Control Register */
#define UDB_W8_CTL3                              (*(volatile uint8_t *)0x400F0073UL)

/* Interrupt Mask */
#define UDB_W8_MSK0                              (*(volatile uint8_t *)0x400F0080UL)

/* Interrupt Mask */
#define UDB_W8_MSK1                              (*(volatile uint8_t *)0x400F0081UL)

/* Interrupt Mask */
#define UDB_W8_MSK2                              (*(volatile uint8_t *)0x400F0082UL)

/* Interrupt Mask */
#define UDB_W8_MSK3                              (*(volatile uint8_t *)0x400F0083UL)

/* Auxiliary Control */
#define UDB_W8_ACTL0                             (*(volatile uint8_t *)0x400F0090UL)

/* Auxiliary Control */
#define UDB_W8_ACTL1                             (*(volatile uint8_t *)0x400F0091UL)

/* Auxiliary Control */
#define UDB_W8_ACTL2                             (*(volatile uint8_t *)0x400F0092UL)

/* Auxiliary Control */
#define UDB_W8_ACTL3                             (*(volatile uint8_t *)0x400F0093UL)

/* PLD Macrocell reading */
#define UDB_W8_MC0                               (*(volatile uint8_t *)0x400F00A0UL)

/* PLD Macrocell reading */
#define UDB_W8_MC1                               (*(volatile uint8_t *)0x400F00A1UL)

/* PLD Macrocell reading */
#define UDB_W8_MC2                               (*(volatile uint8_t *)0x400F00A2UL)

/* PLD Macrocell reading */
#define UDB_W8_MC3                               (*(volatile uint8_t *)0x400F00A3UL)

/* Accumulator Registers {A1,A0} */
#define UDB_CAT16_A0                             (*(volatile uint16_t *)0x400F1000UL)

/* Accumulator 0 */
#define UDB_W16_A00                              (*(volatile uint16_t *)0x400F1000UL)

/* Accumulator Registers {A1,A0} */
#define UDB_CAT16_A1                             (*(volatile uint16_t *)0x400F1002UL)

/* Accumulator 0 */
#define UDB_W16_A01                              (*(volatile uint16_t *)0x400F1002UL)

/* Accumulator Registers {A1,A0} */
#define UDB_CAT16_A2                             (*(volatile uint16_t *)0x400F1004UL)

/* Accumulator 0 */
#define UDB_W16_A02                              (*(volatile uint16_t *)0x400F1004UL)

/* Accumulator Registers {A1,A0} */
#define UDB_CAT16_A3                             (*(volatile uint16_t *)0x400F1006UL)

/* Accumulator 1 */
#define UDB_W16_A10                              (*(volatile uint16_t *)0x400F1020UL)

/* Accumulator 1 */
#define UDB_W16_A11                              (*(volatile uint16_t *)0x400F1022UL)

/* Accumulator 1 */
#define UDB_W16_A12                              (*(volatile uint16_t *)0x400F1024UL)

/* Data Registers {D1,D0} */
#define UDB_CAT16_D0                             (*(volatile uint16_t *)0x400F1040UL)

/* Data 0 */
#define UDB_W16_D00                              (*(volatile uint16_t *)0x400F1040UL)

/* Data Registers {D1,D0} */
#define UDB_CAT16_D1                             (*(volatile uint16_t *)0x400F1042UL)

/* Data 0 */
#define UDB_W16_D01                              (*(volatile uint16_t *)0x400F1042UL)

/* Data Registers {D1,D0} */
#define UDB_CAT16_D2                             (*(volatile uint16_t *)0x400F1044UL)

/* Data 0 */
#define UDB_W16_D02                              (*(volatile uint16_t *)0x400F1044UL)

/* Data Registers {D1,D0} */
#define UDB_CAT16_D3                             (*(volatile uint16_t *)0x400F1046UL)

/* Data 1 */
#define UDB_W16_D10                              (*(volatile uint16_t *)0x400F1060UL)

/* Data 1 */
#define UDB_W16_D11                              (*(volatile uint16_t *)0x400F1062UL)

/* Data 1 */
#define UDB_W16_D12                              (*(volatile uint16_t *)0x400F1064UL)

/* FIFOs {F1,F0} */
#define UDB_CAT16_F0                             (*(volatile uint16_t *)0x400F1080UL)

/* FIFO 0 */
#define UDB_W16_F00                              (*(volatile uint16_t *)0x400F1080UL)

/* FIFOs {F1,F0} */
#define UDB_CAT16_F1                             (*(volatile uint16_t *)0x400F1082UL)

/* FIFO 0 */
#define UDB_W16_F01                              (*(volatile uint16_t *)0x400F1082UL)

/* FIFOs {F1,F0} */
#define UDB_CAT16_F2                             (*(volatile uint16_t *)0x400F1084UL)

/* FIFO 0 */
#define UDB_W16_F02                              (*(volatile uint16_t *)0x400F1084UL)

/* FIFOs {F1,F0} */
#define UDB_CAT16_F3                             (*(volatile uint16_t *)0x400F1086UL)

/* FIFO 1 */
#define UDB_W16_F10                              (*(volatile uint16_t *)0x400F10A0UL)

/* FIFO 1 */
#define UDB_W16_F11                              (*(volatile uint16_t *)0x400F10A2UL)

/* FIFO 1 */
#define UDB_W16_F12                              (*(volatile uint16_t *)0x400F10A4UL)

/* Status and Control Registers {CTL,ST} */
#define UDB_CAT16_CTL_ST0                        (*(volatile uint16_t *)0x400F10C0UL)

/* Status Register */
#define UDB_W16_ST0                              (*(volatile uint16_t *)0x400F10C0UL)

/* Status and Control Registers {CTL,ST} */
#define UDB_CAT16_CTL_ST1                        (*(volatile uint16_t *)0x400F10C2UL)

/* Status Register */
#define UDB_W16_ST1                              (*(volatile uint16_t *)0x400F10C2UL)

/* Status and Control Registers {CTL,ST} */
#define UDB_CAT16_CTL_ST2                        (*(volatile uint16_t *)0x400F10C4UL)

/* Status Register */
#define UDB_W16_ST2                              (*(volatile uint16_t *)0x400F10C4UL)

/* Status and Control Registers {CTL,ST} */
#define UDB_CAT16_CTL_ST3                        (*(volatile uint16_t *)0x400F10C6UL)

/* Control Register */
#define UDB_W16_CTL0                             (*(volatile uint16_t *)0x400F10E0UL)

/* Control Register */
#define UDB_W16_CTL1                             (*(volatile uint16_t *)0x400F10E2UL)

/* Control Register */
#define UDB_W16_CTL2                             (*(volatile uint16_t *)0x400F10E4UL)

/* Mask and Auxiliary Control Registers {ACTL,MSK} */
#define UDB_CAT16_ACTL_MSK0                      (*(volatile uint16_t *)0x400F1100UL)

/* Interrupt Mask */
#define UDB_W16_MSK0                             (*(volatile uint16_t *)0x400F1100UL)

/* Mask and Auxiliary Control Registers {ACTL,MSK} */
#define UDB_CAT16_ACTL_MSK1                      (*(volatile uint16_t *)0x400F1102UL)

/* Interrupt Mask */
#define UDB_W16_MSK1                             (*(volatile uint16_t *)0x400F1102UL)

/* Mask and Auxiliary Control Registers {ACTL,MSK} */
#define UDB_CAT16_ACTL_MSK2                      (*(volatile uint16_t *)0x400F1104UL)

/* Interrupt Mask */
#define UDB_W16_MSK2                             (*(volatile uint16_t *)0x400F1104UL)

/* Mask and Auxiliary Control Registers {ACTL,MSK} */
#define UDB_CAT16_ACTL_MSK3                      (*(volatile uint16_t *)0x400F1106UL)

/* Auxiliary Control */
#define UDB_W16_ACTL0                            (*(volatile uint16_t *)0x400F1120UL)

/* Auxiliary Control */
#define UDB_W16_ACTL1                            (*(volatile uint16_t *)0x400F1122UL)

/* Auxiliary Control */
#define UDB_W16_ACTL2                            (*(volatile uint16_t *)0x400F1124UL)

/* PLD Macrocell Read Registers {00,MC} */
#define UDB_CAT16_MC0                            (*(volatile uint16_t *)0x400F1140UL)

/* PLD Macrocell reading */
#define UDB_W16_MC0                              (*(volatile uint16_t *)0x400F1140UL)

/* PLD Macrocell Read Registers {00,MC} */
#define UDB_CAT16_MC1                            (*(volatile uint16_t *)0x400F1142UL)

/* PLD Macrocell reading */
#define UDB_W16_MC1                              (*(volatile uint16_t *)0x400F1142UL)

/* PLD Macrocell Read Registers {00,MC} */
#define UDB_CAT16_MC2                            (*(volatile uint16_t *)0x400F1144UL)

/* PLD Macrocell reading */
#define UDB_W16_MC2                              (*(volatile uint16_t *)0x400F1144UL)

/* PLD Macrocell Read Registers {00,MC} */
#define UDB_CAT16_MC3                            (*(volatile uint16_t *)0x400F1146UL)

/* Accumulator 0 */
#define UDB_W32_A0                               (*(volatile uint32_t *)0x400F2000UL)

/* Accumulator 1 */
#define UDB_W32_A1                               (*(volatile uint32_t *)0x400F2040UL)

/* Data 0 */
#define UDB_W32_D0                               (*(volatile uint32_t *)0x400F2080UL)

/* Data 1 */
#define UDB_W32_D1                               (*(volatile uint32_t *)0x400F20C0UL)

/* FIFO 0 */
#define UDB_W32_F0                               (*(volatile uint32_t *)0x400F2100UL)

/* FIFO 1 */
#define UDB_W32_F1                               (*(volatile uint32_t *)0x400F2140UL)

/* Status Register */
#define UDB_W32_ST                               (*(volatile uint32_t *)0x400F2180UL)

/* Control Register */
#define UDB_W32_CTL                              (*(volatile uint32_t *)0x400F21C0UL)

/* Interrupt Mask */
#define UDB_W32_MSK                              (*(volatile uint32_t *)0x400F2200UL)

/* Auxiliary Control */
#define UDB_W32_ACTL                             (*(volatile uint32_t *)0x400F2240UL)

/* PLD Macrocell reading */
#define UDB_W32_MC                               (*(volatile uint32_t *)0x400F2280UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT0                        (*(volatile uint32_t *)0x400F3000UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT1                        (*(volatile uint32_t *)0x400F3004UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT2                        (*(volatile uint32_t *)0x400F3008UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT3                        (*(volatile uint32_t *)0x400F300CUL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT4                        (*(volatile uint32_t *)0x400F3010UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT5                        (*(volatile uint32_t *)0x400F3014UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT6                        (*(volatile uint32_t *)0x400F3018UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT7                        (*(volatile uint32_t *)0x400F301CUL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT8                        (*(volatile uint32_t *)0x400F3020UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT9                        (*(volatile uint32_t *)0x400F3024UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT10                       (*(volatile uint32_t *)0x400F3028UL)

/* PLD Input Terms */
#define UDB_P0_U0_PLD_IT11                       (*(volatile uint32_t *)0x400F302CUL)

/* PLD OR Terms */
#define UDB_P0_U0_PLD_ORT0                       (*(volatile uint16_t *)0x400F3030UL)

/* PLD OR Terms */
#define UDB_P0_U0_PLD_ORT1                       (*(volatile uint16_t *)0x400F3032UL)

/* PLD OR Terms */
#define UDB_P0_U0_PLD_ORT2                       (*(volatile uint16_t *)0x400F3034UL)

/* PLD OR Terms */
#define UDB_P0_U0_PLD_ORT3                       (*(volatile uint16_t *)0x400F3036UL)

/* Macrocell configuration for Carry Enable and Constant */
#define UDB_P0_U0_PLD_MC_CFG_CEN_CONST           (*(volatile uint16_t *)0x400F3038UL)

/* PLD Macro cell XOR feedback */
#define UDB_P0_U0_PLD_MC_CFG_XORFB               (*(volatile uint16_t *)0x400F303AUL)

/* PLD Macro cell Set Reset Selection */
#define UDB_P0_U0_PLD_MC_SET_RESET               (*(volatile uint16_t *)0x400F303CUL)

/* PLD Macro cell Bypass control */
#define UDB_P0_U0_PLD_MC_CFG_BYPASS              (*(volatile uint16_t *)0x400F303EUL)

/* UDB_P0_U0_CFG0 */
#define UDB_P0_U0_CFG0                           (*(volatile uint8_t *)0x400F3040UL)

/* UDB_P0_U0_CFG1 */
#define UDB_P0_U0_CFG1                           (*(volatile uint8_t *)0x400F3041UL)

/* Datapath Input Selection - F1_LD, F0_LD. */
#define UDB_P0_U0_CFG2                           (*(volatile uint8_t *)0x400F3042UL)

/* Datapath Input Selection - D1_LD, D0_LD. */
#define UDB_P0_U0_CFG3                           (*(volatile uint8_t *)0x400F3043UL)

/* Datapath Input Selection - CI_MUX SI_MUX. */
#define UDB_P0_U0_CFG4                           (*(volatile uint8_t *)0x400F3044UL)

/* Datapath Output Selection for OUT1 OUT0 */
#define UDB_P0_U0_CFG5                           (*(volatile uint8_t *)0x400F3045UL)

/* Datapath Output Selection for OUT3 OUT2 */
#define UDB_P0_U0_CFG6                           (*(volatile uint8_t *)0x400F3046UL)

/* Datapath Output Selection for OUT5 OUT4 */
#define UDB_P0_U0_CFG7                           (*(volatile uint8_t *)0x400F3047UL)

/* Datapath Output Synchronization Option */
#define UDB_P0_U0_CFG8                           (*(volatile uint8_t *)0x400F3048UL)

/* Datapath ALU Mask */
#define UDB_P0_U0_CFG9                           (*(volatile uint8_t *)0x400F3049UL)

/* Datapath Compare 0 Mask */
#define UDB_P0_U0_CFG10                          (*(volatile uint8_t *)0x400F304AUL)

/* Datapath Compare 1 Mask */
#define UDB_P0_U0_CFG11                          (*(volatile uint8_t *)0x400F304BUL)

/* Datapath mask enables and shift in configuration */
#define UDB_P0_U0_CFG12                          (*(volatile uint8_t *)0x400F304CUL)

/* Datapath carry in and compare configuration */
#define UDB_P0_U0_CFG13                          (*(volatile uint8_t *)0x400F304DUL)

/* Datapath chaining and MSB configuration */
#define UDB_P0_U0_CFG14                          (*(volatile uint8_t *)0x400F304EUL)

/* Datapath FIFO, shift and parallel input control */
#define UDB_P0_U0_CFG15                          (*(volatile uint8_t *)0x400F304FUL)

/* Datapath FIFO and register access configuration control */
#define UDB_P0_U0_CFG16                          (*(volatile uint8_t *)0x400F3050UL)

/* Datapath FIFO control */
#define UDB_P0_U0_CFG17                          (*(volatile uint8_t *)0x400F3051UL)

/* Control Register Mode 0 (used in conjunction with Control Register Mode 1) */
#define UDB_P0_U0_CFG18                          (*(volatile uint8_t *)0x400F3052UL)

/* Control Register Mode 1 (used in conjunction with Control Register Mode 0) */
#define UDB_P0_U0_CFG19                          (*(volatile uint8_t *)0x400F3053UL)

/* Status Register input mode selection */
#define UDB_P0_U0_CFG20                          (*(volatile uint8_t *)0x400F3054UL)

/* Spare register bits */
#define UDB_P0_U0_CFG21                          (*(volatile uint8_t *)0x400F3055UL)

/* SC block configuration control */
#define UDB_P0_U0_CFG22                          (*(volatile uint8_t *)0x400F3056UL)

/* Counter Control */
#define UDB_P0_U0_CFG23                          (*(volatile uint8_t *)0x400F3057UL)

/* PLD0 Clock and Reset control */
#define UDB_P0_U0_CFG24                          (*(volatile uint8_t *)0x400F3058UL)

/* PLD1 Clock and Reset control */
#define UDB_P0_U0_CFG25                          (*(volatile uint8_t *)0x400F3059UL)

/* Datapath Clock and Reset control */
#define UDB_P0_U0_CFG26                          (*(volatile uint8_t *)0x400F305AUL)

/* Status/Control Clock and Reset control */
#define UDB_P0_U0_CFG27                          (*(volatile uint8_t *)0x400F305BUL)

/* Clock Selection for PLD1 and PLD0 */
#define UDB_P0_U0_CFG28                          (*(volatile uint8_t *)0x400F305CUL)

/* Clock Selection for Datapath, Status and Control */
#define UDB_P0_U0_CFG29                          (*(volatile uint8_t *)0x400F305DUL)

/* Reset control */
#define UDB_P0_U0_CFG30                          (*(volatile uint8_t *)0x400F305EUL)

/* Reset control */
#define UDB_P0_U0_CFG31                          (*(volatile uint8_t *)0x400F305FUL)

/* Dynamic Configuration RAM */
#define UDB_P0_U0_DCFG0                          (*(volatile uint16_t *)0x400F3060UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U0_DCFG1                          (*(volatile uint16_t *)0x400F3062UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U0_DCFG2                          (*(volatile uint16_t *)0x400F3064UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U0_DCFG3                          (*(volatile uint16_t *)0x400F3066UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U0_DCFG4                          (*(volatile uint16_t *)0x400F3068UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U0_DCFG5                          (*(volatile uint16_t *)0x400F306AUL)

/* Dynamic Configuration RAM */
#define UDB_P0_U0_DCFG6                          (*(volatile uint16_t *)0x400F306CUL)

/* Dynamic Configuration RAM */
#define UDB_P0_U0_DCFG7                          (*(volatile uint16_t *)0x400F306EUL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT0                        (*(volatile uint32_t *)0x400F3080UL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT1                        (*(volatile uint32_t *)0x400F3084UL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT2                        (*(volatile uint32_t *)0x400F3088UL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT3                        (*(volatile uint32_t *)0x400F308CUL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT4                        (*(volatile uint32_t *)0x400F3090UL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT5                        (*(volatile uint32_t *)0x400F3094UL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT6                        (*(volatile uint32_t *)0x400F3098UL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT7                        (*(volatile uint32_t *)0x400F309CUL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT8                        (*(volatile uint32_t *)0x400F30A0UL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT9                        (*(volatile uint32_t *)0x400F30A4UL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT10                       (*(volatile uint32_t *)0x400F30A8UL)

/* PLD Input Terms */
#define UDB_P0_U1_PLD_IT11                       (*(volatile uint32_t *)0x400F30ACUL)

/* PLD OR Terms */
#define UDB_P0_U1_PLD_ORT0                       (*(volatile uint16_t *)0x400F30B0UL)

/* PLD OR Terms */
#define UDB_P0_U1_PLD_ORT1                       (*(volatile uint16_t *)0x400F30B2UL)

/* PLD OR Terms */
#define UDB_P0_U1_PLD_ORT2                       (*(volatile uint16_t *)0x400F30B4UL)

/* PLD OR Terms */
#define UDB_P0_U1_PLD_ORT3                       (*(volatile uint16_t *)0x400F30B6UL)

/* Macrocell configuration for Carry Enable and Constant */
#define UDB_P0_U1_PLD_MC_CFG_CEN_CONST           (*(volatile uint16_t *)0x400F30B8UL)

/* PLD Macro cell XOR feedback */
#define UDB_P0_U1_PLD_MC_CFG_XORFB               (*(volatile uint16_t *)0x400F30BAUL)

/* PLD Macro cell Set Reset Selection */
#define UDB_P0_U1_PLD_MC_SET_RESET               (*(volatile uint16_t *)0x400F30BCUL)

/* PLD Macro cell Bypass control */
#define UDB_P0_U1_PLD_MC_CFG_BYPASS              (*(volatile uint16_t *)0x400F30BEUL)

/* UDB_P0_U1_CFG0 */
#define UDB_P0_U1_CFG0                           (*(volatile uint8_t *)0x400F30C0UL)

/* UDB_P0_U1_CFG1 */
#define UDB_P0_U1_CFG1                           (*(volatile uint8_t *)0x400F30C1UL)

/* Datapath Input Selection - F1_LD, F0_LD. */
#define UDB_P0_U1_CFG2                           (*(volatile uint8_t *)0x400F30C2UL)

/* Datapath Input Selection - D1_LD, D0_LD. */
#define UDB_P0_U1_CFG3                           (*(volatile uint8_t *)0x400F30C3UL)

/* Datapath Input Selection - CI_MUX SI_MUX. */
#define UDB_P0_U1_CFG4                           (*(volatile uint8_t *)0x400F30C4UL)

/* Datapath Output Selection for OUT1 OUT0 */
#define UDB_P0_U1_CFG5                           (*(volatile uint8_t *)0x400F30C5UL)

/* Datapath Output Selection for OUT3 OUT2 */
#define UDB_P0_U1_CFG6                           (*(volatile uint8_t *)0x400F30C6UL)

/* Datapath Output Selection for OUT5 OUT4 */
#define UDB_P0_U1_CFG7                           (*(volatile uint8_t *)0x400F30C7UL)

/* Datapath Output Synchronization Option */
#define UDB_P0_U1_CFG8                           (*(volatile uint8_t *)0x400F30C8UL)

/* Datapath ALU Mask */
#define UDB_P0_U1_CFG9                           (*(volatile uint8_t *)0x400F30C9UL)

/* Datapath Compare 0 Mask */
#define UDB_P0_U1_CFG10                          (*(volatile uint8_t *)0x400F30CAUL)

/* Datapath Compare 1 Mask */
#define UDB_P0_U1_CFG11                          (*(volatile uint8_t *)0x400F30CBUL)

/* Datapath mask enables and shift in configuration */
#define UDB_P0_U1_CFG12                          (*(volatile uint8_t *)0x400F30CCUL)

/* Datapath carry in and compare configuration */
#define UDB_P0_U1_CFG13                          (*(volatile uint8_t *)0x400F30CDUL)

/* Datapath chaining and MSB configuration */
#define UDB_P0_U1_CFG14                          (*(volatile uint8_t *)0x400F30CEUL)

/* Datapath FIFO, shift and parallel input control */
#define UDB_P0_U1_CFG15                          (*(volatile uint8_t *)0x400F30CFUL)

/* Datapath FIFO and register access configuration control */
#define UDB_P0_U1_CFG16                          (*(volatile uint8_t *)0x400F30D0UL)

/* Datapath FIFO control */
#define UDB_P0_U1_CFG17                          (*(volatile uint8_t *)0x400F30D1UL)

/* Control Register Mode 0 (used in conjunction with Control Register Mode 1) */
#define UDB_P0_U1_CFG18                          (*(volatile uint8_t *)0x400F30D2UL)

/* Control Register Mode 1 (used in conjunction with Control Register Mode 0) */
#define UDB_P0_U1_CFG19                          (*(volatile uint8_t *)0x400F30D3UL)

/* Status Register input mode selection */
#define UDB_P0_U1_CFG20                          (*(volatile uint8_t *)0x400F30D4UL)

/* Spare register bits */
#define UDB_P0_U1_CFG21                          (*(volatile uint8_t *)0x400F30D5UL)

/* SC block configuration control */
#define UDB_P0_U1_CFG22                          (*(volatile uint8_t *)0x400F30D6UL)

/* Counter Control */
#define UDB_P0_U1_CFG23                          (*(volatile uint8_t *)0x400F30D7UL)

/* PLD0 Clock and Reset control */
#define UDB_P0_U1_CFG24                          (*(volatile uint8_t *)0x400F30D8UL)

/* PLD1 Clock and Reset control */
#define UDB_P0_U1_CFG25                          (*(volatile uint8_t *)0x400F30D9UL)

/* Datapath Clock and Reset control */
#define UDB_P0_U1_CFG26                          (*(volatile uint8_t *)0x400F30DAUL)

/* Status/Control Clock and Reset control */
#define UDB_P0_U1_CFG27                          (*(volatile uint8_t *)0x400F30DBUL)

/* Clock Selection for PLD1 and PLD0 */
#define UDB_P0_U1_CFG28                          (*(volatile uint8_t *)0x400F30DCUL)

/* Clock Selection for Datapath, Status and Control */
#define UDB_P0_U1_CFG29                          (*(volatile uint8_t *)0x400F30DDUL)

/* Reset control */
#define UDB_P0_U1_CFG30                          (*(volatile uint8_t *)0x400F30DEUL)

/* Reset control */
#define UDB_P0_U1_CFG31                          (*(volatile uint8_t *)0x400F30DFUL)

/* Dynamic Configuration RAM */
#define UDB_P0_U1_DCFG0                          (*(volatile uint16_t *)0x400F30E0UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U1_DCFG1                          (*(volatile uint16_t *)0x400F30E2UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U1_DCFG2                          (*(volatile uint16_t *)0x400F30E4UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U1_DCFG3                          (*(volatile uint16_t *)0x400F30E6UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U1_DCFG4                          (*(volatile uint16_t *)0x400F30E8UL)

/* Dynamic Configuration RAM */
#define UDB_P0_U1_DCFG5                          (*(volatile uint16_t *)0x400F30EAUL)

/* Dynamic Configuration RAM */
#define UDB_P0_U1_DCFG6                          (*(volatile uint16_t *)0x400F30ECUL)

/* Dynamic Configuration RAM */
#define UDB_P0_U1_DCFG7                          (*(volatile uint16_t *)0x400F30EEUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC0                         (*(volatile uint8_t *)0x400F3100UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC1                         (*(volatile uint8_t *)0x400F3101UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC2                         (*(volatile uint8_t *)0x400F3102UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC3                         (*(volatile uint8_t *)0x400F3103UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC4                         (*(volatile uint8_t *)0x400F3104UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC5                         (*(volatile uint8_t *)0x400F3105UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC6                         (*(volatile uint8_t *)0x400F3106UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC7                         (*(volatile uint8_t *)0x400F3107UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC8                         (*(volatile uint8_t *)0x400F3108UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC9                         (*(volatile uint8_t *)0x400F3109UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC10                        (*(volatile uint8_t *)0x400F310AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC11                        (*(volatile uint8_t *)0x400F310BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC12                        (*(volatile uint8_t *)0x400F310CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC13                        (*(volatile uint8_t *)0x400F310DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC14                        (*(volatile uint8_t *)0x400F310EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC15                        (*(volatile uint8_t *)0x400F310FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC16                        (*(volatile uint8_t *)0x400F3110UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC17                        (*(volatile uint8_t *)0x400F3111UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC18                        (*(volatile uint8_t *)0x400F3112UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC19                        (*(volatile uint8_t *)0x400F3113UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC20                        (*(volatile uint8_t *)0x400F3114UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC21                        (*(volatile uint8_t *)0x400F3115UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC22                        (*(volatile uint8_t *)0x400F3116UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC23                        (*(volatile uint8_t *)0x400F3117UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC24                        (*(volatile uint8_t *)0x400F3118UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC25                        (*(volatile uint8_t *)0x400F3119UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC26                        (*(volatile uint8_t *)0x400F311AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC27                        (*(volatile uint8_t *)0x400F311BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC28                        (*(volatile uint8_t *)0x400F311CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC29                        (*(volatile uint8_t *)0x400F311DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC30                        (*(volatile uint8_t *)0x400F311EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC31                        (*(volatile uint8_t *)0x400F311FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC32                        (*(volatile uint8_t *)0x400F3120UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC33                        (*(volatile uint8_t *)0x400F3121UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC34                        (*(volatile uint8_t *)0x400F3122UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC35                        (*(volatile uint8_t *)0x400F3123UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC36                        (*(volatile uint8_t *)0x400F3124UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC37                        (*(volatile uint8_t *)0x400F3125UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC38                        (*(volatile uint8_t *)0x400F3126UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC39                        (*(volatile uint8_t *)0x400F3127UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC40                        (*(volatile uint8_t *)0x400F3128UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC41                        (*(volatile uint8_t *)0x400F3129UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC42                        (*(volatile uint8_t *)0x400F312AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC43                        (*(volatile uint8_t *)0x400F312BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC44                        (*(volatile uint8_t *)0x400F312CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC45                        (*(volatile uint8_t *)0x400F312DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC46                        (*(volatile uint8_t *)0x400F312EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC47                        (*(volatile uint8_t *)0x400F312FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC48                        (*(volatile uint8_t *)0x400F3130UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC49                        (*(volatile uint8_t *)0x400F3131UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC50                        (*(volatile uint8_t *)0x400F3132UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC51                        (*(volatile uint8_t *)0x400F3133UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC52                        (*(volatile uint8_t *)0x400F3134UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC53                        (*(volatile uint8_t *)0x400F3135UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC54                        (*(volatile uint8_t *)0x400F3136UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC55                        (*(volatile uint8_t *)0x400F3137UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC56                        (*(volatile uint8_t *)0x400F3138UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC57                        (*(volatile uint8_t *)0x400F3139UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC58                        (*(volatile uint8_t *)0x400F313AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC59                        (*(volatile uint8_t *)0x400F313BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC60                        (*(volatile uint8_t *)0x400F313CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC61                        (*(volatile uint8_t *)0x400F313DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC62                        (*(volatile uint8_t *)0x400F313EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC63                        (*(volatile uint8_t *)0x400F313FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC64                        (*(volatile uint8_t *)0x400F3140UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC65                        (*(volatile uint8_t *)0x400F3141UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC66                        (*(volatile uint8_t *)0x400F3142UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC67                        (*(volatile uint8_t *)0x400F3143UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC68                        (*(volatile uint8_t *)0x400F3144UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC69                        (*(volatile uint8_t *)0x400F3145UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC70                        (*(volatile uint8_t *)0x400F3146UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC71                        (*(volatile uint8_t *)0x400F3147UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC72                        (*(volatile uint8_t *)0x400F3148UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC73                        (*(volatile uint8_t *)0x400F3149UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC74                        (*(volatile uint8_t *)0x400F314AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC75                        (*(volatile uint8_t *)0x400F314BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC76                        (*(volatile uint8_t *)0x400F314CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC77                        (*(volatile uint8_t *)0x400F314DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC78                        (*(volatile uint8_t *)0x400F314EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC79                        (*(volatile uint8_t *)0x400F314FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC80                        (*(volatile uint8_t *)0x400F3150UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC81                        (*(volatile uint8_t *)0x400F3151UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC82                        (*(volatile uint8_t *)0x400F3152UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC83                        (*(volatile uint8_t *)0x400F3153UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC84                        (*(volatile uint8_t *)0x400F3154UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC85                        (*(volatile uint8_t *)0x400F3155UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC86                        (*(volatile uint8_t *)0x400F3156UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC87                        (*(volatile uint8_t *)0x400F3157UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC88                        (*(volatile uint8_t *)0x400F3158UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC89                        (*(volatile uint8_t *)0x400F3159UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC90                        (*(volatile uint8_t *)0x400F315AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC91                        (*(volatile uint8_t *)0x400F315BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC92                        (*(volatile uint8_t *)0x400F315CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC93                        (*(volatile uint8_t *)0x400F315DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC94                        (*(volatile uint8_t *)0x400F315EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC95                        (*(volatile uint8_t *)0x400F315FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC96                        (*(volatile uint8_t *)0x400F3160UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC97                        (*(volatile uint8_t *)0x400F3161UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC98                        (*(volatile uint8_t *)0x400F3162UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC99                        (*(volatile uint8_t *)0x400F3163UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC100                       (*(volatile uint8_t *)0x400F3164UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC101                       (*(volatile uint8_t *)0x400F3165UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC102                       (*(volatile uint8_t *)0x400F3166UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC103                       (*(volatile uint8_t *)0x400F3167UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC104                       (*(volatile uint8_t *)0x400F3168UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC105                       (*(volatile uint8_t *)0x400F3169UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC106                       (*(volatile uint8_t *)0x400F316AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC107                       (*(volatile uint8_t *)0x400F316BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC108                       (*(volatile uint8_t *)0x400F316CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC109                       (*(volatile uint8_t *)0x400F316DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC110                       (*(volatile uint8_t *)0x400F316EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC111                       (*(volatile uint8_t *)0x400F316FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC112                       (*(volatile uint8_t *)0x400F3170UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC113                       (*(volatile uint8_t *)0x400F3171UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC114                       (*(volatile uint8_t *)0x400F3172UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC115                       (*(volatile uint8_t *)0x400F3173UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC116                       (*(volatile uint8_t *)0x400F3174UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC117                       (*(volatile uint8_t *)0x400F3175UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC118                       (*(volatile uint8_t *)0x400F3176UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC119                       (*(volatile uint8_t *)0x400F3177UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC120                       (*(volatile uint8_t *)0x400F3178UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC121                       (*(volatile uint8_t *)0x400F3179UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC122                       (*(volatile uint8_t *)0x400F317AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC123                       (*(volatile uint8_t *)0x400F317BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC124                       (*(volatile uint8_t *)0x400F317CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC125                       (*(volatile uint8_t *)0x400F317DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC126                       (*(volatile uint8_t *)0x400F317EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P0_ROUTE_HC127                       (*(volatile uint8_t *)0x400F317FUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L0                       (*(volatile uint8_t *)0x400F3180UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L1                       (*(volatile uint8_t *)0x400F3181UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L2                       (*(volatile uint8_t *)0x400F3182UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L3                       (*(volatile uint8_t *)0x400F3183UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L4                       (*(volatile uint8_t *)0x400F3184UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L5                       (*(volatile uint8_t *)0x400F3185UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L6                       (*(volatile uint8_t *)0x400F3186UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L7                       (*(volatile uint8_t *)0x400F3187UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L8                       (*(volatile uint8_t *)0x400F3188UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L9                       (*(volatile uint8_t *)0x400F3189UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L10                      (*(volatile uint8_t *)0x400F318AUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L11                      (*(volatile uint8_t *)0x400F318BUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L12                      (*(volatile uint8_t *)0x400F318CUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L13                      (*(volatile uint8_t *)0x400F318DUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L14                      (*(volatile uint8_t *)0x400F318EUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P0_ROUTE_HV_L15                      (*(volatile uint8_t *)0x400F318FUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS0                         (*(volatile uint8_t *)0x400F3190UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS1                         (*(volatile uint8_t *)0x400F3191UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS2                         (*(volatile uint8_t *)0x400F3192UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS3                         (*(volatile uint8_t *)0x400F3193UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS4                         (*(volatile uint8_t *)0x400F3194UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS5                         (*(volatile uint8_t *)0x400F3195UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS6                         (*(volatile uint8_t *)0x400F3196UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS7                         (*(volatile uint8_t *)0x400F3197UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS8                         (*(volatile uint8_t *)0x400F3198UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS9                         (*(volatile uint8_t *)0x400F3199UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS10                        (*(volatile uint8_t *)0x400F319AUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS11                        (*(volatile uint8_t *)0x400F319BUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS12                        (*(volatile uint8_t *)0x400F319CUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS13                        (*(volatile uint8_t *)0x400F319DUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS14                        (*(volatile uint8_t *)0x400F319EUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS15                        (*(volatile uint8_t *)0x400F319FUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS16                        (*(volatile uint8_t *)0x400F31A0UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS17                        (*(volatile uint8_t *)0x400F31A1UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS18                        (*(volatile uint8_t *)0x400F31A2UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS19                        (*(volatile uint8_t *)0x400F31A3UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS20                        (*(volatile uint8_t *)0x400F31A4UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS21                        (*(volatile uint8_t *)0x400F31A5UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS22                        (*(volatile uint8_t *)0x400F31A6UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P0_ROUTE_HS23                        (*(volatile uint8_t *)0x400F31A7UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R0                       (*(volatile uint8_t *)0x400F31A8UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R1                       (*(volatile uint8_t *)0x400F31A9UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R2                       (*(volatile uint8_t *)0x400F31AAUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R3                       (*(volatile uint8_t *)0x400F31ABUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R4                       (*(volatile uint8_t *)0x400F31ACUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R5                       (*(volatile uint8_t *)0x400F31ADUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R6                       (*(volatile uint8_t *)0x400F31AEUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R7                       (*(volatile uint8_t *)0x400F31AFUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R8                       (*(volatile uint8_t *)0x400F31B0UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R9                       (*(volatile uint8_t *)0x400F31B1UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R10                      (*(volatile uint8_t *)0x400F31B2UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R11                      (*(volatile uint8_t *)0x400F31B3UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R12                      (*(volatile uint8_t *)0x400F31B4UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R13                      (*(volatile uint8_t *)0x400F31B5UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R14                      (*(volatile uint8_t *)0x400F31B6UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P0_ROUTE_HV_R15                      (*(volatile uint8_t *)0x400F31B7UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P0_ROUTE_PLD0IN0                     (*(volatile uint16_t *)0x400F31C0UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P0_ROUTE_PLD0IN1                     (*(volatile uint16_t *)0x400F31C2UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P0_ROUTE_PLD0IN2                     (*(volatile uint16_t *)0x400F31C4UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P0_ROUTE_PLD1IN0                     (*(volatile uint16_t *)0x400F31CAUL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P0_ROUTE_PLD1IN1                     (*(volatile uint16_t *)0x400F31CCUL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P0_ROUTE_PLD1IN2                     (*(volatile uint16_t *)0x400F31CEUL)

/* UDB Channel PI Tile Configuration; Datapath Input */
#define UDB_P0_ROUTE_DPIN0                       (*(volatile uint8_t *)0x400F31D0UL)

/* UDB Channel PI Tile Configuration; Datapath Input */
#define UDB_P0_ROUTE_DPIN1                       (*(volatile uint8_t *)0x400F31D2UL)

/* UDB Channel PI Tile Configuration; Status / Control Blocks Input Control */
#define UDB_P0_ROUTE_SCIN                        (*(volatile uint8_t *)0x400F31D6UL)

/* UDB Channel PI Tile Configuration; Status / Control Blocks Input / Output Control */
#define UDB_P0_ROUTE_SCIOIN                      (*(volatile uint8_t *)0x400F31D8UL)

/* UDB Channel PI Tile Configuration; Reset and Clock Blocks Input Control */
#define UDB_P0_ROUTE_RCIN                        (*(volatile uint8_t *)0x400F31DEUL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P0_ROUTE_VS0                         (*(volatile uint16_t *)0x400F31E0UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P0_ROUTE_VS1                         (*(volatile uint16_t *)0x400F31E2UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P0_ROUTE_VS2                         (*(volatile uint16_t *)0x400F31E4UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P0_ROUTE_VS3                         (*(volatile uint16_t *)0x400F31E6UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P0_ROUTE_VS4                         (*(volatile uint16_t *)0x400F31E8UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P0_ROUTE_VS5                         (*(volatile uint16_t *)0x400F31EAUL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P0_ROUTE_VS6                         (*(volatile uint16_t *)0x400F31ECUL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P0_ROUTE_VS7                         (*(volatile uint16_t *)0x400F31EEUL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT0                        (*(volatile uint32_t *)0x400F3200UL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT1                        (*(volatile uint32_t *)0x400F3204UL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT2                        (*(volatile uint32_t *)0x400F3208UL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT3                        (*(volatile uint32_t *)0x400F320CUL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT4                        (*(volatile uint32_t *)0x400F3210UL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT5                        (*(volatile uint32_t *)0x400F3214UL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT6                        (*(volatile uint32_t *)0x400F3218UL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT7                        (*(volatile uint32_t *)0x400F321CUL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT8                        (*(volatile uint32_t *)0x400F3220UL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT9                        (*(volatile uint32_t *)0x400F3224UL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT10                       (*(volatile uint32_t *)0x400F3228UL)

/* PLD Input Terms */
#define UDB_P1_U0_PLD_IT11                       (*(volatile uint32_t *)0x400F322CUL)

/* PLD OR Terms */
#define UDB_P1_U0_PLD_ORT0                       (*(volatile uint16_t *)0x400F3230UL)

/* PLD OR Terms */
#define UDB_P1_U0_PLD_ORT1                       (*(volatile uint16_t *)0x400F3232UL)

/* PLD OR Terms */
#define UDB_P1_U0_PLD_ORT2                       (*(volatile uint16_t *)0x400F3234UL)

/* PLD OR Terms */
#define UDB_P1_U0_PLD_ORT3                       (*(volatile uint16_t *)0x400F3236UL)

/* Macrocell configuration for Carry Enable and Constant */
#define UDB_P1_U0_PLD_MC_CFG_CEN_CONST           (*(volatile uint16_t *)0x400F3238UL)

/* PLD Macro cell XOR feedback */
#define UDB_P1_U0_PLD_MC_CFG_XORFB               (*(volatile uint16_t *)0x400F323AUL)

/* PLD Macro cell Set Reset Selection */
#define UDB_P1_U0_PLD_MC_SET_RESET               (*(volatile uint16_t *)0x400F323CUL)

/* PLD Macro cell Bypass control */
#define UDB_P1_U0_PLD_MC_CFG_BYPASS              (*(volatile uint16_t *)0x400F323EUL)

/* UDB_P1_U0_CFG0 */
#define UDB_P1_U0_CFG0                           (*(volatile uint8_t *)0x400F3240UL)

/* UDB_P1_U0_CFG1 */
#define UDB_P1_U0_CFG1                           (*(volatile uint8_t *)0x400F3241UL)

/* Datapath Input Selection - F1_LD, F0_LD. */
#define UDB_P1_U0_CFG2                           (*(volatile uint8_t *)0x400F3242UL)

/* Datapath Input Selection - D1_LD, D0_LD. */
#define UDB_P1_U0_CFG3                           (*(volatile uint8_t *)0x400F3243UL)

/* Datapath Input Selection - CI_MUX SI_MUX. */
#define UDB_P1_U0_CFG4                           (*(volatile uint8_t *)0x400F3244UL)

/* Datapath Output Selection for OUT1 OUT0 */
#define UDB_P1_U0_CFG5                           (*(volatile uint8_t *)0x400F3245UL)

/* Datapath Output Selection for OUT3 OUT2 */
#define UDB_P1_U0_CFG6                           (*(volatile uint8_t *)0x400F3246UL)

/* Datapath Output Selection for OUT5 OUT4 */
#define UDB_P1_U0_CFG7                           (*(volatile uint8_t *)0x400F3247UL)

/* Datapath Output Synchronization Option */
#define UDB_P1_U0_CFG8                           (*(volatile uint8_t *)0x400F3248UL)

/* Datapath ALU Mask */
#define UDB_P1_U0_CFG9                           (*(volatile uint8_t *)0x400F3249UL)

/* Datapath Compare 0 Mask */
#define UDB_P1_U0_CFG10                          (*(volatile uint8_t *)0x400F324AUL)

/* Datapath Compare 1 Mask */
#define UDB_P1_U0_CFG11                          (*(volatile uint8_t *)0x400F324BUL)

/* Datapath mask enables and shift in configuration */
#define UDB_P1_U0_CFG12                          (*(volatile uint8_t *)0x400F324CUL)

/* Datapath carry in and compare configuration */
#define UDB_P1_U0_CFG13                          (*(volatile uint8_t *)0x400F324DUL)

/* Datapath chaining and MSB configuration */
#define UDB_P1_U0_CFG14                          (*(volatile uint8_t *)0x400F324EUL)

/* Datapath FIFO, shift and parallel input control */
#define UDB_P1_U0_CFG15                          (*(volatile uint8_t *)0x400F324FUL)

/* Datapath FIFO and register access configuration control */
#define UDB_P1_U0_CFG16                          (*(volatile uint8_t *)0x400F3250UL)

/* Datapath FIFO control */
#define UDB_P1_U0_CFG17                          (*(volatile uint8_t *)0x400F3251UL)

/* Control Register Mode 0 (used in conjunction with Control Register Mode 1) */
#define UDB_P1_U0_CFG18                          (*(volatile uint8_t *)0x400F3252UL)

/* Control Register Mode 1 (used in conjunction with Control Register Mode 0) */
#define UDB_P1_U0_CFG19                          (*(volatile uint8_t *)0x400F3253UL)

/* Status Register input mode selection */
#define UDB_P1_U0_CFG20                          (*(volatile uint8_t *)0x400F3254UL)

/* Spare register bits */
#define UDB_P1_U0_CFG21                          (*(volatile uint8_t *)0x400F3255UL)

/* SC block configuration control */
#define UDB_P1_U0_CFG22                          (*(volatile uint8_t *)0x400F3256UL)

/* Counter Control */
#define UDB_P1_U0_CFG23                          (*(volatile uint8_t *)0x400F3257UL)

/* PLD0 Clock and Reset control */
#define UDB_P1_U0_CFG24                          (*(volatile uint8_t *)0x400F3258UL)

/* PLD1 Clock and Reset control */
#define UDB_P1_U0_CFG25                          (*(volatile uint8_t *)0x400F3259UL)

/* Datapath Clock and Reset control */
#define UDB_P1_U0_CFG26                          (*(volatile uint8_t *)0x400F325AUL)

/* Status/Control Clock and Reset control */
#define UDB_P1_U0_CFG27                          (*(volatile uint8_t *)0x400F325BUL)

/* Clock Selection for PLD1 and PLD0 */
#define UDB_P1_U0_CFG28                          (*(volatile uint8_t *)0x400F325CUL)

/* Clock Selection for Datapath, Status and Control */
#define UDB_P1_U0_CFG29                          (*(volatile uint8_t *)0x400F325DUL)

/* Reset control */
#define UDB_P1_U0_CFG30                          (*(volatile uint8_t *)0x400F325EUL)

/* Reset control */
#define UDB_P1_U0_CFG31                          (*(volatile uint8_t *)0x400F325FUL)

/* Dynamic Configuration RAM */
#define UDB_P1_U0_DCFG0                          (*(volatile uint16_t *)0x400F3260UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U0_DCFG1                          (*(volatile uint16_t *)0x400F3262UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U0_DCFG2                          (*(volatile uint16_t *)0x400F3264UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U0_DCFG3                          (*(volatile uint16_t *)0x400F3266UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U0_DCFG4                          (*(volatile uint16_t *)0x400F3268UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U0_DCFG5                          (*(volatile uint16_t *)0x400F326AUL)

/* Dynamic Configuration RAM */
#define UDB_P1_U0_DCFG6                          (*(volatile uint16_t *)0x400F326CUL)

/* Dynamic Configuration RAM */
#define UDB_P1_U0_DCFG7                          (*(volatile uint16_t *)0x400F326EUL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT0                        (*(volatile uint32_t *)0x400F3280UL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT1                        (*(volatile uint32_t *)0x400F3284UL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT2                        (*(volatile uint32_t *)0x400F3288UL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT3                        (*(volatile uint32_t *)0x400F328CUL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT4                        (*(volatile uint32_t *)0x400F3290UL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT5                        (*(volatile uint32_t *)0x400F3294UL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT6                        (*(volatile uint32_t *)0x400F3298UL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT7                        (*(volatile uint32_t *)0x400F329CUL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT8                        (*(volatile uint32_t *)0x400F32A0UL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT9                        (*(volatile uint32_t *)0x400F32A4UL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT10                       (*(volatile uint32_t *)0x400F32A8UL)

/* PLD Input Terms */
#define UDB_P1_U1_PLD_IT11                       (*(volatile uint32_t *)0x400F32ACUL)

/* PLD OR Terms */
#define UDB_P1_U1_PLD_ORT0                       (*(volatile uint16_t *)0x400F32B0UL)

/* PLD OR Terms */
#define UDB_P1_U1_PLD_ORT1                       (*(volatile uint16_t *)0x400F32B2UL)

/* PLD OR Terms */
#define UDB_P1_U1_PLD_ORT2                       (*(volatile uint16_t *)0x400F32B4UL)

/* PLD OR Terms */
#define UDB_P1_U1_PLD_ORT3                       (*(volatile uint16_t *)0x400F32B6UL)

/* Macrocell configuration for Carry Enable and Constant */
#define UDB_P1_U1_PLD_MC_CFG_CEN_CONST           (*(volatile uint16_t *)0x400F32B8UL)

/* PLD Macro cell XOR feedback */
#define UDB_P1_U1_PLD_MC_CFG_XORFB               (*(volatile uint16_t *)0x400F32BAUL)

/* PLD Macro cell Set Reset Selection */
#define UDB_P1_U1_PLD_MC_SET_RESET               (*(volatile uint16_t *)0x400F32BCUL)

/* PLD Macro cell Bypass control */
#define UDB_P1_U1_PLD_MC_CFG_BYPASS              (*(volatile uint16_t *)0x400F32BEUL)

/* UDB_P1_U1_CFG0 */
#define UDB_P1_U1_CFG0                           (*(volatile uint8_t *)0x400F32C0UL)

/* UDB_P1_U1_CFG1 */
#define UDB_P1_U1_CFG1                           (*(volatile uint8_t *)0x400F32C1UL)

/* Datapath Input Selection - F1_LD, F0_LD. */
#define UDB_P1_U1_CFG2                           (*(volatile uint8_t *)0x400F32C2UL)

/* Datapath Input Selection - D1_LD, D0_LD. */
#define UDB_P1_U1_CFG3                           (*(volatile uint8_t *)0x400F32C3UL)

/* Datapath Input Selection - CI_MUX SI_MUX. */
#define UDB_P1_U1_CFG4                           (*(volatile uint8_t *)0x400F32C4UL)

/* Datapath Output Selection for OUT1 OUT0 */
#define UDB_P1_U1_CFG5                           (*(volatile uint8_t *)0x400F32C5UL)

/* Datapath Output Selection for OUT3 OUT2 */
#define UDB_P1_U1_CFG6                           (*(volatile uint8_t *)0x400F32C6UL)

/* Datapath Output Selection for OUT5 OUT4 */
#define UDB_P1_U1_CFG7                           (*(volatile uint8_t *)0x400F32C7UL)

/* Datapath Output Synchronization Option */
#define UDB_P1_U1_CFG8                           (*(volatile uint8_t *)0x400F32C8UL)

/* Datapath ALU Mask */
#define UDB_P1_U1_CFG9                           (*(volatile uint8_t *)0x400F32C9UL)

/* Datapath Compare 0 Mask */
#define UDB_P1_U1_CFG10                          (*(volatile uint8_t *)0x400F32CAUL)

/* Datapath Compare 1 Mask */
#define UDB_P1_U1_CFG11                          (*(volatile uint8_t *)0x400F32CBUL)

/* Datapath mask enables and shift in configuration */
#define UDB_P1_U1_CFG12                          (*(volatile uint8_t *)0x400F32CCUL)

/* Datapath carry in and compare configuration */
#define UDB_P1_U1_CFG13                          (*(volatile uint8_t *)0x400F32CDUL)

/* Datapath chaining and MSB configuration */
#define UDB_P1_U1_CFG14                          (*(volatile uint8_t *)0x400F32CEUL)

/* Datapath FIFO, shift and parallel input control */
#define UDB_P1_U1_CFG15                          (*(volatile uint8_t *)0x400F32CFUL)

/* Datapath FIFO and register access configuration control */
#define UDB_P1_U1_CFG16                          (*(volatile uint8_t *)0x400F32D0UL)

/* Datapath FIFO control */
#define UDB_P1_U1_CFG17                          (*(volatile uint8_t *)0x400F32D1UL)

/* Control Register Mode 0 (used in conjunction with Control Register Mode 1) */
#define UDB_P1_U1_CFG18                          (*(volatile uint8_t *)0x400F32D2UL)

/* Control Register Mode 1 (used in conjunction with Control Register Mode 0) */
#define UDB_P1_U1_CFG19                          (*(volatile uint8_t *)0x400F32D3UL)

/* Status Register input mode selection */
#define UDB_P1_U1_CFG20                          (*(volatile uint8_t *)0x400F32D4UL)

/* Spare register bits */
#define UDB_P1_U1_CFG21                          (*(volatile uint8_t *)0x400F32D5UL)

/* SC block configuration control */
#define UDB_P1_U1_CFG22                          (*(volatile uint8_t *)0x400F32D6UL)

/* Counter Control */
#define UDB_P1_U1_CFG23                          (*(volatile uint8_t *)0x400F32D7UL)

/* PLD0 Clock and Reset control */
#define UDB_P1_U1_CFG24                          (*(volatile uint8_t *)0x400F32D8UL)

/* PLD1 Clock and Reset control */
#define UDB_P1_U1_CFG25                          (*(volatile uint8_t *)0x400F32D9UL)

/* Datapath Clock and Reset control */
#define UDB_P1_U1_CFG26                          (*(volatile uint8_t *)0x400F32DAUL)

/* Status/Control Clock and Reset control */
#define UDB_P1_U1_CFG27                          (*(volatile uint8_t *)0x400F32DBUL)

/* Clock Selection for PLD1 and PLD0 */
#define UDB_P1_U1_CFG28                          (*(volatile uint8_t *)0x400F32DCUL)

/* Clock Selection for Datapath, Status and Control */
#define UDB_P1_U1_CFG29                          (*(volatile uint8_t *)0x400F32DDUL)

/* Reset control */
#define UDB_P1_U1_CFG30                          (*(volatile uint8_t *)0x400F32DEUL)

/* Reset control */
#define UDB_P1_U1_CFG31                          (*(volatile uint8_t *)0x400F32DFUL)

/* Dynamic Configuration RAM */
#define UDB_P1_U1_DCFG0                          (*(volatile uint16_t *)0x400F32E0UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U1_DCFG1                          (*(volatile uint16_t *)0x400F32E2UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U1_DCFG2                          (*(volatile uint16_t *)0x400F32E4UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U1_DCFG3                          (*(volatile uint16_t *)0x400F32E6UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U1_DCFG4                          (*(volatile uint16_t *)0x400F32E8UL)

/* Dynamic Configuration RAM */
#define UDB_P1_U1_DCFG5                          (*(volatile uint16_t *)0x400F32EAUL)

/* Dynamic Configuration RAM */
#define UDB_P1_U1_DCFG6                          (*(volatile uint16_t *)0x400F32ECUL)

/* Dynamic Configuration RAM */
#define UDB_P1_U1_DCFG7                          (*(volatile uint16_t *)0x400F32EEUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC0                         (*(volatile uint8_t *)0x400F3300UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC1                         (*(volatile uint8_t *)0x400F3301UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC2                         (*(volatile uint8_t *)0x400F3302UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC3                         (*(volatile uint8_t *)0x400F3303UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC4                         (*(volatile uint8_t *)0x400F3304UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC5                         (*(volatile uint8_t *)0x400F3305UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC6                         (*(volatile uint8_t *)0x400F3306UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC7                         (*(volatile uint8_t *)0x400F3307UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC8                         (*(volatile uint8_t *)0x400F3308UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC9                         (*(volatile uint8_t *)0x400F3309UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC10                        (*(volatile uint8_t *)0x400F330AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC11                        (*(volatile uint8_t *)0x400F330BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC12                        (*(volatile uint8_t *)0x400F330CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC13                        (*(volatile uint8_t *)0x400F330DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC14                        (*(volatile uint8_t *)0x400F330EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC15                        (*(volatile uint8_t *)0x400F330FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC16                        (*(volatile uint8_t *)0x400F3310UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC17                        (*(volatile uint8_t *)0x400F3311UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC18                        (*(volatile uint8_t *)0x400F3312UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC19                        (*(volatile uint8_t *)0x400F3313UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC20                        (*(volatile uint8_t *)0x400F3314UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC21                        (*(volatile uint8_t *)0x400F3315UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC22                        (*(volatile uint8_t *)0x400F3316UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC23                        (*(volatile uint8_t *)0x400F3317UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC24                        (*(volatile uint8_t *)0x400F3318UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC25                        (*(volatile uint8_t *)0x400F3319UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC26                        (*(volatile uint8_t *)0x400F331AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC27                        (*(volatile uint8_t *)0x400F331BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC28                        (*(volatile uint8_t *)0x400F331CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC29                        (*(volatile uint8_t *)0x400F331DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC30                        (*(volatile uint8_t *)0x400F331EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC31                        (*(volatile uint8_t *)0x400F331FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC32                        (*(volatile uint8_t *)0x400F3320UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC33                        (*(volatile uint8_t *)0x400F3321UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC34                        (*(volatile uint8_t *)0x400F3322UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC35                        (*(volatile uint8_t *)0x400F3323UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC36                        (*(volatile uint8_t *)0x400F3324UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC37                        (*(volatile uint8_t *)0x400F3325UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC38                        (*(volatile uint8_t *)0x400F3326UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC39                        (*(volatile uint8_t *)0x400F3327UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC40                        (*(volatile uint8_t *)0x400F3328UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC41                        (*(volatile uint8_t *)0x400F3329UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC42                        (*(volatile uint8_t *)0x400F332AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC43                        (*(volatile uint8_t *)0x400F332BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC44                        (*(volatile uint8_t *)0x400F332CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC45                        (*(volatile uint8_t *)0x400F332DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC46                        (*(volatile uint8_t *)0x400F332EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC47                        (*(volatile uint8_t *)0x400F332FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC48                        (*(volatile uint8_t *)0x400F3330UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC49                        (*(volatile uint8_t *)0x400F3331UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC50                        (*(volatile uint8_t *)0x400F3332UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC51                        (*(volatile uint8_t *)0x400F3333UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC52                        (*(volatile uint8_t *)0x400F3334UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC53                        (*(volatile uint8_t *)0x400F3335UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC54                        (*(volatile uint8_t *)0x400F3336UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC55                        (*(volatile uint8_t *)0x400F3337UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC56                        (*(volatile uint8_t *)0x400F3338UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC57                        (*(volatile uint8_t *)0x400F3339UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC58                        (*(volatile uint8_t *)0x400F333AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC59                        (*(volatile uint8_t *)0x400F333BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC60                        (*(volatile uint8_t *)0x400F333CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC61                        (*(volatile uint8_t *)0x400F333DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC62                        (*(volatile uint8_t *)0x400F333EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC63                        (*(volatile uint8_t *)0x400F333FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC64                        (*(volatile uint8_t *)0x400F3340UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC65                        (*(volatile uint8_t *)0x400F3341UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC66                        (*(volatile uint8_t *)0x400F3342UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC67                        (*(volatile uint8_t *)0x400F3343UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC68                        (*(volatile uint8_t *)0x400F3344UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC69                        (*(volatile uint8_t *)0x400F3345UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC70                        (*(volatile uint8_t *)0x400F3346UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC71                        (*(volatile uint8_t *)0x400F3347UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC72                        (*(volatile uint8_t *)0x400F3348UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC73                        (*(volatile uint8_t *)0x400F3349UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC74                        (*(volatile uint8_t *)0x400F334AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC75                        (*(volatile uint8_t *)0x400F334BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC76                        (*(volatile uint8_t *)0x400F334CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC77                        (*(volatile uint8_t *)0x400F334DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC78                        (*(volatile uint8_t *)0x400F334EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC79                        (*(volatile uint8_t *)0x400F334FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC80                        (*(volatile uint8_t *)0x400F3350UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC81                        (*(volatile uint8_t *)0x400F3351UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC82                        (*(volatile uint8_t *)0x400F3352UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC83                        (*(volatile uint8_t *)0x400F3353UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC84                        (*(volatile uint8_t *)0x400F3354UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC85                        (*(volatile uint8_t *)0x400F3355UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC86                        (*(volatile uint8_t *)0x400F3356UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC87                        (*(volatile uint8_t *)0x400F3357UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC88                        (*(volatile uint8_t *)0x400F3358UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC89                        (*(volatile uint8_t *)0x400F3359UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC90                        (*(volatile uint8_t *)0x400F335AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC91                        (*(volatile uint8_t *)0x400F335BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC92                        (*(volatile uint8_t *)0x400F335CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC93                        (*(volatile uint8_t *)0x400F335DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC94                        (*(volatile uint8_t *)0x400F335EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC95                        (*(volatile uint8_t *)0x400F335FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC96                        (*(volatile uint8_t *)0x400F3360UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC97                        (*(volatile uint8_t *)0x400F3361UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC98                        (*(volatile uint8_t *)0x400F3362UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC99                        (*(volatile uint8_t *)0x400F3363UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC100                       (*(volatile uint8_t *)0x400F3364UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC101                       (*(volatile uint8_t *)0x400F3365UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC102                       (*(volatile uint8_t *)0x400F3366UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC103                       (*(volatile uint8_t *)0x400F3367UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC104                       (*(volatile uint8_t *)0x400F3368UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC105                       (*(volatile uint8_t *)0x400F3369UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC106                       (*(volatile uint8_t *)0x400F336AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC107                       (*(volatile uint8_t *)0x400F336BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC108                       (*(volatile uint8_t *)0x400F336CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC109                       (*(volatile uint8_t *)0x400F336DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC110                       (*(volatile uint8_t *)0x400F336EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC111                       (*(volatile uint8_t *)0x400F336FUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC112                       (*(volatile uint8_t *)0x400F3370UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC113                       (*(volatile uint8_t *)0x400F3371UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC114                       (*(volatile uint8_t *)0x400F3372UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC115                       (*(volatile uint8_t *)0x400F3373UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC116                       (*(volatile uint8_t *)0x400F3374UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC117                       (*(volatile uint8_t *)0x400F3375UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC118                       (*(volatile uint8_t *)0x400F3376UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC119                       (*(volatile uint8_t *)0x400F3377UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC120                       (*(volatile uint8_t *)0x400F3378UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC121                       (*(volatile uint8_t *)0x400F3379UL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC122                       (*(volatile uint8_t *)0x400F337AUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC123                       (*(volatile uint8_t *)0x400F337BUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC124                       (*(volatile uint8_t *)0x400F337CUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC125                       (*(volatile uint8_t *)0x400F337DUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC126                       (*(volatile uint8_t *)0x400F337EUL)

/* UDB Channel HC Tile Configuration; Horizontal Channel */
#define UDB_P1_ROUTE_HC127                       (*(volatile uint8_t *)0x400F337FUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L0                       (*(volatile uint8_t *)0x400F3380UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L1                       (*(volatile uint8_t *)0x400F3381UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L2                       (*(volatile uint8_t *)0x400F3382UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L3                       (*(volatile uint8_t *)0x400F3383UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L4                       (*(volatile uint8_t *)0x400F3384UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L5                       (*(volatile uint8_t *)0x400F3385UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L6                       (*(volatile uint8_t *)0x400F3386UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L7                       (*(volatile uint8_t *)0x400F3387UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L8                       (*(volatile uint8_t *)0x400F3388UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L9                       (*(volatile uint8_t *)0x400F3389UL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L10                      (*(volatile uint8_t *)0x400F338AUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L11                      (*(volatile uint8_t *)0x400F338BUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L12                      (*(volatile uint8_t *)0x400F338CUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L13                      (*(volatile uint8_t *)0x400F338DUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L14                      (*(volatile uint8_t *)0x400F338EUL)

/* UDB Channel HV Tile Configuration; Left */
#define UDB_P1_ROUTE_HV_L15                      (*(volatile uint8_t *)0x400F338FUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS0                         (*(volatile uint8_t *)0x400F3390UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS1                         (*(volatile uint8_t *)0x400F3391UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS2                         (*(volatile uint8_t *)0x400F3392UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS3                         (*(volatile uint8_t *)0x400F3393UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS4                         (*(volatile uint8_t *)0x400F3394UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS5                         (*(volatile uint8_t *)0x400F3395UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS6                         (*(volatile uint8_t *)0x400F3396UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS7                         (*(volatile uint8_t *)0x400F3397UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS8                         (*(volatile uint8_t *)0x400F3398UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS9                         (*(volatile uint8_t *)0x400F3399UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS10                        (*(volatile uint8_t *)0x400F339AUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS11                        (*(volatile uint8_t *)0x400F339BUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS12                        (*(volatile uint8_t *)0x400F339CUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS13                        (*(volatile uint8_t *)0x400F339DUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS14                        (*(volatile uint8_t *)0x400F339EUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS15                        (*(volatile uint8_t *)0x400F339FUL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS16                        (*(volatile uint8_t *)0x400F33A0UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS17                        (*(volatile uint8_t *)0x400F33A1UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS18                        (*(volatile uint8_t *)0x400F33A2UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS19                        (*(volatile uint8_t *)0x400F33A3UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS20                        (*(volatile uint8_t *)0x400F33A4UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS21                        (*(volatile uint8_t *)0x400F33A5UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS22                        (*(volatile uint8_t *)0x400F33A6UL)

/* UDB Channel HS Tile Configuration; Horizontal Segmentation */
#define UDB_P1_ROUTE_HS23                        (*(volatile uint8_t *)0x400F33A7UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R0                       (*(volatile uint8_t *)0x400F33A8UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R1                       (*(volatile uint8_t *)0x400F33A9UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R2                       (*(volatile uint8_t *)0x400F33AAUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R3                       (*(volatile uint8_t *)0x400F33ABUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R4                       (*(volatile uint8_t *)0x400F33ACUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R5                       (*(volatile uint8_t *)0x400F33ADUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R6                       (*(volatile uint8_t *)0x400F33AEUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R7                       (*(volatile uint8_t *)0x400F33AFUL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R8                       (*(volatile uint8_t *)0x400F33B0UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R9                       (*(volatile uint8_t *)0x400F33B1UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R10                      (*(volatile uint8_t *)0x400F33B2UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R11                      (*(volatile uint8_t *)0x400F33B3UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R12                      (*(volatile uint8_t *)0x400F33B4UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R13                      (*(volatile uint8_t *)0x400F33B5UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R14                      (*(volatile uint8_t *)0x400F33B6UL)

/* UDB Channel HV Tile Configuration; Right */
#define UDB_P1_ROUTE_HV_R15                      (*(volatile uint8_t *)0x400F33B7UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P1_ROUTE_PLD0IN0                     (*(volatile uint16_t *)0x400F33C0UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P1_ROUTE_PLD0IN1                     (*(volatile uint16_t *)0x400F33C2UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P1_ROUTE_PLD0IN2                     (*(volatile uint16_t *)0x400F33C4UL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P1_ROUTE_PLD1IN0                     (*(volatile uint16_t *)0x400F33CAUL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P1_ROUTE_PLD1IN1                     (*(volatile uint16_t *)0x400F33CCUL)

/* UDB Channel PI Tile Configuration; PLD Input */
#define UDB_P1_ROUTE_PLD1IN2                     (*(volatile uint16_t *)0x400F33CEUL)

/* UDB Channel PI Tile Configuration; Datapath Input */
#define UDB_P1_ROUTE_DPIN0                       (*(volatile uint8_t *)0x400F33D0UL)

/* UDB Channel PI Tile Configuration; Datapath Input */
#define UDB_P1_ROUTE_DPIN1                       (*(volatile uint8_t *)0x400F33D2UL)

/* UDB Channel PI Tile Configuration; Status / Control Blocks Input Control */
#define UDB_P1_ROUTE_SCIN                        (*(volatile uint8_t *)0x400F33D6UL)

/* UDB Channel PI Tile Configuration; Status / Control Blocks Input / Output Control */
#define UDB_P1_ROUTE_SCIOIN                      (*(volatile uint8_t *)0x400F33D8UL)

/* UDB Channel PI Tile Configuration; Reset and Clock Blocks Input Control */
#define UDB_P1_ROUTE_RCIN                        (*(volatile uint8_t *)0x400F33DEUL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P1_ROUTE_VS0                         (*(volatile uint16_t *)0x400F33E0UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P1_ROUTE_VS1                         (*(volatile uint16_t *)0x400F33E2UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P1_ROUTE_VS2                         (*(volatile uint16_t *)0x400F33E4UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P1_ROUTE_VS3                         (*(volatile uint16_t *)0x400F33E6UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P1_ROUTE_VS4                         (*(volatile uint16_t *)0x400F33E8UL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P1_ROUTE_VS5                         (*(volatile uint16_t *)0x400F33EAUL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P1_ROUTE_VS6                         (*(volatile uint16_t *)0x400F33ECUL)

/* UDB Channel VS Tile Configuration; Vertical Segmentation */
#define UDB_P1_ROUTE_VS7                         (*(volatile uint16_t *)0x400F33EEUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC0                             (*(volatile uint8_t *)0x400F4300UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC1                             (*(volatile uint8_t *)0x400F4301UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC2                             (*(volatile uint8_t *)0x400F4302UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC3                             (*(volatile uint8_t *)0x400F4303UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC4                             (*(volatile uint8_t *)0x400F4304UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC5                             (*(volatile uint8_t *)0x400F4305UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC6                             (*(volatile uint8_t *)0x400F4306UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC7                             (*(volatile uint8_t *)0x400F4307UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC8                             (*(volatile uint8_t *)0x400F4308UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC9                             (*(volatile uint8_t *)0x400F4309UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC10                            (*(volatile uint8_t *)0x400F430AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC11                            (*(volatile uint8_t *)0x400F430BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC12                            (*(volatile uint8_t *)0x400F430CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC13                            (*(volatile uint8_t *)0x400F430DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC14                            (*(volatile uint8_t *)0x400F430EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC15                            (*(volatile uint8_t *)0x400F430FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC16                            (*(volatile uint8_t *)0x400F4310UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC17                            (*(volatile uint8_t *)0x400F4311UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC18                            (*(volatile uint8_t *)0x400F4312UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC19                            (*(volatile uint8_t *)0x400F4313UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC20                            (*(volatile uint8_t *)0x400F4314UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC21                            (*(volatile uint8_t *)0x400F4315UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC22                            (*(volatile uint8_t *)0x400F4316UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC23                            (*(volatile uint8_t *)0x400F4317UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC24                            (*(volatile uint8_t *)0x400F4318UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC25                            (*(volatile uint8_t *)0x400F4319UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC26                            (*(volatile uint8_t *)0x400F431AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC27                            (*(volatile uint8_t *)0x400F431BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC28                            (*(volatile uint8_t *)0x400F431CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC29                            (*(volatile uint8_t *)0x400F431DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC30                            (*(volatile uint8_t *)0x400F431EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC31                            (*(volatile uint8_t *)0x400F431FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC32                            (*(volatile uint8_t *)0x400F4320UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC33                            (*(volatile uint8_t *)0x400F4321UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC34                            (*(volatile uint8_t *)0x400F4322UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC35                            (*(volatile uint8_t *)0x400F4323UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC36                            (*(volatile uint8_t *)0x400F4324UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC37                            (*(volatile uint8_t *)0x400F4325UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC38                            (*(volatile uint8_t *)0x400F4326UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC39                            (*(volatile uint8_t *)0x400F4327UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC40                            (*(volatile uint8_t *)0x400F4328UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC41                            (*(volatile uint8_t *)0x400F4329UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC42                            (*(volatile uint8_t *)0x400F432AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC43                            (*(volatile uint8_t *)0x400F432BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC44                            (*(volatile uint8_t *)0x400F432CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC45                            (*(volatile uint8_t *)0x400F432DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC46                            (*(volatile uint8_t *)0x400F432EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC47                            (*(volatile uint8_t *)0x400F432FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC48                            (*(volatile uint8_t *)0x400F4330UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC49                            (*(volatile uint8_t *)0x400F4331UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC50                            (*(volatile uint8_t *)0x400F4332UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC51                            (*(volatile uint8_t *)0x400F4333UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC52                            (*(volatile uint8_t *)0x400F4334UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC53                            (*(volatile uint8_t *)0x400F4335UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC54                            (*(volatile uint8_t *)0x400F4336UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC55                            (*(volatile uint8_t *)0x400F4337UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC56                            (*(volatile uint8_t *)0x400F4338UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC57                            (*(volatile uint8_t *)0x400F4339UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC58                            (*(volatile uint8_t *)0x400F433AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC59                            (*(volatile uint8_t *)0x400F433BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC60                            (*(volatile uint8_t *)0x400F433CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC61                            (*(volatile uint8_t *)0x400F433DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC62                            (*(volatile uint8_t *)0x400F433EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC63                            (*(volatile uint8_t *)0x400F433FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC64                            (*(volatile uint8_t *)0x400F4340UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC65                            (*(volatile uint8_t *)0x400F4341UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC66                            (*(volatile uint8_t *)0x400F4342UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC67                            (*(volatile uint8_t *)0x400F4343UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC68                            (*(volatile uint8_t *)0x400F4344UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC69                            (*(volatile uint8_t *)0x400F4345UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC70                            (*(volatile uint8_t *)0x400F4346UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC71                            (*(volatile uint8_t *)0x400F4347UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC72                            (*(volatile uint8_t *)0x400F4348UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC73                            (*(volatile uint8_t *)0x400F4349UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC74                            (*(volatile uint8_t *)0x400F434AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC75                            (*(volatile uint8_t *)0x400F434BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC76                            (*(volatile uint8_t *)0x400F434CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC77                            (*(volatile uint8_t *)0x400F434DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC78                            (*(volatile uint8_t *)0x400F434EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC79                            (*(volatile uint8_t *)0x400F434FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC80                            (*(volatile uint8_t *)0x400F4350UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC81                            (*(volatile uint8_t *)0x400F4351UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC82                            (*(volatile uint8_t *)0x400F4352UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC83                            (*(volatile uint8_t *)0x400F4353UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC84                            (*(volatile uint8_t *)0x400F4354UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC85                            (*(volatile uint8_t *)0x400F4355UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC86                            (*(volatile uint8_t *)0x400F4356UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC87                            (*(volatile uint8_t *)0x400F4357UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC88                            (*(volatile uint8_t *)0x400F4358UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC89                            (*(volatile uint8_t *)0x400F4359UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC90                            (*(volatile uint8_t *)0x400F435AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC91                            (*(volatile uint8_t *)0x400F435BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC92                            (*(volatile uint8_t *)0x400F435CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC93                            (*(volatile uint8_t *)0x400F435DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC94                            (*(volatile uint8_t *)0x400F435EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC95                            (*(volatile uint8_t *)0x400F435FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC96                            (*(volatile uint8_t *)0x400F4360UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC97                            (*(volatile uint8_t *)0x400F4361UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC98                            (*(volatile uint8_t *)0x400F4362UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC99                            (*(volatile uint8_t *)0x400F4363UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC100                           (*(volatile uint8_t *)0x400F4364UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC101                           (*(volatile uint8_t *)0x400F4365UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC102                           (*(volatile uint8_t *)0x400F4366UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC103                           (*(volatile uint8_t *)0x400F4367UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC104                           (*(volatile uint8_t *)0x400F4368UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC105                           (*(volatile uint8_t *)0x400F4369UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC106                           (*(volatile uint8_t *)0x400F436AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC107                           (*(volatile uint8_t *)0x400F436BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC108                           (*(volatile uint8_t *)0x400F436CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC109                           (*(volatile uint8_t *)0x400F436DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC110                           (*(volatile uint8_t *)0x400F436EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC111                           (*(volatile uint8_t *)0x400F436FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC112                           (*(volatile uint8_t *)0x400F4370UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC113                           (*(volatile uint8_t *)0x400F4371UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC114                           (*(volatile uint8_t *)0x400F4372UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC115                           (*(volatile uint8_t *)0x400F4373UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC116                           (*(volatile uint8_t *)0x400F4374UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC117                           (*(volatile uint8_t *)0x400F4375UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC118                           (*(volatile uint8_t *)0x400F4376UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC119                           (*(volatile uint8_t *)0x400F4377UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC120                           (*(volatile uint8_t *)0x400F4378UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC121                           (*(volatile uint8_t *)0x400F4379UL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC122                           (*(volatile uint8_t *)0x400F437AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC123                           (*(volatile uint8_t *)0x400F437BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC124                           (*(volatile uint8_t *)0x400F437CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC125                           (*(volatile uint8_t *)0x400F437DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC126                           (*(volatile uint8_t *)0x400F437EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI3_HC127                           (*(volatile uint8_t *)0x400F437FUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L0                           (*(volatile uint8_t *)0x400F4380UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L1                           (*(volatile uint8_t *)0x400F4381UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L2                           (*(volatile uint8_t *)0x400F4382UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L3                           (*(volatile uint8_t *)0x400F4383UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L4                           (*(volatile uint8_t *)0x400F4384UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L5                           (*(volatile uint8_t *)0x400F4385UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L6                           (*(volatile uint8_t *)0x400F4386UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L7                           (*(volatile uint8_t *)0x400F4387UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L8                           (*(volatile uint8_t *)0x400F4388UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L9                           (*(volatile uint8_t *)0x400F4389UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L10                          (*(volatile uint8_t *)0x400F438AUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L11                          (*(volatile uint8_t *)0x400F438BUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L12                          (*(volatile uint8_t *)0x400F438CUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L13                          (*(volatile uint8_t *)0x400F438DUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L14                          (*(volatile uint8_t *)0x400F438EUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI3_HV_L15                          (*(volatile uint8_t *)0x400F438FUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS0                             (*(volatile uint8_t *)0x400F4390UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS1                             (*(volatile uint8_t *)0x400F4391UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS2                             (*(volatile uint8_t *)0x400F4392UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS3                             (*(volatile uint8_t *)0x400F4393UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS4                             (*(volatile uint8_t *)0x400F4394UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS5                             (*(volatile uint8_t *)0x400F4395UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS6                             (*(volatile uint8_t *)0x400F4396UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS7                             (*(volatile uint8_t *)0x400F4397UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS8                             (*(volatile uint8_t *)0x400F4398UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS9                             (*(volatile uint8_t *)0x400F4399UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS10                            (*(volatile uint8_t *)0x400F439AUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS11                            (*(volatile uint8_t *)0x400F439BUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS12                            (*(volatile uint8_t *)0x400F439CUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS13                            (*(volatile uint8_t *)0x400F439DUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS14                            (*(volatile uint8_t *)0x400F439EUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS15                            (*(volatile uint8_t *)0x400F439FUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS16                            (*(volatile uint8_t *)0x400F43A0UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS17                            (*(volatile uint8_t *)0x400F43A1UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS18                            (*(volatile uint8_t *)0x400F43A2UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS19                            (*(volatile uint8_t *)0x400F43A3UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS20                            (*(volatile uint8_t *)0x400F43A4UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS21                            (*(volatile uint8_t *)0x400F43A5UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS22                            (*(volatile uint8_t *)0x400F43A6UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI3_HS23                            (*(volatile uint8_t *)0x400F43A7UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R0                           (*(volatile uint8_t *)0x400F43A8UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R1                           (*(volatile uint8_t *)0x400F43A9UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R2                           (*(volatile uint8_t *)0x400F43AAUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R3                           (*(volatile uint8_t *)0x400F43ABUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R4                           (*(volatile uint8_t *)0x400F43ACUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R5                           (*(volatile uint8_t *)0x400F43ADUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R6                           (*(volatile uint8_t *)0x400F43AEUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R7                           (*(volatile uint8_t *)0x400F43AFUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R8                           (*(volatile uint8_t *)0x400F43B0UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R9                           (*(volatile uint8_t *)0x400F43B1UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R10                          (*(volatile uint8_t *)0x400F43B2UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R11                          (*(volatile uint8_t *)0x400F43B3UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R12                          (*(volatile uint8_t *)0x400F43B4UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R13                          (*(volatile uint8_t *)0x400F43B5UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R14                          (*(volatile uint8_t *)0x400F43B6UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI3_HV_R15                          (*(volatile uint8_t *)0x400F43B7UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI3_DSIINP0                         (*(volatile uint16_t *)0x400F43C0UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI3_DSIINP1                         (*(volatile uint16_t *)0x400F43C2UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI3_DSIINP2                         (*(volatile uint16_t *)0x400F43C4UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI3_DSIINP3                         (*(volatile uint16_t *)0x400F43C6UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI3_DSIINP4                         (*(volatile uint16_t *)0x400F43C8UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI3_DSIINP5                         (*(volatile uint16_t *)0x400F43CAUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI3_DSIOUTP0                        (*(volatile uint16_t *)0x400F43CCUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI3_DSIOUTP1                        (*(volatile uint16_t *)0x400F43CEUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI3_DSIOUTP2                        (*(volatile uint16_t *)0x400F43D0UL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI3_DSIOUTP3                        (*(volatile uint16_t *)0x400F43D2UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI3_DSIOUTT0                        (*(volatile uint16_t *)0x400F43D4UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI3_DSIOUTT1                        (*(volatile uint16_t *)0x400F43D6UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI3_DSIOUTT2                        (*(volatile uint16_t *)0x400F43D8UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI3_DSIOUTT3                        (*(volatile uint16_t *)0x400F43DAUL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI3_DSIOUTT4                        (*(volatile uint16_t *)0x400F43DCUL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI3_DSIOUTT5                        (*(volatile uint16_t *)0x400F43DEUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI3_VS0                             (*(volatile uint16_t *)0x400F43E0UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI3_VS1                             (*(volatile uint16_t *)0x400F43E2UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI3_VS2                             (*(volatile uint16_t *)0x400F43E4UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI3_VS3                             (*(volatile uint16_t *)0x400F43E6UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI3_VS4                             (*(volatile uint16_t *)0x400F43E8UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI3_VS5                             (*(volatile uint16_t *)0x400F43EAUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI3_VS6                             (*(volatile uint16_t *)0x400F43ECUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI3_VS7                             (*(volatile uint16_t *)0x400F43EEUL)

/* PA Data In Clock Control Register */
#define UDB_PA0_CFG0                             (*(volatile uint8_t *)0x400F5000UL)

/* PA Data Out Clock Control Register */
#define UDB_PA0_CFG1                             (*(volatile uint8_t *)0x400F5001UL)

/* PA Clock Select Register */
#define UDB_PA0_CFG2                             (*(volatile uint8_t *)0x400F5002UL)

/* PA Reset Select Register */
#define UDB_PA0_CFG3                             (*(volatile uint8_t *)0x400F5003UL)

/* PA Reset Enable Register */
#define UDB_PA0_CFG4                             (*(volatile uint8_t *)0x400F5004UL)

/* PA Reset Pin Select Register */
#define UDB_PA0_CFG5                             (*(volatile uint8_t *)0x400F5005UL)

/* PA Input Data Sync Control Register - Low */
#define UDB_PA0_CFG6                             (*(volatile uint8_t *)0x400F5006UL)

/* PA Input Data Sync Control Register - High */
#define UDB_PA0_CFG7                             (*(volatile uint8_t *)0x400F5007UL)

/* PA Output Data Sync Control Register - Low */
#define UDB_PA0_CFG8                             (*(volatile uint8_t *)0x400F5008UL)

/* PA Output Data Sync Control Register - High */
#define UDB_PA0_CFG9                             (*(volatile uint8_t *)0x400F5009UL)

/* PA Output Data Select Register - Low */
#define UDB_PA0_CFG10                            (*(volatile uint8_t *)0x400F500AUL)

/* PA Output Data Select Register - High */
#define UDB_PA0_CFG11                            (*(volatile uint8_t *)0x400F500BUL)

/* PA OE Select Register - Low */
#define UDB_PA0_CFG12                            (*(volatile uint8_t *)0x400F500CUL)

/* PA OE Select Register - High */
#define UDB_PA0_CFG13                            (*(volatile uint8_t *)0x400F500DUL)

/* PA OE Sync Register */
#define UDB_PA0_CFG14                            (*(volatile uint8_t *)0x400F500EUL)

/* PA Data In Clock Control Register */
#define UDB_PA1_CFG0                             (*(volatile uint8_t *)0x400F5010UL)

/* PA Data Out Clock Control Register */
#define UDB_PA1_CFG1                             (*(volatile uint8_t *)0x400F5011UL)

/* PA Clock Select Register */
#define UDB_PA1_CFG2                             (*(volatile uint8_t *)0x400F5012UL)

/* PA Reset Select Register */
#define UDB_PA1_CFG3                             (*(volatile uint8_t *)0x400F5013UL)

/* PA Reset Enable Register */
#define UDB_PA1_CFG4                             (*(volatile uint8_t *)0x400F5014UL)

/* PA Reset Pin Select Register */
#define UDB_PA1_CFG5                             (*(volatile uint8_t *)0x400F5015UL)

/* PA Input Data Sync Control Register - Low */
#define UDB_PA1_CFG6                             (*(volatile uint8_t *)0x400F5016UL)

/* PA Input Data Sync Control Register - High */
#define UDB_PA1_CFG7                             (*(volatile uint8_t *)0x400F5017UL)

/* PA Output Data Sync Control Register - Low */
#define UDB_PA1_CFG8                             (*(volatile uint8_t *)0x400F5018UL)

/* PA Output Data Sync Control Register - High */
#define UDB_PA1_CFG9                             (*(volatile uint8_t *)0x400F5019UL)

/* PA Output Data Select Register - Low */
#define UDB_PA1_CFG10                            (*(volatile uint8_t *)0x400F501AUL)

/* PA Output Data Select Register - High */
#define UDB_PA1_CFG11                            (*(volatile uint8_t *)0x400F501BUL)

/* PA OE Select Register - Low */
#define UDB_PA1_CFG12                            (*(volatile uint8_t *)0x400F501CUL)

/* PA OE Select Register - High */
#define UDB_PA1_CFG13                            (*(volatile uint8_t *)0x400F501DUL)

/* PA OE Sync Register */
#define UDB_PA1_CFG14                            (*(volatile uint8_t *)0x400F501EUL)

/* PA Data In Clock Control Register */
#define UDB_PA2_CFG0                             (*(volatile uint8_t *)0x400F5020UL)

/* PA Data Out Clock Control Register */
#define UDB_PA2_CFG1                             (*(volatile uint8_t *)0x400F5021UL)

/* PA Clock Select Register */
#define UDB_PA2_CFG2                             (*(volatile uint8_t *)0x400F5022UL)

/* PA Reset Select Register */
#define UDB_PA2_CFG3                             (*(volatile uint8_t *)0x400F5023UL)

/* PA Reset Enable Register */
#define UDB_PA2_CFG4                             (*(volatile uint8_t *)0x400F5024UL)

/* PA Reset Pin Select Register */
#define UDB_PA2_CFG5                             (*(volatile uint8_t *)0x400F5025UL)

/* PA Input Data Sync Control Register - Low */
#define UDB_PA2_CFG6                             (*(volatile uint8_t *)0x400F5026UL)

/* PA Input Data Sync Control Register - High */
#define UDB_PA2_CFG7                             (*(volatile uint8_t *)0x400F5027UL)

/* PA Output Data Sync Control Register - Low */
#define UDB_PA2_CFG8                             (*(volatile uint8_t *)0x400F5028UL)

/* PA Output Data Sync Control Register - High */
#define UDB_PA2_CFG9                             (*(volatile uint8_t *)0x400F5029UL)

/* PA Output Data Select Register - Low */
#define UDB_PA2_CFG10                            (*(volatile uint8_t *)0x400F502AUL)

/* PA Output Data Select Register - High */
#define UDB_PA2_CFG11                            (*(volatile uint8_t *)0x400F502BUL)

/* PA OE Select Register - Low */
#define UDB_PA2_CFG12                            (*(volatile uint8_t *)0x400F502CUL)

/* PA OE Select Register - High */
#define UDB_PA2_CFG13                            (*(volatile uint8_t *)0x400F502DUL)

/* PA OE Sync Register */
#define UDB_PA2_CFG14                            (*(volatile uint8_t *)0x400F502EUL)

/* PA Data In Clock Control Register */
#define UDB_PA3_CFG0                             (*(volatile uint8_t *)0x400F5030UL)

/* PA Data Out Clock Control Register */
#define UDB_PA3_CFG1                             (*(volatile uint8_t *)0x400F5031UL)

/* PA Clock Select Register */
#define UDB_PA3_CFG2                             (*(volatile uint8_t *)0x400F5032UL)

/* PA Reset Select Register */
#define UDB_PA3_CFG3                             (*(volatile uint8_t *)0x400F5033UL)

/* PA Reset Enable Register */
#define UDB_PA3_CFG4                             (*(volatile uint8_t *)0x400F5034UL)

/* PA Reset Pin Select Register */
#define UDB_PA3_CFG5                             (*(volatile uint8_t *)0x400F5035UL)

/* PA Input Data Sync Control Register - Low */
#define UDB_PA3_CFG6                             (*(volatile uint8_t *)0x400F5036UL)

/* PA Input Data Sync Control Register - High */
#define UDB_PA3_CFG7                             (*(volatile uint8_t *)0x400F5037UL)

/* PA Output Data Sync Control Register - Low */
#define UDB_PA3_CFG8                             (*(volatile uint8_t *)0x400F5038UL)

/* PA Output Data Sync Control Register - High */
#define UDB_PA3_CFG9                             (*(volatile uint8_t *)0x400F5039UL)

/* PA Output Data Select Register - Low */
#define UDB_PA3_CFG10                            (*(volatile uint8_t *)0x400F503AUL)

/* PA Output Data Select Register - High */
#define UDB_PA3_CFG11                            (*(volatile uint8_t *)0x400F503BUL)

/* PA OE Select Register - Low */
#define UDB_PA3_CFG12                            (*(volatile uint8_t *)0x400F503CUL)

/* PA OE Select Register - High */
#define UDB_PA3_CFG13                            (*(volatile uint8_t *)0x400F503DUL)

/* PA OE Sync Register */
#define UDB_PA3_CFG14                            (*(volatile uint8_t *)0x400F503EUL)

/* Master Digital Clock Drive Register */
#define UDB_BCTL0_DRV                            (*(volatile uint8_t *)0x400F6000UL)

/* Master Digital Clock Enable Register */
#define UDB_BCTL0_MDCLK_EN                       (*(volatile uint8_t *)0x400F6001UL)

/* Master Bus Clock Enable Register */
#define UDB_BCTL0_MBCLK_EN                       (*(volatile uint8_t *)0x400F6002UL)

/* Lower Nibble Bottom Digital Clock Select Register */
#define UDB_BCTL0_BOTSEL_L                       (*(volatile uint8_t *)0x400F6008UL)

/* Upper Nibble Bottom Digital Clock Select Register */
#define UDB_BCTL0_BOTSEL_U                       (*(volatile uint8_t *)0x400F6009UL)

/* Lower Nibble Top Digital Clock Select Register */
#define UDB_BCTL0_TOPSEL_L                       (*(volatile uint8_t *)0x400F600AUL)

/* Upper Nibble Top Digital Clock Select Register */
#define UDB_BCTL0_TOPSEL_U                       (*(volatile uint8_t *)0x400F600BUL)

/* Quadrant Digital Clock Enable Registers */
#define UDB_BCTL0_QCLK_EN0                       (*(volatile uint16_t *)0x400F6010UL)

/* Quadrant Digital Clock Enable Registers */
#define UDB_BCTL0_QCLK_EN1                       (*(volatile uint16_t *)0x400F6012UL)

/* Quadrant Digital Clock Enable Registers */
#define UDB_BCTL0_QCLK_EN2                       (*(volatile uint16_t *)0x400F6014UL)

/* Quadrant Digital Clock Enable Registers */
#define UDB_BCTL0_QCLK_EN3                       (*(volatile uint16_t *)0x400F6016UL)

/* Bank Control */
#define UDB_UDBIF_BANK_CTL                       (*(volatile uint8_t *)0x400F7000UL)

/* Wait States Configuration */
#define UDB_UDBIF_WAIT_CFG                       (*(volatile uint8_t *)0x400F7001UL)

/* Interrupt Synchronizer Clock Control */
#define UDB_UDBIF_INT_CLK_CTL                    (*(volatile uint8_t *)0x400F701CUL)

/* UDB Subsystem Interrupt Configuration */
#define UDB_INT_CFG                              (*(volatile uint32_t *)0x400F8000UL)

/* Configuration register */
#define CPUSS_CONFIG                             (*(volatile uint32_t *)0x40100000UL)
#define CPUSS_CONFIG_VECT_IN_RAM_Pos             0UL
#define CPUSS_CONFIG_VECT_IN_RAM_Msk             0x00000001UL

/* SYSCALL control register */
#define CPUSS_SYSREQ                             (*(volatile uint32_t *)0x40100004UL)
#define CPUSS_SYSREQ_SYSCALL_REQ_Pos             31UL
#define CPUSS_SYSREQ_SYSCALL_REQ_Msk             0x80000000UL
#define CPUSS_SYSREQ_HMASTER_0_Pos               30UL
#define CPUSS_SYSREQ_HMASTER_0_Msk               0x40000000UL
#define CPUSS_SYSREQ_ROM_ACCESS_EN_Pos           29UL
#define CPUSS_SYSREQ_ROM_ACCESS_EN_Msk           0x20000000UL
#define CPUSS_SYSREQ_PRIVILEGED_Pos              28UL
#define CPUSS_SYSREQ_PRIVILEGED_Msk              0x10000000UL
#define CPUSS_SYSREQ_DIS_RESET_VECT_REL_Pos      27UL
#define CPUSS_SYSREQ_DIS_RESET_VECT_REL_Msk      0x08000000UL
#define CPUSS_SYSREQ_SYSCALL_COMMAND_Pos         0UL
#define CPUSS_SYSREQ_SYSCALL_COMMAND_Msk         0x0000FFFFUL

/* SYSARG control register */
#define CPUSS_SYSARG                             (*(volatile uint32_t *)0x40100008UL)
#define CPUSS_SYSARG_SYSCALL_ARG_Pos             0UL
#define CPUSS_SYSARG_SYSCALL_ARG_Msk             0xFFFFFFFFUL

/* Interrupt multiplexer select register */
#define CPUSS_INT_SEL                            (*(volatile uint32_t *)0x40100020UL)
#define CPUSS_INT_SEL_DSI_Pos                    0UL
#define CPUSS_INT_SEL_DSI_Msk                    0xFFFFFFFFUL

/* DSI interrupt pulse mode register */
#define CPUSS_INT_MODE                           (*(volatile uint32_t *)0x40100024UL)
#define CPUSS_INT_MODE_DSI_INT_PULSE_Pos         0UL
#define CPUSS_INT_MODE_DSI_INT_PULSE_Msk         0xFFFFFFFFUL

/* DSI NMI pulse mode register */
#define CPUSS_NMI_MODE                           (*(volatile uint32_t *)0x40100028UL)
#define CPUSS_NMI_MODE_DSI_NMI_PULSE_Pos         0UL
#define CPUSS_NMI_MODE_DSI_NMI_PULSE_Msk         0x00000001UL

/* FLASH control register */
#define CPUSS_FLASH_CTL                          (*(volatile uint32_t *)0x40100030UL)
#define CPUSS_FLASH_CTL_FLASH_INVALIDATE_Pos     8UL
#define CPUSS_FLASH_CTL_FLASH_INVALIDATE_Msk     0x00000100UL
#define CPUSS_FLASH_CTL_PREF_EN_Pos              4UL
#define CPUSS_FLASH_CTL_PREF_EN_Msk              0x00000010UL
#define CPUSS_FLASH_CTL_FLASH_WS_Pos             0UL
#define CPUSS_FLASH_CTL_FLASH_WS_Msk             0x00000003UL

/* ROM control register */
#define CPUSS_ROM_CTL                            (*(volatile uint32_t *)0x40100034UL)
#define CPUSS_ROM_CTL_ROM_WS_Pos                 0UL
#define CPUSS_ROM_CTL_ROM_WS_Msk                 0x00000001UL

/* Control register */
#define DMAC_CTL                                 (*(volatile uint32_t *)0x40101000UL)
#define DMAC_CTL_ENABLED_Pos                     31UL
#define DMAC_CTL_ENABLED_Msk                     0x80000000UL

/* Status register */
#define DMAC_STATUS                              (*(volatile uint32_t *)0x40101010UL)
#define DMAC_STATUS_ACTIVE_Pos                   31UL
#define DMAC_STATUS_ACTIVE_Msk                   0x80000000UL
#define DMAC_STATUS_PING_PONG_Pos                30UL
#define DMAC_STATUS_PING_PONG_Msk                0x40000000UL
#define DMAC_STATUS_PRIO_Pos                     28UL
#define DMAC_STATUS_PRIO_Msk                     0x30000000UL
#define DMAC_STATUS_STATE_Pos                    24UL
#define DMAC_STATUS_STATE_Msk                    0x07000000UL
#define DMAC_STATUS_CH_ADDR_Pos                  16UL
#define DMAC_STATUS_CH_ADDR_Msk                  0x00070000UL
#define DMAC_STATUS_DATA_NR_Pos                  0UL
#define DMAC_STATUS_DATA_NR_Msk                  0x0000FFFFUL

/* Source address status register */
#define DMAC_STATUS_SRC_ADDR                     (*(volatile uint32_t *)0x40101014UL)
#define DMAC_STATUS_SRC_ADDR_ADDR_Pos            0UL
#define DMAC_STATUS_SRC_ADDR_ADDR_Msk            0xFFFFFFFFUL

/* Destination address register */
#define DMAC_STATUS_DST_ADDR                     (*(volatile uint32_t *)0x40101018UL)
#define DMAC_STATUS_DST_ADDR_ADDR_Pos            0UL
#define DMAC_STATUS_DST_ADDR_ADDR_Msk            0xFFFFFFFFUL

/* Channel activation status register */
#define DMAC_STATUS_CH_ACT                       (*(volatile uint32_t *)0x4010101CUL)
#define DMAC_STATUS_CH_ACT_CH_Pos                0UL
#define DMAC_STATUS_CH_ACT_CH_Msk                0x000000FFUL

/* Channel control register */
#define DMAC_CH_CTL0                             (*(volatile uint32_t *)0x40101080UL)
#define DMAC_CH_CTL0_ENABLED_Pos                 31UL
#define DMAC_CH_CTL0_ENABLED_Msk                 0x80000000UL
#define DMAC_CH_CTL0_PING_PONG_Pos               30UL
#define DMAC_CH_CTL0_PING_PONG_Msk               0x40000000UL
#define DMAC_CH_CTL0_PRIO_Pos                    28UL
#define DMAC_CH_CTL0_PRIO_Msk                    0x30000000UL

/* Channel control register */
#define DMAC_CH_CTL1                             (*(volatile uint32_t *)0x40101084UL)
#define DMAC_CH_CTL1_ENABLED_Pos                 31UL
#define DMAC_CH_CTL1_ENABLED_Msk                 0x80000000UL
#define DMAC_CH_CTL1_PING_PONG_Pos               30UL
#define DMAC_CH_CTL1_PING_PONG_Msk               0x40000000UL
#define DMAC_CH_CTL1_PRIO_Pos                    28UL
#define DMAC_CH_CTL1_PRIO_Msk                    0x30000000UL

/* Channel control register */
#define DMAC_CH_CTL2                             (*(volatile uint32_t *)0x40101088UL)
#define DMAC_CH_CTL2_ENABLED_Pos                 31UL
#define DMAC_CH_CTL2_ENABLED_Msk                 0x80000000UL
#define DMAC_CH_CTL2_PING_PONG_Pos               30UL
#define DMAC_CH_CTL2_PING_PONG_Msk               0x40000000UL
#define DMAC_CH_CTL2_PRIO_Pos                    28UL
#define DMAC_CH_CTL2_PRIO_Msk                    0x30000000UL

/* Channel control register */
#define DMAC_CH_CTL3                             (*(volatile uint32_t *)0x4010108CUL)
#define DMAC_CH_CTL3_ENABLED_Pos                 31UL
#define DMAC_CH_CTL3_ENABLED_Msk                 0x80000000UL
#define DMAC_CH_CTL3_PING_PONG_Pos               30UL
#define DMAC_CH_CTL3_PING_PONG_Msk               0x40000000UL
#define DMAC_CH_CTL3_PRIO_Pos                    28UL
#define DMAC_CH_CTL3_PRIO_Msk                    0x30000000UL

/* Channel control register */
#define DMAC_CH_CTL4                             (*(volatile uint32_t *)0x40101090UL)
#define DMAC_CH_CTL4_ENABLED_Pos                 31UL
#define DMAC_CH_CTL4_ENABLED_Msk                 0x80000000UL
#define DMAC_CH_CTL4_PING_PONG_Pos               30UL
#define DMAC_CH_CTL4_PING_PONG_Msk               0x40000000UL
#define DMAC_CH_CTL4_PRIO_Pos                    28UL
#define DMAC_CH_CTL4_PRIO_Msk                    0x30000000UL

/* Channel control register */
#define DMAC_CH_CTL5                             (*(volatile uint32_t *)0x40101094UL)
#define DMAC_CH_CTL5_ENABLED_Pos                 31UL
#define DMAC_CH_CTL5_ENABLED_Msk                 0x80000000UL
#define DMAC_CH_CTL5_PING_PONG_Pos               30UL
#define DMAC_CH_CTL5_PING_PONG_Msk               0x40000000UL
#define DMAC_CH_CTL5_PRIO_Pos                    28UL
#define DMAC_CH_CTL5_PRIO_Msk                    0x30000000UL

/* Channel control register */
#define DMAC_CH_CTL6                             (*(volatile uint32_t *)0x40101098UL)
#define DMAC_CH_CTL6_ENABLED_Pos                 31UL
#define DMAC_CH_CTL6_ENABLED_Msk                 0x80000000UL
#define DMAC_CH_CTL6_PING_PONG_Pos               30UL
#define DMAC_CH_CTL6_PING_PONG_Msk               0x40000000UL
#define DMAC_CH_CTL6_PRIO_Pos                    28UL
#define DMAC_CH_CTL6_PRIO_Msk                    0x30000000UL

/* Channel control register */
#define DMAC_CH_CTL7                             (*(volatile uint32_t *)0x4010109CUL)
#define DMAC_CH_CTL7_ENABLED_Pos                 31UL
#define DMAC_CH_CTL7_ENABLED_Msk                 0x80000000UL
#define DMAC_CH_CTL7_PING_PONG_Pos               30UL
#define DMAC_CH_CTL7_PING_PONG_Msk               0x40000000UL
#define DMAC_CH_CTL7_PRIO_Pos                    28UL
#define DMAC_CH_CTL7_PRIO_Msk                    0x30000000UL

/* Interrupt register */
#define DMAC_INTR                                (*(volatile uint32_t *)0x401017F0UL)
#define DMAC_INTR_CH_Pos                         0UL
#define DMAC_INTR_CH_Msk                         0x000000FFUL

/* Interrupt set register */
#define DMAC_INTR_SET                            (*(volatile uint32_t *)0x401017F4UL)
#define DMAC_INTR_SET_CH_Pos                     0UL
#define DMAC_INTR_SET_CH_Msk                     0x000000FFUL

/* Interrupt mask register */
#define DMAC_INTR_MASK                           (*(volatile uint32_t *)0x401017F8UL)
#define DMAC_INTR_MASK_CH_Pos                    0UL
#define DMAC_INTR_MASK_CH_Msk                    0x000000FFUL

/* Interrupt masked register */
#define DMAC_INTR_MASKED                         (*(volatile uint32_t *)0x401017FCUL)
#define DMAC_INTR_MASKED_CH_Pos                  0UL
#define DMAC_INTR_MASKED_CH_Msk                  0x000000FFUL

/* Ping source address */
#define DMAC_DESCR0_PING_SRC                     (*(volatile uint32_t *)0x40101800UL)
#define DMAC_DESCR0_PING_SRC_ADDR_Pos            0UL
#define DMAC_DESCR0_PING_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Ping destination address */
#define DMAC_DESCR0_PING_DST                     (*(volatile uint32_t *)0x40101804UL)
#define DMAC_DESCR0_PING_DST_ADDR_Pos            0UL
#define DMAC_DESCR0_PING_DST_ADDR_Msk            0xFFFFFFFFUL

/* Ping control word */
#define DMAC_DESCR0_PING_CTL                     (*(volatile uint32_t *)0x40101808UL)
#define DMAC_DESCR0_PING_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR0_PING_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR0_PING_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR0_PING_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR0_PING_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR0_PING_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR0_PING_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR0_PING_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR0_PING_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR0_PING_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR0_PING_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR0_PING_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR0_PING_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR0_PING_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR0_PING_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR0_PING_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR0_PING_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR0_PING_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR0_PING_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR0_PING_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR0_PING_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR0_PING_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR0_PING_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR0_PING_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Ping status word */
#define DMAC_DESCR0_PING_STATUS                  (*(volatile uint32_t *)0x4010180CUL)
#define DMAC_DESCR0_PING_STATUS_VALID_Pos        31UL
#define DMAC_DESCR0_PING_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR0_PING_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR0_PING_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR0_PING_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR0_PING_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Pong source address */
#define DMAC_DESCR0_PONG_SRC                     (*(volatile uint32_t *)0x40101810UL)
#define DMAC_DESCR0_PONG_SRC_ADDR_Pos            0UL
#define DMAC_DESCR0_PONG_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Pong destination address */
#define DMAC_DESCR0_PONG_DST                     (*(volatile uint32_t *)0x40101814UL)
#define DMAC_DESCR0_PONG_DST_ADDR_Pos            0UL
#define DMAC_DESCR0_PONG_DST_ADDR_Msk            0xFFFFFFFFUL

/* Pong control word */
#define DMAC_DESCR0_PONG_CTL                     (*(volatile uint32_t *)0x40101818UL)
#define DMAC_DESCR0_PONG_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR0_PONG_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR0_PONG_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR0_PONG_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR0_PONG_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR0_PONG_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR0_PONG_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR0_PONG_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR0_PONG_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR0_PONG_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR0_PONG_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR0_PONG_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR0_PONG_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR0_PONG_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR0_PONG_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR0_PONG_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR0_PONG_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR0_PONG_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR0_PONG_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR0_PONG_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR0_PONG_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR0_PONG_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR0_PONG_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR0_PONG_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Pong status word */
#define DMAC_DESCR0_PONG_STATUS                  (*(volatile uint32_t *)0x4010181CUL)
#define DMAC_DESCR0_PONG_STATUS_VALID_Pos        31UL
#define DMAC_DESCR0_PONG_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR0_PONG_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR0_PONG_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR0_PONG_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR0_PONG_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Ping source address */
#define DMAC_DESCR1_PING_SRC                     (*(volatile uint32_t *)0x40101820UL)
#define DMAC_DESCR1_PING_SRC_ADDR_Pos            0UL
#define DMAC_DESCR1_PING_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Ping destination address */
#define DMAC_DESCR1_PING_DST                     (*(volatile uint32_t *)0x40101824UL)
#define DMAC_DESCR1_PING_DST_ADDR_Pos            0UL
#define DMAC_DESCR1_PING_DST_ADDR_Msk            0xFFFFFFFFUL

/* Ping control word */
#define DMAC_DESCR1_PING_CTL                     (*(volatile uint32_t *)0x40101828UL)
#define DMAC_DESCR1_PING_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR1_PING_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR1_PING_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR1_PING_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR1_PING_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR1_PING_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR1_PING_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR1_PING_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR1_PING_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR1_PING_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR1_PING_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR1_PING_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR1_PING_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR1_PING_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR1_PING_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR1_PING_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR1_PING_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR1_PING_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR1_PING_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR1_PING_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR1_PING_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR1_PING_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR1_PING_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR1_PING_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Ping status word */
#define DMAC_DESCR1_PING_STATUS                  (*(volatile uint32_t *)0x4010182CUL)
#define DMAC_DESCR1_PING_STATUS_VALID_Pos        31UL
#define DMAC_DESCR1_PING_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR1_PING_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR1_PING_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR1_PING_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR1_PING_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Pong source address */
#define DMAC_DESCR1_PONG_SRC                     (*(volatile uint32_t *)0x40101830UL)
#define DMAC_DESCR1_PONG_SRC_ADDR_Pos            0UL
#define DMAC_DESCR1_PONG_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Pong destination address */
#define DMAC_DESCR1_PONG_DST                     (*(volatile uint32_t *)0x40101834UL)
#define DMAC_DESCR1_PONG_DST_ADDR_Pos            0UL
#define DMAC_DESCR1_PONG_DST_ADDR_Msk            0xFFFFFFFFUL

/* Pong control word */
#define DMAC_DESCR1_PONG_CTL                     (*(volatile uint32_t *)0x40101838UL)
#define DMAC_DESCR1_PONG_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR1_PONG_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR1_PONG_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR1_PONG_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR1_PONG_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR1_PONG_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR1_PONG_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR1_PONG_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR1_PONG_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR1_PONG_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR1_PONG_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR1_PONG_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR1_PONG_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR1_PONG_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR1_PONG_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR1_PONG_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR1_PONG_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR1_PONG_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR1_PONG_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR1_PONG_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR1_PONG_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR1_PONG_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR1_PONG_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR1_PONG_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Pong status word */
#define DMAC_DESCR1_PONG_STATUS                  (*(volatile uint32_t *)0x4010183CUL)
#define DMAC_DESCR1_PONG_STATUS_VALID_Pos        31UL
#define DMAC_DESCR1_PONG_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR1_PONG_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR1_PONG_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR1_PONG_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR1_PONG_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Ping source address */
#define DMAC_DESCR2_PING_SRC                     (*(volatile uint32_t *)0x40101840UL)
#define DMAC_DESCR2_PING_SRC_ADDR_Pos            0UL
#define DMAC_DESCR2_PING_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Ping destination address */
#define DMAC_DESCR2_PING_DST                     (*(volatile uint32_t *)0x40101844UL)
#define DMAC_DESCR2_PING_DST_ADDR_Pos            0UL
#define DMAC_DESCR2_PING_DST_ADDR_Msk            0xFFFFFFFFUL

/* Ping control word */
#define DMAC_DESCR2_PING_CTL                     (*(volatile uint32_t *)0x40101848UL)
#define DMAC_DESCR2_PING_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR2_PING_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR2_PING_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR2_PING_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR2_PING_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR2_PING_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR2_PING_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR2_PING_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR2_PING_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR2_PING_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR2_PING_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR2_PING_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR2_PING_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR2_PING_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR2_PING_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR2_PING_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR2_PING_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR2_PING_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR2_PING_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR2_PING_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR2_PING_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR2_PING_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR2_PING_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR2_PING_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Ping status word */
#define DMAC_DESCR2_PING_STATUS                  (*(volatile uint32_t *)0x4010184CUL)
#define DMAC_DESCR2_PING_STATUS_VALID_Pos        31UL
#define DMAC_DESCR2_PING_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR2_PING_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR2_PING_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR2_PING_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR2_PING_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Pong source address */
#define DMAC_DESCR2_PONG_SRC                     (*(volatile uint32_t *)0x40101850UL)
#define DMAC_DESCR2_PONG_SRC_ADDR_Pos            0UL
#define DMAC_DESCR2_PONG_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Pong destination address */
#define DMAC_DESCR2_PONG_DST                     (*(volatile uint32_t *)0x40101854UL)
#define DMAC_DESCR2_PONG_DST_ADDR_Pos            0UL
#define DMAC_DESCR2_PONG_DST_ADDR_Msk            0xFFFFFFFFUL

/* Pong control word */
#define DMAC_DESCR2_PONG_CTL                     (*(volatile uint32_t *)0x40101858UL)
#define DMAC_DESCR2_PONG_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR2_PONG_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR2_PONG_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR2_PONG_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR2_PONG_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR2_PONG_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR2_PONG_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR2_PONG_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR2_PONG_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR2_PONG_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR2_PONG_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR2_PONG_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR2_PONG_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR2_PONG_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR2_PONG_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR2_PONG_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR2_PONG_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR2_PONG_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR2_PONG_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR2_PONG_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR2_PONG_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR2_PONG_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR2_PONG_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR2_PONG_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Pong status word */
#define DMAC_DESCR2_PONG_STATUS                  (*(volatile uint32_t *)0x4010185CUL)
#define DMAC_DESCR2_PONG_STATUS_VALID_Pos        31UL
#define DMAC_DESCR2_PONG_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR2_PONG_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR2_PONG_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR2_PONG_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR2_PONG_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Ping source address */
#define DMAC_DESCR3_PING_SRC                     (*(volatile uint32_t *)0x40101860UL)
#define DMAC_DESCR3_PING_SRC_ADDR_Pos            0UL
#define DMAC_DESCR3_PING_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Ping destination address */
#define DMAC_DESCR3_PING_DST                     (*(volatile uint32_t *)0x40101864UL)
#define DMAC_DESCR3_PING_DST_ADDR_Pos            0UL
#define DMAC_DESCR3_PING_DST_ADDR_Msk            0xFFFFFFFFUL

/* Ping control word */
#define DMAC_DESCR3_PING_CTL                     (*(volatile uint32_t *)0x40101868UL)
#define DMAC_DESCR3_PING_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR3_PING_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR3_PING_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR3_PING_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR3_PING_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR3_PING_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR3_PING_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR3_PING_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR3_PING_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR3_PING_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR3_PING_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR3_PING_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR3_PING_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR3_PING_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR3_PING_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR3_PING_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR3_PING_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR3_PING_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR3_PING_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR3_PING_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR3_PING_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR3_PING_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR3_PING_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR3_PING_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Ping status word */
#define DMAC_DESCR3_PING_STATUS                  (*(volatile uint32_t *)0x4010186CUL)
#define DMAC_DESCR3_PING_STATUS_VALID_Pos        31UL
#define DMAC_DESCR3_PING_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR3_PING_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR3_PING_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR3_PING_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR3_PING_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Pong source address */
#define DMAC_DESCR3_PONG_SRC                     (*(volatile uint32_t *)0x40101870UL)
#define DMAC_DESCR3_PONG_SRC_ADDR_Pos            0UL
#define DMAC_DESCR3_PONG_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Pong destination address */
#define DMAC_DESCR3_PONG_DST                     (*(volatile uint32_t *)0x40101874UL)
#define DMAC_DESCR3_PONG_DST_ADDR_Pos            0UL
#define DMAC_DESCR3_PONG_DST_ADDR_Msk            0xFFFFFFFFUL

/* Pong control word */
#define DMAC_DESCR3_PONG_CTL                     (*(volatile uint32_t *)0x40101878UL)
#define DMAC_DESCR3_PONG_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR3_PONG_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR3_PONG_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR3_PONG_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR3_PONG_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR3_PONG_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR3_PONG_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR3_PONG_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR3_PONG_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR3_PONG_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR3_PONG_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR3_PONG_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR3_PONG_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR3_PONG_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR3_PONG_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR3_PONG_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR3_PONG_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR3_PONG_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR3_PONG_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR3_PONG_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR3_PONG_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR3_PONG_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR3_PONG_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR3_PONG_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Pong status word */
#define DMAC_DESCR3_PONG_STATUS                  (*(volatile uint32_t *)0x4010187CUL)
#define DMAC_DESCR3_PONG_STATUS_VALID_Pos        31UL
#define DMAC_DESCR3_PONG_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR3_PONG_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR3_PONG_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR3_PONG_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR3_PONG_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Ping source address */
#define DMAC_DESCR4_PING_SRC                     (*(volatile uint32_t *)0x40101880UL)
#define DMAC_DESCR4_PING_SRC_ADDR_Pos            0UL
#define DMAC_DESCR4_PING_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Ping destination address */
#define DMAC_DESCR4_PING_DST                     (*(volatile uint32_t *)0x40101884UL)
#define DMAC_DESCR4_PING_DST_ADDR_Pos            0UL
#define DMAC_DESCR4_PING_DST_ADDR_Msk            0xFFFFFFFFUL

/* Ping control word */
#define DMAC_DESCR4_PING_CTL                     (*(volatile uint32_t *)0x40101888UL)
#define DMAC_DESCR4_PING_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR4_PING_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR4_PING_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR4_PING_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR4_PING_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR4_PING_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR4_PING_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR4_PING_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR4_PING_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR4_PING_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR4_PING_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR4_PING_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR4_PING_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR4_PING_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR4_PING_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR4_PING_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR4_PING_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR4_PING_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR4_PING_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR4_PING_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR4_PING_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR4_PING_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR4_PING_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR4_PING_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Ping status word */
#define DMAC_DESCR4_PING_STATUS                  (*(volatile uint32_t *)0x4010188CUL)
#define DMAC_DESCR4_PING_STATUS_VALID_Pos        31UL
#define DMAC_DESCR4_PING_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR4_PING_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR4_PING_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR4_PING_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR4_PING_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Pong source address */
#define DMAC_DESCR4_PONG_SRC                     (*(volatile uint32_t *)0x40101890UL)
#define DMAC_DESCR4_PONG_SRC_ADDR_Pos            0UL
#define DMAC_DESCR4_PONG_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Pong destination address */
#define DMAC_DESCR4_PONG_DST                     (*(volatile uint32_t *)0x40101894UL)
#define DMAC_DESCR4_PONG_DST_ADDR_Pos            0UL
#define DMAC_DESCR4_PONG_DST_ADDR_Msk            0xFFFFFFFFUL

/* Pong control word */
#define DMAC_DESCR4_PONG_CTL                     (*(volatile uint32_t *)0x40101898UL)
#define DMAC_DESCR4_PONG_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR4_PONG_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR4_PONG_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR4_PONG_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR4_PONG_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR4_PONG_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR4_PONG_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR4_PONG_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR4_PONG_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR4_PONG_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR4_PONG_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR4_PONG_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR4_PONG_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR4_PONG_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR4_PONG_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR4_PONG_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR4_PONG_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR4_PONG_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR4_PONG_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR4_PONG_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR4_PONG_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR4_PONG_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR4_PONG_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR4_PONG_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Pong status word */
#define DMAC_DESCR4_PONG_STATUS                  (*(volatile uint32_t *)0x4010189CUL)
#define DMAC_DESCR4_PONG_STATUS_VALID_Pos        31UL
#define DMAC_DESCR4_PONG_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR4_PONG_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR4_PONG_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR4_PONG_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR4_PONG_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Ping source address */
#define DMAC_DESCR5_PING_SRC                     (*(volatile uint32_t *)0x401018A0UL)
#define DMAC_DESCR5_PING_SRC_ADDR_Pos            0UL
#define DMAC_DESCR5_PING_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Ping destination address */
#define DMAC_DESCR5_PING_DST                     (*(volatile uint32_t *)0x401018A4UL)
#define DMAC_DESCR5_PING_DST_ADDR_Pos            0UL
#define DMAC_DESCR5_PING_DST_ADDR_Msk            0xFFFFFFFFUL

/* Ping control word */
#define DMAC_DESCR5_PING_CTL                     (*(volatile uint32_t *)0x401018A8UL)
#define DMAC_DESCR5_PING_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR5_PING_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR5_PING_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR5_PING_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR5_PING_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR5_PING_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR5_PING_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR5_PING_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR5_PING_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR5_PING_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR5_PING_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR5_PING_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR5_PING_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR5_PING_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR5_PING_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR5_PING_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR5_PING_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR5_PING_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR5_PING_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR5_PING_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR5_PING_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR5_PING_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR5_PING_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR5_PING_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Ping status word */
#define DMAC_DESCR5_PING_STATUS                  (*(volatile uint32_t *)0x401018ACUL)
#define DMAC_DESCR5_PING_STATUS_VALID_Pos        31UL
#define DMAC_DESCR5_PING_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR5_PING_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR5_PING_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR5_PING_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR5_PING_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Pong source address */
#define DMAC_DESCR5_PONG_SRC                     (*(volatile uint32_t *)0x401018B0UL)
#define DMAC_DESCR5_PONG_SRC_ADDR_Pos            0UL
#define DMAC_DESCR5_PONG_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Pong destination address */
#define DMAC_DESCR5_PONG_DST                     (*(volatile uint32_t *)0x401018B4UL)
#define DMAC_DESCR5_PONG_DST_ADDR_Pos            0UL
#define DMAC_DESCR5_PONG_DST_ADDR_Msk            0xFFFFFFFFUL

/* Pong control word */
#define DMAC_DESCR5_PONG_CTL                     (*(volatile uint32_t *)0x401018B8UL)
#define DMAC_DESCR5_PONG_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR5_PONG_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR5_PONG_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR5_PONG_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR5_PONG_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR5_PONG_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR5_PONG_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR5_PONG_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR5_PONG_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR5_PONG_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR5_PONG_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR5_PONG_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR5_PONG_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR5_PONG_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR5_PONG_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR5_PONG_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR5_PONG_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR5_PONG_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR5_PONG_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR5_PONG_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR5_PONG_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR5_PONG_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR5_PONG_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR5_PONG_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Pong status word */
#define DMAC_DESCR5_PONG_STATUS                  (*(volatile uint32_t *)0x401018BCUL)
#define DMAC_DESCR5_PONG_STATUS_VALID_Pos        31UL
#define DMAC_DESCR5_PONG_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR5_PONG_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR5_PONG_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR5_PONG_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR5_PONG_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Ping source address */
#define DMAC_DESCR6_PING_SRC                     (*(volatile uint32_t *)0x401018C0UL)
#define DMAC_DESCR6_PING_SRC_ADDR_Pos            0UL
#define DMAC_DESCR6_PING_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Ping destination address */
#define DMAC_DESCR6_PING_DST                     (*(volatile uint32_t *)0x401018C4UL)
#define DMAC_DESCR6_PING_DST_ADDR_Pos            0UL
#define DMAC_DESCR6_PING_DST_ADDR_Msk            0xFFFFFFFFUL

/* Ping control word */
#define DMAC_DESCR6_PING_CTL                     (*(volatile uint32_t *)0x401018C8UL)
#define DMAC_DESCR6_PING_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR6_PING_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR6_PING_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR6_PING_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR6_PING_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR6_PING_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR6_PING_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR6_PING_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR6_PING_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR6_PING_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR6_PING_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR6_PING_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR6_PING_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR6_PING_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR6_PING_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR6_PING_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR6_PING_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR6_PING_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR6_PING_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR6_PING_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR6_PING_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR6_PING_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR6_PING_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR6_PING_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Ping status word */
#define DMAC_DESCR6_PING_STATUS                  (*(volatile uint32_t *)0x401018CCUL)
#define DMAC_DESCR6_PING_STATUS_VALID_Pos        31UL
#define DMAC_DESCR6_PING_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR6_PING_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR6_PING_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR6_PING_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR6_PING_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Pong source address */
#define DMAC_DESCR6_PONG_SRC                     (*(volatile uint32_t *)0x401018D0UL)
#define DMAC_DESCR6_PONG_SRC_ADDR_Pos            0UL
#define DMAC_DESCR6_PONG_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Pong destination address */
#define DMAC_DESCR6_PONG_DST                     (*(volatile uint32_t *)0x401018D4UL)
#define DMAC_DESCR6_PONG_DST_ADDR_Pos            0UL
#define DMAC_DESCR6_PONG_DST_ADDR_Msk            0xFFFFFFFFUL

/* Pong control word */
#define DMAC_DESCR6_PONG_CTL                     (*(volatile uint32_t *)0x401018D8UL)
#define DMAC_DESCR6_PONG_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR6_PONG_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR6_PONG_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR6_PONG_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR6_PONG_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR6_PONG_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR6_PONG_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR6_PONG_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR6_PONG_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR6_PONG_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR6_PONG_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR6_PONG_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR6_PONG_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR6_PONG_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR6_PONG_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR6_PONG_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR6_PONG_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR6_PONG_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR6_PONG_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR6_PONG_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR6_PONG_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR6_PONG_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR6_PONG_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR6_PONG_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Pong status word */
#define DMAC_DESCR6_PONG_STATUS                  (*(volatile uint32_t *)0x401018DCUL)
#define DMAC_DESCR6_PONG_STATUS_VALID_Pos        31UL
#define DMAC_DESCR6_PONG_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR6_PONG_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR6_PONG_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR6_PONG_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR6_PONG_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Ping source address */
#define DMAC_DESCR7_PING_SRC                     (*(volatile uint32_t *)0x401018E0UL)
#define DMAC_DESCR7_PING_SRC_ADDR_Pos            0UL
#define DMAC_DESCR7_PING_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Ping destination address */
#define DMAC_DESCR7_PING_DST                     (*(volatile uint32_t *)0x401018E4UL)
#define DMAC_DESCR7_PING_DST_ADDR_Pos            0UL
#define DMAC_DESCR7_PING_DST_ADDR_Msk            0xFFFFFFFFUL

/* Ping control word */
#define DMAC_DESCR7_PING_CTL                     (*(volatile uint32_t *)0x401018E8UL)
#define DMAC_DESCR7_PING_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR7_PING_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR7_PING_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR7_PING_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR7_PING_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR7_PING_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR7_PING_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR7_PING_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR7_PING_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR7_PING_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR7_PING_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR7_PING_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR7_PING_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR7_PING_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR7_PING_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR7_PING_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR7_PING_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR7_PING_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR7_PING_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR7_PING_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR7_PING_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR7_PING_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR7_PING_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR7_PING_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Ping status word */
#define DMAC_DESCR7_PING_STATUS                  (*(volatile uint32_t *)0x401018ECUL)
#define DMAC_DESCR7_PING_STATUS_VALID_Pos        31UL
#define DMAC_DESCR7_PING_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR7_PING_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR7_PING_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR7_PING_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR7_PING_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Pong source address */
#define DMAC_DESCR7_PONG_SRC                     (*(volatile uint32_t *)0x401018F0UL)
#define DMAC_DESCR7_PONG_SRC_ADDR_Pos            0UL
#define DMAC_DESCR7_PONG_SRC_ADDR_Msk            0xFFFFFFFFUL

/* Pong destination address */
#define DMAC_DESCR7_PONG_DST                     (*(volatile uint32_t *)0x401018F4UL)
#define DMAC_DESCR7_PONG_DST_ADDR_Pos            0UL
#define DMAC_DESCR7_PONG_DST_ADDR_Msk            0xFFFFFFFFUL

/* Pong control word */
#define DMAC_DESCR7_PONG_CTL                     (*(volatile uint32_t *)0x401018F8UL)
#define DMAC_DESCR7_PONG_CTL_OPCODE_Pos          30UL
#define DMAC_DESCR7_PONG_CTL_OPCODE_Msk          0xC0000000UL
#define DMAC_DESCR7_PONG_CTL_FLIPPING_Pos        29UL
#define DMAC_DESCR7_PONG_CTL_FLIPPING_Msk        0x20000000UL
#define DMAC_DESCR7_PONG_CTL_PREEMPTABLE_Pos     28UL
#define DMAC_DESCR7_PONG_CTL_PREEMPTABLE_Msk     0x10000000UL
#define DMAC_DESCR7_PONG_CTL_SET_CAUSE_Pos       27UL
#define DMAC_DESCR7_PONG_CTL_SET_CAUSE_Msk       0x08000000UL
#define DMAC_DESCR7_PONG_CTL_INV_DESCR_Pos       26UL
#define DMAC_DESCR7_PONG_CTL_INV_DESCR_Msk       0x04000000UL
#define DMAC_DESCR7_PONG_CTL_WAIT_FOR_DEACT_Pos  24UL
#define DMAC_DESCR7_PONG_CTL_WAIT_FOR_DEACT_Msk  0x03000000UL
#define DMAC_DESCR7_PONG_CTL_SRC_ADDR_INCR_Pos   23UL
#define DMAC_DESCR7_PONG_CTL_SRC_ADDR_INCR_Msk   0x00800000UL
#define DMAC_DESCR7_PONG_CTL_SRC_TRANSFER_SIZE_Pos 22UL
#define DMAC_DESCR7_PONG_CTL_SRC_TRANSFER_SIZE_Msk 0x00400000UL
#define DMAC_DESCR7_PONG_CTL_DST_ADDR_INCR_Pos   21UL
#define DMAC_DESCR7_PONG_CTL_DST_ADDR_INCR_Msk   0x00200000UL
#define DMAC_DESCR7_PONG_CTL_DST_TRANSFER_SIZE_Pos 20UL
#define DMAC_DESCR7_PONG_CTL_DST_TRANSFER_SIZE_Msk 0x00100000UL
#define DMAC_DESCR7_PONG_CTL_DATA_SIZE_Pos       16UL
#define DMAC_DESCR7_PONG_CTL_DATA_SIZE_Msk       0x00030000UL
#define DMAC_DESCR7_PONG_CTL_DATA_NR_Pos         0UL
#define DMAC_DESCR7_PONG_CTL_DATA_NR_Msk         0x0000FFFFUL

/* Pong status word */
#define DMAC_DESCR7_PONG_STATUS                  (*(volatile uint32_t *)0x401018FCUL)
#define DMAC_DESCR7_PONG_STATUS_VALID_Pos        31UL
#define DMAC_DESCR7_PONG_STATUS_VALID_Msk        0x80000000UL
#define DMAC_DESCR7_PONG_STATUS_RESPONSE_Pos     16UL
#define DMAC_DESCR7_PONG_STATUS_RESPONSE_Msk     0x00070000UL
#define DMAC_DESCR7_PONG_STATUS_CURR_DATA_NR_Pos 0UL
#define DMAC_DESCR7_PONG_STATUS_CURR_DATA_NR_Msk 0x0000FFFFUL

/* Flash/NVL geometry information */
#define SPCIF_GEOMETRY                           (*(volatile uint32_t *)0x40110000UL)
#define SPCIF_GEOMETRY_DE_CPD_LP_Pos             31UL
#define SPCIF_GEOMETRY_DE_CPD_LP_Msk             0x80000000UL
#define SPCIF_GEOMETRY_NVL_Pos                   24UL
#define SPCIF_GEOMETRY_NVL_Msk                   0x7F000000UL
#define SPCIF_GEOMETRY_FLASH_ROW_Pos             22UL
#define SPCIF_GEOMETRY_FLASH_ROW_Msk             0x00C00000UL
#define SPCIF_GEOMETRY_NUM_FLASH_Pos             20UL
#define SPCIF_GEOMETRY_NUM_FLASH_Msk             0x00300000UL
#define SPCIF_GEOMETRY_SFLASH_Pos                16UL
#define SPCIF_GEOMETRY_SFLASH_Msk                0x000F0000UL
#define SPCIF_GEOMETRY_FLASH_Pos                 0UL
#define SPCIF_GEOMETRY_FLASH_Msk                 0x0000FFFFUL

/* SPCIF interrupt request register */
#define SPCIF_INTR                               (*(volatile uint32_t *)0x401107F0UL)
#define SPCIF_INTR_TIMER_Pos                     0UL
#define SPCIF_INTR_TIMER_Msk                     0x00000001UL

/* SPCIF interrupt set request register */
#define SPCIF_INTR_SET                           (*(volatile uint32_t *)0x401107F4UL)
#define SPCIF_INTR_SET_TIMER_Pos                 0UL
#define SPCIF_INTR_SET_TIMER_Msk                 0x00000001UL

/* SPCIF interrupt mask register */
#define SPCIF_INTR_MASK                          (*(volatile uint32_t *)0x401107F8UL)
#define SPCIF_INTR_MASK_TIMER_Pos                0UL
#define SPCIF_INTR_MASK_TIMER_Msk                0x00000001UL

/* SPCIF interrupt masked request register */
#define SPCIF_INTR_MASKED                        (*(volatile uint32_t *)0x401107FCUL)
#define SPCIF_INTR_MASKED_TIMER_Pos              0UL
#define SPCIF_INTR_MASKED_TIMER_Msk              0x00000001UL

/* TCPWM control register 0. */
#define TCPWM_CTRL                               (*(volatile uint32_t *)0x40200000UL)
#define TCPWM_CTRL_COUNTER_ENABLED_Pos           0UL
#define TCPWM_CTRL_COUNTER_ENABLED_Msk           0x0000000FUL

/* TCPWM command register. */
#define TCPWM_CMD                                (*(volatile uint32_t *)0x40200008UL)
#define TCPWM_CMD_COUNTER_START_Pos              24UL
#define TCPWM_CMD_COUNTER_START_Msk              0x0F000000UL
#define TCPWM_CMD_COUNTER_STOP_Pos               16UL
#define TCPWM_CMD_COUNTER_STOP_Msk               0x000F0000UL
#define TCPWM_CMD_COUNTER_RELOAD_Pos             8UL
#define TCPWM_CMD_COUNTER_RELOAD_Msk             0x00000F00UL
#define TCPWM_CMD_COUNTER_CAPTURE_Pos            0UL
#define TCPWM_CMD_COUNTER_CAPTURE_Msk            0x0000000FUL

/* TCPWM Counter interrupt cause register. */
#define TCPWM_INTR_CAUSE                         (*(volatile uint32_t *)0x4020000CUL)
#define TCPWM_INTR_CAUSE_COUNTER_INT_Pos         0UL
#define TCPWM_INTR_CAUSE_COUNTER_INT_Msk         0x0000000FUL

/* Counter control register */
#define TCPWM_CNT0_CTRL                          (*(volatile uint32_t *)0x40200100UL)
#define TCPWM_CNT0_CTRL_MODE_Pos                 24UL
#define TCPWM_CNT0_CTRL_MODE_Msk                 0x07000000UL
#define TCPWM_CNT0_CTRL_QUADRATURE_MODE_Pos      20UL
#define TCPWM_CNT0_CTRL_QUADRATURE_MODE_Msk      0x00300000UL
#define TCPWM_CNT0_CTRL_ONE_SHOT_Pos             18UL
#define TCPWM_CNT0_CTRL_ONE_SHOT_Msk             0x00040000UL
#define TCPWM_CNT0_CTRL_UP_DOWN_MODE_Pos         16UL
#define TCPWM_CNT0_CTRL_UP_DOWN_MODE_Msk         0x00030000UL
#define TCPWM_CNT0_CTRL_GENERIC_Pos              8UL
#define TCPWM_CNT0_CTRL_GENERIC_Msk              0x0000FF00UL
#define TCPWM_CNT0_CTRL_PWM_STOP_ON_KILL_Pos     3UL
#define TCPWM_CNT0_CTRL_PWM_STOP_ON_KILL_Msk     0x00000008UL
#define TCPWM_CNT0_CTRL_PWM_SYNC_KILL_Pos        2UL
#define TCPWM_CNT0_CTRL_PWM_SYNC_KILL_Msk        0x00000004UL
#define TCPWM_CNT0_CTRL_AUTO_RELOAD_PERIOD_Pos   1UL
#define TCPWM_CNT0_CTRL_AUTO_RELOAD_PERIOD_Msk   0x00000002UL
#define TCPWM_CNT0_CTRL_AUTO_RELOAD_CC_Pos       0UL
#define TCPWM_CNT0_CTRL_AUTO_RELOAD_CC_Msk       0x00000001UL

/* Counter status register */
#define TCPWM_CNT0_STATUS                        (*(volatile uint32_t *)0x40200104UL)
#define TCPWM_CNT0_STATUS_RUNNING_Pos            31UL
#define TCPWM_CNT0_STATUS_RUNNING_Msk            0x80000000UL
#define TCPWM_CNT0_STATUS_GENERIC_Pos            8UL
#define TCPWM_CNT0_STATUS_GENERIC_Msk            0x0000FF00UL
#define TCPWM_CNT0_STATUS_DOWN_Pos               0UL
#define TCPWM_CNT0_STATUS_DOWN_Msk               0x00000001UL

/* Counter count register */
#define TCPWM_CNT0_COUNTER                       (*(volatile uint32_t *)0x40200108UL)
#define TCPWM_CNT0_COUNTER_COUNTER_Pos           0UL
#define TCPWM_CNT0_COUNTER_COUNTER_Msk           0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT0_CC                            (*(volatile uint32_t *)0x4020010CUL)
#define TCPWM_CNT0_CC_CC_Pos                     0UL
#define TCPWM_CNT0_CC_CC_Msk                     0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT0_CC_BUFF                       (*(volatile uint32_t *)0x40200110UL)
#define TCPWM_CNT0_CC_BUFF_CC_Pos                0UL
#define TCPWM_CNT0_CC_BUFF_CC_Msk                0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT0_PERIOD                        (*(volatile uint32_t *)0x40200114UL)
#define TCPWM_CNT0_PERIOD_PERIOD_Pos             0UL
#define TCPWM_CNT0_PERIOD_PERIOD_Msk             0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT0_PERIOD_BUFF                   (*(volatile uint32_t *)0x40200118UL)
#define TCPWM_CNT0_PERIOD_BUFF_PERIOD_Pos        0UL
#define TCPWM_CNT0_PERIOD_BUFF_PERIOD_Msk        0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT0_TR_CTRL0                      (*(volatile uint32_t *)0x40200120UL)
#define TCPWM_CNT0_TR_CTRL0_START_SEL_Pos        16UL
#define TCPWM_CNT0_TR_CTRL0_START_SEL_Msk        0x000F0000UL
#define TCPWM_CNT0_TR_CTRL0_STOP_SEL_Pos         12UL
#define TCPWM_CNT0_TR_CTRL0_STOP_SEL_Msk         0x0000F000UL
#define TCPWM_CNT0_TR_CTRL0_RELOAD_SEL_Pos       8UL
#define TCPWM_CNT0_TR_CTRL0_RELOAD_SEL_Msk       0x00000F00UL
#define TCPWM_CNT0_TR_CTRL0_COUNT_SEL_Pos        4UL
#define TCPWM_CNT0_TR_CTRL0_COUNT_SEL_Msk        0x000000F0UL
#define TCPWM_CNT0_TR_CTRL0_CAPTURE_SEL_Pos      0UL
#define TCPWM_CNT0_TR_CTRL0_CAPTURE_SEL_Msk      0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT0_TR_CTRL1                      (*(volatile uint32_t *)0x40200124UL)
#define TCPWM_CNT0_TR_CTRL1_START_EDGE_Pos       8UL
#define TCPWM_CNT0_TR_CTRL1_START_EDGE_Msk       0x00000300UL
#define TCPWM_CNT0_TR_CTRL1_STOP_EDGE_Pos        6UL
#define TCPWM_CNT0_TR_CTRL1_STOP_EDGE_Msk        0x000000C0UL
#define TCPWM_CNT0_TR_CTRL1_RELOAD_EDGE_Pos      4UL
#define TCPWM_CNT0_TR_CTRL1_RELOAD_EDGE_Msk      0x00000030UL
#define TCPWM_CNT0_TR_CTRL1_COUNT_EDGE_Pos       2UL
#define TCPWM_CNT0_TR_CTRL1_COUNT_EDGE_Msk       0x0000000CUL
#define TCPWM_CNT0_TR_CTRL1_CAPTURE_EDGE_Pos     0UL
#define TCPWM_CNT0_TR_CTRL1_CAPTURE_EDGE_Msk     0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT0_TR_CTRL2                      (*(volatile uint32_t *)0x40200128UL)
#define TCPWM_CNT0_TR_CTRL2_UNDERFLOW_MODE_Pos   4UL
#define TCPWM_CNT0_TR_CTRL2_UNDERFLOW_MODE_Msk   0x00000030UL
#define TCPWM_CNT0_TR_CTRL2_OVERFLOW_MODE_Pos    2UL
#define TCPWM_CNT0_TR_CTRL2_OVERFLOW_MODE_Msk    0x0000000CUL
#define TCPWM_CNT0_TR_CTRL2_CC_MATCH_MODE_Pos    0UL
#define TCPWM_CNT0_TR_CTRL2_CC_MATCH_MODE_Msk    0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT0_INTR                          (*(volatile uint32_t *)0x40200130UL)
#define TCPWM_CNT0_INTR_CC_MATCH_Pos             1UL
#define TCPWM_CNT0_INTR_CC_MATCH_Msk             0x00000002UL
#define TCPWM_CNT0_INTR_TC_Pos                   0UL
#define TCPWM_CNT0_INTR_TC_Msk                   0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT0_INTR_SET                      (*(volatile uint32_t *)0x40200134UL)
#define TCPWM_CNT0_INTR_SET_CC_MATCH_Pos         1UL
#define TCPWM_CNT0_INTR_SET_CC_MATCH_Msk         0x00000002UL
#define TCPWM_CNT0_INTR_SET_TC_Pos               0UL
#define TCPWM_CNT0_INTR_SET_TC_Msk               0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT0_INTR_MASK                     (*(volatile uint32_t *)0x40200138UL)
#define TCPWM_CNT0_INTR_MASK_CC_MATCH_Pos        1UL
#define TCPWM_CNT0_INTR_MASK_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT0_INTR_MASK_TC_Pos              0UL
#define TCPWM_CNT0_INTR_MASK_TC_Msk              0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT0_INTR_MASKED                   (*(volatile uint32_t *)0x4020013CUL)
#define TCPWM_CNT0_INTR_MASKED_CC_MATCH_Pos      1UL
#define TCPWM_CNT0_INTR_MASKED_CC_MATCH_Msk      0x00000002UL
#define TCPWM_CNT0_INTR_MASKED_TC_Pos            0UL
#define TCPWM_CNT0_INTR_MASKED_TC_Msk            0x00000001UL

/* Counter control register */
#define TCPWM_CNT1_CTRL                          (*(volatile uint32_t *)0x40200140UL)
#define TCPWM_CNT1_CTRL_MODE_Pos                 24UL
#define TCPWM_CNT1_CTRL_MODE_Msk                 0x07000000UL
#define TCPWM_CNT1_CTRL_QUADRATURE_MODE_Pos      20UL
#define TCPWM_CNT1_CTRL_QUADRATURE_MODE_Msk      0x00300000UL
#define TCPWM_CNT1_CTRL_ONE_SHOT_Pos             18UL
#define TCPWM_CNT1_CTRL_ONE_SHOT_Msk             0x00040000UL
#define TCPWM_CNT1_CTRL_UP_DOWN_MODE_Pos         16UL
#define TCPWM_CNT1_CTRL_UP_DOWN_MODE_Msk         0x00030000UL
#define TCPWM_CNT1_CTRL_GENERIC_Pos              8UL
#define TCPWM_CNT1_CTRL_GENERIC_Msk              0x0000FF00UL
#define TCPWM_CNT1_CTRL_PWM_STOP_ON_KILL_Pos     3UL
#define TCPWM_CNT1_CTRL_PWM_STOP_ON_KILL_Msk     0x00000008UL
#define TCPWM_CNT1_CTRL_PWM_SYNC_KILL_Pos        2UL
#define TCPWM_CNT1_CTRL_PWM_SYNC_KILL_Msk        0x00000004UL
#define TCPWM_CNT1_CTRL_AUTO_RELOAD_PERIOD_Pos   1UL
#define TCPWM_CNT1_CTRL_AUTO_RELOAD_PERIOD_Msk   0x00000002UL
#define TCPWM_CNT1_CTRL_AUTO_RELOAD_CC_Pos       0UL
#define TCPWM_CNT1_CTRL_AUTO_RELOAD_CC_Msk       0x00000001UL

/* Counter status register */
#define TCPWM_CNT1_STATUS                        (*(volatile uint32_t *)0x40200144UL)
#define TCPWM_CNT1_STATUS_RUNNING_Pos            31UL
#define TCPWM_CNT1_STATUS_RUNNING_Msk            0x80000000UL
#define TCPWM_CNT1_STATUS_GENERIC_Pos            8UL
#define TCPWM_CNT1_STATUS_GENERIC_Msk            0x0000FF00UL
#define TCPWM_CNT1_STATUS_DOWN_Pos               0UL
#define TCPWM_CNT1_STATUS_DOWN_Msk               0x00000001UL

/* Counter count register */
#define TCPWM_CNT1_COUNTER                       (*(volatile uint32_t *)0x40200148UL)
#define TCPWM_CNT1_COUNTER_COUNTER_Pos           0UL
#define TCPWM_CNT1_COUNTER_COUNTER_Msk           0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT1_CC                            (*(volatile uint32_t *)0x4020014CUL)
#define TCPWM_CNT1_CC_CC_Pos                     0UL
#define TCPWM_CNT1_CC_CC_Msk                     0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT1_CC_BUFF                       (*(volatile uint32_t *)0x40200150UL)
#define TCPWM_CNT1_CC_BUFF_CC_Pos                0UL
#define TCPWM_CNT1_CC_BUFF_CC_Msk                0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT1_PERIOD                        (*(volatile uint32_t *)0x40200154UL)
#define TCPWM_CNT1_PERIOD_PERIOD_Pos             0UL
#define TCPWM_CNT1_PERIOD_PERIOD_Msk             0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT1_PERIOD_BUFF                   (*(volatile uint32_t *)0x40200158UL)
#define TCPWM_CNT1_PERIOD_BUFF_PERIOD_Pos        0UL
#define TCPWM_CNT1_PERIOD_BUFF_PERIOD_Msk        0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT1_TR_CTRL0                      (*(volatile uint32_t *)0x40200160UL)
#define TCPWM_CNT1_TR_CTRL0_START_SEL_Pos        16UL
#define TCPWM_CNT1_TR_CTRL0_START_SEL_Msk        0x000F0000UL
#define TCPWM_CNT1_TR_CTRL0_STOP_SEL_Pos         12UL
#define TCPWM_CNT1_TR_CTRL0_STOP_SEL_Msk         0x0000F000UL
#define TCPWM_CNT1_TR_CTRL0_RELOAD_SEL_Pos       8UL
#define TCPWM_CNT1_TR_CTRL0_RELOAD_SEL_Msk       0x00000F00UL
#define TCPWM_CNT1_TR_CTRL0_COUNT_SEL_Pos        4UL
#define TCPWM_CNT1_TR_CTRL0_COUNT_SEL_Msk        0x000000F0UL
#define TCPWM_CNT1_TR_CTRL0_CAPTURE_SEL_Pos      0UL
#define TCPWM_CNT1_TR_CTRL0_CAPTURE_SEL_Msk      0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT1_TR_CTRL1                      (*(volatile uint32_t *)0x40200164UL)
#define TCPWM_CNT1_TR_CTRL1_START_EDGE_Pos       8UL
#define TCPWM_CNT1_TR_CTRL1_START_EDGE_Msk       0x00000300UL
#define TCPWM_CNT1_TR_CTRL1_STOP_EDGE_Pos        6UL
#define TCPWM_CNT1_TR_CTRL1_STOP_EDGE_Msk        0x000000C0UL
#define TCPWM_CNT1_TR_CTRL1_RELOAD_EDGE_Pos      4UL
#define TCPWM_CNT1_TR_CTRL1_RELOAD_EDGE_Msk      0x00000030UL
#define TCPWM_CNT1_TR_CTRL1_COUNT_EDGE_Pos       2UL
#define TCPWM_CNT1_TR_CTRL1_COUNT_EDGE_Msk       0x0000000CUL
#define TCPWM_CNT1_TR_CTRL1_CAPTURE_EDGE_Pos     0UL
#define TCPWM_CNT1_TR_CTRL1_CAPTURE_EDGE_Msk     0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT1_TR_CTRL2                      (*(volatile uint32_t *)0x40200168UL)
#define TCPWM_CNT1_TR_CTRL2_UNDERFLOW_MODE_Pos   4UL
#define TCPWM_CNT1_TR_CTRL2_UNDERFLOW_MODE_Msk   0x00000030UL
#define TCPWM_CNT1_TR_CTRL2_OVERFLOW_MODE_Pos    2UL
#define TCPWM_CNT1_TR_CTRL2_OVERFLOW_MODE_Msk    0x0000000CUL
#define TCPWM_CNT1_TR_CTRL2_CC_MATCH_MODE_Pos    0UL
#define TCPWM_CNT1_TR_CTRL2_CC_MATCH_MODE_Msk    0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT1_INTR                          (*(volatile uint32_t *)0x40200170UL)
#define TCPWM_CNT1_INTR_CC_MATCH_Pos             1UL
#define TCPWM_CNT1_INTR_CC_MATCH_Msk             0x00000002UL
#define TCPWM_CNT1_INTR_TC_Pos                   0UL
#define TCPWM_CNT1_INTR_TC_Msk                   0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT1_INTR_SET                      (*(volatile uint32_t *)0x40200174UL)
#define TCPWM_CNT1_INTR_SET_CC_MATCH_Pos         1UL
#define TCPWM_CNT1_INTR_SET_CC_MATCH_Msk         0x00000002UL
#define TCPWM_CNT1_INTR_SET_TC_Pos               0UL
#define TCPWM_CNT1_INTR_SET_TC_Msk               0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT1_INTR_MASK                     (*(volatile uint32_t *)0x40200178UL)
#define TCPWM_CNT1_INTR_MASK_CC_MATCH_Pos        1UL
#define TCPWM_CNT1_INTR_MASK_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT1_INTR_MASK_TC_Pos              0UL
#define TCPWM_CNT1_INTR_MASK_TC_Msk              0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT1_INTR_MASKED                   (*(volatile uint32_t *)0x4020017CUL)
#define TCPWM_CNT1_INTR_MASKED_CC_MATCH_Pos      1UL
#define TCPWM_CNT1_INTR_MASKED_CC_MATCH_Msk      0x00000002UL
#define TCPWM_CNT1_INTR_MASKED_TC_Pos            0UL
#define TCPWM_CNT1_INTR_MASKED_TC_Msk            0x00000001UL

/* Counter control register */
#define TCPWM_CNT2_CTRL                          (*(volatile uint32_t *)0x40200180UL)
#define TCPWM_CNT2_CTRL_MODE_Pos                 24UL
#define TCPWM_CNT2_CTRL_MODE_Msk                 0x07000000UL
#define TCPWM_CNT2_CTRL_QUADRATURE_MODE_Pos      20UL
#define TCPWM_CNT2_CTRL_QUADRATURE_MODE_Msk      0x00300000UL
#define TCPWM_CNT2_CTRL_ONE_SHOT_Pos             18UL
#define TCPWM_CNT2_CTRL_ONE_SHOT_Msk             0x00040000UL
#define TCPWM_CNT2_CTRL_UP_DOWN_MODE_Pos         16UL
#define TCPWM_CNT2_CTRL_UP_DOWN_MODE_Msk         0x00030000UL
#define TCPWM_CNT2_CTRL_GENERIC_Pos              8UL
#define TCPWM_CNT2_CTRL_GENERIC_Msk              0x0000FF00UL
#define TCPWM_CNT2_CTRL_PWM_STOP_ON_KILL_Pos     3UL
#define TCPWM_CNT2_CTRL_PWM_STOP_ON_KILL_Msk     0x00000008UL
#define TCPWM_CNT2_CTRL_PWM_SYNC_KILL_Pos        2UL
#define TCPWM_CNT2_CTRL_PWM_SYNC_KILL_Msk        0x00000004UL
#define TCPWM_CNT2_CTRL_AUTO_RELOAD_PERIOD_Pos   1UL
#define TCPWM_CNT2_CTRL_AUTO_RELOAD_PERIOD_Msk   0x00000002UL
#define TCPWM_CNT2_CTRL_AUTO_RELOAD_CC_Pos       0UL
#define TCPWM_CNT2_CTRL_AUTO_RELOAD_CC_Msk       0x00000001UL

/* Counter status register */
#define TCPWM_CNT2_STATUS                        (*(volatile uint32_t *)0x40200184UL)
#define TCPWM_CNT2_STATUS_RUNNING_Pos            31UL
#define TCPWM_CNT2_STATUS_RUNNING_Msk            0x80000000UL
#define TCPWM_CNT2_STATUS_GENERIC_Pos            8UL
#define TCPWM_CNT2_STATUS_GENERIC_Msk            0x0000FF00UL
#define TCPWM_CNT2_STATUS_DOWN_Pos               0UL
#define TCPWM_CNT2_STATUS_DOWN_Msk               0x00000001UL

/* Counter count register */
#define TCPWM_CNT2_COUNTER                       (*(volatile uint32_t *)0x40200188UL)
#define TCPWM_CNT2_COUNTER_COUNTER_Pos           0UL
#define TCPWM_CNT2_COUNTER_COUNTER_Msk           0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT2_CC                            (*(volatile uint32_t *)0x4020018CUL)
#define TCPWM_CNT2_CC_CC_Pos                     0UL
#define TCPWM_CNT2_CC_CC_Msk                     0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT2_CC_BUFF                       (*(volatile uint32_t *)0x40200190UL)
#define TCPWM_CNT2_CC_BUFF_CC_Pos                0UL
#define TCPWM_CNT2_CC_BUFF_CC_Msk                0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT2_PERIOD                        (*(volatile uint32_t *)0x40200194UL)
#define TCPWM_CNT2_PERIOD_PERIOD_Pos             0UL
#define TCPWM_CNT2_PERIOD_PERIOD_Msk             0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT2_PERIOD_BUFF                   (*(volatile uint32_t *)0x40200198UL)
#define TCPWM_CNT2_PERIOD_BUFF_PERIOD_Pos        0UL
#define TCPWM_CNT2_PERIOD_BUFF_PERIOD_Msk        0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT2_TR_CTRL0                      (*(volatile uint32_t *)0x402001A0UL)
#define TCPWM_CNT2_TR_CTRL0_START_SEL_Pos        16UL
#define TCPWM_CNT2_TR_CTRL0_START_SEL_Msk        0x000F0000UL
#define TCPWM_CNT2_TR_CTRL0_STOP_SEL_Pos         12UL
#define TCPWM_CNT2_TR_CTRL0_STOP_SEL_Msk         0x0000F000UL
#define TCPWM_CNT2_TR_CTRL0_RELOAD_SEL_Pos       8UL
#define TCPWM_CNT2_TR_CTRL0_RELOAD_SEL_Msk       0x00000F00UL
#define TCPWM_CNT2_TR_CTRL0_COUNT_SEL_Pos        4UL
#define TCPWM_CNT2_TR_CTRL0_COUNT_SEL_Msk        0x000000F0UL
#define TCPWM_CNT2_TR_CTRL0_CAPTURE_SEL_Pos      0UL
#define TCPWM_CNT2_TR_CTRL0_CAPTURE_SEL_Msk      0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT2_TR_CTRL1                      (*(volatile uint32_t *)0x402001A4UL)
#define TCPWM_CNT2_TR_CTRL1_START_EDGE_Pos       8UL
#define TCPWM_CNT2_TR_CTRL1_START_EDGE_Msk       0x00000300UL
#define TCPWM_CNT2_TR_CTRL1_STOP_EDGE_Pos        6UL
#define TCPWM_CNT2_TR_CTRL1_STOP_EDGE_Msk        0x000000C0UL
#define TCPWM_CNT2_TR_CTRL1_RELOAD_EDGE_Pos      4UL
#define TCPWM_CNT2_TR_CTRL1_RELOAD_EDGE_Msk      0x00000030UL
#define TCPWM_CNT2_TR_CTRL1_COUNT_EDGE_Pos       2UL
#define TCPWM_CNT2_TR_CTRL1_COUNT_EDGE_Msk       0x0000000CUL
#define TCPWM_CNT2_TR_CTRL1_CAPTURE_EDGE_Pos     0UL
#define TCPWM_CNT2_TR_CTRL1_CAPTURE_EDGE_Msk     0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT2_TR_CTRL2                      (*(volatile uint32_t *)0x402001A8UL)
#define TCPWM_CNT2_TR_CTRL2_UNDERFLOW_MODE_Pos   4UL
#define TCPWM_CNT2_TR_CTRL2_UNDERFLOW_MODE_Msk   0x00000030UL
#define TCPWM_CNT2_TR_CTRL2_OVERFLOW_MODE_Pos    2UL
#define TCPWM_CNT2_TR_CTRL2_OVERFLOW_MODE_Msk    0x0000000CUL
#define TCPWM_CNT2_TR_CTRL2_CC_MATCH_MODE_Pos    0UL
#define TCPWM_CNT2_TR_CTRL2_CC_MATCH_MODE_Msk    0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT2_INTR                          (*(volatile uint32_t *)0x402001B0UL)
#define TCPWM_CNT2_INTR_CC_MATCH_Pos             1UL
#define TCPWM_CNT2_INTR_CC_MATCH_Msk             0x00000002UL
#define TCPWM_CNT2_INTR_TC_Pos                   0UL
#define TCPWM_CNT2_INTR_TC_Msk                   0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT2_INTR_SET                      (*(volatile uint32_t *)0x402001B4UL)
#define TCPWM_CNT2_INTR_SET_CC_MATCH_Pos         1UL
#define TCPWM_CNT2_INTR_SET_CC_MATCH_Msk         0x00000002UL
#define TCPWM_CNT2_INTR_SET_TC_Pos               0UL
#define TCPWM_CNT2_INTR_SET_TC_Msk               0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT2_INTR_MASK                     (*(volatile uint32_t *)0x402001B8UL)
#define TCPWM_CNT2_INTR_MASK_CC_MATCH_Pos        1UL
#define TCPWM_CNT2_INTR_MASK_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT2_INTR_MASK_TC_Pos              0UL
#define TCPWM_CNT2_INTR_MASK_TC_Msk              0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT2_INTR_MASKED                   (*(volatile uint32_t *)0x402001BCUL)
#define TCPWM_CNT2_INTR_MASKED_CC_MATCH_Pos      1UL
#define TCPWM_CNT2_INTR_MASKED_CC_MATCH_Msk      0x00000002UL
#define TCPWM_CNT2_INTR_MASKED_TC_Pos            0UL
#define TCPWM_CNT2_INTR_MASKED_TC_Msk            0x00000001UL

/* Counter control register */
#define TCPWM_CNT3_CTRL                          (*(volatile uint32_t *)0x402001C0UL)
#define TCPWM_CNT3_CTRL_MODE_Pos                 24UL
#define TCPWM_CNT3_CTRL_MODE_Msk                 0x07000000UL
#define TCPWM_CNT3_CTRL_QUADRATURE_MODE_Pos      20UL
#define TCPWM_CNT3_CTRL_QUADRATURE_MODE_Msk      0x00300000UL
#define TCPWM_CNT3_CTRL_ONE_SHOT_Pos             18UL
#define TCPWM_CNT3_CTRL_ONE_SHOT_Msk             0x00040000UL
#define TCPWM_CNT3_CTRL_UP_DOWN_MODE_Pos         16UL
#define TCPWM_CNT3_CTRL_UP_DOWN_MODE_Msk         0x00030000UL
#define TCPWM_CNT3_CTRL_GENERIC_Pos              8UL
#define TCPWM_CNT3_CTRL_GENERIC_Msk              0x0000FF00UL
#define TCPWM_CNT3_CTRL_PWM_STOP_ON_KILL_Pos     3UL
#define TCPWM_CNT3_CTRL_PWM_STOP_ON_KILL_Msk     0x00000008UL
#define TCPWM_CNT3_CTRL_PWM_SYNC_KILL_Pos        2UL
#define TCPWM_CNT3_CTRL_PWM_SYNC_KILL_Msk        0x00000004UL
#define TCPWM_CNT3_CTRL_AUTO_RELOAD_PERIOD_Pos   1UL
#define TCPWM_CNT3_CTRL_AUTO_RELOAD_PERIOD_Msk   0x00000002UL
#define TCPWM_CNT3_CTRL_AUTO_RELOAD_CC_Pos       0UL
#define TCPWM_CNT3_CTRL_AUTO_RELOAD_CC_Msk       0x00000001UL

/* Counter status register */
#define TCPWM_CNT3_STATUS                        (*(volatile uint32_t *)0x402001C4UL)
#define TCPWM_CNT3_STATUS_RUNNING_Pos            31UL
#define TCPWM_CNT3_STATUS_RUNNING_Msk            0x80000000UL
#define TCPWM_CNT3_STATUS_GENERIC_Pos            8UL
#define TCPWM_CNT3_STATUS_GENERIC_Msk            0x0000FF00UL
#define TCPWM_CNT3_STATUS_DOWN_Pos               0UL
#define TCPWM_CNT3_STATUS_DOWN_Msk               0x00000001UL

/* Counter count register */
#define TCPWM_CNT3_COUNTER                       (*(volatile uint32_t *)0x402001C8UL)
#define TCPWM_CNT3_COUNTER_COUNTER_Pos           0UL
#define TCPWM_CNT3_COUNTER_COUNTER_Msk           0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT3_CC                            (*(volatile uint32_t *)0x402001CCUL)
#define TCPWM_CNT3_CC_CC_Pos                     0UL
#define TCPWM_CNT3_CC_CC_Msk                     0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT3_CC_BUFF                       (*(volatile uint32_t *)0x402001D0UL)
#define TCPWM_CNT3_CC_BUFF_CC_Pos                0UL
#define TCPWM_CNT3_CC_BUFF_CC_Msk                0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT3_PERIOD                        (*(volatile uint32_t *)0x402001D4UL)
#define TCPWM_CNT3_PERIOD_PERIOD_Pos             0UL
#define TCPWM_CNT3_PERIOD_PERIOD_Msk             0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT3_PERIOD_BUFF                   (*(volatile uint32_t *)0x402001D8UL)
#define TCPWM_CNT3_PERIOD_BUFF_PERIOD_Pos        0UL
#define TCPWM_CNT3_PERIOD_BUFF_PERIOD_Msk        0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT3_TR_CTRL0                      (*(volatile uint32_t *)0x402001E0UL)
#define TCPWM_CNT3_TR_CTRL0_START_SEL_Pos        16UL
#define TCPWM_CNT3_TR_CTRL0_START_SEL_Msk        0x000F0000UL
#define TCPWM_CNT3_TR_CTRL0_STOP_SEL_Pos         12UL
#define TCPWM_CNT3_TR_CTRL0_STOP_SEL_Msk         0x0000F000UL
#define TCPWM_CNT3_TR_CTRL0_RELOAD_SEL_Pos       8UL
#define TCPWM_CNT3_TR_CTRL0_RELOAD_SEL_Msk       0x00000F00UL
#define TCPWM_CNT3_TR_CTRL0_COUNT_SEL_Pos        4UL
#define TCPWM_CNT3_TR_CTRL0_COUNT_SEL_Msk        0x000000F0UL
#define TCPWM_CNT3_TR_CTRL0_CAPTURE_SEL_Pos      0UL
#define TCPWM_CNT3_TR_CTRL0_CAPTURE_SEL_Msk      0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT3_TR_CTRL1                      (*(volatile uint32_t *)0x402001E4UL)
#define TCPWM_CNT3_TR_CTRL1_START_EDGE_Pos       8UL
#define TCPWM_CNT3_TR_CTRL1_START_EDGE_Msk       0x00000300UL
#define TCPWM_CNT3_TR_CTRL1_STOP_EDGE_Pos        6UL
#define TCPWM_CNT3_TR_CTRL1_STOP_EDGE_Msk        0x000000C0UL
#define TCPWM_CNT3_TR_CTRL1_RELOAD_EDGE_Pos      4UL
#define TCPWM_CNT3_TR_CTRL1_RELOAD_EDGE_Msk      0x00000030UL
#define TCPWM_CNT3_TR_CTRL1_COUNT_EDGE_Pos       2UL
#define TCPWM_CNT3_TR_CTRL1_COUNT_EDGE_Msk       0x0000000CUL
#define TCPWM_CNT3_TR_CTRL1_CAPTURE_EDGE_Pos     0UL
#define TCPWM_CNT3_TR_CTRL1_CAPTURE_EDGE_Msk     0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT3_TR_CTRL2                      (*(volatile uint32_t *)0x402001E8UL)
#define TCPWM_CNT3_TR_CTRL2_UNDERFLOW_MODE_Pos   4UL
#define TCPWM_CNT3_TR_CTRL2_UNDERFLOW_MODE_Msk   0x00000030UL
#define TCPWM_CNT3_TR_CTRL2_OVERFLOW_MODE_Pos    2UL
#define TCPWM_CNT3_TR_CTRL2_OVERFLOW_MODE_Msk    0x0000000CUL
#define TCPWM_CNT3_TR_CTRL2_CC_MATCH_MODE_Pos    0UL
#define TCPWM_CNT3_TR_CTRL2_CC_MATCH_MODE_Msk    0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT3_INTR                          (*(volatile uint32_t *)0x402001F0UL)
#define TCPWM_CNT3_INTR_CC_MATCH_Pos             1UL
#define TCPWM_CNT3_INTR_CC_MATCH_Msk             0x00000002UL
#define TCPWM_CNT3_INTR_TC_Pos                   0UL
#define TCPWM_CNT3_INTR_TC_Msk                   0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT3_INTR_SET                      (*(volatile uint32_t *)0x402001F4UL)
#define TCPWM_CNT3_INTR_SET_CC_MATCH_Pos         1UL
#define TCPWM_CNT3_INTR_SET_CC_MATCH_Msk         0x00000002UL
#define TCPWM_CNT3_INTR_SET_TC_Pos               0UL
#define TCPWM_CNT3_INTR_SET_TC_Msk               0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT3_INTR_MASK                     (*(volatile uint32_t *)0x402001F8UL)
#define TCPWM_CNT3_INTR_MASK_CC_MATCH_Pos        1UL
#define TCPWM_CNT3_INTR_MASK_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT3_INTR_MASK_TC_Pos              0UL
#define TCPWM_CNT3_INTR_MASK_TC_Msk              0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT3_INTR_MASKED                   (*(volatile uint32_t *)0x402001FCUL)
#define TCPWM_CNT3_INTR_MASKED_CC_MATCH_Pos      1UL
#define TCPWM_CNT3_INTR_MASKED_CC_MATCH_Msk      0x00000002UL
#define TCPWM_CNT3_INTR_MASKED_TC_Pos            0UL
#define TCPWM_CNT3_INTR_MASKED_TC_Msk            0x00000001UL

/* Generic control register. */
#define SCB0_CTRL                                (*(volatile uint32_t *)0x40240000UL)
#define SCB0_CTRL_ENABLED_Pos                    31UL
#define SCB0_CTRL_ENABLED_Msk                    0x80000000UL
#define SCB0_CTRL_MODE_Pos                       24UL
#define SCB0_CTRL_MODE_Msk                       0x03000000UL
#define SCB0_CTRL_BLOCK_Pos                      17UL
#define SCB0_CTRL_BLOCK_Msk                      0x00020000UL
#define SCB0_CTRL_ADDR_ACCEPT_Pos                16UL
#define SCB0_CTRL_ADDR_ACCEPT_Msk                0x00010000UL
#define SCB0_CTRL_BYTE_MODE_Pos                  11UL
#define SCB0_CTRL_BYTE_MODE_Msk                  0x00000800UL
#define SCB0_CTRL_EZ_MODE_Pos                    10UL
#define SCB0_CTRL_EZ_MODE_Msk                    0x00000400UL
#define SCB0_CTRL_EC_OP_MODE_Pos                 9UL
#define SCB0_CTRL_EC_OP_MODE_Msk                 0x00000200UL
#define SCB0_CTRL_EC_AM_MODE_Pos                 8UL
#define SCB0_CTRL_EC_AM_MODE_Msk                 0x00000100UL
#define SCB0_CTRL_OVS_Pos                        0UL
#define SCB0_CTRL_OVS_Msk                        0x0000000FUL

/* Generic status register. */
#define SCB0_STATUS                              (*(volatile uint32_t *)0x40240004UL)
#define SCB0_STATUS_EC_BUSY_Pos                  0UL
#define SCB0_STATUS_EC_BUSY_Msk                  0x00000001UL

/* SPI control register. */
#define SCB0_SPI_CTRL                            (*(volatile uint32_t *)0x40240020UL)
#define SCB0_SPI_CTRL_MASTER_MODE_Pos            31UL
#define SCB0_SPI_CTRL_MASTER_MODE_Msk            0x80000000UL
#define SCB0_SPI_CTRL_SLAVE_SELECT_Pos           26UL
#define SCB0_SPI_CTRL_SLAVE_SELECT_Msk           0x0C000000UL
#define SCB0_SPI_CTRL_MODE_Pos                   24UL
#define SCB0_SPI_CTRL_MODE_Msk                   0x03000000UL
#define SCB0_SPI_CTRL_LOOPBACK_Pos               16UL
#define SCB0_SPI_CTRL_LOOPBACK_Msk               0x00010000UL
#define SCB0_SPI_CTRL_SSEL_POLARITY3_Pos         11UL
#define SCB0_SPI_CTRL_SSEL_POLARITY3_Msk         0x00000800UL
#define SCB0_SPI_CTRL_SSEL_POLARITY2_Pos         10UL
#define SCB0_SPI_CTRL_SSEL_POLARITY2_Msk         0x00000400UL
#define SCB0_SPI_CTRL_SSEL_POLARITY1_Pos         9UL
#define SCB0_SPI_CTRL_SSEL_POLARITY1_Msk         0x00000200UL
#define SCB0_SPI_CTRL_SSEL_POLARITY0_Pos         8UL
#define SCB0_SPI_CTRL_SSEL_POLARITY0_Msk         0x00000100UL
#define SCB0_SPI_CTRL_SCLK_CONTINUOUS_Pos        5UL
#define SCB0_SPI_CTRL_SCLK_CONTINUOUS_Msk        0x00000020UL
#define SCB0_SPI_CTRL_LATE_MISO_SAMPLE_Pos       4UL
#define SCB0_SPI_CTRL_LATE_MISO_SAMPLE_Msk       0x00000010UL
#define SCB0_SPI_CTRL_CPOL_Pos                   3UL
#define SCB0_SPI_CTRL_CPOL_Msk                   0x00000008UL
#define SCB0_SPI_CTRL_CPHA_Pos                   2UL
#define SCB0_SPI_CTRL_CPHA_Msk                   0x00000004UL
#define SCB0_SPI_CTRL_SELECT_PRECEDE_Pos         1UL
#define SCB0_SPI_CTRL_SELECT_PRECEDE_Msk         0x00000002UL
#define SCB0_SPI_CTRL_CONTINUOUS_Pos             0UL
#define SCB0_SPI_CTRL_CONTINUOUS_Msk             0x00000001UL

/* SPI status register. */
#define SCB0_SPI_STATUS                          (*(volatile uint32_t *)0x40240024UL)
#define SCB0_SPI_STATUS_BASE_EZ_ADDR_Pos         16UL
#define SCB0_SPI_STATUS_BASE_EZ_ADDR_Msk         0x00FF0000UL
#define SCB0_SPI_STATUS_CURR_EZ_ADDR_Pos         8UL
#define SCB0_SPI_STATUS_CURR_EZ_ADDR_Msk         0x0000FF00UL
#define SCB0_SPI_STATUS_SPI_EC_BUSY_Pos          1UL
#define SCB0_SPI_STATUS_SPI_EC_BUSY_Msk          0x00000002UL
#define SCB0_SPI_STATUS_BUS_BUSY_Pos             0UL
#define SCB0_SPI_STATUS_BUS_BUSY_Msk             0x00000001UL

/* UART control register. */
#define SCB0_UART_CTRL                           (*(volatile uint32_t *)0x40240040UL)
#define SCB0_UART_CTRL_MODE_Pos                  24UL
#define SCB0_UART_CTRL_MODE_Msk                  0x03000000UL
#define SCB0_UART_CTRL_LOOPBACK_Pos              16UL
#define SCB0_UART_CTRL_LOOPBACK_Msk              0x00010000UL

/* UART transmitter control register. */
#define SCB0_UART_TX_CTRL                        (*(volatile uint32_t *)0x40240044UL)
#define SCB0_UART_TX_CTRL_RETRY_ON_NACK_Pos      8UL
#define SCB0_UART_TX_CTRL_RETRY_ON_NACK_Msk      0x00000100UL
#define SCB0_UART_TX_CTRL_PARITY_ENABLED_Pos     5UL
#define SCB0_UART_TX_CTRL_PARITY_ENABLED_Msk     0x00000020UL
#define SCB0_UART_TX_CTRL_PARITY_Pos             4UL
#define SCB0_UART_TX_CTRL_PARITY_Msk             0x00000010UL
#define SCB0_UART_TX_CTRL_STOP_BITS_Pos          0UL
#define SCB0_UART_TX_CTRL_STOP_BITS_Msk          0x00000007UL

/* UART receiver control register. */
#define SCB0_UART_RX_CTRL                        (*(volatile uint32_t *)0x40240048UL)
#define SCB0_UART_RX_CTRL_BREAK_WIDTH_Pos        16UL
#define SCB0_UART_RX_CTRL_BREAK_WIDTH_Msk        0x000F0000UL
#define SCB0_UART_RX_CTRL_SKIP_START_Pos         13UL
#define SCB0_UART_RX_CTRL_SKIP_START_Msk         0x00002000UL
#define SCB0_UART_RX_CTRL_LIN_MODE_Pos           12UL
#define SCB0_UART_RX_CTRL_LIN_MODE_Msk           0x00001000UL
#define SCB0_UART_RX_CTRL_MP_MODE_Pos            10UL
#define SCB0_UART_RX_CTRL_MP_MODE_Msk            0x00000400UL
#define SCB0_UART_RX_CTRL_DROP_ON_FRAME_ERR_Pos  9UL
#define SCB0_UART_RX_CTRL_DROP_ON_FRAME_ERR_Msk  0x00000200UL
#define SCB0_UART_RX_CTRL_DROP_ON_PARITY_ERR_Pos 8UL
#define SCB0_UART_RX_CTRL_DROP_ON_PARITY_ERR_Msk 0x00000100UL
#define SCB0_UART_RX_CTRL_POLARITY_Pos           6UL
#define SCB0_UART_RX_CTRL_POLARITY_Msk           0x00000040UL
#define SCB0_UART_RX_CTRL_PARITY_ENABLED_Pos     5UL
#define SCB0_UART_RX_CTRL_PARITY_ENABLED_Msk     0x00000020UL
#define SCB0_UART_RX_CTRL_PARITY_Pos             4UL
#define SCB0_UART_RX_CTRL_PARITY_Msk             0x00000010UL
#define SCB0_UART_RX_CTRL_STOP_BITS_Pos          0UL
#define SCB0_UART_RX_CTRL_STOP_BITS_Msk          0x00000007UL

/* UART receiver status register. */
#define SCB0_UART_RX_STATUS                      (*(volatile uint32_t *)0x4024004CUL)
#define SCB0_UART_RX_STATUS_BR_COUNTER_Pos       0UL
#define SCB0_UART_RX_STATUS_BR_COUNTER_Msk       0x00000FFFUL

/* UART flow control register */
#define SCB0_UART_FLOW_CTRL                      (*(volatile uint32_t *)0x40240050UL)
#define SCB0_UART_FLOW_CTRL_CTS_ENABLED_Pos      25UL
#define SCB0_UART_FLOW_CTRL_CTS_ENABLED_Msk      0x02000000UL
#define SCB0_UART_FLOW_CTRL_CTS_POLARITY_Pos     24UL
#define SCB0_UART_FLOW_CTRL_CTS_POLARITY_Msk     0x01000000UL
#define SCB0_UART_FLOW_CTRL_RTS_POLARITY_Pos     16UL
#define SCB0_UART_FLOW_CTRL_RTS_POLARITY_Msk     0x00010000UL
#define SCB0_UART_FLOW_CTRL_TRIGGER_LEVEL_Pos    0UL
#define SCB0_UART_FLOW_CTRL_TRIGGER_LEVEL_Msk    0x0000000FUL

/* I2C control register. */
#define SCB0_I2C_CTRL                            (*(volatile uint32_t *)0x40240060UL)
#define SCB0_I2C_CTRL_MASTER_MODE_Pos            31UL
#define SCB0_I2C_CTRL_MASTER_MODE_Msk            0x80000000UL
#define SCB0_I2C_CTRL_SLAVE_MODE_Pos             30UL
#define SCB0_I2C_CTRL_SLAVE_MODE_Msk             0x40000000UL
#define SCB0_I2C_CTRL_LOOPBACK_Pos               16UL
#define SCB0_I2C_CTRL_LOOPBACK_Msk               0x00010000UL
#define SCB0_I2C_CTRL_S_NOT_READY_DATA_N_Pos     15UL
#define SCB0_I2C_CTRL_S_NOT_READY_DATA_N_Msk     0x00008000UL
#define SCB0_I2C_CTRL_S_NOT_READY_ADDR__Pos      14UL
#define SCB0_I2C_CTRL_S_NOT_READY_ADDR__Msk      0x00004000UL
#define SCB0_I2C_CTRL_S_READY_DATA_ACK_Pos       13UL
#define SCB0_I2C_CTRL_S_READY_DATA_ACK_Msk       0x00002000UL
#define SCB0_I2C_CTRL_S_READY_ADDR_ACK_Pos       12UL
#define SCB0_I2C_CTRL_S_READY_ADDR_ACK_Msk       0x00001000UL
#define SCB0_I2C_CTRL_S_GENERAL_IGNORE_Pos       11UL
#define SCB0_I2C_CTRL_S_GENERAL_IGNORE_Msk       0x00000800UL
#define SCB0_I2C_CTRL_M_NOT_READY_DATA__Pos      9UL
#define SCB0_I2C_CTRL_M_NOT_READY_DATA__Msk      0x00000200UL
#define SCB0_I2C_CTRL_M_READY_DATA_ACK_Pos       8UL
#define SCB0_I2C_CTRL_M_READY_DATA_ACK_Msk       0x00000100UL
#define SCB0_I2C_CTRL_LOW_PHASE_OVS_Pos          4UL
#define SCB0_I2C_CTRL_LOW_PHASE_OVS_Msk          0x000000F0UL
#define SCB0_I2C_CTRL_HIGH_PHASE_OVS_Pos         0UL
#define SCB0_I2C_CTRL_HIGH_PHASE_OVS_Msk         0x0000000FUL

/* I2C status register. */
#define SCB0_I2C_STATUS                          (*(volatile uint32_t *)0x40240064UL)
#define SCB0_I2C_STATUS_BASE_EZ_ADDR_Pos         16UL
#define SCB0_I2C_STATUS_BASE_EZ_ADDR_Msk         0x00FF0000UL
#define SCB0_I2C_STATUS_CURR_EZ_ADDR_Pos         8UL
#define SCB0_I2C_STATUS_CURR_EZ_ADDR_Msk         0x0000FF00UL
#define SCB0_I2C_STATUS_M_READ_Pos               5UL
#define SCB0_I2C_STATUS_M_READ_Msk               0x00000020UL
#define SCB0_I2C_STATUS_S_READ_Pos               4UL
#define SCB0_I2C_STATUS_S_READ_Msk               0x00000010UL
#define SCB0_I2C_STATUS_I2C_EC_BUSY_Pos          1UL
#define SCB0_I2C_STATUS_I2C_EC_BUSY_Msk          0x00000002UL
#define SCB0_I2C_STATUS_BUS_BUSY_Pos             0UL
#define SCB0_I2C_STATUS_BUS_BUSY_Msk             0x00000001UL

/* I2C master command register. */
#define SCB0_I2C_M_CMD                           (*(volatile uint32_t *)0x40240068UL)
#define SCB0_I2C_M_CMD_M_STOP_Pos                4UL
#define SCB0_I2C_M_CMD_M_STOP_Msk                0x00000010UL
#define SCB0_I2C_M_CMD_M_NACK_Pos                3UL
#define SCB0_I2C_M_CMD_M_NACK_Msk                0x00000008UL
#define SCB0_I2C_M_CMD_M_ACK_Pos                 2UL
#define SCB0_I2C_M_CMD_M_ACK_Msk                 0x00000004UL
#define SCB0_I2C_M_CMD_M_START_ON_IDLE_Pos       1UL
#define SCB0_I2C_M_CMD_M_START_ON_IDLE_Msk       0x00000002UL
#define SCB0_I2C_M_CMD_M_START_Pos               0UL
#define SCB0_I2C_M_CMD_M_START_Msk               0x00000001UL

/* I2C slave command register. */
#define SCB0_I2C_S_CMD                           (*(volatile uint32_t *)0x4024006CUL)
#define SCB0_I2C_S_CMD_S_NACK_Pos                1UL
#define SCB0_I2C_S_CMD_S_NACK_Msk                0x00000002UL
#define SCB0_I2C_S_CMD_S_ACK_Pos                 0UL
#define SCB0_I2C_S_CMD_S_ACK_Msk                 0x00000001UL

/* I2C configuration register. */
#define SCB0_I2C_CFG                             (*(volatile uint32_t *)0x40240070UL)
#define SCB0_I2C_CFG_SDA_OUT_FILT_SEL_Pos        28UL
#define SCB0_I2C_CFG_SDA_OUT_FILT_SEL_Msk        0x30000000UL
#define SCB0_I2C_CFG_SDA_OUT_FILT2_TRIM_Pos      20UL
#define SCB0_I2C_CFG_SDA_OUT_FILT2_TRIM_Msk      0x00300000UL
#define SCB0_I2C_CFG_SDA_OUT_FILT1_TRIM_Pos      18UL
#define SCB0_I2C_CFG_SDA_OUT_FILT1_TRIM_Msk      0x000C0000UL
#define SCB0_I2C_CFG_SDA_OUT_FILT0_TRIM_Pos      16UL
#define SCB0_I2C_CFG_SDA_OUT_FILT0_TRIM_Msk      0x00030000UL
#define SCB0_I2C_CFG_SCL_IN_FILT_SEL_Pos         12UL
#define SCB0_I2C_CFG_SCL_IN_FILT_SEL_Msk         0x00001000UL
#define SCB0_I2C_CFG_SCL_IN_FILT_TRIM_Pos        8UL
#define SCB0_I2C_CFG_SCL_IN_FILT_TRIM_Msk        0x00000300UL
#define SCB0_I2C_CFG_SDA_IN_FILT_SEL_Pos         4UL
#define SCB0_I2C_CFG_SDA_IN_FILT_SEL_Msk         0x00000010UL
#define SCB0_I2C_CFG_SDA_IN_FILT_TRIM_Pos        0UL
#define SCB0_I2C_CFG_SDA_IN_FILT_TRIM_Msk        0x00000003UL

/* Transmitter control register. */
#define SCB0_TX_CTRL                             (*(volatile uint32_t *)0x40240200UL)
#define SCB0_TX_CTRL_MSB_FIRST_Pos               8UL
#define SCB0_TX_CTRL_MSB_FIRST_Msk               0x00000100UL
#define SCB0_TX_CTRL_DATA_WIDTH_Pos              0UL
#define SCB0_TX_CTRL_DATA_WIDTH_Msk              0x0000000FUL

/* Transmitter FIFO control register. */
#define SCB0_TX_FIFO_CTRL                        (*(volatile uint32_t *)0x40240204UL)
#define SCB0_TX_FIFO_CTRL_FREEZE_Pos             17UL
#define SCB0_TX_FIFO_CTRL_FREEZE_Msk             0x00020000UL
#define SCB0_TX_FIFO_CTRL_CLEAR_Pos              16UL
#define SCB0_TX_FIFO_CTRL_CLEAR_Msk              0x00010000UL
#define SCB0_TX_FIFO_CTRL_TRIGGER_LEVEL_Pos      0UL
#define SCB0_TX_FIFO_CTRL_TRIGGER_LEVEL_Msk      0x0000000FUL

/* Transmitter FIFO status register. */
#define SCB0_TX_FIFO_STATUS                      (*(volatile uint32_t *)0x40240208UL)
#define SCB0_TX_FIFO_STATUS_WR_PTR_Pos           24UL
#define SCB0_TX_FIFO_STATUS_WR_PTR_Msk           0x0F000000UL
#define SCB0_TX_FIFO_STATUS_RD_PTR_Pos           16UL
#define SCB0_TX_FIFO_STATUS_RD_PTR_Msk           0x000F0000UL
#define SCB0_TX_FIFO_STATUS_SR_VALID_Pos         15UL
#define SCB0_TX_FIFO_STATUS_SR_VALID_Msk         0x00008000UL
#define SCB0_TX_FIFO_STATUS_USED_Pos             0UL
#define SCB0_TX_FIFO_STATUS_USED_Msk             0x0000001FUL

/* Transmitter FIFO write register. */
#define SCB0_TX_FIFO_WR                          (*(volatile uint32_t *)0x40240240UL)
#define SCB0_TX_FIFO_WR_DATA_Pos                 0UL
#define SCB0_TX_FIFO_WR_DATA_Msk                 0x0000FFFFUL

/* Receiver control register. */
#define SCB0_RX_CTRL                             (*(volatile uint32_t *)0x40240300UL)
#define SCB0_RX_CTRL_MEDIAN_Pos                  9UL
#define SCB0_RX_CTRL_MEDIAN_Msk                  0x00000200UL
#define SCB0_RX_CTRL_MSB_FIRST_Pos               8UL
#define SCB0_RX_CTRL_MSB_FIRST_Msk               0x00000100UL
#define SCB0_RX_CTRL_DATA_WIDTH_Pos              0UL
#define SCB0_RX_CTRL_DATA_WIDTH_Msk              0x0000000FUL

/* Receiver FIFO control register. */
#define SCB0_RX_FIFO_CTRL                        (*(volatile uint32_t *)0x40240304UL)
#define SCB0_RX_FIFO_CTRL_FREEZE_Pos             17UL
#define SCB0_RX_FIFO_CTRL_FREEZE_Msk             0x00020000UL
#define SCB0_RX_FIFO_CTRL_CLEAR_Pos              16UL
#define SCB0_RX_FIFO_CTRL_CLEAR_Msk              0x00010000UL
#define SCB0_RX_FIFO_CTRL_TRIGGER_LEVEL_Pos      0UL
#define SCB0_RX_FIFO_CTRL_TRIGGER_LEVEL_Msk      0x0000000FUL

/* Receiver FIFO status register. */
#define SCB0_RX_FIFO_STATUS                      (*(volatile uint32_t *)0x40240308UL)
#define SCB0_RX_FIFO_STATUS_WR_PTR_Pos           24UL
#define SCB0_RX_FIFO_STATUS_WR_PTR_Msk           0x0F000000UL
#define SCB0_RX_FIFO_STATUS_RD_PTR_Pos           16UL
#define SCB0_RX_FIFO_STATUS_RD_PTR_Msk           0x000F0000UL
#define SCB0_RX_FIFO_STATUS_SR_VALID_Pos         15UL
#define SCB0_RX_FIFO_STATUS_SR_VALID_Msk         0x00008000UL
#define SCB0_RX_FIFO_STATUS_USED_Pos             0UL
#define SCB0_RX_FIFO_STATUS_USED_Msk             0x0000001FUL

/* Slave address and mask register. */
#define SCB0_RX_MATCH                            (*(volatile uint32_t *)0x40240310UL)
#define SCB0_RX_MATCH_MASK_Pos                   16UL
#define SCB0_RX_MATCH_MASK_Msk                   0x00FF0000UL
#define SCB0_RX_MATCH_ADDR_Pos                   0UL
#define SCB0_RX_MATCH_ADDR_Msk                   0x000000FFUL

/* Receiver FIFO read register. */
#define SCB0_RX_FIFO_RD                          (*(volatile uint32_t *)0x40240340UL)
#define SCB0_RX_FIFO_RD_DATA_Pos                 0UL
#define SCB0_RX_FIFO_RD_DATA_Msk                 0x0000FFFFUL

/* Receiver FIFO read register. */
#define SCB0_RX_FIFO_RD_SILENT                   (*(volatile uint32_t *)0x40240344UL)
#define SCB0_RX_FIFO_RD_SILENT_DATA_Pos          0UL
#define SCB0_RX_FIFO_RD_SILENT_DATA_Msk          0x0000FFFFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA0                            (*(volatile uint32_t *)0x40240400UL)
#define SCB0_EZ_DATA0_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA0_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA1                            (*(volatile uint32_t *)0x40240404UL)
#define SCB0_EZ_DATA1_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA1_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA2                            (*(volatile uint32_t *)0x40240408UL)
#define SCB0_EZ_DATA2_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA2_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA3                            (*(volatile uint32_t *)0x4024040CUL)
#define SCB0_EZ_DATA3_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA3_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA4                            (*(volatile uint32_t *)0x40240410UL)
#define SCB0_EZ_DATA4_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA4_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA5                            (*(volatile uint32_t *)0x40240414UL)
#define SCB0_EZ_DATA5_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA5_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA6                            (*(volatile uint32_t *)0x40240418UL)
#define SCB0_EZ_DATA6_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA6_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA7                            (*(volatile uint32_t *)0x4024041CUL)
#define SCB0_EZ_DATA7_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA7_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA8                            (*(volatile uint32_t *)0x40240420UL)
#define SCB0_EZ_DATA8_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA8_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA9                            (*(volatile uint32_t *)0x40240424UL)
#define SCB0_EZ_DATA9_EZ_DATA_Pos                0UL
#define SCB0_EZ_DATA9_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA10                           (*(volatile uint32_t *)0x40240428UL)
#define SCB0_EZ_DATA10_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA10_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA11                           (*(volatile uint32_t *)0x4024042CUL)
#define SCB0_EZ_DATA11_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA11_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA12                           (*(volatile uint32_t *)0x40240430UL)
#define SCB0_EZ_DATA12_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA12_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA13                           (*(volatile uint32_t *)0x40240434UL)
#define SCB0_EZ_DATA13_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA13_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA14                           (*(volatile uint32_t *)0x40240438UL)
#define SCB0_EZ_DATA14_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA14_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA15                           (*(volatile uint32_t *)0x4024043CUL)
#define SCB0_EZ_DATA15_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA15_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA16                           (*(volatile uint32_t *)0x40240440UL)
#define SCB0_EZ_DATA16_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA16_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA17                           (*(volatile uint32_t *)0x40240444UL)
#define SCB0_EZ_DATA17_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA17_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA18                           (*(volatile uint32_t *)0x40240448UL)
#define SCB0_EZ_DATA18_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA18_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA19                           (*(volatile uint32_t *)0x4024044CUL)
#define SCB0_EZ_DATA19_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA19_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA20                           (*(volatile uint32_t *)0x40240450UL)
#define SCB0_EZ_DATA20_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA20_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA21                           (*(volatile uint32_t *)0x40240454UL)
#define SCB0_EZ_DATA21_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA21_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA22                           (*(volatile uint32_t *)0x40240458UL)
#define SCB0_EZ_DATA22_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA22_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA23                           (*(volatile uint32_t *)0x4024045CUL)
#define SCB0_EZ_DATA23_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA23_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA24                           (*(volatile uint32_t *)0x40240460UL)
#define SCB0_EZ_DATA24_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA24_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA25                           (*(volatile uint32_t *)0x40240464UL)
#define SCB0_EZ_DATA25_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA25_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA26                           (*(volatile uint32_t *)0x40240468UL)
#define SCB0_EZ_DATA26_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA26_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA27                           (*(volatile uint32_t *)0x4024046CUL)
#define SCB0_EZ_DATA27_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA27_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA28                           (*(volatile uint32_t *)0x40240470UL)
#define SCB0_EZ_DATA28_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA28_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA29                           (*(volatile uint32_t *)0x40240474UL)
#define SCB0_EZ_DATA29_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA29_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA30                           (*(volatile uint32_t *)0x40240478UL)
#define SCB0_EZ_DATA30_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA30_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB0_EZ_DATA31                           (*(volatile uint32_t *)0x4024047CUL)
#define SCB0_EZ_DATA31_EZ_DATA_Pos               0UL
#define SCB0_EZ_DATA31_EZ_DATA_Msk               0x000000FFUL

/* Active clocked interrupt signal register */
#define SCB0_INTR_CAUSE                          (*(volatile uint32_t *)0x40240E00UL)
#define SCB0_INTR_CAUSE_SPI_EC_Pos               5UL
#define SCB0_INTR_CAUSE_SPI_EC_Msk               0x00000020UL
#define SCB0_INTR_CAUSE_I2C_EC_Pos               4UL
#define SCB0_INTR_CAUSE_I2C_EC_Msk               0x00000010UL
#define SCB0_INTR_CAUSE_RX_Pos                   3UL
#define SCB0_INTR_CAUSE_RX_Msk                   0x00000008UL
#define SCB0_INTR_CAUSE_TX_Pos                   2UL
#define SCB0_INTR_CAUSE_TX_Msk                   0x00000004UL
#define SCB0_INTR_CAUSE_S_Pos                    1UL
#define SCB0_INTR_CAUSE_S_Msk                    0x00000002UL
#define SCB0_INTR_CAUSE_M_Pos                    0UL
#define SCB0_INTR_CAUSE_M_Msk                    0x00000001UL

/* Externally clocked I2C interrupt request register */
#define SCB0_INTR_I2C_EC                         (*(volatile uint32_t *)0x40240E80UL)
#define SCB0_INTR_I2C_EC_EZ_READ_STOP_Pos        3UL
#define SCB0_INTR_I2C_EC_EZ_READ_STOP_Msk        0x00000008UL
#define SCB0_INTR_I2C_EC_EZ_WRITE_STOP_Pos       2UL
#define SCB0_INTR_I2C_EC_EZ_WRITE_STOP_Msk       0x00000004UL
#define SCB0_INTR_I2C_EC_EZ_STOP_Pos             1UL
#define SCB0_INTR_I2C_EC_EZ_STOP_Msk             0x00000002UL
#define SCB0_INTR_I2C_EC_WAKE_UP_Pos             0UL
#define SCB0_INTR_I2C_EC_WAKE_UP_Msk             0x00000001UL

/* Externally clocked I2C interrupt mask register */
#define SCB0_INTR_I2C_EC_MASK                    (*(volatile uint32_t *)0x40240E88UL)
#define SCB0_INTR_I2C_EC_MASK_EZ_READ_STOP_Pos   3UL
#define SCB0_INTR_I2C_EC_MASK_EZ_READ_STOP_Msk   0x00000008UL
#define SCB0_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Pos  2UL
#define SCB0_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB0_INTR_I2C_EC_MASK_EZ_STOP_Pos        1UL
#define SCB0_INTR_I2C_EC_MASK_EZ_STOP_Msk        0x00000002UL
#define SCB0_INTR_I2C_EC_MASK_WAKE_UP_Pos        0UL
#define SCB0_INTR_I2C_EC_MASK_WAKE_UP_Msk        0x00000001UL

/* Externally clocked I2C interrupt masked register */
#define SCB0_INTR_I2C_EC_MASKED                  (*(volatile uint32_t *)0x40240E8CUL)
#define SCB0_INTR_I2C_EC_MASKED_EZ_READ_STOP_Pos 3UL
#define SCB0_INTR_I2C_EC_MASKED_EZ_READ_STOP_Msk 0x00000008UL
#define SCB0_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Pos 2UL
#define SCB0_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB0_INTR_I2C_EC_MASKED_EZ_STOP_Pos      1UL
#define SCB0_INTR_I2C_EC_MASKED_EZ_STOP_Msk      0x00000002UL
#define SCB0_INTR_I2C_EC_MASKED_WAKE_UP_Pos      0UL
#define SCB0_INTR_I2C_EC_MASKED_WAKE_UP_Msk      0x00000001UL

/* Externally clocked SPI interrupt request register */
#define SCB0_INTR_SPI_EC                         (*(volatile uint32_t *)0x40240EC0UL)
#define SCB0_INTR_SPI_EC_EZ_READ_STOP_Pos        3UL
#define SCB0_INTR_SPI_EC_EZ_READ_STOP_Msk        0x00000008UL
#define SCB0_INTR_SPI_EC_EZ_WRITE_STOP_Pos       2UL
#define SCB0_INTR_SPI_EC_EZ_WRITE_STOP_Msk       0x00000004UL
#define SCB0_INTR_SPI_EC_EZ_STOP_Pos             1UL
#define SCB0_INTR_SPI_EC_EZ_STOP_Msk             0x00000002UL
#define SCB0_INTR_SPI_EC_WAKE_UP_Pos             0UL
#define SCB0_INTR_SPI_EC_WAKE_UP_Msk             0x00000001UL

/* Externally clocked SPI interrupt mask register */
#define SCB0_INTR_SPI_EC_MASK                    (*(volatile uint32_t *)0x40240EC8UL)
#define SCB0_INTR_SPI_EC_MASK_EZ_READ_STOP_Pos   3UL
#define SCB0_INTR_SPI_EC_MASK_EZ_READ_STOP_Msk   0x00000008UL
#define SCB0_INTR_SPI_EC_MASK_EZ_WRITE_STOP_Pos  2UL
#define SCB0_INTR_SPI_EC_MASK_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB0_INTR_SPI_EC_MASK_EZ_STOP_Pos        1UL
#define SCB0_INTR_SPI_EC_MASK_EZ_STOP_Msk        0x00000002UL
#define SCB0_INTR_SPI_EC_MASK_WAKE_UP_Pos        0UL
#define SCB0_INTR_SPI_EC_MASK_WAKE_UP_Msk        0x00000001UL

/* Externally clocked SPI interrupt masked register */
#define SCB0_INTR_SPI_EC_MASKED                  (*(volatile uint32_t *)0x40240ECCUL)
#define SCB0_INTR_SPI_EC_MASKED_EZ_READ_STOP_Pos 3UL
#define SCB0_INTR_SPI_EC_MASKED_EZ_READ_STOP_Msk 0x00000008UL
#define SCB0_INTR_SPI_EC_MASKED_EZ_WRITE_STOP_Pos 2UL
#define SCB0_INTR_SPI_EC_MASKED_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB0_INTR_SPI_EC_MASKED_EZ_STOP_Pos      1UL
#define SCB0_INTR_SPI_EC_MASKED_EZ_STOP_Msk      0x00000002UL
#define SCB0_INTR_SPI_EC_MASKED_WAKE_UP_Pos      0UL
#define SCB0_INTR_SPI_EC_MASKED_WAKE_UP_Msk      0x00000001UL

/* Master interrupt request register. */
#define SCB0_INTR_M                              (*(volatile uint32_t *)0x40240F00UL)
#define SCB0_INTR_M_SPI_DONE_Pos                 9UL
#define SCB0_INTR_M_SPI_DONE_Msk                 0x00000200UL
#define SCB0_INTR_M_I2C_BUS_ERROR_Pos            8UL
#define SCB0_INTR_M_I2C_BUS_ERROR_Msk            0x00000100UL
#define SCB0_INTR_M_I2C_STOP_Pos                 4UL
#define SCB0_INTR_M_I2C_STOP_Msk                 0x00000010UL
#define SCB0_INTR_M_I2C_ACK_Pos                  2UL
#define SCB0_INTR_M_I2C_ACK_Msk                  0x00000004UL
#define SCB0_INTR_M_I2C_NACK_Pos                 1UL
#define SCB0_INTR_M_I2C_NACK_Msk                 0x00000002UL
#define SCB0_INTR_M_I2C_ARB_LOST_Pos             0UL
#define SCB0_INTR_M_I2C_ARB_LOST_Msk             0x00000001UL

/* Master interrupt set request register */
#define SCB0_INTR_M_SET                          (*(volatile uint32_t *)0x40240F04UL)
#define SCB0_INTR_M_SET_SPI_DONE_Pos             9UL
#define SCB0_INTR_M_SET_SPI_DONE_Msk             0x00000200UL
#define SCB0_INTR_M_SET_I2C_BUS_ERROR_Pos        8UL
#define SCB0_INTR_M_SET_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB0_INTR_M_SET_I2C_STOP_Pos             4UL
#define SCB0_INTR_M_SET_I2C_STOP_Msk             0x00000010UL
#define SCB0_INTR_M_SET_I2C_ACK_Pos              2UL
#define SCB0_INTR_M_SET_I2C_ACK_Msk              0x00000004UL
#define SCB0_INTR_M_SET_I2C_NACK_Pos             1UL
#define SCB0_INTR_M_SET_I2C_NACK_Msk             0x00000002UL
#define SCB0_INTR_M_SET_I2C_ARB_LOST_Pos         0UL
#define SCB0_INTR_M_SET_I2C_ARB_LOST_Msk         0x00000001UL

/* Master interrupt mask register. */
#define SCB0_INTR_M_MASK                         (*(volatile uint32_t *)0x40240F08UL)
#define SCB0_INTR_M_MASK_SPI_DONE_Pos            9UL
#define SCB0_INTR_M_MASK_SPI_DONE_Msk            0x00000200UL
#define SCB0_INTR_M_MASK_I2C_BUS_ERROR_Pos       8UL
#define SCB0_INTR_M_MASK_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB0_INTR_M_MASK_I2C_STOP_Pos            4UL
#define SCB0_INTR_M_MASK_I2C_STOP_Msk            0x00000010UL
#define SCB0_INTR_M_MASK_I2C_ACK_Pos             2UL
#define SCB0_INTR_M_MASK_I2C_ACK_Msk             0x00000004UL
#define SCB0_INTR_M_MASK_I2C_NACK_Pos            1UL
#define SCB0_INTR_M_MASK_I2C_NACK_Msk            0x00000002UL
#define SCB0_INTR_M_MASK_I2C_ARB_LOST_Pos        0UL
#define SCB0_INTR_M_MASK_I2C_ARB_LOST_Msk        0x00000001UL

/* Master interrupt masked request register */
#define SCB0_INTR_M_MASKED                       (*(volatile uint32_t *)0x40240F0CUL)
#define SCB0_INTR_M_MASKED_SPI_DONE_Pos          9UL
#define SCB0_INTR_M_MASKED_SPI_DONE_Msk          0x00000200UL
#define SCB0_INTR_M_MASKED_I2C_BUS_ERROR_Pos     8UL
#define SCB0_INTR_M_MASKED_I2C_BUS_ERROR_Msk     0x00000100UL
#define SCB0_INTR_M_MASKED_I2C_STOP_Pos          4UL
#define SCB0_INTR_M_MASKED_I2C_STOP_Msk          0x00000010UL
#define SCB0_INTR_M_MASKED_I2C_ACK_Pos           2UL
#define SCB0_INTR_M_MASKED_I2C_ACK_Msk           0x00000004UL
#define SCB0_INTR_M_MASKED_I2C_NACK_Pos          1UL
#define SCB0_INTR_M_MASKED_I2C_NACK_Msk          0x00000002UL
#define SCB0_INTR_M_MASKED_I2C_ARB_LOST_Pos      0UL
#define SCB0_INTR_M_MASKED_I2C_ARB_LOST_Msk      0x00000001UL

/* Slave interrupt request register. */
#define SCB0_INTR_S                              (*(volatile uint32_t *)0x40240F40UL)
#define SCB0_INTR_S_SPI_BUS_ERROR_Pos            11UL
#define SCB0_INTR_S_SPI_BUS_ERROR_Msk            0x00000800UL
#define SCB0_INTR_S_SPI_EZ_STOP_Pos              10UL
#define SCB0_INTR_S_SPI_EZ_STOP_Msk              0x00000400UL
#define SCB0_INTR_S_SPI_EZ_WRITE_STOP_Pos        9UL
#define SCB0_INTR_S_SPI_EZ_WRITE_STOP_Msk        0x00000200UL
#define SCB0_INTR_S_I2C_BUS_ERROR_Pos            8UL
#define SCB0_INTR_S_I2C_BUS_ERROR_Msk            0x00000100UL
#define SCB0_INTR_S_I2C_GENERAL_Pos              7UL
#define SCB0_INTR_S_I2C_GENERAL_Msk              0x00000080UL
#define SCB0_INTR_S_I2C_ADDR_MATCH_Pos           6UL
#define SCB0_INTR_S_I2C_ADDR_MATCH_Msk           0x00000040UL
#define SCB0_INTR_S_I2C_START_Pos                5UL
#define SCB0_INTR_S_I2C_START_Msk                0x00000020UL
#define SCB0_INTR_S_I2C_STOP_Pos                 4UL
#define SCB0_INTR_S_I2C_STOP_Msk                 0x00000010UL
#define SCB0_INTR_S_I2C_WRITE_STOP_Pos           3UL
#define SCB0_INTR_S_I2C_WRITE_STOP_Msk           0x00000008UL
#define SCB0_INTR_S_I2C_ACK_Pos                  2UL
#define SCB0_INTR_S_I2C_ACK_Msk                  0x00000004UL
#define SCB0_INTR_S_I2C_NACK_Pos                 1UL
#define SCB0_INTR_S_I2C_NACK_Msk                 0x00000002UL
#define SCB0_INTR_S_I2C_ARB_LOST_Pos             0UL
#define SCB0_INTR_S_I2C_ARB_LOST_Msk             0x00000001UL

/* Slave interrupt set request register. */
#define SCB0_INTR_S_SET                          (*(volatile uint32_t *)0x40240F44UL)
#define SCB0_INTR_S_SET_SPI_BUS_ERROR_Pos        11UL
#define SCB0_INTR_S_SET_SPI_BUS_ERROR_Msk        0x00000800UL
#define SCB0_INTR_S_SET_SPI_EZ_STOP_Pos          10UL
#define SCB0_INTR_S_SET_SPI_EZ_STOP_Msk          0x00000400UL
#define SCB0_INTR_S_SET_SPI_EZ_WRITE_STOP_Pos    9UL
#define SCB0_INTR_S_SET_SPI_EZ_WRITE_STOP_Msk    0x00000200UL
#define SCB0_INTR_S_SET_I2C_BUS_ERROR_Pos        8UL
#define SCB0_INTR_S_SET_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB0_INTR_S_SET_I2C_GENERAL_Pos          7UL
#define SCB0_INTR_S_SET_I2C_GENERAL_Msk          0x00000080UL
#define SCB0_INTR_S_SET_I2C_ADDR_MATCH_Pos       6UL
#define SCB0_INTR_S_SET_I2C_ADDR_MATCH_Msk       0x00000040UL
#define SCB0_INTR_S_SET_I2C_START_Pos            5UL
#define SCB0_INTR_S_SET_I2C_START_Msk            0x00000020UL
#define SCB0_INTR_S_SET_I2C_STOP_Pos             4UL
#define SCB0_INTR_S_SET_I2C_STOP_Msk             0x00000010UL
#define SCB0_INTR_S_SET_I2C_WRITE_STOP_Pos       3UL
#define SCB0_INTR_S_SET_I2C_WRITE_STOP_Msk       0x00000008UL
#define SCB0_INTR_S_SET_I2C_ACK_Pos              2UL
#define SCB0_INTR_S_SET_I2C_ACK_Msk              0x00000004UL
#define SCB0_INTR_S_SET_I2C_NACK_Pos             1UL
#define SCB0_INTR_S_SET_I2C_NACK_Msk             0x00000002UL
#define SCB0_INTR_S_SET_I2C_ARB_LOST_Pos         0UL
#define SCB0_INTR_S_SET_I2C_ARB_LOST_Msk         0x00000001UL

/* Slave interrupt mask register. */
#define SCB0_INTR_S_MASK                         (*(volatile uint32_t *)0x40240F48UL)
#define SCB0_INTR_S_MASK_SPI_BUS_ERROR_Pos       11UL
#define SCB0_INTR_S_MASK_SPI_BUS_ERROR_Msk       0x00000800UL
#define SCB0_INTR_S_MASK_SPI_EZ_STOP_Pos         10UL
#define SCB0_INTR_S_MASK_SPI_EZ_STOP_Msk         0x00000400UL
#define SCB0_INTR_S_MASK_SPI_EZ_WRITE_STOP_Pos   9UL
#define SCB0_INTR_S_MASK_SPI_EZ_WRITE_STOP_Msk   0x00000200UL
#define SCB0_INTR_S_MASK_I2C_BUS_ERROR_Pos       8UL
#define SCB0_INTR_S_MASK_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB0_INTR_S_MASK_I2C_GENERAL_Pos         7UL
#define SCB0_INTR_S_MASK_I2C_GENERAL_Msk         0x00000080UL
#define SCB0_INTR_S_MASK_I2C_ADDR_MATCH_Pos      6UL
#define SCB0_INTR_S_MASK_I2C_ADDR_MATCH_Msk      0x00000040UL
#define SCB0_INTR_S_MASK_I2C_START_Pos           5UL
#define SCB0_INTR_S_MASK_I2C_START_Msk           0x00000020UL
#define SCB0_INTR_S_MASK_I2C_STOP_Pos            4UL
#define SCB0_INTR_S_MASK_I2C_STOP_Msk            0x00000010UL
#define SCB0_INTR_S_MASK_I2C_WRITE_STOP_Pos      3UL
#define SCB0_INTR_S_MASK_I2C_WRITE_STOP_Msk      0x00000008UL
#define SCB0_INTR_S_MASK_I2C_ACK_Pos             2UL
#define SCB0_INTR_S_MASK_I2C_ACK_Msk             0x00000004UL
#define SCB0_INTR_S_MASK_I2C_NACK_Pos            1UL
#define SCB0_INTR_S_MASK_I2C_NACK_Msk            0x00000002UL
#define SCB0_INTR_S_MASK_I2C_ARB_LOST_Pos        0UL
#define SCB0_INTR_S_MASK_I2C_ARB_LOST_Msk        0x00000001UL

/* Slave interrupt masked request register */
#define SCB0_INTR_S_MASKED                       (*(volatile uint32_t *)0x40240F4CUL)
#define SCB0_INTR_S_MASKED_SPI_BUS_ERROR_Pos     11UL
#define SCB0_INTR_S_MASKED_SPI_BUS_ERROR_Msk     0x00000800UL
#define SCB0_INTR_S_MASKED_SPI_EZ_STOP_Pos       10UL
#define SCB0_INTR_S_MASKED_SPI_EZ_STOP_Msk       0x00000400UL
#define SCB0_INTR_S_MASKED_SPI_EZ_WRITE_STOP_Pos 9UL
#define SCB0_INTR_S_MASKED_SPI_EZ_WRITE_STOP_Msk 0x00000200UL
#define SCB0_INTR_S_MASKED_I2C_BUS_ERROR_Pos     8UL
#define SCB0_INTR_S_MASKED_I2C_BUS_ERROR_Msk     0x00000100UL
#define SCB0_INTR_S_MASKED_I2C_GENERAL_Pos       7UL
#define SCB0_INTR_S_MASKED_I2C_GENERAL_Msk       0x00000080UL
#define SCB0_INTR_S_MASKED_I2C_ADDR_MATCH_Pos    6UL
#define SCB0_INTR_S_MASKED_I2C_ADDR_MATCH_Msk    0x00000040UL
#define SCB0_INTR_S_MASKED_I2C_START_Pos         5UL
#define SCB0_INTR_S_MASKED_I2C_START_Msk         0x00000020UL
#define SCB0_INTR_S_MASKED_I2C_STOP_Pos          4UL
#define SCB0_INTR_S_MASKED_I2C_STOP_Msk          0x00000010UL
#define SCB0_INTR_S_MASKED_I2C_WRITE_STOP_Pos    3UL
#define SCB0_INTR_S_MASKED_I2C_WRITE_STOP_Msk    0x00000008UL
#define SCB0_INTR_S_MASKED_I2C_ACK_Pos           2UL
#define SCB0_INTR_S_MASKED_I2C_ACK_Msk           0x00000004UL
#define SCB0_INTR_S_MASKED_I2C_NACK_Pos          1UL
#define SCB0_INTR_S_MASKED_I2C_NACK_Msk          0x00000002UL
#define SCB0_INTR_S_MASKED_I2C_ARB_LOST_Pos      0UL
#define SCB0_INTR_S_MASKED_I2C_ARB_LOST_Msk      0x00000001UL

/* Transmitter interrupt request register. */
#define SCB0_INTR_TX                             (*(volatile uint32_t *)0x40240F80UL)
#define SCB0_INTR_TX_UART_ARB_LOST_Pos           10UL
#define SCB0_INTR_TX_UART_ARB_LOST_Msk           0x00000400UL
#define SCB0_INTR_TX_UART_DONE_Pos               9UL
#define SCB0_INTR_TX_UART_DONE_Msk               0x00000200UL
#define SCB0_INTR_TX_UART_NACK_Pos               8UL
#define SCB0_INTR_TX_UART_NACK_Msk               0x00000100UL
#define SCB0_INTR_TX_BLOCKED_Pos                 7UL
#define SCB0_INTR_TX_BLOCKED_Msk                 0x00000080UL
#define SCB0_INTR_TX_UNDERFLOW_Pos               6UL
#define SCB0_INTR_TX_UNDERFLOW_Msk               0x00000040UL
#define SCB0_INTR_TX_OVERFLOW_Pos                5UL
#define SCB0_INTR_TX_OVERFLOW_Msk                0x00000020UL
#define SCB0_INTR_TX_EMPTY_Pos                   4UL
#define SCB0_INTR_TX_EMPTY_Msk                   0x00000010UL
#define SCB0_INTR_TX_NOT_FULL_Pos                1UL
#define SCB0_INTR_TX_NOT_FULL_Msk                0x00000002UL
#define SCB0_INTR_TX_TRIGGER_Pos                 0UL
#define SCB0_INTR_TX_TRIGGER_Msk                 0x00000001UL

/* Transmitter interrupt set request register */
#define SCB0_INTR_TX_SET                         (*(volatile uint32_t *)0x40240F84UL)
#define SCB0_INTR_TX_SET_UART_ARB_LOST_Pos       10UL
#define SCB0_INTR_TX_SET_UART_ARB_LOST_Msk       0x00000400UL
#define SCB0_INTR_TX_SET_UART_DONE_Pos           9UL
#define SCB0_INTR_TX_SET_UART_DONE_Msk           0x00000200UL
#define SCB0_INTR_TX_SET_UART_NACK_Pos           8UL
#define SCB0_INTR_TX_SET_UART_NACK_Msk           0x00000100UL
#define SCB0_INTR_TX_SET_BLOCKED_Pos             7UL
#define SCB0_INTR_TX_SET_BLOCKED_Msk             0x00000080UL
#define SCB0_INTR_TX_SET_UNDERFLOW_Pos           6UL
#define SCB0_INTR_TX_SET_UNDERFLOW_Msk           0x00000040UL
#define SCB0_INTR_TX_SET_OVERFLOW_Pos            5UL
#define SCB0_INTR_TX_SET_OVERFLOW_Msk            0x00000020UL
#define SCB0_INTR_TX_SET_EMPTY_Pos               4UL
#define SCB0_INTR_TX_SET_EMPTY_Msk               0x00000010UL
#define SCB0_INTR_TX_SET_NOT_FULL_Pos            1UL
#define SCB0_INTR_TX_SET_NOT_FULL_Msk            0x00000002UL
#define SCB0_INTR_TX_SET_TRIGGER_Pos             0UL
#define SCB0_INTR_TX_SET_TRIGGER_Msk             0x00000001UL

/* Transmitter interrupt mask register. */
#define SCB0_INTR_TX_MASK                        (*(volatile uint32_t *)0x40240F88UL)
#define SCB0_INTR_TX_MASK_UART_ARB_LOST_Pos      10UL
#define SCB0_INTR_TX_MASK_UART_ARB_LOST_Msk      0x00000400UL
#define SCB0_INTR_TX_MASK_UART_DONE_Pos          9UL
#define SCB0_INTR_TX_MASK_UART_DONE_Msk          0x00000200UL
#define SCB0_INTR_TX_MASK_UART_NACK_Pos          8UL
#define SCB0_INTR_TX_MASK_UART_NACK_Msk          0x00000100UL
#define SCB0_INTR_TX_MASK_BLOCKED_Pos            7UL
#define SCB0_INTR_TX_MASK_BLOCKED_Msk            0x00000080UL
#define SCB0_INTR_TX_MASK_UNDERFLOW_Pos          6UL
#define SCB0_INTR_TX_MASK_UNDERFLOW_Msk          0x00000040UL
#define SCB0_INTR_TX_MASK_OVERFLOW_Pos           5UL
#define SCB0_INTR_TX_MASK_OVERFLOW_Msk           0x00000020UL
#define SCB0_INTR_TX_MASK_EMPTY_Pos              4UL
#define SCB0_INTR_TX_MASK_EMPTY_Msk              0x00000010UL
#define SCB0_INTR_TX_MASK_NOT_FULL_Pos           1UL
#define SCB0_INTR_TX_MASK_NOT_FULL_Msk           0x00000002UL
#define SCB0_INTR_TX_MASK_TRIGGER_Pos            0UL
#define SCB0_INTR_TX_MASK_TRIGGER_Msk            0x00000001UL

/* Transmitter interrupt masked request register */
#define SCB0_INTR_TX_MASKED                      (*(volatile uint32_t *)0x40240F8CUL)
#define SCB0_INTR_TX_MASKED_UART_ARB_LOST_Pos    10UL
#define SCB0_INTR_TX_MASKED_UART_ARB_LOST_Msk    0x00000400UL
#define SCB0_INTR_TX_MASKED_UART_DONE_Pos        9UL
#define SCB0_INTR_TX_MASKED_UART_DONE_Msk        0x00000200UL
#define SCB0_INTR_TX_MASKED_UART_NACK_Pos        8UL
#define SCB0_INTR_TX_MASKED_UART_NACK_Msk        0x00000100UL
#define SCB0_INTR_TX_MASKED_BLOCKED_Pos          7UL
#define SCB0_INTR_TX_MASKED_BLOCKED_Msk          0x00000080UL
#define SCB0_INTR_TX_MASKED_UNDERFLOW_Pos        6UL
#define SCB0_INTR_TX_MASKED_UNDERFLOW_Msk        0x00000040UL
#define SCB0_INTR_TX_MASKED_OVERFLOW_Pos         5UL
#define SCB0_INTR_TX_MASKED_OVERFLOW_Msk         0x00000020UL
#define SCB0_INTR_TX_MASKED_EMPTY_Pos            4UL
#define SCB0_INTR_TX_MASKED_EMPTY_Msk            0x00000010UL
#define SCB0_INTR_TX_MASKED_NOT_FULL_Pos         1UL
#define SCB0_INTR_TX_MASKED_NOT_FULL_Msk         0x00000002UL
#define SCB0_INTR_TX_MASKED_TRIGGER_Pos          0UL
#define SCB0_INTR_TX_MASKED_TRIGGER_Msk          0x00000001UL

/* Receiver interrupt request register. */
#define SCB0_INTR_RX                             (*(volatile uint32_t *)0x40240FC0UL)
#define SCB0_INTR_RX_BREAK_DETECT_Pos            11UL
#define SCB0_INTR_RX_BREAK_DETECT_Msk            0x00000800UL
#define SCB0_INTR_RX_BAUD_DETECT_Pos             10UL
#define SCB0_INTR_RX_BAUD_DETECT_Msk             0x00000400UL
#define SCB0_INTR_RX_PARITY_ERROR_Pos            9UL
#define SCB0_INTR_RX_PARITY_ERROR_Msk            0x00000200UL
#define SCB0_INTR_RX_FRAME_ERROR_Pos             8UL
#define SCB0_INTR_RX_FRAME_ERROR_Msk             0x00000100UL
#define SCB0_INTR_RX_BLOCKED_Pos                 7UL
#define SCB0_INTR_RX_BLOCKED_Msk                 0x00000080UL
#define SCB0_INTR_RX_UNDERFLOW_Pos               6UL
#define SCB0_INTR_RX_UNDERFLOW_Msk               0x00000040UL
#define SCB0_INTR_RX_OVERFLOW_Pos                5UL
#define SCB0_INTR_RX_OVERFLOW_Msk                0x00000020UL
#define SCB0_INTR_RX_FULL_Pos                    3UL
#define SCB0_INTR_RX_FULL_Msk                    0x00000008UL
#define SCB0_INTR_RX_NOT_EMPTY_Pos               2UL
#define SCB0_INTR_RX_NOT_EMPTY_Msk               0x00000004UL
#define SCB0_INTR_RX_TRIGGER_Pos                 0UL
#define SCB0_INTR_RX_TRIGGER_Msk                 0x00000001UL

/* Receiver interrupt set request register. */
#define SCB0_INTR_RX_SET                         (*(volatile uint32_t *)0x40240FC4UL)
#define SCB0_INTR_RX_SET_BREAK_DETECT_Pos        11UL
#define SCB0_INTR_RX_SET_BREAK_DETECT_Msk        0x00000800UL
#define SCB0_INTR_RX_SET_BAUD_DETECT_Pos         10UL
#define SCB0_INTR_RX_SET_BAUD_DETECT_Msk         0x00000400UL
#define SCB0_INTR_RX_SET_PARITY_ERROR_Pos        9UL
#define SCB0_INTR_RX_SET_PARITY_ERROR_Msk        0x00000200UL
#define SCB0_INTR_RX_SET_FRAME_ERROR_Pos         8UL
#define SCB0_INTR_RX_SET_FRAME_ERROR_Msk         0x00000100UL
#define SCB0_INTR_RX_SET_BLOCKED_Pos             7UL
#define SCB0_INTR_RX_SET_BLOCKED_Msk             0x00000080UL
#define SCB0_INTR_RX_SET_UNDERFLOW_Pos           6UL
#define SCB0_INTR_RX_SET_UNDERFLOW_Msk           0x00000040UL
#define SCB0_INTR_RX_SET_OVERFLOW_Pos            5UL
#define SCB0_INTR_RX_SET_OVERFLOW_Msk            0x00000020UL
#define SCB0_INTR_RX_SET_FULL_Pos                3UL
#define SCB0_INTR_RX_SET_FULL_Msk                0x00000008UL
#define SCB0_INTR_RX_SET_NOT_EMPTY_Pos           2UL
#define SCB0_INTR_RX_SET_NOT_EMPTY_Msk           0x00000004UL
#define SCB0_INTR_RX_SET_TRIGGER_Pos             0UL
#define SCB0_INTR_RX_SET_TRIGGER_Msk             0x00000001UL

/* Receiver interrupt mask register. */
#define SCB0_INTR_RX_MASK                        (*(volatile uint32_t *)0x40240FC8UL)
#define SCB0_INTR_RX_MASK_BREAK_DETECT_Pos       11UL
#define SCB0_INTR_RX_MASK_BREAK_DETECT_Msk       0x00000800UL
#define SCB0_INTR_RX_MASK_BAUD_DETECT_Pos        10UL
#define SCB0_INTR_RX_MASK_BAUD_DETECT_Msk        0x00000400UL
#define SCB0_INTR_RX_MASK_PARITY_ERROR_Pos       9UL
#define SCB0_INTR_RX_MASK_PARITY_ERROR_Msk       0x00000200UL
#define SCB0_INTR_RX_MASK_FRAME_ERROR_Pos        8UL
#define SCB0_INTR_RX_MASK_FRAME_ERROR_Msk        0x00000100UL
#define SCB0_INTR_RX_MASK_BLOCKED_Pos            7UL
#define SCB0_INTR_RX_MASK_BLOCKED_Msk            0x00000080UL
#define SCB0_INTR_RX_MASK_UNDERFLOW_Pos          6UL
#define SCB0_INTR_RX_MASK_UNDERFLOW_Msk          0x00000040UL
#define SCB0_INTR_RX_MASK_OVERFLOW_Pos           5UL
#define SCB0_INTR_RX_MASK_OVERFLOW_Msk           0x00000020UL
#define SCB0_INTR_RX_MASK_FULL_Pos               3UL
#define SCB0_INTR_RX_MASK_FULL_Msk               0x00000008UL
#define SCB0_INTR_RX_MASK_NOT_EMPTY_Pos          2UL
#define SCB0_INTR_RX_MASK_NOT_EMPTY_Msk          0x00000004UL
#define SCB0_INTR_RX_MASK_TRIGGER_Pos            0UL
#define SCB0_INTR_RX_MASK_TRIGGER_Msk            0x00000001UL

/* Receiver interrupt masked request register */
#define SCB0_INTR_RX_MASKED                      (*(volatile uint32_t *)0x40240FCCUL)
#define SCB0_INTR_RX_MASKED_BREAK_DETECT_Pos     11UL
#define SCB0_INTR_RX_MASKED_BREAK_DETECT_Msk     0x00000800UL
#define SCB0_INTR_RX_MASKED_BAUD_DETECT_Pos      10UL
#define SCB0_INTR_RX_MASKED_BAUD_DETECT_Msk      0x00000400UL
#define SCB0_INTR_RX_MASKED_PARITY_ERROR_Pos     9UL
#define SCB0_INTR_RX_MASKED_PARITY_ERROR_Msk     0x00000200UL
#define SCB0_INTR_RX_MASKED_FRAME_ERROR_Pos      8UL
#define SCB0_INTR_RX_MASKED_FRAME_ERROR_Msk      0x00000100UL
#define SCB0_INTR_RX_MASKED_BLOCKED_Pos          7UL
#define SCB0_INTR_RX_MASKED_BLOCKED_Msk          0x00000080UL
#define SCB0_INTR_RX_MASKED_UNDERFLOW_Pos        6UL
#define SCB0_INTR_RX_MASKED_UNDERFLOW_Msk        0x00000040UL
#define SCB0_INTR_RX_MASKED_OVERFLOW_Pos         5UL
#define SCB0_INTR_RX_MASKED_OVERFLOW_Msk         0x00000020UL
#define SCB0_INTR_RX_MASKED_FULL_Pos             3UL
#define SCB0_INTR_RX_MASKED_FULL_Msk             0x00000008UL
#define SCB0_INTR_RX_MASKED_NOT_EMPTY_Pos        2UL
#define SCB0_INTR_RX_MASKED_NOT_EMPTY_Msk        0x00000004UL
#define SCB0_INTR_RX_MASKED_TRIGGER_Pos          0UL
#define SCB0_INTR_RX_MASKED_TRIGGER_Msk          0x00000001UL

/* Generic control register. */
#define SCB1_CTRL                                (*(volatile uint32_t *)0x40250000UL)
#define SCB1_CTRL_ENABLED_Pos                    31UL
#define SCB1_CTRL_ENABLED_Msk                    0x80000000UL
#define SCB1_CTRL_MODE_Pos                       24UL
#define SCB1_CTRL_MODE_Msk                       0x03000000UL
#define SCB1_CTRL_BLOCK_Pos                      17UL
#define SCB1_CTRL_BLOCK_Msk                      0x00020000UL
#define SCB1_CTRL_ADDR_ACCEPT_Pos                16UL
#define SCB1_CTRL_ADDR_ACCEPT_Msk                0x00010000UL
#define SCB1_CTRL_BYTE_MODE_Pos                  11UL
#define SCB1_CTRL_BYTE_MODE_Msk                  0x00000800UL
#define SCB1_CTRL_EZ_MODE_Pos                    10UL
#define SCB1_CTRL_EZ_MODE_Msk                    0x00000400UL
#define SCB1_CTRL_EC_OP_MODE_Pos                 9UL
#define SCB1_CTRL_EC_OP_MODE_Msk                 0x00000200UL
#define SCB1_CTRL_EC_AM_MODE_Pos                 8UL
#define SCB1_CTRL_EC_AM_MODE_Msk                 0x00000100UL
#define SCB1_CTRL_OVS_Pos                        0UL
#define SCB1_CTRL_OVS_Msk                        0x0000000FUL

/* Generic status register. */
#define SCB1_STATUS                              (*(volatile uint32_t *)0x40250004UL)
#define SCB1_STATUS_EC_BUSY_Pos                  0UL
#define SCB1_STATUS_EC_BUSY_Msk                  0x00000001UL

/* SPI control register. */
#define SCB1_SPI_CTRL                            (*(volatile uint32_t *)0x40250020UL)
#define SCB1_SPI_CTRL_MASTER_MODE_Pos            31UL
#define SCB1_SPI_CTRL_MASTER_MODE_Msk            0x80000000UL
#define SCB1_SPI_CTRL_SLAVE_SELECT_Pos           26UL
#define SCB1_SPI_CTRL_SLAVE_SELECT_Msk           0x0C000000UL
#define SCB1_SPI_CTRL_MODE_Pos                   24UL
#define SCB1_SPI_CTRL_MODE_Msk                   0x03000000UL
#define SCB1_SPI_CTRL_LOOPBACK_Pos               16UL
#define SCB1_SPI_CTRL_LOOPBACK_Msk               0x00010000UL
#define SCB1_SPI_CTRL_SSEL_POLARITY3_Pos         11UL
#define SCB1_SPI_CTRL_SSEL_POLARITY3_Msk         0x00000800UL
#define SCB1_SPI_CTRL_SSEL_POLARITY2_Pos         10UL
#define SCB1_SPI_CTRL_SSEL_POLARITY2_Msk         0x00000400UL
#define SCB1_SPI_CTRL_SSEL_POLARITY1_Pos         9UL
#define SCB1_SPI_CTRL_SSEL_POLARITY1_Msk         0x00000200UL
#define SCB1_SPI_CTRL_SSEL_POLARITY0_Pos         8UL
#define SCB1_SPI_CTRL_SSEL_POLARITY0_Msk         0x00000100UL
#define SCB1_SPI_CTRL_SCLK_CONTINUOUS_Pos        5UL
#define SCB1_SPI_CTRL_SCLK_CONTINUOUS_Msk        0x00000020UL
#define SCB1_SPI_CTRL_LATE_MISO_SAMPLE_Pos       4UL
#define SCB1_SPI_CTRL_LATE_MISO_SAMPLE_Msk       0x00000010UL
#define SCB1_SPI_CTRL_CPOL_Pos                   3UL
#define SCB1_SPI_CTRL_CPOL_Msk                   0x00000008UL
#define SCB1_SPI_CTRL_CPHA_Pos                   2UL
#define SCB1_SPI_CTRL_CPHA_Msk                   0x00000004UL
#define SCB1_SPI_CTRL_SELECT_PRECEDE_Pos         1UL
#define SCB1_SPI_CTRL_SELECT_PRECEDE_Msk         0x00000002UL
#define SCB1_SPI_CTRL_CONTINUOUS_Pos             0UL
#define SCB1_SPI_CTRL_CONTINUOUS_Msk             0x00000001UL

/* SPI status register. */
#define SCB1_SPI_STATUS                          (*(volatile uint32_t *)0x40250024UL)
#define SCB1_SPI_STATUS_BASE_EZ_ADDR_Pos         16UL
#define SCB1_SPI_STATUS_BASE_EZ_ADDR_Msk         0x00FF0000UL
#define SCB1_SPI_STATUS_CURR_EZ_ADDR_Pos         8UL
#define SCB1_SPI_STATUS_CURR_EZ_ADDR_Msk         0x0000FF00UL
#define SCB1_SPI_STATUS_SPI_EC_BUSY_Pos          1UL
#define SCB1_SPI_STATUS_SPI_EC_BUSY_Msk          0x00000002UL
#define SCB1_SPI_STATUS_BUS_BUSY_Pos             0UL
#define SCB1_SPI_STATUS_BUS_BUSY_Msk             0x00000001UL

/* UART control register. */
#define SCB1_UART_CTRL                           (*(volatile uint32_t *)0x40250040UL)
#define SCB1_UART_CTRL_MODE_Pos                  24UL
#define SCB1_UART_CTRL_MODE_Msk                  0x03000000UL
#define SCB1_UART_CTRL_LOOPBACK_Pos              16UL
#define SCB1_UART_CTRL_LOOPBACK_Msk              0x00010000UL

/* UART transmitter control register. */
#define SCB1_UART_TX_CTRL                        (*(volatile uint32_t *)0x40250044UL)
#define SCB1_UART_TX_CTRL_RETRY_ON_NACK_Pos      8UL
#define SCB1_UART_TX_CTRL_RETRY_ON_NACK_Msk      0x00000100UL
#define SCB1_UART_TX_CTRL_PARITY_ENABLED_Pos     5UL
#define SCB1_UART_TX_CTRL_PARITY_ENABLED_Msk     0x00000020UL
#define SCB1_UART_TX_CTRL_PARITY_Pos             4UL
#define SCB1_UART_TX_CTRL_PARITY_Msk             0x00000010UL
#define SCB1_UART_TX_CTRL_STOP_BITS_Pos          0UL
#define SCB1_UART_TX_CTRL_STOP_BITS_Msk          0x00000007UL

/* UART receiver control register. */
#define SCB1_UART_RX_CTRL                        (*(volatile uint32_t *)0x40250048UL)
#define SCB1_UART_RX_CTRL_BREAK_WIDTH_Pos        16UL
#define SCB1_UART_RX_CTRL_BREAK_WIDTH_Msk        0x000F0000UL
#define SCB1_UART_RX_CTRL_SKIP_START_Pos         13UL
#define SCB1_UART_RX_CTRL_SKIP_START_Msk         0x00002000UL
#define SCB1_UART_RX_CTRL_LIN_MODE_Pos           12UL
#define SCB1_UART_RX_CTRL_LIN_MODE_Msk           0x00001000UL
#define SCB1_UART_RX_CTRL_MP_MODE_Pos            10UL
#define SCB1_UART_RX_CTRL_MP_MODE_Msk            0x00000400UL
#define SCB1_UART_RX_CTRL_DROP_ON_FRAME_ERR_Pos  9UL
#define SCB1_UART_RX_CTRL_DROP_ON_FRAME_ERR_Msk  0x00000200UL
#define SCB1_UART_RX_CTRL_DROP_ON_PARITY_ERR_Pos 8UL
#define SCB1_UART_RX_CTRL_DROP_ON_PARITY_ERR_Msk 0x00000100UL
#define SCB1_UART_RX_CTRL_POLARITY_Pos           6UL
#define SCB1_UART_RX_CTRL_POLARITY_Msk           0x00000040UL
#define SCB1_UART_RX_CTRL_PARITY_ENABLED_Pos     5UL
#define SCB1_UART_RX_CTRL_PARITY_ENABLED_Msk     0x00000020UL
#define SCB1_UART_RX_CTRL_PARITY_Pos             4UL
#define SCB1_UART_RX_CTRL_PARITY_Msk             0x00000010UL
#define SCB1_UART_RX_CTRL_STOP_BITS_Pos          0UL
#define SCB1_UART_RX_CTRL_STOP_BITS_Msk          0x00000007UL

/* UART receiver status register. */
#define SCB1_UART_RX_STATUS                      (*(volatile uint32_t *)0x4025004CUL)
#define SCB1_UART_RX_STATUS_BR_COUNTER_Pos       0UL
#define SCB1_UART_RX_STATUS_BR_COUNTER_Msk       0x00000FFFUL

/* UART flow control register */
#define SCB1_UART_FLOW_CTRL                      (*(volatile uint32_t *)0x40250050UL)
#define SCB1_UART_FLOW_CTRL_CTS_ENABLED_Pos      25UL
#define SCB1_UART_FLOW_CTRL_CTS_ENABLED_Msk      0x02000000UL
#define SCB1_UART_FLOW_CTRL_CTS_POLARITY_Pos     24UL
#define SCB1_UART_FLOW_CTRL_CTS_POLARITY_Msk     0x01000000UL
#define SCB1_UART_FLOW_CTRL_RTS_POLARITY_Pos     16UL
#define SCB1_UART_FLOW_CTRL_RTS_POLARITY_Msk     0x00010000UL
#define SCB1_UART_FLOW_CTRL_TRIGGER_LEVEL_Pos    0UL
#define SCB1_UART_FLOW_CTRL_TRIGGER_LEVEL_Msk    0x0000000FUL

/* I2C control register. */
#define SCB1_I2C_CTRL                            (*(volatile uint32_t *)0x40250060UL)
#define SCB1_I2C_CTRL_MASTER_MODE_Pos            31UL
#define SCB1_I2C_CTRL_MASTER_MODE_Msk            0x80000000UL
#define SCB1_I2C_CTRL_SLAVE_MODE_Pos             30UL
#define SCB1_I2C_CTRL_SLAVE_MODE_Msk             0x40000000UL
#define SCB1_I2C_CTRL_LOOPBACK_Pos               16UL
#define SCB1_I2C_CTRL_LOOPBACK_Msk               0x00010000UL
#define SCB1_I2C_CTRL_S_NOT_READY_DATA_N_Pos     15UL
#define SCB1_I2C_CTRL_S_NOT_READY_DATA_N_Msk     0x00008000UL
#define SCB1_I2C_CTRL_S_NOT_READY_ADDR__Pos      14UL
#define SCB1_I2C_CTRL_S_NOT_READY_ADDR__Msk      0x00004000UL
#define SCB1_I2C_CTRL_S_READY_DATA_ACK_Pos       13UL
#define SCB1_I2C_CTRL_S_READY_DATA_ACK_Msk       0x00002000UL
#define SCB1_I2C_CTRL_S_READY_ADDR_ACK_Pos       12UL
#define SCB1_I2C_CTRL_S_READY_ADDR_ACK_Msk       0x00001000UL
#define SCB1_I2C_CTRL_S_GENERAL_IGNORE_Pos       11UL
#define SCB1_I2C_CTRL_S_GENERAL_IGNORE_Msk       0x00000800UL
#define SCB1_I2C_CTRL_M_NOT_READY_DATA__Pos      9UL
#define SCB1_I2C_CTRL_M_NOT_READY_DATA__Msk      0x00000200UL
#define SCB1_I2C_CTRL_M_READY_DATA_ACK_Pos       8UL
#define SCB1_I2C_CTRL_M_READY_DATA_ACK_Msk       0x00000100UL
#define SCB1_I2C_CTRL_LOW_PHASE_OVS_Pos          4UL
#define SCB1_I2C_CTRL_LOW_PHASE_OVS_Msk          0x000000F0UL
#define SCB1_I2C_CTRL_HIGH_PHASE_OVS_Pos         0UL
#define SCB1_I2C_CTRL_HIGH_PHASE_OVS_Msk         0x0000000FUL

/* I2C status register. */
#define SCB1_I2C_STATUS                          (*(volatile uint32_t *)0x40250064UL)
#define SCB1_I2C_STATUS_BASE_EZ_ADDR_Pos         16UL
#define SCB1_I2C_STATUS_BASE_EZ_ADDR_Msk         0x00FF0000UL
#define SCB1_I2C_STATUS_CURR_EZ_ADDR_Pos         8UL
#define SCB1_I2C_STATUS_CURR_EZ_ADDR_Msk         0x0000FF00UL
#define SCB1_I2C_STATUS_M_READ_Pos               5UL
#define SCB1_I2C_STATUS_M_READ_Msk               0x00000020UL
#define SCB1_I2C_STATUS_S_READ_Pos               4UL
#define SCB1_I2C_STATUS_S_READ_Msk               0x00000010UL
#define SCB1_I2C_STATUS_I2C_EC_BUSY_Pos          1UL
#define SCB1_I2C_STATUS_I2C_EC_BUSY_Msk          0x00000002UL
#define SCB1_I2C_STATUS_BUS_BUSY_Pos             0UL
#define SCB1_I2C_STATUS_BUS_BUSY_Msk             0x00000001UL

/* I2C master command register. */
#define SCB1_I2C_M_CMD                           (*(volatile uint32_t *)0x40250068UL)
#define SCB1_I2C_M_CMD_M_STOP_Pos                4UL
#define SCB1_I2C_M_CMD_M_STOP_Msk                0x00000010UL
#define SCB1_I2C_M_CMD_M_NACK_Pos                3UL
#define SCB1_I2C_M_CMD_M_NACK_Msk                0x00000008UL
#define SCB1_I2C_M_CMD_M_ACK_Pos                 2UL
#define SCB1_I2C_M_CMD_M_ACK_Msk                 0x00000004UL
#define SCB1_I2C_M_CMD_M_START_ON_IDLE_Pos       1UL
#define SCB1_I2C_M_CMD_M_START_ON_IDLE_Msk       0x00000002UL
#define SCB1_I2C_M_CMD_M_START_Pos               0UL
#define SCB1_I2C_M_CMD_M_START_Msk               0x00000001UL

/* I2C slave command register. */
#define SCB1_I2C_S_CMD                           (*(volatile uint32_t *)0x4025006CUL)
#define SCB1_I2C_S_CMD_S_NACK_Pos                1UL
#define SCB1_I2C_S_CMD_S_NACK_Msk                0x00000002UL
#define SCB1_I2C_S_CMD_S_ACK_Pos                 0UL
#define SCB1_I2C_S_CMD_S_ACK_Msk                 0x00000001UL

/* I2C configuration register. */
#define SCB1_I2C_CFG                             (*(volatile uint32_t *)0x40250070UL)
#define SCB1_I2C_CFG_SDA_OUT_FILT_SEL_Pos        28UL
#define SCB1_I2C_CFG_SDA_OUT_FILT_SEL_Msk        0x30000000UL
#define SCB1_I2C_CFG_SDA_OUT_FILT2_TRIM_Pos      20UL
#define SCB1_I2C_CFG_SDA_OUT_FILT2_TRIM_Msk      0x00300000UL
#define SCB1_I2C_CFG_SDA_OUT_FILT1_TRIM_Pos      18UL
#define SCB1_I2C_CFG_SDA_OUT_FILT1_TRIM_Msk      0x000C0000UL
#define SCB1_I2C_CFG_SDA_OUT_FILT0_TRIM_Pos      16UL
#define SCB1_I2C_CFG_SDA_OUT_FILT0_TRIM_Msk      0x00030000UL
#define SCB1_I2C_CFG_SCL_IN_FILT_SEL_Pos         12UL
#define SCB1_I2C_CFG_SCL_IN_FILT_SEL_Msk         0x00001000UL
#define SCB1_I2C_CFG_SCL_IN_FILT_TRIM_Pos        8UL
#define SCB1_I2C_CFG_SCL_IN_FILT_TRIM_Msk        0x00000300UL
#define SCB1_I2C_CFG_SDA_IN_FILT_SEL_Pos         4UL
#define SCB1_I2C_CFG_SDA_IN_FILT_SEL_Msk         0x00000010UL
#define SCB1_I2C_CFG_SDA_IN_FILT_TRIM_Pos        0UL
#define SCB1_I2C_CFG_SDA_IN_FILT_TRIM_Msk        0x00000003UL

/* Transmitter control register. */
#define SCB1_TX_CTRL                             (*(volatile uint32_t *)0x40250200UL)
#define SCB1_TX_CTRL_MSB_FIRST_Pos               8UL
#define SCB1_TX_CTRL_MSB_FIRST_Msk               0x00000100UL
#define SCB1_TX_CTRL_DATA_WIDTH_Pos              0UL
#define SCB1_TX_CTRL_DATA_WIDTH_Msk              0x0000000FUL

/* Transmitter FIFO control register. */
#define SCB1_TX_FIFO_CTRL                        (*(volatile uint32_t *)0x40250204UL)
#define SCB1_TX_FIFO_CTRL_FREEZE_Pos             17UL
#define SCB1_TX_FIFO_CTRL_FREEZE_Msk             0x00020000UL
#define SCB1_TX_FIFO_CTRL_CLEAR_Pos              16UL
#define SCB1_TX_FIFO_CTRL_CLEAR_Msk              0x00010000UL
#define SCB1_TX_FIFO_CTRL_TRIGGER_LEVEL_Pos      0UL
#define SCB1_TX_FIFO_CTRL_TRIGGER_LEVEL_Msk      0x0000000FUL

/* Transmitter FIFO status register. */
#define SCB1_TX_FIFO_STATUS                      (*(volatile uint32_t *)0x40250208UL)
#define SCB1_TX_FIFO_STATUS_WR_PTR_Pos           24UL
#define SCB1_TX_FIFO_STATUS_WR_PTR_Msk           0x0F000000UL
#define SCB1_TX_FIFO_STATUS_RD_PTR_Pos           16UL
#define SCB1_TX_FIFO_STATUS_RD_PTR_Msk           0x000F0000UL
#define SCB1_TX_FIFO_STATUS_SR_VALID_Pos         15UL
#define SCB1_TX_FIFO_STATUS_SR_VALID_Msk         0x00008000UL
#define SCB1_TX_FIFO_STATUS_USED_Pos             0UL
#define SCB1_TX_FIFO_STATUS_USED_Msk             0x0000001FUL

/* Transmitter FIFO write register. */
#define SCB1_TX_FIFO_WR                          (*(volatile uint32_t *)0x40250240UL)
#define SCB1_TX_FIFO_WR_DATA_Pos                 0UL
#define SCB1_TX_FIFO_WR_DATA_Msk                 0x0000FFFFUL

/* Receiver control register. */
#define SCB1_RX_CTRL                             (*(volatile uint32_t *)0x40250300UL)
#define SCB1_RX_CTRL_MEDIAN_Pos                  9UL
#define SCB1_RX_CTRL_MEDIAN_Msk                  0x00000200UL
#define SCB1_RX_CTRL_MSB_FIRST_Pos               8UL
#define SCB1_RX_CTRL_MSB_FIRST_Msk               0x00000100UL
#define SCB1_RX_CTRL_DATA_WIDTH_Pos              0UL
#define SCB1_RX_CTRL_DATA_WIDTH_Msk              0x0000000FUL

/* Receiver FIFO control register. */
#define SCB1_RX_FIFO_CTRL                        (*(volatile uint32_t *)0x40250304UL)
#define SCB1_RX_FIFO_CTRL_FREEZE_Pos             17UL
#define SCB1_RX_FIFO_CTRL_FREEZE_Msk             0x00020000UL
#define SCB1_RX_FIFO_CTRL_CLEAR_Pos              16UL
#define SCB1_RX_FIFO_CTRL_CLEAR_Msk              0x00010000UL
#define SCB1_RX_FIFO_CTRL_TRIGGER_LEVEL_Pos      0UL
#define SCB1_RX_FIFO_CTRL_TRIGGER_LEVEL_Msk      0x0000000FUL

/* Receiver FIFO status register. */
#define SCB1_RX_FIFO_STATUS                      (*(volatile uint32_t *)0x40250308UL)
#define SCB1_RX_FIFO_STATUS_WR_PTR_Pos           24UL
#define SCB1_RX_FIFO_STATUS_WR_PTR_Msk           0x0F000000UL
#define SCB1_RX_FIFO_STATUS_RD_PTR_Pos           16UL
#define SCB1_RX_FIFO_STATUS_RD_PTR_Msk           0x000F0000UL
#define SCB1_RX_FIFO_STATUS_SR_VALID_Pos         15UL
#define SCB1_RX_FIFO_STATUS_SR_VALID_Msk         0x00008000UL
#define SCB1_RX_FIFO_STATUS_USED_Pos             0UL
#define SCB1_RX_FIFO_STATUS_USED_Msk             0x0000001FUL

/* Slave address and mask register. */
#define SCB1_RX_MATCH                            (*(volatile uint32_t *)0x40250310UL)
#define SCB1_RX_MATCH_MASK_Pos                   16UL
#define SCB1_RX_MATCH_MASK_Msk                   0x00FF0000UL
#define SCB1_RX_MATCH_ADDR_Pos                   0UL
#define SCB1_RX_MATCH_ADDR_Msk                   0x000000FFUL

/* Receiver FIFO read register. */
#define SCB1_RX_FIFO_RD                          (*(volatile uint32_t *)0x40250340UL)
#define SCB1_RX_FIFO_RD_DATA_Pos                 0UL
#define SCB1_RX_FIFO_RD_DATA_Msk                 0x0000FFFFUL

/* Receiver FIFO read register. */
#define SCB1_RX_FIFO_RD_SILENT                   (*(volatile uint32_t *)0x40250344UL)
#define SCB1_RX_FIFO_RD_SILENT_DATA_Pos          0UL
#define SCB1_RX_FIFO_RD_SILENT_DATA_Msk          0x0000FFFFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA0                            (*(volatile uint32_t *)0x40250400UL)
#define SCB1_EZ_DATA0_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA0_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA1                            (*(volatile uint32_t *)0x40250404UL)
#define SCB1_EZ_DATA1_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA1_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA2                            (*(volatile uint32_t *)0x40250408UL)
#define SCB1_EZ_DATA2_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA2_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA3                            (*(volatile uint32_t *)0x4025040CUL)
#define SCB1_EZ_DATA3_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA3_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA4                            (*(volatile uint32_t *)0x40250410UL)
#define SCB1_EZ_DATA4_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA4_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA5                            (*(volatile uint32_t *)0x40250414UL)
#define SCB1_EZ_DATA5_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA5_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA6                            (*(volatile uint32_t *)0x40250418UL)
#define SCB1_EZ_DATA6_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA6_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA7                            (*(volatile uint32_t *)0x4025041CUL)
#define SCB1_EZ_DATA7_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA7_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA8                            (*(volatile uint32_t *)0x40250420UL)
#define SCB1_EZ_DATA8_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA8_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA9                            (*(volatile uint32_t *)0x40250424UL)
#define SCB1_EZ_DATA9_EZ_DATA_Pos                0UL
#define SCB1_EZ_DATA9_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA10                           (*(volatile uint32_t *)0x40250428UL)
#define SCB1_EZ_DATA10_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA10_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA11                           (*(volatile uint32_t *)0x4025042CUL)
#define SCB1_EZ_DATA11_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA11_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA12                           (*(volatile uint32_t *)0x40250430UL)
#define SCB1_EZ_DATA12_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA12_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA13                           (*(volatile uint32_t *)0x40250434UL)
#define SCB1_EZ_DATA13_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA13_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA14                           (*(volatile uint32_t *)0x40250438UL)
#define SCB1_EZ_DATA14_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA14_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA15                           (*(volatile uint32_t *)0x4025043CUL)
#define SCB1_EZ_DATA15_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA15_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA16                           (*(volatile uint32_t *)0x40250440UL)
#define SCB1_EZ_DATA16_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA16_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA17                           (*(volatile uint32_t *)0x40250444UL)
#define SCB1_EZ_DATA17_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA17_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA18                           (*(volatile uint32_t *)0x40250448UL)
#define SCB1_EZ_DATA18_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA18_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA19                           (*(volatile uint32_t *)0x4025044CUL)
#define SCB1_EZ_DATA19_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA19_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA20                           (*(volatile uint32_t *)0x40250450UL)
#define SCB1_EZ_DATA20_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA20_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA21                           (*(volatile uint32_t *)0x40250454UL)
#define SCB1_EZ_DATA21_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA21_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA22                           (*(volatile uint32_t *)0x40250458UL)
#define SCB1_EZ_DATA22_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA22_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA23                           (*(volatile uint32_t *)0x4025045CUL)
#define SCB1_EZ_DATA23_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA23_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA24                           (*(volatile uint32_t *)0x40250460UL)
#define SCB1_EZ_DATA24_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA24_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA25                           (*(volatile uint32_t *)0x40250464UL)
#define SCB1_EZ_DATA25_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA25_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA26                           (*(volatile uint32_t *)0x40250468UL)
#define SCB1_EZ_DATA26_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA26_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA27                           (*(volatile uint32_t *)0x4025046CUL)
#define SCB1_EZ_DATA27_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA27_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA28                           (*(volatile uint32_t *)0x40250470UL)
#define SCB1_EZ_DATA28_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA28_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA29                           (*(volatile uint32_t *)0x40250474UL)
#define SCB1_EZ_DATA29_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA29_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA30                           (*(volatile uint32_t *)0x40250478UL)
#define SCB1_EZ_DATA30_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA30_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB1_EZ_DATA31                           (*(volatile uint32_t *)0x4025047CUL)
#define SCB1_EZ_DATA31_EZ_DATA_Pos               0UL
#define SCB1_EZ_DATA31_EZ_DATA_Msk               0x000000FFUL

/* Active clocked interrupt signal register */
#define SCB1_INTR_CAUSE                          (*(volatile uint32_t *)0x40250E00UL)
#define SCB1_INTR_CAUSE_SPI_EC_Pos               5UL
#define SCB1_INTR_CAUSE_SPI_EC_Msk               0x00000020UL
#define SCB1_INTR_CAUSE_I2C_EC_Pos               4UL
#define SCB1_INTR_CAUSE_I2C_EC_Msk               0x00000010UL
#define SCB1_INTR_CAUSE_RX_Pos                   3UL
#define SCB1_INTR_CAUSE_RX_Msk                   0x00000008UL
#define SCB1_INTR_CAUSE_TX_Pos                   2UL
#define SCB1_INTR_CAUSE_TX_Msk                   0x00000004UL
#define SCB1_INTR_CAUSE_S_Pos                    1UL
#define SCB1_INTR_CAUSE_S_Msk                    0x00000002UL
#define SCB1_INTR_CAUSE_M_Pos                    0UL
#define SCB1_INTR_CAUSE_M_Msk                    0x00000001UL

/* Externally clocked I2C interrupt request register */
#define SCB1_INTR_I2C_EC                         (*(volatile uint32_t *)0x40250E80UL)
#define SCB1_INTR_I2C_EC_EZ_READ_STOP_Pos        3UL
#define SCB1_INTR_I2C_EC_EZ_READ_STOP_Msk        0x00000008UL
#define SCB1_INTR_I2C_EC_EZ_WRITE_STOP_Pos       2UL
#define SCB1_INTR_I2C_EC_EZ_WRITE_STOP_Msk       0x00000004UL
#define SCB1_INTR_I2C_EC_EZ_STOP_Pos             1UL
#define SCB1_INTR_I2C_EC_EZ_STOP_Msk             0x00000002UL
#define SCB1_INTR_I2C_EC_WAKE_UP_Pos             0UL
#define SCB1_INTR_I2C_EC_WAKE_UP_Msk             0x00000001UL

/* Externally clocked I2C interrupt mask register */
#define SCB1_INTR_I2C_EC_MASK                    (*(volatile uint32_t *)0x40250E88UL)
#define SCB1_INTR_I2C_EC_MASK_EZ_READ_STOP_Pos   3UL
#define SCB1_INTR_I2C_EC_MASK_EZ_READ_STOP_Msk   0x00000008UL
#define SCB1_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Pos  2UL
#define SCB1_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB1_INTR_I2C_EC_MASK_EZ_STOP_Pos        1UL
#define SCB1_INTR_I2C_EC_MASK_EZ_STOP_Msk        0x00000002UL
#define SCB1_INTR_I2C_EC_MASK_WAKE_UP_Pos        0UL
#define SCB1_INTR_I2C_EC_MASK_WAKE_UP_Msk        0x00000001UL

/* Externally clocked I2C interrupt masked register */
#define SCB1_INTR_I2C_EC_MASKED                  (*(volatile uint32_t *)0x40250E8CUL)
#define SCB1_INTR_I2C_EC_MASKED_EZ_READ_STOP_Pos 3UL
#define SCB1_INTR_I2C_EC_MASKED_EZ_READ_STOP_Msk 0x00000008UL
#define SCB1_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Pos 2UL
#define SCB1_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB1_INTR_I2C_EC_MASKED_EZ_STOP_Pos      1UL
#define SCB1_INTR_I2C_EC_MASKED_EZ_STOP_Msk      0x00000002UL
#define SCB1_INTR_I2C_EC_MASKED_WAKE_UP_Pos      0UL
#define SCB1_INTR_I2C_EC_MASKED_WAKE_UP_Msk      0x00000001UL

/* Externally clocked SPI interrupt request register */
#define SCB1_INTR_SPI_EC                         (*(volatile uint32_t *)0x40250EC0UL)
#define SCB1_INTR_SPI_EC_EZ_READ_STOP_Pos        3UL
#define SCB1_INTR_SPI_EC_EZ_READ_STOP_Msk        0x00000008UL
#define SCB1_INTR_SPI_EC_EZ_WRITE_STOP_Pos       2UL
#define SCB1_INTR_SPI_EC_EZ_WRITE_STOP_Msk       0x00000004UL
#define SCB1_INTR_SPI_EC_EZ_STOP_Pos             1UL
#define SCB1_INTR_SPI_EC_EZ_STOP_Msk             0x00000002UL
#define SCB1_INTR_SPI_EC_WAKE_UP_Pos             0UL
#define SCB1_INTR_SPI_EC_WAKE_UP_Msk             0x00000001UL

/* Externally clocked SPI interrupt mask register */
#define SCB1_INTR_SPI_EC_MASK                    (*(volatile uint32_t *)0x40250EC8UL)
#define SCB1_INTR_SPI_EC_MASK_EZ_READ_STOP_Pos   3UL
#define SCB1_INTR_SPI_EC_MASK_EZ_READ_STOP_Msk   0x00000008UL
#define SCB1_INTR_SPI_EC_MASK_EZ_WRITE_STOP_Pos  2UL
#define SCB1_INTR_SPI_EC_MASK_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB1_INTR_SPI_EC_MASK_EZ_STOP_Pos        1UL
#define SCB1_INTR_SPI_EC_MASK_EZ_STOP_Msk        0x00000002UL
#define SCB1_INTR_SPI_EC_MASK_WAKE_UP_Pos        0UL
#define SCB1_INTR_SPI_EC_MASK_WAKE_UP_Msk        0x00000001UL

/* Externally clocked SPI interrupt masked register */
#define SCB1_INTR_SPI_EC_MASKED                  (*(volatile uint32_t *)0x40250ECCUL)
#define SCB1_INTR_SPI_EC_MASKED_EZ_READ_STOP_Pos 3UL
#define SCB1_INTR_SPI_EC_MASKED_EZ_READ_STOP_Msk 0x00000008UL
#define SCB1_INTR_SPI_EC_MASKED_EZ_WRITE_STOP_Pos 2UL
#define SCB1_INTR_SPI_EC_MASKED_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB1_INTR_SPI_EC_MASKED_EZ_STOP_Pos      1UL
#define SCB1_INTR_SPI_EC_MASKED_EZ_STOP_Msk      0x00000002UL
#define SCB1_INTR_SPI_EC_MASKED_WAKE_UP_Pos      0UL
#define SCB1_INTR_SPI_EC_MASKED_WAKE_UP_Msk      0x00000001UL

/* Master interrupt request register. */
#define SCB1_INTR_M                              (*(volatile uint32_t *)0x40250F00UL)
#define SCB1_INTR_M_SPI_DONE_Pos                 9UL
#define SCB1_INTR_M_SPI_DONE_Msk                 0x00000200UL
#define SCB1_INTR_M_I2C_BUS_ERROR_Pos            8UL
#define SCB1_INTR_M_I2C_BUS_ERROR_Msk            0x00000100UL
#define SCB1_INTR_M_I2C_STOP_Pos                 4UL
#define SCB1_INTR_M_I2C_STOP_Msk                 0x00000010UL
#define SCB1_INTR_M_I2C_ACK_Pos                  2UL
#define SCB1_INTR_M_I2C_ACK_Msk                  0x00000004UL
#define SCB1_INTR_M_I2C_NACK_Pos                 1UL
#define SCB1_INTR_M_I2C_NACK_Msk                 0x00000002UL
#define SCB1_INTR_M_I2C_ARB_LOST_Pos             0UL
#define SCB1_INTR_M_I2C_ARB_LOST_Msk             0x00000001UL

/* Master interrupt set request register */
#define SCB1_INTR_M_SET                          (*(volatile uint32_t *)0x40250F04UL)
#define SCB1_INTR_M_SET_SPI_DONE_Pos             9UL
#define SCB1_INTR_M_SET_SPI_DONE_Msk             0x00000200UL
#define SCB1_INTR_M_SET_I2C_BUS_ERROR_Pos        8UL
#define SCB1_INTR_M_SET_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB1_INTR_M_SET_I2C_STOP_Pos             4UL
#define SCB1_INTR_M_SET_I2C_STOP_Msk             0x00000010UL
#define SCB1_INTR_M_SET_I2C_ACK_Pos              2UL
#define SCB1_INTR_M_SET_I2C_ACK_Msk              0x00000004UL
#define SCB1_INTR_M_SET_I2C_NACK_Pos             1UL
#define SCB1_INTR_M_SET_I2C_NACK_Msk             0x00000002UL
#define SCB1_INTR_M_SET_I2C_ARB_LOST_Pos         0UL
#define SCB1_INTR_M_SET_I2C_ARB_LOST_Msk         0x00000001UL

/* Master interrupt mask register. */
#define SCB1_INTR_M_MASK                         (*(volatile uint32_t *)0x40250F08UL)
#define SCB1_INTR_M_MASK_SPI_DONE_Pos            9UL
#define SCB1_INTR_M_MASK_SPI_DONE_Msk            0x00000200UL
#define SCB1_INTR_M_MASK_I2C_BUS_ERROR_Pos       8UL
#define SCB1_INTR_M_MASK_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB1_INTR_M_MASK_I2C_STOP_Pos            4UL
#define SCB1_INTR_M_MASK_I2C_STOP_Msk            0x00000010UL
#define SCB1_INTR_M_MASK_I2C_ACK_Pos             2UL
#define SCB1_INTR_M_MASK_I2C_ACK_Msk             0x00000004UL
#define SCB1_INTR_M_MASK_I2C_NACK_Pos            1UL
#define SCB1_INTR_M_MASK_I2C_NACK_Msk            0x00000002UL
#define SCB1_INTR_M_MASK_I2C_ARB_LOST_Pos        0UL
#define SCB1_INTR_M_MASK_I2C_ARB_LOST_Msk        0x00000001UL

/* Master interrupt masked request register */
#define SCB1_INTR_M_MASKED                       (*(volatile uint32_t *)0x40250F0CUL)
#define SCB1_INTR_M_MASKED_SPI_DONE_Pos          9UL
#define SCB1_INTR_M_MASKED_SPI_DONE_Msk          0x00000200UL
#define SCB1_INTR_M_MASKED_I2C_BUS_ERROR_Pos     8UL
#define SCB1_INTR_M_MASKED_I2C_BUS_ERROR_Msk     0x00000100UL
#define SCB1_INTR_M_MASKED_I2C_STOP_Pos          4UL
#define SCB1_INTR_M_MASKED_I2C_STOP_Msk          0x00000010UL
#define SCB1_INTR_M_MASKED_I2C_ACK_Pos           2UL
#define SCB1_INTR_M_MASKED_I2C_ACK_Msk           0x00000004UL
#define SCB1_INTR_M_MASKED_I2C_NACK_Pos          1UL
#define SCB1_INTR_M_MASKED_I2C_NACK_Msk          0x00000002UL
#define SCB1_INTR_M_MASKED_I2C_ARB_LOST_Pos      0UL
#define SCB1_INTR_M_MASKED_I2C_ARB_LOST_Msk      0x00000001UL

/* Slave interrupt request register. */
#define SCB1_INTR_S                              (*(volatile uint32_t *)0x40250F40UL)
#define SCB1_INTR_S_SPI_BUS_ERROR_Pos            11UL
#define SCB1_INTR_S_SPI_BUS_ERROR_Msk            0x00000800UL
#define SCB1_INTR_S_SPI_EZ_STOP_Pos              10UL
#define SCB1_INTR_S_SPI_EZ_STOP_Msk              0x00000400UL
#define SCB1_INTR_S_SPI_EZ_WRITE_STOP_Pos        9UL
#define SCB1_INTR_S_SPI_EZ_WRITE_STOP_Msk        0x00000200UL
#define SCB1_INTR_S_I2C_BUS_ERROR_Pos            8UL
#define SCB1_INTR_S_I2C_BUS_ERROR_Msk            0x00000100UL
#define SCB1_INTR_S_I2C_GENERAL_Pos              7UL
#define SCB1_INTR_S_I2C_GENERAL_Msk              0x00000080UL
#define SCB1_INTR_S_I2C_ADDR_MATCH_Pos           6UL
#define SCB1_INTR_S_I2C_ADDR_MATCH_Msk           0x00000040UL
#define SCB1_INTR_S_I2C_START_Pos                5UL
#define SCB1_INTR_S_I2C_START_Msk                0x00000020UL
#define SCB1_INTR_S_I2C_STOP_Pos                 4UL
#define SCB1_INTR_S_I2C_STOP_Msk                 0x00000010UL
#define SCB1_INTR_S_I2C_WRITE_STOP_Pos           3UL
#define SCB1_INTR_S_I2C_WRITE_STOP_Msk           0x00000008UL
#define SCB1_INTR_S_I2C_ACK_Pos                  2UL
#define SCB1_INTR_S_I2C_ACK_Msk                  0x00000004UL
#define SCB1_INTR_S_I2C_NACK_Pos                 1UL
#define SCB1_INTR_S_I2C_NACK_Msk                 0x00000002UL
#define SCB1_INTR_S_I2C_ARB_LOST_Pos             0UL
#define SCB1_INTR_S_I2C_ARB_LOST_Msk             0x00000001UL

/* Slave interrupt set request register. */
#define SCB1_INTR_S_SET                          (*(volatile uint32_t *)0x40250F44UL)
#define SCB1_INTR_S_SET_SPI_BUS_ERROR_Pos        11UL
#define SCB1_INTR_S_SET_SPI_BUS_ERROR_Msk        0x00000800UL
#define SCB1_INTR_S_SET_SPI_EZ_STOP_Pos          10UL
#define SCB1_INTR_S_SET_SPI_EZ_STOP_Msk          0x00000400UL
#define SCB1_INTR_S_SET_SPI_EZ_WRITE_STOP_Pos    9UL
#define SCB1_INTR_S_SET_SPI_EZ_WRITE_STOP_Msk    0x00000200UL
#define SCB1_INTR_S_SET_I2C_BUS_ERROR_Pos        8UL
#define SCB1_INTR_S_SET_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB1_INTR_S_SET_I2C_GENERAL_Pos          7UL
#define SCB1_INTR_S_SET_I2C_GENERAL_Msk          0x00000080UL
#define SCB1_INTR_S_SET_I2C_ADDR_MATCH_Pos       6UL
#define SCB1_INTR_S_SET_I2C_ADDR_MATCH_Msk       0x00000040UL
#define SCB1_INTR_S_SET_I2C_START_Pos            5UL
#define SCB1_INTR_S_SET_I2C_START_Msk            0x00000020UL
#define SCB1_INTR_S_SET_I2C_STOP_Pos             4UL
#define SCB1_INTR_S_SET_I2C_STOP_Msk             0x00000010UL
#define SCB1_INTR_S_SET_I2C_WRITE_STOP_Pos       3UL
#define SCB1_INTR_S_SET_I2C_WRITE_STOP_Msk       0x00000008UL
#define SCB1_INTR_S_SET_I2C_ACK_Pos              2UL
#define SCB1_INTR_S_SET_I2C_ACK_Msk              0x00000004UL
#define SCB1_INTR_S_SET_I2C_NACK_Pos             1UL
#define SCB1_INTR_S_SET_I2C_NACK_Msk             0x00000002UL
#define SCB1_INTR_S_SET_I2C_ARB_LOST_Pos         0UL
#define SCB1_INTR_S_SET_I2C_ARB_LOST_Msk         0x00000001UL

/* Slave interrupt mask register. */
#define SCB1_INTR_S_MASK                         (*(volatile uint32_t *)0x40250F48UL)
#define SCB1_INTR_S_MASK_SPI_BUS_ERROR_Pos       11UL
#define SCB1_INTR_S_MASK_SPI_BUS_ERROR_Msk       0x00000800UL
#define SCB1_INTR_S_MASK_SPI_EZ_STOP_Pos         10UL
#define SCB1_INTR_S_MASK_SPI_EZ_STOP_Msk         0x00000400UL
#define SCB1_INTR_S_MASK_SPI_EZ_WRITE_STOP_Pos   9UL
#define SCB1_INTR_S_MASK_SPI_EZ_WRITE_STOP_Msk   0x00000200UL
#define SCB1_INTR_S_MASK_I2C_BUS_ERROR_Pos       8UL
#define SCB1_INTR_S_MASK_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB1_INTR_S_MASK_I2C_GENERAL_Pos         7UL
#define SCB1_INTR_S_MASK_I2C_GENERAL_Msk         0x00000080UL
#define SCB1_INTR_S_MASK_I2C_ADDR_MATCH_Pos      6UL
#define SCB1_INTR_S_MASK_I2C_ADDR_MATCH_Msk      0x00000040UL
#define SCB1_INTR_S_MASK_I2C_START_Pos           5UL
#define SCB1_INTR_S_MASK_I2C_START_Msk           0x00000020UL
#define SCB1_INTR_S_MASK_I2C_STOP_Pos            4UL
#define SCB1_INTR_S_MASK_I2C_STOP_Msk            0x00000010UL
#define SCB1_INTR_S_MASK_I2C_WRITE_STOP_Pos      3UL
#define SCB1_INTR_S_MASK_I2C_WRITE_STOP_Msk      0x00000008UL
#define SCB1_INTR_S_MASK_I2C_ACK_Pos             2UL
#define SCB1_INTR_S_MASK_I2C_ACK_Msk             0x00000004UL
#define SCB1_INTR_S_MASK_I2C_NACK_Pos            1UL
#define SCB1_INTR_S_MASK_I2C_NACK_Msk            0x00000002UL
#define SCB1_INTR_S_MASK_I2C_ARB_LOST_Pos        0UL
#define SCB1_INTR_S_MASK_I2C_ARB_LOST_Msk        0x00000001UL

/* Slave interrupt masked request register */
#define SCB1_INTR_S_MASKED                       (*(volatile uint32_t *)0x40250F4CUL)
#define SCB1_INTR_S_MASKED_SPI_BUS_ERROR_Pos     11UL
#define SCB1_INTR_S_MASKED_SPI_BUS_ERROR_Msk     0x00000800UL
#define SCB1_INTR_S_MASKED_SPI_EZ_STOP_Pos       10UL
#define SCB1_INTR_S_MASKED_SPI_EZ_STOP_Msk       0x00000400UL
#define SCB1_INTR_S_MASKED_SPI_EZ_WRITE_STOP_Pos 9UL
#define SCB1_INTR_S_MASKED_SPI_EZ_WRITE_STOP_Msk 0x00000200UL
#define SCB1_INTR_S_MASKED_I2C_BUS_ERROR_Pos     8UL
#define SCB1_INTR_S_MASKED_I2C_BUS_ERROR_Msk     0x00000100UL
#define SCB1_INTR_S_MASKED_I2C_GENERAL_Pos       7UL
#define SCB1_INTR_S_MASKED_I2C_GENERAL_Msk       0x00000080UL
#define SCB1_INTR_S_MASKED_I2C_ADDR_MATCH_Pos    6UL
#define SCB1_INTR_S_MASKED_I2C_ADDR_MATCH_Msk    0x00000040UL
#define SCB1_INTR_S_MASKED_I2C_START_Pos         5UL
#define SCB1_INTR_S_MASKED_I2C_START_Msk         0x00000020UL
#define SCB1_INTR_S_MASKED_I2C_STOP_Pos          4UL
#define SCB1_INTR_S_MASKED_I2C_STOP_Msk          0x00000010UL
#define SCB1_INTR_S_MASKED_I2C_WRITE_STOP_Pos    3UL
#define SCB1_INTR_S_MASKED_I2C_WRITE_STOP_Msk    0x00000008UL
#define SCB1_INTR_S_MASKED_I2C_ACK_Pos           2UL
#define SCB1_INTR_S_MASKED_I2C_ACK_Msk           0x00000004UL
#define SCB1_INTR_S_MASKED_I2C_NACK_Pos          1UL
#define SCB1_INTR_S_MASKED_I2C_NACK_Msk          0x00000002UL
#define SCB1_INTR_S_MASKED_I2C_ARB_LOST_Pos      0UL
#define SCB1_INTR_S_MASKED_I2C_ARB_LOST_Msk      0x00000001UL

/* Transmitter interrupt request register. */
#define SCB1_INTR_TX                             (*(volatile uint32_t *)0x40250F80UL)
#define SCB1_INTR_TX_UART_ARB_LOST_Pos           10UL
#define SCB1_INTR_TX_UART_ARB_LOST_Msk           0x00000400UL
#define SCB1_INTR_TX_UART_DONE_Pos               9UL
#define SCB1_INTR_TX_UART_DONE_Msk               0x00000200UL
#define SCB1_INTR_TX_UART_NACK_Pos               8UL
#define SCB1_INTR_TX_UART_NACK_Msk               0x00000100UL
#define SCB1_INTR_TX_BLOCKED_Pos                 7UL
#define SCB1_INTR_TX_BLOCKED_Msk                 0x00000080UL
#define SCB1_INTR_TX_UNDERFLOW_Pos               6UL
#define SCB1_INTR_TX_UNDERFLOW_Msk               0x00000040UL
#define SCB1_INTR_TX_OVERFLOW_Pos                5UL
#define SCB1_INTR_TX_OVERFLOW_Msk                0x00000020UL
#define SCB1_INTR_TX_EMPTY_Pos                   4UL
#define SCB1_INTR_TX_EMPTY_Msk                   0x00000010UL
#define SCB1_INTR_TX_NOT_FULL_Pos                1UL
#define SCB1_INTR_TX_NOT_FULL_Msk                0x00000002UL
#define SCB1_INTR_TX_TRIGGER_Pos                 0UL
#define SCB1_INTR_TX_TRIGGER_Msk                 0x00000001UL

/* Transmitter interrupt set request register */
#define SCB1_INTR_TX_SET                         (*(volatile uint32_t *)0x40250F84UL)
#define SCB1_INTR_TX_SET_UART_ARB_LOST_Pos       10UL
#define SCB1_INTR_TX_SET_UART_ARB_LOST_Msk       0x00000400UL
#define SCB1_INTR_TX_SET_UART_DONE_Pos           9UL
#define SCB1_INTR_TX_SET_UART_DONE_Msk           0x00000200UL
#define SCB1_INTR_TX_SET_UART_NACK_Pos           8UL
#define SCB1_INTR_TX_SET_UART_NACK_Msk           0x00000100UL
#define SCB1_INTR_TX_SET_BLOCKED_Pos             7UL
#define SCB1_INTR_TX_SET_BLOCKED_Msk             0x00000080UL
#define SCB1_INTR_TX_SET_UNDERFLOW_Pos           6UL
#define SCB1_INTR_TX_SET_UNDERFLOW_Msk           0x00000040UL
#define SCB1_INTR_TX_SET_OVERFLOW_Pos            5UL
#define SCB1_INTR_TX_SET_OVERFLOW_Msk            0x00000020UL
#define SCB1_INTR_TX_SET_EMPTY_Pos               4UL
#define SCB1_INTR_TX_SET_EMPTY_Msk               0x00000010UL
#define SCB1_INTR_TX_SET_NOT_FULL_Pos            1UL
#define SCB1_INTR_TX_SET_NOT_FULL_Msk            0x00000002UL
#define SCB1_INTR_TX_SET_TRIGGER_Pos             0UL
#define SCB1_INTR_TX_SET_TRIGGER_Msk             0x00000001UL

/* Transmitter interrupt mask register. */
#define SCB1_INTR_TX_MASK                        (*(volatile uint32_t *)0x40250F88UL)
#define SCB1_INTR_TX_MASK_UART_ARB_LOST_Pos      10UL
#define SCB1_INTR_TX_MASK_UART_ARB_LOST_Msk      0x00000400UL
#define SCB1_INTR_TX_MASK_UART_DONE_Pos          9UL
#define SCB1_INTR_TX_MASK_UART_DONE_Msk          0x00000200UL
#define SCB1_INTR_TX_MASK_UART_NACK_Pos          8UL
#define SCB1_INTR_TX_MASK_UART_NACK_Msk          0x00000100UL
#define SCB1_INTR_TX_MASK_BLOCKED_Pos            7UL
#define SCB1_INTR_TX_MASK_BLOCKED_Msk            0x00000080UL
#define SCB1_INTR_TX_MASK_UNDERFLOW_Pos          6UL
#define SCB1_INTR_TX_MASK_UNDERFLOW_Msk          0x00000040UL
#define SCB1_INTR_TX_MASK_OVERFLOW_Pos           5UL
#define SCB1_INTR_TX_MASK_OVERFLOW_Msk           0x00000020UL
#define SCB1_INTR_TX_MASK_EMPTY_Pos              4UL
#define SCB1_INTR_TX_MASK_EMPTY_Msk              0x00000010UL
#define SCB1_INTR_TX_MASK_NOT_FULL_Pos           1UL
#define SCB1_INTR_TX_MASK_NOT_FULL_Msk           0x00000002UL
#define SCB1_INTR_TX_MASK_TRIGGER_Pos            0UL
#define SCB1_INTR_TX_MASK_TRIGGER_Msk            0x00000001UL

/* Transmitter interrupt masked request register */
#define SCB1_INTR_TX_MASKED                      (*(volatile uint32_t *)0x40250F8CUL)
#define SCB1_INTR_TX_MASKED_UART_ARB_LOST_Pos    10UL
#define SCB1_INTR_TX_MASKED_UART_ARB_LOST_Msk    0x00000400UL
#define SCB1_INTR_TX_MASKED_UART_DONE_Pos        9UL
#define SCB1_INTR_TX_MASKED_UART_DONE_Msk        0x00000200UL
#define SCB1_INTR_TX_MASKED_UART_NACK_Pos        8UL
#define SCB1_INTR_TX_MASKED_UART_NACK_Msk        0x00000100UL
#define SCB1_INTR_TX_MASKED_BLOCKED_Pos          7UL
#define SCB1_INTR_TX_MASKED_BLOCKED_Msk          0x00000080UL
#define SCB1_INTR_TX_MASKED_UNDERFLOW_Pos        6UL
#define SCB1_INTR_TX_MASKED_UNDERFLOW_Msk        0x00000040UL
#define SCB1_INTR_TX_MASKED_OVERFLOW_Pos         5UL
#define SCB1_INTR_TX_MASKED_OVERFLOW_Msk         0x00000020UL
#define SCB1_INTR_TX_MASKED_EMPTY_Pos            4UL
#define SCB1_INTR_TX_MASKED_EMPTY_Msk            0x00000010UL
#define SCB1_INTR_TX_MASKED_NOT_FULL_Pos         1UL
#define SCB1_INTR_TX_MASKED_NOT_FULL_Msk         0x00000002UL
#define SCB1_INTR_TX_MASKED_TRIGGER_Pos          0UL
#define SCB1_INTR_TX_MASKED_TRIGGER_Msk          0x00000001UL

/* Receiver interrupt request register. */
#define SCB1_INTR_RX                             (*(volatile uint32_t *)0x40250FC0UL)
#define SCB1_INTR_RX_BREAK_DETECT_Pos            11UL
#define SCB1_INTR_RX_BREAK_DETECT_Msk            0x00000800UL
#define SCB1_INTR_RX_BAUD_DETECT_Pos             10UL
#define SCB1_INTR_RX_BAUD_DETECT_Msk             0x00000400UL
#define SCB1_INTR_RX_PARITY_ERROR_Pos            9UL
#define SCB1_INTR_RX_PARITY_ERROR_Msk            0x00000200UL
#define SCB1_INTR_RX_FRAME_ERROR_Pos             8UL
#define SCB1_INTR_RX_FRAME_ERROR_Msk             0x00000100UL
#define SCB1_INTR_RX_BLOCKED_Pos                 7UL
#define SCB1_INTR_RX_BLOCKED_Msk                 0x00000080UL
#define SCB1_INTR_RX_UNDERFLOW_Pos               6UL
#define SCB1_INTR_RX_UNDERFLOW_Msk               0x00000040UL
#define SCB1_INTR_RX_OVERFLOW_Pos                5UL
#define SCB1_INTR_RX_OVERFLOW_Msk                0x00000020UL
#define SCB1_INTR_RX_FULL_Pos                    3UL
#define SCB1_INTR_RX_FULL_Msk                    0x00000008UL
#define SCB1_INTR_RX_NOT_EMPTY_Pos               2UL
#define SCB1_INTR_RX_NOT_EMPTY_Msk               0x00000004UL
#define SCB1_INTR_RX_TRIGGER_Pos                 0UL
#define SCB1_INTR_RX_TRIGGER_Msk                 0x00000001UL

/* Receiver interrupt set request register. */
#define SCB1_INTR_RX_SET                         (*(volatile uint32_t *)0x40250FC4UL)
#define SCB1_INTR_RX_SET_BREAK_DETECT_Pos        11UL
#define SCB1_INTR_RX_SET_BREAK_DETECT_Msk        0x00000800UL
#define SCB1_INTR_RX_SET_BAUD_DETECT_Pos         10UL
#define SCB1_INTR_RX_SET_BAUD_DETECT_Msk         0x00000400UL
#define SCB1_INTR_RX_SET_PARITY_ERROR_Pos        9UL
#define SCB1_INTR_RX_SET_PARITY_ERROR_Msk        0x00000200UL
#define SCB1_INTR_RX_SET_FRAME_ERROR_Pos         8UL
#define SCB1_INTR_RX_SET_FRAME_ERROR_Msk         0x00000100UL
#define SCB1_INTR_RX_SET_BLOCKED_Pos             7UL
#define SCB1_INTR_RX_SET_BLOCKED_Msk             0x00000080UL
#define SCB1_INTR_RX_SET_UNDERFLOW_Pos           6UL
#define SCB1_INTR_RX_SET_UNDERFLOW_Msk           0x00000040UL
#define SCB1_INTR_RX_SET_OVERFLOW_Pos            5UL
#define SCB1_INTR_RX_SET_OVERFLOW_Msk            0x00000020UL
#define SCB1_INTR_RX_SET_FULL_Pos                3UL
#define SCB1_INTR_RX_SET_FULL_Msk                0x00000008UL
#define SCB1_INTR_RX_SET_NOT_EMPTY_Pos           2UL
#define SCB1_INTR_RX_SET_NOT_EMPTY_Msk           0x00000004UL
#define SCB1_INTR_RX_SET_TRIGGER_Pos             0UL
#define SCB1_INTR_RX_SET_TRIGGER_Msk             0x00000001UL

/* Receiver interrupt mask register. */
#define SCB1_INTR_RX_MASK                        (*(volatile uint32_t *)0x40250FC8UL)
#define SCB1_INTR_RX_MASK_BREAK_DETECT_Pos       11UL
#define SCB1_INTR_RX_MASK_BREAK_DETECT_Msk       0x00000800UL
#define SCB1_INTR_RX_MASK_BAUD_DETECT_Pos        10UL
#define SCB1_INTR_RX_MASK_BAUD_DETECT_Msk        0x00000400UL
#define SCB1_INTR_RX_MASK_PARITY_ERROR_Pos       9UL
#define SCB1_INTR_RX_MASK_PARITY_ERROR_Msk       0x00000200UL
#define SCB1_INTR_RX_MASK_FRAME_ERROR_Pos        8UL
#define SCB1_INTR_RX_MASK_FRAME_ERROR_Msk        0x00000100UL
#define SCB1_INTR_RX_MASK_BLOCKED_Pos            7UL
#define SCB1_INTR_RX_MASK_BLOCKED_Msk            0x00000080UL
#define SCB1_INTR_RX_MASK_UNDERFLOW_Pos          6UL
#define SCB1_INTR_RX_MASK_UNDERFLOW_Msk          0x00000040UL
#define SCB1_INTR_RX_MASK_OVERFLOW_Pos           5UL
#define SCB1_INTR_RX_MASK_OVERFLOW_Msk           0x00000020UL
#define SCB1_INTR_RX_MASK_FULL_Pos               3UL
#define SCB1_INTR_RX_MASK_FULL_Msk               0x00000008UL
#define SCB1_INTR_RX_MASK_NOT_EMPTY_Pos          2UL
#define SCB1_INTR_RX_MASK_NOT_EMPTY_Msk          0x00000004UL
#define SCB1_INTR_RX_MASK_TRIGGER_Pos            0UL
#define SCB1_INTR_RX_MASK_TRIGGER_Msk            0x00000001UL

/* Receiver interrupt masked request register */
#define SCB1_INTR_RX_MASKED                      (*(volatile uint32_t *)0x40250FCCUL)
#define SCB1_INTR_RX_MASKED_BREAK_DETECT_Pos     11UL
#define SCB1_INTR_RX_MASKED_BREAK_DETECT_Msk     0x00000800UL
#define SCB1_INTR_RX_MASKED_BAUD_DETECT_Pos      10UL
#define SCB1_INTR_RX_MASKED_BAUD_DETECT_Msk      0x00000400UL
#define SCB1_INTR_RX_MASKED_PARITY_ERROR_Pos     9UL
#define SCB1_INTR_RX_MASKED_PARITY_ERROR_Msk     0x00000200UL
#define SCB1_INTR_RX_MASKED_FRAME_ERROR_Pos      8UL
#define SCB1_INTR_RX_MASKED_FRAME_ERROR_Msk      0x00000100UL
#define SCB1_INTR_RX_MASKED_BLOCKED_Pos          7UL
#define SCB1_INTR_RX_MASKED_BLOCKED_Msk          0x00000080UL
#define SCB1_INTR_RX_MASKED_UNDERFLOW_Pos        6UL
#define SCB1_INTR_RX_MASKED_UNDERFLOW_Msk        0x00000040UL
#define SCB1_INTR_RX_MASKED_OVERFLOW_Pos         5UL
#define SCB1_INTR_RX_MASKED_OVERFLOW_Msk         0x00000020UL
#define SCB1_INTR_RX_MASKED_FULL_Pos             3UL
#define SCB1_INTR_RX_MASKED_FULL_Msk             0x00000008UL
#define SCB1_INTR_RX_MASKED_NOT_EMPTY_Pos        2UL
#define SCB1_INTR_RX_MASKED_NOT_EMPTY_Msk        0x00000004UL
#define SCB1_INTR_RX_MASKED_TRIGGER_Pos          0UL
#define SCB1_INTR_RX_MASKED_TRIGGER_Msk          0x00000001UL

/* ID & Revision Number */
#define CSD_ID                                   (*(volatile uint32_t *)0x40280000UL)
#define CSD_ID_REVISION_Pos                      16UL
#define CSD_ID_REVISION_Msk                      0xFFFF0000UL
#define CSD_ID_ID_Pos                            0UL
#define CSD_ID_ID_Msk                            0x0000FFFFUL

/* CSD Interrupt Request Register */
#define CSD_INTR                                 (*(volatile uint32_t *)0x40280014UL)
#define CSD_INTR_CSD_Pos                         0UL
#define CSD_INTR_CSD_Msk                         0x00000001UL

/* CSD Interrupt set register */
#define CSD_INTR_SET                             (*(volatile uint32_t *)0x40280018UL)
#define CSD_INTR_SET_CSD_Pos                     0UL
#define CSD_INTR_SET_CSD_Msk                     0x00000001UL

/* CSD PWM Register */
#define CSD_PWM                                  (*(volatile uint32_t *)0x4028001CUL)
#define CSD_PWM_PWM_SEL_Pos                      4UL
#define CSD_PWM_PWM_SEL_Msk                      0x00000030UL
#define CSD_PWM_PWM_COUNT_Pos                    0UL
#define CSD_PWM_PWM_COUNT_Msk                    0x0000000FUL

/* ID & Revision */
#define LCD_ID                                   (*(volatile uint32_t *)0x402A0000UL)
#define LCD_ID_REVISION_Pos                      16UL
#define LCD_ID_REVISION_Msk                      0xFFFF0000UL
#define LCD_ID_ID_Pos                            0UL
#define LCD_ID_ID_Msk                            0x0000FFFFUL

/* LCD Divider Register */
#define LCD_DIVIDER                              (*(volatile uint32_t *)0x402A0004UL)
#define LCD_DIVIDER_DEAD_DIV_Pos                 16UL
#define LCD_DIVIDER_DEAD_DIV_Msk                 0xFFFF0000UL
#define LCD_DIVIDER_SUBFR_DIV_Pos                0UL
#define LCD_DIVIDER_SUBFR_DIV_Msk                0x0000FFFFUL

/* LCD Configuration Register */
#define LCD_CONTROL                              (*(volatile uint32_t *)0x402A0008UL)
#define LCD_CONTROL_LS_EN_STAT_Pos               31UL
#define LCD_CONTROL_LS_EN_STAT_Msk               0x80000000UL
#define LCD_CONTROL_COM_NUM_Pos                  8UL
#define LCD_CONTROL_COM_NUM_Msk                  0x00000F00UL
#define LCD_CONTROL_BIAS_Pos                     5UL
#define LCD_CONTROL_BIAS_Msk                     0x00000060UL
#define LCD_CONTROL_OP_MODE_Pos                  4UL
#define LCD_CONTROL_OP_MODE_Msk                  0x00000010UL
#define LCD_CONTROL_TYPE_Pos                     3UL
#define LCD_CONTROL_TYPE_Msk                     0x00000008UL
#define LCD_CONTROL_LCD_MODE_Pos                 2UL
#define LCD_CONTROL_LCD_MODE_Msk                 0x00000004UL
#define LCD_CONTROL_HS_EN_Pos                    1UL
#define LCD_CONTROL_HS_EN_Msk                    0x00000002UL
#define LCD_CONTROL_LS_EN_Pos                    0UL
#define LCD_CONTROL_LS_EN_Msk                    0x00000001UL

/* LCD Pin Data Registers */
#define LCD_DATA00                               (*(volatile uint32_t *)0x402A0100UL)
#define LCD_DATA00_DATA_Pos                      0UL
#define LCD_DATA00_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA01                               (*(volatile uint32_t *)0x402A0104UL)
#define LCD_DATA01_DATA_Pos                      0UL
#define LCD_DATA01_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA02                               (*(volatile uint32_t *)0x402A0108UL)
#define LCD_DATA02_DATA_Pos                      0UL
#define LCD_DATA02_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA03                               (*(volatile uint32_t *)0x402A010CUL)
#define LCD_DATA03_DATA_Pos                      0UL
#define LCD_DATA03_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA04                               (*(volatile uint32_t *)0x402A0110UL)
#define LCD_DATA04_DATA_Pos                      0UL
#define LCD_DATA04_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA05                               (*(volatile uint32_t *)0x402A0114UL)
#define LCD_DATA05_DATA_Pos                      0UL
#define LCD_DATA05_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA06                               (*(volatile uint32_t *)0x402A0118UL)
#define LCD_DATA06_DATA_Pos                      0UL
#define LCD_DATA06_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA07                               (*(volatile uint32_t *)0x402A011CUL)
#define LCD_DATA07_DATA_Pos                      0UL
#define LCD_DATA07_DATA_Msk                      0xFFFFFFFFUL

/* ID & Revision */
#define LPCOMP_ID                                (*(volatile uint32_t *)0x402B0000UL)
#define LPCOMP_ID_REVISION_Pos                   16UL
#define LPCOMP_ID_REVISION_Msk                   0xFFFF0000UL
#define LPCOMP_ID_ID_Pos                         0UL
#define LPCOMP_ID_ID_Msk                         0x0000FFFFUL

/* LPCOMP Configuration Register */
#define LPCOMP_CONFIG                            (*(volatile uint32_t *)0x402B0004UL)
#define LPCOMP_CONFIG_DSI_LEVEL2_Pos             21UL
#define LPCOMP_CONFIG_DSI_LEVEL2_Msk             0x00200000UL
#define LPCOMP_CONFIG_DSI_BYPASS2_Pos            20UL
#define LPCOMP_CONFIG_DSI_BYPASS2_Msk            0x00100000UL
#define LPCOMP_CONFIG_DSI_LEVEL1_Pos             17UL
#define LPCOMP_CONFIG_DSI_LEVEL1_Msk             0x00020000UL
#define LPCOMP_CONFIG_DSI_BYPASS1_Pos            16UL
#define LPCOMP_CONFIG_DSI_BYPASS1_Msk            0x00010000UL
#define LPCOMP_CONFIG_ENABLE2_Pos                15UL
#define LPCOMP_CONFIG_ENABLE2_Msk                0x00008000UL
#define LPCOMP_CONFIG_OUT2_Pos                   14UL
#define LPCOMP_CONFIG_OUT2_Msk                   0x00004000UL
#define LPCOMP_CONFIG_INTTYPE2_Pos               12UL
#define LPCOMP_CONFIG_INTTYPE2_Msk               0x00003000UL
#define LPCOMP_CONFIG_FILTER2_Pos                11UL
#define LPCOMP_CONFIG_FILTER2_Msk                0x00000800UL
#define LPCOMP_CONFIG_HYST2_Pos                  10UL
#define LPCOMP_CONFIG_HYST2_Msk                  0x00000400UL
#define LPCOMP_CONFIG_MODE2_Pos                  8UL
#define LPCOMP_CONFIG_MODE2_Msk                  0x00000300UL
#define LPCOMP_CONFIG_ENABLE1_Pos                7UL
#define LPCOMP_CONFIG_ENABLE1_Msk                0x00000080UL
#define LPCOMP_CONFIG_OUT1_Pos                   6UL
#define LPCOMP_CONFIG_OUT1_Msk                   0x00000040UL
#define LPCOMP_CONFIG_INTTYPE1_Pos               4UL
#define LPCOMP_CONFIG_INTTYPE1_Msk               0x00000030UL
#define LPCOMP_CONFIG_FILTER1_Pos                3UL
#define LPCOMP_CONFIG_FILTER1_Msk                0x00000008UL
#define LPCOMP_CONFIG_HYST1_Pos                  2UL
#define LPCOMP_CONFIG_HYST1_Msk                  0x00000004UL
#define LPCOMP_CONFIG_MODE1_Pos                  0UL
#define LPCOMP_CONFIG_MODE1_Msk                  0x00000003UL

/* LPCOMP Interrupt request register */
#define LPCOMP_INTR                              (*(volatile uint32_t *)0x402B0010UL)
#define LPCOMP_INTR_COMP2_Pos                    1UL
#define LPCOMP_INTR_COMP2_Msk                    0x00000002UL
#define LPCOMP_INTR_COMP1_Pos                    0UL
#define LPCOMP_INTR_COMP1_Msk                    0x00000001UL

/* LPCOMP Interrupt set register */
#define LPCOMP_INTR_SET                          (*(volatile uint32_t *)0x402B0014UL)
#define LPCOMP_INTR_SET_COMP2_Pos                1UL
#define LPCOMP_INTR_SET_COMP2_Msk                0x00000002UL
#define LPCOMP_INTR_SET_COMP1_Pos                0UL
#define LPCOMP_INTR_SET_COMP1_Msk                0x00000001UL

/* LPCOMP Interrupt request mask */
#define LPCOMP_INTR_MASK                         (*(volatile uint32_t *)0x402B0018UL)
#define LPCOMP_INTR_MASK_COMP2_MASK_Pos          1UL
#define LPCOMP_INTR_MASK_COMP2_MASK_Msk          0x00000002UL
#define LPCOMP_INTR_MASK_COMP1_MASK_Pos          0UL
#define LPCOMP_INTR_MASK_COMP1_MASK_Msk          0x00000001UL

/* LPCOMP Interrupt request masked */
#define LPCOMP_INTR_MASKED                       (*(volatile uint32_t *)0x402B001CUL)
#define LPCOMP_INTR_MASKED_COMP2_MASKED_Pos      1UL
#define LPCOMP_INTR_MASKED_COMP2_MASKED_Msk      0x00000002UL
#define LPCOMP_INTR_MASKED_COMP1_MASKED_Pos      0UL
#define LPCOMP_INTR_MASKED_COMP1_MASKED_Msk      0x00000001UL

/* LPCOMP Trim Register */
#define LPCOMP_TRIM1                             (*(volatile uint32_t *)0x402BFF00UL)
#define LPCOMP_TRIM1_COMP1_TRIMA_Pos             0UL
#define LPCOMP_TRIM1_COMP1_TRIMA_Msk             0x0000001FUL

/* LPCOMP Trim Register */
#define LPCOMP_TRIM2                             (*(volatile uint32_t *)0x402BFF04UL)
#define LPCOMP_TRIM2_COMP1_TRIMB_Pos             0UL
#define LPCOMP_TRIM2_COMP1_TRIMB_Msk             0x0000001FUL

/* LPCOMP Trim Register */
#define LPCOMP_TRIM3                             (*(volatile uint32_t *)0x402BFF08UL)
#define LPCOMP_TRIM3_COMP2_TRIMA_Pos             0UL
#define LPCOMP_TRIM3_COMP2_TRIMA_Msk             0x0000001FUL

/* LPCOMP Trim Register */
#define LPCOMP_TRIM4                             (*(volatile uint32_t *)0x402BFF0CUL)
#define LPCOMP_TRIM4_COMP2_TRIMB_Pos             0UL
#define LPCOMP_TRIM4_COMP2_TRIMB_Msk             0x0000001FUL

/* Generic configure register. */
#define BLE_BLERD_CFG1                           (*(volatile uint32_t *)0x402E0000UL)
#define BLE_BLERD_CFG1_LNA_GAIN_Pos              13UL
#define BLE_BLERD_CFG1_LNA_GAIN_Msk              0x0000E000UL
#define BLE_BLERD_CFG1_CBPF_GAIN_Pos             11UL
#define BLE_BLERD_CFG1_CBPF_GAIN_Msk             0x00001800UL
#define BLE_BLERD_CFG1_BURNIN_CLK_EN_Pos         10UL
#define BLE_BLERD_CFG1_BURNIN_CLK_EN_Msk         0x00000400UL
#define BLE_BLERD_CFG1_ADC_DC_CAPTURE_EN_Pos     9UL
#define BLE_BLERD_CFG1_ADC_DC_CAPTURE_EN_Msk     0x00000200UL
#define BLE_BLERD_CFG1_RADIO_STANDALONE_Pos      8UL
#define BLE_BLERD_CFG1_RADIO_STANDALONE_Msk      0x00000100UL
#define BLE_BLERD_CFG1_TX_PA_RAMP_MODE_Pos       7UL
#define BLE_BLERD_CFG1_TX_PA_RAMP_MODE_Msk       0x00000080UL
#define BLE_BLERD_CFG1_ADC_IQ_INVERSE_Pos        6UL
#define BLE_BLERD_CFG1_ADC_IQ_INVERSE_Msk        0x00000040UL
#define BLE_BLERD_CFG1_EN_BR_CLK_Pos             5UL
#define BLE_BLERD_CFG1_EN_BR_CLK_Msk             0x00000020UL
#define BLE_BLERD_CFG1_CLKGATING_DISABLE_Pos     4UL
#define BLE_BLERD_CFG1_CLKGATING_DISABLE_Msk     0x00000010UL
#define BLE_BLERD_CFG1_RF_PLL_DIRECT_Pos         3UL
#define BLE_BLERD_CFG1_RF_PLL_DIRECT_Msk         0x00000008UL
#define BLE_BLERD_CFG1_AGC_DISABLE_Pos           2UL
#define BLE_BLERD_CFG1_AGC_DISABLE_Msk           0x00000004UL
#define BLE_BLERD_CFG1_TX_DATA_INVERSE_Pos       1UL
#define BLE_BLERD_CFG1_TX_DATA_INVERSE_Msk       0x00000002UL
#define BLE_BLERD_CFG1_RX_DATA_INVERSE_Pos       0UL
#define BLE_BLERD_CFG1_RX_DATA_INVERSE_Msk       0x00000001UL

/* Generic configure register. */
#define BLE_BLERD_CFG2                           (*(volatile uint32_t *)0x402E0004UL)
#define BLE_BLERD_CFG2_ADC_DFT_EN_Pos            15UL
#define BLE_BLERD_CFG2_ADC_DFT_EN_Msk            0x00008000UL
#define BLE_BLERD_CFG2_ADC_DFT_MODE_Pos          13UL
#define BLE_BLERD_CFG2_ADC_DFT_MODE_Msk          0x00006000UL
#define BLE_BLERD_CFG2_DAC_DFT_EN_Pos            12UL
#define BLE_BLERD_CFG2_DAC_DFT_EN_Msk            0x00001000UL
#define BLE_BLERD_CFG2_DAC_DFT_MODE_Pos          10UL
#define BLE_BLERD_CFG2_DAC_DFT_MODE_Msk          0x00000C00UL
#define BLE_BLERD_CFG2_DAC_REG_DATA_Pos          0UL
#define BLE_BLERD_CFG2_DAC_REG_DATA_Msk          0x000003FFUL

/* modem configuration */
#define BLE_BLERD_MODEM                          (*(volatile uint32_t *)0x402E0008UL)
#define BLE_BLERD_MODEM_CW_MODE_Pos              15UL
#define BLE_BLERD_MODEM_CW_MODE_Msk              0x00008000UL
#define BLE_BLERD_MODEM_ADCDFT_SEL_Pos           14UL
#define BLE_BLERD_MODEM_ADCDFT_SEL_Msk           0x00004000UL
#define BLE_BLERD_MODEM_READ_DC_OFFSET_SEL_Pos   13UL
#define BLE_BLERD_MODEM_READ_DC_OFFSET_SEL_Msk   0x00002000UL
#define BLE_BLERD_MODEM_LOAD_PREV_GAIN_EN_Pos    12UL
#define BLE_BLERD_MODEM_LOAD_PREV_GAIN_EN_Msk    0x00001000UL
#define BLE_BLERD_MODEM_ADC_PWR_EST_EN_Pos       11UL
#define BLE_BLERD_MODEM_ADC_PWR_EST_EN_Msk       0x00000800UL
#define BLE_BLERD_MODEM_DC_SCALING_EN_Pos        10UL
#define BLE_BLERD_MODEM_DC_SCALING_EN_Msk        0x00000400UL
#define BLE_BLERD_MODEM_ADC_FULL_SWING_DET_Pos   9UL
#define BLE_BLERD_MODEM_ADC_FULL_SWING_DET_Msk   0x00000200UL
#define BLE_BLERD_MODEM_IMREJ_BYPASS_Pos         8UL
#define BLE_BLERD_MODEM_IMREJ_BYPASS_Msk         0x00000100UL
#define BLE_BLERD_MODEM_DC_PARAM_Pos             6UL
#define BLE_BLERD_MODEM_DC_PARAM_Msk             0x000000C0UL
#define BLE_BLERD_MODEM_RESET2_EN_Pos            5UL
#define BLE_BLERD_MODEM_RESET2_EN_Msk            0x00000020UL
#define BLE_BLERD_MODEM_RST_CNT2_SEL_Pos         4UL
#define BLE_BLERD_MODEM_RST_CNT2_SEL_Msk         0x00000010UL
#define BLE_BLERD_MODEM_WIDE_SPD_Pos             2UL
#define BLE_BLERD_MODEM_WIDE_SPD_Msk             0x0000000CUL
#define BLE_BLERD_MODEM_NARROW_SPD_Pos           0UL
#define BLE_BLERD_MODEM_NARROW_SPD_Msk           0x00000003UL

/* RFCTRL state information */
#define BLE_BLERD_FSM                            (*(volatile uint32_t *)0x402E000CUL)
#define BLE_BLERD_FSM_STATE_Pos                  14UL
#define BLE_BLERD_FSM_STATE_Msk                  0x0000C000UL
#define BLE_BLERD_FSM_SY_STATE_Pos               11UL
#define BLE_BLERD_FSM_SY_STATE_Msk               0x00003800UL
#define BLE_BLERD_FSM_TX_STATE_Pos               8UL
#define BLE_BLERD_FSM_TX_STATE_Msk               0x00000700UL
#define BLE_BLERD_FSM_RX_STATE_Pos               5UL
#define BLE_BLERD_FSM_RX_STATE_Msk               0x000000E0UL
#define BLE_BLERD_FSM_ISO_ENABLE_Pos             4UL
#define BLE_BLERD_FSM_ISO_ENABLE_Msk             0x00000010UL
#define BLE_BLERD_FSM_FCAL_PASS_DETECT_Pos       3UL
#define BLE_BLERD_FSM_FCAL_PASS_DETECT_Msk       0x00000008UL
#define BLE_BLERD_FSM_LFLDO_OK_Pos               2UL
#define BLE_BLERD_FSM_LFLDO_OK_Msk               0x00000004UL
#define BLE_BLERD_FSM_LSLDO_OK_Pos               1UL
#define BLE_BLERD_FSM_LSLDO_OK_Msk               0x00000002UL
#define BLE_BLERD_FSM_XO_AMP_DETECT_Pos          0UL
#define BLE_BLERD_FSM_XO_AMP_DETECT_Msk          0x00000001UL

/* RFCTRL mode transition control */
#define BLE_BLERD_DBUS                           (*(volatile uint32_t *)0x402E0010UL)
#define BLE_BLERD_DBUS_XTAL_ENABLE_Pos           15UL
#define BLE_BLERD_DBUS_XTAL_ENABLE_Msk           0x00008000UL
#define BLE_BLERD_DBUS_ISOLATE_N_Pos             14UL
#define BLE_BLERD_DBUS_ISOLATE_N_Msk             0x00004000UL
#define BLE_BLERD_DBUS_DIRECT_TXEN_Pos           13UL
#define BLE_BLERD_DBUS_DIRECT_TXEN_Msk           0x00002000UL
#define BLE_BLERD_DBUS_DIRECT_RXEN_Pos           12UL
#define BLE_BLERD_DBUS_DIRECT_RXEN_Msk           0x00001000UL
#define BLE_BLERD_DBUS_RF_FREQ_Pos               0UL
#define BLE_BLERD_DBUS_RF_FREQ_Msk               0x00000FFFUL

/* RFCTRL running configuration */
#define BLE_BLERD_CFGCTRL                        (*(volatile uint32_t *)0x402E0014UL)
#define BLE_BLERD_CFGCTRL_TESTMODE_EN_Pos        15UL
#define BLE_BLERD_CFGCTRL_TESTMODE_EN_Msk        0x00008000UL
#define BLE_BLERD_CFGCTRL_FCAL_RERUN_Pos         11UL
#define BLE_BLERD_CFGCTRL_FCAL_RERUN_Msk         0x00000800UL
#define BLE_BLERD_CFGCTRL_KVCAL_RERUN_Pos        10UL
#define BLE_BLERD_CFGCTRL_KVCAL_RERUN_Msk        0x00000400UL
#define BLE_BLERD_CFGCTRL_RCCAL_MODE_Pos         9UL
#define BLE_BLERD_CFGCTRL_RCCAL_MODE_Msk         0x00000200UL
#define BLE_BLERD_CFGCTRL_RCCAL_RERUN_Pos        8UL
#define BLE_BLERD_CFGCTRL_RCCAL_RERUN_Msk        0x00000100UL
#define BLE_BLERD_CFGCTRL_DCCAL_MODE_Pos         7UL
#define BLE_BLERD_CFGCTRL_DCCAL_MODE_Msk         0x00000080UL
#define BLE_BLERD_CFGCTRL_DCCAL_RERUN_Pos        6UL
#define BLE_BLERD_CFGCTRL_DCCAL_RERUN_Msk        0x00000040UL
#define BLE_BLERD_CFGCTRL_IGNORE_FRAC_Pos        5UL
#define BLE_BLERD_CFGCTRL_IGNORE_FRAC_Msk        0x00000020UL
#define BLE_BLERD_CFGCTRL_DSM_MODE_Pos           0UL
#define BLE_BLERD_CFGCTRL_DSM_MODE_Msk           0x0000001FUL

/* RX envelpe detector and RSSI value */
#define BLE_BLERD_RSSI                           (*(volatile uint32_t *)0x402E0018UL)
#define BLE_BLERD_RSSI_POSTFILT_Pos              8UL
#define BLE_BLERD_RSSI_POSTFILT_Msk              0x00007F00UL
#define BLE_BLERD_RSSI_PREFILT_Pos               0UL
#define BLE_BLERD_RSSI_PREFILT_Msk               0x0000007FUL

/* BG LDO bypass mode */
#define BLE_BLERD_RMAP                           (*(volatile uint32_t *)0x402E0024UL)
#define BLE_BLERD_RMAP_BB_BYPASS_Pos             0UL
#define BLE_BLERD_RMAP_BB_BYPASS_Msk             0x0000FFFFUL

/* KVCAL running configuration */
#define BLE_BLERD_KVCAL                          (*(volatile uint32_t *)0x402E0028UL)
#define BLE_BLERD_KVCAL_EXP_FREQ_DIFF_Pos        4UL
#define BLE_BLERD_KVCAL_EXP_FREQ_DIFF_Msk        0x00000FF0UL
#define BLE_BLERD_KVCAL_RUN_DURATION_Pos         2UL
#define BLE_BLERD_KVCAL_RUN_DURATION_Msk         0x0000000CUL
#define BLE_BLERD_KVCAL_DAC_STEP_Pos             0UL
#define BLE_BLERD_KVCAL_DAC_STEP_Msk             0x00000003UL

/* FCAL running configure 5_6 */
#define BLE_BLERD_CFG_1_FCAL                     (*(volatile uint32_t *)0x402E002CUL)
#define BLE_BLERD_CFG_1_FCAL_COARSE_FRAMES_7_Pos 7UL
#define BLE_BLERD_CFG_1_FCAL_COARSE_FRAMES_7_Msk 0x00003F80UL
#define BLE_BLERD_CFG_1_FCAL_COARSE_FRAMES_6_Pos 0UL
#define BLE_BLERD_CFG_1_FCAL_COARSE_FRAMES_6_Msk 0x0000007FUL

/* FCAL running configure 7_2 */
#define BLE_BLERD_CFG_2_FCAL                     (*(volatile uint32_t *)0x402E0030UL)
#define BLE_BLERD_CFG_2_FCAL_COARSE_FRAMES_5_Pos 7UL
#define BLE_BLERD_CFG_2_FCAL_COARSE_FRAMES_5_Msk 0x00003F80UL
#define BLE_BLERD_CFG_2_FCAL_COARSE_FRAMES_4_Pos 0UL
#define BLE_BLERD_CFG_2_FCAL_COARSE_FRAMES_4_Msk 0x0000007FUL

/* FCAL running configure 3_4 */
#define BLE_BLERD_CFG_3_FCAL                     (*(volatile uint32_t *)0x402E0034UL)
#define BLE_BLERD_CFG_3_FCAL_COARSE_FRAMES_3_Pos 7UL
#define BLE_BLERD_CFG_3_FCAL_COARSE_FRAMES_3_Msk 0x00003F80UL
#define BLE_BLERD_CFG_3_FCAL_COARSE_FRAMES_2_Pos 0UL
#define BLE_BLERD_CFG_3_FCAL_COARSE_FRAMES_2_Msk 0x0000007FUL

/* FCAL running configure 0_1 */
#define BLE_BLERD_CFG_4_FCAL                     (*(volatile uint32_t *)0x402E0038UL)
#define BLE_BLERD_CFG_4_FCAL_COARSE_FRAMES_1_Pos 7UL
#define BLE_BLERD_CFG_4_FCAL_COARSE_FRAMES_1_Msk 0x00003F80UL
#define BLE_BLERD_CFG_4_FCAL_COARSE_FRAMES_0_Pos 0UL
#define BLE_BLERD_CFG_4_FCAL_COARSE_FRAMES_0_Msk 0x0000007FUL

/* FCAL running framer fine */
#define BLE_BLERD_CFG_5_FCAL                     (*(volatile uint32_t *)0x402E003CUL)
#define BLE_BLERD_CFG_5_FCAL_CNT_SEL_Pos         7UL
#define BLE_BLERD_CFG_5_FCAL_CNT_SEL_Msk         0x00000780UL
#define BLE_BLERD_CFG_5_FCAL_FINE_FRAMES_Pos     0UL
#define BLE_BLERD_CFG_5_FCAL_FINE_FRAMES_Msk     0x0000007FUL

/* FCAL running VCO OL */
#define BLE_BLERD_CFG_6_FCAL                     (*(volatile uint32_t *)0x402E0040UL)
#define BLE_BLERD_CFG_6_FCAL_DRIFT_CHECK_Pos     13UL
#define BLE_BLERD_CFG_6_FCAL_DRIFT_CHECK_Msk     0x00006000UL
#define BLE_BLERD_CFG_6_FCAL_DRIFT_CHECK_EN_Pos  12UL
#define BLE_BLERD_CFG_6_FCAL_DRIFT_CHECK_EN_Msk  0x00001000UL
#define BLE_BLERD_CFG_6_FCAL_VCO_OL_ENBL_Pos     11UL
#define BLE_BLERD_CFG_6_FCAL_VCO_OL_ENBL_Msk     0x00000800UL
#define BLE_BLERD_CFG_6_FCAL_FRAMES_VCO_OL_Pos   0UL
#define BLE_BLERD_CFG_6_FCAL_FRAMES_VCO_OL_Msk   0x000007FFUL

/* FCAL test mode configuration */
#define BLE_BLERD_FCAL_TEST                      (*(volatile uint32_t *)0x402E0044UL)
#define BLE_BLERD_FCAL_TEST_LOOP_POLARITY_Pos    14UL
#define BLE_BLERD_FCAL_TEST_LOOP_POLARITY_Msk    0x00004000UL
#define BLE_BLERD_FCAL_TEST_CNT_POLARITY_Pos     13UL
#define BLE_BLERD_FCAL_TEST_CNT_POLARITY_Msk     0x00002000UL
#define BLE_BLERD_FCAL_TEST_MODE_Pos             12UL
#define BLE_BLERD_FCAL_TEST_MODE_Msk             0x00001000UL
#define BLE_BLERD_FCAL_TEST_COARSE_Pos           4UL
#define BLE_BLERD_FCAL_TEST_COARSE_Msk           0x00000FF0UL
#define BLE_BLERD_FCAL_TEST_FINE_Pos             0UL
#define BLE_BLERD_FCAL_TEST_FINE_Msk             0x0000000FUL

/* RCCAL and procmon test configuration */
#define BLE_BLERD_TEST                           (*(volatile uint32_t *)0x402E0048UL)
#define BLE_BLERD_TEST_FRCCAL_POLARITY_Pos       14UL
#define BLE_BLERD_TEST_FRCCAL_POLARITY_Msk       0x00004000UL
#define BLE_BLERD_TEST_FRCCAL_MODE_Pos           13UL
#define BLE_BLERD_TEST_FRCCAL_MODE_Msk           0x00002000UL
#define BLE_BLERD_TEST_FRCCAL_CODE_Pos           8UL
#define BLE_BLERD_TEST_FRCCAL_CODE_Msk           0x00001F00UL
#define BLE_BLERD_TEST_KVCAL_MODE_Pos            7UL
#define BLE_BLERD_TEST_KVCAL_MODE_Msk            0x00000080UL
#define BLE_BLERD_TEST_KVCAL_GAIN_Pos            0UL
#define BLE_BLERD_TEST_KVCAL_GAIN_Msk            0x0000007FUL

/* LDOs test */
#define BLE_BLERD_FPD_TEST                       (*(volatile uint32_t *)0x402E004CUL)
#define BLE_BLERD_FPD_TEST_FPUP_ALL_Pos          13UL
#define BLE_BLERD_FPD_TEST_FPUP_ALL_Msk          0x00002000UL
#define BLE_BLERD_FPD_TEST_BALUN_CTUNE_Pos       12UL
#define BLE_BLERD_FPD_TEST_BALUN_CTUNE_Msk       0x00001000UL
#define BLE_BLERD_FPD_TEST_BALUN_HFLDO_Pos       11UL
#define BLE_BLERD_FPD_TEST_BALUN_HFLDO_Msk       0x00000800UL
#define BLE_BLERD_FPD_TEST_SY_LDOFFFB_Pos        10UL
#define BLE_BLERD_FPD_TEST_SY_LDOFFFB_Msk        0x00000400UL
#define BLE_BLERD_FPD_TEST_SY_LDOLOPATH_Pos      9UL
#define BLE_BLERD_FPD_TEST_SY_LDOLOPATH_Msk      0x00000200UL
#define BLE_BLERD_FPD_TEST_SY_LDOVCO_Pos         8UL
#define BLE_BLERD_FPD_TEST_SY_LDOVCO_Msk         0x00000100UL
#define BLE_BLERD_FPD_TEST_FAST_CHARGE_Pos       7UL
#define BLE_BLERD_FPD_TEST_FAST_CHARGE_Msk       0x00000080UL
#define BLE_BLERD_FPD_TEST_BB_RCCAL_BLOCK_Pos    4UL
#define BLE_BLERD_FPD_TEST_BB_RCCAL_BLOCK_Msk    0x00000010UL
#define BLE_BLERD_FPD_TEST_BB_XO_BUF_SY_Pos      3UL
#define BLE_BLERD_FPD_TEST_BB_XO_BUF_SY_Msk      0x00000008UL
#define BLE_BLERD_FPD_TEST_BB_XO_BUF_ADC_Pos     2UL
#define BLE_BLERD_FPD_TEST_BB_XO_BUF_ADC_Msk     0x00000004UL
#define BLE_BLERD_FPD_TEST_BB_FPUP_XO_BUF_ALL_Pos 0UL
#define BLE_BLERD_FPD_TEST_BB_FPUP_XO_BUF_ALL_Msk 0x00000001UL

/* SY test configuration 1 */
#define BLE_BLERD_SY                             (*(volatile uint32_t *)0x402E0050UL)
#define BLE_BLERD_SY_TEST_FPUP_ALL_Pos           15UL
#define BLE_BLERD_SY_TEST_FPUP_ALL_Msk           0x00008000UL
#define BLE_BLERD_SY_TEST_FPD_LOOP_FREE_Pos      14UL
#define BLE_BLERD_SY_TEST_FPD_LOOP_FREE_Msk      0x00004000UL
#define BLE_BLERD_SY_TEST_FPD_OPENLOOP_Pos       13UL
#define BLE_BLERD_SY_TEST_FPD_OPENLOOP_Msk       0x00002000UL
#define BLE_BLERD_SY_TEST_FPD_FCAL_AMP_Pos       12UL
#define BLE_BLERD_SY_TEST_FPD_FCAL_AMP_Msk       0x00001000UL
#define BLE_BLERD_SY_TEST_FPD_TX_POWER_Pos       11UL
#define BLE_BLERD_SY_TEST_FPD_TX_POWER_Msk       0x00000800UL
#define BLE_BLERD_SY_TEST_FPD_DIV2_DRV_Pos       10UL
#define BLE_BLERD_SY_TEST_FPD_DIV2_DRV_Msk       0x00000400UL
#define BLE_BLERD_SY_TEST_FPD_LOPATHTX_Pos       9UL
#define BLE_BLERD_SY_TEST_FPD_LOPATHTX_Msk       0x00000200UL
#define BLE_BLERD_SY_TEST_FPD_CPLPF_Pos          8UL
#define BLE_BLERD_SY_TEST_FPD_CPLPF_Msk          0x00000100UL
#define BLE_BLERD_SY_TEST_FPD_FCAL_Pos           7UL
#define BLE_BLERD_SY_TEST_FPD_FCAL_Msk           0x00000080UL
#define BLE_BLERD_SY_TEST_FPD_DIVN_Pos           6UL
#define BLE_BLERD_SY_TEST_FPD_DIVN_Msk           0x00000040UL
#define BLE_BLERD_SY_TEST_FPD_DIV2_BUF_Pos       5UL
#define BLE_BLERD_SY_TEST_FPD_DIV2_BUF_Msk       0x00000020UL
#define BLE_BLERD_SY_TEST_FPD_LOPATHDIV_Pos      4UL
#define BLE_BLERD_SY_TEST_FPD_LOPATHDIV_Msk      0x00000010UL
#define BLE_BLERD_SY_TEST_FPD_DIV2_Pos           2UL
#define BLE_BLERD_SY_TEST_FPD_DIV2_Msk           0x00000004UL
#define BLE_BLERD_SY_TEST_FPD_VCO_Pos            1UL
#define BLE_BLERD_SY_TEST_FPD_VCO_Msk            0x00000002UL
#define BLE_BLERD_SY_TEST_FPD_IBIAS_Pos          0UL
#define BLE_BLERD_SY_TEST_FPD_IBIAS_Msk          0x00000001UL

/* SY test configuration 2 */
#define BLE_BLERD_TEST2_SY                       (*(volatile uint32_t *)0x402E0054UL)
#define BLE_BLERD_TEST2_SY_DSM_FRAC_Pos          8UL
#define BLE_BLERD_TEST2_SY_DSM_FRAC_Msk          0x0000FF00UL
#define BLE_BLERD_TEST2_SY_FORCE_DSM_FRAC_Pos    7UL
#define BLE_BLERD_TEST2_SY_FORCE_DSM_FRAC_Msk    0x00000080UL
#define BLE_BLERD_TEST2_SY_FORCE_DSM_RUN_Pos     6UL
#define BLE_BLERD_TEST2_SY_FORCE_DSM_RUN_Msk     0x00000040UL
#define BLE_BLERD_TEST2_SY_FPD_DSM_RUN_Pos       5UL
#define BLE_BLERD_TEST2_SY_FPD_DSM_RUN_Msk       0x00000020UL
#define BLE_BLERD_TEST2_SY_ICP_CODE_Pos          0UL
#define BLE_BLERD_TEST2_SY_ICP_CODE_Msk          0x0000000FUL

/* transmit test configuration */
#define BLE_BLERD_TX                             (*(volatile uint32_t *)0x402E0058UL)
#define BLE_BLERD_TX_TEST_FPUP_TX_ALL_Pos        8UL
#define BLE_BLERD_TX_TEST_FPUP_TX_ALL_Msk        0x00000100UL
#define BLE_BLERD_TX_TEST_FPD_KVM_PFDEV_Pos      7UL
#define BLE_BLERD_TX_TEST_FPD_KVM_PFDEV_Msk      0x00000080UL
#define BLE_BLERD_TX_TEST_FPD_KVM_NFDEV_Pos      6UL
#define BLE_BLERD_TX_TEST_FPD_KVM_NFDEV_Msk      0x00000040UL
#define BLE_BLERD_TX_TEST_FPD_FN_TXEN_Pos        5UL
#define BLE_BLERD_TX_TEST_FPD_FN_TXEN_Msk        0x00000020UL
#define BLE_BLERD_TX_TEST_FPD_PREDRIVER_Pos      4UL
#define BLE_BLERD_TX_TEST_FPD_PREDRIVER_Msk      0x00000010UL
#define BLE_BLERD_TX_TEST_FPD_DRIVER_Pos         3UL
#define BLE_BLERD_TX_TEST_FPD_DRIVER_Msk         0x00000008UL
#define BLE_BLERD_TX_TEST_FPD_LPF_Pos            2UL
#define BLE_BLERD_TX_TEST_FPD_LPF_Msk            0x00000004UL
#define BLE_BLERD_TX_TEST_FPD_DAC_Pos            1UL
#define BLE_BLERD_TX_TEST_FPD_DAC_Msk            0x00000002UL
#define BLE_BLERD_TX_TEST_FPD_IBIAS_Pos          0UL
#define BLE_BLERD_TX_TEST_FPD_IBIAS_Msk          0x00000001UL

/* RX test configuration */
#define BLE_BLERD_RX                             (*(volatile uint32_t *)0x402E005CUL)
#define BLE_BLERD_RX_TEST_FPUP_RX_ALL_Pos        12UL
#define BLE_BLERD_RX_TEST_FPUP_RX_ALL_Msk        0x00001000UL
#define BLE_BLERD_RX_TEST_FPD_FN_RXEN_Pos        11UL
#define BLE_BLERD_RX_TEST_FPD_FN_RXEN_Msk        0x00000800UL
#define BLE_BLERD_RX_TEST_FPD_LNA_HIZ_Pos        10UL
#define BLE_BLERD_RX_TEST_FPD_LNA_HIZ_Msk        0x00000400UL
#define BLE_BLERD_RX_TEST_FPD_LNA_Pos            9UL
#define BLE_BLERD_RX_TEST_FPD_LNA_Msk            0x00000200UL
#define BLE_BLERD_RX_TEST_FPD_MIXER_RF_Pos       8UL
#define BLE_BLERD_RX_TEST_FPD_MIXER_RF_Msk       0x00000100UL
#define BLE_BLERD_RX_TEST_FPD_MIXER_LO_Pos       7UL
#define BLE_BLERD_RX_TEST_FPD_MIXER_LO_Msk       0x00000080UL
#define BLE_BLERD_RX_TEST_FPD_TIA_Pos            6UL
#define BLE_BLERD_RX_TEST_FPD_TIA_Msk            0x00000040UL
#define BLE_BLERD_RX_TEST_FPD_BPF_Pos            5UL
#define BLE_BLERD_RX_TEST_FPD_BPF_Msk            0x00000020UL
#define BLE_BLERD_RX_TEST_FPD_ADC_QREFG_Pos      4UL
#define BLE_BLERD_RX_TEST_FPD_ADC_QREFG_Msk      0x00000010UL
#define BLE_BLERD_RX_TEST_FPD_ADC_QCOR_Pos       3UL
#define BLE_BLERD_RX_TEST_FPD_ADC_QCOR_Msk       0x00000008UL
#define BLE_BLERD_RX_TEST_FPD_ADC_IREFG_Pos      2UL
#define BLE_BLERD_RX_TEST_FPD_ADC_IREFG_Msk      0x00000004UL
#define BLE_BLERD_RX_TEST_FPD_ADC_ICORE_Pos      1UL
#define BLE_BLERD_RX_TEST_FPD_ADC_ICORE_Msk      0x00000002UL
#define BLE_BLERD_RX_TEST_FPD_IBIAS_Pos          0UL
#define BLE_BLERD_RX_TEST_FPD_IBIAS_Msk          0x00000001UL

/* RF diagnostics configuration 1 */
#define BLE_BLERD_DIAG1                          (*(volatile uint32_t *)0x402E0060UL)
#define BLE_BLERD_DIAG1_SEL_Pos                  5UL
#define BLE_BLERD_DIAG1_SEL_Msk                  0x000003E0UL
#define BLE_BLERD_DIAG1_CODE_Pos                 1UL
#define BLE_BLERD_DIAG1_CODE_Msk                 0x0000001EUL
#define BLE_BLERD_DIAG1_DISABLE_Pos              0UL
#define BLE_BLERD_DIAG1_DISABLE_Msk              0x00000001UL

/* inject monitor configuration */
#define BLE_BLERD_IM                             (*(volatile uint32_t *)0x402E0064UL)
#define BLE_BLERD_IM_DIAG_RESV_Pos               15UL
#define BLE_BLERD_IM_DIAG_RESV_Msk               0x00008000UL
#define BLE_BLERD_IM_DIAG_BUMP_Pos               11UL
#define BLE_BLERD_IM_DIAG_BUMP_Msk               0x00007800UL
#define BLE_BLERD_IM_DIAG_LOOPBACK_Pos           10UL
#define BLE_BLERD_IM_DIAG_LOOPBACK_Msk           0x00000400UL
#define BLE_BLERD_IM_DIAG_INJ_CODE_Pos           6UL
#define BLE_BLERD_IM_DIAG_INJ_CODE_Msk           0x000003C0UL
#define BLE_BLERD_IM_DIAG_INJ_DISABLE_Pos        5UL
#define BLE_BLERD_IM_DIAG_INJ_DISABLE_Msk        0x00000020UL
#define BLE_BLERD_IM_DIAG_MONI_CODE_Pos          1UL
#define BLE_BLERD_IM_DIAG_MONI_CODE_Msk          0x0000001EUL
#define BLE_BLERD_IM_DIAG_MON_DISABLE_Pos        0UL
#define BLE_BLERD_IM_DIAG_MON_DISABLE_Msk        0x00000001UL

/* LDOs bypass configuration */
#define BLE_BLERD_LDO_BYPASS                     (*(volatile uint32_t *)0x402E0068UL)
#define BLE_BLERD_LDO_BYPASS_RESV_LDOBP_Pos      4UL
#define BLE_BLERD_LDO_BYPASS_RESV_LDOBP_Msk      0x0000FFF0UL
#define BLE_BLERD_LDO_BYPASS_HFLDO_Pos           3UL
#define BLE_BLERD_LDO_BYPASS_HFLDO_Msk           0x00000008UL
#define BLE_BLERD_LDO_BYPASS_SYLDOFFFB_Pos       2UL
#define BLE_BLERD_LDO_BYPASS_SYLDOFFFB_Msk       0x00000004UL
#define BLE_BLERD_LDO_BYPASS_SYLDOLOPATH_Pos     1UL
#define BLE_BLERD_LDO_BYPASS_SYLDOLOPATH_Msk     0x00000002UL
#define BLE_BLERD_LDO_BYPASS_SYLDOVCO_Pos        0UL
#define BLE_BLERD_LDO_BYPASS_SYLDOVCO_Msk        0x00000001UL

/* bump bit for LDOs Atlantis */
#define BLE_BLERD_LDO                            (*(volatile uint32_t *)0x402E006CUL)
#define BLE_BLERD_LDO_REV_LDO_Pos                12UL
#define BLE_BLERD_LDO_REV_LDO_Msk                0x0000F000UL
#define BLE_BLERD_LDO_BUMP_SY_FFFB_Pos           9UL
#define BLE_BLERD_LDO_BUMP_SY_FFFB_Msk           0x00000E00UL
#define BLE_BLERD_LDO_BUMP_SY_LHV_Pos            7UL
#define BLE_BLERD_LDO_BUMP_SY_LHV_Msk            0x00000180UL
#define BLE_BLERD_LDO_BUMP_SY_LOPATH_Pos         5UL
#define BLE_BLERD_LDO_BUMP_SY_LOPATH_Msk         0x00000060UL
#define BLE_BLERD_LDO_BUMP_SY_VCO_Pos            3UL
#define BLE_BLERD_LDO_BUMP_SY_VCO_Msk            0x00000018UL
#define BLE_BLERD_LDO_BUMP_BALUM_HF_Pos          0UL
#define BLE_BLERD_LDO_BUMP_BALUM_HF_Msk          0x00000007UL

/* bump bit for LDOs BB,TXRX */
#define BLE_BLERD_BB_BUMP1                       (*(volatile uint32_t *)0x402E0070UL)
#define BLE_BLERD_BB_BUMP1_FPD_REFORCE_Pos       15UL
#define BLE_BLERD_BB_BUMP1_FPD_REFORCE_Msk       0x00008000UL
#define BLE_BLERD_BB_BUMP1_FORCE_BGSTARTUP_Pos   14UL
#define BLE_BLERD_BB_BUMP1_FORCE_BGSTARTUP_Msk   0x00004000UL
#define BLE_BLERD_BB_BUMP1_REV_BBBUMP_Pos        11UL
#define BLE_BLERD_BB_BUMP1_REV_BBBUMP_Msk        0x00001800UL
#define BLE_BLERD_BB_BUMP1_LSLDO_Pos             8UL
#define BLE_BLERD_BB_BUMP1_LSLDO_Msk             0x00000700UL
#define BLE_BLERD_BB_BUMP1_LFLDO_Pos             5UL
#define BLE_BLERD_BB_BUMP1_LFLDO_Msk             0x000000E0UL
#define BLE_BLERD_BB_BUMP1_V2I_REG_Pos           2UL
#define BLE_BLERD_BB_BUMP1_V2I_REG_Msk           0x0000001CUL
#define BLE_BLERD_BB_BUMP1_REFCORE_VDD_Pos       0UL
#define BLE_BLERD_BB_BUMP1_REFCORE_VDD_Msk       0x00000003UL

/* BB bump configuration */
#define BLE_BLERD_BB_BUMP2                       (*(volatile uint32_t *)0x402E0074UL)
#define BLE_BLERD_BB_BUMP2_SY_IBIAS_Pos          13UL
#define BLE_BLERD_BB_BUMP2_SY_IBIAS_Msk          0x0000E000UL
#define BLE_BLERD_BB_BUMP2_VBG_TRIM_Pos          10UL
#define BLE_BLERD_BB_BUMP2_VBG_TRIM_Msk          0x00001C00UL
#define BLE_BLERD_BB_BUMP2_V2I_Pos               5UL
#define BLE_BLERD_BB_BUMP2_V2I_Msk               0x000003E0UL
#define BLE_BLERD_BB_BUMP2_V2I_RCAL_Pos          0UL
#define BLE_BLERD_BB_BUMP2_V2I_RCAL_Msk          0x0000001FUL

/* BB bump configuration 1 */
#define BLE_BLERD_BB_XO                          (*(volatile uint32_t *)0x402E0078UL)
#define BLE_BLERD_BB_XO_CTRL_RPREF_Pos           13UL
#define BLE_BLERD_BB_XO_CTRL_RPREF_Msk           0x00006000UL
#define BLE_BLERD_BB_XO_CTRL_VDDL_XB_Pos         10UL
#define BLE_BLERD_BB_XO_CTRL_VDDL_XB_Msk         0x00001C00UL
#define BLE_BLERD_BB_XO_CTRL_VDDL_XO_Pos         7UL
#define BLE_BLERD_BB_XO_CTRL_VDDL_XO_Msk         0x00000380UL
#define BLE_BLERD_BB_XO_CTRL_RC_FASTSTART__Pos   5UL
#define BLE_BLERD_BB_XO_CTRL_RC_FASTSTART__Msk   0x00000060UL
#define BLE_BLERD_BB_XO_EN_AMPDET_FASTSTAR_Pos   4UL
#define BLE_BLERD_BB_XO_EN_AMPDET_FASTSTAR_Msk   0x00000010UL
#define BLE_BLERD_BB_XO_EN_AMPDET_CURMEAS_Pos    3UL
#define BLE_BLERD_BB_XO_EN_AMPDET_CURMEAS_Msk    0x00000008UL
#define BLE_BLERD_BB_XO_EN_CURMEAS_Pos           2UL
#define BLE_BLERD_BB_XO_EN_CURMEAS_Msk           0x00000004UL
#define BLE_BLERD_BB_XO_EN_RE_FASTSTART_Pos      1UL
#define BLE_BLERD_BB_XO_EN_RE_FASTSTART_Msk      0x00000002UL
#define BLE_BLERD_BB_XO_DIS_XOCORE_SUPFILT_Pos   0UL
#define BLE_BLERD_BB_XO_DIS_XOCORE_SUPFILT_Msk   0x00000001UL

/* BB bump configuration 2 */
#define BLE_BLERD_BB_XO_CAPTRIM                  (*(volatile uint32_t *)0x402E007CUL)
#define BLE_BLERD_BB_XO_CAPTRIM_X1_Pos           8UL
#define BLE_BLERD_BB_XO_CAPTRIM_X1_Msk           0x0000FF00UL
#define BLE_BLERD_BB_XO_CAPTRIM_X2_Pos           0UL
#define BLE_BLERD_BB_XO_CAPTRIM_X2_Msk           0x000000FFUL

/* SY bump bits configuration 1 */
#define BLE_BLERD_SY_BUMP1                       (*(volatile uint32_t *)0x402E0080UL)
#define BLE_BLERD_SY_BUMP1_PDCPLPF_Pos           12UL
#define BLE_BLERD_SY_BUMP1_PDCPLPF_Msk           0x0000F000UL
#define BLE_BLERD_SY_BUMP1_LOPATH_Pos            8UL
#define BLE_BLERD_SY_BUMP1_LOPATH_Msk            0x00000F00UL
#define BLE_BLERD_SY_BUMP1_LDOLO_FORCE_START_Pos 7UL
#define BLE_BLERD_SY_BUMP1_LDOLO_FORCE_START_Msk 0x00000080UL
#define BLE_BLERD_SY_BUMP1_IBIAS_LOPATH_Pos      5UL
#define BLE_BLERD_SY_BUMP1_IBIAS_LOPATH_Msk      0x00000060UL
#define BLE_BLERD_SY_BUMP1_LOFB_POWERSAVE_Pos    4UL
#define BLE_BLERD_SY_BUMP1_LOFB_POWERSAVE_Msk    0x00000010UL
#define BLE_BLERD_SY_BUMP1_VCO_Pos               0UL
#define BLE_BLERD_SY_BUMP1_VCO_Msk               0x0000000FUL

/* SY bump bits configuration 2 */
#define BLE_BLERD_SY_BUMP2                       (*(volatile uint32_t *)0x402E0084UL)
#define BLE_BLERD_SY_BUMP2_PDCP_OFFSET_Pos       14UL
#define BLE_BLERD_SY_BUMP2_PDCP_OFFSET_Msk       0x0000C000UL
#define BLE_BLERD_SY_BUMP2_RST_DLY_Pos           12UL
#define BLE_BLERD_SY_BUMP2_RST_DLY_Msk           0x00003000UL
#define BLE_BLERD_SY_BUMP2_VMOD_PULLDN_Pos       11UL
#define BLE_BLERD_SY_BUMP2_VMOD_PULLDN_Msk       0x00000800UL
#define BLE_BLERD_SY_BUMP2_VCTRL_PULLDN_Pos      10UL
#define BLE_BLERD_SY_BUMP2_VCTRL_PULLDN_Msk      0x00000400UL
#define BLE_BLERD_SY_BUMP2_PUP_MON_Pos           9UL
#define BLE_BLERD_SY_BUMP2_PUP_MON_Msk           0x00000200UL
#define BLE_BLERD_SY_BUMP2_CLKNC_MODE_Pos        8UL
#define BLE_BLERD_SY_BUMP2_CLKNC_MODE_Msk        0x00000100UL
#define BLE_BLERD_SY_BUMP2_ICP_OFFSET_Pos        6UL
#define BLE_BLERD_SY_BUMP2_ICP_OFFSET_Msk        0x000000C0UL
#define BLE_BLERD_SY_BUMP2_ICP_XFACTOR_Pos       4UL
#define BLE_BLERD_SY_BUMP2_ICP_XFACTOR_Msk       0x00000030UL
#define BLE_BLERD_SY_BUMP2_ACAP_BIAS_SEL_Pos     2UL
#define BLE_BLERD_SY_BUMP2_ACAP_BIAS_SEL_Msk     0x0000000CUL
#define BLE_BLERD_SY_BUMP2_FCAL_BIAS_SEL_Pos     0UL
#define BLE_BLERD_SY_BUMP2_FCAL_BIAS_SEL_Msk     0x00000003UL

/* transmit bump configuration 1 */
#define BLE_BLERD_TX_BUMP1                       (*(volatile uint32_t *)0x402E0088UL)
#define BLE_BLERD_TX_BUMP1_SY_DIVN_TXPOWERSAV_Pos 14UL
#define BLE_BLERD_TX_BUMP1_SY_DIVN_TXPOWERSAV_Msk 0x0000C000UL
#define BLE_BLERD_TX_BUMP1_TX_VTXREF_PROG_Pos    10UL
#define BLE_BLERD_TX_BUMP1_TX_VTXREF_PROG_Msk    0x00003C00UL
#define BLE_BLERD_TX_BUMP1_TX_LPF_Pos            6UL
#define BLE_BLERD_TX_BUMP1_TX_LPF_Msk            0x000003C0UL
#define BLE_BLERD_TX_BUMP1_SY_RST_DLY_TX_Pos     4UL
#define BLE_BLERD_TX_BUMP1_SY_RST_DLY_TX_Msk     0x00000030UL
#define BLE_BLERD_TX_BUMP1_TX_DRIVER_Pos         0UL
#define BLE_BLERD_TX_BUMP1_TX_DRIVER_Msk         0x0000000FUL

/* transmit bump configuration 2 */
#define BLE_BLERD_TX_BUMP2                       (*(volatile uint32_t *)0x402E008CUL)
#define BLE_BLERD_TX_BUMP2_SY_CP_TXPOWERSAVE_Pos 14UL
#define BLE_BLERD_TX_BUMP2_SY_CP_TXPOWERSAVE_Msk 0x0000C000UL
#define BLE_BLERD_TX_BUMP2_DAC_RES_Pos           10UL
#define BLE_BLERD_TX_BUMP2_DAC_RES_Msk           0x00003C00UL
#define BLE_BLERD_TX_BUMP2_SY_ICP_OFFSET_TX_Pos  8UL
#define BLE_BLERD_TX_BUMP2_SY_ICP_OFFSET_TX_Msk  0x00000300UL
#define BLE_BLERD_TX_BUMP2_SY_LDOBGREF_EN_Pos    6UL
#define BLE_BLERD_TX_BUMP2_SY_LDOBGREF_EN_Msk    0x000000C0UL
#define BLE_BLERD_TX_BUMP2_DRV_VCASCH_Pos        4UL
#define BLE_BLERD_TX_BUMP2_DRV_VCASCH_Msk        0x00000030UL
#define BLE_BLERD_TX_BUMP2_DRV_AB_VBIAS_Pos      0UL
#define BLE_BLERD_TX_BUMP2_DRV_AB_VBIAS_Msk      0x0000000FUL

/* receiver bump configuration 1 */
#define BLE_BLERD_RX_BUMP1                       (*(volatile uint32_t *)0x402E0090UL)
#define BLE_BLERD_RX_BUMP1_LNA_Pos               12UL
#define BLE_BLERD_RX_BUMP1_LNA_Msk               0x0000F000UL
#define BLE_BLERD_RX_BUMP1_MIXER_Pos             10UL
#define BLE_BLERD_RX_BUMP1_MIXER_Msk             0x00000C00UL
#define BLE_BLERD_RX_BUMP1_MIXER_VBIAS_SW_Pos    8UL
#define BLE_BLERD_RX_BUMP1_MIXER_VBIAS_SW_Msk    0x00000300UL
#define BLE_BLERD_RX_BUMP1_IF_OFFSET_CALDAC_Pos  6UL
#define BLE_BLERD_RX_BUMP1_IF_OFFSET_CALDAC_Msk  0x000000C0UL
#define BLE_BLERD_RX_BUMP1_CBPF_Pos              3UL
#define BLE_BLERD_RX_BUMP1_CBPF_Msk              0x00000038UL
#define BLE_BLERD_RX_BUMP1_TIA_Pos               0UL
#define BLE_BLERD_RX_BUMP1_TIA_Msk               0x00000007UL

/* receiver bump configuration 2 */
#define BLE_BLERD_RX_BUMP2                       (*(volatile uint32_t *)0x402E0094UL)
#define BLE_BLERD_RX_BUMP2_REV_RX_BUMP2_Pos      14UL
#define BLE_BLERD_RX_BUMP2_REV_RX_BUMP2_Msk      0x0000C000UL
#define BLE_BLERD_RX_BUMP2_SY_LOWKVMMODE_Pos     13UL
#define BLE_BLERD_RX_BUMP2_SY_LOWKVMMODE_Msk     0x00002000UL
#define BLE_BLERD_RX_BUMP2_SY_LOWKVAMODE_Pos     12UL
#define BLE_BLERD_RX_BUMP2_SY_LOWKVAMODE_Msk     0x00001000UL
#define BLE_BLERD_RX_BUMP2_SY_HILINEARITYR2_MO_Pos 11UL
#define BLE_BLERD_RX_BUMP2_SY_HILINEARITYR2_MO_Msk 0x00000800UL
#define BLE_BLERD_RX_BUMP2_SY_R2HIGHMODE_Pos     10UL
#define BLE_BLERD_RX_BUMP2_SY_R2HIGHMODE_Msk     0x00000400UL
#define BLE_BLERD_RX_BUMP2_COMPLEX_DISABLE_Pos   9UL
#define BLE_BLERD_RX_BUMP2_COMPLEX_DISABLE_Msk   0x00000200UL
#define BLE_BLERD_RX_BUMP2_CBPF_HIZ_ENABLE_Pos   8UL
#define BLE_BLERD_RX_BUMP2_CBPF_HIZ_ENABLE_Msk   0x00000100UL
#define BLE_BLERD_RX_BUMP2_IF_CM_IBIAS_Pos       6UL
#define BLE_BLERD_RX_BUMP2_IF_CM_IBIAS_Msk       0x000000C0UL
#define BLE_BLERD_RX_BUMP2_CBPF_IBIAS_Pos        4UL
#define BLE_BLERD_RX_BUMP2_CBPF_IBIAS_Msk        0x00000030UL
#define BLE_BLERD_RX_BUMP2_TIA_IBIAS_Pos         2UL
#define BLE_BLERD_RX_BUMP2_TIA_IBIAS_Msk         0x0000000CUL
#define BLE_BLERD_RX_BUMP2_LNA_IBIAS_Pos         0UL
#define BLE_BLERD_RX_BUMP2_LNA_IBIAS_Msk         0x00000003UL

/* ADC1 bump configuration */
#define BLE_BLERD_ADC_BUMP1                      (*(volatile uint32_t *)0x402E0098UL)
#define BLE_BLERD_ADC_BUMP1_BWCTRL_Pos           14UL
#define BLE_BLERD_ADC_BUMP1_BWCTRL_Msk           0x0000C000UL
#define BLE_BLERD_ADC_BUMP1_OPAMP_BYPASS_Pos     13UL
#define BLE_BLERD_ADC_BUMP1_OPAMP_BYPASS_Msk     0x00002000UL
#define BLE_BLERD_ADC_BUMP1_LOWPOWER_Pos         12UL
#define BLE_BLERD_ADC_BUMP1_LOWPOWER_Msk         0x00001000UL
#define BLE_BLERD_ADC_BUMP1_LOOPDLY4X_EN_Pos     11UL
#define BLE_BLERD_ADC_BUMP1_LOOPDLY4X_EN_Msk     0x00000800UL
#define BLE_BLERD_ADC_BUMP1_LOOPDLY_Pos          9UL
#define BLE_BLERD_ADC_BUMP1_LOOPDLY_Msk          0x00000600UL
#define BLE_BLERD_ADC_BUMP1_IBG_CAL_Pos          6UL
#define BLE_BLERD_ADC_BUMP1_IBG_CAL_Msk          0x000001C0UL
#define BLE_BLERD_ADC_BUMP1_Q_REF_Pos            3UL
#define BLE_BLERD_ADC_BUMP1_Q_REF_Msk            0x00000038UL
#define BLE_BLERD_ADC_BUMP1_I_REF_Pos            0UL
#define BLE_BLERD_ADC_BUMP1_I_REF_Msk            0x00000007UL

/* ADC 2 bump configuration */
#define BLE_BLERD_ADC_BUMP2                      (*(volatile uint32_t *)0x402E009CUL)
#define BLE_BLERD_ADC_BUMP2_REV_ADC_BUMP2_Pos    14UL
#define BLE_BLERD_ADC_BUMP2_REV_ADC_BUMP2_Msk    0x0000C000UL
#define BLE_BLERD_ADC_BUMP2_PREAMP_BWCTRL_Pos    12UL
#define BLE_BLERD_ADC_BUMP2_PREAMP_BWCTRL_Msk    0x00003000UL
#define BLE_BLERD_ADC_BUMP2_IQSWAP_Pos           11UL
#define BLE_BLERD_ADC_BUMP2_IQSWAP_Msk           0x00000800UL
#define BLE_BLERD_ADC_BUMP2_RETURN_SKEW_Pos      8UL
#define BLE_BLERD_ADC_BUMP2_RETURN_SKEW_Msk      0x00000700UL
#define BLE_BLERD_ADC_BUMP2_SHORT_INPUT_Pos      7UL
#define BLE_BLERD_ADC_BUMP2_SHORT_INPUT_Msk      0x00000080UL
#define BLE_BLERD_ADC_BUMP2_PREAMP_GAINCTRL_N_Pos 6UL
#define BLE_BLERD_ADC_BUMP2_PREAMP_GAINCTRL_N_Msk 0x00000040UL
#define BLE_BLERD_ADC_BUMP2_PREAMP_SOURCECTRL_Pos 5UL
#define BLE_BLERD_ADC_BUMP2_PREAMP_SOURCECTRL_Msk 0x00000020UL
#define BLE_BLERD_ADC_BUMP2_IBUMP_Pos            4UL
#define BLE_BLERD_ADC_BUMP2_IBUMP_Msk            0x00000010UL
#define BLE_BLERD_ADC_BUMP2_METADET_EN_Pos       3UL
#define BLE_BLERD_ADC_BUMP2_METADET_EN_Msk       0x00000008UL
#define BLE_BLERD_ADC_BUMP2_DUTCYCLE_25_Pos      2UL
#define BLE_BLERD_ADC_BUMP2_DUTCYCLE_25_Msk      0x00000004UL
#define BLE_BLERD_ADC_BUMP2_CYCLE_B5_DELAY_Pos   1UL
#define BLE_BLERD_ADC_BUMP2_CYCLE_B5_DELAY_Msk   0x00000002UL
#define BLE_BLERD_ADC_BUMP2_CYCLE_B2_DELAY_Pos   0UL
#define BLE_BLERD_ADC_BUMP2_CYCLE_B2_DELAY_Msk   0x00000001UL

/* BALUN bump configuration */
#define BLE_BLERD_BALUN                          (*(volatile uint32_t *)0x402E00A0UL)
#define BLE_BLERD_BALUN_REV_BALUN_Pos            13UL
#define BLE_BLERD_BALUN_REV_BALUN_Msk            0x0000E000UL
#define BLE_BLERD_BALUN_BUMP_RTUNE_Pos           11UL
#define BLE_BLERD_BALUN_BUMP_RTUNE_Msk           0x00001800UL
#define BLE_BLERD_BALUN_BUMP_VTUNE_Pos           8UL
#define BLE_BLERD_BALUN_BUMP_VTUNE_Msk           0x00000700UL
#define BLE_BLERD_BALUN_BUMP_TX_CTUNE_Pos        4UL
#define BLE_BLERD_BALUN_BUMP_TX_CTUNE_Msk        0x000000F0UL
#define BLE_BLERD_BALUN_BUMP_RX_CTUNE_Pos        0UL
#define BLE_BLERD_BALUN_BUMP_RX_CTUNE_Msk        0x0000000FUL

/* RFCTRL control timing 1 */
#define BLE_BLERD_CTR1                           (*(volatile uint32_t *)0x402E00A4UL)
#define BLE_BLERD_CTR1_AGC_RST_DLY_Pos           14UL
#define BLE_BLERD_CTR1_AGC_RST_DLY_Msk           0x0000C000UL
#define BLE_BLERD_CTR1_RX_ENV_FREEZE_EN_Pos      13UL
#define BLE_BLERD_CTR1_RX_ENV_FREEZE_EN_Msk      0x00002000UL
#define BLE_BLERD_CTR1_RX_DC_FREEZE_EN_Pos       12UL
#define BLE_BLERD_CTR1_RX_DC_FREEZE_EN_Msk       0x00001000UL
#define BLE_BLERD_CTR1_DBG_SELECT_Pos            10UL
#define BLE_BLERD_CTR1_DBG_SELECT_Msk            0x00000C00UL
#define BLE_BLERD_CTR1_ADC_FULL_SWING_MO_Pos     9UL
#define BLE_BLERD_CTR1_ADC_FULL_SWING_MO_Msk     0x00000200UL
#define BLE_BLERD_CTR1_TX_DF2_SEL_Pos            8UL
#define BLE_BLERD_CTR1_TX_DF2_SEL_Msk            0x00000100UL
#define BLE_BLERD_CTR1_TX_MODSTART_TIME_Pos      6UL
#define BLE_BLERD_CTR1_TX_MODSTART_TIME_Msk      0x000000C0UL
#define BLE_BLERD_CTR1_TX_PREDRV_TIME_Pos        5UL
#define BLE_BLERD_CTR1_TX_PREDRV_TIME_Msk        0x00000020UL
#define BLE_BLERD_CTR1_TX_FREEZE_TIME_Pos        3UL
#define BLE_BLERD_CTR1_TX_FREEZE_TIME_Msk        0x00000018UL
#define BLE_BLERD_CTR1_PLL_SETTLING_TIME_Pos     1UL
#define BLE_BLERD_CTR1_PLL_SETTLING_TIME_Msk     0x00000006UL
#define BLE_BLERD_CTR1_VCO_WARMUP_TIME_Pos       0UL
#define BLE_BLERD_CTR1_VCO_WARMUP_TIME_Msk       0x00000001UL

/* AGC timing conifguration */
#define BLE_BLERD_AGC                            (*(volatile uint32_t *)0x402E00A8UL)
#define BLE_BLERD_AGC_START_WAIT_TIM_Pos         13UL
#define BLE_BLERD_AGC_START_WAIT_TIM_Msk         0x0000E000UL
#define BLE_BLERD_AGC_GAIN_STABLE_TIM_Pos        8UL
#define BLE_BLERD_AGC_GAIN_STABLE_TIM_Msk        0x00001F00UL
#define BLE_BLERD_AGC_PWR_MEAS_TIM_Pos           6UL
#define BLE_BLERD_AGC_PWR_MEAS_TIM_Msk           0x000000C0UL
#define BLE_BLERD_AGC_GAIN_SAT_THRES_Pos         4UL
#define BLE_BLERD_AGC_GAIN_SAT_THRES_Msk         0x00000030UL
#define BLE_BLERD_AGC_GAIN_MAPPING_MODE_Pos      3UL
#define BLE_BLERD_AGC_GAIN_MAPPING_MODE_Msk      0x00000008UL
#define BLE_BLERD_AGC_SAT_CHK_TIM_Pos            2UL
#define BLE_BLERD_AGC_SAT_CHK_TIM_Msk            0x00000004UL
#define BLE_BLERD_AGC_CHECK_SAT_EN_Pos           1UL
#define BLE_BLERD_AGC_CHECK_SAT_EN_Msk           0x00000002UL
#define BLE_BLERD_AGC_RST_EN_Pos                 0UL
#define BLE_BLERD_AGC_RST_EN_Msk                 0x00000001UL

/* AGC step threshold 1 */
#define BLE_BLERD_THRSHD1                        (*(volatile uint32_t *)0x402E00ACUL)
#define BLE_BLERD_THRSHD1_AGC66_60_Pos           8UL
#define BLE_BLERD_THRSHD1_AGC66_60_Msk           0x00003F00UL
#define BLE_BLERD_THRSHD1_AGC60_66_Pos           0UL
#define BLE_BLERD_THRSHD1_AGC60_66_Msk           0x0000003FUL

/* AGC step threshold 2 */
#define BLE_BLERD_THRSHD2                        (*(volatile uint32_t *)0x402E00B0UL)
#define BLE_BLERD_THRSHD2_AGC60_48_Pos           8UL
#define BLE_BLERD_THRSHD2_AGC60_48_Msk           0x00003F00UL
#define BLE_BLERD_THRSHD2_AGC48_60_Pos           0UL
#define BLE_BLERD_THRSHD2_AGC48_60_Msk           0x0000003FUL

/* AGC step threshold 3 */
#define BLE_BLERD_THRSHD3                        (*(volatile uint32_t *)0x402E00B4UL)
#define BLE_BLERD_THRSHD3_AGC48_36_Pos           8UL
#define BLE_BLERD_THRSHD3_AGC48_36_Msk           0x00003F00UL
#define BLE_BLERD_THRSHD3_AGC36_48_Pos           0UL
#define BLE_BLERD_THRSHD3_AGC36_48_Msk           0x0000003FUL

/* AGC step threshold 4 */
#define BLE_BLERD_THRSHD4                        (*(volatile uint32_t *)0x402E00B8UL)
#define BLE_BLERD_THRSHD4_AGC36_18_Pos           8UL
#define BLE_BLERD_THRSHD4_AGC36_18_Msk           0x00003F00UL
#define BLE_BLERD_THRSHD4_AGC18_36_Pos           0UL
#define BLE_BLERD_THRSHD4_AGC18_36_Msk           0x0000003FUL

/* AGC step threshold 5 */
#define BLE_BLERD_THRSHD5                        (*(volatile uint32_t *)0x402E00BCUL)
#define BLE_BLERD_THRSHD5_AGC18_0_Pos            8UL
#define BLE_BLERD_THRSHD5_AGC18_0_Msk            0x00003F00UL
#define BLE_BLERD_THRSHD5_AGC0_18_Pos            0UL
#define BLE_BLERD_THRSHD5_AGC0_18_Msk            0x0000003FUL

/* ADC I/Q DC compensate value */
#define BLE_BLERD_DC                             (*(volatile uint32_t *)0x402E00C0UL)
#define BLE_BLERD_DC_COMP_I_CODE_Pos             8UL
#define BLE_BLERD_DC_COMP_I_CODE_Msk             0x0000FF00UL
#define BLE_BLERD_DC_COMP_Q_CODE_Pos             0UL
#define BLE_BLERD_DC_COMP_Q_CODE_Msk             0x000000FFUL

/* IQ mismatch correction value */
#define BLE_BLERD_IQMIS                          (*(volatile uint32_t *)0x402E00C4UL)
#define BLE_BLERD_IQMIS_IQCOMP_IVAL_Pos          8UL
#define BLE_BLERD_IQMIS_IQCOMP_IVAL_Msk          0x0000FF00UL
#define BLE_BLERD_IQMIS_IQCOMP_QVAL_Pos          0UL
#define BLE_BLERD_IQMIS_IQCOMP_QVAL_Msk          0x000000FFUL

/* DC CAL and setting */
#define BLE_BLERD_DCCAL                          (*(volatile uint32_t *)0x402E00C8UL)
#define BLE_BLERD_DCCAL_TEST_I_POLARITY_Pos      14UL
#define BLE_BLERD_DCCAL_TEST_I_POLARITY_Msk      0x00004000UL
#define BLE_BLERD_DCCAL_TEST_Q_POLARITY_Pos      13UL
#define BLE_BLERD_DCCAL_TEST_Q_POLARITY_Msk      0x00002000UL
#define BLE_BLERD_DCCAL_TEST_MODE_Pos            12UL
#define BLE_BLERD_DCCAL_TEST_MODE_Msk            0x00001000UL
#define BLE_BLERD_DCCAL_TEST_QBITS_Pos           6UL
#define BLE_BLERD_DCCAL_TEST_QBITS_Msk           0x00000FC0UL
#define BLE_BLERD_DCCAL_TEST_IBITS_Pos           0UL
#define BLE_BLERD_DCCAL_TEST_IBITS_Msk           0x0000003FUL

/* TX LPF and TIA/CBPF RC code */
#define BLE_BLERD_RCCAL                          (*(volatile uint32_t *)0x402E00CCUL)
#define BLE_BLERD_RCCAL_AGC_GAIN_INC_TIMES__Pos  14UL
#define BLE_BLERD_RCCAL_AGC_GAIN_INC_TIMES__Msk  0x0000C000UL
#define BLE_BLERD_RCCAL_SOFTRST_EN_TODIFF_Pos    13UL
#define BLE_BLERD_RCCAL_SOFTRST_EN_TODIFF_Msk    0x00002000UL
#define BLE_BLERD_RCCAL_SOFTRST_EN_TOSTR_Pos     12UL
#define BLE_BLERD_RCCAL_SOFTRST_EN_TOSTR_Msk     0x00001000UL
#define BLE_BLERD_RCCAL_SOFTRST_POWER_DIFF_Pos   11UL
#define BLE_BLERD_RCCAL_SOFTRST_POWER_DIFF_Msk   0x00000800UL
#define BLE_BLERD_RCCAL_CODE_TX_Pos              5UL
#define BLE_BLERD_RCCAL_CODE_TX_Msk              0x000003E0UL
#define BLE_BLERD_RCCAL_CODE_RX_Pos              0UL
#define BLE_BLERD_RCCAL_CODE_RX_Msk              0x0000001FUL

/* DSM freeze code 1 */
#define BLE_BLERD_DSM1                           (*(volatile uint32_t *)0x402E00D0UL)
#define BLE_BLERD_DSM1_INDX_CODE0_Pos            12UL
#define BLE_BLERD_DSM1_INDX_CODE0_Msk            0x0000F000UL
#define BLE_BLERD_DSM1_INDX_CODE1_Pos            8UL
#define BLE_BLERD_DSM1_INDX_CODE1_Msk            0x00000F00UL
#define BLE_BLERD_DSM1_INDX_CODE2_Pos            4UL
#define BLE_BLERD_DSM1_INDX_CODE2_Msk            0x000000F0UL
#define BLE_BLERD_DSM1_INDX_CODE3_Pos            0UL
#define BLE_BLERD_DSM1_INDX_CODE3_Msk            0x0000000FUL

/* DSM freeze code 2 */
#define BLE_BLERD_DSM2                           (*(volatile uint32_t *)0x402E00D4UL)
#define BLE_BLERD_DSM2_INDX_CODE4_Pos            12UL
#define BLE_BLERD_DSM2_INDX_CODE4_Msk            0x0000F000UL
#define BLE_BLERD_DSM2_INDX_CODE5_Pos            8UL
#define BLE_BLERD_DSM2_INDX_CODE5_Msk            0x00000F00UL
#define BLE_BLERD_DSM2_INDX_CODE6_Pos            4UL
#define BLE_BLERD_DSM2_INDX_CODE6_Msk            0x000000F0UL
#define BLE_BLERD_DSM2_INDX_CODE7_Pos            0UL
#define BLE_BLERD_DSM2_INDX_CODE7_Msk            0x0000000FUL

/* DSM freeze code 3 */
#define BLE_BLERD_DSM3                           (*(volatile uint32_t *)0x402E00D8UL)
#define BLE_BLERD_DSM3_INDX_CODE8_Pos            12UL
#define BLE_BLERD_DSM3_INDX_CODE8_Msk            0x0000F000UL
#define BLE_BLERD_DSM3_INDX_CODE9_Pos            8UL
#define BLE_BLERD_DSM3_INDX_CODE9_Msk            0x00000F00UL
#define BLE_BLERD_DSM3_INDX_CODE10_Pos           4UL
#define BLE_BLERD_DSM3_INDX_CODE10_Msk           0x000000F0UL
#define BLE_BLERD_DSM3_INDX_CODE11_Pos           0UL
#define BLE_BLERD_DSM3_INDX_CODE11_Msk           0x0000000FUL

/* DSM freeze code 4 */
#define BLE_BLERD_DSM4                           (*(volatile uint32_t *)0x402E00DCUL)
#define BLE_BLERD_DSM4_INDX_CODE12_Pos           12UL
#define BLE_BLERD_DSM4_INDX_CODE12_Msk           0x0000F000UL
#define BLE_BLERD_DSM4_INDX_CODE13_Pos           8UL
#define BLE_BLERD_DSM4_INDX_CODE13_Msk           0x00000F00UL
#define BLE_BLERD_DSM4_INDX_CODE14_Pos           4UL
#define BLE_BLERD_DSM4_INDX_CODE14_Msk           0x000000F0UL
#define BLE_BLERD_DSM4_INDX_CODE15_Pos           0UL
#define BLE_BLERD_DSM4_INDX_CODE15_Msk           0x0000000FUL

/* DSM freeze code 5 */
#define BLE_BLERD_DSM5                           (*(volatile uint32_t *)0x402E00E0UL)
#define BLE_BLERD_DSM5_INDX_CODE16_Pos           12UL
#define BLE_BLERD_DSM5_INDX_CODE16_Msk           0x0000F000UL
#define BLE_BLERD_DSM5_INDX_CODE17_Pos           8UL
#define BLE_BLERD_DSM5_INDX_CODE17_Msk           0x00000F00UL
#define BLE_BLERD_DSM5_INDX_CODE18_Pos           4UL
#define BLE_BLERD_DSM5_INDX_CODE18_Msk           0x000000F0UL
#define BLE_BLERD_DSM5_INDX_CODE19_Pos           0UL
#define BLE_BLERD_DSM5_INDX_CODE19_Msk           0x0000000FUL

/* DSM freeze code 6 */
#define BLE_BLERD_DSM6                           (*(volatile uint32_t *)0x402E00E4UL)
#define BLE_BLERD_DSM6_INDX_CODE20_Pos           12UL
#define BLE_BLERD_DSM6_INDX_CODE20_Msk           0x0000F000UL
#define BLE_BLERD_DSM6_INDX_CODE21_Pos           8UL
#define BLE_BLERD_DSM6_INDX_CODE21_Msk           0x00000F00UL
#define BLE_BLERD_DSM6_INDX_CODE22_Pos           4UL
#define BLE_BLERD_DSM6_INDX_CODE22_Msk           0x000000F0UL
#define BLE_BLERD_DSM6_INDX_CODE23_Pos           0UL
#define BLE_BLERD_DSM6_INDX_CODE23_Msk           0x0000000FUL

/* agc gain and pup signal monitor */
#define BLE_BLERD_MONI                           (*(volatile uint32_t *)0x402E00E8UL)
#define BLE_BLERD_MONI_LNA_CODE_Pos              13UL
#define BLE_BLERD_MONI_LNA_CODE_Msk              0x0000E000UL
#define BLE_BLERD_MONI_CBPF_CODE_Pos             11UL
#define BLE_BLERD_MONI_CBPF_CODE_Msk             0x00001800UL
#define BLE_BLERD_MONI_PUP_SIG_Pos               0UL
#define BLE_BLERD_MONI_PUP_SIG_Msk               0x000007FFUL

/* RX offcal and RC cal code */
#define BLE_BLERD_DBG_BB                         (*(volatile uint32_t *)0x402E00ECUL)
#define BLE_BLERD_DBG_BB_RX_OFFSET_I_CODE_Pos    8UL
#define BLE_BLERD_DBG_BB_RX_OFFSET_I_CODE_Msk    0x0000FF00UL
#define BLE_BLERD_DBG_BB_RX_OFFSET_Q_CODE_Pos    0UL
#define BLE_BLERD_DBG_BB_RX_OFFSET_Q_CODE_Msk    0x000000FFUL

/* FCAL coarse / fine code is reflected in this field */
#define BLE_BLERD_DBG_1                          (*(volatile uint32_t *)0x402E00F0UL)
#define BLE_BLERD_DBG_1_DCCAL_DONE_Pos           14UL
#define BLE_BLERD_DBG_1_DCCAL_DONE_Msk           0x00004000UL
#define BLE_BLERD_DBG_1_KVCAL_DONE_Pos           13UL
#define BLE_BLERD_DBG_1_KVCAL_DONE_Msk           0x00002000UL
#define BLE_BLERD_DBG_1_FCAL_DONE_Pos            12UL
#define BLE_BLERD_DBG_1_FCAL_DONE_Msk            0x00001000UL
#define BLE_BLERD_DBG_1_FCAL_COARSE_CODE_Pos     4UL
#define BLE_BLERD_DBG_1_FCAL_COARSE_CODE_Msk     0x00000FF0UL
#define BLE_BLERD_DBG_1_FCAL_FINE_CODE_Pos       0UL
#define BLE_BLERD_DBG_1_FCAL_FINE_CODE_Msk       0x0000000FUL

/* FCAL countere value ate the end of 7th bit (MSB) */
#define BLE_BLERD_DBG_2                          (*(volatile uint32_t *)0x402E00F4UL)
#define BLE_BLERD_DBG_2_FCAL_CNT_LSB_Pos         0UL
#define BLE_BLERD_DBG_2_FCAL_CNT_LSB_Msk         0x0000FFFFUL

/* VCO OL count read out (MSB) */
#define BLE_BLERD_DBG_3                          (*(volatile uint32_t *)0x402E00F8UL)
#define BLE_BLERD_DBG_3_RD_RCCAL_DONE_Pos        15UL
#define BLE_BLERD_DBG_3_RD_RCCAL_DONE_Msk        0x00008000UL
#define BLE_BLERD_DBG_3_RD_RCCAL_CODE_Pos        10UL
#define BLE_BLERD_DBG_3_RD_RCCAL_CODE_Msk        0x00007C00UL
#define BLE_BLERD_DBG_3_FCAL_CNT_MSB_Pos         0UL
#define BLE_BLERD_DBG_3_FCAL_CNT_MSB_Msk         0x0000000FUL

/* I Path ADC Data */
#define BLE_BLERD_READ_IQ_1                      (*(volatile uint32_t *)0x402E0100UL)
#define BLE_BLERD_READ_IQ_1_ADC_1_Pos            0UL
#define BLE_BLERD_READ_IQ_1_ADC_1_Msk            0xFFFFFFFFUL

/* I Path ADC Data */
#define BLE_BLERD_READ_IQ_2                      (*(volatile uint32_t *)0x402E0104UL)
#define BLE_BLERD_READ_IQ_2_ADC_2_Pos            0UL
#define BLE_BLERD_READ_IQ_2_ADC_2_Msk            0xFFFFFFFFUL

/* I Path ADC Data */
#define BLE_BLERD_READ_IQ_3                      (*(volatile uint32_t *)0x402E0108UL)
#define BLE_BLERD_READ_IQ_3_ADC_3_Pos            0UL
#define BLE_BLERD_READ_IQ_3_ADC_3_Msk            0xFFFFFFFFUL

/* I Path ADC Data */
#define BLE_BLERD_READ_IQ_4                      (*(volatile uint32_t *)0x402E010CUL)
#define BLE_BLERD_READ_IQ_4_ADC_4_Pos            0UL
#define BLE_BLERD_READ_IQ_4_ADC_4_Msk            0xFFFFFFFFUL

/* Instruction Register */
#define BLE_BLELL_COMMAND_REGISTER               (*(volatile uint32_t *)0x402E1000UL)
#define BLE_BLELL_COMMAND_REGISTER_COMMAND_Pos   0UL
#define BLE_BLELL_COMMAND_REGISTER_COMMAND_Msk   0x000000FFUL

/* Event(Interrupt) status and Clear register */
#define BLE_BLELL_EVENT_INTR                     (*(volatile uint32_t *)0x402E1008UL)
#define BLE_BLELL_EVENT_INTR_ENC_INTR_Pos        6UL
#define BLE_BLELL_EVENT_INTR_ENC_INTR_Msk        0x00000040UL
#define BLE_BLELL_EVENT_INTR_DSM_INTR_Pos        5UL
#define BLE_BLELL_EVENT_INTR_DSM_INTR_Msk        0x00000020UL
#define BLE_BLELL_EVENT_INTR_SM_INTR_Pos         4UL
#define BLE_BLELL_EVENT_INTR_SM_INTR_Msk         0x00000010UL
#define BLE_BLELL_EVENT_INTR_CONN_INTR_Pos       3UL
#define BLE_BLELL_EVENT_INTR_CONN_INTR_Msk       0x00000008UL
#define BLE_BLELL_EVENT_INTR_INIT_INTR_Pos       2UL
#define BLE_BLELL_EVENT_INTR_INIT_INTR_Msk       0x00000004UL
#define BLE_BLELL_EVENT_INTR_SCAN_INTR_Pos       1UL
#define BLE_BLELL_EVENT_INTR_SCAN_INTR_Msk       0x00000002UL
#define BLE_BLELL_EVENT_INTR_ADV_INTR_Pos        0UL
#define BLE_BLELL_EVENT_INTR_ADV_INTR_Msk        0x00000001UL

/* Event indications enable. */
#define BLE_BLELL_EVENT_ENABLE                   (*(volatile uint32_t *)0x402E1010UL)
#define BLE_BLELL_EVENT_ENABLE_ENC_INT_EN_Pos    6UL
#define BLE_BLELL_EVENT_ENABLE_ENC_INT_EN_Msk    0x00000040UL
#define BLE_BLELL_EVENT_ENABLE_DSM_INT_EN_Pos    5UL
#define BLE_BLELL_EVENT_ENABLE_DSM_INT_EN_Msk    0x00000020UL
#define BLE_BLELL_EVENT_ENABLE_SM_INT_EN_Pos     4UL
#define BLE_BLELL_EVENT_ENABLE_SM_INT_EN_Msk     0x00000010UL
#define BLE_BLELL_EVENT_ENABLE_CONN_INT_EN_Pos   3UL
#define BLE_BLELL_EVENT_ENABLE_CONN_INT_EN_Msk   0x00000008UL
#define BLE_BLELL_EVENT_ENABLE_INIT_INT_EN_Pos   2UL
#define BLE_BLELL_EVENT_ENABLE_INIT_INT_EN_Msk   0x00000004UL
#define BLE_BLELL_EVENT_ENABLE_SCN_INT_EN_Pos    1UL
#define BLE_BLELL_EVENT_ENABLE_SCN_INT_EN_Msk    0x00000002UL
#define BLE_BLELL_EVENT_ENABLE_ADV_INT_EN_Pos    0UL
#define BLE_BLELL_EVENT_ENABLE_ADV_INT_EN_Msk    0x00000001UL

/* Advertising parameters register. */
#define BLE_BLELL_ADV_PARAMS                     (*(volatile uint32_t *)0x402E1018UL)
#define BLE_BLELL_ADV_PARAMS_RCV_TX_ADDR_Pos     15UL
#define BLE_BLELL_ADV_PARAMS_RCV_TX_ADDR_Msk     0x00008000UL
#define BLE_BLELL_ADV_PARAMS_ADV_LOW_DUTY_CYCL_Pos 10UL
#define BLE_BLELL_ADV_PARAMS_ADV_LOW_DUTY_CYCL_Msk 0x00000400UL
#define BLE_BLELL_ADV_PARAMS_RX_ADDR_Pos         8UL
#define BLE_BLELL_ADV_PARAMS_RX_ADDR_Msk         0x00000100UL
#define BLE_BLELL_ADV_PARAMS_ADV_CHANNEL_MAP_Pos 5UL
#define BLE_BLELL_ADV_PARAMS_ADV_CHANNEL_MAP_Msk 0x000000E0UL
#define BLE_BLELL_ADV_PARAMS_ADV_FILT_POLICY_Pos 3UL
#define BLE_BLELL_ADV_PARAMS_ADV_FILT_POLICY_Msk 0x00000018UL
#define BLE_BLELL_ADV_PARAMS_ADV_TYPE_Pos        1UL
#define BLE_BLELL_ADV_PARAMS_ADV_TYPE_Msk        0x00000006UL
#define BLE_BLELL_ADV_PARAMS_TX_ADDR_Pos         0UL
#define BLE_BLELL_ADV_PARAMS_TX_ADDR_Msk         0x00000001UL

/* Advertising interval register. */
#define BLE_BLELL_ADV_INTERVAL_TIMEOUT           (*(volatile uint32_t *)0x402E101CUL)
#define BLE_BLELL_ADV_INTERVAL_TIMEOUT_ADV_INTERVAL_Pos 0UL
#define BLE_BLELL_ADV_INTERVAL_TIMEOUT_ADV_INTERVAL_Msk 0x00007FFFUL

/* Advertising interrupt status and Clear register */
#define BLE_BLELL_ADV_INTR                       (*(volatile uint32_t *)0x402E1020UL)
#define BLE_BLELL_ADV_INTR_ADV_ON_Pos            8UL
#define BLE_BLELL_ADV_INTR_ADV_ON_Msk            0x00000100UL
#define BLE_BLELL_ADV_INTR_ADV_TIMEOUT_Pos       7UL
#define BLE_BLELL_ADV_INTR_ADV_TIMEOUT_Msk       0x00000080UL
#define BLE_BLELL_ADV_INTR_SLV_CONNECTED_Pos     6UL
#define BLE_BLELL_ADV_INTR_SLV_CONNECTED_Msk     0x00000040UL
#define BLE_BLELL_ADV_INTR_CONN_REQ_RX_INTR_Pos  5UL
#define BLE_BLELL_ADV_INTR_CONN_REQ_RX_INTR_Msk  0x00000020UL
#define BLE_BLELL_ADV_INTR_SCAN_REQ_RX_INTR_Pos  4UL
#define BLE_BLELL_ADV_INTR_SCAN_REQ_RX_INTR_Msk  0x00000010UL
#define BLE_BLELL_ADV_INTR_SCAN_RSP_TX_INTR_Pos  3UL
#define BLE_BLELL_ADV_INTR_SCAN_RSP_TX_INTR_Msk  0x00000008UL
#define BLE_BLELL_ADV_INTR_ADV_TX_INTR_Pos       2UL
#define BLE_BLELL_ADV_INTR_ADV_TX_INTR_Msk       0x00000004UL
#define BLE_BLELL_ADV_INTR_ADV_CLOSE_INTR_Pos    1UL
#define BLE_BLELL_ADV_INTR_ADV_CLOSE_INTR_Msk    0x00000002UL
#define BLE_BLELL_ADV_INTR_ADV_STRT_INTR_Pos     0UL
#define BLE_BLELL_ADV_INTR_ADV_STRT_INTR_Msk     0x00000001UL

/* Advertising next instant. */
#define BLE_BLELL_ADV_NEXT_INSTANT               (*(volatile uint32_t *)0x402E1024UL)
#define BLE_BLELL_ADV_NEXT_INSTANT_ADV_NEXT_INSTANT_Pos 0UL
#define BLE_BLELL_ADV_NEXT_INSTANT_ADV_NEXT_INSTANT_Msk 0x0000FFFFUL

/* Scan Interval Register */
#define BLE_BLELL_SCAN_INTERVAL                  (*(volatile uint32_t *)0x402E1028UL)
#define BLE_BLELL_SCAN_INTERVAL_SCAN_INTERVAL_Pos 0UL
#define BLE_BLELL_SCAN_INTERVAL_SCAN_INTERVAL_Msk 0x0000FFFFUL

/* Scan window Register */
#define BLE_BLELL_SCAN_WINDOW                    (*(volatile uint32_t *)0x402E102CUL)
#define BLE_BLELL_SCAN_WINDOW_SCAN_WINDOW_Pos    0UL
#define BLE_BLELL_SCAN_WINDOW_SCAN_WINDOW_Msk    0x0000FFFFUL

/* Scanning parameters register */
#define BLE_BLELL_SCAN_PARAM                     (*(volatile uint32_t *)0x402E1030UL)
#define BLE_BLELL_SCAN_PARAM_DUP_FILT_EN_Pos     5UL
#define BLE_BLELL_SCAN_PARAM_DUP_FILT_EN_Msk     0x00000020UL
#define BLE_BLELL_SCAN_PARAM_SCAN_FILT_POLICY_Pos 3UL
#define BLE_BLELL_SCAN_PARAM_SCAN_FILT_POLICY_Msk 0x00000018UL
#define BLE_BLELL_SCAN_PARAM_SCAN_TYPE_Pos       1UL
#define BLE_BLELL_SCAN_PARAM_SCAN_TYPE_Msk       0x00000006UL
#define BLE_BLELL_SCAN_PARAM_TX_ADDR_Pos         0UL
#define BLE_BLELL_SCAN_PARAM_TX_ADDR_Msk         0x00000001UL

/* Scan interrupt status and Clear register */
#define BLE_BLELL_SCAN_INTR                      (*(volatile uint32_t *)0x402E1038UL)
#define BLE_BLELL_SCAN_INTR_SCAN_ON_Pos          8UL
#define BLE_BLELL_SCAN_INTR_SCAN_ON_Msk          0x00000100UL
#define BLE_BLELL_SCAN_INTR_SCAN_RSP_RX_INTR_Pos 4UL
#define BLE_BLELL_SCAN_INTR_SCAN_RSP_RX_INTR_Msk 0x00000010UL
#define BLE_BLELL_SCAN_INTR_ADV_RX_INTR_Pos      3UL
#define BLE_BLELL_SCAN_INTR_ADV_RX_INTR_Msk      0x00000008UL
#define BLE_BLELL_SCAN_INTR_SCAN_TX_INTR_Pos     2UL
#define BLE_BLELL_SCAN_INTR_SCAN_TX_INTR_Msk     0x00000004UL
#define BLE_BLELL_SCAN_INTR_SCAN_CLOSE_INTR_Pos  1UL
#define BLE_BLELL_SCAN_INTR_SCAN_CLOSE_INTR_Msk  0x00000002UL
#define BLE_BLELL_SCAN_INTR_SCAN_STRT_INTR_Pos   0UL
#define BLE_BLELL_SCAN_INTR_SCAN_STRT_INTR_Msk   0x00000001UL

/* Advertising next instant. */
#define BLE_BLELL_SCAN_NEXT_INSTANT              (*(volatile uint32_t *)0x402E103CUL)
#define BLE_BLELL_SCAN_NEXT_INSTANT_NEXT_SCAN_INSTANT_Pos 0UL
#define BLE_BLELL_SCAN_NEXT_INSTANT_NEXT_SCAN_INSTANT_Msk 0x0000FFFFUL

/* Initiator Interval Register */
#define BLE_BLELL_INIT_INTERVAL                  (*(volatile uint32_t *)0x402E1040UL)
#define BLE_BLELL_INIT_INTERVAL_INIT_SCAN_INTERVAL_Pos 0UL
#define BLE_BLELL_INIT_INTERVAL_INIT_SCAN_INTERVAL_Msk 0x0000FFFFUL

/* Initiator window Register */
#define BLE_BLELL_INIT_WINDOW                    (*(volatile uint32_t *)0x402E1044UL)
#define BLE_BLELL_INIT_WINDOW_INIT_SCAN_WINDOW_Pos 0UL
#define BLE_BLELL_INIT_WINDOW_INIT_SCAN_WINDOW_Msk 0x0000FFFFUL

/* Initiator parameters register */
#define BLE_BLELL_INIT_PARAM                     (*(volatile uint32_t *)0x402E1048UL)
#define BLE_BLELL_INIT_PARAM_INIT_FILT_POLICY_Pos 3UL
#define BLE_BLELL_INIT_PARAM_INIT_FILT_POLICY_Msk 0x00000008UL
#define BLE_BLELL_INIT_PARAM_RX_ADDR__RX_TX_ADD_Pos 1UL
#define BLE_BLELL_INIT_PARAM_RX_ADDR__RX_TX_ADD_Msk 0x00000002UL
#define BLE_BLELL_INIT_PARAM_TX_ADDR_Pos         0UL
#define BLE_BLELL_INIT_PARAM_TX_ADDR_Msk         0x00000001UL

/* Scan interrupt status and Clear register */
#define BLE_BLELL_INIT_INTR                      (*(volatile uint32_t *)0x402E1050UL)
#define BLE_BLELL_INIT_INTR_MASTER_CONN_CREAT_Pos 4UL
#define BLE_BLELL_INIT_INTR_MASTER_CONN_CREAT_Msk 0x00000010UL
#define BLE_BLELL_INIT_INTR_INIT_TX_START_INTR_Pos 2UL
#define BLE_BLELL_INIT_INTR_INIT_TX_START_INTR_Msk 0x00000004UL
#define BLE_BLELL_INIT_INTR_INIT_CLOSE_WINDOW_I_Pos 1UL
#define BLE_BLELL_INIT_INTR_INIT_CLOSE_WINDOW_I_Msk 0x00000002UL
#define BLE_BLELL_INIT_INTR_INIT_INTERVAL_EXPIRE_Pos 0UL
#define BLE_BLELL_INIT_INTR_INIT_INTERVAL_EXPIRE_Msk 0x00000001UL

/* Initiator next instant. */
#define BLE_BLELL_INIT_NEXT_INSTANT              (*(volatile uint32_t *)0x402E1054UL)
#define BLE_BLELL_INIT_NEXT_INSTANT_INIT_NEXT_INSTANT_Pos 0UL
#define BLE_BLELL_INIT_NEXT_INSTANT_INIT_NEXT_INSTANT_Msk 0x0000FFFFUL

/* Lower 16 bit random address of the device. */
#define BLE_BLELL_DEVICE_RAND_ADDR_L             (*(volatile uint32_t *)0x402E1058UL)
#define BLE_BLELL_DEVICE_RAND_ADDR_L_DEVICE_RAND_ADDR_L_Pos 0UL
#define BLE_BLELL_DEVICE_RAND_ADDR_L_DEVICE_RAND_ADDR_L_Msk 0x0000FFFFUL

/* Middle 16 bit random address of the device. */
#define BLE_BLELL_DEVICE_RAND_ADDR_M             (*(volatile uint32_t *)0x402E105CUL)
#define BLE_BLELL_DEVICE_RAND_ADDR_M_DEVICE_RAND_ADDR_M_Pos 0UL
#define BLE_BLELL_DEVICE_RAND_ADDR_M_DEVICE_RAND_ADDR_M_Msk 0x0000FFFFUL

/* Higher 16 bit random address of the device. */
#define BLE_BLELL_DEVICE_RAND_ADDR_H             (*(volatile uint32_t *)0x402E1060UL)
#define BLE_BLELL_DEVICE_RAND_ADDR_H_DEVICE_RAND_ADDR_H_Pos 0UL
#define BLE_BLELL_DEVICE_RAND_ADDR_H_DEVICE_RAND_ADDR_H_Msk 0x0000FFFFUL

/* Lower 16 bit address of the peer device. */
#define BLE_BLELL_PEER_ADDR_L                    (*(volatile uint32_t *)0x402E1068UL)
#define BLE_BLELL_PEER_ADDR_L_PEER_ADDR_L_Pos    0UL
#define BLE_BLELL_PEER_ADDR_L_PEER_ADDR_L_Msk    0x0000FFFFUL

/* Middle 16 bit address of the peer device. */
#define BLE_BLELL_PEER_ADDR_M                    (*(volatile uint32_t *)0x402E106CUL)
#define BLE_BLELL_PEER_ADDR_M_PEER_ADDR_M_Pos    0UL
#define BLE_BLELL_PEER_ADDR_M_PEER_ADDR_M_Msk    0x0000FFFFUL

/* Higher 16 bit address of the peer device. */
#define BLE_BLELL_PEER_ADDR_H                    (*(volatile uint32_t *)0x402E1070UL)
#define BLE_BLELL_PEER_ADDR_H_PEER_ADDR_H_Pos    0UL
#define BLE_BLELL_PEER_ADDR_H_PEER_ADDR_H_Msk    0x0000FFFFUL

/* whitelist address type */
#define BLE_BLELL_WL_ADDR_TYPE                   (*(volatile uint32_t *)0x402E1078UL)
#define BLE_BLELL_WL_ADDR_TYPE_WL_ADDR_TYPE_Pos  0UL
#define BLE_BLELL_WL_ADDR_TYPE_WL_ADDR_TYPE_Msk  0x000000FFUL

/* whitelist valid entry bit */
#define BLE_BLELL_WL_ENABLE                      (*(volatile uint32_t *)0x402E107CUL)
#define BLE_BLELL_WL_ENABLE_WL_ENABLE_Pos        0UL
#define BLE_BLELL_WL_ENABLE_WL_ENABLE_Msk        0x000000FFUL

/* Transmit window offset */
#define BLE_BLELL_TRANSMIT_WINDOW_OFFSET         (*(volatile uint32_t *)0x402E1080UL)
#define BLE_BLELL_TRANSMIT_WINDOW_OFFSET_TX_WINDOW_OFFSET_Pos 0UL
#define BLE_BLELL_TRANSMIT_WINDOW_OFFSET_TX_WINDOW_OFFSET_Msk 0x0000FFFFUL

/* Transmit window size */
#define BLE_BLELL_TRANSMIT_WINDOW_SIZE           (*(volatile uint32_t *)0x402E1084UL)
#define BLE_BLELL_TRANSMIT_WINDOW_SIZE_TX_WINDOW_SIZE_Pos 0UL
#define BLE_BLELL_TRANSMIT_WINDOW_SIZE_TX_WINDOW_SIZE_Msk 0x000000FFUL

/* Data channel map 0 (lower word) */
#define BLE_BLELL_DATA_CHANNELS_L0               (*(volatile uint32_t *)0x402E1088UL)
#define BLE_BLELL_DATA_CHANNELS_L0_DATA_CHANNELS_L0_Pos 0UL
#define BLE_BLELL_DATA_CHANNELS_L0_DATA_CHANNELS_L0_Msk 0x0000FFFFUL

/* Data channel map 0 (middle word) */
#define BLE_BLELL_DATA_CHANNELS_M0               (*(volatile uint32_t *)0x402E108CUL)
#define BLE_BLELL_DATA_CHANNELS_M0_DATA_CHANNELS_M0_Pos 0UL
#define BLE_BLELL_DATA_CHANNELS_M0_DATA_CHANNELS_M0_Msk 0x0000FFFFUL

/* Data channel map 0 (upper word) */
#define BLE_BLELL_DATA_CHANNELS_H0               (*(volatile uint32_t *)0x402E1090UL)
#define BLE_BLELL_DATA_CHANNELS_H0_DATA_CHANNELS_H0_Pos 0UL
#define BLE_BLELL_DATA_CHANNELS_H0_DATA_CHANNELS_H0_Msk 0x0000001FUL

/* Data channel map 1 (lower word) */
#define BLE_BLELL_DATA_CHANNELS_L1               (*(volatile uint32_t *)0x402E1098UL)
#define BLE_BLELL_DATA_CHANNELS_L1_DATA_CHANNELS_L1_Pos 0UL
#define BLE_BLELL_DATA_CHANNELS_L1_DATA_CHANNELS_L1_Msk 0x0000FFFFUL

/* Data channel map 1 (middle word) */
#define BLE_BLELL_DATA_CHANNELS_M1               (*(volatile uint32_t *)0x402E109CUL)
#define BLE_BLELL_DATA_CHANNELS_M1_DATA_CHANNELS_M1_Pos 0UL
#define BLE_BLELL_DATA_CHANNELS_M1_DATA_CHANNELS_M1_Msk 0x0000FFFFUL

/* Data channel map 1 (upper word) */
#define BLE_BLELL_DATA_CHANNELS_H1               (*(volatile uint32_t *)0x402E10A0UL)
#define BLE_BLELL_DATA_CHANNELS_H1_DATA_CHANNELS_H1_Pos 0UL
#define BLE_BLELL_DATA_CHANNELS_H1_DATA_CHANNELS_H1_Msk 0x0000001FUL

/* Connection interrupt status and Clear register */
#define BLE_BLELL_CONN_INTR                      (*(volatile uint32_t *)0x402E10A8UL)
#define BLE_BLELL_CONN_INTR_PING_NEARLY_EXPIRD__Pos 15UL
#define BLE_BLELL_CONN_INTR_PING_NEARLY_EXPIRD__Msk 0x00008000UL
#define BLE_BLELL_CONN_INTR_PING_TIMER_EXPIRD_I_Pos 14UL
#define BLE_BLELL_CONN_INTR_PING_TIMER_EXPIRD_I_Msk 0x00004000UL
#define BLE_BLELL_CONN_INTR_RX_PDU_STATUS_Pos    11UL
#define BLE_BLELL_CONN_INTR_RX_PDU_STATUS_Msk    0x00003800UL
#define BLE_BLELL_CONN_INTR_DISCON_STATUS_Pos    8UL
#define BLE_BLELL_CONN_INTR_DISCON_STATUS_Msk    0x00000700UL
#define BLE_BLELL_CONN_INTR_CON_UPDT_DONE_Pos    7UL
#define BLE_BLELL_CONN_INTR_CON_UPDT_DONE_Msk    0x00000080UL
#define BLE_BLELL_CONN_INTR_CE_RX_Pos            6UL
#define BLE_BLELL_CONN_INTR_CE_RX_Msk            0x00000040UL
#define BLE_BLELL_CONN_INTR_CE_TX_ACK_Pos        5UL
#define BLE_BLELL_CONN_INTR_CE_TX_ACK_Msk        0x00000020UL
#define BLE_BLELL_CONN_INTR_CLOSE_CE_Pos         4UL
#define BLE_BLELL_CONN_INTR_CLOSE_CE_Msk         0x00000010UL
#define BLE_BLELL_CONN_INTR_START_CE_Pos         3UL
#define BLE_BLELL_CONN_INTR_START_CE_Msk         0x00000008UL
#define BLE_BLELL_CONN_INTR_MAP_UPDT_DONE_Pos    2UL
#define BLE_BLELL_CONN_INTR_MAP_UPDT_DONE_Msk    0x00000004UL
#define BLE_BLELL_CONN_INTR_CONN_ESTB_Pos        1UL
#define BLE_BLELL_CONN_INTR_CONN_ESTB_Msk        0x00000002UL
#define BLE_BLELL_CONN_INTR_CONN_CLOSED_Pos      0UL
#define BLE_BLELL_CONN_INTR_CONN_CLOSED_Msk      0x00000001UL

/* Connection channel status */
#define BLE_BLELL_CONN_STATUS                    (*(volatile uint32_t *)0x402E10ACUL)
#define BLE_BLELL_CONN_STATUS_RECEIVE_PACKET_COU_Pos 12UL
#define BLE_BLELL_CONN_STATUS_RECEIVE_PACKET_COU_Msk 0x0000F000UL

/* Connection Index register */
#define BLE_BLELL_CONN_INDEX                     (*(volatile uint32_t *)0x402E10B0UL)
#define BLE_BLELL_CONN_INDEX_CONN_INDEX_Pos      0UL
#define BLE_BLELL_CONN_INDEX_CONN_INDEX_Msk      0x0000FFFFUL

/* Wakeup configuration */
#define BLE_BLELL_WAKEUP_CONFIG                  (*(volatile uint32_t *)0x402E10B8UL)
#define BLE_BLELL_WAKEUP_CONFIG_DSM_OFFSET_TO_WAK_Pos 10UL
#define BLE_BLELL_WAKEUP_CONFIG_DSM_OFFSET_TO_WAK_Msk 0x0000FC00UL
#define BLE_BLELL_WAKEUP_CONFIG_OSC_STARTUP_DELAY_Pos 0UL
#define BLE_BLELL_WAKEUP_CONFIG_OSC_STARTUP_DELAY_Msk 0x000000FFUL

/* Wakeup control */
#define BLE_BLELL_WAKEUP_CONTROL                 (*(volatile uint32_t *)0x402E10C0UL)
#define BLE_BLELL_WAKEUP_CONTROL_WAKEUP_INSTANT_Pos 0UL
#define BLE_BLELL_WAKEUP_CONTROL_WAKEUP_INSTANT_Msk 0x0000FFFFUL

/* Clock control */
#define BLE_BLELL_CLOCK_CONFIG                   (*(volatile uint32_t *)0x402E10C4UL)
#define BLE_BLELL_CLOCK_CONFIG_DEEP_SLEEP_MODE_E_Pos 15UL
#define BLE_BLELL_CLOCK_CONFIG_DEEP_SLEEP_MODE_E_Msk 0x00008000UL
#define BLE_BLELL_CLOCK_CONFIG_SLEEP_MODE_EN_Pos 14UL
#define BLE_BLELL_CLOCK_CONFIG_SLEEP_MODE_EN_Msk 0x00004000UL
#define BLE_BLELL_CLOCK_CONFIG_SM_INTR_EN_Pos    12UL
#define BLE_BLELL_CLOCK_CONFIG_SM_INTR_EN_Msk    0x00001000UL
#define BLE_BLELL_CLOCK_CONFIG_SM_AUTO_WKUP_EN_Pos 10UL
#define BLE_BLELL_CLOCK_CONFIG_SM_AUTO_WKUP_EN_Msk 0x00000400UL
#define BLE_BLELL_CLOCK_CONFIG_LPO_SEL_EXTERNAL_Pos 9UL
#define BLE_BLELL_CLOCK_CONFIG_LPO_SEL_EXTERNAL_Msk 0x00000200UL
#define BLE_BLELL_CLOCK_CONFIG_LPO_CLK_FREQ_SEL_Pos 8UL
#define BLE_BLELL_CLOCK_CONFIG_LPO_CLK_FREQ_SEL_Msk 0x00000100UL
#define BLE_BLELL_CLOCK_CONFIG_LLH_IDLE_Pos      7UL
#define BLE_BLELL_CLOCK_CONFIG_LLH_IDLE_Msk      0x00000080UL
#define BLE_BLELL_CLOCK_CONFIG_PHY_CLK_GATE_EN_Pos 6UL
#define BLE_BLELL_CLOCK_CONFIG_PHY_CLK_GATE_EN_Msk 0x00000040UL
#define BLE_BLELL_CLOCK_CONFIG_SYSCLK_GATE_EN_Pos 5UL
#define BLE_BLELL_CLOCK_CONFIG_SYSCLK_GATE_EN_Msk 0x00000020UL
#define BLE_BLELL_CLOCK_CONFIG_CORECLK_GATE_EN_Pos 4UL
#define BLE_BLELL_CLOCK_CONFIG_CORECLK_GATE_EN_Msk 0x00000010UL
#define BLE_BLELL_CLOCK_CONFIG_CONN_CLK_GATE_EN_Pos 3UL
#define BLE_BLELL_CLOCK_CONFIG_CONN_CLK_GATE_EN_Msk 0x00000008UL
#define BLE_BLELL_CLOCK_CONFIG_INIT_CLK_GATE_EN_Pos 2UL
#define BLE_BLELL_CLOCK_CONFIG_INIT_CLK_GATE_EN_Msk 0x00000004UL
#define BLE_BLELL_CLOCK_CONFIG_SCAN_CLK_GATE_EN_Pos 1UL
#define BLE_BLELL_CLOCK_CONFIG_SCAN_CLK_GATE_EN_Msk 0x00000002UL
#define BLE_BLELL_CLOCK_CONFIG_ADV_CLK_GATE_EN_Pos 0UL
#define BLE_BLELL_CLOCK_CONFIG_ADV_CLK_GATE_EN_Msk 0x00000001UL

/* Reference Clock */
#define BLE_BLELL_TIM_COUNTER_L                  (*(volatile uint32_t *)0x402E10C8UL)
#define BLE_BLELL_TIM_COUNTER_L_TIM_REF_CLOCK_Pos 0UL
#define BLE_BLELL_TIM_COUNTER_L_TIM_REF_CLOCK_Msk 0x0000FFFFUL

/* BLE Time Control */
#define BLE_BLELL_POC_REG__TIM_CONTROL           (*(volatile uint32_t *)0x402E10D8UL)
#define BLE_BLELL_POC_REG__TIM_CONTROL_BB_CLK_FREQ_MINUS__Pos 3UL
#define BLE_BLELL_POC_REG__TIM_CONTROL_BB_CLK_FREQ_MINUS__Msk 0x000000F8UL

/* Advertising data transmit FIFO. Access ADVCH_TX_FIFO. */
#define BLE_BLELL_ADV_TX_DATA_FIFO               (*(volatile uint32_t *)0x402E10E0UL)
#define BLE_BLELL_ADV_TX_DATA_FIFO_ADV_TX_DATA_Pos 0UL
#define BLE_BLELL_ADV_TX_DATA_FIFO_ADV_TX_DATA_Msk 0x0000FFFFUL

/* Advertising scan response data transmit FIFO. Access ADVCH_TX_FIFO. */
#define BLE_BLELL_ADV_SCN_RSP_TX_FIFO            (*(volatile uint32_t *)0x402E10E8UL)
#define BLE_BLELL_ADV_SCN_RSP_TX_FIFO_SCAN_RSP_DATA_Pos 0UL
#define BLE_BLELL_ADV_SCN_RSP_TX_FIFO_SCAN_RSP_DATA_Msk 0x0000FFFFUL

/* advertising scan response data receive data FIFO. Access ADVRX_FIFO. */
#define BLE_BLELL_INIT_SCN_ADV_RX_FIFO           (*(volatile uint32_t *)0x402E10F8UL)
#define BLE_BLELL_INIT_SCN_ADV_RX_FIFO_ADV_SCAN_RSP_RX_DA_Pos 0UL
#define BLE_BLELL_INIT_SCN_ADV_RX_FIFO_ADV_SCAN_RSP_RX_DA_Msk 0x0000FFFFUL

/* Connection Interval */
#define BLE_BLELL_CONN_INTERVAL                  (*(volatile uint32_t *)0x402E1100UL)
#define BLE_BLELL_CONN_INTERVAL_CONNECTION_INTERVA_Pos 0UL
#define BLE_BLELL_CONN_INTERVAL_CONNECTION_INTERVA_Msk 0x0000FFFFUL

/* Supervision timeout */
#define BLE_BLELL_SUP_TIMEOUT                    (*(volatile uint32_t *)0x402E1104UL)
#define BLE_BLELL_SUP_TIMEOUT_SUPERVISION_TIMEOUT_Pos 0UL
#define BLE_BLELL_SUP_TIMEOUT_SUPERVISION_TIMEOUT_Msk 0x0000FFFFUL

/* Slave Latency */
#define BLE_BLELL_SLAVE_LATENCY                  (*(volatile uint32_t *)0x402E1108UL)
#define BLE_BLELL_SLAVE_LATENCY_SLAVE_LATENCY_Pos 0UL
#define BLE_BLELL_SLAVE_LATENCY_SLAVE_LATENCY_Msk 0x0000FFFFUL

/* Connection event length */
#define BLE_BLELL_CE_LENGTH                      (*(volatile uint32_t *)0x402E110CUL)
#define BLE_BLELL_CE_LENGTH_CONNECTION_EVENT_L_Pos 0UL
#define BLE_BLELL_CE_LENGTH_CONNECTION_EVENT_L_Msk 0x0000FFFFUL

/* Access address (lower) */
#define BLE_BLELL_PDU_ACCESS_ADDR_L_REGISTER     (*(volatile uint32_t *)0x402E1110UL)
#define BLE_BLELL_PDU_ACCESS_ADDR_L_REGISTER_PDU_ACCESS_ADDRES_Pos 0UL
#define BLE_BLELL_PDU_ACCESS_ADDR_L_REGISTER_PDU_ACCESS_ADDRES_Msk 0x0000FFFFUL

/* Access address (upper) */
#define BLE_BLELL_PDU_ACCESS_ADDR_H_REGISTER     (*(volatile uint32_t *)0x402E1114UL)
#define BLE_BLELL_PDU_ACCESS_ADDR_H_REGISTER_PDU_ACCESS_ADDRES_Pos 0UL
#define BLE_BLELL_PDU_ACCESS_ADDR_H_REGISTER_PDU_ACCESS_ADDRES_Msk 0x0000FFFFUL

/* Connection event instant */
#define BLE_BLELL_CONN_CE_INSTANT                (*(volatile uint32_t *)0x402E1118UL)
#define BLE_BLELL_CONN_CE_INSTANT_CE_INSTANT_Pos 0UL
#define BLE_BLELL_CONN_CE_INSTANT_CE_INSTANT_Msk 0x0000FFFFUL

/* connection configuration & status register */
#define BLE_BLELL_CE_CNFG_STS_REGISTER           (*(volatile uint32_t *)0x402E111CUL)
#define BLE_BLELL_CE_CNFG_STS_REGISTER_CURRENT_PDU_INDEX_Pos 12UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_CURRENT_PDU_INDEX_Msk 0x0000F000UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_CONN_ACTIVE_Pos 10UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_CONN_ACTIVE_Msk 0x00000400UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_PAUSE_DATA_Pos 8UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_PAUSE_DATA_Msk 0x00000100UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_MAP_INDEX__CURR_IN_Pos 7UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_MAP_INDEX__CURR_IN_Msk 0x00000080UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_MD_Pos    6UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_MD_Msk    0x00000040UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_MAS_SLV_Pos 5UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_MAS_SLV_Msk 0x00000020UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_DATA_LIST_HEAD_UP_Pos 4UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_DATA_LIST_HEAD_UP_Msk 0x00000010UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_DATA_LIST_INDEX_LAS_Pos 0UL
#define BLE_BLELL_CE_CNFG_STS_REGISTER_DATA_LIST_INDEX_LAS_Msk 0x0000000FUL

/* Next connection event instant */
#define BLE_BLELL_NEXT_CE_INSTANT                (*(volatile uint32_t *)0x402E1120UL)
#define BLE_BLELL_NEXT_CE_INSTANT_NEXT_CE_INSTANT_Pos 0UL
#define BLE_BLELL_NEXT_CE_INSTANT_NEXT_CE_INSTANT_Msk 0x0000FFFFUL

/* connection event counter */
#define BLE_BLELL_CONN_CE_COUNTER                (*(volatile uint32_t *)0x402E1124UL)
#define BLE_BLELL_CONN_CE_COUNTER_CONNECTION_EVENT_C_Pos 0UL
#define BLE_BLELL_CONN_CE_COUNTER_CONNECTION_EVENT_C_Msk 0x0000FFFFUL

/* data list sent update and status */
#define BLE_BLELL_DATA_LIST_SENT_UPDATE__STATUS  (*(volatile uint32_t *)0x402E1128UL)
#define BLE_BLELL_DATA_LIST_SENT_UPDATE__STATUS_SET_CLEAR_Pos 7UL
#define BLE_BLELL_DATA_LIST_SENT_UPDATE__STATUS_SET_CLEAR_Msk 0x00000080UL
#define BLE_BLELL_DATA_LIST_SENT_UPDATE__STATUS_TX_SENT_4_Pos 4UL
#define BLE_BLELL_DATA_LIST_SENT_UPDATE__STATUS_TX_SENT_4_Msk 0x00000010UL
#define BLE_BLELL_DATA_LIST_SENT_UPDATE__STATUS_LIST_INDEX__TX_SENT__Pos 0UL
#define BLE_BLELL_DATA_LIST_SENT_UPDATE__STATUS_LIST_INDEX__TX_SENT__Msk 0x0000000FUL

/* data list ack update and status */
#define BLE_BLELL_DATA_LIST_ACK_UPDATE__STATUS   (*(volatile uint32_t *)0x402E112CUL)
#define BLE_BLELL_DATA_LIST_ACK_UPDATE__STATUS_SET_CLEAR_Pos 7UL
#define BLE_BLELL_DATA_LIST_ACK_UPDATE__STATUS_SET_CLEAR_Msk 0x00000080UL
#define BLE_BLELL_DATA_LIST_ACK_UPDATE__STATUS_TX_ACK_4_Pos 4UL
#define BLE_BLELL_DATA_LIST_ACK_UPDATE__STATUS_TX_ACK_4_Msk 0x00000010UL
#define BLE_BLELL_DATA_LIST_ACK_UPDATE__STATUS_LIST_INDEX__TX_ACK_3_Pos 0UL
#define BLE_BLELL_DATA_LIST_ACK_UPDATE__STATUS_LIST_INDEX__TX_ACK_3_Msk 0x0000000FUL

/* Data buffer descriptor 0 to 4 */
#define BLE_BLELL_DATA_MEM_DESCRIPTOR0           (*(volatile uint32_t *)0x402E1140UL)
#define BLE_BLELL_DATA_MEM_DESCRIPTOR0_DATA_LENGTH_Pos 2UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR0_DATA_LENGTH_Msk 0x0000007CUL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR0_LLID_Pos  0UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR0_LLID_Msk  0x00000003UL

/* Data buffer descriptor 0 to 4 */
#define BLE_BLELL_DATA_MEM_DESCRIPTOR1           (*(volatile uint32_t *)0x402E1144UL)
#define BLE_BLELL_DATA_MEM_DESCRIPTOR1_DATA_LENGTH_Pos 2UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR1_DATA_LENGTH_Msk 0x0000007CUL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR1_LLID_Pos  0UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR1_LLID_Msk  0x00000003UL

/* Data buffer descriptor 0 to 4 */
#define BLE_BLELL_DATA_MEM_DESCRIPTOR2           (*(volatile uint32_t *)0x402E1148UL)
#define BLE_BLELL_DATA_MEM_DESCRIPTOR2_DATA_LENGTH_Pos 2UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR2_DATA_LENGTH_Msk 0x0000007CUL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR2_LLID_Pos  0UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR2_LLID_Msk  0x00000003UL

/* Data buffer descriptor 0 to 4 */
#define BLE_BLELL_DATA_MEM_DESCRIPTOR3           (*(volatile uint32_t *)0x402E114CUL)
#define BLE_BLELL_DATA_MEM_DESCRIPTOR3_DATA_LENGTH_Pos 2UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR3_DATA_LENGTH_Msk 0x0000007CUL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR3_LLID_Pos  0UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR3_LLID_Msk  0x00000003UL

/* Data buffer descriptor 0 to 4 */
#define BLE_BLELL_DATA_MEM_DESCRIPTOR4           (*(volatile uint32_t *)0x402E1150UL)
#define BLE_BLELL_DATA_MEM_DESCRIPTOR4_DATA_LENGTH_Pos 2UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR4_DATA_LENGTH_Msk 0x0000007CUL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR4_LLID_Pos  0UL
#define BLE_BLELL_DATA_MEM_DESCRIPTOR4_LLID_Msk  0x00000003UL

/* Window widen for interval */
#define BLE_BLELL_WINDOW_WIDEN_INTVL             (*(volatile uint32_t *)0x402E1160UL)
#define BLE_BLELL_WINDOW_WIDEN_INTVL_WINDOW_WIDEN_INTVL_Pos 0UL
#define BLE_BLELL_WINDOW_WIDEN_INTVL_WINDOW_WIDEN_INTVL_Msk 0x00000FFFUL

/* Window widen for offset */
#define BLE_BLELL_WINDOW_WIDEN_WINOFF            (*(volatile uint32_t *)0x402E1164UL)
#define BLE_BLELL_WINDOW_WIDEN_WINOFF_WINDOW_WIDEN_WINO_Pos 0UL
#define BLE_BLELL_WINDOW_WIDEN_WINOFF_WINDOW_WIDEN_WINO_Msk 0x00000FFFUL

/* Direct Test Mode control */
#define BLE_BLELL_LE_RF_TEST_MODE                (*(volatile uint32_t *)0x402E1170UL)
#define BLE_BLELL_LE_RF_TEST_MODE_TEST_LENGTH_Pos 10UL
#define BLE_BLELL_LE_RF_TEST_MODE_TEST_LENGTH_Msk 0x0000FC00UL
#define BLE_BLELL_LE_RF_TEST_MODE_PKT_PAYLOAD_Pos 7UL
#define BLE_BLELL_LE_RF_TEST_MODE_PKT_PAYLOAD_Msk 0x00000380UL
#define BLE_BLELL_LE_RF_TEST_MODE_TEST_TYPE_Pos  6UL
#define BLE_BLELL_LE_RF_TEST_MODE_TEST_TYPE_Msk  0x00000040UL
#define BLE_BLELL_LE_RF_TEST_MODE_TEST_FREQUENCY_Pos 0UL
#define BLE_BLELL_LE_RF_TEST_MODE_TEST_FREQUENCY_Msk 0x0000003FUL

/* Direct Test Mode receive packet count */
#define BLE_BLELL_DTM_RX_PKT_COUNT               (*(volatile uint32_t *)0x402E1174UL)
#define BLE_BLELL_DTM_RX_PKT_COUNT_RX_PACKET_COUNT_Pos 0UL
#define BLE_BLELL_DTM_RX_PKT_COUNT_RX_PACKET_COUNT_Msk 0x0000FFFFUL

/* BLE_BLELL_TXRX_HOP */
#define BLE_BLELL_TXRX_HOP                       (*(volatile uint32_t *)0x402E1188UL)
#define BLE_BLELL_TXRX_HOP_HOP_CH_RX_Pos         8UL
#define BLE_BLELL_TXRX_HOP_HOP_CH_RX_Msk         0x00007F00UL
#define BLE_BLELL_TXRX_HOP_HOP_CH_TX_Pos         0UL
#define BLE_BLELL_TXRX_HOP_HOP_CH_TX_Msk         0x0000007FUL

/* Transmit/Receive data delay */
#define BLE_BLELL_TX_RX_ON_DELAY                 (*(volatile uint32_t *)0x402E1190UL)
#define BLE_BLELL_TX_RX_ON_DELAY_TXON_DELAY_Pos  8UL
#define BLE_BLELL_TX_RX_ON_DELAY_TXON_DELAY_Msk  0x0000FF00UL
#define BLE_BLELL_TX_RX_ON_DELAY_RXON_DELAY_Pos  0UL
#define BLE_BLELL_TX_RX_ON_DELAY_RXON_DELAY_Msk  0x000000FFUL

/* Device public address lower register */
#define BLE_BLELL_DEV_PUB_ADDR_L                 (*(volatile uint32_t *)0x402E11C0UL)
#define BLE_BLELL_DEV_PUB_ADDR_L_DEV_PUB_ADDR_L_Pos 0UL
#define BLE_BLELL_DEV_PUB_ADDR_L_DEV_PUB_ADDR_L_Msk 0x0000FFFFUL

/* Device public address middle register */
#define BLE_BLELL_DEV_PUB_ADDR_M                 (*(volatile uint32_t *)0x402E11C4UL)
#define BLE_BLELL_DEV_PUB_ADDR_M_DEV_PUB_ADDR_M_Pos 0UL
#define BLE_BLELL_DEV_PUB_ADDR_M_DEV_PUB_ADDR_M_Msk 0x0000FFFFUL

/* Device public address higher register */
#define BLE_BLELL_DEV_PUB_ADDR_H                 (*(volatile uint32_t *)0x402E11C8UL)
#define BLE_BLELL_DEV_PUB_ADDR_H_DEV_PUB_ADDR_H_Pos 0UL
#define BLE_BLELL_DEV_PUB_ADDR_H_DEV_PUB_ADDR_H_Msk 0x0000FFFFUL

/* Advetising channel transmit power */
#define BLE_BLELL_ADV_CH_TX_POWER                (*(volatile uint32_t *)0x402E11CCUL)
#define BLE_BLELL_ADV_CH_TX_POWER_ADV_TRANSMIT_POWE_Pos 0UL
#define BLE_BLELL_ADV_CH_TX_POWER_ADV_TRANSMIT_POWE_Msk 0x0000FFFFUL

/* Offset to first instant */
#define BLE_BLELL_OFFSET_TO_FIRST_INSTANT        (*(volatile uint32_t *)0x402E11D0UL)
#define BLE_BLELL_OFFSET_TO_FIRST_INSTANT_OFFSET_TO_FIRST_EVE_Pos 0UL
#define BLE_BLELL_OFFSET_TO_FIRST_INSTANT_OFFSET_TO_FIRST_EVE_Msk 0x0000FFFFUL

/* Advertiser configuration register */
#define BLE_BLELL_ADV_CONFIG                     (*(volatile uint32_t *)0x402E11D4UL)
#define BLE_BLELL_ADV_CONFIG_ADV_PKT_INTERVAL_Pos 11UL
#define BLE_BLELL_ADV_CONFIG_ADV_PKT_INTERVAL_Msk 0x0000F800UL
#define BLE_BLELL_ADV_CONFIG_ADV_RAND_DISABLE_Pos 8UL
#define BLE_BLELL_ADV_CONFIG_ADV_RAND_DISABLE_Msk 0x00000100UL
#define BLE_BLELL_ADV_CONFIG_ADV_TIMEOUT_EN_Pos  7UL
#define BLE_BLELL_ADV_CONFIG_ADV_TIMEOUT_EN_Msk  0x00000080UL
#define BLE_BLELL_ADV_CONFIG_SLV_CONNECTED_EN_Pos 6UL
#define BLE_BLELL_ADV_CONFIG_SLV_CONNECTED_EN_Msk 0x00000040UL
#define BLE_BLELL_ADV_CONFIG_ADV_CONN_REQ_RX_E_Pos 5UL
#define BLE_BLELL_ADV_CONFIG_ADV_CONN_REQ_RX_E_Msk 0x00000020UL
#define BLE_BLELL_ADV_CONFIG_ADV_SCN_REQ_RX_EN_Pos 4UL
#define BLE_BLELL_ADV_CONFIG_ADV_SCN_REQ_RX_EN_Msk 0x00000010UL
#define BLE_BLELL_ADV_CONFIG_SCN_RSP_TX_EN_Pos   3UL
#define BLE_BLELL_ADV_CONFIG_SCN_RSP_TX_EN_Msk   0x00000008UL
#define BLE_BLELL_ADV_CONFIG_ADV_TX_EN_Pos       2UL
#define BLE_BLELL_ADV_CONFIG_ADV_TX_EN_Msk       0x00000004UL
#define BLE_BLELL_ADV_CONFIG_ADV_CLS_EN_Pos      1UL
#define BLE_BLELL_ADV_CONFIG_ADV_CLS_EN_Msk      0x00000002UL
#define BLE_BLELL_ADV_CONFIG_ADV_STRT_EN_Pos     0UL
#define BLE_BLELL_ADV_CONFIG_ADV_STRT_EN_Msk     0x00000001UL

/* Scan configuration register */
#define BLE_BLELL_SCAN_CONFIG                    (*(volatile uint32_t *)0x402E11D8UL)
#define BLE_BLELL_SCAN_CONFIG_SCAN_CHANNEL_MAP_Pos 13UL
#define BLE_BLELL_SCAN_CONFIG_SCAN_CHANNEL_MAP_Msk 0x0000E000UL
#define BLE_BLELL_SCAN_CONFIG_BACKOFF_ENABLE_Pos 11UL
#define BLE_BLELL_SCAN_CONFIG_BACKOFF_ENABLE_Msk 0x00000800UL
#define BLE_BLELL_SCAN_CONFIG_SCN_RSP_RX_EN_Pos  4UL
#define BLE_BLELL_SCAN_CONFIG_SCN_RSP_RX_EN_Msk  0x00000010UL
#define BLE_BLELL_SCAN_CONFIG_ADV_RX_EN_Pos      3UL
#define BLE_BLELL_SCAN_CONFIG_ADV_RX_EN_Msk      0x00000008UL
#define BLE_BLELL_SCAN_CONFIG_SCN_TX_EN_Pos      2UL
#define BLE_BLELL_SCAN_CONFIG_SCN_TX_EN_Msk      0x00000004UL
#define BLE_BLELL_SCAN_CONFIG_SCN_CLOSE_EN_Pos   1UL
#define BLE_BLELL_SCAN_CONFIG_SCN_CLOSE_EN_Msk   0x00000002UL
#define BLE_BLELL_SCAN_CONFIG_SCN_STRT_EN_Pos    0UL
#define BLE_BLELL_SCAN_CONFIG_SCN_STRT_EN_Msk    0x00000001UL

/* Initiator configuration register */
#define BLE_BLELL_INIT_CONFIG                    (*(volatile uint32_t *)0x402E11DCUL)
#define BLE_BLELL_INIT_CONFIG_INIT_CHANNEL_MAP_Pos 13UL
#define BLE_BLELL_INIT_CONFIG_INIT_CHANNEL_MAP_Msk 0x0000E000UL
#define BLE_BLELL_INIT_CONFIG_CONN_CREATED_Pos   4UL
#define BLE_BLELL_INIT_CONFIG_CONN_CREATED_Msk   0x00000010UL
#define BLE_BLELL_INIT_CONFIG_CONN_REQ_TX_EN_Pos 2UL
#define BLE_BLELL_INIT_CONFIG_CONN_REQ_TX_EN_Msk 0x00000004UL
#define BLE_BLELL_INIT_CONFIG_INIT_CLOSE_EN_Pos  1UL
#define BLE_BLELL_INIT_CONFIG_INIT_CLOSE_EN_Msk  0x00000002UL
#define BLE_BLELL_INIT_CONFIG_INIT_STRT_EN_Pos   0UL
#define BLE_BLELL_INIT_CONFIG_INIT_STRT_EN_Msk   0x00000001UL

/* Connection configuration register */
#define BLE_BLELL_CONN_CONFIG                    (*(volatile uint32_t *)0x402E11E0UL)
#define BLE_BLELL_CONN_CONFIG_CONN_REQ_1SLOT_EA_Pos 15UL
#define BLE_BLELL_CONN_CONFIG_CONN_REQ_1SLOT_EA_Msk 0x00008000UL
#define BLE_BLELL_CONN_CONFIG_MASK_SUTO_AT_UPDT_Pos 14UL
#define BLE_BLELL_CONN_CONFIG_MASK_SUTO_AT_UPDT_Msk 0x00004000UL
#define BLE_BLELL_CONN_CONFIG_EXTEND_CU_TX_WIN_Pos 13UL
#define BLE_BLELL_CONN_CONFIG_EXTEND_CU_TX_WIN_Msk 0x00002000UL
#define BLE_BLELL_CONN_CONFIG_SLV_MD_CONFIG_Pos  12UL
#define BLE_BLELL_CONN_CONFIG_SLV_MD_CONFIG_Msk  0x00001000UL
#define BLE_BLELL_CONN_CONFIG_DSM_SLOT_VARIANCE_Pos 11UL
#define BLE_BLELL_CONN_CONFIG_DSM_SLOT_VARIANCE_Msk 0x00000800UL
#define BLE_BLELL_CONN_CONFIG_MD_BIT_CLEAR_Pos   8UL
#define BLE_BLELL_CONN_CONFIG_MD_BIT_CLEAR_Msk   0x00000100UL
#define BLE_BLELL_CONN_CONFIG_RX_INTR_THRESHOLD_Pos 4UL
#define BLE_BLELL_CONN_CONFIG_RX_INTR_THRESHOLD_Msk 0x000000F0UL
#define BLE_BLELL_CONN_CONFIG_RX_PKT_LIMIT_Pos   0UL
#define BLE_BLELL_CONN_CONFIG_RX_PKT_LIMIT_Msk   0x0000000FUL

/* Connection channel transmit power */
#define BLE_BLELL_CONN_CH_TX_POWER               (*(volatile uint32_t *)0x402E11E4UL)
#define BLE_BLELL_CONN_CH_TX_POWER_CONNCH_TRANSMIT_P_Pos 0UL
#define BLE_BLELL_CONN_CH_TX_POWER_CONNCH_TRANSMIT_P_Msk 0x0000FFFFUL

/* Connection parameter 1 */
#define BLE_BLELL_CONN_PARAM1                    (*(volatile uint32_t *)0x402E11E8UL)
#define BLE_BLELL_CONN_PARAM1_CRC_INIT_L_Pos     8UL
#define BLE_BLELL_CONN_PARAM1_CRC_INIT_L_Msk     0x0000FF00UL
#define BLE_BLELL_CONN_PARAM1_HOP_INCREMENT_PAR_Pos 3UL
#define BLE_BLELL_CONN_PARAM1_HOP_INCREMENT_PAR_Msk 0x000000F8UL
#define BLE_BLELL_CONN_PARAM1_SCA_PARAM_Pos      0UL
#define BLE_BLELL_CONN_PARAM1_SCA_PARAM_Msk      0x00000007UL

/* Connection parameter 2 */
#define BLE_BLELL_CONN_PARAM2                    (*(volatile uint32_t *)0x402E11ECUL)
#define BLE_BLELL_CONN_PARAM2_CRC_INIT_H_Pos     0UL
#define BLE_BLELL_CONN_PARAM2_CRC_INIT_H_Msk     0x0000FFFFUL

/* Connection Interrupt mask */
#define BLE_BLELL_CONN_INTR_MASK                 (*(volatile uint32_t *)0x402E11F0UL)
#define BLE_BLELL_CONN_INTR_MASK_PING_NEARLY_EXPIRD__Pos 15UL
#define BLE_BLELL_CONN_INTR_MASK_PING_NEARLY_EXPIRD__Msk 0x00008000UL
#define BLE_BLELL_CONN_INTR_MASK_PING_TIMER_EXPIRD_I_Pos 14UL
#define BLE_BLELL_CONN_INTR_MASK_PING_TIMER_EXPIRD_I_Msk 0x00004000UL
#define BLE_BLELL_CONN_INTR_MASK_RX_BAD_PDU_INT_EN_Pos 9UL
#define BLE_BLELL_CONN_INTR_MASK_RX_BAD_PDU_INT_EN_Msk 0x00000200UL
#define BLE_BLELL_CONN_INTR_MASK_RX_GOOD_PDU_INT_EN_Pos 8UL
#define BLE_BLELL_CONN_INTR_MASK_RX_GOOD_PDU_INT_EN_Msk 0x00000100UL
#define BLE_BLELL_CONN_INTR_MASK_CONN_UPDATE_INTR_E_Pos 7UL
#define BLE_BLELL_CONN_INTR_MASK_CONN_UPDATE_INTR_E_Msk 0x00000080UL
#define BLE_BLELL_CONN_INTR_MASK_CE_RX_INT_EN_Pos 6UL
#define BLE_BLELL_CONN_INTR_MASK_CE_RX_INT_EN_Msk 0x00000040UL
#define BLE_BLELL_CONN_INTR_MASK_CE_TX_ACK_INT_EN_Pos 5UL
#define BLE_BLELL_CONN_INTR_MASK_CE_TX_ACK_INT_EN_Msk 0x00000020UL
#define BLE_BLELL_CONN_INTR_MASK_CLOSE_CE_INT_EN_Pos 4UL
#define BLE_BLELL_CONN_INTR_MASK_CLOSE_CE_INT_EN_Msk 0x00000010UL
#define BLE_BLELL_CONN_INTR_MASK_START_CE_INT_EN_Pos 3UL
#define BLE_BLELL_CONN_INTR_MASK_START_CE_INT_EN_Msk 0x00000008UL
#define BLE_BLELL_CONN_INTR_MASK_MAP_UPDT_INT_EN_Pos 2UL
#define BLE_BLELL_CONN_INTR_MASK_MAP_UPDT_INT_EN_Msk 0x00000004UL
#define BLE_BLELL_CONN_INTR_MASK_CONN_ESTB_INT_EN_Pos 1UL
#define BLE_BLELL_CONN_INTR_MASK_CONN_ESTB_INT_EN_Msk 0x00000002UL
#define BLE_BLELL_CONN_INTR_MASK_CONN_CL_INT_EN_Pos 0UL
#define BLE_BLELL_CONN_INTR_MASK_CONN_CL_INT_EN_Msk 0x00000001UL

/* slave timing control */
#define BLE_BLELL_SLAVE_TIMING_CONTROL           (*(volatile uint32_t *)0x402E11F4UL)
#define BLE_BLELL_SLAVE_TIMING_CONTROL_SLAVE_TIME_ADJ_VAL_Pos 8UL
#define BLE_BLELL_SLAVE_TIMING_CONTROL_SLAVE_TIME_ADJ_VAL_Msk 0x0000FF00UL
#define BLE_BLELL_SLAVE_TIMING_CONTROL_SLAVE_TIME_SET_VAL_Pos 0UL
#define BLE_BLELL_SLAVE_TIMING_CONTROL_SLAVE_TIME_SET_VAL_Msk 0x000000FFUL

/* Receive trigger control */
#define BLE_BLELL_RECEIVE_TRIG_CTRL              (*(volatile uint32_t *)0x402E11F8UL)
#define BLE_BLELL_RECEIVE_TRIG_CTRL_ACC_TRIGGER_TIMEOU_Pos 8UL
#define BLE_BLELL_RECEIVE_TRIG_CTRL_ACC_TRIGGER_TIMEOU_Msk 0x0000FF00UL
#define BLE_BLELL_RECEIVE_TRIG_CTRL_ACC_TRIGGER_THRESH_Pos 0UL
#define BLE_BLELL_RECEIVE_TRIG_CTRL_ACC_TRIGGER_THRESH_Msk 0x0000003FUL

/* DPLL & CY Correlator configuration register */
#define BLE_BLELL_DPLL_CONFIG                    (*(volatile uint32_t *)0x402E1258UL)
#define BLE_BLELL_DPLL_CONFIG_DPLL_CORREL_CONFIG_Pos 0UL
#define BLE_BLELL_DPLL_CONFIG_DPLL_CORREL_CONFIG_Msk 0x0000FFFFUL

/* Whitelist base address */
#define BLE_BLELL_WHITELIST_BASE_ADDR            (*(volatile uint32_t *)0x402E1340UL)
#define BLE_BLELL_WHITELIST_BASE_ADDR_WL_BASE_ADDR_Pos 0UL
#define BLE_BLELL_WHITELIST_BASE_ADDR_WL_BASE_ADDR_Msk 0x0000FFFFUL

/* Connection update new interval */
#define BLE_BLELL_CONN_UPDATE_NEW_INTERVAL       (*(volatile uint32_t *)0x402E13A4UL)
#define BLE_BLELL_CONN_UPDATE_NEW_INTERVAL_CONN_UPDT_INTERVAL_Pos 0UL
#define BLE_BLELL_CONN_UPDATE_NEW_INTERVAL_CONN_UPDT_INTERVAL_Msk 0x0000FFFFUL

/* Connection update new latency */
#define BLE_BLELL_CONN_UPDATE_NEW_LATENCY        (*(volatile uint32_t *)0x402E13A8UL)
#define BLE_BLELL_CONN_UPDATE_NEW_LATENCY_CONN_UPDT_SLV_LATE_Pos 0UL
#define BLE_BLELL_CONN_UPDATE_NEW_LATENCY_CONN_UPDT_SLV_LATE_Msk 0x0000FFFFUL

/* Connection update new supervision timeout */
#define BLE_BLELL_CONN_UPDATE_NEW_SUP_TO         (*(volatile uint32_t *)0x402E13ACUL)
#define BLE_BLELL_CONN_UPDATE_NEW_SUP_TO_CONN_UPDT_SUP_TO_Pos 0UL
#define BLE_BLELL_CONN_UPDATE_NEW_SUP_TO_CONN_UPDT_SUP_TO_Msk 0x0000FFFFUL

/* Connection update new Slave Latency X Conn interval Value */
#define BLE_BLELL_CONN_UPDATE_NEW_SL_INTERVAL    (*(volatile uint32_t *)0x402E13B0UL)
#define BLE_BLELL_CONN_UPDATE_NEW_SL_INTERVAL_SL_CONN_INTERVAL_V_Pos 0UL
#define BLE_BLELL_CONN_UPDATE_NEW_SL_INTERVAL_SL_CONN_INTERVAL_V_Msk 0x0000FFFFUL

/* Connection request address word 0 */
#define BLE_BLELL_CONN_REQ_WORD0                 (*(volatile uint32_t *)0x402E13C0UL)
#define BLE_BLELL_CONN_REQ_WORD0_ACCESS_ADDR_LOWER_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD0_ACCESS_ADDR_LOWER_Msk 0x0000FFFFUL

/* Connection request address word 1 */
#define BLE_BLELL_CONN_REQ_WORD1                 (*(volatile uint32_t *)0x402E13C4UL)
#define BLE_BLELL_CONN_REQ_WORD1_ACCESS_ADDR_UPPER_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD1_ACCESS_ADDR_UPPER_Msk 0x0000FFFFUL

/* Connection request address word 2 */
#define BLE_BLELL_CONN_REQ_WORD2                 (*(volatile uint32_t *)0x402E13C8UL)
#define BLE_BLELL_CONN_REQ_WORD2_CRC_INIT_LOWER_Pos 8UL
#define BLE_BLELL_CONN_REQ_WORD2_CRC_INIT_LOWER_Msk 0x0000FF00UL
#define BLE_BLELL_CONN_REQ_WORD2_TX_WINDOW_SIZE_VAL_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD2_TX_WINDOW_SIZE_VAL_Msk 0x000000FFUL

/* Connection request address word 3 */
#define BLE_BLELL_CONN_REQ_WORD3                 (*(volatile uint32_t *)0x402E13CCUL)
#define BLE_BLELL_CONN_REQ_WORD3_CRC_INIT_UPPER_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD3_CRC_INIT_UPPER_Msk 0x0000FFFFUL

/* Connection request address word 4 */
#define BLE_BLELL_CONN_REQ_WORD4                 (*(volatile uint32_t *)0x402E13D0UL)
#define BLE_BLELL_CONN_REQ_WORD4_TX_WINDOW_OFFSET_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD4_TX_WINDOW_OFFSET_Msk 0x0000FFFFUL

/* Connection request address word 5 */
#define BLE_BLELL_CONN_REQ_WORD5                 (*(volatile uint32_t *)0x402E13D4UL)
#define BLE_BLELL_CONN_REQ_WORD5_CONNECTION_INTERVA_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD5_CONNECTION_INTERVA_Msk 0x0000FFFFUL

/* Connection request address word 6 */
#define BLE_BLELL_CONN_REQ_WORD6                 (*(volatile uint32_t *)0x402E13D8UL)
#define BLE_BLELL_CONN_REQ_WORD6_SLAVE_LATENCY_VAL_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD6_SLAVE_LATENCY_VAL_Msk 0x0000FFFFUL

/* Connection request address word 7 */
#define BLE_BLELL_CONN_REQ_WORD7                 (*(volatile uint32_t *)0x402E13DCUL)
#define BLE_BLELL_CONN_REQ_WORD7_SUPERVISION_TIMEOUT_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD7_SUPERVISION_TIMEOUT_Msk 0x0000FFFFUL

/* Connection request address word 8 */
#define BLE_BLELL_CONN_REQ_WORD8                 (*(volatile uint32_t *)0x402E13E0UL)
#define BLE_BLELL_CONN_REQ_WORD8_DATA_CHANNELS_LOW_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD8_DATA_CHANNELS_LOW_Msk 0x0000FFFFUL

/* Connection request address word 9 */
#define BLE_BLELL_CONN_REQ_WORD9                 (*(volatile uint32_t *)0x402E13E4UL)
#define BLE_BLELL_CONN_REQ_WORD9_DATA_CHANNELS_MID_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD9_DATA_CHANNELS_MID_Msk 0x0000FFFFUL

/* Connection request address word 10 */
#define BLE_BLELL_CONN_REQ_WORD10                (*(volatile uint32_t *)0x402E13E8UL)
#define BLE_BLELL_CONN_REQ_WORD10_DATA_CHANNELS_UPP_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD10_DATA_CHANNELS_UPP_Msk 0x0000001FUL

/* Connection request address word 11 */
#define BLE_BLELL_CONN_REQ_WORD11                (*(volatile uint32_t *)0x402E13ECUL)
#define BLE_BLELL_CONN_REQ_WORD11_SCA_2_Pos      5UL
#define BLE_BLELL_CONN_REQ_WORD11_SCA_2_Msk      0x000000E0UL
#define BLE_BLELL_CONN_REQ_WORD11_HOP_INCREMENT_2_Pos 0UL
#define BLE_BLELL_CONN_REQ_WORD11_HOP_INCREMENT_2_Msk 0x0000001FUL

/* Packet counter 0 */
#define BLE_BLELL_PACKET_COUNTER0                (*(volatile uint32_t *)0x402E1400UL)
#define BLE_BLELL_PACKET_COUNTER0_PACKET_COUNTER_LO_Pos 0UL
#define BLE_BLELL_PACKET_COUNTER0_PACKET_COUNTER_LO_Msk 0x0000FFFFUL

/* Packet counter 1 */
#define BLE_BLELL_PACKET_COUNTER1                (*(volatile uint32_t *)0x402E1404UL)
#define BLE_BLELL_PACKET_COUNTER1_PACKET_COUNTER_MID_Pos 0UL
#define BLE_BLELL_PACKET_COUNTER1_PACKET_COUNTER_MID_Msk 0x0000FFFFUL

/* Packet counter 2 */
#define BLE_BLELL_PACKET_COUNTER2                (*(volatile uint32_t *)0x402E1408UL)
#define BLE_BLELL_PACKET_COUNTER2_PACKET_COUNTER_UP_Pos 0UL
#define BLE_BLELL_PACKET_COUNTER2_PACKET_COUNTER_UP_Msk 0x000000FFUL

/* Master Initialization Vector 0 */
#define BLE_BLELL_IV_MASTER0                     (*(volatile uint32_t *)0x402E1410UL)
#define BLE_BLELL_IV_MASTER0_IV_MASTER_LOWER_Pos 0UL
#define BLE_BLELL_IV_MASTER0_IV_MASTER_LOWER_Msk 0x0000FFFFUL

/* Master Initialization Vector 1 */
#define BLE_BLELL_IV_MASTER1                     (*(volatile uint32_t *)0x402E1414UL)
#define BLE_BLELL_IV_MASTER1_IV_MASTER_UPPER_Pos 0UL
#define BLE_BLELL_IV_MASTER1_IV_MASTER_UPPER_Msk 0x0000FFFFUL

/* Slave Initialization Vector 0 */
#define BLE_BLELL_IV_SLAVE0                      (*(volatile uint32_t *)0x402E1418UL)
#define BLE_BLELL_IV_SLAVE0_IV_SLAVE_LOWER_Pos   0UL
#define BLE_BLELL_IV_SLAVE0_IV_SLAVE_LOWER_Msk   0x0000FFFFUL

/* Slave Initialization Vector 1 */
#define BLE_BLELL_IV_SLAVE1                      (*(volatile uint32_t *)0x402E141CUL)
#define BLE_BLELL_IV_SLAVE1_IV_SLAVE_UPPER_Pos   0UL
#define BLE_BLELL_IV_SLAVE1_IV_SLAVE_UPPER_Msk   0x0000FFFFUL

/* Encryption Key register 0-7 */
#define BLE_BLELL_ENC_KEY0                       (*(volatile uint32_t *)0x402E1420UL)
#define BLE_BLELL_ENC_KEY0_ENC_KEY_Pos           0UL
#define BLE_BLELL_ENC_KEY0_ENC_KEY_Msk           0x0000FFFFUL

/* Encryption Key register 0-7 */
#define BLE_BLELL_ENC_KEY1                       (*(volatile uint32_t *)0x402E1424UL)
#define BLE_BLELL_ENC_KEY1_ENC_KEY_Pos           0UL
#define BLE_BLELL_ENC_KEY1_ENC_KEY_Msk           0x0000FFFFUL

/* Encryption Key register 0-7 */
#define BLE_BLELL_ENC_KEY2                       (*(volatile uint32_t *)0x402E1428UL)
#define BLE_BLELL_ENC_KEY2_ENC_KEY_Pos           0UL
#define BLE_BLELL_ENC_KEY2_ENC_KEY_Msk           0x0000FFFFUL

/* Encryption Key register 0-7 */
#define BLE_BLELL_ENC_KEY3                       (*(volatile uint32_t *)0x402E142CUL)
#define BLE_BLELL_ENC_KEY3_ENC_KEY_Pos           0UL
#define BLE_BLELL_ENC_KEY3_ENC_KEY_Msk           0x0000FFFFUL

/* Encryption Key register 0-7 */
#define BLE_BLELL_ENC_KEY4                       (*(volatile uint32_t *)0x402E1430UL)
#define BLE_BLELL_ENC_KEY4_ENC_KEY_Pos           0UL
#define BLE_BLELL_ENC_KEY4_ENC_KEY_Msk           0x0000FFFFUL

/* Encryption Key register 0-7 */
#define BLE_BLELL_ENC_KEY5                       (*(volatile uint32_t *)0x402E1434UL)
#define BLE_BLELL_ENC_KEY5_ENC_KEY_Pos           0UL
#define BLE_BLELL_ENC_KEY5_ENC_KEY_Msk           0x0000FFFFUL

/* Encryption Key register 0-7 */
#define BLE_BLELL_ENC_KEY6                       (*(volatile uint32_t *)0x402E1438UL)
#define BLE_BLELL_ENC_KEY6_ENC_KEY_Pos           0UL
#define BLE_BLELL_ENC_KEY6_ENC_KEY_Msk           0x0000FFFFUL

/* Encryption Key register 0-7 */
#define BLE_BLELL_ENC_KEY7                       (*(volatile uint32_t *)0x402E143CUL)
#define BLE_BLELL_ENC_KEY7_ENC_KEY_Pos           0UL
#define BLE_BLELL_ENC_KEY7_ENC_KEY_Msk           0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA0                          (*(volatile uint32_t *)0x402E1440UL)
#define BLE_BLELL_DATA0_DATA0_Pos                0UL
#define BLE_BLELL_DATA0_DATA0_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA1                          (*(volatile uint32_t *)0x402E1444UL)
#define BLE_BLELL_DATA1_DATA1_Pos                0UL
#define BLE_BLELL_DATA1_DATA1_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA2                          (*(volatile uint32_t *)0x402E1448UL)
#define BLE_BLELL_DATA2_DATA2_Pos                0UL
#define BLE_BLELL_DATA2_DATA2_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA3                          (*(volatile uint32_t *)0x402E144CUL)
#define BLE_BLELL_DATA3_DATA3_Pos                0UL
#define BLE_BLELL_DATA3_DATA3_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA4                          (*(volatile uint32_t *)0x402E1450UL)
#define BLE_BLELL_DATA4_DATA4_Pos                0UL
#define BLE_BLELL_DATA4_DATA4_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA5                          (*(volatile uint32_t *)0x402E1454UL)
#define BLE_BLELL_DATA5_DATA5_Pos                0UL
#define BLE_BLELL_DATA5_DATA5_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA6                          (*(volatile uint32_t *)0x402E1458UL)
#define BLE_BLELL_DATA6_DATA6_Pos                0UL
#define BLE_BLELL_DATA6_DATA6_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA7                          (*(volatile uint32_t *)0x402E145CUL)
#define BLE_BLELL_DATA7_DATA7_Pos                0UL
#define BLE_BLELL_DATA7_DATA7_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA8                          (*(volatile uint32_t *)0x402E1460UL)
#define BLE_BLELL_DATA8_DATA8_Pos                0UL
#define BLE_BLELL_DATA8_DATA8_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA9                          (*(volatile uint32_t *)0x402E1464UL)
#define BLE_BLELL_DATA9_DATA9_Pos                0UL
#define BLE_BLELL_DATA9_DATA9_Msk                0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA10                         (*(volatile uint32_t *)0x402E1468UL)
#define BLE_BLELL_DATA10_DATA10_Pos              0UL
#define BLE_BLELL_DATA10_DATA10_Msk              0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA11                         (*(volatile uint32_t *)0x402E146CUL)
#define BLE_BLELL_DATA11_DATA11_Pos              0UL
#define BLE_BLELL_DATA11_DATA11_Msk              0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA12                         (*(volatile uint32_t *)0x402E1470UL)
#define BLE_BLELL_DATA12_DATA12_Pos              0UL
#define BLE_BLELL_DATA12_DATA12_Msk              0x0000FFFFUL

/* Input / Output Data register */
#define BLE_BLELL_DATA13                         (*(volatile uint32_t *)0x402E1474UL)
#define BLE_BLELL_DATA13_DATA13_Pos              0UL
#define BLE_BLELL_DATA13_DATA13_Msk              0x000000FFUL

/* MIC input register */
#define BLE_BLELL_MIC_IN0                        (*(volatile uint32_t *)0x402E1478UL)
#define BLE_BLELL_MIC_IN0_MIC_IN_LOWER_Pos       0UL
#define BLE_BLELL_MIC_IN0_MIC_IN_LOWER_Msk       0x0000FFFFUL

/* MIC input register */
#define BLE_BLELL_MIC_IN1                        (*(volatile uint32_t *)0x402E147CUL)
#define BLE_BLELL_MIC_IN1_MIC_IN_UPPER_Pos       0UL
#define BLE_BLELL_MIC_IN1_MIC_IN_UPPER_Msk       0x0000FFFFUL

/* MIC output register */
#define BLE_BLELL_MIC_OUT0                       (*(volatile uint32_t *)0x402E1480UL)
#define BLE_BLELL_MIC_OUT0_MIC_OUT_LOWER_Pos     0UL
#define BLE_BLELL_MIC_OUT0_MIC_OUT_LOWER_Msk     0x0000FFFFUL

/* MIC output register */
#define BLE_BLELL_MIC_OUT1                       (*(volatile uint32_t *)0x402E1484UL)
#define BLE_BLELL_MIC_OUT1_MIC_OUT_UPPER_Pos     0UL
#define BLE_BLELL_MIC_OUT1_MIC_OUT_UPPER_Msk     0x0000FFFFUL

/* Encryption Parameter register */
#define BLE_BLELL_ENC_PARAMS                     (*(volatile uint32_t *)0x402E1488UL)
#define BLE_BLELL_ENC_PARAMS_DIRECTION_Pos       7UL
#define BLE_BLELL_ENC_PARAMS_DIRECTION_Msk       0x00000080UL
#define BLE_BLELL_ENC_PARAMS_PAYLOAD_LENGTH_Pos  2UL
#define BLE_BLELL_ENC_PARAMS_PAYLOAD_LENGTH_Msk  0x0000007CUL
#define BLE_BLELL_ENC_PARAMS_DATA_PDU_HEADER_Pos 0UL
#define BLE_BLELL_ENC_PARAMS_DATA_PDU_HEADER_Msk 0x00000003UL

/* Encryption Configuration */
#define BLE_BLELL_ENC_CONFIG                     (*(volatile uint32_t *)0x402E1490UL)
#define BLE_BLELL_ENC_CONFIG_DEC_ENC_Pos         2UL
#define BLE_BLELL_ENC_CONFIG_DEC_ENC_Msk         0x00000004UL
#define BLE_BLELL_ENC_CONFIG_ECB_CCM_Pos         1UL
#define BLE_BLELL_ENC_CONFIG_ECB_CCM_Msk         0x00000002UL
#define BLE_BLELL_ENC_CONFIG_START_PROC_Pos      0UL
#define BLE_BLELL_ENC_CONFIG_START_PROC_Msk      0x00000001UL

/* Encryption Interrupt enable */
#define BLE_BLELL_ENC_INTR_EN                    (*(volatile uint32_t *)0x402E1498UL)
#define BLE_BLELL_ENC_INTR_EN_CCM_PROC_INTR_EN_Pos 2UL
#define BLE_BLELL_ENC_INTR_EN_CCM_PROC_INTR_EN_Msk 0x00000004UL
#define BLE_BLELL_ENC_INTR_EN_ECB_PROC_INTR_EN_Pos 1UL
#define BLE_BLELL_ENC_INTR_EN_ECB_PROC_INTR_EN_Msk 0x00000002UL
#define BLE_BLELL_ENC_INTR_EN_AUTH_PASS_INTR_EN_Pos 0UL
#define BLE_BLELL_ENC_INTR_EN_AUTH_PASS_INTR_EN_Msk 0x00000001UL

/* Encryption Interrupt status and clear register */
#define BLE_BLELL_ENC_INTR                       (*(volatile uint32_t *)0x402E14A0UL)
#define BLE_BLELL_ENC_INTR_IN_DATA_CLEAR_Pos     3UL
#define BLE_BLELL_ENC_INTR_IN_DATA_CLEAR_Msk     0x00000008UL
#define BLE_BLELL_ENC_INTR_CCM_PROC_INTR_Pos     2UL
#define BLE_BLELL_ENC_INTR_CCM_PROC_INTR_Msk     0x00000004UL
#define BLE_BLELL_ENC_INTR_ECB_PROC_INTR_Pos     1UL
#define BLE_BLELL_ENC_INTR_ECB_PROC_INTR_Msk     0x00000002UL
#define BLE_BLELL_ENC_INTR_AUTH_PASS_INTR_Pos    0UL
#define BLE_BLELL_ENC_INTR_AUTH_PASS_INTR_Msk    0x00000001UL

/* Connection TX memory base address */
#define BLE_BLELL_CONN_TXMEM_BASE_ADDR           (*(volatile uint32_t *)0x402E1600UL)
#define BLE_BLELL_CONN_TXMEM_BASE_ADDR_CONN_TX_MEM_BASE__Pos 0UL
#define BLE_BLELL_CONN_TXMEM_BASE_ADDR_CONN_TX_MEM_BASE__Msk 0x0000FFFFUL

/* Connection RX memory base address */
#define BLE_BLELL_CONN_RXMEM_BASE_ADDR           (*(volatile uint32_t *)0x402E1800UL)
#define BLE_BLELL_CONN_RXMEM_BASE_ADDR_CONN_RX_MEM_BASE__Pos 0UL
#define BLE_BLELL_CONN_RXMEM_BASE_ADDR_CONN_RX_MEM_BASE__Msk 0x0000FFFFUL

/* PDU response timer */
#define BLE_BLELL_PDU_RESP_TIMER                 (*(volatile uint32_t *)0x402E1A04UL)
#define BLE_BLELL_PDU_RESP_TIMER_PDU_RESP_TIME_VAL_Pos 0UL
#define BLE_BLELL_PDU_RESP_TIMER_PDU_RESP_TIME_VAL_Msk 0x0000FFFFUL

/* Next response timeout instant */
#define BLE_BLELL_NEXT_RESP_TIMER_EXP            (*(volatile uint32_t *)0x402E1A08UL)
#define BLE_BLELL_NEXT_RESP_TIMER_EXP_NEXT_RESPONSE_INST_Pos 0UL
#define BLE_BLELL_NEXT_RESP_TIMER_EXP_NEXT_RESPONSE_INST_Msk 0x0000FFFFUL

/* Next supervision timeout instant */
#define BLE_BLELL_NEXT_SUP_TO                    (*(volatile uint32_t *)0x402E1A0CUL)
#define BLE_BLELL_NEXT_SUP_TO_NEXT_TIMEOUT_INSTA_Pos 0UL
#define BLE_BLELL_NEXT_SUP_TO_NEXT_TIMEOUT_INSTA_Msk 0x0000FFFFUL

/* Feature enable */
#define BLE_BLELL_LLH_FEATURE_CONFIG             (*(volatile uint32_t *)0x402E1A10UL)
#define BLE_BLELL_LLH_FEATURE_CONFIG_SL_DSM_EN_Pos 1UL
#define BLE_BLELL_LLH_FEATURE_CONFIG_SL_DSM_EN_Msk 0x00000002UL
#define BLE_BLELL_LLH_FEATURE_CONFIG_QUICK_TRANSMIT_Pos 0UL
#define BLE_BLELL_LLH_FEATURE_CONFIG_QUICK_TRANSMIT_Msk 0x00000001UL

/* Window minimum step size */
#define BLE_BLELL_WIN_MIN_STEP_SIZE              (*(volatile uint32_t *)0x402E1A14UL)
#define BLE_BLELL_WIN_MIN_STEP_SIZE_WINDOW_MIN_FW_Pos 8UL
#define BLE_BLELL_WIN_MIN_STEP_SIZE_WINDOW_MIN_FW_Msk 0x0000FF00UL
#define BLE_BLELL_WIN_MIN_STEP_SIZE_STEPUP_Pos   4UL
#define BLE_BLELL_WIN_MIN_STEP_SIZE_STEPUP_Msk   0x000000F0UL
#define BLE_BLELL_WIN_MIN_STEP_SIZE_STEPDN_Pos   0UL
#define BLE_BLELL_WIN_MIN_STEP_SIZE_STEPDN_Msk   0x0000000FUL

/* Slave window adjustment */
#define BLE_BLELL_SLV_WIN_ADJ                    (*(volatile uint32_t *)0x402E1A18UL)
#define BLE_BLELL_SLV_WIN_ADJ_SLV_WIN_ADJ_Pos    0UL
#define BLE_BLELL_SLV_WIN_ADJ_SLV_WIN_ADJ_Msk    0x000007FFUL

/* Slave Latency X Conn Interval Value */
#define BLE_BLELL_SL_CONN_INTERVAL               (*(volatile uint32_t *)0x402E1A1CUL)
#define BLE_BLELL_SL_CONN_INTERVAL_SL_CONN_INTERVAL_V_Pos 0UL
#define BLE_BLELL_SL_CONN_INTERVAL_SL_CONN_INTERVAL_V_Msk 0x0000FFFFUL

/* LE Ping connection timer address */
#define BLE_BLELL_LE_PING_TIMER_ADDR             (*(volatile uint32_t *)0x402E1A20UL)
#define BLE_BLELL_LE_PING_TIMER_ADDR_CONN_PING_TIMER_AD_Pos 0UL
#define BLE_BLELL_LE_PING_TIMER_ADDR_CONN_PING_TIMER_AD_Msk 0x0000FFFFUL

/* LE Ping connection timer offset */
#define BLE_BLELL_LE_PING_TIMER_OFFSET           (*(volatile uint32_t *)0x402E1A24UL)
#define BLE_BLELL_LE_PING_TIMER_OFFSET_CONN_PING_TIMER_OF_Pos 0UL
#define BLE_BLELL_LE_PING_TIMER_OFFSET_CONN_PING_TIMER_OF_Msk 0x0000FFFFUL

/* LE Ping timer next expiry instant */
#define BLE_BLELL_LE_PING_TIMER_NEXT_EXP         (*(volatile uint32_t *)0x402E1A28UL)
#define BLE_BLELL_LE_PING_TIMER_NEXT_EXP_CONN_PING_TIMER_NE_Pos 0UL
#define BLE_BLELL_LE_PING_TIMER_NEXT_EXP_CONN_PING_TIMER_NE_Msk 0x0000FFFFUL

/* LE Ping Timer wrap count */
#define BLE_BLELL_LE_PING_TIMER_WRAP_COUNT       (*(volatile uint32_t *)0x402E1A2CUL)
#define BLE_BLELL_LE_PING_TIMER_WRAP_COUNT_CONN_SEC_CURRENT__Pos 0UL
#define BLE_BLELL_LE_PING_TIMER_WRAP_COUNT_CONN_SEC_CURRENT__Msk 0x0000FFFFUL

/* Transmit enable extension delay */
#define BLE_BLELL_TX_EN_EXT_DELAY                (*(volatile uint32_t *)0x402E1E00UL)
#define BLE_BLELL_TX_EN_EXT_DELAY_TXEN_EXT_DELAY_Pos 0UL
#define BLE_BLELL_TX_EN_EXT_DELAY_TXEN_EXT_DELAY_Msk 0x0000001FUL

/* Transmit/Receive enable delay */
#define BLE_BLELL_TX_RX_SYNTH_DELAY              (*(volatile uint32_t *)0x402E1E04UL)
#define BLE_BLELL_TX_RX_SYNTH_DELAY_TX_EN_DELAY_Pos 8UL
#define BLE_BLELL_TX_RX_SYNTH_DELAY_TX_EN_DELAY_Msk 0x0000FF00UL
#define BLE_BLELL_TX_RX_SYNTH_DELAY_RX_EN_DELAY_Pos 0UL
#define BLE_BLELL_TX_RX_SYNTH_DELAY_RX_EN_DELAY_Msk 0x000000FFUL

/* WCO Configuration Register */
#define BLE_BLESS_WCO_CONFIG                     (*(volatile uint32_t *)0x402EF000UL)
#define BLE_BLESS_WCO_CONFIG_ENABLE_Pos          31UL
#define BLE_BLESS_WCO_CONFIG_ENABLE_Msk          0x80000000UL
#define BLE_BLESS_WCO_CONFIG_ENBUS_Pos           16UL
#define BLE_BLESS_WCO_CONFIG_ENBUS_Msk           0x00FF0000UL
#define BLE_BLESS_WCO_CONFIG_EXT_INPUT_EN_Pos    2UL
#define BLE_BLESS_WCO_CONFIG_EXT_INPUT_EN_Msk    0x00000004UL
#define BLE_BLESS_WCO_CONFIG_LPM_AUTO_Pos        1UL
#define BLE_BLESS_WCO_CONFIG_LPM_AUTO_Msk        0x00000002UL
#define BLE_BLESS_WCO_CONFIG_LPM_EN_Pos          0UL
#define BLE_BLESS_WCO_CONFIG_LPM_EN_Msk          0x00000001UL

/* WCO Configuration Register */
#define BLE_BLESSv2_WCO_CONFIG                   (*(volatile uint32_t *)0x402EF000UL)
#define BLE_BLESSv2_WCO_CONFIG_ENABLE_Pos        31UL
#define BLE_BLESSv2_WCO_CONFIG_ENABLE_Msk        0x80000000UL
#define BLE_BLESSv2_WCO_CONFIG_ENBUS_Pos         16UL
#define BLE_BLESSv2_WCO_CONFIG_ENBUS_Msk         0x00FF0000UL
#define BLE_BLESSv2_WCO_CONFIG_EXT_INPUT_EN_Pos  2UL
#define BLE_BLESSv2_WCO_CONFIG_EXT_INPUT_EN_Msk  0x00000004UL
#define BLE_BLESSv2_WCO_CONFIG_LPM_AUTO_Pos      1UL
#define BLE_BLESSv2_WCO_CONFIG_LPM_AUTO_Msk      0x00000002UL
#define BLE_BLESSv2_WCO_CONFIG_LPM_EN_Pos        0UL
#define BLE_BLESSv2_WCO_CONFIG_LPM_EN_Msk        0x00000001UL

/* WCO Status Register */
#define BLE_BLESS_WCO_STATUS                     (*(volatile uint32_t *)0x402EF004UL)
#define BLE_BLESS_WCO_STATUS_OUT_BLNK_A_Pos      0UL
#define BLE_BLESS_WCO_STATUS_OUT_BLNK_A_Msk      0x00000001UL

/* WCO Status Register */
#define BLE_BLESSv2_WCO_STATUS                   (*(volatile uint32_t *)0x402EF004UL)
#define BLE_BLESSv2_WCO_STATUS_OUT_BLNK_A_Pos    0UL
#define BLE_BLESSv2_WCO_STATUS_OUT_BLNK_A_Msk    0x00000001UL

/* Memory BIST mode enable */
#define BLE_BLESSv2_BIST_MODE_EN                 (*(volatile uint32_t *)0x402EF00CUL)
#define BLE_BLESSv2_BIST_MODE_EN_MEM_BIST_MODE_Pos 0UL
#define BLE_BLESSv2_BIST_MODE_EN_MEM_BIST_MODE_Msk 0x00000001UL

/* Bist command register */
#define BLE_BLESSv2_BIST_CMD                     (*(volatile uint32_t *)0x402EF010UL)
#define BLE_BLESSv2_BIST_CMD_SRAM_GO_Pos         0UL
#define BLE_BLESSv2_BIST_CMD_SRAM_GO_Msk         0x00000001UL

/* BIST data register */
#define BLE_BLESSv2_BIST_DATA                    (*(volatile uint32_t *)0x402EF014UL)
#define BLE_BLESSv2_BIST_DATA_DATA_Pos           0UL
#define BLE_BLESSv2_BIST_DATA_DATA_Msk           0xFFFFFFFFUL

/* BIST mask register */
#define BLE_BLESSv2_BIST_MASK                    (*(volatile uint32_t *)0x402EF018UL)
#define BLE_BLESSv2_BIST_MASK_MASK_Pos           0UL
#define BLE_BLESSv2_BIST_MASK_MASK_Msk           0xFFFFFFFFUL

/* BIST control register */
#define BLE_BLESSv2_BIST_CTL                     (*(volatile uint32_t *)0x402EF01CUL)
#define BLE_BLESSv2_BIST_CTL_ADDR_START_ENABLED_Pos 21UL
#define BLE_BLESSv2_BIST_CTL_ADDR_START_ENABLED_Msk 0x00200000UL
#define BLE_BLESSv2_BIST_CTL_ROW_FIRST_Pos       20UL
#define BLE_BLESSv2_BIST_CTL_ROW_FIRST_Msk       0x00100000UL
#define BLE_BLESSv2_BIST_CTL_STEPS_Pos           16UL
#define BLE_BLESSv2_BIST_CTL_STEPS_Msk           0x00070000UL
#define BLE_BLESSv2_BIST_CTL_SRAMS_ENABLED_Pos   0UL
#define BLE_BLESSv2_BIST_CTL_SRAMS_ENABLED_Msk   0x0000003FUL

/* BIST step 0 control register */
#define BLE_BLESSv2_BIST_STEP0_CTL               (*(volatile uint32_t *)0x402EF020UL)
#define BLE_BLESSv2_BIST_STEP0_CTL_UP_Pos        4UL
#define BLE_BLESSv2_BIST_STEP0_CTL_UP_Msk        0x00000010UL
#define BLE_BLESSv2_BIST_STEP0_CTL_OPCODE_Pos    0UL
#define BLE_BLESSv2_BIST_STEP0_CTL_OPCODE_Msk    0x0000000FUL

/* BIST step 1 control register */
#define BLE_BLESSv2_BIST_STEP1_CTL               (*(volatile uint32_t *)0x402EF024UL)
#define BLE_BLESSv2_BIST_STEP1_CTL_UP_Pos        4UL
#define BLE_BLESSv2_BIST_STEP1_CTL_UP_Msk        0x00000010UL
#define BLE_BLESSv2_BIST_STEP1_CTL_OPCODE_Pos    0UL
#define BLE_BLESSv2_BIST_STEP1_CTL_OPCODE_Msk    0x0000000FUL

/* BIST step 2 control register */
#define BLE_BLESSv2_BIST_STEP2_CTL               (*(volatile uint32_t *)0x402EF028UL)
#define BLE_BLESSv2_BIST_STEP2_CTL_UP_Pos        4UL
#define BLE_BLESSv2_BIST_STEP2_CTL_UP_Msk        0x00000010UL
#define BLE_BLESSv2_BIST_STEP2_CTL_OPCODE_Pos    0UL
#define BLE_BLESSv2_BIST_STEP2_CTL_OPCODE_Msk    0x0000000FUL

/* BIST step 3 control register */
#define BLE_BLESSv2_BIST_STEP3_CTL               (*(volatile uint32_t *)0x402EF02CUL)
#define BLE_BLESSv2_BIST_STEP3_CTL_UP_Pos        4UL
#define BLE_BLESSv2_BIST_STEP3_CTL_UP_Msk        0x00000010UL
#define BLE_BLESSv2_BIST_STEP3_CTL_OPCODE_Pos    0UL
#define BLE_BLESSv2_BIST_STEP3_CTL_OPCODE_Msk    0x0000000FUL

/* BIST step 4 control register */
#define BLE_BLESSv2_BIST_STEP4_CTL               (*(volatile uint32_t *)0x402EF030UL)
#define BLE_BLESSv2_BIST_STEP4_CTL_UP_Pos        4UL
#define BLE_BLESSv2_BIST_STEP4_CTL_UP_Msk        0x00000010UL
#define BLE_BLESSv2_BIST_STEP4_CTL_OPCODE_Pos    0UL
#define BLE_BLESSv2_BIST_STEP4_CTL_OPCODE_Msk    0x0000000FUL

/* BIST step 5 control register */
#define BLE_BLESSv2_BIST_STEP5_CTL               (*(volatile uint32_t *)0x402EF034UL)
#define BLE_BLESSv2_BIST_STEP5_CTL_UP_Pos        4UL
#define BLE_BLESSv2_BIST_STEP5_CTL_UP_Msk        0x00000010UL
#define BLE_BLESSv2_BIST_STEP5_CTL_OPCODE_Pos    0UL
#define BLE_BLESSv2_BIST_STEP5_CTL_OPCODE_Msk    0x0000000FUL

/* BIST step 6 control register */
#define BLE_BLESSv2_BIST_STEP6_CTL               (*(volatile uint32_t *)0x402EF038UL)
#define BLE_BLESSv2_BIST_STEP6_CTL_UP_Pos        4UL
#define BLE_BLESSv2_BIST_STEP6_CTL_UP_Msk        0x00000010UL
#define BLE_BLESSv2_BIST_STEP6_CTL_OPCODE_Pos    0UL
#define BLE_BLESSv2_BIST_STEP6_CTL_OPCODE_Msk    0x0000000FUL

/* BIST step 7 control register */
#define BLE_BLESSv2_BIST_STEP7_CTL               (*(volatile uint32_t *)0x402EF03CUL)
#define BLE_BLESSv2_BIST_STEP7_CTL_UP_Pos        4UL
#define BLE_BLESSv2_BIST_STEP7_CTL_UP_Msk        0x00000010UL
#define BLE_BLESSv2_BIST_STEP7_CTL_OPCODE_Pos    0UL
#define BLE_BLESSv2_BIST_STEP7_CTL_OPCODE_Msk    0x0000000FUL

/* BIST address start register */
#define BLE_BLESSv2_BIST_ADDR_START              (*(volatile uint32_t *)0x402EF040UL)
#define BLE_BLESSv2_BIST_ADDR_START_ROW_ADDR_START_Pos 16UL
#define BLE_BLESSv2_BIST_ADDR_START_ROW_ADDR_START_Msk 0x0FFF0000UL
#define BLE_BLESSv2_BIST_ADDR_START_COL_ADDR_START_Pos 0UL
#define BLE_BLESSv2_BIST_ADDR_START_COL_ADDR_START_Msk 0x00000FFFUL

/* BIST address polarity mask register */
#define BLE_BLESSv2_BIST_POL_MASK                (*(volatile uint32_t *)0x402EF044UL)
#define BLE_BLESSv2_BIST_POL_MASK_ROW_POLARITY_MASK_Pos 16UL
#define BLE_BLESSv2_BIST_POL_MASK_ROW_POLARITY_MASK_Msk 0x00FF0000UL
#define BLE_BLESSv2_BIST_POL_MASK_COL_POLARITY_MASK_Pos 0UL
#define BLE_BLESSv2_BIST_POL_MASK_COL_POLARITY_MASK_Msk 0x000000FFUL

/* BIST status register */
#define BLE_BLESSv2_BIST_STATUS                  (*(volatile uint32_t *)0x402EF048UL)
#define BLE_BLESSv2_BIST_STATUS_FAIL_Pos         24UL
#define BLE_BLESSv2_BIST_STATUS_FAIL_Msk         0x01000000UL
#define BLE_BLESSv2_BIST_STATUS_SRAM_Pos         16UL
#define BLE_BLESSv2_BIST_STATUS_SRAM_Msk         0x000F0000UL
#define BLE_BLESSv2_BIST_STATUS_STEP_Pos         8UL
#define BLE_BLESSv2_BIST_STATUS_STEP_Msk         0x00000700UL
#define BLE_BLESSv2_BIST_STATUS_SUB_STEP_Pos     0UL
#define BLE_BLESSv2_BIST_STATUS_SUB_STEP_Msk     0x00000007UL

/* BIST data expected register */
#define BLE_BLESSv2_BIST_DATA_ACT                (*(volatile uint32_t *)0x402EF04CUL)
#define BLE_BLESSv2_BIST_DATA_ACT_DATA_Pos       0UL
#define BLE_BLESSv2_BIST_DATA_ACT_DATA_Msk       0xFFFFFFFFUL

/* BIST data actual register */
#define BLE_BLESSv2_BIST_DATA_EXP                (*(volatile uint32_t *)0x402EF050UL)
#define BLE_BLESSv2_BIST_DATA_EXP_DATA_Pos       0UL
#define BLE_BLESSv2_BIST_DATA_EXP_DATA_Msk       0xFFFFFFFFUL

/* BIST address register */
#define BLE_BLESSv2_BIST_ADDR                    (*(volatile uint32_t *)0x402EF054UL)
#define BLE_BLESSv2_BIST_ADDR_ROW_ADDR_Pos       16UL
#define BLE_BLESSv2_BIST_ADDR_ROW_ADDR_Msk       0x0FFF0000UL
#define BLE_BLESSv2_BIST_ADDR_COL_ADDR_Pos       0UL
#define BLE_BLESSv2_BIST_ADDR_COL_ADDR_Msk       0x00000FFFUL

/* Radio configuration register */
#define BLE_BLESS_RF_CONFIG                      (*(volatile uint32_t *)0x402EF060UL)
#define BLE_BLESS_RF_CONFIG_BPKTCTL_FW_DRIVE_Pos 15UL
#define BLE_BLESS_RF_CONFIG_BPKTCTL_FW_DRIVE_Msk 0x00008000UL
#define BLE_BLESS_RF_CONFIG_BPKTCTL_FW_Pos       14UL
#define BLE_BLESS_RF_CONFIG_BPKTCTL_FW_Msk       0x00004000UL
#define BLE_BLESS_RF_CONFIG_DDFT_MUX_CFG2_Pos    8UL
#define BLE_BLESS_RF_CONFIG_DDFT_MUX_CFG2_Msk    0x00000F00UL
#define BLE_BLESS_RF_CONFIG_DDFT_MUX_CFG1_Pos    4UL
#define BLE_BLESS_RF_CONFIG_DDFT_MUX_CFG1_Msk    0x000000F0UL
#define BLE_BLESS_RF_CONFIG_RF_ENABLE_Pos        0UL
#define BLE_BLESS_RF_CONFIG_RF_ENABLE_Msk        0x00000001UL

/* Radio configuration register */
#define BLE_BLESSv2_RF_CONFIG                    (*(volatile uint32_t *)0x402EF060UL)
#define BLE_BLESSv2_RF_CONFIG_BPKTCTL_FW_DRIVE_Pos 15UL
#define BLE_BLESSv2_RF_CONFIG_BPKTCTL_FW_DRIVE_Msk 0x00008000UL
#define BLE_BLESSv2_RF_CONFIG_BPKTCTL_FW_Pos     14UL
#define BLE_BLESSv2_RF_CONFIG_BPKTCTL_FW_Msk     0x00004000UL
#define BLE_BLESSv2_RF_CONFIG_DDFT_MUX_CFG2_Pos  8UL
#define BLE_BLESSv2_RF_CONFIG_DDFT_MUX_CFG2_Msk  0x00000F00UL
#define BLE_BLESSv2_RF_CONFIG_DDFT_MUX_CFG1_Pos  4UL
#define BLE_BLESSv2_RF_CONFIG_DDFT_MUX_CFG1_Msk  0x000000F0UL
#define BLE_BLESSv2_RF_CONFIG_RF_ENABLE_Pos      0UL
#define BLE_BLESSv2_RF_CONFIG_RF_ENABLE_Msk      0x00000001UL

/* Crystal clock divider configuration register */
#define BLE_BLESS_XTAL_CLK_DIV_CONFIG            (*(volatile uint32_t *)0x402EF064UL)
#define BLE_BLESS_XTAL_CLK_DIV_CONFIG_LLCLK_DIV_Pos 2UL
#define BLE_BLESS_XTAL_CLK_DIV_CONFIG_LLCLK_DIV_Msk 0x0000000CUL
#define BLE_BLESS_XTAL_CLK_DIV_CONFIG_SYSCLK_DIV_Pos 0UL
#define BLE_BLESS_XTAL_CLK_DIV_CONFIG_SYSCLK_DIV_Msk 0x00000003UL

/* Crystal clock divider configuration register */
#define BLE_BLESSv2_XTAL_CLK_DIV_CONFIG          (*(volatile uint32_t *)0x402EF064UL)
#define BLE_BLESSv2_XTAL_CLK_DIV_CONFIG_LLCLK_DIV_Pos 2UL
#define BLE_BLESSv2_XTAL_CLK_DIV_CONFIG_LLCLK_DIV_Msk 0x0000000CUL
#define BLE_BLESSv2_XTAL_CLK_DIV_CONFIG_SYSCLK_DIV_Pos 0UL
#define BLE_BLESSv2_XTAL_CLK_DIV_CONFIG_SYSCLK_DIV_Msk 0x00000003UL

/* Link Layer interrupt status register */
#define BLE_BLESS_LL_DSM_INTR_STAT               (*(volatile uint32_t *)0x402EF068UL)
#define BLE_BLESS_LL_DSM_INTR_STAT_XTAL_ON_INTR_Pos 8UL
#define BLE_BLESS_LL_DSM_INTR_STAT_XTAL_ON_INTR_Msk 0x00000100UL
#define BLE_BLESS_LL_DSM_INTR_STAT_DSM_EXITED_INTR_Pos 1UL
#define BLE_BLESS_LL_DSM_INTR_STAT_DSM_EXITED_INTR_Msk 0x00000002UL
#define BLE_BLESS_LL_DSM_INTR_STAT_DSM_ENTERED_INTR_Pos 0UL
#define BLE_BLESS_LL_DSM_INTR_STAT_DSM_ENTERED_INTR_Msk 0x00000001UL

/* Link Layer interrupt status register */
#define BLE_BLESSv2_LL_DSM_INTR_STAT             (*(volatile uint32_t *)0x402EF068UL)
#define BLE_BLESSv2_LL_DSM_INTR_STAT_XTAL_ON_INTR_Pos 8UL
#define BLE_BLESSv2_LL_DSM_INTR_STAT_XTAL_ON_INTR_Msk 0x00000100UL
#define BLE_BLESSv2_LL_DSM_INTR_STAT_DSM_EXITED_INTR_Pos 1UL
#define BLE_BLESSv2_LL_DSM_INTR_STAT_DSM_EXITED_INTR_Msk 0x00000002UL
#define BLE_BLESSv2_LL_DSM_INTR_STAT_DSM_ENTERED_INTR_Pos 0UL
#define BLE_BLESSv2_LL_DSM_INTR_STAT_DSM_ENTERED_INTR_Msk 0x00000001UL

/* Link Layer state machine control register */
#define BLE_BLESS_LL_DSM_CTRL                    (*(volatile uint32_t *)0x402EF06CUL)
#define BLE_BLESS_LL_DSM_CTRL_XTAL_ON_INTR_MASK_Pos 3UL
#define BLE_BLESS_LL_DSM_CTRL_XTAL_ON_INTR_MASK_Msk 0x00000008UL
#define BLE_BLESS_LL_DSM_CTRL_DSM_EXITED_INTR_MA_Pos 2UL
#define BLE_BLESS_LL_DSM_CTRL_DSM_EXITED_INTR_MA_Msk 0x00000004UL
#define BLE_BLESS_LL_DSM_CTRL_DSM_ENTERED_INTR_M_Pos 1UL
#define BLE_BLESS_LL_DSM_CTRL_DSM_ENTERED_INTR_M_Msk 0x00000002UL
#define BLE_BLESS_LL_DSM_CTRL_DSM_EXIT_Pos       0UL
#define BLE_BLESS_LL_DSM_CTRL_DSM_EXIT_Msk       0x00000001UL

/* Link Layer state machine control register */
#define BLE_BLESSv2_LL_DSM_CTRL                  (*(volatile uint32_t *)0x402EF06CUL)
#define BLE_BLESSv2_LL_DSM_CTRL_XTAL_ON_INTR_MASK_Pos 3UL
#define BLE_BLESSv2_LL_DSM_CTRL_XTAL_ON_INTR_MASK_Msk 0x00000008UL
#define BLE_BLESSv2_LL_DSM_CTRL_DSM_EXITED_INTR_MA_Pos 2UL
#define BLE_BLESSv2_LL_DSM_CTRL_DSM_EXITED_INTR_MA_Msk 0x00000004UL
#define BLE_BLESSv2_LL_DSM_CTRL_DSM_ENTERED_INTR_M_Pos 1UL
#define BLE_BLESSv2_LL_DSM_CTRL_DSM_ENTERED_INTR_M_Msk 0x00000002UL
#define BLE_BLESSv2_LL_DSM_CTRL_DSM_EXIT_Pos     0UL
#define BLE_BLESSv2_LL_DSM_CTRL_DSM_EXIT_Msk     0x00000001UL

/* Link Layer primary clock enable */
#define BLE_BLESS_LL_CLK_EN                      (*(volatile uint32_t *)0x402EF070UL)
#define BLE_BLESS_LL_CLK_EN_CY_CORREL_EN_Pos     1UL
#define BLE_BLESS_LL_CLK_EN_CY_CORREL_EN_Msk     0x00000002UL
#define BLE_BLESS_LL_CLK_EN_CLK_EN_Pos           0UL
#define BLE_BLESS_LL_CLK_EN_CLK_EN_Msk           0x00000001UL

/* Link Layer primary clock enable */
#define BLE_BLESSv2_LL_CLK_EN                    (*(volatile uint32_t *)0x402EF070UL)
#define BLE_BLESSv2_LL_CLK_EN_CY_CORREL_EN_Pos   1UL
#define BLE_BLESSv2_LL_CLK_EN_CY_CORREL_EN_Msk   0x00000002UL
#define BLE_BLESSv2_LL_CLK_EN_CLK_EN_Pos         0UL
#define BLE_BLESSv2_LL_CLK_EN_CLK_EN_Msk         0x00000001UL

/* BLESS LF clock control */
#define BLE_BLESS_LF_CLK_CTRL                    (*(volatile uint32_t *)0x402EF074UL)
#define BLE_BLESS_LF_CLK_CTRL_DISABLE_LF_CLK_Pos 0UL
#define BLE_BLESS_LF_CLK_CTRL_DISABLE_LF_CLK_Msk 0x00000001UL

/* BLESS LF clock control and BLESS revision ID indicator */
#define BLE_BLESSv2_LF_CLK_CTRL                  (*(volatile uint32_t *)0x402EF074UL)
#define BLE_BLESSv2_LF_CLK_CTRL_M0S8BLESS_REV_ID_Pos 29UL
#define BLE_BLESSv2_LF_CLK_CTRL_M0S8BLESS_REV_ID_Msk 0xE0000000UL
#define BLE_BLESSv2_LF_CLK_CTRL_DISABLE_LF_CLK_Pos 0UL
#define BLE_BLESSv2_LF_CLK_CTRL_DISABLE_LF_CLK_Msk 0x00000001UL

/* WCO Trim Register */
#define BLE_BLESS_WCO_TRIM                       (*(volatile uint32_t *)0x402EFF00UL)
#define BLE_BLESS_WCO_TRIM_LPM_GM_Pos            4UL
#define BLE_BLESS_WCO_TRIM_LPM_GM_Msk            0x00000030UL
#define BLE_BLESS_WCO_TRIM_XGM_Pos               0UL
#define BLE_BLESS_WCO_TRIM_XGM_Msk               0x00000007UL

/* WCO Trim Register */
#define BLE_BLESSv2_WCO_TRIM                     (*(volatile uint32_t *)0x402EFF00UL)
#define BLE_BLESSv2_WCO_TRIM_LPM_GM_Pos          4UL
#define BLE_BLESSv2_WCO_TRIM_LPM_GM_Msk          0x00000030UL
#define BLE_BLESSv2_WCO_TRIM_XGM_Pos             0UL
#define BLE_BLESSv2_WCO_TRIM_XGM_Msk             0x00000007UL

/* global CTB and power control */
#define CTBM0_CTB_CTRL                           (*(volatile uint32_t *)0x40300000UL)
#define CTBM0_CTB_CTRL_ENABLED_Pos               31UL
#define CTBM0_CTB_CTRL_ENABLED_Msk               0x80000000UL
#define CTBM0_CTB_CTRL_DEEPSLEEP_ON_Pos          30UL
#define CTBM0_CTB_CTRL_DEEPSLEEP_ON_Msk          0x40000000UL

/* Opamp0 and resistor0 control */
#define CTBM0_OA_RES0_CTRL                       (*(volatile uint32_t *)0x40300004UL)
#define CTBM0_OA_RES0_CTRL_OA0_PUMP_EN_Pos       11UL
#define CTBM0_OA_RES0_CTRL_OA0_PUMP_EN_Msk       0x00000800UL
#define CTBM0_OA_RES0_CTRL_OA0_COMPINT_Pos       8UL
#define CTBM0_OA_RES0_CTRL_OA0_COMPINT_Msk       0x00000300UL
#define CTBM0_OA_RES0_CTRL_OA0_DSI_LEVEL_Pos     7UL
#define CTBM0_OA_RES0_CTRL_OA0_DSI_LEVEL_Msk     0x00000080UL
#define CTBM0_OA_RES0_CTRL_OA0_BYPASS_DSI_SYN_Pos 6UL
#define CTBM0_OA_RES0_CTRL_OA0_BYPASS_DSI_SYN_Msk 0x00000040UL
#define CTBM0_OA_RES0_CTRL_OA0_HYST_EN_Pos       5UL
#define CTBM0_OA_RES0_CTRL_OA0_HYST_EN_Msk       0x00000020UL
#define CTBM0_OA_RES0_CTRL_OA0_COMP_EN_Pos       4UL
#define CTBM0_OA_RES0_CTRL_OA0_COMP_EN_Msk       0x00000010UL
#define CTBM0_OA_RES0_CTRL_OA0_DRIVE_STR_SEL_Pos 2UL
#define CTBM0_OA_RES0_CTRL_OA0_DRIVE_STR_SEL_Msk 0x00000004UL
#define CTBM0_OA_RES0_CTRL_OA0_PWR_MODE_Pos      0UL
#define CTBM0_OA_RES0_CTRL_OA0_PWR_MODE_Msk      0x00000003UL

/* Opamp1 and resistor1 control */
#define CTBM0_OA_RES1_CTRL                       (*(volatile uint32_t *)0x40300008UL)
#define CTBM0_OA_RES1_CTRL_OA1_PUMP_EN_Pos       11UL
#define CTBM0_OA_RES1_CTRL_OA1_PUMP_EN_Msk       0x00000800UL
#define CTBM0_OA_RES1_CTRL_OA1_COMPINT_Pos       8UL
#define CTBM0_OA_RES1_CTRL_OA1_COMPINT_Msk       0x00000300UL
#define CTBM0_OA_RES1_CTRL_OA1_DSI_LEVEL_Pos     7UL
#define CTBM0_OA_RES1_CTRL_OA1_DSI_LEVEL_Msk     0x00000080UL
#define CTBM0_OA_RES1_CTRL_OA1_BYPASS_DSI_SYN_Pos 6UL
#define CTBM0_OA_RES1_CTRL_OA1_BYPASS_DSI_SYN_Msk 0x00000040UL
#define CTBM0_OA_RES1_CTRL_OA1_HYST_EN_Pos       5UL
#define CTBM0_OA_RES1_CTRL_OA1_HYST_EN_Msk       0x00000020UL
#define CTBM0_OA_RES1_CTRL_OA1_COMP_EN_Pos       4UL
#define CTBM0_OA_RES1_CTRL_OA1_COMP_EN_Msk       0x00000010UL
#define CTBM0_OA_RES1_CTRL_OA1_DRIVE_STR_SEL_Pos 2UL
#define CTBM0_OA_RES1_CTRL_OA1_DRIVE_STR_SEL_Msk 0x00000004UL
#define CTBM0_OA_RES1_CTRL_OA1_PWR_MODE_Pos      0UL
#define CTBM0_OA_RES1_CTRL_OA1_PWR_MODE_Msk      0x00000003UL

/* Comparator status */
#define CTBM0_COMP_STAT                          (*(volatile uint32_t *)0x4030000CUL)
#define CTBM0_COMP_STAT_OA1_COMP_Pos             16UL
#define CTBM0_COMP_STAT_OA1_COMP_Msk             0x00010000UL
#define CTBM0_COMP_STAT_OA0_COMP_Pos             0UL
#define CTBM0_COMP_STAT_OA0_COMP_Msk             0x00000001UL

/* Interrupt request register */
#define CTBM0_INTR                               (*(volatile uint32_t *)0x40300020UL)
#define CTBM0_INTR_COMP1_Pos                     1UL
#define CTBM0_INTR_COMP1_Msk                     0x00000002UL
#define CTBM0_INTR_COMP0_Pos                     0UL
#define CTBM0_INTR_COMP0_Msk                     0x00000001UL

/* Interrupt request set register */
#define CTBM0_INTR_SET                           (*(volatile uint32_t *)0x40300024UL)
#define CTBM0_INTR_SET_COMP1_SET_Pos             1UL
#define CTBM0_INTR_SET_COMP1_SET_Msk             0x00000002UL
#define CTBM0_INTR_SET_COMP0_SET_Pos             0UL
#define CTBM0_INTR_SET_COMP0_SET_Msk             0x00000001UL

/* Interrupt request mask */
#define CTBM0_INTR_MASK                          (*(volatile uint32_t *)0x40300028UL)
#define CTBM0_INTR_MASK_COMP1_MASK_Pos           1UL
#define CTBM0_INTR_MASK_COMP1_MASK_Msk           0x00000002UL
#define CTBM0_INTR_MASK_COMP0_MASK_Pos           0UL
#define CTBM0_INTR_MASK_COMP0_MASK_Msk           0x00000001UL

/* Interrupt request masked */
#define CTBM0_INTR_MASKED                        (*(volatile uint32_t *)0x4030002CUL)
#define CTBM0_INTR_MASKED_COMP1_MASKED_Pos       1UL
#define CTBM0_INTR_MASKED_COMP1_MASKED_Msk       0x00000002UL
#define CTBM0_INTR_MASKED_COMP0_MASKED_Pos       0UL
#define CTBM0_INTR_MASKED_COMP0_MASKED_Msk       0x00000001UL

/* Was 'Analog DfT controls', now used as Risk Mitigation bits (RMP) */
#define CTBM0_DFT_CTRL                           (*(volatile uint32_t *)0x40300030UL)
#define CTBM0_DFT_CTRL_DFT_EN_Pos                31UL
#define CTBM0_DFT_CTRL_DFT_EN_Msk                0x80000000UL
#define CTBM0_DFT_CTRL_DFT_MODE_Pos              0UL
#define CTBM0_DFT_CTRL_DFT_MODE_Msk              0x00000007UL

/* Opamp0 switch control */
#define CTBM0_OA0_SW                             (*(volatile uint32_t *)0x40300080UL)
#define CTBM0_OA0_SW_OA0O_D81_Pos                21UL
#define CTBM0_OA0_SW_OA0O_D81_Msk                0x00200000UL
#define CTBM0_OA0_SW_OA0O_D51_Pos                18UL
#define CTBM0_OA0_SW_OA0O_D51_Msk                0x00040000UL
#define CTBM0_OA0_SW_OA0M_A81_Pos                14UL
#define CTBM0_OA0_SW_OA0M_A81_Msk                0x00004000UL
#define CTBM0_OA0_SW_OA0M_A11_Pos                8UL
#define CTBM0_OA0_SW_OA0M_A11_Msk                0x00000100UL
#define CTBM0_OA0_SW_OA0P_A30_Pos                3UL
#define CTBM0_OA0_SW_OA0P_A30_Msk                0x00000008UL
#define CTBM0_OA0_SW_OA0P_A20_Pos                2UL
#define CTBM0_OA0_SW_OA0P_A20_Msk                0x00000004UL
#define CTBM0_OA0_SW_OA0P_A00_Pos                0UL
#define CTBM0_OA0_SW_OA0P_A00_Msk                0x00000001UL

/* Opamp0 switch control clear */
#define CTBM0_OA0_SW_CLEAR                       (*(volatile uint32_t *)0x40300084UL)
#define CTBM0_OA0_SW_CLEAR_OA0O_D81_Pos          21UL
#define CTBM0_OA0_SW_CLEAR_OA0O_D81_Msk          0x00200000UL
#define CTBM0_OA0_SW_CLEAR_OA0O_D51_Pos          18UL
#define CTBM0_OA0_SW_CLEAR_OA0O_D51_Msk          0x00040000UL
#define CTBM0_OA0_SW_CLEAR_OA0M_A81_Pos          14UL
#define CTBM0_OA0_SW_CLEAR_OA0M_A81_Msk          0x00004000UL
#define CTBM0_OA0_SW_CLEAR_OA0M_A11_Pos          8UL
#define CTBM0_OA0_SW_CLEAR_OA0M_A11_Msk          0x00000100UL
#define CTBM0_OA0_SW_CLEAR_OA0P_A30_Pos          3UL
#define CTBM0_OA0_SW_CLEAR_OA0P_A30_Msk          0x00000008UL
#define CTBM0_OA0_SW_CLEAR_OA0P_A20_Pos          2UL
#define CTBM0_OA0_SW_CLEAR_OA0P_A20_Msk          0x00000004UL
#define CTBM0_OA0_SW_CLEAR_OA0P_A00_Pos          0UL
#define CTBM0_OA0_SW_CLEAR_OA0P_A00_Msk          0x00000001UL

/* Opamp1 switch control */
#define CTBM0_OA1_SW                             (*(volatile uint32_t *)0x40300088UL)
#define CTBM0_OA1_SW_OA1O_D82_Pos                21UL
#define CTBM0_OA1_SW_OA1O_D82_Msk                0x00200000UL
#define CTBM0_OA1_SW_OA1O_D62_Pos                19UL
#define CTBM0_OA1_SW_OA1O_D62_Msk                0x00080000UL
#define CTBM0_OA1_SW_OA1O_D52_Pos                18UL
#define CTBM0_OA1_SW_OA1O_D52_Msk                0x00040000UL
#define CTBM0_OA1_SW_OA1M_A82_Pos                14UL
#define CTBM0_OA1_SW_OA1M_A82_Msk                0x00004000UL
#define CTBM0_OA1_SW_OA1M_A22_Pos                8UL
#define CTBM0_OA1_SW_OA1M_A22_Msk                0x00000100UL
#define CTBM0_OA1_SW_OA1P_A43_Pos                4UL
#define CTBM0_OA1_SW_OA1P_A43_Msk                0x00000010UL
#define CTBM0_OA1_SW_OA1P_A13_Pos                1UL
#define CTBM0_OA1_SW_OA1P_A13_Msk                0x00000002UL
#define CTBM0_OA1_SW_OA1P_A03_Pos                0UL
#define CTBM0_OA1_SW_OA1P_A03_Msk                0x00000001UL

/* Opamp1 switch control clear */
#define CTBM0_OA1_SW_CLEAR                       (*(volatile uint32_t *)0x4030008CUL)
#define CTBM0_OA1_SW_CLEAR_OA1O_D82_Pos          21UL
#define CTBM0_OA1_SW_CLEAR_OA1O_D82_Msk          0x00200000UL
#define CTBM0_OA1_SW_CLEAR_OA1O_D62_Pos          19UL
#define CTBM0_OA1_SW_CLEAR_OA1O_D62_Msk          0x00080000UL
#define CTBM0_OA1_SW_CLEAR_OA1O_D52_Pos          18UL
#define CTBM0_OA1_SW_CLEAR_OA1O_D52_Msk          0x00040000UL
#define CTBM0_OA1_SW_CLEAR_OA1M_A82_Pos          14UL
#define CTBM0_OA1_SW_CLEAR_OA1M_A82_Msk          0x00004000UL
#define CTBM0_OA1_SW_CLEAR_OA1M_A22_Pos          8UL
#define CTBM0_OA1_SW_CLEAR_OA1M_A22_Msk          0x00000100UL
#define CTBM0_OA1_SW_CLEAR_OA1P_A43_Pos          4UL
#define CTBM0_OA1_SW_CLEAR_OA1P_A43_Msk          0x00000010UL
#define CTBM0_OA1_SW_CLEAR_OA1P_A13_Pos          1UL
#define CTBM0_OA1_SW_CLEAR_OA1P_A13_Msk          0x00000002UL
#define CTBM0_OA1_SW_CLEAR_OA1P_A03_Pos          0UL
#define CTBM0_OA1_SW_CLEAR_OA1P_A03_Msk          0x00000001UL

/* CTB bus switch control status */
#define CTBM0_CTB_SW_HW_CTRL                     (*(volatile uint32_t *)0x403000C0UL)
#define CTBM0_CTB_SW_HW_CTRL_P3_HW_CTRL_Pos      3UL
#define CTBM0_CTB_SW_HW_CTRL_P3_HW_CTRL_Msk      0x00000008UL
#define CTBM0_CTB_SW_HW_CTRL_P2_HW_CTRL_Pos      2UL
#define CTBM0_CTB_SW_HW_CTRL_P2_HW_CTRL_Msk      0x00000004UL

/* CTB bus switch control status */
#define CTBM0_CTB_SW_STATUS                      (*(volatile uint32_t *)0x403000C4UL)
#define CTBM0_CTB_SW_STATUS_OA1O_D62_STAT_Pos    30UL
#define CTBM0_CTB_SW_STATUS_OA1O_D62_STAT_Msk    0x40000000UL
#define CTBM0_CTB_SW_STATUS_OA1O_D52_STAT_Pos    29UL
#define CTBM0_CTB_SW_STATUS_OA1O_D52_STAT_Msk    0x20000000UL
#define CTBM0_CTB_SW_STATUS_OA0O_D51_STAT_Pos    28UL
#define CTBM0_CTB_SW_STATUS_OA0O_D51_STAT_Msk    0x10000000UL

/* Opamp0 trim control */
#define CTBM0_OA0_OFFSET_TRIM                    (*(volatile uint32_t *)0x40300F00UL)
#define CTBM0_OA0_OFFSET_TRIM_OA0_OFFSET_TRIM_Pos 0UL
#define CTBM0_OA0_OFFSET_TRIM_OA0_OFFSET_TRIM_Msk 0x0000003FUL

/* Opamp0 trim control */
#define CTBM0_OA0_SLOPE_OFFSET_TRIM              (*(volatile uint32_t *)0x40300F04UL)
#define CTBM0_OA0_SLOPE_OFFSET_TRIM_OA0_SLOPE_OFFSET_T_Pos 0UL
#define CTBM0_OA0_SLOPE_OFFSET_TRIM_OA0_SLOPE_OFFSET_T_Msk 0x0000003FUL

/* Opamp0 trim control */
#define CTBM0_OA0_COMP_TRIM                      (*(volatile uint32_t *)0x40300F08UL)
#define CTBM0_OA0_COMP_TRIM_OA0_COMP_TRIM_Pos    0UL
#define CTBM0_OA0_COMP_TRIM_OA0_COMP_TRIM_Msk    0x00000003UL

/* Opamp1 trim control */
#define CTBM0_OA1_OFFSET_TRIM                    (*(volatile uint32_t *)0x40300F0CUL)
#define CTBM0_OA1_OFFSET_TRIM_OA1_OFFSET_TRIM_Pos 0UL
#define CTBM0_OA1_OFFSET_TRIM_OA1_OFFSET_TRIM_Msk 0x0000003FUL

/* Opamp1 trim control */
#define CTBM0_OA1_SLOPE_OFFSET_TRIM              (*(volatile uint32_t *)0x40300F10UL)
#define CTBM0_OA1_SLOPE_OFFSET_TRIM_OA1_SLOPE_OFFSET_T_Pos 0UL
#define CTBM0_OA1_SLOPE_OFFSET_TRIM_OA1_SLOPE_OFFSET_T_Msk 0x0000003FUL

/* Opamp1 trim control */
#define CTBM0_OA1_COMP_TRIM                      (*(volatile uint32_t *)0x40300F14UL)
#define CTBM0_OA1_COMP_TRIM_OA1_COMP_TRIM_Pos    0UL
#define CTBM0_OA1_COMP_TRIM_OA1_COMP_TRIM_Msk    0x00000003UL

/* global CTB and power control */
#define CTBM1_CTB_CTRL                           (*(volatile uint32_t *)0x40310000UL)
#define CTBM1_CTB_CTRL_ENABLED_Pos               31UL
#define CTBM1_CTB_CTRL_ENABLED_Msk               0x80000000UL
#define CTBM1_CTB_CTRL_DEEPSLEEP_ON_Pos          30UL
#define CTBM1_CTB_CTRL_DEEPSLEEP_ON_Msk          0x40000000UL

/* Opamp0 and resistor0 control */
#define CTBM1_OA_RES0_CTRL                       (*(volatile uint32_t *)0x40310004UL)
#define CTBM1_OA_RES0_CTRL_OA0_PUMP_EN_Pos       11UL
#define CTBM1_OA_RES0_CTRL_OA0_PUMP_EN_Msk       0x00000800UL
#define CTBM1_OA_RES0_CTRL_OA0_COMPINT_Pos       8UL
#define CTBM1_OA_RES0_CTRL_OA0_COMPINT_Msk       0x00000300UL
#define CTBM1_OA_RES0_CTRL_OA0_DSI_LEVEL_Pos     7UL
#define CTBM1_OA_RES0_CTRL_OA0_DSI_LEVEL_Msk     0x00000080UL
#define CTBM1_OA_RES0_CTRL_OA0_BYPASS_DSI_SYN_Pos 6UL
#define CTBM1_OA_RES0_CTRL_OA0_BYPASS_DSI_SYN_Msk 0x00000040UL
#define CTBM1_OA_RES0_CTRL_OA0_HYST_EN_Pos       5UL
#define CTBM1_OA_RES0_CTRL_OA0_HYST_EN_Msk       0x00000020UL
#define CTBM1_OA_RES0_CTRL_OA0_COMP_EN_Pos       4UL
#define CTBM1_OA_RES0_CTRL_OA0_COMP_EN_Msk       0x00000010UL
#define CTBM1_OA_RES0_CTRL_OA0_DRIVE_STR_SEL_Pos 2UL
#define CTBM1_OA_RES0_CTRL_OA0_DRIVE_STR_SEL_Msk 0x00000004UL
#define CTBM1_OA_RES0_CTRL_OA0_PWR_MODE_Pos      0UL
#define CTBM1_OA_RES0_CTRL_OA0_PWR_MODE_Msk      0x00000003UL

/* Opamp1 and resistor1 control */
#define CTBM1_OA_RES1_CTRL                       (*(volatile uint32_t *)0x40310008UL)
#define CTBM1_OA_RES1_CTRL_OA1_PUMP_EN_Pos       11UL
#define CTBM1_OA_RES1_CTRL_OA1_PUMP_EN_Msk       0x00000800UL
#define CTBM1_OA_RES1_CTRL_OA1_COMPINT_Pos       8UL
#define CTBM1_OA_RES1_CTRL_OA1_COMPINT_Msk       0x00000300UL
#define CTBM1_OA_RES1_CTRL_OA1_DSI_LEVEL_Pos     7UL
#define CTBM1_OA_RES1_CTRL_OA1_DSI_LEVEL_Msk     0x00000080UL
#define CTBM1_OA_RES1_CTRL_OA1_BYPASS_DSI_SYN_Pos 6UL
#define CTBM1_OA_RES1_CTRL_OA1_BYPASS_DSI_SYN_Msk 0x00000040UL
#define CTBM1_OA_RES1_CTRL_OA1_HYST_EN_Pos       5UL
#define CTBM1_OA_RES1_CTRL_OA1_HYST_EN_Msk       0x00000020UL
#define CTBM1_OA_RES1_CTRL_OA1_COMP_EN_Pos       4UL
#define CTBM1_OA_RES1_CTRL_OA1_COMP_EN_Msk       0x00000010UL
#define CTBM1_OA_RES1_CTRL_OA1_DRIVE_STR_SEL_Pos 2UL
#define CTBM1_OA_RES1_CTRL_OA1_DRIVE_STR_SEL_Msk 0x00000004UL
#define CTBM1_OA_RES1_CTRL_OA1_PWR_MODE_Pos      0UL
#define CTBM1_OA_RES1_CTRL_OA1_PWR_MODE_Msk      0x00000003UL

/* Comparator status */
#define CTBM1_COMP_STAT                          (*(volatile uint32_t *)0x4031000CUL)
#define CTBM1_COMP_STAT_OA1_COMP_Pos             16UL
#define CTBM1_COMP_STAT_OA1_COMP_Msk             0x00010000UL
#define CTBM1_COMP_STAT_OA0_COMP_Pos             0UL
#define CTBM1_COMP_STAT_OA0_COMP_Msk             0x00000001UL

/* Interrupt request register */
#define CTBM1_INTR                               (*(volatile uint32_t *)0x40310020UL)
#define CTBM1_INTR_COMP1_Pos                     1UL
#define CTBM1_INTR_COMP1_Msk                     0x00000002UL
#define CTBM1_INTR_COMP0_Pos                     0UL
#define CTBM1_INTR_COMP0_Msk                     0x00000001UL

/* Interrupt request set register */
#define CTBM1_INTR_SET                           (*(volatile uint32_t *)0x40310024UL)
#define CTBM1_INTR_SET_COMP1_SET_Pos             1UL
#define CTBM1_INTR_SET_COMP1_SET_Msk             0x00000002UL
#define CTBM1_INTR_SET_COMP0_SET_Pos             0UL
#define CTBM1_INTR_SET_COMP0_SET_Msk             0x00000001UL

/* Interrupt request mask */
#define CTBM1_INTR_MASK                          (*(volatile uint32_t *)0x40310028UL)
#define CTBM1_INTR_MASK_COMP1_MASK_Pos           1UL
#define CTBM1_INTR_MASK_COMP1_MASK_Msk           0x00000002UL
#define CTBM1_INTR_MASK_COMP0_MASK_Pos           0UL
#define CTBM1_INTR_MASK_COMP0_MASK_Msk           0x00000001UL

/* Interrupt request masked */
#define CTBM1_INTR_MASKED                        (*(volatile uint32_t *)0x4031002CUL)
#define CTBM1_INTR_MASKED_COMP1_MASKED_Pos       1UL
#define CTBM1_INTR_MASKED_COMP1_MASKED_Msk       0x00000002UL
#define CTBM1_INTR_MASKED_COMP0_MASKED_Pos       0UL
#define CTBM1_INTR_MASKED_COMP0_MASKED_Msk       0x00000001UL

/* Was 'Analog DfT controls', now used as Risk Mitigation bits (RMP) */
#define CTBM1_DFT_CTRL                           (*(volatile uint32_t *)0x40310030UL)
#define CTBM1_DFT_CTRL_DFT_EN_Pos                31UL
#define CTBM1_DFT_CTRL_DFT_EN_Msk                0x80000000UL
#define CTBM1_DFT_CTRL_DFT_MODE_Pos              0UL
#define CTBM1_DFT_CTRL_DFT_MODE_Msk              0x00000007UL

/* Opamp0 switch control */
#define CTBM1_OA0_SW                             (*(volatile uint32_t *)0x40310080UL)
#define CTBM1_OA0_SW_OA0O_D81_Pos                21UL
#define CTBM1_OA0_SW_OA0O_D81_Msk                0x00200000UL
#define CTBM1_OA0_SW_OA0O_D51_Pos                18UL
#define CTBM1_OA0_SW_OA0O_D51_Msk                0x00040000UL
#define CTBM1_OA0_SW_OA0M_A81_Pos                14UL
#define CTBM1_OA0_SW_OA0M_A81_Msk                0x00004000UL
#define CTBM1_OA0_SW_OA0M_A11_Pos                8UL
#define CTBM1_OA0_SW_OA0M_A11_Msk                0x00000100UL
#define CTBM1_OA0_SW_OA0P_A30_Pos                3UL
#define CTBM1_OA0_SW_OA0P_A30_Msk                0x00000008UL
#define CTBM1_OA0_SW_OA0P_A20_Pos                2UL
#define CTBM1_OA0_SW_OA0P_A20_Msk                0x00000004UL
#define CTBM1_OA0_SW_OA0P_A00_Pos                0UL
#define CTBM1_OA0_SW_OA0P_A00_Msk                0x00000001UL

/* Opamp0 switch control clear */
#define CTBM1_OA0_SW_CLEAR                       (*(volatile uint32_t *)0x40310084UL)
#define CTBM1_OA0_SW_CLEAR_OA0O_D81_Pos          21UL
#define CTBM1_OA0_SW_CLEAR_OA0O_D81_Msk          0x00200000UL
#define CTBM1_OA0_SW_CLEAR_OA0O_D51_Pos          18UL
#define CTBM1_OA0_SW_CLEAR_OA0O_D51_Msk          0x00040000UL
#define CTBM1_OA0_SW_CLEAR_OA0M_A81_Pos          14UL
#define CTBM1_OA0_SW_CLEAR_OA0M_A81_Msk          0x00004000UL
#define CTBM1_OA0_SW_CLEAR_OA0M_A11_Pos          8UL
#define CTBM1_OA0_SW_CLEAR_OA0M_A11_Msk          0x00000100UL
#define CTBM1_OA0_SW_CLEAR_OA0P_A30_Pos          3UL
#define CTBM1_OA0_SW_CLEAR_OA0P_A30_Msk          0x00000008UL
#define CTBM1_OA0_SW_CLEAR_OA0P_A20_Pos          2UL
#define CTBM1_OA0_SW_CLEAR_OA0P_A20_Msk          0x00000004UL
#define CTBM1_OA0_SW_CLEAR_OA0P_A00_Pos          0UL
#define CTBM1_OA0_SW_CLEAR_OA0P_A00_Msk          0x00000001UL

/* Opamp1 switch control */
#define CTBM1_OA1_SW                             (*(volatile uint32_t *)0x40310088UL)
#define CTBM1_OA1_SW_OA1O_D82_Pos                21UL
#define CTBM1_OA1_SW_OA1O_D82_Msk                0x00200000UL
#define CTBM1_OA1_SW_OA1O_D62_Pos                19UL
#define CTBM1_OA1_SW_OA1O_D62_Msk                0x00080000UL
#define CTBM1_OA1_SW_OA1O_D52_Pos                18UL
#define CTBM1_OA1_SW_OA1O_D52_Msk                0x00040000UL
#define CTBM1_OA1_SW_OA1M_A82_Pos                14UL
#define CTBM1_OA1_SW_OA1M_A82_Msk                0x00004000UL
#define CTBM1_OA1_SW_OA1M_A22_Pos                8UL
#define CTBM1_OA1_SW_OA1M_A22_Msk                0x00000100UL
#define CTBM1_OA1_SW_OA1P_A43_Pos                4UL
#define CTBM1_OA1_SW_OA1P_A43_Msk                0x00000010UL
#define CTBM1_OA1_SW_OA1P_A13_Pos                1UL
#define CTBM1_OA1_SW_OA1P_A13_Msk                0x00000002UL
#define CTBM1_OA1_SW_OA1P_A03_Pos                0UL
#define CTBM1_OA1_SW_OA1P_A03_Msk                0x00000001UL

/* Opamp1 switch control clear */
#define CTBM1_OA1_SW_CLEAR                       (*(volatile uint32_t *)0x4031008CUL)
#define CTBM1_OA1_SW_CLEAR_OA1O_D82_Pos          21UL
#define CTBM1_OA1_SW_CLEAR_OA1O_D82_Msk          0x00200000UL
#define CTBM1_OA1_SW_CLEAR_OA1O_D62_Pos          19UL
#define CTBM1_OA1_SW_CLEAR_OA1O_D62_Msk          0x00080000UL
#define CTBM1_OA1_SW_CLEAR_OA1O_D52_Pos          18UL
#define CTBM1_OA1_SW_CLEAR_OA1O_D52_Msk          0x00040000UL
#define CTBM1_OA1_SW_CLEAR_OA1M_A82_Pos          14UL
#define CTBM1_OA1_SW_CLEAR_OA1M_A82_Msk          0x00004000UL
#define CTBM1_OA1_SW_CLEAR_OA1M_A22_Pos          8UL
#define CTBM1_OA1_SW_CLEAR_OA1M_A22_Msk          0x00000100UL
#define CTBM1_OA1_SW_CLEAR_OA1P_A43_Pos          4UL
#define CTBM1_OA1_SW_CLEAR_OA1P_A43_Msk          0x00000010UL
#define CTBM1_OA1_SW_CLEAR_OA1P_A13_Pos          1UL
#define CTBM1_OA1_SW_CLEAR_OA1P_A13_Msk          0x00000002UL
#define CTBM1_OA1_SW_CLEAR_OA1P_A03_Pos          0UL
#define CTBM1_OA1_SW_CLEAR_OA1P_A03_Msk          0x00000001UL

/* CTB bus switch control status */
#define CTBM1_CTB_SW_HW_CTRL                     (*(volatile uint32_t *)0x403100C0UL)
#define CTBM1_CTB_SW_HW_CTRL_P3_HW_CTRL_Pos      3UL
#define CTBM1_CTB_SW_HW_CTRL_P3_HW_CTRL_Msk      0x00000008UL
#define CTBM1_CTB_SW_HW_CTRL_P2_HW_CTRL_Pos      2UL
#define CTBM1_CTB_SW_HW_CTRL_P2_HW_CTRL_Msk      0x00000004UL

/* CTB bus switch control status */
#define CTBM1_CTB_SW_STATUS                      (*(volatile uint32_t *)0x403100C4UL)
#define CTBM1_CTB_SW_STATUS_OA1O_D62_STAT_Pos    30UL
#define CTBM1_CTB_SW_STATUS_OA1O_D62_STAT_Msk    0x40000000UL
#define CTBM1_CTB_SW_STATUS_OA1O_D52_STAT_Pos    29UL
#define CTBM1_CTB_SW_STATUS_OA1O_D52_STAT_Msk    0x20000000UL
#define CTBM1_CTB_SW_STATUS_OA0O_D51_STAT_Pos    28UL
#define CTBM1_CTB_SW_STATUS_OA0O_D51_STAT_Msk    0x10000000UL

/* Opamp0 trim control */
#define CTBM1_OA0_OFFSET_TRIM                    (*(volatile uint32_t *)0x40310F00UL)
#define CTBM1_OA0_OFFSET_TRIM_OA0_OFFSET_TRIM_Pos 0UL
#define CTBM1_OA0_OFFSET_TRIM_OA0_OFFSET_TRIM_Msk 0x0000003FUL

/* Opamp0 trim control */
#define CTBM1_OA0_SLOPE_OFFSET_TRIM              (*(volatile uint32_t *)0x40310F04UL)
#define CTBM1_OA0_SLOPE_OFFSET_TRIM_OA0_SLOPE_OFFSET_T_Pos 0UL
#define CTBM1_OA0_SLOPE_OFFSET_TRIM_OA0_SLOPE_OFFSET_T_Msk 0x0000003FUL

/* Opamp0 trim control */
#define CTBM1_OA0_COMP_TRIM                      (*(volatile uint32_t *)0x40310F08UL)
#define CTBM1_OA0_COMP_TRIM_OA0_COMP_TRIM_Pos    0UL
#define CTBM1_OA0_COMP_TRIM_OA0_COMP_TRIM_Msk    0x00000003UL

/* Opamp1 trim control */
#define CTBM1_OA1_OFFSET_TRIM                    (*(volatile uint32_t *)0x40310F0CUL)
#define CTBM1_OA1_OFFSET_TRIM_OA1_OFFSET_TRIM_Pos 0UL
#define CTBM1_OA1_OFFSET_TRIM_OA1_OFFSET_TRIM_Msk 0x0000003FUL

/* Opamp1 trim control */
#define CTBM1_OA1_SLOPE_OFFSET_TRIM              (*(volatile uint32_t *)0x40310F10UL)
#define CTBM1_OA1_SLOPE_OFFSET_TRIM_OA1_SLOPE_OFFSET_T_Pos 0UL
#define CTBM1_OA1_SLOPE_OFFSET_TRIM_OA1_SLOPE_OFFSET_T_Msk 0x0000003FUL

/* Opamp1 trim control */
#define CTBM1_OA1_COMP_TRIM                      (*(volatile uint32_t *)0x40310F14UL)
#define CTBM1_OA1_COMP_TRIM_OA1_COMP_TRIM_Pos    0UL
#define CTBM1_OA1_COMP_TRIM_OA1_COMP_TRIM_Msk    0x00000003UL

/* Analog control register. */
#define SAR_CTRL                                 (*(volatile uint32_t *)0x403A0000UL)
#define SAR_CTRL_ENABLED_Pos                     31UL
#define SAR_CTRL_ENABLED_Msk                     0x80000000UL
#define SAR_CTRL_SWITCH_DISABLE_Pos              30UL
#define SAR_CTRL_SWITCH_DISABLE_Msk              0x40000000UL
#define SAR_CTRL_DSI_MODE_Pos                    29UL
#define SAR_CTRL_DSI_MODE_Msk                    0x20000000UL
#define SAR_CTRL_DSI_SYNC_CONFIG_Pos             28UL
#define SAR_CTRL_DSI_SYNC_CONFIG_Msk             0x10000000UL
#define SAR_CTRL_DEEPSLEEP_ON_Pos                27UL
#define SAR_CTRL_DEEPSLEEP_ON_Msk                0x08000000UL
#define SAR_CTRL_ICONT_LV_Pos                    24UL
#define SAR_CTRL_ICONT_LV_Msk                    0x03000000UL
#define SAR_CTRL_BOOSTPUMP_EN_Pos                20UL
#define SAR_CTRL_BOOSTPUMP_EN_Msk                0x00100000UL
#define SAR_CTRL_SPARE_Pos                       16UL
#define SAR_CTRL_SPARE_Msk                       0x000F0000UL
#define SAR_CTRL_PWR_CTRL_VREF_Pos               14UL
#define SAR_CTRL_PWR_CTRL_VREF_Msk               0x0000C000UL
#define SAR_CTRL_SAR_HW_CTRL_NEGVR_Pos           13UL
#define SAR_CTRL_SAR_HW_CTRL_NEGVR_Msk           0x00002000UL
#define SAR_CTRL_NEG_SEL_Pos                     9UL
#define SAR_CTRL_NEG_SEL_Msk                     0x00000E00UL
#define SAR_CTRL_VREF_BYP_CAP_EN_Pos             7UL
#define SAR_CTRL_VREF_BYP_CAP_EN_Msk             0x00000080UL
#define SAR_CTRL_VREF_SEL_Pos                    4UL
#define SAR_CTRL_VREF_SEL_Msk                    0x00000070UL

/* Sample control register. */
#define SAR_SAMPLE_CTRL                          (*(volatile uint32_t *)0x403A0004UL)
#define SAR_SAMPLE_CTRL_EOS_DSI_OUT_EN_Pos       31UL
#define SAR_SAMPLE_CTRL_EOS_DSI_OUT_EN_Msk       0x80000000UL
#define SAR_SAMPLE_CTRL_DSI_SYNC_TRIGGER_Pos     19UL
#define SAR_SAMPLE_CTRL_DSI_SYNC_TRIGGER_Msk     0x00080000UL
#define SAR_SAMPLE_CTRL_DSI_TRIGGER_LEVEL_Pos    18UL
#define SAR_SAMPLE_CTRL_DSI_TRIGGER_LEVEL_Msk    0x00040000UL
#define SAR_SAMPLE_CTRL_DSI_TRIGGER_EN_Pos       17UL
#define SAR_SAMPLE_CTRL_DSI_TRIGGER_EN_Msk       0x00020000UL
#define SAR_SAMPLE_CTRL_CONTINUOUS_Pos           16UL
#define SAR_SAMPLE_CTRL_CONTINUOUS_Msk           0x00010000UL
#define SAR_SAMPLE_CTRL_AVG_SHIFT_Pos            7UL
#define SAR_SAMPLE_CTRL_AVG_SHIFT_Msk            0x00000080UL
#define SAR_SAMPLE_CTRL_AVG_CNT_Pos              4UL
#define SAR_SAMPLE_CTRL_AVG_CNT_Msk              0x00000070UL
#define SAR_SAMPLE_CTRL_DIFFERENTIAL_SIGNED_Pos  3UL
#define SAR_SAMPLE_CTRL_DIFFERENTIAL_SIGNED_Msk  0x00000008UL
#define SAR_SAMPLE_CTRL_SINGLE_ENDED_SIGNE_Pos   2UL
#define SAR_SAMPLE_CTRL_SINGLE_ENDED_SIGNE_Msk   0x00000004UL
#define SAR_SAMPLE_CTRL_LEFT_ALIGN_Pos           1UL
#define SAR_SAMPLE_CTRL_LEFT_ALIGN_Msk           0x00000002UL
#define SAR_SAMPLE_CTRL_SUB_RESOLUTION_Pos       0UL
#define SAR_SAMPLE_CTRL_SUB_RESOLUTION_Msk       0x00000001UL

/* Sample time specification ST0 and ST1 */
#define SAR_SAMPLE_TIME01                        (*(volatile uint32_t *)0x403A0010UL)
#define SAR_SAMPLE_TIME01_SAMPLE_TIME1_Pos       16UL
#define SAR_SAMPLE_TIME01_SAMPLE_TIME1_Msk       0x03FF0000UL
#define SAR_SAMPLE_TIME01_SAMPLE_TIME0_Pos       0UL
#define SAR_SAMPLE_TIME01_SAMPLE_TIME0_Msk       0x000003FFUL

/* Sample time specification ST2 and ST3 */
#define SAR_SAMPLE_TIME23                        (*(volatile uint32_t *)0x403A0014UL)
#define SAR_SAMPLE_TIME23_SAMPLE_TIME3_Pos       16UL
#define SAR_SAMPLE_TIME23_SAMPLE_TIME3_Msk       0x03FF0000UL
#define SAR_SAMPLE_TIME23_SAMPLE_TIME2_Pos       0UL
#define SAR_SAMPLE_TIME23_SAMPLE_TIME2_Msk       0x000003FFUL

/* Global range detect threshold register. */
#define SAR_RANGE_THRES                          (*(volatile uint32_t *)0x403A0018UL)
#define SAR_RANGE_THRES_RANGE_HIGH_Pos           16UL
#define SAR_RANGE_THRES_RANGE_HIGH_Msk           0xFFFF0000UL
#define SAR_RANGE_THRES_RANGE_LOW_Pos            0UL
#define SAR_RANGE_THRES_RANGE_LOW_Msk            0x0000FFFFUL

/* Global range detect mode register. */
#define SAR_RANGE_COND                           (*(volatile uint32_t *)0x403A001CUL)
#define SAR_RANGE_COND_RANGE_COND_Pos            30UL
#define SAR_RANGE_COND_RANGE_COND_Msk            0xC0000000UL

/* Enable bits for the channels */
#define SAR_CHAN_EN                              (*(volatile uint32_t *)0x403A0020UL)
#define SAR_CHAN_EN_CHAN_EN_Pos                  0UL
#define SAR_CHAN_EN_CHAN_EN_Msk                  0x0000FFFFUL

/* Start control register (firmware trigger). */
#define SAR_START_CTRL                           (*(volatile uint32_t *)0x403A0024UL)
#define SAR_START_CTRL_FW_TRIGGER_Pos            0UL
#define SAR_START_CTRL_FW_TRIGGER_Msk            0x00000001UL

/* DFT control register. */
#define SAR_DFT_CTRL                             (*(volatile uint32_t *)0x403A0030UL)
#define SAR_DFT_CTRL_ADFT_OVERRIDE_Pos           31UL
#define SAR_DFT_CTRL_ADFT_OVERRIDE_Msk           0x80000000UL
#define SAR_DFT_CTRL_DCEN_Pos                    29UL
#define SAR_DFT_CTRL_DCEN_Msk                    0x20000000UL
#define SAR_DFT_CTRL_EN_CSEL_DFT_Pos             28UL
#define SAR_DFT_CTRL_EN_CSEL_DFT_Msk             0x10000000UL
#define SAR_DFT_CTRL_SEL_CSEL_DFT_Pos            24UL
#define SAR_DFT_CTRL_SEL_CSEL_DFT_Msk            0x0F000000UL
#define SAR_DFT_CTRL_DFT_OUTC_Pos                20UL
#define SAR_DFT_CTRL_DFT_OUTC_Msk                0x00700000UL
#define SAR_DFT_CTRL_DFT_INC_Pos                 16UL
#define SAR_DFT_CTRL_DFT_INC_Msk                 0x000F0000UL
#define SAR_DFT_CTRL_HIZ_Pos                     1UL
#define SAR_DFT_CTRL_HIZ_Msk                     0x00000002UL
#define SAR_DFT_CTRL_DLY_INC_Pos                 0UL
#define SAR_DFT_CTRL_DLY_INC_Msk                 0x00000001UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG0                         (*(volatile uint32_t *)0x403A0080UL)
#define SAR_CHAN_CONFIG0_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG0_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG0_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG0_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG0_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG0_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG0_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG0_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG0_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG0_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG0_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG0_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG0_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG0_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG1                         (*(volatile uint32_t *)0x403A0084UL)
#define SAR_CHAN_CONFIG1_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG1_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG1_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG1_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG1_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG1_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG1_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG1_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG1_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG1_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG1_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG1_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG1_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG1_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG2                         (*(volatile uint32_t *)0x403A0088UL)
#define SAR_CHAN_CONFIG2_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG2_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG2_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG2_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG2_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG2_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG2_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG2_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG2_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG2_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG2_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG2_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG2_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG2_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG3                         (*(volatile uint32_t *)0x403A008CUL)
#define SAR_CHAN_CONFIG3_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG3_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG3_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG3_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG3_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG3_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG3_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG3_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG3_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG3_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG3_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG3_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG3_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG3_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG4                         (*(volatile uint32_t *)0x403A0090UL)
#define SAR_CHAN_CONFIG4_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG4_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG4_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG4_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG4_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG4_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG4_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG4_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG4_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG4_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG4_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG4_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG4_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG4_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG5                         (*(volatile uint32_t *)0x403A0094UL)
#define SAR_CHAN_CONFIG5_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG5_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG5_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG5_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG5_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG5_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG5_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG5_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG5_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG5_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG5_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG5_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG5_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG5_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG6                         (*(volatile uint32_t *)0x403A0098UL)
#define SAR_CHAN_CONFIG6_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG6_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG6_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG6_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG6_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG6_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG6_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG6_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG6_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG6_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG6_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG6_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG6_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG6_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG7                         (*(volatile uint32_t *)0x403A009CUL)
#define SAR_CHAN_CONFIG7_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG7_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG7_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG7_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG7_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG7_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG7_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG7_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG7_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG7_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG7_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG7_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG7_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG7_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG8                         (*(volatile uint32_t *)0x403A00A0UL)
#define SAR_CHAN_CONFIG8_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG8_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG8_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG8_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG8_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG8_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG8_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG8_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG8_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG8_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG8_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG8_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG8_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG8_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG9                         (*(volatile uint32_t *)0x403A00A4UL)
#define SAR_CHAN_CONFIG9_DSI_OUT_EN_Pos          31UL
#define SAR_CHAN_CONFIG9_DSI_OUT_EN_Msk          0x80000000UL
#define SAR_CHAN_CONFIG9_SAMPLE_TIME_SEL_Pos     12UL
#define SAR_CHAN_CONFIG9_SAMPLE_TIME_SEL_Msk     0x00003000UL
#define SAR_CHAN_CONFIG9_AVG_EN_Pos              10UL
#define SAR_CHAN_CONFIG9_AVG_EN_Msk              0x00000400UL
#define SAR_CHAN_CONFIG9_RESOLUTION_Pos          9UL
#define SAR_CHAN_CONFIG9_RESOLUTION_Msk          0x00000200UL
#define SAR_CHAN_CONFIG9_DIFFERENTIAL_EN_Pos     8UL
#define SAR_CHAN_CONFIG9_DIFFERENTIAL_EN_Msk     0x00000100UL
#define SAR_CHAN_CONFIG9_PORT_ADDR_Pos           4UL
#define SAR_CHAN_CONFIG9_PORT_ADDR_Msk           0x00000070UL
#define SAR_CHAN_CONFIG9_PIN_ADDR_Pos            0UL
#define SAR_CHAN_CONFIG9_PIN_ADDR_Msk            0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG10                        (*(volatile uint32_t *)0x403A00A8UL)
#define SAR_CHAN_CONFIG10_DSI_OUT_EN_Pos         31UL
#define SAR_CHAN_CONFIG10_DSI_OUT_EN_Msk         0x80000000UL
#define SAR_CHAN_CONFIG10_SAMPLE_TIME_SEL_Pos    12UL
#define SAR_CHAN_CONFIG10_SAMPLE_TIME_SEL_Msk    0x00003000UL
#define SAR_CHAN_CONFIG10_AVG_EN_Pos             10UL
#define SAR_CHAN_CONFIG10_AVG_EN_Msk             0x00000400UL
#define SAR_CHAN_CONFIG10_RESOLUTION_Pos         9UL
#define SAR_CHAN_CONFIG10_RESOLUTION_Msk         0x00000200UL
#define SAR_CHAN_CONFIG10_DIFFERENTIAL_EN_Pos    8UL
#define SAR_CHAN_CONFIG10_DIFFERENTIAL_EN_Msk    0x00000100UL
#define SAR_CHAN_CONFIG10_PORT_ADDR_Pos          4UL
#define SAR_CHAN_CONFIG10_PORT_ADDR_Msk          0x00000070UL
#define SAR_CHAN_CONFIG10_PIN_ADDR_Pos           0UL
#define SAR_CHAN_CONFIG10_PIN_ADDR_Msk           0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG11                        (*(volatile uint32_t *)0x403A00ACUL)
#define SAR_CHAN_CONFIG11_DSI_OUT_EN_Pos         31UL
#define SAR_CHAN_CONFIG11_DSI_OUT_EN_Msk         0x80000000UL
#define SAR_CHAN_CONFIG11_SAMPLE_TIME_SEL_Pos    12UL
#define SAR_CHAN_CONFIG11_SAMPLE_TIME_SEL_Msk    0x00003000UL
#define SAR_CHAN_CONFIG11_AVG_EN_Pos             10UL
#define SAR_CHAN_CONFIG11_AVG_EN_Msk             0x00000400UL
#define SAR_CHAN_CONFIG11_RESOLUTION_Pos         9UL
#define SAR_CHAN_CONFIG11_RESOLUTION_Msk         0x00000200UL
#define SAR_CHAN_CONFIG11_DIFFERENTIAL_EN_Pos    8UL
#define SAR_CHAN_CONFIG11_DIFFERENTIAL_EN_Msk    0x00000100UL
#define SAR_CHAN_CONFIG11_PORT_ADDR_Pos          4UL
#define SAR_CHAN_CONFIG11_PORT_ADDR_Msk          0x00000070UL
#define SAR_CHAN_CONFIG11_PIN_ADDR_Pos           0UL
#define SAR_CHAN_CONFIG11_PIN_ADDR_Msk           0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG12                        (*(volatile uint32_t *)0x403A00B0UL)
#define SAR_CHAN_CONFIG12_DSI_OUT_EN_Pos         31UL
#define SAR_CHAN_CONFIG12_DSI_OUT_EN_Msk         0x80000000UL
#define SAR_CHAN_CONFIG12_SAMPLE_TIME_SEL_Pos    12UL
#define SAR_CHAN_CONFIG12_SAMPLE_TIME_SEL_Msk    0x00003000UL
#define SAR_CHAN_CONFIG12_AVG_EN_Pos             10UL
#define SAR_CHAN_CONFIG12_AVG_EN_Msk             0x00000400UL
#define SAR_CHAN_CONFIG12_RESOLUTION_Pos         9UL
#define SAR_CHAN_CONFIG12_RESOLUTION_Msk         0x00000200UL
#define SAR_CHAN_CONFIG12_DIFFERENTIAL_EN_Pos    8UL
#define SAR_CHAN_CONFIG12_DIFFERENTIAL_EN_Msk    0x00000100UL
#define SAR_CHAN_CONFIG12_PORT_ADDR_Pos          4UL
#define SAR_CHAN_CONFIG12_PORT_ADDR_Msk          0x00000070UL
#define SAR_CHAN_CONFIG12_PIN_ADDR_Pos           0UL
#define SAR_CHAN_CONFIG12_PIN_ADDR_Msk           0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG13                        (*(volatile uint32_t *)0x403A00B4UL)
#define SAR_CHAN_CONFIG13_DSI_OUT_EN_Pos         31UL
#define SAR_CHAN_CONFIG13_DSI_OUT_EN_Msk         0x80000000UL
#define SAR_CHAN_CONFIG13_SAMPLE_TIME_SEL_Pos    12UL
#define SAR_CHAN_CONFIG13_SAMPLE_TIME_SEL_Msk    0x00003000UL
#define SAR_CHAN_CONFIG13_AVG_EN_Pos             10UL
#define SAR_CHAN_CONFIG13_AVG_EN_Msk             0x00000400UL
#define SAR_CHAN_CONFIG13_RESOLUTION_Pos         9UL
#define SAR_CHAN_CONFIG13_RESOLUTION_Msk         0x00000200UL
#define SAR_CHAN_CONFIG13_DIFFERENTIAL_EN_Pos    8UL
#define SAR_CHAN_CONFIG13_DIFFERENTIAL_EN_Msk    0x00000100UL
#define SAR_CHAN_CONFIG13_PORT_ADDR_Pos          4UL
#define SAR_CHAN_CONFIG13_PORT_ADDR_Msk          0x00000070UL
#define SAR_CHAN_CONFIG13_PIN_ADDR_Pos           0UL
#define SAR_CHAN_CONFIG13_PIN_ADDR_Msk           0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG14                        (*(volatile uint32_t *)0x403A00B8UL)
#define SAR_CHAN_CONFIG14_DSI_OUT_EN_Pos         31UL
#define SAR_CHAN_CONFIG14_DSI_OUT_EN_Msk         0x80000000UL
#define SAR_CHAN_CONFIG14_SAMPLE_TIME_SEL_Pos    12UL
#define SAR_CHAN_CONFIG14_SAMPLE_TIME_SEL_Msk    0x00003000UL
#define SAR_CHAN_CONFIG14_AVG_EN_Pos             10UL
#define SAR_CHAN_CONFIG14_AVG_EN_Msk             0x00000400UL
#define SAR_CHAN_CONFIG14_RESOLUTION_Pos         9UL
#define SAR_CHAN_CONFIG14_RESOLUTION_Msk         0x00000200UL
#define SAR_CHAN_CONFIG14_DIFFERENTIAL_EN_Pos    8UL
#define SAR_CHAN_CONFIG14_DIFFERENTIAL_EN_Msk    0x00000100UL
#define SAR_CHAN_CONFIG14_PORT_ADDR_Pos          4UL
#define SAR_CHAN_CONFIG14_PORT_ADDR_Msk          0x00000070UL
#define SAR_CHAN_CONFIG14_PIN_ADDR_Pos           0UL
#define SAR_CHAN_CONFIG14_PIN_ADDR_Msk           0x00000007UL

/* Channel configuration register. */
#define SAR_CHAN_CONFIG15                        (*(volatile uint32_t *)0x403A00BCUL)
#define SAR_CHAN_CONFIG15_DSI_OUT_EN_Pos         31UL
#define SAR_CHAN_CONFIG15_DSI_OUT_EN_Msk         0x80000000UL
#define SAR_CHAN_CONFIG15_SAMPLE_TIME_SEL_Pos    12UL
#define SAR_CHAN_CONFIG15_SAMPLE_TIME_SEL_Msk    0x00003000UL
#define SAR_CHAN_CONFIG15_AVG_EN_Pos             10UL
#define SAR_CHAN_CONFIG15_AVG_EN_Msk             0x00000400UL
#define SAR_CHAN_CONFIG15_RESOLUTION_Pos         9UL
#define SAR_CHAN_CONFIG15_RESOLUTION_Msk         0x00000200UL
#define SAR_CHAN_CONFIG15_DIFFERENTIAL_EN_Pos    8UL
#define SAR_CHAN_CONFIG15_DIFFERENTIAL_EN_Msk    0x00000100UL
#define SAR_CHAN_CONFIG15_PORT_ADDR_Pos          4UL
#define SAR_CHAN_CONFIG15_PORT_ADDR_Msk          0x00000070UL
#define SAR_CHAN_CONFIG15_PIN_ADDR_Pos           0UL
#define SAR_CHAN_CONFIG15_PIN_ADDR_Msk           0x00000007UL

/* Channel working data register */
#define SAR_CHAN_WORK0                           (*(volatile uint32_t *)0x403A0100UL)
#define SAR_CHAN_WORK0_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK0_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK0_WORK_Pos                  0UL
#define SAR_CHAN_WORK0_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK1                           (*(volatile uint32_t *)0x403A0104UL)
#define SAR_CHAN_WORK1_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK1_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK1_WORK_Pos                  0UL
#define SAR_CHAN_WORK1_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK2                           (*(volatile uint32_t *)0x403A0108UL)
#define SAR_CHAN_WORK2_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK2_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK2_WORK_Pos                  0UL
#define SAR_CHAN_WORK2_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK3                           (*(volatile uint32_t *)0x403A010CUL)
#define SAR_CHAN_WORK3_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK3_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK3_WORK_Pos                  0UL
#define SAR_CHAN_WORK3_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK4                           (*(volatile uint32_t *)0x403A0110UL)
#define SAR_CHAN_WORK4_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK4_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK4_WORK_Pos                  0UL
#define SAR_CHAN_WORK4_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK5                           (*(volatile uint32_t *)0x403A0114UL)
#define SAR_CHAN_WORK5_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK5_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK5_WORK_Pos                  0UL
#define SAR_CHAN_WORK5_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK6                           (*(volatile uint32_t *)0x403A0118UL)
#define SAR_CHAN_WORK6_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK6_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK6_WORK_Pos                  0UL
#define SAR_CHAN_WORK6_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK7                           (*(volatile uint32_t *)0x403A011CUL)
#define SAR_CHAN_WORK7_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK7_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK7_WORK_Pos                  0UL
#define SAR_CHAN_WORK7_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK8                           (*(volatile uint32_t *)0x403A0120UL)
#define SAR_CHAN_WORK8_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK8_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK8_WORK_Pos                  0UL
#define SAR_CHAN_WORK8_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK9                           (*(volatile uint32_t *)0x403A0124UL)
#define SAR_CHAN_WORK9_CHAN_WORK_VALID_MI_Pos    31UL
#define SAR_CHAN_WORK9_CHAN_WORK_VALID_MI_Msk    0x80000000UL
#define SAR_CHAN_WORK9_WORK_Pos                  0UL
#define SAR_CHAN_WORK9_WORK_Msk                  0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK10                          (*(volatile uint32_t *)0x403A0128UL)
#define SAR_CHAN_WORK10_CHAN_WORK_VALID_MI_Pos   31UL
#define SAR_CHAN_WORK10_CHAN_WORK_VALID_MI_Msk   0x80000000UL
#define SAR_CHAN_WORK10_WORK_Pos                 0UL
#define SAR_CHAN_WORK10_WORK_Msk                 0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK11                          (*(volatile uint32_t *)0x403A012CUL)
#define SAR_CHAN_WORK11_CHAN_WORK_VALID_MI_Pos   31UL
#define SAR_CHAN_WORK11_CHAN_WORK_VALID_MI_Msk   0x80000000UL
#define SAR_CHAN_WORK11_WORK_Pos                 0UL
#define SAR_CHAN_WORK11_WORK_Msk                 0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK12                          (*(volatile uint32_t *)0x403A0130UL)
#define SAR_CHAN_WORK12_CHAN_WORK_VALID_MI_Pos   31UL
#define SAR_CHAN_WORK12_CHAN_WORK_VALID_MI_Msk   0x80000000UL
#define SAR_CHAN_WORK12_WORK_Pos                 0UL
#define SAR_CHAN_WORK12_WORK_Msk                 0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK13                          (*(volatile uint32_t *)0x403A0134UL)
#define SAR_CHAN_WORK13_CHAN_WORK_VALID_MI_Pos   31UL
#define SAR_CHAN_WORK13_CHAN_WORK_VALID_MI_Msk   0x80000000UL
#define SAR_CHAN_WORK13_WORK_Pos                 0UL
#define SAR_CHAN_WORK13_WORK_Msk                 0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK14                          (*(volatile uint32_t *)0x403A0138UL)
#define SAR_CHAN_WORK14_CHAN_WORK_VALID_MI_Pos   31UL
#define SAR_CHAN_WORK14_CHAN_WORK_VALID_MI_Msk   0x80000000UL
#define SAR_CHAN_WORK14_WORK_Pos                 0UL
#define SAR_CHAN_WORK14_WORK_Msk                 0x0000FFFFUL

/* Channel working data register */
#define SAR_CHAN_WORK15                          (*(volatile uint32_t *)0x403A013CUL)
#define SAR_CHAN_WORK15_CHAN_WORK_VALID_MI_Pos   31UL
#define SAR_CHAN_WORK15_CHAN_WORK_VALID_MI_Msk   0x80000000UL
#define SAR_CHAN_WORK15_WORK_Pos                 0UL
#define SAR_CHAN_WORK15_WORK_Msk                 0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT0                         (*(volatile uint32_t *)0x403A0180UL)
#define SAR_CHAN_RESULT0_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT0_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT0_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT0_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT0_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT0_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT0_RESULT_Pos              0UL
#define SAR_CHAN_RESULT0_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT1                         (*(volatile uint32_t *)0x403A0184UL)
#define SAR_CHAN_RESULT1_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT1_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT1_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT1_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT1_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT1_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT1_RESULT_Pos              0UL
#define SAR_CHAN_RESULT1_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT2                         (*(volatile uint32_t *)0x403A0188UL)
#define SAR_CHAN_RESULT2_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT2_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT2_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT2_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT2_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT2_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT2_RESULT_Pos              0UL
#define SAR_CHAN_RESULT2_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT3                         (*(volatile uint32_t *)0x403A018CUL)
#define SAR_CHAN_RESULT3_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT3_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT3_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT3_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT3_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT3_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT3_RESULT_Pos              0UL
#define SAR_CHAN_RESULT3_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT4                         (*(volatile uint32_t *)0x403A0190UL)
#define SAR_CHAN_RESULT4_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT4_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT4_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT4_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT4_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT4_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT4_RESULT_Pos              0UL
#define SAR_CHAN_RESULT4_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT5                         (*(volatile uint32_t *)0x403A0194UL)
#define SAR_CHAN_RESULT5_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT5_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT5_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT5_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT5_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT5_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT5_RESULT_Pos              0UL
#define SAR_CHAN_RESULT5_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT6                         (*(volatile uint32_t *)0x403A0198UL)
#define SAR_CHAN_RESULT6_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT6_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT6_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT6_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT6_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT6_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT6_RESULT_Pos              0UL
#define SAR_CHAN_RESULT6_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT7                         (*(volatile uint32_t *)0x403A019CUL)
#define SAR_CHAN_RESULT7_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT7_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT7_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT7_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT7_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT7_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT7_RESULT_Pos              0UL
#define SAR_CHAN_RESULT7_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT8                         (*(volatile uint32_t *)0x403A01A0UL)
#define SAR_CHAN_RESULT8_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT8_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT8_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT8_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT8_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT8_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT8_RESULT_Pos              0UL
#define SAR_CHAN_RESULT8_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT9                         (*(volatile uint32_t *)0x403A01A4UL)
#define SAR_CHAN_RESULT9_CHAN_RESULT_VALID__Pos  31UL
#define SAR_CHAN_RESULT9_CHAN_RESULT_VALID__Msk  0x80000000UL
#define SAR_CHAN_RESULT9_RANGE_INTR_MIR_Pos      30UL
#define SAR_CHAN_RESULT9_RANGE_INTR_MIR_Msk      0x40000000UL
#define SAR_CHAN_RESULT9_SATURATE_INTR_MIR_Pos   29UL
#define SAR_CHAN_RESULT9_SATURATE_INTR_MIR_Msk   0x20000000UL
#define SAR_CHAN_RESULT9_RESULT_Pos              0UL
#define SAR_CHAN_RESULT9_RESULT_Msk              0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT10                        (*(volatile uint32_t *)0x403A01A8UL)
#define SAR_CHAN_RESULT10_CHAN_RESULT_VALID__Pos 31UL
#define SAR_CHAN_RESULT10_CHAN_RESULT_VALID__Msk 0x80000000UL
#define SAR_CHAN_RESULT10_RANGE_INTR_MIR_Pos     30UL
#define SAR_CHAN_RESULT10_RANGE_INTR_MIR_Msk     0x40000000UL
#define SAR_CHAN_RESULT10_SATURATE_INTR_MIR_Pos  29UL
#define SAR_CHAN_RESULT10_SATURATE_INTR_MIR_Msk  0x20000000UL
#define SAR_CHAN_RESULT10_RESULT_Pos             0UL
#define SAR_CHAN_RESULT10_RESULT_Msk             0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT11                        (*(volatile uint32_t *)0x403A01ACUL)
#define SAR_CHAN_RESULT11_CHAN_RESULT_VALID__Pos 31UL
#define SAR_CHAN_RESULT11_CHAN_RESULT_VALID__Msk 0x80000000UL
#define SAR_CHAN_RESULT11_RANGE_INTR_MIR_Pos     30UL
#define SAR_CHAN_RESULT11_RANGE_INTR_MIR_Msk     0x40000000UL
#define SAR_CHAN_RESULT11_SATURATE_INTR_MIR_Pos  29UL
#define SAR_CHAN_RESULT11_SATURATE_INTR_MIR_Msk  0x20000000UL
#define SAR_CHAN_RESULT11_RESULT_Pos             0UL
#define SAR_CHAN_RESULT11_RESULT_Msk             0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT12                        (*(volatile uint32_t *)0x403A01B0UL)
#define SAR_CHAN_RESULT12_CHAN_RESULT_VALID__Pos 31UL
#define SAR_CHAN_RESULT12_CHAN_RESULT_VALID__Msk 0x80000000UL
#define SAR_CHAN_RESULT12_RANGE_INTR_MIR_Pos     30UL
#define SAR_CHAN_RESULT12_RANGE_INTR_MIR_Msk     0x40000000UL
#define SAR_CHAN_RESULT12_SATURATE_INTR_MIR_Pos  29UL
#define SAR_CHAN_RESULT12_SATURATE_INTR_MIR_Msk  0x20000000UL
#define SAR_CHAN_RESULT12_RESULT_Pos             0UL
#define SAR_CHAN_RESULT12_RESULT_Msk             0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT13                        (*(volatile uint32_t *)0x403A01B4UL)
#define SAR_CHAN_RESULT13_CHAN_RESULT_VALID__Pos 31UL
#define SAR_CHAN_RESULT13_CHAN_RESULT_VALID__Msk 0x80000000UL
#define SAR_CHAN_RESULT13_RANGE_INTR_MIR_Pos     30UL
#define SAR_CHAN_RESULT13_RANGE_INTR_MIR_Msk     0x40000000UL
#define SAR_CHAN_RESULT13_SATURATE_INTR_MIR_Pos  29UL
#define SAR_CHAN_RESULT13_SATURATE_INTR_MIR_Msk  0x20000000UL
#define SAR_CHAN_RESULT13_RESULT_Pos             0UL
#define SAR_CHAN_RESULT13_RESULT_Msk             0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT14                        (*(volatile uint32_t *)0x403A01B8UL)
#define SAR_CHAN_RESULT14_CHAN_RESULT_VALID__Pos 31UL
#define SAR_CHAN_RESULT14_CHAN_RESULT_VALID__Msk 0x80000000UL
#define SAR_CHAN_RESULT14_RANGE_INTR_MIR_Pos     30UL
#define SAR_CHAN_RESULT14_RANGE_INTR_MIR_Msk     0x40000000UL
#define SAR_CHAN_RESULT14_SATURATE_INTR_MIR_Pos  29UL
#define SAR_CHAN_RESULT14_SATURATE_INTR_MIR_Msk  0x20000000UL
#define SAR_CHAN_RESULT14_RESULT_Pos             0UL
#define SAR_CHAN_RESULT14_RESULT_Msk             0x0000FFFFUL

/* Channel result data register */
#define SAR_CHAN_RESULT15                        (*(volatile uint32_t *)0x403A01BCUL)
#define SAR_CHAN_RESULT15_CHAN_RESULT_VALID__Pos 31UL
#define SAR_CHAN_RESULT15_CHAN_RESULT_VALID__Msk 0x80000000UL
#define SAR_CHAN_RESULT15_RANGE_INTR_MIR_Pos     30UL
#define SAR_CHAN_RESULT15_RANGE_INTR_MIR_Msk     0x40000000UL
#define SAR_CHAN_RESULT15_SATURATE_INTR_MIR_Pos  29UL
#define SAR_CHAN_RESULT15_SATURATE_INTR_MIR_Msk  0x20000000UL
#define SAR_CHAN_RESULT15_RESULT_Pos             0UL
#define SAR_CHAN_RESULT15_RESULT_Msk             0x0000FFFFUL

/* Channel working data register valid bits */
#define SAR_CHAN_WORK_VALID                      (*(volatile uint32_t *)0x403A0200UL)
#define SAR_CHAN_WORK_VALID_CHAN_WORK_VALID_Pos  0UL
#define SAR_CHAN_WORK_VALID_CHAN_WORK_VALID_Msk  0x0000FFFFUL

/* Channel result data register valid bits */
#define SAR_CHAN_RESULT_VALID                    (*(volatile uint32_t *)0x403A0204UL)
#define SAR_CHAN_RESULT_VALID_CHAN_RESULT_VALID_Pos 0UL
#define SAR_CHAN_RESULT_VALID_CHAN_RESULT_VALID_Msk 0x0000FFFFUL

/* Current status of internal SAR registers (mostly for debug) */
#define SAR_STATUS                               (*(volatile uint32_t *)0x403A0208UL)
#define SAR_STATUS_BUSY_Pos                      31UL
#define SAR_STATUS_BUSY_Msk                      0x80000000UL
#define SAR_STATUS_SW_VREF_NEG_Pos               30UL
#define SAR_STATUS_SW_VREF_NEG_Msk               0x40000000UL
#define SAR_STATUS_CUR_CHAN_Pos                  0UL
#define SAR_STATUS_CUR_CHAN_Msk                  0x0000001FUL

/* Current averaging status (for debug) */
#define SAR_AVG_STAT                             (*(volatile uint32_t *)0x403A020CUL)
#define SAR_AVG_STAT_CUR_AVG_CNT_Pos             24UL
#define SAR_AVG_STAT_CUR_AVG_CNT_Msk             0xFF000000UL
#define SAR_AVG_STAT_CUR_AVG_ACCU_Pos            0UL
#define SAR_AVG_STAT_CUR_AVG_ACCU_Msk            0x000FFFFFUL

/* Interrupt request register. */
#define SAR_INTR                                 (*(volatile uint32_t *)0x403A0210UL)
#define SAR_INTR_INJ_COLLISION_INTR_Pos          7UL
#define SAR_INTR_INJ_COLLISION_INTR_Msk          0x00000080UL
#define SAR_INTR_INJ_RANGE_INTR_Pos              6UL
#define SAR_INTR_INJ_RANGE_INTR_Msk              0x00000040UL
#define SAR_INTR_INJ_SATURATE_INTR_Pos           5UL
#define SAR_INTR_INJ_SATURATE_INTR_Msk           0x00000020UL
#define SAR_INTR_INJ_EOC_INTR_Pos                4UL
#define SAR_INTR_INJ_EOC_INTR_Msk                0x00000010UL
#define SAR_INTR_DSI_COLLISION_INTR_Pos          3UL
#define SAR_INTR_DSI_COLLISION_INTR_Msk          0x00000008UL
#define SAR_INTR_FW_COLLISION_INTR_Pos           2UL
#define SAR_INTR_FW_COLLISION_INTR_Msk           0x00000004UL
#define SAR_INTR_OVERFLOW_INTR_Pos               1UL
#define SAR_INTR_OVERFLOW_INTR_Msk               0x00000002UL
#define SAR_INTR_EOS_INTR_Pos                    0UL
#define SAR_INTR_EOS_INTR_Msk                    0x00000001UL

/* Interrupt set request register */
#define SAR_INTR_SET                             (*(volatile uint32_t *)0x403A0214UL)
#define SAR_INTR_SET_INJ_COLLISION_SET_Pos       7UL
#define SAR_INTR_SET_INJ_COLLISION_SET_Msk       0x00000080UL
#define SAR_INTR_SET_INJ_RANGE_SET_Pos           6UL
#define SAR_INTR_SET_INJ_RANGE_SET_Msk           0x00000040UL
#define SAR_INTR_SET_INJ_SATURATE_SET_Pos        5UL
#define SAR_INTR_SET_INJ_SATURATE_SET_Msk        0x00000020UL
#define SAR_INTR_SET_INJ_EOC_SET_Pos             4UL
#define SAR_INTR_SET_INJ_EOC_SET_Msk             0x00000010UL
#define SAR_INTR_SET_DSI_COLLISION_SET_Pos       3UL
#define SAR_INTR_SET_DSI_COLLISION_SET_Msk       0x00000008UL
#define SAR_INTR_SET_FW_COLLISION_SET_Pos        2UL
#define SAR_INTR_SET_FW_COLLISION_SET_Msk        0x00000004UL
#define SAR_INTR_SET_OVERFLOW_SET_Pos            1UL
#define SAR_INTR_SET_OVERFLOW_SET_Msk            0x00000002UL
#define SAR_INTR_SET_EOS_SET_Pos                 0UL
#define SAR_INTR_SET_EOS_SET_Msk                 0x00000001UL

/* Interrupt mask register. */
#define SAR_INTR_MASK                            (*(volatile uint32_t *)0x403A0218UL)
#define SAR_INTR_MASK_INJ_COLLISION_MASK_Pos     7UL
#define SAR_INTR_MASK_INJ_COLLISION_MASK_Msk     0x00000080UL
#define SAR_INTR_MASK_INJ_RANGE_MASK_Pos         6UL
#define SAR_INTR_MASK_INJ_RANGE_MASK_Msk         0x00000040UL
#define SAR_INTR_MASK_INJ_SATURATE_MASK_Pos      5UL
#define SAR_INTR_MASK_INJ_SATURATE_MASK_Msk      0x00000020UL
#define SAR_INTR_MASK_INJ_EOC_MASK_Pos           4UL
#define SAR_INTR_MASK_INJ_EOC_MASK_Msk           0x00000010UL
#define SAR_INTR_MASK_DSI_COLLISION_MASK_Pos     3UL
#define SAR_INTR_MASK_DSI_COLLISION_MASK_Msk     0x00000008UL
#define SAR_INTR_MASK_FW_COLLISION_MASK_Pos      2UL
#define SAR_INTR_MASK_FW_COLLISION_MASK_Msk      0x00000004UL
#define SAR_INTR_MASK_OVERFLOW_MASK_Pos          1UL
#define SAR_INTR_MASK_OVERFLOW_MASK_Msk          0x00000002UL
#define SAR_INTR_MASK_EOS_MASK_Pos               0UL
#define SAR_INTR_MASK_EOS_MASK_Msk               0x00000001UL

/* Interrupt masked request register */
#define SAR_INTR_MASKED                          (*(volatile uint32_t *)0x403A021CUL)
#define SAR_INTR_MASKED_INJ_COLLISION_MASKE_Pos  7UL
#define SAR_INTR_MASKED_INJ_COLLISION_MASKE_Msk  0x00000080UL
#define SAR_INTR_MASKED_INJ_RANGE_MASKED_Pos     6UL
#define SAR_INTR_MASKED_INJ_RANGE_MASKED_Msk     0x00000040UL
#define SAR_INTR_MASKED_INJ_SATURATE_MASKE_Pos   5UL
#define SAR_INTR_MASKED_INJ_SATURATE_MASKE_Msk   0x00000020UL
#define SAR_INTR_MASKED_INJ_EOC_MASKED_Pos       4UL
#define SAR_INTR_MASKED_INJ_EOC_MASKED_Msk       0x00000010UL
#define SAR_INTR_MASKED_DSI_COLLISION_MASKE_Pos  3UL
#define SAR_INTR_MASKED_DSI_COLLISION_MASKE_Msk  0x00000008UL
#define SAR_INTR_MASKED_FW_COLLISION_MASKE_Pos   2UL
#define SAR_INTR_MASKED_FW_COLLISION_MASKE_Msk   0x00000004UL
#define SAR_INTR_MASKED_OVERFLOW_MASKED_Pos      1UL
#define SAR_INTR_MASKED_OVERFLOW_MASKED_Msk      0x00000002UL
#define SAR_INTR_MASKED_EOS_MASKED_Pos           0UL
#define SAR_INTR_MASKED_EOS_MASKED_Msk           0x00000001UL

/* Saturate interrupt request register. */
#define SAR_SATURATE_INTR                        (*(volatile uint32_t *)0x403A0220UL)
#define SAR_SATURATE_INTR_SATURATE_INTR_Pos      0UL
#define SAR_SATURATE_INTR_SATURATE_INTR_Msk      0x0000FFFFUL

/* Saturate interrupt set request register */
#define SAR_SATURATE_INTR_SET                    (*(volatile uint32_t *)0x403A0224UL)
#define SAR_SATURATE_INTR_SET_SATURATE_SET_Pos   0UL
#define SAR_SATURATE_INTR_SET_SATURATE_SET_Msk   0x0000FFFFUL

/* Saturate interrupt mask register. */
#define SAR_SATURATE_INTR_MASK                   (*(volatile uint32_t *)0x403A0228UL)
#define SAR_SATURATE_INTR_MASK_SATURATE_MASK_Pos 0UL
#define SAR_SATURATE_INTR_MASK_SATURATE_MASK_Msk 0x0000FFFFUL

/* Saturate interrupt masked request register */
#define SAR_SATURATE_INTR_MASKED                 (*(volatile uint32_t *)0x403A022CUL)
#define SAR_SATURATE_INTR_MASKED_SATURATE_MASKED_Pos 0UL
#define SAR_SATURATE_INTR_MASKED_SATURATE_MASKED_Msk 0x0000FFFFUL

/* Range detect interrupt request register. */
#define SAR_RANGE_INTR                           (*(volatile uint32_t *)0x403A0230UL)
#define SAR_RANGE_INTR_RANGE_INTR_Pos            0UL
#define SAR_RANGE_INTR_RANGE_INTR_Msk            0x0000FFFFUL

/* Range detect interrupt set request register */
#define SAR_RANGE_INTR_SET                       (*(volatile uint32_t *)0x403A0234UL)
#define SAR_RANGE_INTR_SET_RANGE_SET_Pos         0UL
#define SAR_RANGE_INTR_SET_RANGE_SET_Msk         0x0000FFFFUL

/* Range detect interrupt mask register. */
#define SAR_RANGE_INTR_MASK                      (*(volatile uint32_t *)0x403A0238UL)
#define SAR_RANGE_INTR_MASK_RANGE_MASK_Pos       0UL
#define SAR_RANGE_INTR_MASK_RANGE_MASK_Msk       0x0000FFFFUL

/* Range interrupt masked request register */
#define SAR_RANGE_INTR_MASKED                    (*(volatile uint32_t *)0x403A023CUL)
#define SAR_RANGE_INTR_MASKED_RANGE_MASKED_Pos   0UL
#define SAR_RANGE_INTR_MASKED_RANGE_MASKED_Msk   0x0000FFFFUL

/* Interrupt cause register */
#define SAR_INTR_CAUSE                           (*(volatile uint32_t *)0x403A0240UL)
#define SAR_INTR_CAUSE_RANGE_MASKED_RED_Pos      31UL
#define SAR_INTR_CAUSE_RANGE_MASKED_RED_Msk      0x80000000UL
#define SAR_INTR_CAUSE_SATURATE_MASKED_R_Pos     30UL
#define SAR_INTR_CAUSE_SATURATE_MASKED_R_Msk     0x40000000UL
#define SAR_INTR_CAUSE_INJ_COLLISION_MASKE_Pos   7UL
#define SAR_INTR_CAUSE_INJ_COLLISION_MASKE_Msk   0x00000080UL
#define SAR_INTR_CAUSE_INJ_RANGE_MASKED_M_Pos    6UL
#define SAR_INTR_CAUSE_INJ_RANGE_MASKED_M_Msk    0x00000040UL
#define SAR_INTR_CAUSE_INJ_SATURATE_MASKE_Pos    5UL
#define SAR_INTR_CAUSE_INJ_SATURATE_MASKE_Msk    0x00000020UL
#define SAR_INTR_CAUSE_INJ_EOC_MASKED_MIR_Pos    4UL
#define SAR_INTR_CAUSE_INJ_EOC_MASKED_MIR_Msk    0x00000010UL
#define SAR_INTR_CAUSE_DSI_COLLISION_MASKE_Pos   3UL
#define SAR_INTR_CAUSE_DSI_COLLISION_MASKE_Msk   0x00000008UL
#define SAR_INTR_CAUSE_FW_COLLISION_MASKE_Pos    2UL
#define SAR_INTR_CAUSE_FW_COLLISION_MASKE_Msk    0x00000004UL
#define SAR_INTR_CAUSE_OVERFLOW_MASKED_M_Pos     1UL
#define SAR_INTR_CAUSE_OVERFLOW_MASKED_M_Msk     0x00000002UL
#define SAR_INTR_CAUSE_EOS_MASKED_MIR_Pos        0UL
#define SAR_INTR_CAUSE_EOS_MASKED_MIR_Msk        0x00000001UL

/* Injection channel configuration register. */
#define SAR_INJ_CHAN_CONFIG                      (*(volatile uint32_t *)0x403A0280UL)
#define SAR_INJ_CHAN_CONFIG_INJ_START_EN_Pos     31UL
#define SAR_INJ_CHAN_CONFIG_INJ_START_EN_Msk     0x80000000UL
#define SAR_INJ_CHAN_CONFIG_INJ_TAILGATING_Pos   30UL
#define SAR_INJ_CHAN_CONFIG_INJ_TAILGATING_Msk   0x40000000UL
#define SAR_INJ_CHAN_CONFIG_INJ_SAMPLE_TIME_SEL_Pos 12UL
#define SAR_INJ_CHAN_CONFIG_INJ_SAMPLE_TIME_SEL_Msk 0x00003000UL
#define SAR_INJ_CHAN_CONFIG_INJ_AVG_EN_Pos       10UL
#define SAR_INJ_CHAN_CONFIG_INJ_AVG_EN_Msk       0x00000400UL
#define SAR_INJ_CHAN_CONFIG_INJ_RESOLUTION_Pos   9UL
#define SAR_INJ_CHAN_CONFIG_INJ_RESOLUTION_Msk   0x00000200UL
#define SAR_INJ_CHAN_CONFIG_INJ_DIFFERENTIAL_EN_Pos 8UL
#define SAR_INJ_CHAN_CONFIG_INJ_DIFFERENTIAL_EN_Msk 0x00000100UL
#define SAR_INJ_CHAN_CONFIG_INJ_PORT_ADDR_Pos    4UL
#define SAR_INJ_CHAN_CONFIG_INJ_PORT_ADDR_Msk    0x00000070UL
#define SAR_INJ_CHAN_CONFIG_INJ_PIN_ADDR_Pos     0UL
#define SAR_INJ_CHAN_CONFIG_INJ_PIN_ADDR_Msk     0x00000007UL

/* Injection channel result register */
#define SAR_INJ_RESULT                           (*(volatile uint32_t *)0x403A0290UL)
#define SAR_INJ_RESULT_INJ_EOC_INTR_MIR_Pos      31UL
#define SAR_INJ_RESULT_INJ_EOC_INTR_MIR_Msk      0x80000000UL
#define SAR_INJ_RESULT_INJ_RANGE_INTR_MIR_Pos    30UL
#define SAR_INJ_RESULT_INJ_RANGE_INTR_MIR_Msk    0x40000000UL
#define SAR_INJ_RESULT_INJ_SATURATE_INTR_M_Pos   29UL
#define SAR_INJ_RESULT_INJ_SATURATE_INTR_M_Msk   0x20000000UL
#define SAR_INJ_RESULT_INJ_COLLISION_INTR_M_Pos  28UL
#define SAR_INJ_RESULT_INJ_COLLISION_INTR_M_Msk  0x10000000UL
#define SAR_INJ_RESULT_INJ_RESULT_Pos            0UL
#define SAR_INJ_RESULT_INJ_RESULT_Msk            0x0000FFFFUL

/* SARMUX Firmware switch controls */
#define SAR_MUX_SWITCH0                          (*(volatile uint32_t *)0x403A0300UL)
#define SAR_MUX_SWITCH0_MUX_FW_P7_COREIO3_Pos    29UL
#define SAR_MUX_SWITCH0_MUX_FW_P7_COREIO3_Msk    0x20000000UL
#define SAR_MUX_SWITCH0_MUX_FW_P6_COREIO2_Pos    28UL
#define SAR_MUX_SWITCH0_MUX_FW_P6_COREIO2_Msk    0x10000000UL
#define SAR_MUX_SWITCH0_MUX_FW_P5_COREIO1_Pos    27UL
#define SAR_MUX_SWITCH0_MUX_FW_P5_COREIO1_Msk    0x08000000UL
#define SAR_MUX_SWITCH0_MUX_FW_P4_COREIO0_Pos    26UL
#define SAR_MUX_SWITCH0_MUX_FW_P4_COREIO0_Msk    0x04000000UL
#define SAR_MUX_SWITCH0_MUX_FW_SARBUS1_VMI_Pos   25UL
#define SAR_MUX_SWITCH0_MUX_FW_SARBUS1_VMI_Msk   0x02000000UL
#define SAR_MUX_SWITCH0_MUX_FW_SARBUS0_VMI_Pos   24UL
#define SAR_MUX_SWITCH0_MUX_FW_SARBUS0_VMI_Msk   0x01000000UL
#define SAR_MUX_SWITCH0_MUX_FW_SARBUS1_VP_Pos    23UL
#define SAR_MUX_SWITCH0_MUX_FW_SARBUS1_VP_Msk    0x00800000UL
#define SAR_MUX_SWITCH0_MUX_FW_SARBUS0_VP_Pos    22UL
#define SAR_MUX_SWITCH0_MUX_FW_SARBUS0_VP_Msk    0x00400000UL
#define SAR_MUX_SWITCH0_MUX_FW_AMUXBUSB_V_Pos    21UL
#define SAR_MUX_SWITCH0_MUX_FW_AMUXBUSB_V_Msk    0x00200000UL
#define SAR_MUX_SWITCH0_MUX_FW_AMUXBUSA_V_Pos    20UL
#define SAR_MUX_SWITCH0_MUX_FW_AMUXBUSA_V_Msk    0x00100000UL
#define SAR_MUX_SWITCH0_MUX_FW_TEMP_VPLUS_Pos    17UL
#define SAR_MUX_SWITCH0_MUX_FW_TEMP_VPLUS_Msk    0x00020000UL
#define SAR_MUX_SWITCH0_MUX_FW_VSSA_VMINU_Pos    16UL
#define SAR_MUX_SWITCH0_MUX_FW_VSSA_VMINU_Msk    0x00010000UL
#define SAR_MUX_SWITCH0_MUX_FW_P7_VMINUS_Pos     15UL
#define SAR_MUX_SWITCH0_MUX_FW_P7_VMINUS_Msk     0x00008000UL
#define SAR_MUX_SWITCH0_MUX_FW_P6_VMINUS_Pos     14UL
#define SAR_MUX_SWITCH0_MUX_FW_P6_VMINUS_Msk     0x00004000UL
#define SAR_MUX_SWITCH0_MUX_FW_P5_VMINUS_Pos     13UL
#define SAR_MUX_SWITCH0_MUX_FW_P5_VMINUS_Msk     0x00002000UL
#define SAR_MUX_SWITCH0_MUX_FW_P4_VMINUS_Pos     12UL
#define SAR_MUX_SWITCH0_MUX_FW_P4_VMINUS_Msk     0x00001000UL
#define SAR_MUX_SWITCH0_MUX_FW_P3_VMINUS_Pos     11UL
#define SAR_MUX_SWITCH0_MUX_FW_P3_VMINUS_Msk     0x00000800UL
#define SAR_MUX_SWITCH0_MUX_FW_P2_VMINUS_Pos     10UL
#define SAR_MUX_SWITCH0_MUX_FW_P2_VMINUS_Msk     0x00000400UL
#define SAR_MUX_SWITCH0_MUX_FW_P1_VMINUS_Pos     9UL
#define SAR_MUX_SWITCH0_MUX_FW_P1_VMINUS_Msk     0x00000200UL
#define SAR_MUX_SWITCH0_MUX_FW_P0_VMINUS_Pos     8UL
#define SAR_MUX_SWITCH0_MUX_FW_P0_VMINUS_Msk     0x00000100UL
#define SAR_MUX_SWITCH0_MUX_FW_P7_VPLUS_Pos      7UL
#define SAR_MUX_SWITCH0_MUX_FW_P7_VPLUS_Msk      0x00000080UL
#define SAR_MUX_SWITCH0_MUX_FW_P6_VPLUS_Pos      6UL
#define SAR_MUX_SWITCH0_MUX_FW_P6_VPLUS_Msk      0x00000040UL
#define SAR_MUX_SWITCH0_MUX_FW_P5_VPLUS_Pos      5UL
#define SAR_MUX_SWITCH0_MUX_FW_P5_VPLUS_Msk      0x00000020UL
#define SAR_MUX_SWITCH0_MUX_FW_P4_VPLUS_Pos      4UL
#define SAR_MUX_SWITCH0_MUX_FW_P4_VPLUS_Msk      0x00000010UL
#define SAR_MUX_SWITCH0_MUX_FW_P3_VPLUS_Pos      3UL
#define SAR_MUX_SWITCH0_MUX_FW_P3_VPLUS_Msk      0x00000008UL
#define SAR_MUX_SWITCH0_MUX_FW_P2_VPLUS_Pos      2UL
#define SAR_MUX_SWITCH0_MUX_FW_P2_VPLUS_Msk      0x00000004UL
#define SAR_MUX_SWITCH0_MUX_FW_P1_VPLUS_Pos      1UL
#define SAR_MUX_SWITCH0_MUX_FW_P1_VPLUS_Msk      0x00000002UL
#define SAR_MUX_SWITCH0_MUX_FW_P0_VPLUS_Pos      0UL
#define SAR_MUX_SWITCH0_MUX_FW_P0_VPLUS_Msk      0x00000001UL

/* SARMUX Firmware switch control clear */
#define SAR_MUX_SWITCH_CLEAR0                    (*(volatile uint32_t *)0x403A0304UL)
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P7_COREIO3_Pos 29UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P7_COREIO3_Msk 0x20000000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P6_COREIO2_Pos 28UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P6_COREIO2_Msk 0x10000000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P5_COREIO1_Pos 27UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P5_COREIO1_Msk 0x08000000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P4_COREIO0_Pos 26UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P4_COREIO0_Msk 0x04000000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_SARBUS1_VMI_Pos 25UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_SARBUS1_VMI_Msk 0x02000000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_SARBUS0_VMI_Pos 24UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_SARBUS0_VMI_Msk 0x01000000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_SARBUS1_VP_Pos 23UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_SARBUS1_VP_Msk 0x00800000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_SARBUS0_VP_Pos 22UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_SARBUS0_VP_Msk 0x00400000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_AMUXBUSB_V_Pos 21UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_AMUXBUSB_V_Msk 0x00200000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_AMUXBUSA_V_Pos 20UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_AMUXBUSA_V_Msk 0x00100000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_TEMP_VPLUS_Pos 17UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_TEMP_VPLUS_Msk 0x00020000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_VSSA_VMINU_Pos 16UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_VSSA_VMINU_Msk 0x00010000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P7_VMINUS_Pos 15UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P7_VMINUS_Msk 0x00008000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P6_VMINUS_Pos 14UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P6_VMINUS_Msk 0x00004000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P5_VMINUS_Pos 13UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P5_VMINUS_Msk 0x00002000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P4_VMINUS_Pos 12UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P4_VMINUS_Msk 0x00001000UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P3_VMINUS_Pos 11UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P3_VMINUS_Msk 0x00000800UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P2_VMINUS_Pos 10UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P2_VMINUS_Msk 0x00000400UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P1_VMINUS_Pos 9UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P1_VMINUS_Msk 0x00000200UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P0_VMINUS_Pos 8UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P0_VMINUS_Msk 0x00000100UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P7_VPLUS_Pos 7UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P7_VPLUS_Msk 0x00000080UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P6_VPLUS_Pos 6UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P6_VPLUS_Msk 0x00000040UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P5_VPLUS_Pos 5UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P5_VPLUS_Msk 0x00000020UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P4_VPLUS_Pos 4UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P4_VPLUS_Msk 0x00000010UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P3_VPLUS_Pos 3UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P3_VPLUS_Msk 0x00000008UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P2_VPLUS_Pos 2UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P2_VPLUS_Msk 0x00000004UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P1_VPLUS_Pos 1UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P1_VPLUS_Msk 0x00000002UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P0_VPLUS_Pos 0UL
#define SAR_MUX_SWITCH_CLEAR0_MUX_FW_P0_VPLUS_Msk 0x00000001UL

/* SARMUX Firmware switch controls */
#define SAR_MUX_SWITCH1                          (*(volatile uint32_t *)0x403A0308UL)
#define SAR_MUX_SWITCH1_MUX_FW_ADFT1_SARB_Pos    3UL
#define SAR_MUX_SWITCH1_MUX_FW_ADFT1_SARB_Msk    0x00000008UL
#define SAR_MUX_SWITCH1_MUX_FW_ADFT0_SARB_Pos    2UL
#define SAR_MUX_SWITCH1_MUX_FW_ADFT0_SARB_Msk    0x00000004UL
#define SAR_MUX_SWITCH1_MUX_FW_P5_DFT_INM_Pos    1UL
#define SAR_MUX_SWITCH1_MUX_FW_P5_DFT_INM_Msk    0x00000002UL
#define SAR_MUX_SWITCH1_MUX_FW_P4_DFT_INP_Pos    0UL
#define SAR_MUX_SWITCH1_MUX_FW_P4_DFT_INP_Msk    0x00000001UL

/* SARMUX Firmware switch control clear */
#define SAR_MUX_SWITCH_CLEAR1                    (*(volatile uint32_t *)0x403A030CUL)
#define SAR_MUX_SWITCH_CLEAR1_MUX_FW_ADFT1_SARB_Pos 3UL
#define SAR_MUX_SWITCH_CLEAR1_MUX_FW_ADFT1_SARB_Msk 0x00000008UL
#define SAR_MUX_SWITCH_CLEAR1_MUX_FW_ADFT0_SARB_Pos 2UL
#define SAR_MUX_SWITCH_CLEAR1_MUX_FW_ADFT0_SARB_Msk 0x00000004UL
#define SAR_MUX_SWITCH_CLEAR1_MUX_FW_P5_DFT_INM_Pos 1UL
#define SAR_MUX_SWITCH_CLEAR1_MUX_FW_P5_DFT_INM_Msk 0x00000002UL
#define SAR_MUX_SWITCH_CLEAR1_MUX_FW_P4_DFT_INP_Pos 0UL
#define SAR_MUX_SWITCH_CLEAR1_MUX_FW_P4_DFT_INP_Msk 0x00000001UL

/* SARMUX switch hardware control */
#define SAR_MUX_SWITCH_HW_CTRL                   (*(volatile uint32_t *)0x403A0340UL)
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_SARBU_Pos 23UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_SARBU_Msk 0x00800000UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_AMUXB_Pos 19UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_AMUXB_Msk 0x00080000UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_TEMP_Pos 17UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_TEMP_Msk 0x00020000UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_VSSA_Pos 16UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_VSSA_Msk 0x00010000UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P7_Pos 7UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P7_Msk 0x00000080UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P6_Pos 6UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P6_Msk 0x00000040UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P5_Pos 5UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P5_Msk 0x00000020UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P4_Pos 4UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P4_Msk 0x00000010UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P3_Pos 3UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P3_Msk 0x00000008UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P2_Pos 2UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P2_Msk 0x00000004UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P1_Pos 1UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P1_Msk 0x00000002UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P0_Pos 0UL
#define SAR_MUX_SWITCH_HW_CTRL_MUX_HW_CTRL_P0_Msk 0x00000001UL

/* SARMUX switch status */
#define SAR_MUX_SWITCH_STATUS                    (*(volatile uint32_t *)0x403A0348UL)
#define SAR_MUX_SWITCH_STATUS_MUX_FW_SARBUS1_VMI_Pos 25UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_SARBUS1_VMI_Msk 0x02000000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_SARBUS0_VMI_Pos 24UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_SARBUS0_VMI_Msk 0x01000000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_SARBUS1_VP_Pos 23UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_SARBUS1_VP_Msk 0x00800000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_SARBUS0_VP_Pos 22UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_SARBUS0_VP_Msk 0x00400000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_AMUXBUSB_V_Pos 21UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_AMUXBUSB_V_Msk 0x00200000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_AMUXBUSA_V_Pos 20UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_AMUXBUSA_V_Msk 0x00100000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_TEMP_VPLUS_Pos 17UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_TEMP_VPLUS_Msk 0x00020000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_VSSA_VMINU_Pos 16UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_VSSA_VMINU_Msk 0x00010000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P7_VMINUS_Pos 15UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P7_VMINUS_Msk 0x00008000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P6_VMINUS_Pos 14UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P6_VMINUS_Msk 0x00004000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P5_VMINUS_Pos 13UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P5_VMINUS_Msk 0x00002000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P4_VMINUS_Pos 12UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P4_VMINUS_Msk 0x00001000UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P3_VMINUS_Pos 11UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P3_VMINUS_Msk 0x00000800UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P2_VMINUS_Pos 10UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P2_VMINUS_Msk 0x00000400UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P1_VMINUS_Pos 9UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P1_VMINUS_Msk 0x00000200UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P0_VMINUS_Pos 8UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P0_VMINUS_Msk 0x00000100UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P7_VPLUS_Pos 7UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P7_VPLUS_Msk 0x00000080UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P6_VPLUS_Pos 6UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P6_VPLUS_Msk 0x00000040UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P5_VPLUS_Pos 5UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P5_VPLUS_Msk 0x00000020UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P4_VPLUS_Pos 4UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P4_VPLUS_Msk 0x00000010UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P3_VPLUS_Pos 3UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P3_VPLUS_Msk 0x00000008UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P2_VPLUS_Pos 2UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P2_VPLUS_Msk 0x00000004UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P1_VPLUS_Pos 1UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P1_VPLUS_Msk 0x00000002UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P0_VPLUS_Pos 0UL
#define SAR_MUX_SWITCH_STATUS_MUX_FW_P0_VPLUS_Msk 0x00000001UL

/* Switch pump control */
#define SAR_PUMP_CTRL                            (*(volatile uint32_t *)0x403A0380UL)
#define SAR_PUMP_CTRL_ENABLED_Pos                31UL
#define SAR_PUMP_CTRL_ENABLED_Msk                0x80000000UL
#define SAR_PUMP_CTRL_CLOCK_SEL_Pos              0UL
#define SAR_PUMP_CTRL_CLOCK_SEL_Msk              0x00000001UL

/* Analog trim register. */
#define SAR_ANA_TRIM                             (*(volatile uint32_t *)0x403A0F00UL)
#define SAR_ANA_TRIM_TRIMUNIT_Pos                3UL
#define SAR_ANA_TRIM_TRIMUNIT_Msk                0x00000008UL
#define SAR_ANA_TRIM_CAP_TRIM_Pos                0UL
#define SAR_ANA_TRIM_CAP_TRIM_Msk                0x00000007UL

/* SAR wounding register */
#define SAR_WOUNDING                             (*(volatile uint32_t *)0x403A0F04UL)
#define SAR_WOUNDING_WOUND_RESOLUTION_Pos        0UL
#define SAR_WOUNDING_WOUND_RESOLUTION_Msk        0x00000003UL

/* Interrupt cause register */
#define PASS_INTR_CAUSE                          (*(volatile uint32_t *)0x403F0000UL)
#define PASS_INTR_CAUSE_CTB1_INT_Pos             1UL
#define PASS_INTR_CAUSE_CTB1_INT_Msk             0x00000002UL
#define PASS_INTR_CAUSE_CTB0_INT_Pos             0UL
#define PASS_INTR_CAUSE_CTB0_INT_Msk             0x00000001UL

/* DFT control register */
#define PASS_DFT_CTRL                            (*(volatile uint32_t *)0x403F0030UL)
#define PASS_DFT_CTRL_DSAB_ADFT_RES_EN_Pos       0UL
#define PASS_DFT_CTRL_DSAB_ADFT_RES_EN_Msk       0x00000001UL

/* global DSAB control */
#define PASS_DSAB_DSAB_CTRL                      (*(volatile uint32_t *)0x403F0E00UL)
#define PASS_DSAB_DSAB_CTRL_ENABLED_Pos          31UL
#define PASS_DSAB_DSAB_CTRL_ENABLED_Msk          0x80000000UL
#define PASS_DSAB_DSAB_CTRL_SEL_OUT_Pos          8UL
#define PASS_DSAB_DSAB_CTRL_SEL_OUT_Msk          0x00000F00UL
#define PASS_DSAB_DSAB_CTRL_CURRENT_SEL_Pos      0UL
#define PASS_DSAB_DSAB_CTRL_CURRENT_SEL_Msk      0x0000003FUL

/* DFT bits */
#define PASS_DSAB_DSAB_DFT                       (*(volatile uint32_t *)0x403F0E04UL)
#define PASS_DSAB_DSAB_DFT_EN_DFT_Pos            0UL
#define PASS_DSAB_DSAB_DFT_EN_DFT_Msk            0x0000000FUL

/* DSAB Trim bits */
#define PASS_DSAB_TRIM                           (*(volatile uint32_t *)0x403F0F00UL)
#define PASS_DSAB_TRIM_IBIAS_TRIM_Pos            0UL
#define PASS_DSAB_TRIM_IBIAS_TRIM_Msk            0x0000000FUL

#endif // _PSOC4BLE256_REGISTERS_H_
// ------------------------------------------------------------------------- END
