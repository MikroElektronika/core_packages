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
* @file  psoc4100m_4200m_registers.h
* @brief Register addresses and bit fields of the PSoC 4100M, PSoC 4200M family.
*
* Written by MikroElektronika from the register maps of the Infineon document
* PSoC 4100M, PSoC 4200M registers technical reference manual, document number 001-95235 Rev. *D.
* The Cortex-M0 system registers are in core_cm0.h.
*/

#ifndef _PSOC4100M_4200M_REGISTERS_H_
#define _PSOC4100M_4200M_REGISTERS_H_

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
#define SFLASH_PROT_PROTECTION                   (*(volatile uint8_t *)0x0FFFF07FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B0                      (*(volatile uint8_t *)0x0FFFF080UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B1                      (*(volatile uint8_t *)0x0FFFF081UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B2                      (*(volatile uint8_t *)0x0FFFF082UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B3                      (*(volatile uint8_t *)0x0FFFF083UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B4                      (*(volatile uint8_t *)0x0FFFF084UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B5                      (*(volatile uint8_t *)0x0FFFF085UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B6                      (*(volatile uint8_t *)0x0FFFF086UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B7                      (*(volatile uint8_t *)0x0FFFF087UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B8                      (*(volatile uint8_t *)0x0FFFF088UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B9                      (*(volatile uint8_t *)0x0FFFF089UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B10                     (*(volatile uint8_t *)0x0FFFF08AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B11                     (*(volatile uint8_t *)0x0FFFF08BUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B12                     (*(volatile uint8_t *)0x0FFFF08CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B13                     (*(volatile uint8_t *)0x0FFFF08DUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B14                     (*(volatile uint8_t *)0x0FFFF08EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B15                     (*(volatile uint8_t *)0x0FFFF08FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B16                     (*(volatile uint8_t *)0x0FFFF090UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B17                     (*(volatile uint8_t *)0x0FFFF091UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B18                     (*(volatile uint8_t *)0x0FFFF092UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B19                     (*(volatile uint8_t *)0x0FFFF093UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B20                     (*(volatile uint8_t *)0x0FFFF094UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B21                     (*(volatile uint8_t *)0x0FFFF095UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B22                     (*(volatile uint8_t *)0x0FFFF096UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B23                     (*(volatile uint8_t *)0x0FFFF097UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B24                     (*(volatile uint8_t *)0x0FFFF098UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B25                     (*(volatile uint8_t *)0x0FFFF099UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B26                     (*(volatile uint8_t *)0x0FFFF09AUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B27                     (*(volatile uint8_t *)0x0FFFF09BUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B28                     (*(volatile uint8_t *)0x0FFFF09CUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B29                     (*(volatile uint8_t *)0x0FFFF09DUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B30                     (*(volatile uint8_t *)0x0FFFF09EUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B31                     (*(volatile uint8_t *)0x0FFFF09FUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B32                     (*(volatile uint8_t *)0x0FFFF0A0UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B33                     (*(volatile uint8_t *)0x0FFFF0A1UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B34                     (*(volatile uint8_t *)0x0FFFF0A2UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B35                     (*(volatile uint8_t *)0x0FFFF0A3UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B36                     (*(volatile uint8_t *)0x0FFFF0A4UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B37                     (*(volatile uint8_t *)0x0FFFF0A5UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B38                     (*(volatile uint8_t *)0x0FFFF0A6UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B39                     (*(volatile uint8_t *)0x0FFFF0A7UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B40                     (*(volatile uint8_t *)0x0FFFF0A8UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B41                     (*(volatile uint8_t *)0x0FFFF0A9UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B42                     (*(volatile uint8_t *)0x0FFFF0AAUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B43                     (*(volatile uint8_t *)0x0FFFF0ABUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B44                     (*(volatile uint8_t *)0x0FFFF0ACUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B45                     (*(volatile uint8_t *)0x0FFFF0ADUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B46                     (*(volatile uint8_t *)0x0FFFF0AEUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B47                     (*(volatile uint8_t *)0x0FFFF0AFUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B48                     (*(volatile uint8_t *)0x0FFFF0B0UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B49                     (*(volatile uint8_t *)0x0FFFF0B1UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B50                     (*(volatile uint8_t *)0x0FFFF0B2UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B51                     (*(volatile uint8_t *)0x0FFFF0B3UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B52                     (*(volatile uint8_t *)0x0FFFF0B4UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B53                     (*(volatile uint8_t *)0x0FFFF0B5UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B54                     (*(volatile uint8_t *)0x0FFFF0B6UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B55                     (*(volatile uint8_t *)0x0FFFF0B7UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B56                     (*(volatile uint8_t *)0x0FFFF0B8UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B57                     (*(volatile uint8_t *)0x0FFFF0B9UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B58                     (*(volatile uint8_t *)0x0FFFF0BAUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B59                     (*(volatile uint8_t *)0x0FFFF0BBUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B60                     (*(volatile uint8_t *)0x0FFFF0BCUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B61                     (*(volatile uint8_t *)0x0FFFF0BDUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B62                     (*(volatile uint8_t *)0x0FFFF0BEUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B63                     (*(volatile uint8_t *)0x0FFFF0BFUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B64                     (*(volatile uint8_t *)0x0FFFF0C0UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B65                     (*(volatile uint8_t *)0x0FFFF0C1UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B66                     (*(volatile uint8_t *)0x0FFFF0C2UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B67                     (*(volatile uint8_t *)0x0FFFF0C3UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B68                     (*(volatile uint8_t *)0x0FFFF0C4UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B69                     (*(volatile uint8_t *)0x0FFFF0C5UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B70                     (*(volatile uint8_t *)0x0FFFF0C6UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B71                     (*(volatile uint8_t *)0x0FFFF0C7UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B72                     (*(volatile uint8_t *)0x0FFFF0C8UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B73                     (*(volatile uint8_t *)0x0FFFF0C9UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B74                     (*(volatile uint8_t *)0x0FFFF0CAUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B75                     (*(volatile uint8_t *)0x0FFFF0CBUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B76                     (*(volatile uint8_t *)0x0FFFF0CCUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B77                     (*(volatile uint8_t *)0x0FFFF0CDUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B78                     (*(volatile uint8_t *)0x0FFFF0CEUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B79                     (*(volatile uint8_t *)0x0FFFF0CFUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B80                     (*(volatile uint8_t *)0x0FFFF0D0UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B81                     (*(volatile uint8_t *)0x0FFFF0D1UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B82                     (*(volatile uint8_t *)0x0FFFF0D2UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B83                     (*(volatile uint8_t *)0x0FFFF0D3UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B84                     (*(volatile uint8_t *)0x0FFFF0D4UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B85                     (*(volatile uint8_t *)0x0FFFF0D5UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B86                     (*(volatile uint8_t *)0x0FFFF0D6UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B87                     (*(volatile uint8_t *)0x0FFFF0D7UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B88                     (*(volatile uint8_t *)0x0FFFF0D8UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B89                     (*(volatile uint8_t *)0x0FFFF0D9UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B90                     (*(volatile uint8_t *)0x0FFFF0DAUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B91                     (*(volatile uint8_t *)0x0FFFF0DBUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B92                     (*(volatile uint8_t *)0x0FFFF0DCUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B93                     (*(volatile uint8_t *)0x0FFFF0DDUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B94                     (*(volatile uint8_t *)0x0FFFF0DEUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B95                     (*(volatile uint8_t *)0x0FFFF0DFUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B96                     (*(volatile uint8_t *)0x0FFFF0E0UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B97                     (*(volatile uint8_t *)0x0FFFF0E1UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B98                     (*(volatile uint8_t *)0x0FFFF0E2UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B99                     (*(volatile uint8_t *)0x0FFFF0E3UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B100                    (*(volatile uint8_t *)0x0FFFF0E4UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B101                    (*(volatile uint8_t *)0x0FFFF0E5UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B102                    (*(volatile uint8_t *)0x0FFFF0E6UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B103                    (*(volatile uint8_t *)0x0FFFF0E7UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B104                    (*(volatile uint8_t *)0x0FFFF0E8UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B105                    (*(volatile uint8_t *)0x0FFFF0E9UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B106                    (*(volatile uint8_t *)0x0FFFF0EAUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B107                    (*(volatile uint8_t *)0x0FFFF0EBUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B108                    (*(volatile uint8_t *)0x0FFFF0ECUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B109                    (*(volatile uint8_t *)0x0FFFF0EDUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B110                    (*(volatile uint8_t *)0x0FFFF0EEUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B111                    (*(volatile uint8_t *)0x0FFFF0EFUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B112                    (*(volatile uint8_t *)0x0FFFF0F0UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B113                    (*(volatile uint8_t *)0x0FFFF0F1UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B114                    (*(volatile uint8_t *)0x0FFFF0F2UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B115                    (*(volatile uint8_t *)0x0FFFF0F3UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B116                    (*(volatile uint8_t *)0x0FFFF0F4UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B117                    (*(volatile uint8_t *)0x0FFFF0F5UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B118                    (*(volatile uint8_t *)0x0FFFF0F6UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B119                    (*(volatile uint8_t *)0x0FFFF0F7UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B120                    (*(volatile uint8_t *)0x0FFFF0F8UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B121                    (*(volatile uint8_t *)0x0FFFF0F9UL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B122                    (*(volatile uint8_t *)0x0FFFF0FAUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B123                    (*(volatile uint8_t *)0x0FFFF0FBUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B124                    (*(volatile uint8_t *)0x0FFFF0FCUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B125                    (*(volatile uint8_t *)0x0FFFF0FDUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B126                    (*(volatile uint8_t *)0x0FFFF0FEUL)

/* 8b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_8B127                    (*(volatile uint8_t *)0x0FFFF0FFUL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B0                     (*(volatile uint32_t *)0x0FFFF100UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B1                     (*(volatile uint32_t *)0x0FFFF104UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B2                     (*(volatile uint32_t *)0x0FFFF108UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B3                     (*(volatile uint32_t *)0x0FFFF10CUL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B4                     (*(volatile uint32_t *)0x0FFFF110UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B5                     (*(volatile uint32_t *)0x0FFFF114UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B6                     (*(volatile uint32_t *)0x0FFFF118UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B7                     (*(volatile uint32_t *)0x0FFFF11CUL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B8                     (*(volatile uint32_t *)0x0FFFF120UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B9                     (*(volatile uint32_t *)0x0FFFF124UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B10                    (*(volatile uint32_t *)0x0FFFF128UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B11                    (*(volatile uint32_t *)0x0FFFF12CUL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B12                    (*(volatile uint32_t *)0x0FFFF130UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B13                    (*(volatile uint32_t *)0x0FFFF134UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B14                    (*(volatile uint32_t *)0x0FFFF138UL)

/* 32b Addr/Value pair Section */
#define SFLASH_AV_PAIRS_32B15                    (*(volatile uint32_t *)0x0FFFF13CUL)

/* Silicon ID */
#define SFLASH_SILICON_ID                        (*(volatile uint32_t *)0x0FFFF144UL)

/* RAM Privileged Limit */
#define SFLASH_CPUSS_PRIV_RAM                    (*(volatile uint16_t *)0x0FFFF148UL)

/* Boot ROM Privileged Limit */
#define SFLASH_CPUSS_PRIV_ROM_BROM               (*(volatile uint16_t *)0x0FFFF14AUL)

/* Flash Privileged Limit */
#define SFLASH_CPUSS_PRIV_FLASH                  (*(volatile uint16_t *)0x0FFFF14CUL)

/* System ROM Privileged Limit */
#define SFLASH_CPUSS_PRIV_ROM_SROM               (*(volatile uint16_t *)0x0FFFF14EUL)

/* Hibernate wakeup value for PWR_KEY_DELAY */
#define SFLASH_HIB_KEY_DELAY                     (*(volatile uint16_t *)0x0FFFF150UL)

/* DeepSleep wakeup value for PWR_KEY_DELAY */
#define SFLASH_DPSLP_KEY_DELAY                   (*(volatile uint16_t *)0x0FFFF152UL)

/* SWD pinout selector */
#define SFLASH_SWD_CONFIG                        (*(volatile uint8_t *)0x0FFFF154UL)

/* FLASH IDAC trim used during boot */
#define SFLASH_INITIAL_SPCIF_TRIM_M1_DAC0        (*(volatile uint8_t *)0x0FFFF155UL)

/* Listen Window Length */
#define SFLASH_SWD_LISTEN                        (*(volatile uint32_t *)0x0FFFF158UL)

/* SFLASH_FLASH_START */
#define SFLASH_FLASH_START                       (*(volatile uint32_t *)0x0FFFF15CUL)

/* CSD Trim Data for HVIDAC operation */
#define SFLASH_CSD_TRIM1_HVIDAC                  (*(volatile uint8_t *)0x0FFFF160UL)

/* CSD Trim Data for HVIDAC operation */
#define SFLASH_CSD_TRIM2_HVIDAC                  (*(volatile uint8_t *)0x0FFFF161UL)

/* CSD Trim Data for (normal) CSD operation */
#define SFLASH_CSD_TRIM1_CSD                     (*(volatile uint8_t *)0x0FFFF162UL)

/* CSD Trim Data for (normal) CSD operation */
#define SFLASH_CSD_TRIM2_CSD                     (*(volatile uint8_t *)0x0FFFF163UL)

/* SAR Temperature Sensor Multiplication Factor */
#define SFLASH_SAR_TEMP_MULTIPLIER               (*(volatile uint16_t *)0x0FFFF164UL)

/* SAR Temperature Sensor Offset */
#define SFLASH_SAR_TEMP_OFFSET                   (*(volatile uint16_t *)0x0FFFF166UL)

/* Checksum Skip Option Register */
#define SFLASH_SKIP_CHECKSUM                     (*(volatile uint8_t *)0x0FFFF169UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY0                   (*(volatile uint8_t *)0x0FFFF170UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY1                   (*(volatile uint8_t *)0x0FFFF171UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY2                   (*(volatile uint8_t *)0x0FFFF172UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY3                   (*(volatile uint8_t *)0x0FFFF173UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY4                   (*(volatile uint8_t *)0x0FFFF174UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY5                   (*(volatile uint8_t *)0x0FFFF175UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY6                   (*(volatile uint8_t *)0x0FFFF176UL)

/* Virgin Protection Mode Key */
#define SFLASH_PROT_VIRGINKEY7                   (*(volatile uint8_t *)0x0FFFF177UL)

/* Lot Number (3 bytes) */
#define SFLASH_DIE_LOT0                          (*(volatile uint8_t *)0x0FFFF178UL)

/* Lot Number (3 bytes) */
#define SFLASH_DIE_LOT1                          (*(volatile uint8_t *)0x0FFFF179UL)

/* Lot Number (3 bytes) */
#define SFLASH_DIE_LOT2                          (*(volatile uint8_t *)0x0FFFF17AUL)

/* Wafer Number */
#define SFLASH_DIE_WAFER                         (*(volatile uint8_t *)0x0FFFF17BUL)

/* X Position on Wafer, CRI Pass/Fail Bin */
#define SFLASH_DIE_X                             (*(volatile uint8_t *)0x0FFFF17CUL)

/* Y Position on Wafer, CHI Pass/Fail Bin */
#define SFLASH_DIE_Y                             (*(volatile uint8_t *)0x0FFFF17DUL)

/* Sort1/2/3 Pass/Fail Bin */
#define SFLASH_DIE_SORT                          (*(volatile uint8_t *)0x0FFFF17EUL)

/* Minor Revision Number */
#define SFLASH_DIE_MINOR                         (*(volatile uint8_t *)0x0FFFF17FUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA0                       (*(volatile uint8_t *)0x0FFFF180UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA1                       (*(volatile uint8_t *)0x0FFFF181UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA2                       (*(volatile uint8_t *)0x0FFFF182UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA3                       (*(volatile uint8_t *)0x0FFFF183UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA4                       (*(volatile uint8_t *)0x0FFFF184UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA5                       (*(volatile uint8_t *)0x0FFFF185UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA6                       (*(volatile uint8_t *)0x0FFFF186UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA7                       (*(volatile uint8_t *)0x0FFFF187UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA8                       (*(volatile uint8_t *)0x0FFFF188UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA9                       (*(volatile uint8_t *)0x0FFFF189UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA10                      (*(volatile uint8_t *)0x0FFFF18AUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA11                      (*(volatile uint8_t *)0x0FFFF18BUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA12                      (*(volatile uint8_t *)0x0FFFF18CUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA13                      (*(volatile uint8_t *)0x0FFFF18DUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA14                      (*(volatile uint8_t *)0x0FFFF18EUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA15                      (*(volatile uint8_t *)0x0FFFF18FUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA16                      (*(volatile uint8_t *)0x0FFFF190UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA17                      (*(volatile uint8_t *)0x0FFFF191UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA18                      (*(volatile uint8_t *)0x0FFFF192UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA19                      (*(volatile uint8_t *)0x0FFFF193UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA20                      (*(volatile uint8_t *)0x0FFFF194UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA21                      (*(volatile uint8_t *)0x0FFFF195UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA22                      (*(volatile uint8_t *)0x0FFFF196UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA23                      (*(volatile uint8_t *)0x0FFFF197UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA24                      (*(volatile uint8_t *)0x0FFFF198UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA25                      (*(volatile uint8_t *)0x0FFFF199UL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA26                      (*(volatile uint8_t *)0x0FFFF19AUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA27                      (*(volatile uint8_t *)0x0FFFF19BUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA28                      (*(volatile uint8_t *)0x0FFFF19CUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA29                      (*(volatile uint8_t *)0x0FFFF19DUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA30                      (*(volatile uint8_t *)0x0FFFF19EUL)

/* PE/TE Data */
#define SFLASH_PE_TE_DATA31                      (*(volatile uint8_t *)0x0FFFF19FUL)

/* Preprogram Settings */
#define SFLASH_PP                                (*(volatile uint32_t *)0x0FFFF1A0UL)

/* Erase Settings */
#define SFLASH_E                                 (*(volatile uint32_t *)0x0FFFF1A4UL)

/* Program Settings */
#define SFLASH_P                                 (*(volatile uint32_t *)0x0FFFF1A8UL)

/* Erase All - Erase Settings */
#define SFLASH_EA_E                              (*(volatile uint32_t *)0x0FFFF1ACUL)

/* Erase All - Program Settings */
#define SFLASH_EA_P                              (*(volatile uint32_t *)0x0FFFF1B0UL)

/* Erase Sector - Erase Settings */
#define SFLASH_ES_E                              (*(volatile uint32_t *)0x0FFFF1B4UL)

/* Erase Sector - Program EO Settings */
#define SFLASH_ES_P_EO                           (*(volatile uint32_t *)0x0FFFF1B8UL)

/* Bandgap Trim Register */
#define SFLASH_E_VCTAT                           (*(volatile uint8_t *)0x0FFFF1BCUL)

/* Bandgap Trim Register */
#define SFLASH_P_VCTAT                           (*(volatile uint8_t *)0x0FFFF1BDUL)

/* Max frequency for trim pair */
#define SFLASH_IMO_MAXF0                         (*(volatile uint8_t *)0x0FFFF1C0UL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS0                          (*(volatile uint8_t *)0x0FFFF1C1UL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO0                        (*(volatile uint8_t *)0x0FFFF1C2UL)

/* Max frequency for trim pair */
#define SFLASH_IMO_MAXF1                         (*(volatile uint8_t *)0x0FFFF1C3UL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS1                          (*(volatile uint8_t *)0x0FFFF1C4UL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO1                        (*(volatile uint8_t *)0x0FFFF1C5UL)

/* Max frequency for trim pair */
#define SFLASH_IMO_MAXF2                         (*(volatile uint8_t *)0x0FFFF1C6UL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS2                          (*(volatile uint8_t *)0x0FFFF1C7UL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO2                        (*(volatile uint8_t *)0x0FFFF1C8UL)

/* Max frequency for trim pair */
#define SFLASH_IMO_MAXF3                         (*(volatile uint8_t *)0x0FFFF1C9UL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS3                          (*(volatile uint8_t *)0x0FFFF1CAUL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO3                        (*(volatile uint8_t *)0x0FFFF1CBUL)

/* Value for PWR_BG_TRIM4 (ICTAT trim for IMO current reference). */
#define SFLASH_IMO_ABS4                          (*(volatile uint8_t *)0x0FFFF1CCUL)

/* Value for PWR_BG_TRIM5 (ICTAT tempco for IMO current reference). */
#define SFLASH_IMO_TMPCO4                        (*(volatile uint8_t *)0x0FFFF1CDUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM0                         (*(volatile uint8_t *)0x0FFFF1D0UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM1                         (*(volatile uint8_t *)0x0FFFF1D1UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM2                         (*(volatile uint8_t *)0x0FFFF1D2UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM3                         (*(volatile uint8_t *)0x0FFFF1D3UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM4                         (*(volatile uint8_t *)0x0FFFF1D4UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM5                         (*(volatile uint8_t *)0x0FFFF1D5UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM6                         (*(volatile uint8_t *)0x0FFFF1D6UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM7                         (*(volatile uint8_t *)0x0FFFF1D7UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM8                         (*(volatile uint8_t *)0x0FFFF1D8UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM9                         (*(volatile uint8_t *)0x0FFFF1D9UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM10                        (*(volatile uint8_t *)0x0FFFF1DAUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM11                        (*(volatile uint8_t *)0x0FFFF1DBUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM12                        (*(volatile uint8_t *)0x0FFFF1DCUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM13                        (*(volatile uint8_t *)0x0FFFF1DDUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM14                        (*(volatile uint8_t *)0x0FFFF1DEUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM15                        (*(volatile uint8_t *)0x0FFFF1DFUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM16                        (*(volatile uint8_t *)0x0FFFF1E0UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM17                        (*(volatile uint8_t *)0x0FFFF1E1UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM18                        (*(volatile uint8_t *)0x0FFFF1E2UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM19                        (*(volatile uint8_t *)0x0FFFF1E3UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM20                        (*(volatile uint8_t *)0x0FFFF1E4UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM21                        (*(volatile uint8_t *)0x0FFFF1E5UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM22                        (*(volatile uint8_t *)0x0FFFF1E6UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM23                        (*(volatile uint8_t *)0x0FFFF1E7UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM24                        (*(volatile uint8_t *)0x0FFFF1E8UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM25                        (*(volatile uint8_t *)0x0FFFF1E9UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM26                        (*(volatile uint8_t *)0x0FFFF1EAUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM27                        (*(volatile uint8_t *)0x0FFFF1EBUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM28                        (*(volatile uint8_t *)0x0FFFF1ECUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM29                        (*(volatile uint8_t *)0x0FFFF1EDUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM30                        (*(volatile uint8_t *)0x0FFFF1EEUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM31                        (*(volatile uint8_t *)0x0FFFF1EFUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM32                        (*(volatile uint8_t *)0x0FFFF1F0UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM33                        (*(volatile uint8_t *)0x0FFFF1F1UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM34                        (*(volatile uint8_t *)0x0FFFF1F2UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM35                        (*(volatile uint8_t *)0x0FFFF1F3UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM36                        (*(volatile uint8_t *)0x0FFFF1F4UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM37                        (*(volatile uint8_t *)0x0FFFF1F5UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM38                        (*(volatile uint8_t *)0x0FFFF1F6UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM39                        (*(volatile uint8_t *)0x0FFFF1F7UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM40                        (*(volatile uint8_t *)0x0FFFF1F8UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM41                        (*(volatile uint8_t *)0x0FFFF1F9UL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM42                        (*(volatile uint8_t *)0x0FFFF1FAUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM43                        (*(volatile uint8_t *)0x0FFFF1FBUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM44                        (*(volatile uint8_t *)0x0FFFF1FCUL)

/* IMO Trim Register */
#define SFLASH_IMO_TRIM45                        (*(volatile uint8_t *)0x0FFFF1FDUL)

/* Boot Checksum */
#define SFLASH_CHECKSUM                          (*(volatile uint16_t *)0x0FFFF1FEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW0                     (*(volatile uint8_t *)0x0FFFF400UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW1                     (*(volatile uint8_t *)0x0FFFF401UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW2                     (*(volatile uint8_t *)0x0FFFF402UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW3                     (*(volatile uint8_t *)0x0FFFF403UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW4                     (*(volatile uint8_t *)0x0FFFF404UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW5                     (*(volatile uint8_t *)0x0FFFF405UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW6                     (*(volatile uint8_t *)0x0FFFF406UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW7                     (*(volatile uint8_t *)0x0FFFF407UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW8                     (*(volatile uint8_t *)0x0FFFF408UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW9                     (*(volatile uint8_t *)0x0FFFF409UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW10                    (*(volatile uint8_t *)0x0FFFF40AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW11                    (*(volatile uint8_t *)0x0FFFF40BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW12                    (*(volatile uint8_t *)0x0FFFF40CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW13                    (*(volatile uint8_t *)0x0FFFF40DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW14                    (*(volatile uint8_t *)0x0FFFF40EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW15                    (*(volatile uint8_t *)0x0FFFF40FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW16                    (*(volatile uint8_t *)0x0FFFF410UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW17                    (*(volatile uint8_t *)0x0FFFF411UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW18                    (*(volatile uint8_t *)0x0FFFF412UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW19                    (*(volatile uint8_t *)0x0FFFF413UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW20                    (*(volatile uint8_t *)0x0FFFF414UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW21                    (*(volatile uint8_t *)0x0FFFF415UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW22                    (*(volatile uint8_t *)0x0FFFF416UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW23                    (*(volatile uint8_t *)0x0FFFF417UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW24                    (*(volatile uint8_t *)0x0FFFF418UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW25                    (*(volatile uint8_t *)0x0FFFF419UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW26                    (*(volatile uint8_t *)0x0FFFF41AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW27                    (*(volatile uint8_t *)0x0FFFF41BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW28                    (*(volatile uint8_t *)0x0FFFF41CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW29                    (*(volatile uint8_t *)0x0FFFF41DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW30                    (*(volatile uint8_t *)0x0FFFF41EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW31                    (*(volatile uint8_t *)0x0FFFF41FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW32                    (*(volatile uint8_t *)0x0FFFF420UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW33                    (*(volatile uint8_t *)0x0FFFF421UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW34                    (*(volatile uint8_t *)0x0FFFF422UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW35                    (*(volatile uint8_t *)0x0FFFF423UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW36                    (*(volatile uint8_t *)0x0FFFF424UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW37                    (*(volatile uint8_t *)0x0FFFF425UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW38                    (*(volatile uint8_t *)0x0FFFF426UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW39                    (*(volatile uint8_t *)0x0FFFF427UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW40                    (*(volatile uint8_t *)0x0FFFF428UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW41                    (*(volatile uint8_t *)0x0FFFF429UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW42                    (*(volatile uint8_t *)0x0FFFF42AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW43                    (*(volatile uint8_t *)0x0FFFF42BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW44                    (*(volatile uint8_t *)0x0FFFF42CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW45                    (*(volatile uint8_t *)0x0FFFF42DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW46                    (*(volatile uint8_t *)0x0FFFF42EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW47                    (*(volatile uint8_t *)0x0FFFF42FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW48                    (*(volatile uint8_t *)0x0FFFF430UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW49                    (*(volatile uint8_t *)0x0FFFF431UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW50                    (*(volatile uint8_t *)0x0FFFF432UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW51                    (*(volatile uint8_t *)0x0FFFF433UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW52                    (*(volatile uint8_t *)0x0FFFF434UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW53                    (*(volatile uint8_t *)0x0FFFF435UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW54                    (*(volatile uint8_t *)0x0FFFF436UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW55                    (*(volatile uint8_t *)0x0FFFF437UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW56                    (*(volatile uint8_t *)0x0FFFF438UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW57                    (*(volatile uint8_t *)0x0FFFF439UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW58                    (*(volatile uint8_t *)0x0FFFF43AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW59                    (*(volatile uint8_t *)0x0FFFF43BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW60                    (*(volatile uint8_t *)0x0FFFF43CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW61                    (*(volatile uint8_t *)0x0FFFF43DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW62                    (*(volatile uint8_t *)0x0FFFF43EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW63                    (*(volatile uint8_t *)0x0FFFF43FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW64                    (*(volatile uint8_t *)0x0FFFF440UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW65                    (*(volatile uint8_t *)0x0FFFF441UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW66                    (*(volatile uint8_t *)0x0FFFF442UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW67                    (*(volatile uint8_t *)0x0FFFF443UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW68                    (*(volatile uint8_t *)0x0FFFF444UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW69                    (*(volatile uint8_t *)0x0FFFF445UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW70                    (*(volatile uint8_t *)0x0FFFF446UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW71                    (*(volatile uint8_t *)0x0FFFF447UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW72                    (*(volatile uint8_t *)0x0FFFF448UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW73                    (*(volatile uint8_t *)0x0FFFF449UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW74                    (*(volatile uint8_t *)0x0FFFF44AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW75                    (*(volatile uint8_t *)0x0FFFF44BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW76                    (*(volatile uint8_t *)0x0FFFF44CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW77                    (*(volatile uint8_t *)0x0FFFF44DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW78                    (*(volatile uint8_t *)0x0FFFF44EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW79                    (*(volatile uint8_t *)0x0FFFF44FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW80                    (*(volatile uint8_t *)0x0FFFF450UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW81                    (*(volatile uint8_t *)0x0FFFF451UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW82                    (*(volatile uint8_t *)0x0FFFF452UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW83                    (*(volatile uint8_t *)0x0FFFF453UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW84                    (*(volatile uint8_t *)0x0FFFF454UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW85                    (*(volatile uint8_t *)0x0FFFF455UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW86                    (*(volatile uint8_t *)0x0FFFF456UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW87                    (*(volatile uint8_t *)0x0FFFF457UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW88                    (*(volatile uint8_t *)0x0FFFF458UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW89                    (*(volatile uint8_t *)0x0FFFF459UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW90                    (*(volatile uint8_t *)0x0FFFF45AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW91                    (*(volatile uint8_t *)0x0FFFF45BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW92                    (*(volatile uint8_t *)0x0FFFF45CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW93                    (*(volatile uint8_t *)0x0FFFF45DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW94                    (*(volatile uint8_t *)0x0FFFF45EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW95                    (*(volatile uint8_t *)0x0FFFF45FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW96                    (*(volatile uint8_t *)0x0FFFF460UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW97                    (*(volatile uint8_t *)0x0FFFF461UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW98                    (*(volatile uint8_t *)0x0FFFF462UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW99                    (*(volatile uint8_t *)0x0FFFF463UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW100                   (*(volatile uint8_t *)0x0FFFF464UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW101                   (*(volatile uint8_t *)0x0FFFF465UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW102                   (*(volatile uint8_t *)0x0FFFF466UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW103                   (*(volatile uint8_t *)0x0FFFF467UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW104                   (*(volatile uint8_t *)0x0FFFF468UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW105                   (*(volatile uint8_t *)0x0FFFF469UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW106                   (*(volatile uint8_t *)0x0FFFF46AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW107                   (*(volatile uint8_t *)0x0FFFF46BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW108                   (*(volatile uint8_t *)0x0FFFF46CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW109                   (*(volatile uint8_t *)0x0FFFF46DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW110                   (*(volatile uint8_t *)0x0FFFF46EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW111                   (*(volatile uint8_t *)0x0FFFF46FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW112                   (*(volatile uint8_t *)0x0FFFF470UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW113                   (*(volatile uint8_t *)0x0FFFF471UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW114                   (*(volatile uint8_t *)0x0FFFF472UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW115                   (*(volatile uint8_t *)0x0FFFF473UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW116                   (*(volatile uint8_t *)0x0FFFF474UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW117                   (*(volatile uint8_t *)0x0FFFF475UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW118                   (*(volatile uint8_t *)0x0FFFF476UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW119                   (*(volatile uint8_t *)0x0FFFF477UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW120                   (*(volatile uint8_t *)0x0FFFF478UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW121                   (*(volatile uint8_t *)0x0FFFF479UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW122                   (*(volatile uint8_t *)0x0FFFF47AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW123                   (*(volatile uint8_t *)0x0FFFF47BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW124                   (*(volatile uint8_t *)0x0FFFF47CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW125                   (*(volatile uint8_t *)0x0FFFF47DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW126                   (*(volatile uint8_t *)0x0FFFF47EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW127                   (*(volatile uint8_t *)0x0FFFF47FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW128                   (*(volatile uint8_t *)0x0FFFF480UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW129                   (*(volatile uint8_t *)0x0FFFF481UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW130                   (*(volatile uint8_t *)0x0FFFF482UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW131                   (*(volatile uint8_t *)0x0FFFF483UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW132                   (*(volatile uint8_t *)0x0FFFF484UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW133                   (*(volatile uint8_t *)0x0FFFF485UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW134                   (*(volatile uint8_t *)0x0FFFF486UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW135                   (*(volatile uint8_t *)0x0FFFF487UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW136                   (*(volatile uint8_t *)0x0FFFF488UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW137                   (*(volatile uint8_t *)0x0FFFF489UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW138                   (*(volatile uint8_t *)0x0FFFF48AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW139                   (*(volatile uint8_t *)0x0FFFF48BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW140                   (*(volatile uint8_t *)0x0FFFF48CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW141                   (*(volatile uint8_t *)0x0FFFF48DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW142                   (*(volatile uint8_t *)0x0FFFF48EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW143                   (*(volatile uint8_t *)0x0FFFF48FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW144                   (*(volatile uint8_t *)0x0FFFF490UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW145                   (*(volatile uint8_t *)0x0FFFF491UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW146                   (*(volatile uint8_t *)0x0FFFF492UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW147                   (*(volatile uint8_t *)0x0FFFF493UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW148                   (*(volatile uint8_t *)0x0FFFF494UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW149                   (*(volatile uint8_t *)0x0FFFF495UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW150                   (*(volatile uint8_t *)0x0FFFF496UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW151                   (*(volatile uint8_t *)0x0FFFF497UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW152                   (*(volatile uint8_t *)0x0FFFF498UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW153                   (*(volatile uint8_t *)0x0FFFF499UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW154                   (*(volatile uint8_t *)0x0FFFF49AUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW155                   (*(volatile uint8_t *)0x0FFFF49BUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW156                   (*(volatile uint8_t *)0x0FFFF49CUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW157                   (*(volatile uint8_t *)0x0FFFF49DUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW158                   (*(volatile uint8_t *)0x0FFFF49EUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW159                   (*(volatile uint8_t *)0x0FFFF49FUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW160                   (*(volatile uint8_t *)0x0FFFF4A0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW161                   (*(volatile uint8_t *)0x0FFFF4A1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW162                   (*(volatile uint8_t *)0x0FFFF4A2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW163                   (*(volatile uint8_t *)0x0FFFF4A3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW164                   (*(volatile uint8_t *)0x0FFFF4A4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW165                   (*(volatile uint8_t *)0x0FFFF4A5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW166                   (*(volatile uint8_t *)0x0FFFF4A6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW167                   (*(volatile uint8_t *)0x0FFFF4A7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW168                   (*(volatile uint8_t *)0x0FFFF4A8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW169                   (*(volatile uint8_t *)0x0FFFF4A9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW170                   (*(volatile uint8_t *)0x0FFFF4AAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW171                   (*(volatile uint8_t *)0x0FFFF4ABUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW172                   (*(volatile uint8_t *)0x0FFFF4ACUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW173                   (*(volatile uint8_t *)0x0FFFF4ADUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW174                   (*(volatile uint8_t *)0x0FFFF4AEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW175                   (*(volatile uint8_t *)0x0FFFF4AFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW176                   (*(volatile uint8_t *)0x0FFFF4B0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW177                   (*(volatile uint8_t *)0x0FFFF4B1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW178                   (*(volatile uint8_t *)0x0FFFF4B2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW179                   (*(volatile uint8_t *)0x0FFFF4B3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW180                   (*(volatile uint8_t *)0x0FFFF4B4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW181                   (*(volatile uint8_t *)0x0FFFF4B5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW182                   (*(volatile uint8_t *)0x0FFFF4B6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW183                   (*(volatile uint8_t *)0x0FFFF4B7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW184                   (*(volatile uint8_t *)0x0FFFF4B8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW185                   (*(volatile uint8_t *)0x0FFFF4B9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW186                   (*(volatile uint8_t *)0x0FFFF4BAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW187                   (*(volatile uint8_t *)0x0FFFF4BBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW188                   (*(volatile uint8_t *)0x0FFFF4BCUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW189                   (*(volatile uint8_t *)0x0FFFF4BDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW190                   (*(volatile uint8_t *)0x0FFFF4BEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW191                   (*(volatile uint8_t *)0x0FFFF4BFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW192                   (*(volatile uint8_t *)0x0FFFF4C0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW193                   (*(volatile uint8_t *)0x0FFFF4C1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW194                   (*(volatile uint8_t *)0x0FFFF4C2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW195                   (*(volatile uint8_t *)0x0FFFF4C3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW196                   (*(volatile uint8_t *)0x0FFFF4C4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW197                   (*(volatile uint8_t *)0x0FFFF4C5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW198                   (*(volatile uint8_t *)0x0FFFF4C6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW199                   (*(volatile uint8_t *)0x0FFFF4C7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW200                   (*(volatile uint8_t *)0x0FFFF4C8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW201                   (*(volatile uint8_t *)0x0FFFF4C9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW202                   (*(volatile uint8_t *)0x0FFFF4CAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW203                   (*(volatile uint8_t *)0x0FFFF4CBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW204                   (*(volatile uint8_t *)0x0FFFF4CCUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW205                   (*(volatile uint8_t *)0x0FFFF4CDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW206                   (*(volatile uint8_t *)0x0FFFF4CEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW207                   (*(volatile uint8_t *)0x0FFFF4CFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW208                   (*(volatile uint8_t *)0x0FFFF4D0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW209                   (*(volatile uint8_t *)0x0FFFF4D1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW210                   (*(volatile uint8_t *)0x0FFFF4D2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW211                   (*(volatile uint8_t *)0x0FFFF4D3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW212                   (*(volatile uint8_t *)0x0FFFF4D4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW213                   (*(volatile uint8_t *)0x0FFFF4D5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW214                   (*(volatile uint8_t *)0x0FFFF4D6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW215                   (*(volatile uint8_t *)0x0FFFF4D7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW216                   (*(volatile uint8_t *)0x0FFFF4D8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW217                   (*(volatile uint8_t *)0x0FFFF4D9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW218                   (*(volatile uint8_t *)0x0FFFF4DAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW219                   (*(volatile uint8_t *)0x0FFFF4DBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW220                   (*(volatile uint8_t *)0x0FFFF4DCUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW221                   (*(volatile uint8_t *)0x0FFFF4DDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW222                   (*(volatile uint8_t *)0x0FFFF4DEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW223                   (*(volatile uint8_t *)0x0FFFF4DFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW224                   (*(volatile uint8_t *)0x0FFFF4E0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW225                   (*(volatile uint8_t *)0x0FFFF4E1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW226                   (*(volatile uint8_t *)0x0FFFF4E2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW227                   (*(volatile uint8_t *)0x0FFFF4E3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW228                   (*(volatile uint8_t *)0x0FFFF4E4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW229                   (*(volatile uint8_t *)0x0FFFF4E5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW230                   (*(volatile uint8_t *)0x0FFFF4E6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW231                   (*(volatile uint8_t *)0x0FFFF4E7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW232                   (*(volatile uint8_t *)0x0FFFF4E8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW233                   (*(volatile uint8_t *)0x0FFFF4E9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW234                   (*(volatile uint8_t *)0x0FFFF4EAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW235                   (*(volatile uint8_t *)0x0FFFF4EBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW236                   (*(volatile uint8_t *)0x0FFFF4ECUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW237                   (*(volatile uint8_t *)0x0FFFF4EDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW238                   (*(volatile uint8_t *)0x0FFFF4EEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW239                   (*(volatile uint8_t *)0x0FFFF4EFUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW240                   (*(volatile uint8_t *)0x0FFFF4F0UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW241                   (*(volatile uint8_t *)0x0FFFF4F1UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW242                   (*(volatile uint8_t *)0x0FFFF4F2UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW243                   (*(volatile uint8_t *)0x0FFFF4F3UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW244                   (*(volatile uint8_t *)0x0FFFF4F4UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW245                   (*(volatile uint8_t *)0x0FFFF4F5UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW246                   (*(volatile uint8_t *)0x0FFFF4F6UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW247                   (*(volatile uint8_t *)0x0FFFF4F7UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW248                   (*(volatile uint8_t *)0x0FFFF4F8UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW249                   (*(volatile uint8_t *)0x0FFFF4F9UL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW250                   (*(volatile uint8_t *)0x0FFFF4FAUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW251                   (*(volatile uint8_t *)0x0FFFF4FBUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW252                   (*(volatile uint8_t *)0x0FFFF4FCUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW253                   (*(volatile uint8_t *)0x0FFFF4FDUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW254                   (*(volatile uint8_t *)0x0FFFF4FEUL)

/* Per Page Write Protection */
#define SFLASH_ALT_PROT_ROW255                   (*(volatile uint8_t *)0x0FFFF4FFUL)

/* Preprogram Settings */
#define SFLASH_ALT_PP                            (*(volatile uint32_t *)0x0FFFF5A0UL)

/* Erase Settings */
#define SFLASH_ALT_E                             (*(volatile uint32_t *)0x0FFFF5A4UL)

/* Program Settings */
#define SFLASH_ALT_P                             (*(volatile uint32_t *)0x0FFFF5A8UL)

/* Erase All - Erase Settings */
#define SFLASH_ALT_EA_E                          (*(volatile uint32_t *)0x0FFFF5ACUL)

/* Erase All - Program Settings */
#define SFLASH_ALT_EA_P                          (*(volatile uint32_t *)0x0FFFF5B0UL)

/* Erase Sector - Erase Settings */
#define SFLASH_ALT_ES_E                          (*(volatile uint32_t *)0x0FFFF5B4UL)

/* Erase Sector - Program EO Settings */
#define SFLASH_ALT_ES_P_EO                       (*(volatile uint32_t *)0x0FFFF5B8UL)

/* Bandgap Trim Register */
#define SFLASH_ALT_E_VCTAT                       (*(volatile uint8_t *)0x0FFFF5BCUL)

/* Bandgap Trim Register */
#define SFLASH_ALT_P_VCTAT                       (*(volatile uint8_t *)0x0FFFF5BDUL)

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

/* Programmable clock control register */
#define PERI_PCLK_CTL16                          (*(volatile uint32_t *)0x40010140UL)
#define PERI_PCLK_CTL16_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL16_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL16_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL16_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL17                          (*(volatile uint32_t *)0x40010144UL)
#define PERI_PCLK_CTL17_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL17_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL17_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL17_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL18                          (*(volatile uint32_t *)0x40010148UL)
#define PERI_PCLK_CTL18_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL18_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL18_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL18_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL19                          (*(volatile uint32_t *)0x4001014CUL)
#define PERI_PCLK_CTL19_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL19_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL19_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL19_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL20                          (*(volatile uint32_t *)0x40010150UL)
#define PERI_PCLK_CTL20_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL20_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL20_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL20_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL21                          (*(volatile uint32_t *)0x40010154UL)
#define PERI_PCLK_CTL21_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL21_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL21_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL21_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL22                          (*(volatile uint32_t *)0x40010158UL)
#define PERI_PCLK_CTL22_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL22_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL22_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL22_SEL_DIV_Msk              0x0000000FUL

/* Programmable clock control register */
#define PERI_PCLK_CTL23                          (*(volatile uint32_t *)0x4001015CUL)
#define PERI_PCLK_CTL23_SEL_TYPE_Pos             6UL
#define PERI_PCLK_CTL23_SEL_TYPE_Msk             0x000000C0UL
#define PERI_PCLK_CTL23_SEL_DIV_Pos              0UL
#define PERI_PCLK_CTL23_SEL_DIV_Msk              0x0000000FUL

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

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL10                        (*(volatile uint32_t *)0x40010328UL)
#define PERI_DIV_16_CTL10_INT16_DIV_Pos          8UL
#define PERI_DIV_16_CTL10_INT16_DIV_Msk          0x00FFFF00UL
#define PERI_DIV_16_CTL10_EN_Pos                 0UL
#define PERI_DIV_16_CTL10_EN_Msk                 0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL11                        (*(volatile uint32_t *)0x4001032CUL)
#define PERI_DIV_16_CTL11_INT16_DIV_Pos          8UL
#define PERI_DIV_16_CTL11_INT16_DIV_Msk          0x00FFFF00UL
#define PERI_DIV_16_CTL11_EN_Pos                 0UL
#define PERI_DIV_16_CTL11_EN_Msk                 0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL12                        (*(volatile uint32_t *)0x40010330UL)
#define PERI_DIV_16_CTL12_INT16_DIV_Pos          8UL
#define PERI_DIV_16_CTL12_INT16_DIV_Msk          0x00FFFF00UL
#define PERI_DIV_16_CTL12_EN_Pos                 0UL
#define PERI_DIV_16_CTL12_EN_Msk                 0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL13                        (*(volatile uint32_t *)0x40010334UL)
#define PERI_DIV_16_CTL13_INT16_DIV_Pos          8UL
#define PERI_DIV_16_CTL13_INT16_DIV_Msk          0x00FFFF00UL
#define PERI_DIV_16_CTL13_EN_Pos                 0UL
#define PERI_DIV_16_CTL13_EN_Msk                 0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL14                        (*(volatile uint32_t *)0x40010338UL)
#define PERI_DIV_16_CTL14_INT16_DIV_Pos          8UL
#define PERI_DIV_16_CTL14_INT16_DIV_Msk          0x00FFFF00UL
#define PERI_DIV_16_CTL14_EN_Pos                 0UL
#define PERI_DIV_16_CTL14_EN_Msk                 0x00000001UL

/* Divider control register (for 16.0 divider) */
#define PERI_DIV_16_CTL15                        (*(volatile uint32_t *)0x4001033CUL)
#define PERI_DIV_16_CTL15_INT16_DIV_Pos          8UL
#define PERI_DIV_16_CTL15_INT16_DIV_Msk          0x00FFFF00UL
#define PERI_DIV_16_CTL15_EN_Pos                 0UL
#define PERI_DIV_16_CTL15_EN_Msk                 0x00000001UL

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

/* Divider control register (for 16.5 divider) */
#define PERI_DIV_16_5_CTL2                       (*(volatile uint32_t *)0x40010408UL)
#define PERI_DIV_16_5_CTL2_INT16_DIV_Pos         8UL
#define PERI_DIV_16_5_CTL2_INT16_DIV_Msk         0x00FFFF00UL
#define PERI_DIV_16_5_CTL2_FRAC5_DIV_Pos         3UL
#define PERI_DIV_16_5_CTL2_FRAC5_DIV_Msk         0x000000F8UL
#define PERI_DIV_16_5_CTL2_EN_Pos                0UL
#define PERI_DIV_16_5_CTL2_EN_Msk                0x00000001UL

/* Divider control register (for 16.5 divider) */
#define PERI_DIV_16_5_CTL3                       (*(volatile uint32_t *)0x4001040CUL)
#define PERI_DIV_16_5_CTL3_INT16_DIV_Pos         8UL
#define PERI_DIV_16_5_CTL3_INT16_DIV_Msk         0x00FFFF00UL
#define PERI_DIV_16_5_CTL3_FRAC5_DIV_Pos         3UL
#define PERI_DIV_16_5_CTL3_FRAC5_DIV_Msk         0x000000F8UL
#define PERI_DIV_16_5_CTL3_EN_Pos                0UL
#define PERI_DIV_16_5_CTL3_EN_Msk                0x00000001UL

/* Trigger control register */
#define PERI_TR_CTL                              (*(volatile uint32_t *)0x40010600UL)
#define PERI_TR_CTL_TR_ACT_Pos                   31UL
#define PERI_TR_CTL_TR_ACT_Msk                   0x80000000UL
#define PERI_TR_CTL_TR_OUT_Pos                   30UL
#define PERI_TR_CTL_TR_OUT_Msk                   0x40000000UL
#define PERI_TR_CTL_TR_COUNT_Pos                 16UL
#define PERI_TR_CTL_TR_COUNT_Msk                 0x00FF0000UL
#define PERI_TR_CTL_TR_GROUP_Pos                 8UL
#define PERI_TR_CTL_TR_GROUP_Msk                 0x00000F00UL
#define PERI_TR_CTL_TR_SEL_Pos                   0UL
#define PERI_TR_CTL_TR_SEL_Msk                   0x0000007FUL

/* Trigger control register */
#define PERI_TR_GROUP_TR_OUT_CTL0                (*(volatile uint32_t *)0x40012000UL)
#define PERI_TR_GROUP_TR_OUT_CTL0_SEL_Pos        0UL
#define PERI_TR_GROUP_TR_OUT_CTL0_SEL_Msk        0x0000003FUL

/* Trigger control register */
#define PERI_TR_GROUP_TR_OUT_CTL1                (*(volatile uint32_t *)0x40012004UL)
#define PERI_TR_GROUP_TR_OUT_CTL1_SEL_Pos        0UL
#define PERI_TR_GROUP_TR_OUT_CTL1_SEL_Msk        0x0000003FUL

/* Trigger control register */
#define PERI_TR_GROUP_TR_OUT_CTL2                (*(volatile uint32_t *)0x40012008UL)
#define PERI_TR_GROUP_TR_OUT_CTL2_SEL_Pos        0UL
#define PERI_TR_GROUP_TR_OUT_CTL2_SEL_Msk        0x0000003FUL

/* Trigger control register */
#define PERI_TR_GROUP_TR_OUT_CTL3                (*(volatile uint32_t *)0x4001200CUL)
#define PERI_TR_GROUP_TR_OUT_CTL3_SEL_Pos        0UL
#define PERI_TR_GROUP_TR_OUT_CTL3_SEL_Msk        0x0000003FUL

/* Trigger control register */
#define PERI_TR_GROUP_TR_OUT_CTL4                (*(volatile uint32_t *)0x40012010UL)
#define PERI_TR_GROUP_TR_OUT_CTL4_SEL_Pos        0UL
#define PERI_TR_GROUP_TR_OUT_CTL4_SEL_Msk        0x0000003FUL

/* Trigger control register */
#define PERI_TR_GROUP_TR_OUT_CTL5                (*(volatile uint32_t *)0x40012014UL)
#define PERI_TR_GROUP_TR_OUT_CTL5_SEL_Pos        0UL
#define PERI_TR_GROUP_TR_OUT_CTL5_SEL_Msk        0x0000003FUL

/* Trigger control register */
#define PERI_TR_GROUP_TR_OUT_CTL6                (*(volatile uint32_t *)0x40012018UL)
#define PERI_TR_GROUP_TR_OUT_CTL6_SEL_Pos        0UL
#define PERI_TR_GROUP_TR_OUT_CTL6_SEL_Msk        0x0000003FUL

/* Trigger control register */
#define PERI_TR_GROUP_TR_OUT_CTL7                (*(volatile uint32_t *)0x4001201CUL)
#define PERI_TR_GROUP_TR_OUT_CTL7_SEL_Pos        0UL
#define PERI_TR_GROUP_TR_OUT_CTL7_SEL_Msk        0x0000003FUL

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
#define HSIOM_PORT_SEL4_IO7_SEL_Pos              28UL
#define HSIOM_PORT_SEL4_IO7_SEL_Msk              0xF0000000UL
#define HSIOM_PORT_SEL4_IO6_SEL_Pos              24UL
#define HSIOM_PORT_SEL4_IO6_SEL_Msk              0x0F000000UL
#define HSIOM_PORT_SEL4_IO5_SEL_Pos              20UL
#define HSIOM_PORT_SEL4_IO5_SEL_Msk              0x00F00000UL
#define HSIOM_PORT_SEL4_IO4_SEL_Pos              16UL
#define HSIOM_PORT_SEL4_IO4_SEL_Msk              0x000F0000UL
#define HSIOM_PORT_SEL4_IO3_SEL_Pos              12UL
#define HSIOM_PORT_SEL4_IO3_SEL_Msk              0x0000F000UL
#define HSIOM_PORT_SEL4_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL4_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL4_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL4_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL4_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL4_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL5                          (*(volatile uint32_t *)0x40020500UL)
#define HSIOM_PORT_SEL5_IO7_SEL_Pos              28UL
#define HSIOM_PORT_SEL5_IO7_SEL_Msk              0xF0000000UL
#define HSIOM_PORT_SEL5_IO6_SEL_Pos              24UL
#define HSIOM_PORT_SEL5_IO6_SEL_Msk              0x0F000000UL
#define HSIOM_PORT_SEL5_IO5_SEL_Pos              20UL
#define HSIOM_PORT_SEL5_IO5_SEL_Msk              0x00F00000UL
#define HSIOM_PORT_SEL5_IO4_SEL_Pos              16UL
#define HSIOM_PORT_SEL5_IO4_SEL_Msk              0x000F0000UL
#define HSIOM_PORT_SEL5_IO3_SEL_Pos              12UL
#define HSIOM_PORT_SEL5_IO3_SEL_Msk              0x0000F000UL
#define HSIOM_PORT_SEL5_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL5_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL5_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL5_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL5_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL5_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL6                          (*(volatile uint32_t *)0x40020600UL)
#define HSIOM_PORT_SEL6_IO5_SEL_Pos              20UL
#define HSIOM_PORT_SEL6_IO5_SEL_Msk              0x00F00000UL
#define HSIOM_PORT_SEL6_IO4_SEL_Pos              16UL
#define HSIOM_PORT_SEL6_IO4_SEL_Msk              0x000F0000UL
#define HSIOM_PORT_SEL6_IO3_SEL_Pos              12UL
#define HSIOM_PORT_SEL6_IO3_SEL_Msk              0x0000F000UL
#define HSIOM_PORT_SEL6_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL6_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL6_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL6_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL6_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL6_IO0_SEL_Msk              0x0000000FUL

/* Port selection register */
#define HSIOM_PORT_SEL7                          (*(volatile uint32_t *)0x40020700UL)
#define HSIOM_PORT_SEL7_IO2_SEL_Pos              8UL
#define HSIOM_PORT_SEL7_IO2_SEL_Msk              0x00000F00UL
#define HSIOM_PORT_SEL7_IO1_SEL_Pos              4UL
#define HSIOM_PORT_SEL7_IO1_SEL_Msk              0x000000F0UL
#define HSIOM_PORT_SEL7_IO0_SEL_Pos              0UL
#define HSIOM_PORT_SEL7_IO0_SEL_Msk              0x0000000FUL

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

/* Port GPIO state register */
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

/* Port GPIO state register */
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

/* Port GPIO state register */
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

/* Port GPIO state register */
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
#define GPIO_PRT4_DR_DATA7_Pos                   7UL
#define GPIO_PRT4_DR_DATA7_Msk                   0x00000080UL
#define GPIO_PRT4_DR_DATA6_Pos                   6UL
#define GPIO_PRT4_DR_DATA6_Msk                   0x00000040UL
#define GPIO_PRT4_DR_DATA5_Pos                   5UL
#define GPIO_PRT4_DR_DATA5_Msk                   0x00000020UL
#define GPIO_PRT4_DR_DATA4_Pos                   4UL
#define GPIO_PRT4_DR_DATA4_Msk                   0x00000010UL
#define GPIO_PRT4_DR_DATA3_Pos                   3UL
#define GPIO_PRT4_DR_DATA3_Msk                   0x00000008UL
#define GPIO_PRT4_DR_DATA2_Pos                   2UL
#define GPIO_PRT4_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT4_DR_DATA1_Pos                   1UL
#define GPIO_PRT4_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT4_DR_DATA0_Pos                   0UL
#define GPIO_PRT4_DR_DATA0_Msk                   0x00000001UL

/* Port GPIO state register */
#define GPIO_PRT4_PS                             (*(volatile uint32_t *)0x40040404UL)
#define GPIO_PRT4_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT4_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT4_PS_DATA7_Pos                   7UL
#define GPIO_PRT4_PS_DATA7_Msk                   0x00000080UL
#define GPIO_PRT4_PS_DATA6_Pos                   6UL
#define GPIO_PRT4_PS_DATA6_Msk                   0x00000040UL
#define GPIO_PRT4_PS_DATA5_Pos                   5UL
#define GPIO_PRT4_PS_DATA5_Msk                   0x00000020UL
#define GPIO_PRT4_PS_DATA4_Pos                   4UL
#define GPIO_PRT4_PS_DATA4_Msk                   0x00000010UL
#define GPIO_PRT4_PS_DATA3_Pos                   3UL
#define GPIO_PRT4_PS_DATA3_Msk                   0x00000008UL
#define GPIO_PRT4_PS_DATA2_Pos                   2UL
#define GPIO_PRT4_PS_DATA2_Msk                   0x00000004UL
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
#define GPIO_PRT4_PC_DM7_Pos                     21UL
#define GPIO_PRT4_PC_DM7_Msk                     0x00E00000UL
#define GPIO_PRT4_PC_DM6_Pos                     18UL
#define GPIO_PRT4_PC_DM6_Msk                     0x001C0000UL
#define GPIO_PRT4_PC_DM5_Pos                     15UL
#define GPIO_PRT4_PC_DM5_Msk                     0x00038000UL
#define GPIO_PRT4_PC_DM4_Pos                     12UL
#define GPIO_PRT4_PC_DM4_Msk                     0x00007000UL
#define GPIO_PRT4_PC_DM3_Pos                     9UL
#define GPIO_PRT4_PC_DM3_Msk                     0x00000E00UL
#define GPIO_PRT4_PC_DM2_Pos                     6UL
#define GPIO_PRT4_PC_DM2_Msk                     0x000001C0UL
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
#define GPIO_PRT4_INTR_CFG_EDGE7_SEL_Pos         14UL
#define GPIO_PRT4_INTR_CFG_EDGE7_SEL_Msk         0x0000C000UL
#define GPIO_PRT4_INTR_CFG_EDGE6_SEL_Pos         12UL
#define GPIO_PRT4_INTR_CFG_EDGE6_SEL_Msk         0x00003000UL
#define GPIO_PRT4_INTR_CFG_EDGE5_SEL_Pos         10UL
#define GPIO_PRT4_INTR_CFG_EDGE5_SEL_Msk         0x00000C00UL
#define GPIO_PRT4_INTR_CFG_EDGE4_SEL_Pos         8UL
#define GPIO_PRT4_INTR_CFG_EDGE4_SEL_Msk         0x00000300UL
#define GPIO_PRT4_INTR_CFG_EDGE3_SEL_Pos         6UL
#define GPIO_PRT4_INTR_CFG_EDGE3_SEL_Msk         0x000000C0UL
#define GPIO_PRT4_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT4_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT4_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT4_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT4_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT4_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT4_INTR                           (*(volatile uint32_t *)0x40040410UL)
#define GPIO_PRT4_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT4_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT4_INTR_PS_DATA7_Pos              23UL
#define GPIO_PRT4_INTR_PS_DATA7_Msk              0x00800000UL
#define GPIO_PRT4_INTR_PS_DATA6_Pos              22UL
#define GPIO_PRT4_INTR_PS_DATA6_Msk              0x00400000UL
#define GPIO_PRT4_INTR_PS_DATA5_Pos              21UL
#define GPIO_PRT4_INTR_PS_DATA5_Msk              0x00200000UL
#define GPIO_PRT4_INTR_PS_DATA4_Pos              20UL
#define GPIO_PRT4_INTR_PS_DATA4_Msk              0x00100000UL
#define GPIO_PRT4_INTR_PS_DATA3_Pos              19UL
#define GPIO_PRT4_INTR_PS_DATA3_Msk              0x00080000UL
#define GPIO_PRT4_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT4_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT4_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT4_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT4_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT4_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT4_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT4_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT4_INTR_DATA7_Pos                 7UL
#define GPIO_PRT4_INTR_DATA7_Msk                 0x00000080UL
#define GPIO_PRT4_INTR_DATA6_Pos                 6UL
#define GPIO_PRT4_INTR_DATA6_Msk                 0x00000040UL
#define GPIO_PRT4_INTR_DATA5_Pos                 5UL
#define GPIO_PRT4_INTR_DATA5_Msk                 0x00000020UL
#define GPIO_PRT4_INTR_DATA4_Pos                 4UL
#define GPIO_PRT4_INTR_DATA4_Msk                 0x00000010UL
#define GPIO_PRT4_INTR_DATA3_Pos                 3UL
#define GPIO_PRT4_INTR_DATA3_Msk                 0x00000008UL
#define GPIO_PRT4_INTR_DATA2_Pos                 2UL
#define GPIO_PRT4_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT4_INTR_DATA1_Pos                 1UL
#define GPIO_PRT4_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT4_INTR_DATA0_Pos                 0UL
#define GPIO_PRT4_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT4_PC2                            (*(volatile uint32_t *)0x40040418UL)
#define GPIO_PRT4_PC2_INP_DIS7_Pos               7UL
#define GPIO_PRT4_PC2_INP_DIS7_Msk               0x00000080UL
#define GPIO_PRT4_PC2_INP_DIS6_Pos               6UL
#define GPIO_PRT4_PC2_INP_DIS6_Msk               0x00000040UL
#define GPIO_PRT4_PC2_INP_DIS5_Pos               5UL
#define GPIO_PRT4_PC2_INP_DIS5_Msk               0x00000020UL
#define GPIO_PRT4_PC2_INP_DIS4_Pos               4UL
#define GPIO_PRT4_PC2_INP_DIS4_Msk               0x00000010UL
#define GPIO_PRT4_PC2_INP_DIS3_Pos               3UL
#define GPIO_PRT4_PC2_INP_DIS3_Msk               0x00000008UL
#define GPIO_PRT4_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT4_PC2_INP_DIS2_Msk               0x00000004UL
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
#define GPIO_PRT5_DR_DATA7_Pos                   7UL
#define GPIO_PRT5_DR_DATA7_Msk                   0x00000080UL
#define GPIO_PRT5_DR_DATA6_Pos                   6UL
#define GPIO_PRT5_DR_DATA6_Msk                   0x00000040UL
#define GPIO_PRT5_DR_DATA5_Pos                   5UL
#define GPIO_PRT5_DR_DATA5_Msk                   0x00000020UL
#define GPIO_PRT5_DR_DATA4_Pos                   4UL
#define GPIO_PRT5_DR_DATA4_Msk                   0x00000010UL
#define GPIO_PRT5_DR_DATA3_Pos                   3UL
#define GPIO_PRT5_DR_DATA3_Msk                   0x00000008UL
#define GPIO_PRT5_DR_DATA2_Pos                   2UL
#define GPIO_PRT5_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT5_DR_DATA1_Pos                   1UL
#define GPIO_PRT5_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT5_DR_DATA0_Pos                   0UL
#define GPIO_PRT5_DR_DATA0_Msk                   0x00000001UL

/* Port GPIO state register */
#define GPIO_PRT5_PS                             (*(volatile uint32_t *)0x40040504UL)
#define GPIO_PRT5_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT5_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT5_PS_DATA7_Pos                   7UL
#define GPIO_PRT5_PS_DATA7_Msk                   0x00000080UL
#define GPIO_PRT5_PS_DATA6_Pos                   6UL
#define GPIO_PRT5_PS_DATA6_Msk                   0x00000040UL
#define GPIO_PRT5_PS_DATA5_Pos                   5UL
#define GPIO_PRT5_PS_DATA5_Msk                   0x00000020UL
#define GPIO_PRT5_PS_DATA4_Pos                   4UL
#define GPIO_PRT5_PS_DATA4_Msk                   0x00000010UL
#define GPIO_PRT5_PS_DATA3_Pos                   3UL
#define GPIO_PRT5_PS_DATA3_Msk                   0x00000008UL
#define GPIO_PRT5_PS_DATA2_Pos                   2UL
#define GPIO_PRT5_PS_DATA2_Msk                   0x00000004UL
#define GPIO_PRT5_PS_DATA1_Pos                   1UL
#define GPIO_PRT5_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT5_PS_DATA0_Pos                   0UL
#define GPIO_PRT5_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT5_PC                             (*(volatile uint32_t *)0x40040508UL)
#define GPIO_PRT5_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT5_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT5_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT5_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT5_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT5_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT5_PC_DM7_Pos                     21UL
#define GPIO_PRT5_PC_DM7_Msk                     0x00E00000UL
#define GPIO_PRT5_PC_DM6_Pos                     18UL
#define GPIO_PRT5_PC_DM6_Msk                     0x001C0000UL
#define GPIO_PRT5_PC_DM5_Pos                     15UL
#define GPIO_PRT5_PC_DM5_Msk                     0x00038000UL
#define GPIO_PRT5_PC_DM4_Pos                     12UL
#define GPIO_PRT5_PC_DM4_Msk                     0x00007000UL
#define GPIO_PRT5_PC_DM3_Pos                     9UL
#define GPIO_PRT5_PC_DM3_Msk                     0x00000E00UL
#define GPIO_PRT5_PC_DM2_Pos                     6UL
#define GPIO_PRT5_PC_DM2_Msk                     0x000001C0UL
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
#define GPIO_PRT5_INTR_CFG_EDGE7_SEL_Pos         14UL
#define GPIO_PRT5_INTR_CFG_EDGE7_SEL_Msk         0x0000C000UL
#define GPIO_PRT5_INTR_CFG_EDGE6_SEL_Pos         12UL
#define GPIO_PRT5_INTR_CFG_EDGE6_SEL_Msk         0x00003000UL
#define GPIO_PRT5_INTR_CFG_EDGE5_SEL_Pos         10UL
#define GPIO_PRT5_INTR_CFG_EDGE5_SEL_Msk         0x00000C00UL
#define GPIO_PRT5_INTR_CFG_EDGE4_SEL_Pos         8UL
#define GPIO_PRT5_INTR_CFG_EDGE4_SEL_Msk         0x00000300UL
#define GPIO_PRT5_INTR_CFG_EDGE3_SEL_Pos         6UL
#define GPIO_PRT5_INTR_CFG_EDGE3_SEL_Msk         0x000000C0UL
#define GPIO_PRT5_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT5_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT5_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT5_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT5_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT5_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT5_INTR                           (*(volatile uint32_t *)0x40040510UL)
#define GPIO_PRT5_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT5_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT5_INTR_PS_DATA7_Pos              23UL
#define GPIO_PRT5_INTR_PS_DATA7_Msk              0x00800000UL
#define GPIO_PRT5_INTR_PS_DATA6_Pos              22UL
#define GPIO_PRT5_INTR_PS_DATA6_Msk              0x00400000UL
#define GPIO_PRT5_INTR_PS_DATA5_Pos              21UL
#define GPIO_PRT5_INTR_PS_DATA5_Msk              0x00200000UL
#define GPIO_PRT5_INTR_PS_DATA4_Pos              20UL
#define GPIO_PRT5_INTR_PS_DATA4_Msk              0x00100000UL
#define GPIO_PRT5_INTR_PS_DATA3_Pos              19UL
#define GPIO_PRT5_INTR_PS_DATA3_Msk              0x00080000UL
#define GPIO_PRT5_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT5_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT5_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT5_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT5_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT5_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT5_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT5_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT5_INTR_DATA7_Pos                 7UL
#define GPIO_PRT5_INTR_DATA7_Msk                 0x00000080UL
#define GPIO_PRT5_INTR_DATA6_Pos                 6UL
#define GPIO_PRT5_INTR_DATA6_Msk                 0x00000040UL
#define GPIO_PRT5_INTR_DATA5_Pos                 5UL
#define GPIO_PRT5_INTR_DATA5_Msk                 0x00000020UL
#define GPIO_PRT5_INTR_DATA4_Pos                 4UL
#define GPIO_PRT5_INTR_DATA4_Msk                 0x00000010UL
#define GPIO_PRT5_INTR_DATA3_Pos                 3UL
#define GPIO_PRT5_INTR_DATA3_Msk                 0x00000008UL
#define GPIO_PRT5_INTR_DATA2_Pos                 2UL
#define GPIO_PRT5_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT5_INTR_DATA1_Pos                 1UL
#define GPIO_PRT5_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT5_INTR_DATA0_Pos                 0UL
#define GPIO_PRT5_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT5_PC2                            (*(volatile uint32_t *)0x40040518UL)
#define GPIO_PRT5_PC2_INP_DIS7_Pos               7UL
#define GPIO_PRT5_PC2_INP_DIS7_Msk               0x00000080UL
#define GPIO_PRT5_PC2_INP_DIS6_Pos               6UL
#define GPIO_PRT5_PC2_INP_DIS6_Msk               0x00000040UL
#define GPIO_PRT5_PC2_INP_DIS5_Pos               5UL
#define GPIO_PRT5_PC2_INP_DIS5_Msk               0x00000020UL
#define GPIO_PRT5_PC2_INP_DIS4_Pos               4UL
#define GPIO_PRT5_PC2_INP_DIS4_Msk               0x00000010UL
#define GPIO_PRT5_PC2_INP_DIS3_Pos               3UL
#define GPIO_PRT5_PC2_INP_DIS3_Msk               0x00000008UL
#define GPIO_PRT5_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT5_PC2_INP_DIS2_Msk               0x00000004UL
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
#define GPIO_PRT6_DR_DATA5_Pos                   5UL
#define GPIO_PRT6_DR_DATA5_Msk                   0x00000020UL
#define GPIO_PRT6_DR_DATA4_Pos                   4UL
#define GPIO_PRT6_DR_DATA4_Msk                   0x00000010UL
#define GPIO_PRT6_DR_DATA3_Pos                   3UL
#define GPIO_PRT6_DR_DATA3_Msk                   0x00000008UL
#define GPIO_PRT6_DR_DATA2_Pos                   2UL
#define GPIO_PRT6_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT6_DR_DATA1_Pos                   1UL
#define GPIO_PRT6_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT6_DR_DATA0_Pos                   0UL
#define GPIO_PRT6_DR_DATA0_Msk                   0x00000001UL

/* Port GPIO state register */
#define GPIO_PRT6_PS                             (*(volatile uint32_t *)0x40040604UL)
#define GPIO_PRT6_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT6_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT6_PS_DATA5_Pos                   5UL
#define GPIO_PRT6_PS_DATA5_Msk                   0x00000020UL
#define GPIO_PRT6_PS_DATA4_Pos                   4UL
#define GPIO_PRT6_PS_DATA4_Msk                   0x00000010UL
#define GPIO_PRT6_PS_DATA3_Pos                   3UL
#define GPIO_PRT6_PS_DATA3_Msk                   0x00000008UL
#define GPIO_PRT6_PS_DATA2_Pos                   2UL
#define GPIO_PRT6_PS_DATA2_Msk                   0x00000004UL
#define GPIO_PRT6_PS_DATA1_Pos                   1UL
#define GPIO_PRT6_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT6_PS_DATA0_Pos                   0UL
#define GPIO_PRT6_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT6_PC                             (*(volatile uint32_t *)0x40040608UL)
#define GPIO_PRT6_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT6_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT6_PC_PORT_SLEW_CTL_Pos           28UL
#define GPIO_PRT6_PC_PORT_SLEW_CTL_Msk           0x30000000UL
#define GPIO_PRT6_PC_PORT_HYST_TRIM_Pos          27UL
#define GPIO_PRT6_PC_PORT_HYST_TRIM_Msk          0x08000000UL
#define GPIO_PRT6_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT6_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT6_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT6_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT6_PC_DM5_Pos                     15UL
#define GPIO_PRT6_PC_DM5_Msk                     0x00038000UL
#define GPIO_PRT6_PC_DM4_Pos                     12UL
#define GPIO_PRT6_PC_DM4_Msk                     0x00007000UL
#define GPIO_PRT6_PC_DM3_Pos                     9UL
#define GPIO_PRT6_PC_DM3_Msk                     0x00000E00UL
#define GPIO_PRT6_PC_DM2_Pos                     6UL
#define GPIO_PRT6_PC_DM2_Msk                     0x000001C0UL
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
#define GPIO_PRT6_INTR_CFG_EDGE5_SEL_Pos         10UL
#define GPIO_PRT6_INTR_CFG_EDGE5_SEL_Msk         0x00000C00UL
#define GPIO_PRT6_INTR_CFG_EDGE4_SEL_Pos         8UL
#define GPIO_PRT6_INTR_CFG_EDGE4_SEL_Msk         0x00000300UL
#define GPIO_PRT6_INTR_CFG_EDGE3_SEL_Pos         6UL
#define GPIO_PRT6_INTR_CFG_EDGE3_SEL_Msk         0x000000C0UL
#define GPIO_PRT6_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT6_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT6_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT6_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT6_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT6_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT6_INTR                           (*(volatile uint32_t *)0x40040610UL)
#define GPIO_PRT6_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT6_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT6_INTR_PS_DATA5_Pos              21UL
#define GPIO_PRT6_INTR_PS_DATA5_Msk              0x00200000UL
#define GPIO_PRT6_INTR_PS_DATA4_Pos              20UL
#define GPIO_PRT6_INTR_PS_DATA4_Msk              0x00100000UL
#define GPIO_PRT6_INTR_PS_DATA3_Pos              19UL
#define GPIO_PRT6_INTR_PS_DATA3_Msk              0x00080000UL
#define GPIO_PRT6_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT6_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT6_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT6_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT6_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT6_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT6_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT6_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT6_INTR_DATA5_Pos                 5UL
#define GPIO_PRT6_INTR_DATA5_Msk                 0x00000020UL
#define GPIO_PRT6_INTR_DATA4_Pos                 4UL
#define GPIO_PRT6_INTR_DATA4_Msk                 0x00000010UL
#define GPIO_PRT6_INTR_DATA3_Pos                 3UL
#define GPIO_PRT6_INTR_DATA3_Msk                 0x00000008UL
#define GPIO_PRT6_INTR_DATA2_Pos                 2UL
#define GPIO_PRT6_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT6_INTR_DATA1_Pos                 1UL
#define GPIO_PRT6_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT6_INTR_DATA0_Pos                 0UL
#define GPIO_PRT6_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT6_PC2                            (*(volatile uint32_t *)0x40040618UL)
#define GPIO_PRT6_PC2_INP_DIS5_Pos               5UL
#define GPIO_PRT6_PC2_INP_DIS5_Msk               0x00000020UL
#define GPIO_PRT6_PC2_INP_DIS4_Pos               4UL
#define GPIO_PRT6_PC2_INP_DIS4_Msk               0x00000010UL
#define GPIO_PRT6_PC2_INP_DIS3_Pos               3UL
#define GPIO_PRT6_PC2_INP_DIS3_Msk               0x00000008UL
#define GPIO_PRT6_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT6_PC2_INP_DIS2_Msk               0x00000004UL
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

/* Port output data register */
#define GPIO_PRT7_DR                             (*(volatile uint32_t *)0x40040700UL)
#define GPIO_PRT7_DR_DATA2_Pos                   2UL
#define GPIO_PRT7_DR_DATA2_Msk                   0x00000004UL
#define GPIO_PRT7_DR_DATA1_Pos                   1UL
#define GPIO_PRT7_DR_DATA1_Msk                   0x00000002UL
#define GPIO_PRT7_DR_DATA0_Pos                   0UL
#define GPIO_PRT7_DR_DATA0_Msk                   0x00000001UL

/* Port GPIO state register */
#define GPIO_PRT7_PS                             (*(volatile uint32_t *)0x40040704UL)
#define GPIO_PRT7_PS_FLT_DATA_Pos                8UL
#define GPIO_PRT7_PS_FLT_DATA_Msk                0x00000100UL
#define GPIO_PRT7_PS_DATA2_Pos                   2UL
#define GPIO_PRT7_PS_DATA2_Msk                   0x00000004UL
#define GPIO_PRT7_PS_DATA1_Pos                   1UL
#define GPIO_PRT7_PS_DATA1_Msk                   0x00000002UL
#define GPIO_PRT7_PS_DATA0_Pos                   0UL
#define GPIO_PRT7_PS_DATA0_Msk                   0x00000001UL

/* Port configuration register */
#define GPIO_PRT7_PC                             (*(volatile uint32_t *)0x40040708UL)
#define GPIO_PRT7_PC_PORT_IB_MODE_SEL_Pos        30UL
#define GPIO_PRT7_PC_PORT_IB_MODE_SEL_Msk        0xC0000000UL
#define GPIO_PRT7_PC_PORT_SLOW_Pos               25UL
#define GPIO_PRT7_PC_PORT_SLOW_Msk               0x02000000UL
#define GPIO_PRT7_PC_PORT_VTRIP_SEL_Pos          24UL
#define GPIO_PRT7_PC_PORT_VTRIP_SEL_Msk          0x01000000UL
#define GPIO_PRT7_PC_DM2_Pos                     6UL
#define GPIO_PRT7_PC_DM2_Msk                     0x000001C0UL
#define GPIO_PRT7_PC_DM1_Pos                     3UL
#define GPIO_PRT7_PC_DM1_Msk                     0x00000038UL
#define GPIO_PRT7_PC_DM0_Pos                     0UL
#define GPIO_PRT7_PC_DM0_Msk                     0x00000007UL

/* Port interrupt configuration register */
#define GPIO_PRT7_INTR_CFG                       (*(volatile uint32_t *)0x4004070CUL)
#define GPIO_PRT7_INTR_CFG_FLT_SEL_Pos           18UL
#define GPIO_PRT7_INTR_CFG_FLT_SEL_Msk           0x001C0000UL
#define GPIO_PRT7_INTR_CFG_FLT_EDGE_SEL_Pos      16UL
#define GPIO_PRT7_INTR_CFG_FLT_EDGE_SEL_Msk      0x00030000UL
#define GPIO_PRT7_INTR_CFG_EDGE2_SEL_Pos         4UL
#define GPIO_PRT7_INTR_CFG_EDGE2_SEL_Msk         0x00000030UL
#define GPIO_PRT7_INTR_CFG_EDGE1_SEL_Pos         2UL
#define GPIO_PRT7_INTR_CFG_EDGE1_SEL_Msk         0x0000000CUL
#define GPIO_PRT7_INTR_CFG_EDGE0_SEL_Pos         0UL
#define GPIO_PRT7_INTR_CFG_EDGE0_SEL_Msk         0x00000003UL

/* Port interrupt status register */
#define GPIO_PRT7_INTR                           (*(volatile uint32_t *)0x40040710UL)
#define GPIO_PRT7_INTR_PS_FLT_DATA_Pos           24UL
#define GPIO_PRT7_INTR_PS_FLT_DATA_Msk           0x01000000UL
#define GPIO_PRT7_INTR_PS_DATA2_Pos              18UL
#define GPIO_PRT7_INTR_PS_DATA2_Msk              0x00040000UL
#define GPIO_PRT7_INTR_PS_DATA1_Pos              17UL
#define GPIO_PRT7_INTR_PS_DATA1_Msk              0x00020000UL
#define GPIO_PRT7_INTR_PS_DATA0_Pos              16UL
#define GPIO_PRT7_INTR_PS_DATA0_Msk              0x00010000UL
#define GPIO_PRT7_INTR_FLT_DATA_Pos              8UL
#define GPIO_PRT7_INTR_FLT_DATA_Msk              0x00000100UL
#define GPIO_PRT7_INTR_DATA2_Pos                 2UL
#define GPIO_PRT7_INTR_DATA2_Msk                 0x00000004UL
#define GPIO_PRT7_INTR_DATA1_Pos                 1UL
#define GPIO_PRT7_INTR_DATA1_Msk                 0x00000002UL
#define GPIO_PRT7_INTR_DATA0_Pos                 0UL
#define GPIO_PRT7_INTR_DATA0_Msk                 0x00000001UL

/* Port configuration register 2 */
#define GPIO_PRT7_PC2                            (*(volatile uint32_t *)0x40040718UL)
#define GPIO_PRT7_PC2_INP_DIS2_Pos               2UL
#define GPIO_PRT7_PC2_INP_DIS2_Msk               0x00000004UL
#define GPIO_PRT7_PC2_INP_DIS1_Pos               1UL
#define GPIO_PRT7_PC2_INP_DIS1_Msk               0x00000002UL
#define GPIO_PRT7_PC2_INP_DIS0_Pos               0UL
#define GPIO_PRT7_PC2_INP_DIS0_Msk               0x00000001UL

/* Port output data set register */
#define GPIO_PRT7_DR_SET                         (*(volatile uint32_t *)0x40040740UL)
#define GPIO_PRT7_DR_SET_DATA_Pos                0UL
#define GPIO_PRT7_DR_SET_DATA_Msk                0x000000FFUL

/* Port output data clear register */
#define GPIO_PRT7_DR_CLR                         (*(volatile uint32_t *)0x40040744UL)
#define GPIO_PRT7_DR_CLR_DATA_Pos                0UL
#define GPIO_PRT7_DR_CLR_DATA_Msk                0x000000FFUL

/* Port output data invert register */
#define GPIO_PRT7_DR_INV                         (*(volatile uint32_t *)0x40040748UL)
#define GPIO_PRT7_DR_INV_DATA_Pos                0UL
#define GPIO_PRT7_DR_INV_DATA_Msk                0x000000FFUL

/* Interrupt port cause register */
#define GPIO_INTR_CAUSE                          (*(volatile uint32_t *)0x40041000UL)
#define GPIO_INTR_CAUSE_PORT_INT_Pos             0UL
#define GPIO_INTR_CAUSE_PORT_INT_Msk             0x000000FFUL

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

/* Voltage Monitoring Trim and Configuration */
#define PWR_VMON_CONFIG                          (*(volatile uint32_t *)0x400B0018UL)
#define PWR_VMON_CONFIG_RESERVED_Pos             8UL
#define PWR_VMON_CONFIG_RESERVED_Msk             0x00000300UL
#define PWR_VMON_CONFIG_LVD_SEL_Pos              1UL
#define PWR_VMON_CONFIG_LVD_SEL_Msk              0x0000001EUL
#define PWR_VMON_CONFIG_LVD_EN_Pos               0UL
#define PWR_VMON_CONFIG_LVD_EN_Msk               0x00000001UL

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
#define CLK_IMO_CONFIG_EN_CLK36_Pos              29UL
#define CLK_IMO_CONFIG_EN_CLK36_Msk              0x20000000UL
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

/* IMO Trim Register */
#define CLK_IMO_TRIM1                            (*(volatile uint32_t *)0x400BFF28UL)
#define CLK_IMO_TRIM1_OFFSET_Pos                 0UL
#define CLK_IMO_TRIM1_OFFSET_Msk                 0x000000FFUL

/* IMO Trim Register */
#define CLK_IMO_TRIM2                            (*(volatile uint32_t *)0x400BFF2CUL)
#define CLK_IMO_TRIM2_FREQ_Pos                   0UL
#define CLK_IMO_TRIM2_FREQ_Msk                   0x0000003FUL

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
#define UDB_DSI0_HC0                             (*(volatile uint8_t *)0x400F4000UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC1                             (*(volatile uint8_t *)0x400F4001UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC2                             (*(volatile uint8_t *)0x400F4002UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC3                             (*(volatile uint8_t *)0x400F4003UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC4                             (*(volatile uint8_t *)0x400F4004UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC5                             (*(volatile uint8_t *)0x400F4005UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC6                             (*(volatile uint8_t *)0x400F4006UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC7                             (*(volatile uint8_t *)0x400F4007UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC8                             (*(volatile uint8_t *)0x400F4008UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC9                             (*(volatile uint8_t *)0x400F4009UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC10                            (*(volatile uint8_t *)0x400F400AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC11                            (*(volatile uint8_t *)0x400F400BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC12                            (*(volatile uint8_t *)0x400F400CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC13                            (*(volatile uint8_t *)0x400F400DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC14                            (*(volatile uint8_t *)0x400F400EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC15                            (*(volatile uint8_t *)0x400F400FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC16                            (*(volatile uint8_t *)0x400F4010UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC17                            (*(volatile uint8_t *)0x400F4011UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC18                            (*(volatile uint8_t *)0x400F4012UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC19                            (*(volatile uint8_t *)0x400F4013UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC20                            (*(volatile uint8_t *)0x400F4014UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC21                            (*(volatile uint8_t *)0x400F4015UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC22                            (*(volatile uint8_t *)0x400F4016UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC23                            (*(volatile uint8_t *)0x400F4017UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC24                            (*(volatile uint8_t *)0x400F4018UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC25                            (*(volatile uint8_t *)0x400F4019UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC26                            (*(volatile uint8_t *)0x400F401AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC27                            (*(volatile uint8_t *)0x400F401BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC28                            (*(volatile uint8_t *)0x400F401CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC29                            (*(volatile uint8_t *)0x400F401DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC30                            (*(volatile uint8_t *)0x400F401EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC31                            (*(volatile uint8_t *)0x400F401FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC32                            (*(volatile uint8_t *)0x400F4020UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC33                            (*(volatile uint8_t *)0x400F4021UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC34                            (*(volatile uint8_t *)0x400F4022UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC35                            (*(volatile uint8_t *)0x400F4023UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC36                            (*(volatile uint8_t *)0x400F4024UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC37                            (*(volatile uint8_t *)0x400F4025UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC38                            (*(volatile uint8_t *)0x400F4026UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC39                            (*(volatile uint8_t *)0x400F4027UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC40                            (*(volatile uint8_t *)0x400F4028UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC41                            (*(volatile uint8_t *)0x400F4029UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC42                            (*(volatile uint8_t *)0x400F402AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC43                            (*(volatile uint8_t *)0x400F402BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC44                            (*(volatile uint8_t *)0x400F402CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC45                            (*(volatile uint8_t *)0x400F402DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC46                            (*(volatile uint8_t *)0x400F402EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC47                            (*(volatile uint8_t *)0x400F402FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC48                            (*(volatile uint8_t *)0x400F4030UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC49                            (*(volatile uint8_t *)0x400F4031UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC50                            (*(volatile uint8_t *)0x400F4032UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC51                            (*(volatile uint8_t *)0x400F4033UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC52                            (*(volatile uint8_t *)0x400F4034UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC53                            (*(volatile uint8_t *)0x400F4035UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC54                            (*(volatile uint8_t *)0x400F4036UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC55                            (*(volatile uint8_t *)0x400F4037UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC56                            (*(volatile uint8_t *)0x400F4038UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC57                            (*(volatile uint8_t *)0x400F4039UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC58                            (*(volatile uint8_t *)0x400F403AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC59                            (*(volatile uint8_t *)0x400F403BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC60                            (*(volatile uint8_t *)0x400F403CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC61                            (*(volatile uint8_t *)0x400F403DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC62                            (*(volatile uint8_t *)0x400F403EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC63                            (*(volatile uint8_t *)0x400F403FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC64                            (*(volatile uint8_t *)0x400F4040UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC65                            (*(volatile uint8_t *)0x400F4041UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC66                            (*(volatile uint8_t *)0x400F4042UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC67                            (*(volatile uint8_t *)0x400F4043UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC68                            (*(volatile uint8_t *)0x400F4044UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC69                            (*(volatile uint8_t *)0x400F4045UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC70                            (*(volatile uint8_t *)0x400F4046UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC71                            (*(volatile uint8_t *)0x400F4047UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC72                            (*(volatile uint8_t *)0x400F4048UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC73                            (*(volatile uint8_t *)0x400F4049UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC74                            (*(volatile uint8_t *)0x400F404AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC75                            (*(volatile uint8_t *)0x400F404BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC76                            (*(volatile uint8_t *)0x400F404CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC77                            (*(volatile uint8_t *)0x400F404DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC78                            (*(volatile uint8_t *)0x400F404EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC79                            (*(volatile uint8_t *)0x400F404FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC80                            (*(volatile uint8_t *)0x400F4050UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC81                            (*(volatile uint8_t *)0x400F4051UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC82                            (*(volatile uint8_t *)0x400F4052UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC83                            (*(volatile uint8_t *)0x400F4053UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC84                            (*(volatile uint8_t *)0x400F4054UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC85                            (*(volatile uint8_t *)0x400F4055UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC86                            (*(volatile uint8_t *)0x400F4056UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC87                            (*(volatile uint8_t *)0x400F4057UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC88                            (*(volatile uint8_t *)0x400F4058UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC89                            (*(volatile uint8_t *)0x400F4059UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC90                            (*(volatile uint8_t *)0x400F405AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC91                            (*(volatile uint8_t *)0x400F405BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC92                            (*(volatile uint8_t *)0x400F405CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC93                            (*(volatile uint8_t *)0x400F405DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC94                            (*(volatile uint8_t *)0x400F405EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC95                            (*(volatile uint8_t *)0x400F405FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC96                            (*(volatile uint8_t *)0x400F4060UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC97                            (*(volatile uint8_t *)0x400F4061UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC98                            (*(volatile uint8_t *)0x400F4062UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC99                            (*(volatile uint8_t *)0x400F4063UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC100                           (*(volatile uint8_t *)0x400F4064UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC101                           (*(volatile uint8_t *)0x400F4065UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC102                           (*(volatile uint8_t *)0x400F4066UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC103                           (*(volatile uint8_t *)0x400F4067UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC104                           (*(volatile uint8_t *)0x400F4068UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC105                           (*(volatile uint8_t *)0x400F4069UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC106                           (*(volatile uint8_t *)0x400F406AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC107                           (*(volatile uint8_t *)0x400F406BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC108                           (*(volatile uint8_t *)0x400F406CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC109                           (*(volatile uint8_t *)0x400F406DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC110                           (*(volatile uint8_t *)0x400F406EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC111                           (*(volatile uint8_t *)0x400F406FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC112                           (*(volatile uint8_t *)0x400F4070UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC113                           (*(volatile uint8_t *)0x400F4071UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC114                           (*(volatile uint8_t *)0x400F4072UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC115                           (*(volatile uint8_t *)0x400F4073UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC116                           (*(volatile uint8_t *)0x400F4074UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC117                           (*(volatile uint8_t *)0x400F4075UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC118                           (*(volatile uint8_t *)0x400F4076UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC119                           (*(volatile uint8_t *)0x400F4077UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC120                           (*(volatile uint8_t *)0x400F4078UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC121                           (*(volatile uint8_t *)0x400F4079UL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC122                           (*(volatile uint8_t *)0x400F407AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC123                           (*(volatile uint8_t *)0x400F407BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC124                           (*(volatile uint8_t *)0x400F407CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC125                           (*(volatile uint8_t *)0x400F407DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC126                           (*(volatile uint8_t *)0x400F407EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI0_HC127                           (*(volatile uint8_t *)0x400F407FUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L0                           (*(volatile uint8_t *)0x400F4080UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L1                           (*(volatile uint8_t *)0x400F4081UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L2                           (*(volatile uint8_t *)0x400F4082UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L3                           (*(volatile uint8_t *)0x400F4083UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L4                           (*(volatile uint8_t *)0x400F4084UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L5                           (*(volatile uint8_t *)0x400F4085UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L6                           (*(volatile uint8_t *)0x400F4086UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L7                           (*(volatile uint8_t *)0x400F4087UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L8                           (*(volatile uint8_t *)0x400F4088UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L9                           (*(volatile uint8_t *)0x400F4089UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L10                          (*(volatile uint8_t *)0x400F408AUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L11                          (*(volatile uint8_t *)0x400F408BUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L12                          (*(volatile uint8_t *)0x400F408CUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L13                          (*(volatile uint8_t *)0x400F408DUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L14                          (*(volatile uint8_t *)0x400F408EUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI0_HV_L15                          (*(volatile uint8_t *)0x400F408FUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS0                             (*(volatile uint8_t *)0x400F4090UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS1                             (*(volatile uint8_t *)0x400F4091UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS2                             (*(volatile uint8_t *)0x400F4092UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS3                             (*(volatile uint8_t *)0x400F4093UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS4                             (*(volatile uint8_t *)0x400F4094UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS5                             (*(volatile uint8_t *)0x400F4095UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS6                             (*(volatile uint8_t *)0x400F4096UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS7                             (*(volatile uint8_t *)0x400F4097UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS8                             (*(volatile uint8_t *)0x400F4098UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS9                             (*(volatile uint8_t *)0x400F4099UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS10                            (*(volatile uint8_t *)0x400F409AUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS11                            (*(volatile uint8_t *)0x400F409BUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS12                            (*(volatile uint8_t *)0x400F409CUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS13                            (*(volatile uint8_t *)0x400F409DUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS14                            (*(volatile uint8_t *)0x400F409EUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS15                            (*(volatile uint8_t *)0x400F409FUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS16                            (*(volatile uint8_t *)0x400F40A0UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS17                            (*(volatile uint8_t *)0x400F40A1UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS18                            (*(volatile uint8_t *)0x400F40A2UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS19                            (*(volatile uint8_t *)0x400F40A3UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS20                            (*(volatile uint8_t *)0x400F40A4UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS21                            (*(volatile uint8_t *)0x400F40A5UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS22                            (*(volatile uint8_t *)0x400F40A6UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI0_HS23                            (*(volatile uint8_t *)0x400F40A7UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R0                           (*(volatile uint8_t *)0x400F40A8UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R1                           (*(volatile uint8_t *)0x400F40A9UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R2                           (*(volatile uint8_t *)0x400F40AAUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R3                           (*(volatile uint8_t *)0x400F40ABUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R4                           (*(volatile uint8_t *)0x400F40ACUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R5                           (*(volatile uint8_t *)0x400F40ADUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R6                           (*(volatile uint8_t *)0x400F40AEUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R7                           (*(volatile uint8_t *)0x400F40AFUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R8                           (*(volatile uint8_t *)0x400F40B0UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R9                           (*(volatile uint8_t *)0x400F40B1UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R10                          (*(volatile uint8_t *)0x400F40B2UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R11                          (*(volatile uint8_t *)0x400F40B3UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R12                          (*(volatile uint8_t *)0x400F40B4UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R13                          (*(volatile uint8_t *)0x400F40B5UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R14                          (*(volatile uint8_t *)0x400F40B6UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI0_HV_R15                          (*(volatile uint8_t *)0x400F40B7UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI0_DSIINP0                         (*(volatile uint16_t *)0x400F40C0UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI0_DSIINP1                         (*(volatile uint16_t *)0x400F40C2UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI0_DSIINP2                         (*(volatile uint16_t *)0x400F40C4UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI0_DSIINP3                         (*(volatile uint16_t *)0x400F40C6UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI0_DSIINP4                         (*(volatile uint16_t *)0x400F40C8UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI0_DSIINP5                         (*(volatile uint16_t *)0x400F40CAUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI0_DSIOUTP0                        (*(volatile uint16_t *)0x400F40CCUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI0_DSIOUTP1                        (*(volatile uint16_t *)0x400F40CEUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI0_DSIOUTP2                        (*(volatile uint16_t *)0x400F40D0UL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI0_DSIOUTP3                        (*(volatile uint16_t *)0x400F40D2UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI0_DSIOUTT0                        (*(volatile uint16_t *)0x400F40D4UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI0_DSIOUTT1                        (*(volatile uint16_t *)0x400F40D6UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI0_DSIOUTT2                        (*(volatile uint16_t *)0x400F40D8UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI0_DSIOUTT3                        (*(volatile uint16_t *)0x400F40DAUL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI0_DSIOUTT4                        (*(volatile uint16_t *)0x400F40DCUL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI0_DSIOUTT5                        (*(volatile uint16_t *)0x400F40DEUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI0_VS0                             (*(volatile uint16_t *)0x400F40E0UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI0_VS1                             (*(volatile uint16_t *)0x400F40E2UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI0_VS2                             (*(volatile uint16_t *)0x400F40E4UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI0_VS3                             (*(volatile uint16_t *)0x400F40E6UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI0_VS4                             (*(volatile uint16_t *)0x400F40E8UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI0_VS5                             (*(volatile uint16_t *)0x400F40EAUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI0_VS6                             (*(volatile uint16_t *)0x400F40ECUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI0_VS7                             (*(volatile uint16_t *)0x400F40EEUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC0                             (*(volatile uint8_t *)0x400F4100UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC1                             (*(volatile uint8_t *)0x400F4101UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC2                             (*(volatile uint8_t *)0x400F4102UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC3                             (*(volatile uint8_t *)0x400F4103UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC4                             (*(volatile uint8_t *)0x400F4104UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC5                             (*(volatile uint8_t *)0x400F4105UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC6                             (*(volatile uint8_t *)0x400F4106UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC7                             (*(volatile uint8_t *)0x400F4107UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC8                             (*(volatile uint8_t *)0x400F4108UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC9                             (*(volatile uint8_t *)0x400F4109UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC10                            (*(volatile uint8_t *)0x400F410AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC11                            (*(volatile uint8_t *)0x400F410BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC12                            (*(volatile uint8_t *)0x400F410CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC13                            (*(volatile uint8_t *)0x400F410DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC14                            (*(volatile uint8_t *)0x400F410EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC15                            (*(volatile uint8_t *)0x400F410FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC16                            (*(volatile uint8_t *)0x400F4110UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC17                            (*(volatile uint8_t *)0x400F4111UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC18                            (*(volatile uint8_t *)0x400F4112UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC19                            (*(volatile uint8_t *)0x400F4113UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC20                            (*(volatile uint8_t *)0x400F4114UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC21                            (*(volatile uint8_t *)0x400F4115UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC22                            (*(volatile uint8_t *)0x400F4116UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC23                            (*(volatile uint8_t *)0x400F4117UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC24                            (*(volatile uint8_t *)0x400F4118UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC25                            (*(volatile uint8_t *)0x400F4119UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC26                            (*(volatile uint8_t *)0x400F411AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC27                            (*(volatile uint8_t *)0x400F411BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC28                            (*(volatile uint8_t *)0x400F411CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC29                            (*(volatile uint8_t *)0x400F411DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC30                            (*(volatile uint8_t *)0x400F411EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC31                            (*(volatile uint8_t *)0x400F411FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC32                            (*(volatile uint8_t *)0x400F4120UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC33                            (*(volatile uint8_t *)0x400F4121UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC34                            (*(volatile uint8_t *)0x400F4122UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC35                            (*(volatile uint8_t *)0x400F4123UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC36                            (*(volatile uint8_t *)0x400F4124UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC37                            (*(volatile uint8_t *)0x400F4125UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC38                            (*(volatile uint8_t *)0x400F4126UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC39                            (*(volatile uint8_t *)0x400F4127UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC40                            (*(volatile uint8_t *)0x400F4128UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC41                            (*(volatile uint8_t *)0x400F4129UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC42                            (*(volatile uint8_t *)0x400F412AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC43                            (*(volatile uint8_t *)0x400F412BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC44                            (*(volatile uint8_t *)0x400F412CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC45                            (*(volatile uint8_t *)0x400F412DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC46                            (*(volatile uint8_t *)0x400F412EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC47                            (*(volatile uint8_t *)0x400F412FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC48                            (*(volatile uint8_t *)0x400F4130UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC49                            (*(volatile uint8_t *)0x400F4131UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC50                            (*(volatile uint8_t *)0x400F4132UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC51                            (*(volatile uint8_t *)0x400F4133UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC52                            (*(volatile uint8_t *)0x400F4134UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC53                            (*(volatile uint8_t *)0x400F4135UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC54                            (*(volatile uint8_t *)0x400F4136UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC55                            (*(volatile uint8_t *)0x400F4137UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC56                            (*(volatile uint8_t *)0x400F4138UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC57                            (*(volatile uint8_t *)0x400F4139UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC58                            (*(volatile uint8_t *)0x400F413AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC59                            (*(volatile uint8_t *)0x400F413BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC60                            (*(volatile uint8_t *)0x400F413CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC61                            (*(volatile uint8_t *)0x400F413DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC62                            (*(volatile uint8_t *)0x400F413EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC63                            (*(volatile uint8_t *)0x400F413FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC64                            (*(volatile uint8_t *)0x400F4140UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC65                            (*(volatile uint8_t *)0x400F4141UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC66                            (*(volatile uint8_t *)0x400F4142UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC67                            (*(volatile uint8_t *)0x400F4143UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC68                            (*(volatile uint8_t *)0x400F4144UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC69                            (*(volatile uint8_t *)0x400F4145UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC70                            (*(volatile uint8_t *)0x400F4146UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC71                            (*(volatile uint8_t *)0x400F4147UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC72                            (*(volatile uint8_t *)0x400F4148UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC73                            (*(volatile uint8_t *)0x400F4149UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC74                            (*(volatile uint8_t *)0x400F414AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC75                            (*(volatile uint8_t *)0x400F414BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC76                            (*(volatile uint8_t *)0x400F414CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC77                            (*(volatile uint8_t *)0x400F414DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC78                            (*(volatile uint8_t *)0x400F414EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC79                            (*(volatile uint8_t *)0x400F414FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC80                            (*(volatile uint8_t *)0x400F4150UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC81                            (*(volatile uint8_t *)0x400F4151UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC82                            (*(volatile uint8_t *)0x400F4152UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC83                            (*(volatile uint8_t *)0x400F4153UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC84                            (*(volatile uint8_t *)0x400F4154UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC85                            (*(volatile uint8_t *)0x400F4155UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC86                            (*(volatile uint8_t *)0x400F4156UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC87                            (*(volatile uint8_t *)0x400F4157UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC88                            (*(volatile uint8_t *)0x400F4158UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC89                            (*(volatile uint8_t *)0x400F4159UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC90                            (*(volatile uint8_t *)0x400F415AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC91                            (*(volatile uint8_t *)0x400F415BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC92                            (*(volatile uint8_t *)0x400F415CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC93                            (*(volatile uint8_t *)0x400F415DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC94                            (*(volatile uint8_t *)0x400F415EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC95                            (*(volatile uint8_t *)0x400F415FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC96                            (*(volatile uint8_t *)0x400F4160UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC97                            (*(volatile uint8_t *)0x400F4161UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC98                            (*(volatile uint8_t *)0x400F4162UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC99                            (*(volatile uint8_t *)0x400F4163UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC100                           (*(volatile uint8_t *)0x400F4164UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC101                           (*(volatile uint8_t *)0x400F4165UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC102                           (*(volatile uint8_t *)0x400F4166UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC103                           (*(volatile uint8_t *)0x400F4167UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC104                           (*(volatile uint8_t *)0x400F4168UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC105                           (*(volatile uint8_t *)0x400F4169UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC106                           (*(volatile uint8_t *)0x400F416AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC107                           (*(volatile uint8_t *)0x400F416BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC108                           (*(volatile uint8_t *)0x400F416CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC109                           (*(volatile uint8_t *)0x400F416DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC110                           (*(volatile uint8_t *)0x400F416EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC111                           (*(volatile uint8_t *)0x400F416FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC112                           (*(volatile uint8_t *)0x400F4170UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC113                           (*(volatile uint8_t *)0x400F4171UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC114                           (*(volatile uint8_t *)0x400F4172UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC115                           (*(volatile uint8_t *)0x400F4173UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC116                           (*(volatile uint8_t *)0x400F4174UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC117                           (*(volatile uint8_t *)0x400F4175UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC118                           (*(volatile uint8_t *)0x400F4176UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC119                           (*(volatile uint8_t *)0x400F4177UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC120                           (*(volatile uint8_t *)0x400F4178UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC121                           (*(volatile uint8_t *)0x400F4179UL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC122                           (*(volatile uint8_t *)0x400F417AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC123                           (*(volatile uint8_t *)0x400F417BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC124                           (*(volatile uint8_t *)0x400F417CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC125                           (*(volatile uint8_t *)0x400F417DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC126                           (*(volatile uint8_t *)0x400F417EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI1_HC127                           (*(volatile uint8_t *)0x400F417FUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L0                           (*(volatile uint8_t *)0x400F4180UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L1                           (*(volatile uint8_t *)0x400F4181UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L2                           (*(volatile uint8_t *)0x400F4182UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L3                           (*(volatile uint8_t *)0x400F4183UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L4                           (*(volatile uint8_t *)0x400F4184UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L5                           (*(volatile uint8_t *)0x400F4185UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L6                           (*(volatile uint8_t *)0x400F4186UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L7                           (*(volatile uint8_t *)0x400F4187UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L8                           (*(volatile uint8_t *)0x400F4188UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L9                           (*(volatile uint8_t *)0x400F4189UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L10                          (*(volatile uint8_t *)0x400F418AUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L11                          (*(volatile uint8_t *)0x400F418BUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L12                          (*(volatile uint8_t *)0x400F418CUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L13                          (*(volatile uint8_t *)0x400F418DUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L14                          (*(volatile uint8_t *)0x400F418EUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI1_HV_L15                          (*(volatile uint8_t *)0x400F418FUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS0                             (*(volatile uint8_t *)0x400F4190UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS1                             (*(volatile uint8_t *)0x400F4191UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS2                             (*(volatile uint8_t *)0x400F4192UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS3                             (*(volatile uint8_t *)0x400F4193UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS4                             (*(volatile uint8_t *)0x400F4194UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS5                             (*(volatile uint8_t *)0x400F4195UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS6                             (*(volatile uint8_t *)0x400F4196UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS7                             (*(volatile uint8_t *)0x400F4197UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS8                             (*(volatile uint8_t *)0x400F4198UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS9                             (*(volatile uint8_t *)0x400F4199UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS10                            (*(volatile uint8_t *)0x400F419AUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS11                            (*(volatile uint8_t *)0x400F419BUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS12                            (*(volatile uint8_t *)0x400F419CUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS13                            (*(volatile uint8_t *)0x400F419DUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS14                            (*(volatile uint8_t *)0x400F419EUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS15                            (*(volatile uint8_t *)0x400F419FUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS16                            (*(volatile uint8_t *)0x400F41A0UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS17                            (*(volatile uint8_t *)0x400F41A1UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS18                            (*(volatile uint8_t *)0x400F41A2UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS19                            (*(volatile uint8_t *)0x400F41A3UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS20                            (*(volatile uint8_t *)0x400F41A4UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS21                            (*(volatile uint8_t *)0x400F41A5UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS22                            (*(volatile uint8_t *)0x400F41A6UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI1_HS23                            (*(volatile uint8_t *)0x400F41A7UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R0                           (*(volatile uint8_t *)0x400F41A8UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R1                           (*(volatile uint8_t *)0x400F41A9UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R2                           (*(volatile uint8_t *)0x400F41AAUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R3                           (*(volatile uint8_t *)0x400F41ABUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R4                           (*(volatile uint8_t *)0x400F41ACUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R5                           (*(volatile uint8_t *)0x400F41ADUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R6                           (*(volatile uint8_t *)0x400F41AEUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R7                           (*(volatile uint8_t *)0x400F41AFUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R8                           (*(volatile uint8_t *)0x400F41B0UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R9                           (*(volatile uint8_t *)0x400F41B1UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R10                          (*(volatile uint8_t *)0x400F41B2UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R11                          (*(volatile uint8_t *)0x400F41B3UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R12                          (*(volatile uint8_t *)0x400F41B4UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R13                          (*(volatile uint8_t *)0x400F41B5UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R14                          (*(volatile uint8_t *)0x400F41B6UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI1_HV_R15                          (*(volatile uint8_t *)0x400F41B7UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI1_DSIINP0                         (*(volatile uint16_t *)0x400F41C0UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI1_DSIINP1                         (*(volatile uint16_t *)0x400F41C2UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI1_DSIINP2                         (*(volatile uint16_t *)0x400F41C4UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI1_DSIINP3                         (*(volatile uint16_t *)0x400F41C6UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI1_DSIINP4                         (*(volatile uint16_t *)0x400F41C8UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI1_DSIINP5                         (*(volatile uint16_t *)0x400F41CAUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI1_DSIOUTP0                        (*(volatile uint16_t *)0x400F41CCUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI1_DSIOUTP1                        (*(volatile uint16_t *)0x400F41CEUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI1_DSIOUTP2                        (*(volatile uint16_t *)0x400F41D0UL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI1_DSIOUTP3                        (*(volatile uint16_t *)0x400F41D2UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI1_DSIOUTT0                        (*(volatile uint16_t *)0x400F41D4UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI1_DSIOUTT1                        (*(volatile uint16_t *)0x400F41D6UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI1_DSIOUTT2                        (*(volatile uint16_t *)0x400F41D8UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI1_DSIOUTT3                        (*(volatile uint16_t *)0x400F41DAUL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI1_DSIOUTT4                        (*(volatile uint16_t *)0x400F41DCUL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI1_DSIOUTT5                        (*(volatile uint16_t *)0x400F41DEUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI1_VS0                             (*(volatile uint16_t *)0x400F41E0UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI1_VS1                             (*(volatile uint16_t *)0x400F41E2UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI1_VS2                             (*(volatile uint16_t *)0x400F41E4UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI1_VS3                             (*(volatile uint16_t *)0x400F41E6UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI1_VS4                             (*(volatile uint16_t *)0x400F41E8UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI1_VS5                             (*(volatile uint16_t *)0x400F41EAUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI1_VS6                             (*(volatile uint16_t *)0x400F41ECUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI1_VS7                             (*(volatile uint16_t *)0x400F41EEUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC0                             (*(volatile uint8_t *)0x400F4200UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC1                             (*(volatile uint8_t *)0x400F4201UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC2                             (*(volatile uint8_t *)0x400F4202UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC3                             (*(volatile uint8_t *)0x400F4203UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC4                             (*(volatile uint8_t *)0x400F4204UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC5                             (*(volatile uint8_t *)0x400F4205UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC6                             (*(volatile uint8_t *)0x400F4206UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC7                             (*(volatile uint8_t *)0x400F4207UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC8                             (*(volatile uint8_t *)0x400F4208UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC9                             (*(volatile uint8_t *)0x400F4209UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC10                            (*(volatile uint8_t *)0x400F420AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC11                            (*(volatile uint8_t *)0x400F420BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC12                            (*(volatile uint8_t *)0x400F420CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC13                            (*(volatile uint8_t *)0x400F420DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC14                            (*(volatile uint8_t *)0x400F420EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC15                            (*(volatile uint8_t *)0x400F420FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC16                            (*(volatile uint8_t *)0x400F4210UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC17                            (*(volatile uint8_t *)0x400F4211UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC18                            (*(volatile uint8_t *)0x400F4212UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC19                            (*(volatile uint8_t *)0x400F4213UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC20                            (*(volatile uint8_t *)0x400F4214UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC21                            (*(volatile uint8_t *)0x400F4215UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC22                            (*(volatile uint8_t *)0x400F4216UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC23                            (*(volatile uint8_t *)0x400F4217UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC24                            (*(volatile uint8_t *)0x400F4218UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC25                            (*(volatile uint8_t *)0x400F4219UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC26                            (*(volatile uint8_t *)0x400F421AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC27                            (*(volatile uint8_t *)0x400F421BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC28                            (*(volatile uint8_t *)0x400F421CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC29                            (*(volatile uint8_t *)0x400F421DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC30                            (*(volatile uint8_t *)0x400F421EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC31                            (*(volatile uint8_t *)0x400F421FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC32                            (*(volatile uint8_t *)0x400F4220UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC33                            (*(volatile uint8_t *)0x400F4221UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC34                            (*(volatile uint8_t *)0x400F4222UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC35                            (*(volatile uint8_t *)0x400F4223UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC36                            (*(volatile uint8_t *)0x400F4224UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC37                            (*(volatile uint8_t *)0x400F4225UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC38                            (*(volatile uint8_t *)0x400F4226UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC39                            (*(volatile uint8_t *)0x400F4227UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC40                            (*(volatile uint8_t *)0x400F4228UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC41                            (*(volatile uint8_t *)0x400F4229UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC42                            (*(volatile uint8_t *)0x400F422AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC43                            (*(volatile uint8_t *)0x400F422BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC44                            (*(volatile uint8_t *)0x400F422CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC45                            (*(volatile uint8_t *)0x400F422DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC46                            (*(volatile uint8_t *)0x400F422EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC47                            (*(volatile uint8_t *)0x400F422FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC48                            (*(volatile uint8_t *)0x400F4230UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC49                            (*(volatile uint8_t *)0x400F4231UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC50                            (*(volatile uint8_t *)0x400F4232UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC51                            (*(volatile uint8_t *)0x400F4233UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC52                            (*(volatile uint8_t *)0x400F4234UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC53                            (*(volatile uint8_t *)0x400F4235UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC54                            (*(volatile uint8_t *)0x400F4236UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC55                            (*(volatile uint8_t *)0x400F4237UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC56                            (*(volatile uint8_t *)0x400F4238UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC57                            (*(volatile uint8_t *)0x400F4239UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC58                            (*(volatile uint8_t *)0x400F423AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC59                            (*(volatile uint8_t *)0x400F423BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC60                            (*(volatile uint8_t *)0x400F423CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC61                            (*(volatile uint8_t *)0x400F423DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC62                            (*(volatile uint8_t *)0x400F423EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC63                            (*(volatile uint8_t *)0x400F423FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC64                            (*(volatile uint8_t *)0x400F4240UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC65                            (*(volatile uint8_t *)0x400F4241UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC66                            (*(volatile uint8_t *)0x400F4242UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC67                            (*(volatile uint8_t *)0x400F4243UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC68                            (*(volatile uint8_t *)0x400F4244UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC69                            (*(volatile uint8_t *)0x400F4245UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC70                            (*(volatile uint8_t *)0x400F4246UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC71                            (*(volatile uint8_t *)0x400F4247UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC72                            (*(volatile uint8_t *)0x400F4248UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC73                            (*(volatile uint8_t *)0x400F4249UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC74                            (*(volatile uint8_t *)0x400F424AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC75                            (*(volatile uint8_t *)0x400F424BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC76                            (*(volatile uint8_t *)0x400F424CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC77                            (*(volatile uint8_t *)0x400F424DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC78                            (*(volatile uint8_t *)0x400F424EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC79                            (*(volatile uint8_t *)0x400F424FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC80                            (*(volatile uint8_t *)0x400F4250UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC81                            (*(volatile uint8_t *)0x400F4251UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC82                            (*(volatile uint8_t *)0x400F4252UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC83                            (*(volatile uint8_t *)0x400F4253UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC84                            (*(volatile uint8_t *)0x400F4254UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC85                            (*(volatile uint8_t *)0x400F4255UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC86                            (*(volatile uint8_t *)0x400F4256UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC87                            (*(volatile uint8_t *)0x400F4257UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC88                            (*(volatile uint8_t *)0x400F4258UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC89                            (*(volatile uint8_t *)0x400F4259UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC90                            (*(volatile uint8_t *)0x400F425AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC91                            (*(volatile uint8_t *)0x400F425BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC92                            (*(volatile uint8_t *)0x400F425CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC93                            (*(volatile uint8_t *)0x400F425DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC94                            (*(volatile uint8_t *)0x400F425EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC95                            (*(volatile uint8_t *)0x400F425FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC96                            (*(volatile uint8_t *)0x400F4260UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC97                            (*(volatile uint8_t *)0x400F4261UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC98                            (*(volatile uint8_t *)0x400F4262UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC99                            (*(volatile uint8_t *)0x400F4263UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC100                           (*(volatile uint8_t *)0x400F4264UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC101                           (*(volatile uint8_t *)0x400F4265UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC102                           (*(volatile uint8_t *)0x400F4266UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC103                           (*(volatile uint8_t *)0x400F4267UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC104                           (*(volatile uint8_t *)0x400F4268UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC105                           (*(volatile uint8_t *)0x400F4269UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC106                           (*(volatile uint8_t *)0x400F426AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC107                           (*(volatile uint8_t *)0x400F426BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC108                           (*(volatile uint8_t *)0x400F426CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC109                           (*(volatile uint8_t *)0x400F426DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC110                           (*(volatile uint8_t *)0x400F426EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC111                           (*(volatile uint8_t *)0x400F426FUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC112                           (*(volatile uint8_t *)0x400F4270UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC113                           (*(volatile uint8_t *)0x400F4271UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC114                           (*(volatile uint8_t *)0x400F4272UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC115                           (*(volatile uint8_t *)0x400F4273UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC116                           (*(volatile uint8_t *)0x400F4274UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC117                           (*(volatile uint8_t *)0x400F4275UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC118                           (*(volatile uint8_t *)0x400F4276UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC119                           (*(volatile uint8_t *)0x400F4277UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC120                           (*(volatile uint8_t *)0x400F4278UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC121                           (*(volatile uint8_t *)0x400F4279UL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC122                           (*(volatile uint8_t *)0x400F427AUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC123                           (*(volatile uint8_t *)0x400F427BUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC124                           (*(volatile uint8_t *)0x400F427CUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC125                           (*(volatile uint8_t *)0x400F427DUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC126                           (*(volatile uint8_t *)0x400F427EUL)

/* DSI HC Tile Configuration */
#define UDB_DSI2_HC127                           (*(volatile uint8_t *)0x400F427FUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L0                           (*(volatile uint8_t *)0x400F4280UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L1                           (*(volatile uint8_t *)0x400F4281UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L2                           (*(volatile uint8_t *)0x400F4282UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L3                           (*(volatile uint8_t *)0x400F4283UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L4                           (*(volatile uint8_t *)0x400F4284UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L5                           (*(volatile uint8_t *)0x400F4285UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L6                           (*(volatile uint8_t *)0x400F4286UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L7                           (*(volatile uint8_t *)0x400F4287UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L8                           (*(volatile uint8_t *)0x400F4288UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L9                           (*(volatile uint8_t *)0x400F4289UL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L10                          (*(volatile uint8_t *)0x400F428AUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L11                          (*(volatile uint8_t *)0x400F428BUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L12                          (*(volatile uint8_t *)0x400F428CUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L13                          (*(volatile uint8_t *)0x400F428DUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L14                          (*(volatile uint8_t *)0x400F428EUL)

/* DSI HV Tile Configuration; Left */
#define UDB_DSI2_HV_L15                          (*(volatile uint8_t *)0x400F428FUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS0                             (*(volatile uint8_t *)0x400F4290UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS1                             (*(volatile uint8_t *)0x400F4291UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS2                             (*(volatile uint8_t *)0x400F4292UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS3                             (*(volatile uint8_t *)0x400F4293UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS4                             (*(volatile uint8_t *)0x400F4294UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS5                             (*(volatile uint8_t *)0x400F4295UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS6                             (*(volatile uint8_t *)0x400F4296UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS7                             (*(volatile uint8_t *)0x400F4297UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS8                             (*(volatile uint8_t *)0x400F4298UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS9                             (*(volatile uint8_t *)0x400F4299UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS10                            (*(volatile uint8_t *)0x400F429AUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS11                            (*(volatile uint8_t *)0x400F429BUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS12                            (*(volatile uint8_t *)0x400F429CUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS13                            (*(volatile uint8_t *)0x400F429DUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS14                            (*(volatile uint8_t *)0x400F429EUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS15                            (*(volatile uint8_t *)0x400F429FUL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS16                            (*(volatile uint8_t *)0x400F42A0UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS17                            (*(volatile uint8_t *)0x400F42A1UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS18                            (*(volatile uint8_t *)0x400F42A2UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS19                            (*(volatile uint8_t *)0x400F42A3UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS20                            (*(volatile uint8_t *)0x400F42A4UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS21                            (*(volatile uint8_t *)0x400F42A5UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS22                            (*(volatile uint8_t *)0x400F42A6UL)

/* DSI HS Tile Configuration; Horizontal Segmentation */
#define UDB_DSI2_HS23                            (*(volatile uint8_t *)0x400F42A7UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R0                           (*(volatile uint8_t *)0x400F42A8UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R1                           (*(volatile uint8_t *)0x400F42A9UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R2                           (*(volatile uint8_t *)0x400F42AAUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R3                           (*(volatile uint8_t *)0x400F42ABUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R4                           (*(volatile uint8_t *)0x400F42ACUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R5                           (*(volatile uint8_t *)0x400F42ADUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R6                           (*(volatile uint8_t *)0x400F42AEUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R7                           (*(volatile uint8_t *)0x400F42AFUL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R8                           (*(volatile uint8_t *)0x400F42B0UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R9                           (*(volatile uint8_t *)0x400F42B1UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R10                          (*(volatile uint8_t *)0x400F42B2UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R11                          (*(volatile uint8_t *)0x400F42B3UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R12                          (*(volatile uint8_t *)0x400F42B4UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R13                          (*(volatile uint8_t *)0x400F42B5UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R14                          (*(volatile uint8_t *)0x400F42B6UL)

/* DSI HV Tile Configuration; Right */
#define UDB_DSI2_HV_R15                          (*(volatile uint8_t *)0x400F42B7UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI2_DSIINP0                         (*(volatile uint16_t *)0x400F42C0UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI2_DSIINP1                         (*(volatile uint16_t *)0x400F42C2UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI2_DSIINP2                         (*(volatile uint16_t *)0x400F42C4UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI2_DSIINP3                         (*(volatile uint16_t *)0x400F42C6UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI2_DSIINP4                         (*(volatile uint16_t *)0x400F42C8UL)

/* DSI PI Tile Configuration for DSI I/O; Input */
#define UDB_DSI2_DSIINP5                         (*(volatile uint16_t *)0x400F42CAUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI2_DSIOUTP0                        (*(volatile uint16_t *)0x400F42CCUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI2_DSIOUTP1                        (*(volatile uint16_t *)0x400F42CEUL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI2_DSIOUTP2                        (*(volatile uint16_t *)0x400F42D0UL)

/* DSI PI Tile Configuration for DSI I/O; Output pair */
#define UDB_DSI2_DSIOUTP3                        (*(volatile uint16_t *)0x400F42D2UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI2_DSIOUTT0                        (*(volatile uint16_t *)0x400F42D4UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI2_DSIOUTT1                        (*(volatile uint16_t *)0x400F42D6UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI2_DSIOUTT2                        (*(volatile uint16_t *)0x400F42D8UL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI2_DSIOUTT3                        (*(volatile uint16_t *)0x400F42DAUL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI2_DSIOUTT4                        (*(volatile uint16_t *)0x400F42DCUL)

/* DSI PI Tile Configuration for DSI I/O; Output triplet */
#define UDB_DSI2_DSIOUTT5                        (*(volatile uint16_t *)0x400F42DEUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI2_VS0                             (*(volatile uint16_t *)0x400F42E0UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI2_VS1                             (*(volatile uint16_t *)0x400F42E2UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI2_VS2                             (*(volatile uint16_t *)0x400F42E4UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI2_VS3                             (*(volatile uint16_t *)0x400F42E6UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI2_VS4                             (*(volatile uint16_t *)0x400F42E8UL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI2_VS5                             (*(volatile uint16_t *)0x400F42EAUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI2_VS6                             (*(volatile uint16_t *)0x400F42ECUL)

/* DSI VS Tile Configuration; Vertical Segmentation */
#define UDB_DSI2_VS7                             (*(volatile uint16_t *)0x400F42EEUL)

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
#define CPUSS_FLASH_CTL_ARB_Pos                  16UL
#define CPUSS_FLASH_CTL_ARB_Msk                  0x00030000UL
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

/* RAM control register */
#define CPUSS_RAM_CTL                            (*(volatile uint32_t *)0x40100038UL)
#define CPUSS_RAM_CTL_ARB_Pos                    16UL
#define CPUSS_RAM_CTL_ARB_Msk                    0x00030000UL

/* DMA controller register */
#define CPUSS_DMAC_CTL                           (*(volatile uint32_t *)0x4010003CUL)
#define CPUSS_DMAC_CTL_ARB_Pos                   16UL
#define CPUSS_DMAC_CTL_ARB_Msk                   0x00030000UL

/* Slave control register */
#define CPUSS_SL_CTL0                            (*(volatile uint32_t *)0x40100100UL)
#define CPUSS_SL_CTL0_ARB_Pos                    16UL
#define CPUSS_SL_CTL0_ARB_Msk                    0x00030000UL

/* Slave control register */
#define CPUSS_SL_CTL1                            (*(volatile uint32_t *)0x40100104UL)
#define CPUSS_SL_CTL1_ARB_Pos                    16UL
#define CPUSS_SL_CTL1_ARB_Msk                    0x00030000UL

/* Slave control register */
#define CPUSS_SL_CTL2                            (*(volatile uint32_t *)0x40100108UL)
#define CPUSS_SL_CTL2_ARB_Pos                    16UL
#define CPUSS_SL_CTL2_ARB_Msk                    0x00030000UL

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
#define TCPWM_CTRL_COUNTER_ENABLED_Msk           0x000000FFUL

/* TCPWM command register. */
#define TCPWM_CMD                                (*(volatile uint32_t *)0x40200008UL)
#define TCPWM_CMD_COUNTER_START_Pos              24UL
#define TCPWM_CMD_COUNTER_START_Msk              0xFF000000UL
#define TCPWM_CMD_COUNTER_STOP_Pos               16UL
#define TCPWM_CMD_COUNTER_STOP_Msk               0x00FF0000UL
#define TCPWM_CMD_COUNTER_RELOAD_Pos             8UL
#define TCPWM_CMD_COUNTER_RELOAD_Msk             0x0000FF00UL
#define TCPWM_CMD_COUNTER_CAPTURE_Pos            0UL
#define TCPWM_CMD_COUNTER_CAPTURE_Msk            0x000000FFUL

/* TCPWM Counter interrupt cause register. */
#define TCPWM_INTR_CAUSE                         (*(volatile uint32_t *)0x4020000CUL)
#define TCPWM_INTR_CAUSE_COUNTER_INT_Pos         0UL
#define TCPWM_INTR_CAUSE_COUNTER_INT_Msk         0x000000FFUL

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

/* Counter control register */
#define TCPWM_CNT4_CTRL                          (*(volatile uint32_t *)0x40200200UL)
#define TCPWM_CNT4_CTRL_MODE_Pos                 24UL
#define TCPWM_CNT4_CTRL_MODE_Msk                 0x07000000UL
#define TCPWM_CNT4_CTRL_QUADRATURE_MODE_Pos      20UL
#define TCPWM_CNT4_CTRL_QUADRATURE_MODE_Msk      0x00300000UL
#define TCPWM_CNT4_CTRL_ONE_SHOT_Pos             18UL
#define TCPWM_CNT4_CTRL_ONE_SHOT_Msk             0x00040000UL
#define TCPWM_CNT4_CTRL_UP_DOWN_MODE_Pos         16UL
#define TCPWM_CNT4_CTRL_UP_DOWN_MODE_Msk         0x00030000UL
#define TCPWM_CNT4_CTRL_GENERIC_Pos              8UL
#define TCPWM_CNT4_CTRL_GENERIC_Msk              0x0000FF00UL
#define TCPWM_CNT4_CTRL_PWM_STOP_ON_KILL_Pos     3UL
#define TCPWM_CNT4_CTRL_PWM_STOP_ON_KILL_Msk     0x00000008UL
#define TCPWM_CNT4_CTRL_PWM_SYNC_KILL_Pos        2UL
#define TCPWM_CNT4_CTRL_PWM_SYNC_KILL_Msk        0x00000004UL
#define TCPWM_CNT4_CTRL_AUTO_RELOAD_PERIOD_Pos   1UL
#define TCPWM_CNT4_CTRL_AUTO_RELOAD_PERIOD_Msk   0x00000002UL
#define TCPWM_CNT4_CTRL_AUTO_RELOAD_CC_Pos       0UL
#define TCPWM_CNT4_CTRL_AUTO_RELOAD_CC_Msk       0x00000001UL

/* Counter status register */
#define TCPWM_CNT4_STATUS                        (*(volatile uint32_t *)0x40200204UL)
#define TCPWM_CNT4_STATUS_RUNNING_Pos            31UL
#define TCPWM_CNT4_STATUS_RUNNING_Msk            0x80000000UL
#define TCPWM_CNT4_STATUS_GENERIC_Pos            8UL
#define TCPWM_CNT4_STATUS_GENERIC_Msk            0x0000FF00UL
#define TCPWM_CNT4_STATUS_DOWN_Pos               0UL
#define TCPWM_CNT4_STATUS_DOWN_Msk               0x00000001UL

/* Counter count register */
#define TCPWM_CNT4_COUNTER                       (*(volatile uint32_t *)0x40200208UL)
#define TCPWM_CNT4_COUNTER_COUNTER_Pos           0UL
#define TCPWM_CNT4_COUNTER_COUNTER_Msk           0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT4_CC                            (*(volatile uint32_t *)0x4020020CUL)
#define TCPWM_CNT4_CC_CC_Pos                     0UL
#define TCPWM_CNT4_CC_CC_Msk                     0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT4_CC_BUFF                       (*(volatile uint32_t *)0x40200210UL)
#define TCPWM_CNT4_CC_BUFF_CC_Pos                0UL
#define TCPWM_CNT4_CC_BUFF_CC_Msk                0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT4_PERIOD                        (*(volatile uint32_t *)0x40200214UL)
#define TCPWM_CNT4_PERIOD_PERIOD_Pos             0UL
#define TCPWM_CNT4_PERIOD_PERIOD_Msk             0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT4_PERIOD_BUFF                   (*(volatile uint32_t *)0x40200218UL)
#define TCPWM_CNT4_PERIOD_BUFF_PERIOD_Pos        0UL
#define TCPWM_CNT4_PERIOD_BUFF_PERIOD_Msk        0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT4_TR_CTRL0                      (*(volatile uint32_t *)0x40200220UL)
#define TCPWM_CNT4_TR_CTRL0_START_SEL_Pos        16UL
#define TCPWM_CNT4_TR_CTRL0_START_SEL_Msk        0x000F0000UL
#define TCPWM_CNT4_TR_CTRL0_STOP_SEL_Pos         12UL
#define TCPWM_CNT4_TR_CTRL0_STOP_SEL_Msk         0x0000F000UL
#define TCPWM_CNT4_TR_CTRL0_RELOAD_SEL_Pos       8UL
#define TCPWM_CNT4_TR_CTRL0_RELOAD_SEL_Msk       0x00000F00UL
#define TCPWM_CNT4_TR_CTRL0_COUNT_SEL_Pos        4UL
#define TCPWM_CNT4_TR_CTRL0_COUNT_SEL_Msk        0x000000F0UL
#define TCPWM_CNT4_TR_CTRL0_CAPTURE_SEL_Pos      0UL
#define TCPWM_CNT4_TR_CTRL0_CAPTURE_SEL_Msk      0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT4_TR_CTRL1                      (*(volatile uint32_t *)0x40200224UL)
#define TCPWM_CNT4_TR_CTRL1_START_EDGE_Pos       8UL
#define TCPWM_CNT4_TR_CTRL1_START_EDGE_Msk       0x00000300UL
#define TCPWM_CNT4_TR_CTRL1_STOP_EDGE_Pos        6UL
#define TCPWM_CNT4_TR_CTRL1_STOP_EDGE_Msk        0x000000C0UL
#define TCPWM_CNT4_TR_CTRL1_RELOAD_EDGE_Pos      4UL
#define TCPWM_CNT4_TR_CTRL1_RELOAD_EDGE_Msk      0x00000030UL
#define TCPWM_CNT4_TR_CTRL1_COUNT_EDGE_Pos       2UL
#define TCPWM_CNT4_TR_CTRL1_COUNT_EDGE_Msk       0x0000000CUL
#define TCPWM_CNT4_TR_CTRL1_CAPTURE_EDGE_Pos     0UL
#define TCPWM_CNT4_TR_CTRL1_CAPTURE_EDGE_Msk     0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT4_TR_CTRL2                      (*(volatile uint32_t *)0x40200228UL)
#define TCPWM_CNT4_TR_CTRL2_UNDERFLOW_MODE_Pos   4UL
#define TCPWM_CNT4_TR_CTRL2_UNDERFLOW_MODE_Msk   0x00000030UL
#define TCPWM_CNT4_TR_CTRL2_OVERFLOW_MODE_Pos    2UL
#define TCPWM_CNT4_TR_CTRL2_OVERFLOW_MODE_Msk    0x0000000CUL
#define TCPWM_CNT4_TR_CTRL2_CC_MATCH_MODE_Pos    0UL
#define TCPWM_CNT4_TR_CTRL2_CC_MATCH_MODE_Msk    0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT4_INTR                          (*(volatile uint32_t *)0x40200230UL)
#define TCPWM_CNT4_INTR_CC_MATCH_Pos             1UL
#define TCPWM_CNT4_INTR_CC_MATCH_Msk             0x00000002UL
#define TCPWM_CNT4_INTR_TC_Pos                   0UL
#define TCPWM_CNT4_INTR_TC_Msk                   0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT4_INTR_SET                      (*(volatile uint32_t *)0x40200234UL)
#define TCPWM_CNT4_INTR_SET_CC_MATCH_Pos         1UL
#define TCPWM_CNT4_INTR_SET_CC_MATCH_Msk         0x00000002UL
#define TCPWM_CNT4_INTR_SET_TC_Pos               0UL
#define TCPWM_CNT4_INTR_SET_TC_Msk               0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT4_INTR_MASK                     (*(volatile uint32_t *)0x40200238UL)
#define TCPWM_CNT4_INTR_MASK_CC_MATCH_Pos        1UL
#define TCPWM_CNT4_INTR_MASK_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT4_INTR_MASK_TC_Pos              0UL
#define TCPWM_CNT4_INTR_MASK_TC_Msk              0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT4_INTR_MASKED                   (*(volatile uint32_t *)0x4020023CUL)
#define TCPWM_CNT4_INTR_MASKED_CC_MATCH_Pos      1UL
#define TCPWM_CNT4_INTR_MASKED_CC_MATCH_Msk      0x00000002UL
#define TCPWM_CNT4_INTR_MASKED_TC_Pos            0UL
#define TCPWM_CNT4_INTR_MASKED_TC_Msk            0x00000001UL

/* Counter control register */
#define TCPWM_CNT5_CTRL                          (*(volatile uint32_t *)0x40200240UL)
#define TCPWM_CNT5_CTRL_MODE_Pos                 24UL
#define TCPWM_CNT5_CTRL_MODE_Msk                 0x07000000UL
#define TCPWM_CNT5_CTRL_QUADRATURE_MODE_Pos      20UL
#define TCPWM_CNT5_CTRL_QUADRATURE_MODE_Msk      0x00300000UL
#define TCPWM_CNT5_CTRL_ONE_SHOT_Pos             18UL
#define TCPWM_CNT5_CTRL_ONE_SHOT_Msk             0x00040000UL
#define TCPWM_CNT5_CTRL_UP_DOWN_MODE_Pos         16UL
#define TCPWM_CNT5_CTRL_UP_DOWN_MODE_Msk         0x00030000UL
#define TCPWM_CNT5_CTRL_GENERIC_Pos              8UL
#define TCPWM_CNT5_CTRL_GENERIC_Msk              0x0000FF00UL
#define TCPWM_CNT5_CTRL_PWM_STOP_ON_KILL_Pos     3UL
#define TCPWM_CNT5_CTRL_PWM_STOP_ON_KILL_Msk     0x00000008UL
#define TCPWM_CNT5_CTRL_PWM_SYNC_KILL_Pos        2UL
#define TCPWM_CNT5_CTRL_PWM_SYNC_KILL_Msk        0x00000004UL
#define TCPWM_CNT5_CTRL_AUTO_RELOAD_PERIOD_Pos   1UL
#define TCPWM_CNT5_CTRL_AUTO_RELOAD_PERIOD_Msk   0x00000002UL
#define TCPWM_CNT5_CTRL_AUTO_RELOAD_CC_Pos       0UL
#define TCPWM_CNT5_CTRL_AUTO_RELOAD_CC_Msk       0x00000001UL

/* Counter status register */
#define TCPWM_CNT5_STATUS                        (*(volatile uint32_t *)0x40200244UL)
#define TCPWM_CNT5_STATUS_RUNNING_Pos            31UL
#define TCPWM_CNT5_STATUS_RUNNING_Msk            0x80000000UL
#define TCPWM_CNT5_STATUS_GENERIC_Pos            8UL
#define TCPWM_CNT5_STATUS_GENERIC_Msk            0x0000FF00UL
#define TCPWM_CNT5_STATUS_DOWN_Pos               0UL
#define TCPWM_CNT5_STATUS_DOWN_Msk               0x00000001UL

/* Counter count register */
#define TCPWM_CNT5_COUNTER                       (*(volatile uint32_t *)0x40200248UL)
#define TCPWM_CNT5_COUNTER_COUNTER_Pos           0UL
#define TCPWM_CNT5_COUNTER_COUNTER_Msk           0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT5_CC                            (*(volatile uint32_t *)0x4020024CUL)
#define TCPWM_CNT5_CC_CC_Pos                     0UL
#define TCPWM_CNT5_CC_CC_Msk                     0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT5_CC_BUFF                       (*(volatile uint32_t *)0x40200250UL)
#define TCPWM_CNT5_CC_BUFF_CC_Pos                0UL
#define TCPWM_CNT5_CC_BUFF_CC_Msk                0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT5_PERIOD                        (*(volatile uint32_t *)0x40200254UL)
#define TCPWM_CNT5_PERIOD_PERIOD_Pos             0UL
#define TCPWM_CNT5_PERIOD_PERIOD_Msk             0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT5_PERIOD_BUFF                   (*(volatile uint32_t *)0x40200258UL)
#define TCPWM_CNT5_PERIOD_BUFF_PERIOD_Pos        0UL
#define TCPWM_CNT5_PERIOD_BUFF_PERIOD_Msk        0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT5_TR_CTRL0                      (*(volatile uint32_t *)0x40200260UL)
#define TCPWM_CNT5_TR_CTRL0_START_SEL_Pos        16UL
#define TCPWM_CNT5_TR_CTRL0_START_SEL_Msk        0x000F0000UL
#define TCPWM_CNT5_TR_CTRL0_STOP_SEL_Pos         12UL
#define TCPWM_CNT5_TR_CTRL0_STOP_SEL_Msk         0x0000F000UL
#define TCPWM_CNT5_TR_CTRL0_RELOAD_SEL_Pos       8UL
#define TCPWM_CNT5_TR_CTRL0_RELOAD_SEL_Msk       0x00000F00UL
#define TCPWM_CNT5_TR_CTRL0_COUNT_SEL_Pos        4UL
#define TCPWM_CNT5_TR_CTRL0_COUNT_SEL_Msk        0x000000F0UL
#define TCPWM_CNT5_TR_CTRL0_CAPTURE_SEL_Pos      0UL
#define TCPWM_CNT5_TR_CTRL0_CAPTURE_SEL_Msk      0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT5_TR_CTRL1                      (*(volatile uint32_t *)0x40200264UL)
#define TCPWM_CNT5_TR_CTRL1_START_EDGE_Pos       8UL
#define TCPWM_CNT5_TR_CTRL1_START_EDGE_Msk       0x00000300UL
#define TCPWM_CNT5_TR_CTRL1_STOP_EDGE_Pos        6UL
#define TCPWM_CNT5_TR_CTRL1_STOP_EDGE_Msk        0x000000C0UL
#define TCPWM_CNT5_TR_CTRL1_RELOAD_EDGE_Pos      4UL
#define TCPWM_CNT5_TR_CTRL1_RELOAD_EDGE_Msk      0x00000030UL
#define TCPWM_CNT5_TR_CTRL1_COUNT_EDGE_Pos       2UL
#define TCPWM_CNT5_TR_CTRL1_COUNT_EDGE_Msk       0x0000000CUL
#define TCPWM_CNT5_TR_CTRL1_CAPTURE_EDGE_Pos     0UL
#define TCPWM_CNT5_TR_CTRL1_CAPTURE_EDGE_Msk     0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT5_TR_CTRL2                      (*(volatile uint32_t *)0x40200268UL)
#define TCPWM_CNT5_TR_CTRL2_UNDERFLOW_MODE_Pos   4UL
#define TCPWM_CNT5_TR_CTRL2_UNDERFLOW_MODE_Msk   0x00000030UL
#define TCPWM_CNT5_TR_CTRL2_OVERFLOW_MODE_Pos    2UL
#define TCPWM_CNT5_TR_CTRL2_OVERFLOW_MODE_Msk    0x0000000CUL
#define TCPWM_CNT5_TR_CTRL2_CC_MATCH_MODE_Pos    0UL
#define TCPWM_CNT5_TR_CTRL2_CC_MATCH_MODE_Msk    0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT5_INTR                          (*(volatile uint32_t *)0x40200270UL)
#define TCPWM_CNT5_INTR_CC_MATCH_Pos             1UL
#define TCPWM_CNT5_INTR_CC_MATCH_Msk             0x00000002UL
#define TCPWM_CNT5_INTR_TC_Pos                   0UL
#define TCPWM_CNT5_INTR_TC_Msk                   0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT5_INTR_SET                      (*(volatile uint32_t *)0x40200274UL)
#define TCPWM_CNT5_INTR_SET_CC_MATCH_Pos         1UL
#define TCPWM_CNT5_INTR_SET_CC_MATCH_Msk         0x00000002UL
#define TCPWM_CNT5_INTR_SET_TC_Pos               0UL
#define TCPWM_CNT5_INTR_SET_TC_Msk               0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT5_INTR_MASK                     (*(volatile uint32_t *)0x40200278UL)
#define TCPWM_CNT5_INTR_MASK_CC_MATCH_Pos        1UL
#define TCPWM_CNT5_INTR_MASK_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT5_INTR_MASK_TC_Pos              0UL
#define TCPWM_CNT5_INTR_MASK_TC_Msk              0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT5_INTR_MASKED                   (*(volatile uint32_t *)0x4020027CUL)
#define TCPWM_CNT5_INTR_MASKED_CC_MATCH_Pos      1UL
#define TCPWM_CNT5_INTR_MASKED_CC_MATCH_Msk      0x00000002UL
#define TCPWM_CNT5_INTR_MASKED_TC_Pos            0UL
#define TCPWM_CNT5_INTR_MASKED_TC_Msk            0x00000001UL

/* Counter control register */
#define TCPWM_CNT6_CTRL                          (*(volatile uint32_t *)0x40200280UL)
#define TCPWM_CNT6_CTRL_MODE_Pos                 24UL
#define TCPWM_CNT6_CTRL_MODE_Msk                 0x07000000UL
#define TCPWM_CNT6_CTRL_QUADRATURE_MODE_Pos      20UL
#define TCPWM_CNT6_CTRL_QUADRATURE_MODE_Msk      0x00300000UL
#define TCPWM_CNT6_CTRL_ONE_SHOT_Pos             18UL
#define TCPWM_CNT6_CTRL_ONE_SHOT_Msk             0x00040000UL
#define TCPWM_CNT6_CTRL_UP_DOWN_MODE_Pos         16UL
#define TCPWM_CNT6_CTRL_UP_DOWN_MODE_Msk         0x00030000UL
#define TCPWM_CNT6_CTRL_GENERIC_Pos              8UL
#define TCPWM_CNT6_CTRL_GENERIC_Msk              0x0000FF00UL
#define TCPWM_CNT6_CTRL_PWM_STOP_ON_KILL_Pos     3UL
#define TCPWM_CNT6_CTRL_PWM_STOP_ON_KILL_Msk     0x00000008UL
#define TCPWM_CNT6_CTRL_PWM_SYNC_KILL_Pos        2UL
#define TCPWM_CNT6_CTRL_PWM_SYNC_KILL_Msk        0x00000004UL
#define TCPWM_CNT6_CTRL_AUTO_RELOAD_PERIOD_Pos   1UL
#define TCPWM_CNT6_CTRL_AUTO_RELOAD_PERIOD_Msk   0x00000002UL
#define TCPWM_CNT6_CTRL_AUTO_RELOAD_CC_Pos       0UL
#define TCPWM_CNT6_CTRL_AUTO_RELOAD_CC_Msk       0x00000001UL

/* Counter status register */
#define TCPWM_CNT6_STATUS                        (*(volatile uint32_t *)0x40200284UL)
#define TCPWM_CNT6_STATUS_RUNNING_Pos            31UL
#define TCPWM_CNT6_STATUS_RUNNING_Msk            0x80000000UL
#define TCPWM_CNT6_STATUS_GENERIC_Pos            8UL
#define TCPWM_CNT6_STATUS_GENERIC_Msk            0x0000FF00UL
#define TCPWM_CNT6_STATUS_DOWN_Pos               0UL
#define TCPWM_CNT6_STATUS_DOWN_Msk               0x00000001UL

/* Counter count register */
#define TCPWM_CNT6_COUNTER                       (*(volatile uint32_t *)0x40200288UL)
#define TCPWM_CNT6_COUNTER_COUNTER_Pos           0UL
#define TCPWM_CNT6_COUNTER_COUNTER_Msk           0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT6_CC                            (*(volatile uint32_t *)0x4020028CUL)
#define TCPWM_CNT6_CC_CC_Pos                     0UL
#define TCPWM_CNT6_CC_CC_Msk                     0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT6_CC_BUFF                       (*(volatile uint32_t *)0x40200290UL)
#define TCPWM_CNT6_CC_BUFF_CC_Pos                0UL
#define TCPWM_CNT6_CC_BUFF_CC_Msk                0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT6_PERIOD                        (*(volatile uint32_t *)0x40200294UL)
#define TCPWM_CNT6_PERIOD_PERIOD_Pos             0UL
#define TCPWM_CNT6_PERIOD_PERIOD_Msk             0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT6_PERIOD_BUFF                   (*(volatile uint32_t *)0x40200298UL)
#define TCPWM_CNT6_PERIOD_BUFF_PERIOD_Pos        0UL
#define TCPWM_CNT6_PERIOD_BUFF_PERIOD_Msk        0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT6_TR_CTRL0                      (*(volatile uint32_t *)0x402002A0UL)
#define TCPWM_CNT6_TR_CTRL0_START_SEL_Pos        16UL
#define TCPWM_CNT6_TR_CTRL0_START_SEL_Msk        0x000F0000UL
#define TCPWM_CNT6_TR_CTRL0_STOP_SEL_Pos         12UL
#define TCPWM_CNT6_TR_CTRL0_STOP_SEL_Msk         0x0000F000UL
#define TCPWM_CNT6_TR_CTRL0_RELOAD_SEL_Pos       8UL
#define TCPWM_CNT6_TR_CTRL0_RELOAD_SEL_Msk       0x00000F00UL
#define TCPWM_CNT6_TR_CTRL0_COUNT_SEL_Pos        4UL
#define TCPWM_CNT6_TR_CTRL0_COUNT_SEL_Msk        0x000000F0UL
#define TCPWM_CNT6_TR_CTRL0_CAPTURE_SEL_Pos      0UL
#define TCPWM_CNT6_TR_CTRL0_CAPTURE_SEL_Msk      0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT6_TR_CTRL1                      (*(volatile uint32_t *)0x402002A4UL)
#define TCPWM_CNT6_TR_CTRL1_START_EDGE_Pos       8UL
#define TCPWM_CNT6_TR_CTRL1_START_EDGE_Msk       0x00000300UL
#define TCPWM_CNT6_TR_CTRL1_STOP_EDGE_Pos        6UL
#define TCPWM_CNT6_TR_CTRL1_STOP_EDGE_Msk        0x000000C0UL
#define TCPWM_CNT6_TR_CTRL1_RELOAD_EDGE_Pos      4UL
#define TCPWM_CNT6_TR_CTRL1_RELOAD_EDGE_Msk      0x00000030UL
#define TCPWM_CNT6_TR_CTRL1_COUNT_EDGE_Pos       2UL
#define TCPWM_CNT6_TR_CTRL1_COUNT_EDGE_Msk       0x0000000CUL
#define TCPWM_CNT6_TR_CTRL1_CAPTURE_EDGE_Pos     0UL
#define TCPWM_CNT6_TR_CTRL1_CAPTURE_EDGE_Msk     0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT6_TR_CTRL2                      (*(volatile uint32_t *)0x402002A8UL)
#define TCPWM_CNT6_TR_CTRL2_UNDERFLOW_MODE_Pos   4UL
#define TCPWM_CNT6_TR_CTRL2_UNDERFLOW_MODE_Msk   0x00000030UL
#define TCPWM_CNT6_TR_CTRL2_OVERFLOW_MODE_Pos    2UL
#define TCPWM_CNT6_TR_CTRL2_OVERFLOW_MODE_Msk    0x0000000CUL
#define TCPWM_CNT6_TR_CTRL2_CC_MATCH_MODE_Pos    0UL
#define TCPWM_CNT6_TR_CTRL2_CC_MATCH_MODE_Msk    0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT6_INTR                          (*(volatile uint32_t *)0x402002B0UL)
#define TCPWM_CNT6_INTR_CC_MATCH_Pos             1UL
#define TCPWM_CNT6_INTR_CC_MATCH_Msk             0x00000002UL
#define TCPWM_CNT6_INTR_TC_Pos                   0UL
#define TCPWM_CNT6_INTR_TC_Msk                   0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT6_INTR_SET                      (*(volatile uint32_t *)0x402002B4UL)
#define TCPWM_CNT6_INTR_SET_CC_MATCH_Pos         1UL
#define TCPWM_CNT6_INTR_SET_CC_MATCH_Msk         0x00000002UL
#define TCPWM_CNT6_INTR_SET_TC_Pos               0UL
#define TCPWM_CNT6_INTR_SET_TC_Msk               0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT6_INTR_MASK                     (*(volatile uint32_t *)0x402002B8UL)
#define TCPWM_CNT6_INTR_MASK_CC_MATCH_Pos        1UL
#define TCPWM_CNT6_INTR_MASK_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT6_INTR_MASK_TC_Pos              0UL
#define TCPWM_CNT6_INTR_MASK_TC_Msk              0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT6_INTR_MASKED                   (*(volatile uint32_t *)0x402002BCUL)
#define TCPWM_CNT6_INTR_MASKED_CC_MATCH_Pos      1UL
#define TCPWM_CNT6_INTR_MASKED_CC_MATCH_Msk      0x00000002UL
#define TCPWM_CNT6_INTR_MASKED_TC_Pos            0UL
#define TCPWM_CNT6_INTR_MASKED_TC_Msk            0x00000001UL

/* Counter control register */
#define TCPWM_CNT7_CTRL                          (*(volatile uint32_t *)0x402002C0UL)
#define TCPWM_CNT7_CTRL_MODE_Pos                 24UL
#define TCPWM_CNT7_CTRL_MODE_Msk                 0x07000000UL
#define TCPWM_CNT7_CTRL_QUADRATURE_MODE_Pos      20UL
#define TCPWM_CNT7_CTRL_QUADRATURE_MODE_Msk      0x00300000UL
#define TCPWM_CNT7_CTRL_ONE_SHOT_Pos             18UL
#define TCPWM_CNT7_CTRL_ONE_SHOT_Msk             0x00040000UL
#define TCPWM_CNT7_CTRL_UP_DOWN_MODE_Pos         16UL
#define TCPWM_CNT7_CTRL_UP_DOWN_MODE_Msk         0x00030000UL
#define TCPWM_CNT7_CTRL_GENERIC_Pos              8UL
#define TCPWM_CNT7_CTRL_GENERIC_Msk              0x0000FF00UL
#define TCPWM_CNT7_CTRL_PWM_STOP_ON_KILL_Pos     3UL
#define TCPWM_CNT7_CTRL_PWM_STOP_ON_KILL_Msk     0x00000008UL
#define TCPWM_CNT7_CTRL_PWM_SYNC_KILL_Pos        2UL
#define TCPWM_CNT7_CTRL_PWM_SYNC_KILL_Msk        0x00000004UL
#define TCPWM_CNT7_CTRL_AUTO_RELOAD_PERIOD_Pos   1UL
#define TCPWM_CNT7_CTRL_AUTO_RELOAD_PERIOD_Msk   0x00000002UL
#define TCPWM_CNT7_CTRL_AUTO_RELOAD_CC_Pos       0UL
#define TCPWM_CNT7_CTRL_AUTO_RELOAD_CC_Msk       0x00000001UL

/* Counter status register */
#define TCPWM_CNT7_STATUS                        (*(volatile uint32_t *)0x402002C4UL)
#define TCPWM_CNT7_STATUS_RUNNING_Pos            31UL
#define TCPWM_CNT7_STATUS_RUNNING_Msk            0x80000000UL
#define TCPWM_CNT7_STATUS_GENERIC_Pos            8UL
#define TCPWM_CNT7_STATUS_GENERIC_Msk            0x0000FF00UL
#define TCPWM_CNT7_STATUS_DOWN_Pos               0UL
#define TCPWM_CNT7_STATUS_DOWN_Msk               0x00000001UL

/* Counter count register */
#define TCPWM_CNT7_COUNTER                       (*(volatile uint32_t *)0x402002C8UL)
#define TCPWM_CNT7_COUNTER_COUNTER_Pos           0UL
#define TCPWM_CNT7_COUNTER_COUNTER_Msk           0x0000FFFFUL

/* Counter compare/capture register */
#define TCPWM_CNT7_CC                            (*(volatile uint32_t *)0x402002CCUL)
#define TCPWM_CNT7_CC_CC_Pos                     0UL
#define TCPWM_CNT7_CC_CC_Msk                     0x0000FFFFUL

/* Counter buffered compare/capture register */
#define TCPWM_CNT7_CC_BUFF                       (*(volatile uint32_t *)0x402002D0UL)
#define TCPWM_CNT7_CC_BUFF_CC_Pos                0UL
#define TCPWM_CNT7_CC_BUFF_CC_Msk                0x0000FFFFUL

/* Counter period register */
#define TCPWM_CNT7_PERIOD                        (*(volatile uint32_t *)0x402002D4UL)
#define TCPWM_CNT7_PERIOD_PERIOD_Pos             0UL
#define TCPWM_CNT7_PERIOD_PERIOD_Msk             0x0000FFFFUL

/* Counter buffered period register */
#define TCPWM_CNT7_PERIOD_BUFF                   (*(volatile uint32_t *)0x402002D8UL)
#define TCPWM_CNT7_PERIOD_BUFF_PERIOD_Pos        0UL
#define TCPWM_CNT7_PERIOD_BUFF_PERIOD_Msk        0x0000FFFFUL

/* Counter trigger control register 0 */
#define TCPWM_CNT7_TR_CTRL0                      (*(volatile uint32_t *)0x402002E0UL)
#define TCPWM_CNT7_TR_CTRL0_START_SEL_Pos        16UL
#define TCPWM_CNT7_TR_CTRL0_START_SEL_Msk        0x000F0000UL
#define TCPWM_CNT7_TR_CTRL0_STOP_SEL_Pos         12UL
#define TCPWM_CNT7_TR_CTRL0_STOP_SEL_Msk         0x0000F000UL
#define TCPWM_CNT7_TR_CTRL0_RELOAD_SEL_Pos       8UL
#define TCPWM_CNT7_TR_CTRL0_RELOAD_SEL_Msk       0x00000F00UL
#define TCPWM_CNT7_TR_CTRL0_COUNT_SEL_Pos        4UL
#define TCPWM_CNT7_TR_CTRL0_COUNT_SEL_Msk        0x000000F0UL
#define TCPWM_CNT7_TR_CTRL0_CAPTURE_SEL_Pos      0UL
#define TCPWM_CNT7_TR_CTRL0_CAPTURE_SEL_Msk      0x0000000FUL

/* Counter trigger control register 1 */
#define TCPWM_CNT7_TR_CTRL1                      (*(volatile uint32_t *)0x402002E4UL)
#define TCPWM_CNT7_TR_CTRL1_START_EDGE_Pos       8UL
#define TCPWM_CNT7_TR_CTRL1_START_EDGE_Msk       0x00000300UL
#define TCPWM_CNT7_TR_CTRL1_STOP_EDGE_Pos        6UL
#define TCPWM_CNT7_TR_CTRL1_STOP_EDGE_Msk        0x000000C0UL
#define TCPWM_CNT7_TR_CTRL1_RELOAD_EDGE_Pos      4UL
#define TCPWM_CNT7_TR_CTRL1_RELOAD_EDGE_Msk      0x00000030UL
#define TCPWM_CNT7_TR_CTRL1_COUNT_EDGE_Pos       2UL
#define TCPWM_CNT7_TR_CTRL1_COUNT_EDGE_Msk       0x0000000CUL
#define TCPWM_CNT7_TR_CTRL1_CAPTURE_EDGE_Pos     0UL
#define TCPWM_CNT7_TR_CTRL1_CAPTURE_EDGE_Msk     0x00000003UL

/* Counter trigger control register 2 */
#define TCPWM_CNT7_TR_CTRL2                      (*(volatile uint32_t *)0x402002E8UL)
#define TCPWM_CNT7_TR_CTRL2_UNDERFLOW_MODE_Pos   4UL
#define TCPWM_CNT7_TR_CTRL2_UNDERFLOW_MODE_Msk   0x00000030UL
#define TCPWM_CNT7_TR_CTRL2_OVERFLOW_MODE_Pos    2UL
#define TCPWM_CNT7_TR_CTRL2_OVERFLOW_MODE_Msk    0x0000000CUL
#define TCPWM_CNT7_TR_CTRL2_CC_MATCH_MODE_Pos    0UL
#define TCPWM_CNT7_TR_CTRL2_CC_MATCH_MODE_Msk    0x00000003UL

/* Interrupt request register. */
#define TCPWM_CNT7_INTR                          (*(volatile uint32_t *)0x402002F0UL)
#define TCPWM_CNT7_INTR_CC_MATCH_Pos             1UL
#define TCPWM_CNT7_INTR_CC_MATCH_Msk             0x00000002UL
#define TCPWM_CNT7_INTR_TC_Pos                   0UL
#define TCPWM_CNT7_INTR_TC_Msk                   0x00000001UL

/* Interrupt set request register. */
#define TCPWM_CNT7_INTR_SET                      (*(volatile uint32_t *)0x402002F4UL)
#define TCPWM_CNT7_INTR_SET_CC_MATCH_Pos         1UL
#define TCPWM_CNT7_INTR_SET_CC_MATCH_Msk         0x00000002UL
#define TCPWM_CNT7_INTR_SET_TC_Pos               0UL
#define TCPWM_CNT7_INTR_SET_TC_Msk               0x00000001UL

/* Interrupt mask register. */
#define TCPWM_CNT7_INTR_MASK                     (*(volatile uint32_t *)0x402002F8UL)
#define TCPWM_CNT7_INTR_MASK_CC_MATCH_Pos        1UL
#define TCPWM_CNT7_INTR_MASK_CC_MATCH_Msk        0x00000002UL
#define TCPWM_CNT7_INTR_MASK_TC_Pos              0UL
#define TCPWM_CNT7_INTR_MASK_TC_Msk              0x00000001UL

/* Interrupt masked request register */
#define TCPWM_CNT7_INTR_MASKED                   (*(volatile uint32_t *)0x402002FCUL)
#define TCPWM_CNT7_INTR_MASKED_CC_MATCH_Pos      1UL
#define TCPWM_CNT7_INTR_MASKED_CC_MATCH_Msk      0x00000002UL
#define TCPWM_CNT7_INTR_MASKED_TC_Pos            0UL
#define TCPWM_CNT7_INTR_MASKED_TC_Msk            0x00000001UL

/* WCO Configuration Register */
#define WCO_CONFIG                               (*(volatile uint32_t *)0x40220000UL)
#define WCO_CONFIG_IP_ENABLE_Pos                 31UL
#define WCO_CONFIG_IP_ENABLE_Msk                 0x80000000UL
#define WCO_CONFIG_DPLL_ENABLE_Pos               30UL
#define WCO_CONFIG_DPLL_ENABLE_Msk               0x40000000UL
#define WCO_CONFIG_ENBUS_Pos                     16UL
#define WCO_CONFIG_ENBUS_Msk                     0x00FF0000UL
#define WCO_CONFIG_EXT_INPUT_EN_Pos              2UL
#define WCO_CONFIG_EXT_INPUT_EN_Msk              0x00000004UL
#define WCO_CONFIG_LPM_AUTO_Pos                  1UL
#define WCO_CONFIG_LPM_AUTO_Msk                  0x00000002UL
#define WCO_CONFIG_LPM_EN_Pos                    0UL
#define WCO_CONFIG_LPM_EN_Msk                    0x00000001UL

/* WCO DPLL Register */
#define WCO_DPLL                                 (*(volatile uint32_t *)0x40220008UL)
#define WCO_DPLL_DPLL_LF_LIMIT_Pos               22UL
#define WCO_DPLL_DPLL_LF_LIMIT_Msk               0x3FC00000UL
#define WCO_DPLL_DPLL_LF_PGAIN_Pos               19UL
#define WCO_DPLL_DPLL_LF_PGAIN_Msk               0x00380000UL
#define WCO_DPLL_DPLL_LF_IGAIN_Pos               16UL
#define WCO_DPLL_DPLL_LF_IGAIN_Msk               0x00070000UL
#define WCO_DPLL_DPLL_MULT_Pos                   0UL
#define WCO_DPLL_DPLL_MULT_Msk                   0x000007FFUL

/* WCO Trim Register */
#define WCO_TRIM                                 (*(volatile uint32_t *)0x40220F00UL)
#define WCO_TRIM_LPM_GM_FOR_LPM_AU_Pos           12UL
#define WCO_TRIM_LPM_GM_FOR_LPM_AU_Msk           0x00003000UL
#define WCO_TRIM_XGM_FOR_LPM_AUTO_Pos            8UL
#define WCO_TRIM_XGM_FOR_LPM_AUTO_Msk            0x00000700UL
#define WCO_TRIM_LPM_GM_Pos                      4UL
#define WCO_TRIM_LPM_GM_Msk                      0x00000030UL
#define WCO_TRIM_XGM_Pos                         0UL
#define WCO_TRIM_XGM_Msk                         0x00000007UL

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

/* Generic control register. */
#define SCB2_CTRL                                (*(volatile uint32_t *)0x40260000UL)
#define SCB2_CTRL_ENABLED_Pos                    31UL
#define SCB2_CTRL_ENABLED_Msk                    0x80000000UL
#define SCB2_CTRL_MODE_Pos                       24UL
#define SCB2_CTRL_MODE_Msk                       0x03000000UL
#define SCB2_CTRL_BLOCK_Pos                      17UL
#define SCB2_CTRL_BLOCK_Msk                      0x00020000UL
#define SCB2_CTRL_ADDR_ACCEPT_Pos                16UL
#define SCB2_CTRL_ADDR_ACCEPT_Msk                0x00010000UL
#define SCB2_CTRL_BYTE_MODE_Pos                  11UL
#define SCB2_CTRL_BYTE_MODE_Msk                  0x00000800UL
#define SCB2_CTRL_EZ_MODE_Pos                    10UL
#define SCB2_CTRL_EZ_MODE_Msk                    0x00000400UL
#define SCB2_CTRL_EC_OP_MODE_Pos                 9UL
#define SCB2_CTRL_EC_OP_MODE_Msk                 0x00000200UL
#define SCB2_CTRL_EC_AM_MODE_Pos                 8UL
#define SCB2_CTRL_EC_AM_MODE_Msk                 0x00000100UL
#define SCB2_CTRL_OVS_Pos                        0UL
#define SCB2_CTRL_OVS_Msk                        0x0000000FUL

/* Generic status register. */
#define SCB2_STATUS                              (*(volatile uint32_t *)0x40260004UL)
#define SCB2_STATUS_EC_BUSY_Pos                  0UL
#define SCB2_STATUS_EC_BUSY_Msk                  0x00000001UL

/* SPI control register. */
#define SCB2_SPI_CTRL                            (*(volatile uint32_t *)0x40260020UL)
#define SCB2_SPI_CTRL_MASTER_MODE_Pos            31UL
#define SCB2_SPI_CTRL_MASTER_MODE_Msk            0x80000000UL
#define SCB2_SPI_CTRL_SLAVE_SELECT_Pos           26UL
#define SCB2_SPI_CTRL_SLAVE_SELECT_Msk           0x0C000000UL
#define SCB2_SPI_CTRL_MODE_Pos                   24UL
#define SCB2_SPI_CTRL_MODE_Msk                   0x03000000UL
#define SCB2_SPI_CTRL_LOOPBACK_Pos               16UL
#define SCB2_SPI_CTRL_LOOPBACK_Msk               0x00010000UL
#define SCB2_SPI_CTRL_SSEL_POLARITY3_Pos         11UL
#define SCB2_SPI_CTRL_SSEL_POLARITY3_Msk         0x00000800UL
#define SCB2_SPI_CTRL_SSEL_POLARITY2_Pos         10UL
#define SCB2_SPI_CTRL_SSEL_POLARITY2_Msk         0x00000400UL
#define SCB2_SPI_CTRL_SSEL_POLARITY1_Pos         9UL
#define SCB2_SPI_CTRL_SSEL_POLARITY1_Msk         0x00000200UL
#define SCB2_SPI_CTRL_SSEL_POLARITY0_Pos         8UL
#define SCB2_SPI_CTRL_SSEL_POLARITY0_Msk         0x00000100UL
#define SCB2_SPI_CTRL_SCLK_CONTINUOUS_Pos        5UL
#define SCB2_SPI_CTRL_SCLK_CONTINUOUS_Msk        0x00000020UL
#define SCB2_SPI_CTRL_LATE_MISO_SAMPLE_Pos       4UL
#define SCB2_SPI_CTRL_LATE_MISO_SAMPLE_Msk       0x00000010UL
#define SCB2_SPI_CTRL_CPOL_Pos                   3UL
#define SCB2_SPI_CTRL_CPOL_Msk                   0x00000008UL
#define SCB2_SPI_CTRL_CPHA_Pos                   2UL
#define SCB2_SPI_CTRL_CPHA_Msk                   0x00000004UL
#define SCB2_SPI_CTRL_SELECT_PRECEDE_Pos         1UL
#define SCB2_SPI_CTRL_SELECT_PRECEDE_Msk         0x00000002UL
#define SCB2_SPI_CTRL_CONTINUOUS_Pos             0UL
#define SCB2_SPI_CTRL_CONTINUOUS_Msk             0x00000001UL

/* SPI status register. */
#define SCB2_SPI_STATUS                          (*(volatile uint32_t *)0x40260024UL)
#define SCB2_SPI_STATUS_BASE_EZ_ADDR_Pos         16UL
#define SCB2_SPI_STATUS_BASE_EZ_ADDR_Msk         0x00FF0000UL
#define SCB2_SPI_STATUS_CURR_EZ_ADDR_Pos         8UL
#define SCB2_SPI_STATUS_CURR_EZ_ADDR_Msk         0x0000FF00UL
#define SCB2_SPI_STATUS_SPI_EC_BUSY_Pos          1UL
#define SCB2_SPI_STATUS_SPI_EC_BUSY_Msk          0x00000002UL
#define SCB2_SPI_STATUS_BUS_BUSY_Pos             0UL
#define SCB2_SPI_STATUS_BUS_BUSY_Msk             0x00000001UL

/* UART control register. */
#define SCB2_UART_CTRL                           (*(volatile uint32_t *)0x40260040UL)
#define SCB2_UART_CTRL_MODE_Pos                  24UL
#define SCB2_UART_CTRL_MODE_Msk                  0x03000000UL
#define SCB2_UART_CTRL_LOOPBACK_Pos              16UL
#define SCB2_UART_CTRL_LOOPBACK_Msk              0x00010000UL

/* UART transmitter control register. */
#define SCB2_UART_TX_CTRL                        (*(volatile uint32_t *)0x40260044UL)
#define SCB2_UART_TX_CTRL_RETRY_ON_NACK_Pos      8UL
#define SCB2_UART_TX_CTRL_RETRY_ON_NACK_Msk      0x00000100UL
#define SCB2_UART_TX_CTRL_PARITY_ENABLED_Pos     5UL
#define SCB2_UART_TX_CTRL_PARITY_ENABLED_Msk     0x00000020UL
#define SCB2_UART_TX_CTRL_PARITY_Pos             4UL
#define SCB2_UART_TX_CTRL_PARITY_Msk             0x00000010UL
#define SCB2_UART_TX_CTRL_STOP_BITS_Pos          0UL
#define SCB2_UART_TX_CTRL_STOP_BITS_Msk          0x00000007UL

/* UART receiver control register. */
#define SCB2_UART_RX_CTRL                        (*(volatile uint32_t *)0x40260048UL)
#define SCB2_UART_RX_CTRL_BREAK_WIDTH_Pos        16UL
#define SCB2_UART_RX_CTRL_BREAK_WIDTH_Msk        0x000F0000UL
#define SCB2_UART_RX_CTRL_SKIP_START_Pos         13UL
#define SCB2_UART_RX_CTRL_SKIP_START_Msk         0x00002000UL
#define SCB2_UART_RX_CTRL_LIN_MODE_Pos           12UL
#define SCB2_UART_RX_CTRL_LIN_MODE_Msk           0x00001000UL
#define SCB2_UART_RX_CTRL_MP_MODE_Pos            10UL
#define SCB2_UART_RX_CTRL_MP_MODE_Msk            0x00000400UL
#define SCB2_UART_RX_CTRL_DROP_ON_FRAME_ERR_Pos  9UL
#define SCB2_UART_RX_CTRL_DROP_ON_FRAME_ERR_Msk  0x00000200UL
#define SCB2_UART_RX_CTRL_DROP_ON_PARITY_ERR_Pos 8UL
#define SCB2_UART_RX_CTRL_DROP_ON_PARITY_ERR_Msk 0x00000100UL
#define SCB2_UART_RX_CTRL_POLARITY_Pos           6UL
#define SCB2_UART_RX_CTRL_POLARITY_Msk           0x00000040UL
#define SCB2_UART_RX_CTRL_PARITY_ENABLED_Pos     5UL
#define SCB2_UART_RX_CTRL_PARITY_ENABLED_Msk     0x00000020UL
#define SCB2_UART_RX_CTRL_PARITY_Pos             4UL
#define SCB2_UART_RX_CTRL_PARITY_Msk             0x00000010UL
#define SCB2_UART_RX_CTRL_STOP_BITS_Pos          0UL
#define SCB2_UART_RX_CTRL_STOP_BITS_Msk          0x00000007UL

/* UART receiver status register. */
#define SCB2_UART_RX_STATUS                      (*(volatile uint32_t *)0x4026004CUL)
#define SCB2_UART_RX_STATUS_BR_COUNTER_Pos       0UL
#define SCB2_UART_RX_STATUS_BR_COUNTER_Msk       0x00000FFFUL

/* UART flow control register */
#define SCB2_UART_FLOW_CTRL                      (*(volatile uint32_t *)0x40260050UL)
#define SCB2_UART_FLOW_CTRL_CTS_ENABLED_Pos      25UL
#define SCB2_UART_FLOW_CTRL_CTS_ENABLED_Msk      0x02000000UL
#define SCB2_UART_FLOW_CTRL_CTS_POLARITY_Pos     24UL
#define SCB2_UART_FLOW_CTRL_CTS_POLARITY_Msk     0x01000000UL
#define SCB2_UART_FLOW_CTRL_RTS_POLARITY_Pos     16UL
#define SCB2_UART_FLOW_CTRL_RTS_POLARITY_Msk     0x00010000UL
#define SCB2_UART_FLOW_CTRL_TRIGGER_LEVEL_Pos    0UL
#define SCB2_UART_FLOW_CTRL_TRIGGER_LEVEL_Msk    0x0000000FUL

/* I2C control register. */
#define SCB2_I2C_CTRL                            (*(volatile uint32_t *)0x40260060UL)
#define SCB2_I2C_CTRL_MASTER_MODE_Pos            31UL
#define SCB2_I2C_CTRL_MASTER_MODE_Msk            0x80000000UL
#define SCB2_I2C_CTRL_SLAVE_MODE_Pos             30UL
#define SCB2_I2C_CTRL_SLAVE_MODE_Msk             0x40000000UL
#define SCB2_I2C_CTRL_LOOPBACK_Pos               16UL
#define SCB2_I2C_CTRL_LOOPBACK_Msk               0x00010000UL
#define SCB2_I2C_CTRL_S_NOT_READY_DATA_N_Pos     15UL
#define SCB2_I2C_CTRL_S_NOT_READY_DATA_N_Msk     0x00008000UL
#define SCB2_I2C_CTRL_S_NOT_READY_ADDR__Pos      14UL
#define SCB2_I2C_CTRL_S_NOT_READY_ADDR__Msk      0x00004000UL
#define SCB2_I2C_CTRL_S_READY_DATA_ACK_Pos       13UL
#define SCB2_I2C_CTRL_S_READY_DATA_ACK_Msk       0x00002000UL
#define SCB2_I2C_CTRL_S_READY_ADDR_ACK_Pos       12UL
#define SCB2_I2C_CTRL_S_READY_ADDR_ACK_Msk       0x00001000UL
#define SCB2_I2C_CTRL_S_GENERAL_IGNORE_Pos       11UL
#define SCB2_I2C_CTRL_S_GENERAL_IGNORE_Msk       0x00000800UL
#define SCB2_I2C_CTRL_M_NOT_READY_DATA__Pos      9UL
#define SCB2_I2C_CTRL_M_NOT_READY_DATA__Msk      0x00000200UL
#define SCB2_I2C_CTRL_M_READY_DATA_ACK_Pos       8UL
#define SCB2_I2C_CTRL_M_READY_DATA_ACK_Msk       0x00000100UL
#define SCB2_I2C_CTRL_LOW_PHASE_OVS_Pos          4UL
#define SCB2_I2C_CTRL_LOW_PHASE_OVS_Msk          0x000000F0UL
#define SCB2_I2C_CTRL_HIGH_PHASE_OVS_Pos         0UL
#define SCB2_I2C_CTRL_HIGH_PHASE_OVS_Msk         0x0000000FUL

/* I2C status register. */
#define SCB2_I2C_STATUS                          (*(volatile uint32_t *)0x40260064UL)
#define SCB2_I2C_STATUS_BASE_EZ_ADDR_Pos         16UL
#define SCB2_I2C_STATUS_BASE_EZ_ADDR_Msk         0x00FF0000UL
#define SCB2_I2C_STATUS_CURR_EZ_ADDR_Pos         8UL
#define SCB2_I2C_STATUS_CURR_EZ_ADDR_Msk         0x0000FF00UL
#define SCB2_I2C_STATUS_M_READ_Pos               5UL
#define SCB2_I2C_STATUS_M_READ_Msk               0x00000020UL
#define SCB2_I2C_STATUS_S_READ_Pos               4UL
#define SCB2_I2C_STATUS_S_READ_Msk               0x00000010UL
#define SCB2_I2C_STATUS_I2C_EC_BUSY_Pos          1UL
#define SCB2_I2C_STATUS_I2C_EC_BUSY_Msk          0x00000002UL
#define SCB2_I2C_STATUS_BUS_BUSY_Pos             0UL
#define SCB2_I2C_STATUS_BUS_BUSY_Msk             0x00000001UL

/* I2C master command register. */
#define SCB2_I2C_M_CMD                           (*(volatile uint32_t *)0x40260068UL)
#define SCB2_I2C_M_CMD_M_STOP_Pos                4UL
#define SCB2_I2C_M_CMD_M_STOP_Msk                0x00000010UL
#define SCB2_I2C_M_CMD_M_NACK_Pos                3UL
#define SCB2_I2C_M_CMD_M_NACK_Msk                0x00000008UL
#define SCB2_I2C_M_CMD_M_ACK_Pos                 2UL
#define SCB2_I2C_M_CMD_M_ACK_Msk                 0x00000004UL
#define SCB2_I2C_M_CMD_M_START_ON_IDLE_Pos       1UL
#define SCB2_I2C_M_CMD_M_START_ON_IDLE_Msk       0x00000002UL
#define SCB2_I2C_M_CMD_M_START_Pos               0UL
#define SCB2_I2C_M_CMD_M_START_Msk               0x00000001UL

/* I2C slave command register. */
#define SCB2_I2C_S_CMD                           (*(volatile uint32_t *)0x4026006CUL)
#define SCB2_I2C_S_CMD_S_NACK_Pos                1UL
#define SCB2_I2C_S_CMD_S_NACK_Msk                0x00000002UL
#define SCB2_I2C_S_CMD_S_ACK_Pos                 0UL
#define SCB2_I2C_S_CMD_S_ACK_Msk                 0x00000001UL

/* I2C configuration register. */
#define SCB2_I2C_CFG                             (*(volatile uint32_t *)0x40260070UL)
#define SCB2_I2C_CFG_SDA_OUT_FILT_SEL_Pos        28UL
#define SCB2_I2C_CFG_SDA_OUT_FILT_SEL_Msk        0x30000000UL
#define SCB2_I2C_CFG_SDA_OUT_FILT2_TRIM_Pos      20UL
#define SCB2_I2C_CFG_SDA_OUT_FILT2_TRIM_Msk      0x00300000UL
#define SCB2_I2C_CFG_SDA_OUT_FILT1_TRIM_Pos      18UL
#define SCB2_I2C_CFG_SDA_OUT_FILT1_TRIM_Msk      0x000C0000UL
#define SCB2_I2C_CFG_SDA_OUT_FILT0_TRIM_Pos      16UL
#define SCB2_I2C_CFG_SDA_OUT_FILT0_TRIM_Msk      0x00030000UL
#define SCB2_I2C_CFG_SCL_IN_FILT_SEL_Pos         12UL
#define SCB2_I2C_CFG_SCL_IN_FILT_SEL_Msk         0x00001000UL
#define SCB2_I2C_CFG_SCL_IN_FILT_TRIM_Pos        8UL
#define SCB2_I2C_CFG_SCL_IN_FILT_TRIM_Msk        0x00000300UL
#define SCB2_I2C_CFG_SDA_IN_FILT_SEL_Pos         4UL
#define SCB2_I2C_CFG_SDA_IN_FILT_SEL_Msk         0x00000010UL
#define SCB2_I2C_CFG_SDA_IN_FILT_TRIM_Pos        0UL
#define SCB2_I2C_CFG_SDA_IN_FILT_TRIM_Msk        0x00000003UL

/* Transmitter control register. */
#define SCB2_TX_CTRL                             (*(volatile uint32_t *)0x40260200UL)
#define SCB2_TX_CTRL_MSB_FIRST_Pos               8UL
#define SCB2_TX_CTRL_MSB_FIRST_Msk               0x00000100UL
#define SCB2_TX_CTRL_DATA_WIDTH_Pos              0UL
#define SCB2_TX_CTRL_DATA_WIDTH_Msk              0x0000000FUL

/* Transmitter FIFO control register. */
#define SCB2_TX_FIFO_CTRL                        (*(volatile uint32_t *)0x40260204UL)
#define SCB2_TX_FIFO_CTRL_FREEZE_Pos             17UL
#define SCB2_TX_FIFO_CTRL_FREEZE_Msk             0x00020000UL
#define SCB2_TX_FIFO_CTRL_CLEAR_Pos              16UL
#define SCB2_TX_FIFO_CTRL_CLEAR_Msk              0x00010000UL
#define SCB2_TX_FIFO_CTRL_TRIGGER_LEVEL_Pos      0UL
#define SCB2_TX_FIFO_CTRL_TRIGGER_LEVEL_Msk      0x0000000FUL

/* Transmitter FIFO status register. */
#define SCB2_TX_FIFO_STATUS                      (*(volatile uint32_t *)0x40260208UL)
#define SCB2_TX_FIFO_STATUS_WR_PTR_Pos           24UL
#define SCB2_TX_FIFO_STATUS_WR_PTR_Msk           0x0F000000UL
#define SCB2_TX_FIFO_STATUS_RD_PTR_Pos           16UL
#define SCB2_TX_FIFO_STATUS_RD_PTR_Msk           0x000F0000UL
#define SCB2_TX_FIFO_STATUS_SR_VALID_Pos         15UL
#define SCB2_TX_FIFO_STATUS_SR_VALID_Msk         0x00008000UL
#define SCB2_TX_FIFO_STATUS_USED_Pos             0UL
#define SCB2_TX_FIFO_STATUS_USED_Msk             0x0000001FUL

/* Transmitter FIFO write register. */
#define SCB2_TX_FIFO_WR                          (*(volatile uint32_t *)0x40260240UL)
#define SCB2_TX_FIFO_WR_DATA_Pos                 0UL
#define SCB2_TX_FIFO_WR_DATA_Msk                 0x0000FFFFUL

/* Receiver control register. */
#define SCB2_RX_CTRL                             (*(volatile uint32_t *)0x40260300UL)
#define SCB2_RX_CTRL_MEDIAN_Pos                  9UL
#define SCB2_RX_CTRL_MEDIAN_Msk                  0x00000200UL
#define SCB2_RX_CTRL_MSB_FIRST_Pos               8UL
#define SCB2_RX_CTRL_MSB_FIRST_Msk               0x00000100UL
#define SCB2_RX_CTRL_DATA_WIDTH_Pos              0UL
#define SCB2_RX_CTRL_DATA_WIDTH_Msk              0x0000000FUL

/* Receiver FIFO control register. */
#define SCB2_RX_FIFO_CTRL                        (*(volatile uint32_t *)0x40260304UL)
#define SCB2_RX_FIFO_CTRL_FREEZE_Pos             17UL
#define SCB2_RX_FIFO_CTRL_FREEZE_Msk             0x00020000UL
#define SCB2_RX_FIFO_CTRL_CLEAR_Pos              16UL
#define SCB2_RX_FIFO_CTRL_CLEAR_Msk              0x00010000UL
#define SCB2_RX_FIFO_CTRL_TRIGGER_LEVEL_Pos      0UL
#define SCB2_RX_FIFO_CTRL_TRIGGER_LEVEL_Msk      0x0000000FUL

/* Receiver FIFO status register. */
#define SCB2_RX_FIFO_STATUS                      (*(volatile uint32_t *)0x40260308UL)
#define SCB2_RX_FIFO_STATUS_WR_PTR_Pos           24UL
#define SCB2_RX_FIFO_STATUS_WR_PTR_Msk           0x0F000000UL
#define SCB2_RX_FIFO_STATUS_RD_PTR_Pos           16UL
#define SCB2_RX_FIFO_STATUS_RD_PTR_Msk           0x000F0000UL
#define SCB2_RX_FIFO_STATUS_SR_VALID_Pos         15UL
#define SCB2_RX_FIFO_STATUS_SR_VALID_Msk         0x00008000UL
#define SCB2_RX_FIFO_STATUS_USED_Pos             0UL
#define SCB2_RX_FIFO_STATUS_USED_Msk             0x0000001FUL

/* Slave address and mask register. */
#define SCB2_RX_MATCH                            (*(volatile uint32_t *)0x40260310UL)
#define SCB2_RX_MATCH_MASK_Pos                   16UL
#define SCB2_RX_MATCH_MASK_Msk                   0x00FF0000UL
#define SCB2_RX_MATCH_ADDR_Pos                   0UL
#define SCB2_RX_MATCH_ADDR_Msk                   0x000000FFUL

/* Receiver FIFO read register. */
#define SCB2_RX_FIFO_RD                          (*(volatile uint32_t *)0x40260340UL)
#define SCB2_RX_FIFO_RD_DATA_Pos                 0UL
#define SCB2_RX_FIFO_RD_DATA_Msk                 0x0000FFFFUL

/* Receiver FIFO read register. */
#define SCB2_RX_FIFO_RD_SILENT                   (*(volatile uint32_t *)0x40260344UL)
#define SCB2_RX_FIFO_RD_SILENT_DATA_Pos          0UL
#define SCB2_RX_FIFO_RD_SILENT_DATA_Msk          0x0000FFFFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA0                            (*(volatile uint32_t *)0x40260400UL)
#define SCB2_EZ_DATA0_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA0_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA1                            (*(volatile uint32_t *)0x40260404UL)
#define SCB2_EZ_DATA1_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA1_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA2                            (*(volatile uint32_t *)0x40260408UL)
#define SCB2_EZ_DATA2_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA2_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA3                            (*(volatile uint32_t *)0x4026040CUL)
#define SCB2_EZ_DATA3_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA3_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA4                            (*(volatile uint32_t *)0x40260410UL)
#define SCB2_EZ_DATA4_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA4_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA5                            (*(volatile uint32_t *)0x40260414UL)
#define SCB2_EZ_DATA5_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA5_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA6                            (*(volatile uint32_t *)0x40260418UL)
#define SCB2_EZ_DATA6_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA6_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA7                            (*(volatile uint32_t *)0x4026041CUL)
#define SCB2_EZ_DATA7_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA7_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA8                            (*(volatile uint32_t *)0x40260420UL)
#define SCB2_EZ_DATA8_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA8_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA9                            (*(volatile uint32_t *)0x40260424UL)
#define SCB2_EZ_DATA9_EZ_DATA_Pos                0UL
#define SCB2_EZ_DATA9_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA10                           (*(volatile uint32_t *)0x40260428UL)
#define SCB2_EZ_DATA10_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA10_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA11                           (*(volatile uint32_t *)0x4026042CUL)
#define SCB2_EZ_DATA11_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA11_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA12                           (*(volatile uint32_t *)0x40260430UL)
#define SCB2_EZ_DATA12_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA12_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA13                           (*(volatile uint32_t *)0x40260434UL)
#define SCB2_EZ_DATA13_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA13_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA14                           (*(volatile uint32_t *)0x40260438UL)
#define SCB2_EZ_DATA14_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA14_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA15                           (*(volatile uint32_t *)0x4026043CUL)
#define SCB2_EZ_DATA15_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA15_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA16                           (*(volatile uint32_t *)0x40260440UL)
#define SCB2_EZ_DATA16_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA16_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA17                           (*(volatile uint32_t *)0x40260444UL)
#define SCB2_EZ_DATA17_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA17_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA18                           (*(volatile uint32_t *)0x40260448UL)
#define SCB2_EZ_DATA18_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA18_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA19                           (*(volatile uint32_t *)0x4026044CUL)
#define SCB2_EZ_DATA19_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA19_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA20                           (*(volatile uint32_t *)0x40260450UL)
#define SCB2_EZ_DATA20_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA20_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA21                           (*(volatile uint32_t *)0x40260454UL)
#define SCB2_EZ_DATA21_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA21_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA22                           (*(volatile uint32_t *)0x40260458UL)
#define SCB2_EZ_DATA22_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA22_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA23                           (*(volatile uint32_t *)0x4026045CUL)
#define SCB2_EZ_DATA23_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA23_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA24                           (*(volatile uint32_t *)0x40260460UL)
#define SCB2_EZ_DATA24_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA24_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA25                           (*(volatile uint32_t *)0x40260464UL)
#define SCB2_EZ_DATA25_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA25_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA26                           (*(volatile uint32_t *)0x40260468UL)
#define SCB2_EZ_DATA26_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA26_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA27                           (*(volatile uint32_t *)0x4026046CUL)
#define SCB2_EZ_DATA27_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA27_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA28                           (*(volatile uint32_t *)0x40260470UL)
#define SCB2_EZ_DATA28_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA28_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA29                           (*(volatile uint32_t *)0x40260474UL)
#define SCB2_EZ_DATA29_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA29_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA30                           (*(volatile uint32_t *)0x40260478UL)
#define SCB2_EZ_DATA30_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA30_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB2_EZ_DATA31                           (*(volatile uint32_t *)0x4026047CUL)
#define SCB2_EZ_DATA31_EZ_DATA_Pos               0UL
#define SCB2_EZ_DATA31_EZ_DATA_Msk               0x000000FFUL

/* Active clocked interrupt signal register */
#define SCB2_INTR_CAUSE                          (*(volatile uint32_t *)0x40260E00UL)
#define SCB2_INTR_CAUSE_SPI_EC_Pos               5UL
#define SCB2_INTR_CAUSE_SPI_EC_Msk               0x00000020UL
#define SCB2_INTR_CAUSE_I2C_EC_Pos               4UL
#define SCB2_INTR_CAUSE_I2C_EC_Msk               0x00000010UL
#define SCB2_INTR_CAUSE_RX_Pos                   3UL
#define SCB2_INTR_CAUSE_RX_Msk                   0x00000008UL
#define SCB2_INTR_CAUSE_TX_Pos                   2UL
#define SCB2_INTR_CAUSE_TX_Msk                   0x00000004UL
#define SCB2_INTR_CAUSE_S_Pos                    1UL
#define SCB2_INTR_CAUSE_S_Msk                    0x00000002UL
#define SCB2_INTR_CAUSE_M_Pos                    0UL
#define SCB2_INTR_CAUSE_M_Msk                    0x00000001UL

/* Externally clocked I2C interrupt request register */
#define SCB2_INTR_I2C_EC                         (*(volatile uint32_t *)0x40260E80UL)
#define SCB2_INTR_I2C_EC_EZ_READ_STOP_Pos        3UL
#define SCB2_INTR_I2C_EC_EZ_READ_STOP_Msk        0x00000008UL
#define SCB2_INTR_I2C_EC_EZ_WRITE_STOP_Pos       2UL
#define SCB2_INTR_I2C_EC_EZ_WRITE_STOP_Msk       0x00000004UL
#define SCB2_INTR_I2C_EC_EZ_STOP_Pos             1UL
#define SCB2_INTR_I2C_EC_EZ_STOP_Msk             0x00000002UL
#define SCB2_INTR_I2C_EC_WAKE_UP_Pos             0UL
#define SCB2_INTR_I2C_EC_WAKE_UP_Msk             0x00000001UL

/* Externally clocked I2C interrupt mask register */
#define SCB2_INTR_I2C_EC_MASK                    (*(volatile uint32_t *)0x40260E88UL)
#define SCB2_INTR_I2C_EC_MASK_EZ_READ_STOP_Pos   3UL
#define SCB2_INTR_I2C_EC_MASK_EZ_READ_STOP_Msk   0x00000008UL
#define SCB2_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Pos  2UL
#define SCB2_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB2_INTR_I2C_EC_MASK_EZ_STOP_Pos        1UL
#define SCB2_INTR_I2C_EC_MASK_EZ_STOP_Msk        0x00000002UL
#define SCB2_INTR_I2C_EC_MASK_WAKE_UP_Pos        0UL
#define SCB2_INTR_I2C_EC_MASK_WAKE_UP_Msk        0x00000001UL

/* Externally clocked I2C interrupt masked register */
#define SCB2_INTR_I2C_EC_MASKED                  (*(volatile uint32_t *)0x40260E8CUL)
#define SCB2_INTR_I2C_EC_MASKED_EZ_READ_STOP_Pos 3UL
#define SCB2_INTR_I2C_EC_MASKED_EZ_READ_STOP_Msk 0x00000008UL
#define SCB2_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Pos 2UL
#define SCB2_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB2_INTR_I2C_EC_MASKED_EZ_STOP_Pos      1UL
#define SCB2_INTR_I2C_EC_MASKED_EZ_STOP_Msk      0x00000002UL
#define SCB2_INTR_I2C_EC_MASKED_WAKE_UP_Pos      0UL
#define SCB2_INTR_I2C_EC_MASKED_WAKE_UP_Msk      0x00000001UL

/* Externally clocked SPI interrupt request register */
#define SCB2_INTR_SPI_EC                         (*(volatile uint32_t *)0x40260EC0UL)
#define SCB2_INTR_SPI_EC_EZ_READ_STOP_Pos        3UL
#define SCB2_INTR_SPI_EC_EZ_READ_STOP_Msk        0x00000008UL
#define SCB2_INTR_SPI_EC_EZ_WRITE_STOP_Pos       2UL
#define SCB2_INTR_SPI_EC_EZ_WRITE_STOP_Msk       0x00000004UL
#define SCB2_INTR_SPI_EC_EZ_STOP_Pos             1UL
#define SCB2_INTR_SPI_EC_EZ_STOP_Msk             0x00000002UL
#define SCB2_INTR_SPI_EC_WAKE_UP_Pos             0UL
#define SCB2_INTR_SPI_EC_WAKE_UP_Msk             0x00000001UL

/* Externally clocked SPI interrupt mask register */
#define SCB2_INTR_SPI_EC_MASK                    (*(volatile uint32_t *)0x40260EC8UL)
#define SCB2_INTR_SPI_EC_MASK_EZ_READ_STOP_Pos   3UL
#define SCB2_INTR_SPI_EC_MASK_EZ_READ_STOP_Msk   0x00000008UL
#define SCB2_INTR_SPI_EC_MASK_EZ_WRITE_STOP_Pos  2UL
#define SCB2_INTR_SPI_EC_MASK_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB2_INTR_SPI_EC_MASK_EZ_STOP_Pos        1UL
#define SCB2_INTR_SPI_EC_MASK_EZ_STOP_Msk        0x00000002UL
#define SCB2_INTR_SPI_EC_MASK_WAKE_UP_Pos        0UL
#define SCB2_INTR_SPI_EC_MASK_WAKE_UP_Msk        0x00000001UL

/* Externally clocked SPI interrupt masked register */
#define SCB2_INTR_SPI_EC_MASKED                  (*(volatile uint32_t *)0x40260ECCUL)
#define SCB2_INTR_SPI_EC_MASKED_EZ_READ_STOP_Pos 3UL
#define SCB2_INTR_SPI_EC_MASKED_EZ_READ_STOP_Msk 0x00000008UL
#define SCB2_INTR_SPI_EC_MASKED_EZ_WRITE_STOP_Pos 2UL
#define SCB2_INTR_SPI_EC_MASKED_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB2_INTR_SPI_EC_MASKED_EZ_STOP_Pos      1UL
#define SCB2_INTR_SPI_EC_MASKED_EZ_STOP_Msk      0x00000002UL
#define SCB2_INTR_SPI_EC_MASKED_WAKE_UP_Pos      0UL
#define SCB2_INTR_SPI_EC_MASKED_WAKE_UP_Msk      0x00000001UL

/* Master interrupt request register. */
#define SCB2_INTR_M                              (*(volatile uint32_t *)0x40260F00UL)
#define SCB2_INTR_M_SPI_DONE_Pos                 9UL
#define SCB2_INTR_M_SPI_DONE_Msk                 0x00000200UL
#define SCB2_INTR_M_I2C_BUS_ERROR_Pos            8UL
#define SCB2_INTR_M_I2C_BUS_ERROR_Msk            0x00000100UL
#define SCB2_INTR_M_I2C_STOP_Pos                 4UL
#define SCB2_INTR_M_I2C_STOP_Msk                 0x00000010UL
#define SCB2_INTR_M_I2C_ACK_Pos                  2UL
#define SCB2_INTR_M_I2C_ACK_Msk                  0x00000004UL
#define SCB2_INTR_M_I2C_NACK_Pos                 1UL
#define SCB2_INTR_M_I2C_NACK_Msk                 0x00000002UL
#define SCB2_INTR_M_I2C_ARB_LOST_Pos             0UL
#define SCB2_INTR_M_I2C_ARB_LOST_Msk             0x00000001UL

/* Master interrupt set request register */
#define SCB2_INTR_M_SET                          (*(volatile uint32_t *)0x40260F04UL)
#define SCB2_INTR_M_SET_SPI_DONE_Pos             9UL
#define SCB2_INTR_M_SET_SPI_DONE_Msk             0x00000200UL
#define SCB2_INTR_M_SET_I2C_BUS_ERROR_Pos        8UL
#define SCB2_INTR_M_SET_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB2_INTR_M_SET_I2C_STOP_Pos             4UL
#define SCB2_INTR_M_SET_I2C_STOP_Msk             0x00000010UL
#define SCB2_INTR_M_SET_I2C_ACK_Pos              2UL
#define SCB2_INTR_M_SET_I2C_ACK_Msk              0x00000004UL
#define SCB2_INTR_M_SET_I2C_NACK_Pos             1UL
#define SCB2_INTR_M_SET_I2C_NACK_Msk             0x00000002UL
#define SCB2_INTR_M_SET_I2C_ARB_LOST_Pos         0UL
#define SCB2_INTR_M_SET_I2C_ARB_LOST_Msk         0x00000001UL

/* Master interrupt mask register. */
#define SCB2_INTR_M_MASK                         (*(volatile uint32_t *)0x40260F08UL)
#define SCB2_INTR_M_MASK_SPI_DONE_Pos            9UL
#define SCB2_INTR_M_MASK_SPI_DONE_Msk            0x00000200UL
#define SCB2_INTR_M_MASK_I2C_BUS_ERROR_Pos       8UL
#define SCB2_INTR_M_MASK_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB2_INTR_M_MASK_I2C_STOP_Pos            4UL
#define SCB2_INTR_M_MASK_I2C_STOP_Msk            0x00000010UL
#define SCB2_INTR_M_MASK_I2C_ACK_Pos             2UL
#define SCB2_INTR_M_MASK_I2C_ACK_Msk             0x00000004UL
#define SCB2_INTR_M_MASK_I2C_NACK_Pos            1UL
#define SCB2_INTR_M_MASK_I2C_NACK_Msk            0x00000002UL
#define SCB2_INTR_M_MASK_I2C_ARB_LOST_Pos        0UL
#define SCB2_INTR_M_MASK_I2C_ARB_LOST_Msk        0x00000001UL

/* Master interrupt masked request register */
#define SCB2_INTR_M_MASKED                       (*(volatile uint32_t *)0x40260F0CUL)
#define SCB2_INTR_M_MASKED_SPI_DONE_Pos          9UL
#define SCB2_INTR_M_MASKED_SPI_DONE_Msk          0x00000200UL
#define SCB2_INTR_M_MASKED_I2C_BUS_ERROR_Pos     8UL
#define SCB2_INTR_M_MASKED_I2C_BUS_ERROR_Msk     0x00000100UL
#define SCB2_INTR_M_MASKED_I2C_STOP_Pos          4UL
#define SCB2_INTR_M_MASKED_I2C_STOP_Msk          0x00000010UL
#define SCB2_INTR_M_MASKED_I2C_ACK_Pos           2UL
#define SCB2_INTR_M_MASKED_I2C_ACK_Msk           0x00000004UL
#define SCB2_INTR_M_MASKED_I2C_NACK_Pos          1UL
#define SCB2_INTR_M_MASKED_I2C_NACK_Msk          0x00000002UL
#define SCB2_INTR_M_MASKED_I2C_ARB_LOST_Pos      0UL
#define SCB2_INTR_M_MASKED_I2C_ARB_LOST_Msk      0x00000001UL

/* Slave interrupt request register. */
#define SCB2_INTR_S                              (*(volatile uint32_t *)0x40260F40UL)
#define SCB2_INTR_S_SPI_BUS_ERROR_Pos            11UL
#define SCB2_INTR_S_SPI_BUS_ERROR_Msk            0x00000800UL
#define SCB2_INTR_S_SPI_EZ_STOP_Pos              10UL
#define SCB2_INTR_S_SPI_EZ_STOP_Msk              0x00000400UL
#define SCB2_INTR_S_SPI_EZ_WRITE_STOP_Pos        9UL
#define SCB2_INTR_S_SPI_EZ_WRITE_STOP_Msk        0x00000200UL
#define SCB2_INTR_S_I2C_BUS_ERROR_Pos            8UL
#define SCB2_INTR_S_I2C_BUS_ERROR_Msk            0x00000100UL
#define SCB2_INTR_S_I2C_GENERAL_Pos              7UL
#define SCB2_INTR_S_I2C_GENERAL_Msk              0x00000080UL
#define SCB2_INTR_S_I2C_ADDR_MATCH_Pos           6UL
#define SCB2_INTR_S_I2C_ADDR_MATCH_Msk           0x00000040UL
#define SCB2_INTR_S_I2C_START_Pos                5UL
#define SCB2_INTR_S_I2C_START_Msk                0x00000020UL
#define SCB2_INTR_S_I2C_STOP_Pos                 4UL
#define SCB2_INTR_S_I2C_STOP_Msk                 0x00000010UL
#define SCB2_INTR_S_I2C_WRITE_STOP_Pos           3UL
#define SCB2_INTR_S_I2C_WRITE_STOP_Msk           0x00000008UL
#define SCB2_INTR_S_I2C_ACK_Pos                  2UL
#define SCB2_INTR_S_I2C_ACK_Msk                  0x00000004UL
#define SCB2_INTR_S_I2C_NACK_Pos                 1UL
#define SCB2_INTR_S_I2C_NACK_Msk                 0x00000002UL
#define SCB2_INTR_S_I2C_ARB_LOST_Pos             0UL
#define SCB2_INTR_S_I2C_ARB_LOST_Msk             0x00000001UL

/* Slave interrupt set request register. */
#define SCB2_INTR_S_SET                          (*(volatile uint32_t *)0x40260F44UL)
#define SCB2_INTR_S_SET_SPI_BUS_ERROR_Pos        11UL
#define SCB2_INTR_S_SET_SPI_BUS_ERROR_Msk        0x00000800UL
#define SCB2_INTR_S_SET_SPI_EZ_STOP_Pos          10UL
#define SCB2_INTR_S_SET_SPI_EZ_STOP_Msk          0x00000400UL
#define SCB2_INTR_S_SET_SPI_EZ_WRITE_STOP_Pos    9UL
#define SCB2_INTR_S_SET_SPI_EZ_WRITE_STOP_Msk    0x00000200UL
#define SCB2_INTR_S_SET_I2C_BUS_ERROR_Pos        8UL
#define SCB2_INTR_S_SET_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB2_INTR_S_SET_I2C_GENERAL_Pos          7UL
#define SCB2_INTR_S_SET_I2C_GENERAL_Msk          0x00000080UL
#define SCB2_INTR_S_SET_I2C_ADDR_MATCH_Pos       6UL
#define SCB2_INTR_S_SET_I2C_ADDR_MATCH_Msk       0x00000040UL
#define SCB2_INTR_S_SET_I2C_START_Pos            5UL
#define SCB2_INTR_S_SET_I2C_START_Msk            0x00000020UL
#define SCB2_INTR_S_SET_I2C_STOP_Pos             4UL
#define SCB2_INTR_S_SET_I2C_STOP_Msk             0x00000010UL
#define SCB2_INTR_S_SET_I2C_WRITE_STOP_Pos       3UL
#define SCB2_INTR_S_SET_I2C_WRITE_STOP_Msk       0x00000008UL
#define SCB2_INTR_S_SET_I2C_ACK_Pos              2UL
#define SCB2_INTR_S_SET_I2C_ACK_Msk              0x00000004UL
#define SCB2_INTR_S_SET_I2C_NACK_Pos             1UL
#define SCB2_INTR_S_SET_I2C_NACK_Msk             0x00000002UL
#define SCB2_INTR_S_SET_I2C_ARB_LOST_Pos         0UL
#define SCB2_INTR_S_SET_I2C_ARB_LOST_Msk         0x00000001UL

/* Slave interrupt mask register. */
#define SCB2_INTR_S_MASK                         (*(volatile uint32_t *)0x40260F48UL)
#define SCB2_INTR_S_MASK_SPI_BUS_ERROR_Pos       11UL
#define SCB2_INTR_S_MASK_SPI_BUS_ERROR_Msk       0x00000800UL
#define SCB2_INTR_S_MASK_SPI_EZ_STOP_Pos         10UL
#define SCB2_INTR_S_MASK_SPI_EZ_STOP_Msk         0x00000400UL
#define SCB2_INTR_S_MASK_SPI_EZ_WRITE_STOP_Pos   9UL
#define SCB2_INTR_S_MASK_SPI_EZ_WRITE_STOP_Msk   0x00000200UL
#define SCB2_INTR_S_MASK_I2C_BUS_ERROR_Pos       8UL
#define SCB2_INTR_S_MASK_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB2_INTR_S_MASK_I2C_GENERAL_Pos         7UL
#define SCB2_INTR_S_MASK_I2C_GENERAL_Msk         0x00000080UL
#define SCB2_INTR_S_MASK_I2C_ADDR_MATCH_Pos      6UL
#define SCB2_INTR_S_MASK_I2C_ADDR_MATCH_Msk      0x00000040UL
#define SCB2_INTR_S_MASK_I2C_START_Pos           5UL
#define SCB2_INTR_S_MASK_I2C_START_Msk           0x00000020UL
#define SCB2_INTR_S_MASK_I2C_STOP_Pos            4UL
#define SCB2_INTR_S_MASK_I2C_STOP_Msk            0x00000010UL
#define SCB2_INTR_S_MASK_I2C_WRITE_STOP_Pos      3UL
#define SCB2_INTR_S_MASK_I2C_WRITE_STOP_Msk      0x00000008UL
#define SCB2_INTR_S_MASK_I2C_ACK_Pos             2UL
#define SCB2_INTR_S_MASK_I2C_ACK_Msk             0x00000004UL
#define SCB2_INTR_S_MASK_I2C_NACK_Pos            1UL
#define SCB2_INTR_S_MASK_I2C_NACK_Msk            0x00000002UL
#define SCB2_INTR_S_MASK_I2C_ARB_LOST_Pos        0UL
#define SCB2_INTR_S_MASK_I2C_ARB_LOST_Msk        0x00000001UL

/* Slave interrupt masked request register */
#define SCB2_INTR_S_MASKED                       (*(volatile uint32_t *)0x40260F4CUL)
#define SCB2_INTR_S_MASKED_SPI_BUS_ERROR_Pos     11UL
#define SCB2_INTR_S_MASKED_SPI_BUS_ERROR_Msk     0x00000800UL
#define SCB2_INTR_S_MASKED_SPI_EZ_STOP_Pos       10UL
#define SCB2_INTR_S_MASKED_SPI_EZ_STOP_Msk       0x00000400UL
#define SCB2_INTR_S_MASKED_SPI_EZ_WRITE_STOP_Pos 9UL
#define SCB2_INTR_S_MASKED_SPI_EZ_WRITE_STOP_Msk 0x00000200UL
#define SCB2_INTR_S_MASKED_I2C_BUS_ERROR_Pos     8UL
#define SCB2_INTR_S_MASKED_I2C_BUS_ERROR_Msk     0x00000100UL
#define SCB2_INTR_S_MASKED_I2C_GENERAL_Pos       7UL
#define SCB2_INTR_S_MASKED_I2C_GENERAL_Msk       0x00000080UL
#define SCB2_INTR_S_MASKED_I2C_ADDR_MATCH_Pos    6UL
#define SCB2_INTR_S_MASKED_I2C_ADDR_MATCH_Msk    0x00000040UL
#define SCB2_INTR_S_MASKED_I2C_START_Pos         5UL
#define SCB2_INTR_S_MASKED_I2C_START_Msk         0x00000020UL
#define SCB2_INTR_S_MASKED_I2C_STOP_Pos          4UL
#define SCB2_INTR_S_MASKED_I2C_STOP_Msk          0x00000010UL
#define SCB2_INTR_S_MASKED_I2C_WRITE_STOP_Pos    3UL
#define SCB2_INTR_S_MASKED_I2C_WRITE_STOP_Msk    0x00000008UL
#define SCB2_INTR_S_MASKED_I2C_ACK_Pos           2UL
#define SCB2_INTR_S_MASKED_I2C_ACK_Msk           0x00000004UL
#define SCB2_INTR_S_MASKED_I2C_NACK_Pos          1UL
#define SCB2_INTR_S_MASKED_I2C_NACK_Msk          0x00000002UL
#define SCB2_INTR_S_MASKED_I2C_ARB_LOST_Pos      0UL
#define SCB2_INTR_S_MASKED_I2C_ARB_LOST_Msk      0x00000001UL

/* Transmitter interrupt request register. */
#define SCB2_INTR_TX                             (*(volatile uint32_t *)0x40260F80UL)
#define SCB2_INTR_TX_UART_ARB_LOST_Pos           10UL
#define SCB2_INTR_TX_UART_ARB_LOST_Msk           0x00000400UL
#define SCB2_INTR_TX_UART_DONE_Pos               9UL
#define SCB2_INTR_TX_UART_DONE_Msk               0x00000200UL
#define SCB2_INTR_TX_UART_NACK_Pos               8UL
#define SCB2_INTR_TX_UART_NACK_Msk               0x00000100UL
#define SCB2_INTR_TX_BLOCKED_Pos                 7UL
#define SCB2_INTR_TX_BLOCKED_Msk                 0x00000080UL
#define SCB2_INTR_TX_UNDERFLOW_Pos               6UL
#define SCB2_INTR_TX_UNDERFLOW_Msk               0x00000040UL
#define SCB2_INTR_TX_OVERFLOW_Pos                5UL
#define SCB2_INTR_TX_OVERFLOW_Msk                0x00000020UL
#define SCB2_INTR_TX_EMPTY_Pos                   4UL
#define SCB2_INTR_TX_EMPTY_Msk                   0x00000010UL
#define SCB2_INTR_TX_NOT_FULL_Pos                1UL
#define SCB2_INTR_TX_NOT_FULL_Msk                0x00000002UL
#define SCB2_INTR_TX_TRIGGER_Pos                 0UL
#define SCB2_INTR_TX_TRIGGER_Msk                 0x00000001UL

/* Transmitter interrupt set request register */
#define SCB2_INTR_TX_SET                         (*(volatile uint32_t *)0x40260F84UL)
#define SCB2_INTR_TX_SET_UART_ARB_LOST_Pos       10UL
#define SCB2_INTR_TX_SET_UART_ARB_LOST_Msk       0x00000400UL
#define SCB2_INTR_TX_SET_UART_DONE_Pos           9UL
#define SCB2_INTR_TX_SET_UART_DONE_Msk           0x00000200UL
#define SCB2_INTR_TX_SET_UART_NACK_Pos           8UL
#define SCB2_INTR_TX_SET_UART_NACK_Msk           0x00000100UL
#define SCB2_INTR_TX_SET_BLOCKED_Pos             7UL
#define SCB2_INTR_TX_SET_BLOCKED_Msk             0x00000080UL
#define SCB2_INTR_TX_SET_UNDERFLOW_Pos           6UL
#define SCB2_INTR_TX_SET_UNDERFLOW_Msk           0x00000040UL
#define SCB2_INTR_TX_SET_OVERFLOW_Pos            5UL
#define SCB2_INTR_TX_SET_OVERFLOW_Msk            0x00000020UL
#define SCB2_INTR_TX_SET_EMPTY_Pos               4UL
#define SCB2_INTR_TX_SET_EMPTY_Msk               0x00000010UL
#define SCB2_INTR_TX_SET_NOT_FULL_Pos            1UL
#define SCB2_INTR_TX_SET_NOT_FULL_Msk            0x00000002UL
#define SCB2_INTR_TX_SET_TRIGGER_Pos             0UL
#define SCB2_INTR_TX_SET_TRIGGER_Msk             0x00000001UL

/* Transmitter interrupt mask register. */
#define SCB2_INTR_TX_MASK                        (*(volatile uint32_t *)0x40260F88UL)
#define SCB2_INTR_TX_MASK_UART_ARB_LOST_Pos      10UL
#define SCB2_INTR_TX_MASK_UART_ARB_LOST_Msk      0x00000400UL
#define SCB2_INTR_TX_MASK_UART_DONE_Pos          9UL
#define SCB2_INTR_TX_MASK_UART_DONE_Msk          0x00000200UL
#define SCB2_INTR_TX_MASK_UART_NACK_Pos          8UL
#define SCB2_INTR_TX_MASK_UART_NACK_Msk          0x00000100UL
#define SCB2_INTR_TX_MASK_BLOCKED_Pos            7UL
#define SCB2_INTR_TX_MASK_BLOCKED_Msk            0x00000080UL
#define SCB2_INTR_TX_MASK_UNDERFLOW_Pos          6UL
#define SCB2_INTR_TX_MASK_UNDERFLOW_Msk          0x00000040UL
#define SCB2_INTR_TX_MASK_OVERFLOW_Pos           5UL
#define SCB2_INTR_TX_MASK_OVERFLOW_Msk           0x00000020UL
#define SCB2_INTR_TX_MASK_EMPTY_Pos              4UL
#define SCB2_INTR_TX_MASK_EMPTY_Msk              0x00000010UL
#define SCB2_INTR_TX_MASK_NOT_FULL_Pos           1UL
#define SCB2_INTR_TX_MASK_NOT_FULL_Msk           0x00000002UL
#define SCB2_INTR_TX_MASK_TRIGGER_Pos            0UL
#define SCB2_INTR_TX_MASK_TRIGGER_Msk            0x00000001UL

/* Transmitter interrupt masked request register */
#define SCB2_INTR_TX_MASKED                      (*(volatile uint32_t *)0x40260F8CUL)
#define SCB2_INTR_TX_MASKED_UART_ARB_LOST_Pos    10UL
#define SCB2_INTR_TX_MASKED_UART_ARB_LOST_Msk    0x00000400UL
#define SCB2_INTR_TX_MASKED_UART_DONE_Pos        9UL
#define SCB2_INTR_TX_MASKED_UART_DONE_Msk        0x00000200UL
#define SCB2_INTR_TX_MASKED_UART_NACK_Pos        8UL
#define SCB2_INTR_TX_MASKED_UART_NACK_Msk        0x00000100UL
#define SCB2_INTR_TX_MASKED_BLOCKED_Pos          7UL
#define SCB2_INTR_TX_MASKED_BLOCKED_Msk          0x00000080UL
#define SCB2_INTR_TX_MASKED_UNDERFLOW_Pos        6UL
#define SCB2_INTR_TX_MASKED_UNDERFLOW_Msk        0x00000040UL
#define SCB2_INTR_TX_MASKED_OVERFLOW_Pos         5UL
#define SCB2_INTR_TX_MASKED_OVERFLOW_Msk         0x00000020UL
#define SCB2_INTR_TX_MASKED_EMPTY_Pos            4UL
#define SCB2_INTR_TX_MASKED_EMPTY_Msk            0x00000010UL
#define SCB2_INTR_TX_MASKED_NOT_FULL_Pos         1UL
#define SCB2_INTR_TX_MASKED_NOT_FULL_Msk         0x00000002UL
#define SCB2_INTR_TX_MASKED_TRIGGER_Pos          0UL
#define SCB2_INTR_TX_MASKED_TRIGGER_Msk          0x00000001UL

/* Receiver interrupt request register. */
#define SCB2_INTR_RX                             (*(volatile uint32_t *)0x40260FC0UL)
#define SCB2_INTR_RX_BREAK_DETECT_Pos            11UL
#define SCB2_INTR_RX_BREAK_DETECT_Msk            0x00000800UL
#define SCB2_INTR_RX_BAUD_DETECT_Pos             10UL
#define SCB2_INTR_RX_BAUD_DETECT_Msk             0x00000400UL
#define SCB2_INTR_RX_PARITY_ERROR_Pos            9UL
#define SCB2_INTR_RX_PARITY_ERROR_Msk            0x00000200UL
#define SCB2_INTR_RX_FRAME_ERROR_Pos             8UL
#define SCB2_INTR_RX_FRAME_ERROR_Msk             0x00000100UL
#define SCB2_INTR_RX_BLOCKED_Pos                 7UL
#define SCB2_INTR_RX_BLOCKED_Msk                 0x00000080UL
#define SCB2_INTR_RX_UNDERFLOW_Pos               6UL
#define SCB2_INTR_RX_UNDERFLOW_Msk               0x00000040UL
#define SCB2_INTR_RX_OVERFLOW_Pos                5UL
#define SCB2_INTR_RX_OVERFLOW_Msk                0x00000020UL
#define SCB2_INTR_RX_FULL_Pos                    3UL
#define SCB2_INTR_RX_FULL_Msk                    0x00000008UL
#define SCB2_INTR_RX_NOT_EMPTY_Pos               2UL
#define SCB2_INTR_RX_NOT_EMPTY_Msk               0x00000004UL
#define SCB2_INTR_RX_TRIGGER_Pos                 0UL
#define SCB2_INTR_RX_TRIGGER_Msk                 0x00000001UL

/* Receiver interrupt set request register. */
#define SCB2_INTR_RX_SET                         (*(volatile uint32_t *)0x40260FC4UL)
#define SCB2_INTR_RX_SET_BREAK_DETECT_Pos        11UL
#define SCB2_INTR_RX_SET_BREAK_DETECT_Msk        0x00000800UL
#define SCB2_INTR_RX_SET_BAUD_DETECT_Pos         10UL
#define SCB2_INTR_RX_SET_BAUD_DETECT_Msk         0x00000400UL
#define SCB2_INTR_RX_SET_PARITY_ERROR_Pos        9UL
#define SCB2_INTR_RX_SET_PARITY_ERROR_Msk        0x00000200UL
#define SCB2_INTR_RX_SET_FRAME_ERROR_Pos         8UL
#define SCB2_INTR_RX_SET_FRAME_ERROR_Msk         0x00000100UL
#define SCB2_INTR_RX_SET_BLOCKED_Pos             7UL
#define SCB2_INTR_RX_SET_BLOCKED_Msk             0x00000080UL
#define SCB2_INTR_RX_SET_UNDERFLOW_Pos           6UL
#define SCB2_INTR_RX_SET_UNDERFLOW_Msk           0x00000040UL
#define SCB2_INTR_RX_SET_OVERFLOW_Pos            5UL
#define SCB2_INTR_RX_SET_OVERFLOW_Msk            0x00000020UL
#define SCB2_INTR_RX_SET_FULL_Pos                3UL
#define SCB2_INTR_RX_SET_FULL_Msk                0x00000008UL
#define SCB2_INTR_RX_SET_NOT_EMPTY_Pos           2UL
#define SCB2_INTR_RX_SET_NOT_EMPTY_Msk           0x00000004UL
#define SCB2_INTR_RX_SET_TRIGGER_Pos             0UL
#define SCB2_INTR_RX_SET_TRIGGER_Msk             0x00000001UL

/* Receiver interrupt mask register. */
#define SCB2_INTR_RX_MASK                        (*(volatile uint32_t *)0x40260FC8UL)
#define SCB2_INTR_RX_MASK_BREAK_DETECT_Pos       11UL
#define SCB2_INTR_RX_MASK_BREAK_DETECT_Msk       0x00000800UL
#define SCB2_INTR_RX_MASK_BAUD_DETECT_Pos        10UL
#define SCB2_INTR_RX_MASK_BAUD_DETECT_Msk        0x00000400UL
#define SCB2_INTR_RX_MASK_PARITY_ERROR_Pos       9UL
#define SCB2_INTR_RX_MASK_PARITY_ERROR_Msk       0x00000200UL
#define SCB2_INTR_RX_MASK_FRAME_ERROR_Pos        8UL
#define SCB2_INTR_RX_MASK_FRAME_ERROR_Msk        0x00000100UL
#define SCB2_INTR_RX_MASK_BLOCKED_Pos            7UL
#define SCB2_INTR_RX_MASK_BLOCKED_Msk            0x00000080UL
#define SCB2_INTR_RX_MASK_UNDERFLOW_Pos          6UL
#define SCB2_INTR_RX_MASK_UNDERFLOW_Msk          0x00000040UL
#define SCB2_INTR_RX_MASK_OVERFLOW_Pos           5UL
#define SCB2_INTR_RX_MASK_OVERFLOW_Msk           0x00000020UL
#define SCB2_INTR_RX_MASK_FULL_Pos               3UL
#define SCB2_INTR_RX_MASK_FULL_Msk               0x00000008UL
#define SCB2_INTR_RX_MASK_NOT_EMPTY_Pos          2UL
#define SCB2_INTR_RX_MASK_NOT_EMPTY_Msk          0x00000004UL
#define SCB2_INTR_RX_MASK_TRIGGER_Pos            0UL
#define SCB2_INTR_RX_MASK_TRIGGER_Msk            0x00000001UL

/* Receiver interrupt masked request register */
#define SCB2_INTR_RX_MASKED                      (*(volatile uint32_t *)0x40260FCCUL)
#define SCB2_INTR_RX_MASKED_BREAK_DETECT_Pos     11UL
#define SCB2_INTR_RX_MASKED_BREAK_DETECT_Msk     0x00000800UL
#define SCB2_INTR_RX_MASKED_BAUD_DETECT_Pos      10UL
#define SCB2_INTR_RX_MASKED_BAUD_DETECT_Msk      0x00000400UL
#define SCB2_INTR_RX_MASKED_PARITY_ERROR_Pos     9UL
#define SCB2_INTR_RX_MASKED_PARITY_ERROR_Msk     0x00000200UL
#define SCB2_INTR_RX_MASKED_FRAME_ERROR_Pos      8UL
#define SCB2_INTR_RX_MASKED_FRAME_ERROR_Msk      0x00000100UL
#define SCB2_INTR_RX_MASKED_BLOCKED_Pos          7UL
#define SCB2_INTR_RX_MASKED_BLOCKED_Msk          0x00000080UL
#define SCB2_INTR_RX_MASKED_UNDERFLOW_Pos        6UL
#define SCB2_INTR_RX_MASKED_UNDERFLOW_Msk        0x00000040UL
#define SCB2_INTR_RX_MASKED_OVERFLOW_Pos         5UL
#define SCB2_INTR_RX_MASKED_OVERFLOW_Msk         0x00000020UL
#define SCB2_INTR_RX_MASKED_FULL_Pos             3UL
#define SCB2_INTR_RX_MASKED_FULL_Msk             0x00000008UL
#define SCB2_INTR_RX_MASKED_NOT_EMPTY_Pos        2UL
#define SCB2_INTR_RX_MASKED_NOT_EMPTY_Msk        0x00000004UL
#define SCB2_INTR_RX_MASKED_TRIGGER_Pos          0UL
#define SCB2_INTR_RX_MASKED_TRIGGER_Msk          0x00000001UL

/* Generic control register. */
#define SCB3_CTRL                                (*(volatile uint32_t *)0x40270000UL)
#define SCB3_CTRL_ENABLED_Pos                    31UL
#define SCB3_CTRL_ENABLED_Msk                    0x80000000UL
#define SCB3_CTRL_MODE_Pos                       24UL
#define SCB3_CTRL_MODE_Msk                       0x03000000UL
#define SCB3_CTRL_BLOCK_Pos                      17UL
#define SCB3_CTRL_BLOCK_Msk                      0x00020000UL
#define SCB3_CTRL_ADDR_ACCEPT_Pos                16UL
#define SCB3_CTRL_ADDR_ACCEPT_Msk                0x00010000UL
#define SCB3_CTRL_BYTE_MODE_Pos                  11UL
#define SCB3_CTRL_BYTE_MODE_Msk                  0x00000800UL
#define SCB3_CTRL_EZ_MODE_Pos                    10UL
#define SCB3_CTRL_EZ_MODE_Msk                    0x00000400UL
#define SCB3_CTRL_EC_OP_MODE_Pos                 9UL
#define SCB3_CTRL_EC_OP_MODE_Msk                 0x00000200UL
#define SCB3_CTRL_EC_AM_MODE_Pos                 8UL
#define SCB3_CTRL_EC_AM_MODE_Msk                 0x00000100UL
#define SCB3_CTRL_OVS_Pos                        0UL
#define SCB3_CTRL_OVS_Msk                        0x0000000FUL

/* Generic status register. */
#define SCB3_STATUS                              (*(volatile uint32_t *)0x40270004UL)
#define SCB3_STATUS_EC_BUSY_Pos                  0UL
#define SCB3_STATUS_EC_BUSY_Msk                  0x00000001UL

/* SPI control register. */
#define SCB3_SPI_CTRL                            (*(volatile uint32_t *)0x40270020UL)
#define SCB3_SPI_CTRL_MASTER_MODE_Pos            31UL
#define SCB3_SPI_CTRL_MASTER_MODE_Msk            0x80000000UL
#define SCB3_SPI_CTRL_SLAVE_SELECT_Pos           26UL
#define SCB3_SPI_CTRL_SLAVE_SELECT_Msk           0x0C000000UL
#define SCB3_SPI_CTRL_MODE_Pos                   24UL
#define SCB3_SPI_CTRL_MODE_Msk                   0x03000000UL
#define SCB3_SPI_CTRL_LOOPBACK_Pos               16UL
#define SCB3_SPI_CTRL_LOOPBACK_Msk               0x00010000UL
#define SCB3_SPI_CTRL_SSEL_POLARITY3_Pos         11UL
#define SCB3_SPI_CTRL_SSEL_POLARITY3_Msk         0x00000800UL
#define SCB3_SPI_CTRL_SSEL_POLARITY2_Pos         10UL
#define SCB3_SPI_CTRL_SSEL_POLARITY2_Msk         0x00000400UL
#define SCB3_SPI_CTRL_SSEL_POLARITY1_Pos         9UL
#define SCB3_SPI_CTRL_SSEL_POLARITY1_Msk         0x00000200UL
#define SCB3_SPI_CTRL_SSEL_POLARITY0_Pos         8UL
#define SCB3_SPI_CTRL_SSEL_POLARITY0_Msk         0x00000100UL
#define SCB3_SPI_CTRL_SCLK_CONTINUOUS_Pos        5UL
#define SCB3_SPI_CTRL_SCLK_CONTINUOUS_Msk        0x00000020UL
#define SCB3_SPI_CTRL_LATE_MISO_SAMPLE_Pos       4UL
#define SCB3_SPI_CTRL_LATE_MISO_SAMPLE_Msk       0x00000010UL
#define SCB3_SPI_CTRL_CPOL_Pos                   3UL
#define SCB3_SPI_CTRL_CPOL_Msk                   0x00000008UL
#define SCB3_SPI_CTRL_CPHA_Pos                   2UL
#define SCB3_SPI_CTRL_CPHA_Msk                   0x00000004UL
#define SCB3_SPI_CTRL_SELECT_PRECEDE_Pos         1UL
#define SCB3_SPI_CTRL_SELECT_PRECEDE_Msk         0x00000002UL
#define SCB3_SPI_CTRL_CONTINUOUS_Pos             0UL
#define SCB3_SPI_CTRL_CONTINUOUS_Msk             0x00000001UL

/* SPI status register. */
#define SCB3_SPI_STATUS                          (*(volatile uint32_t *)0x40270024UL)
#define SCB3_SPI_STATUS_BASE_EZ_ADDR_Pos         16UL
#define SCB3_SPI_STATUS_BASE_EZ_ADDR_Msk         0x00FF0000UL
#define SCB3_SPI_STATUS_CURR_EZ_ADDR_Pos         8UL
#define SCB3_SPI_STATUS_CURR_EZ_ADDR_Msk         0x0000FF00UL
#define SCB3_SPI_STATUS_SPI_EC_BUSY_Pos          1UL
#define SCB3_SPI_STATUS_SPI_EC_BUSY_Msk          0x00000002UL
#define SCB3_SPI_STATUS_BUS_BUSY_Pos             0UL
#define SCB3_SPI_STATUS_BUS_BUSY_Msk             0x00000001UL

/* UART control register. */
#define SCB3_UART_CTRL                           (*(volatile uint32_t *)0x40270040UL)
#define SCB3_UART_CTRL_MODE_Pos                  24UL
#define SCB3_UART_CTRL_MODE_Msk                  0x03000000UL
#define SCB3_UART_CTRL_LOOPBACK_Pos              16UL
#define SCB3_UART_CTRL_LOOPBACK_Msk              0x00010000UL

/* UART transmitter control register. */
#define SCB3_UART_TX_CTRL                        (*(volatile uint32_t *)0x40270044UL)
#define SCB3_UART_TX_CTRL_RETRY_ON_NACK_Pos      8UL
#define SCB3_UART_TX_CTRL_RETRY_ON_NACK_Msk      0x00000100UL
#define SCB3_UART_TX_CTRL_PARITY_ENABLED_Pos     5UL
#define SCB3_UART_TX_CTRL_PARITY_ENABLED_Msk     0x00000020UL
#define SCB3_UART_TX_CTRL_PARITY_Pos             4UL
#define SCB3_UART_TX_CTRL_PARITY_Msk             0x00000010UL
#define SCB3_UART_TX_CTRL_STOP_BITS_Pos          0UL
#define SCB3_UART_TX_CTRL_STOP_BITS_Msk          0x00000007UL

/* UART receiver control register. */
#define SCB3_UART_RX_CTRL                        (*(volatile uint32_t *)0x40270048UL)
#define SCB3_UART_RX_CTRL_BREAK_WIDTH_Pos        16UL
#define SCB3_UART_RX_CTRL_BREAK_WIDTH_Msk        0x000F0000UL
#define SCB3_UART_RX_CTRL_SKIP_START_Pos         13UL
#define SCB3_UART_RX_CTRL_SKIP_START_Msk         0x00002000UL
#define SCB3_UART_RX_CTRL_LIN_MODE_Pos           12UL
#define SCB3_UART_RX_CTRL_LIN_MODE_Msk           0x00001000UL
#define SCB3_UART_RX_CTRL_MP_MODE_Pos            10UL
#define SCB3_UART_RX_CTRL_MP_MODE_Msk            0x00000400UL
#define SCB3_UART_RX_CTRL_DROP_ON_FRAME_ERR_Pos  9UL
#define SCB3_UART_RX_CTRL_DROP_ON_FRAME_ERR_Msk  0x00000200UL
#define SCB3_UART_RX_CTRL_DROP_ON_PARITY_ERR_Pos 8UL
#define SCB3_UART_RX_CTRL_DROP_ON_PARITY_ERR_Msk 0x00000100UL
#define SCB3_UART_RX_CTRL_POLARITY_Pos           6UL
#define SCB3_UART_RX_CTRL_POLARITY_Msk           0x00000040UL
#define SCB3_UART_RX_CTRL_PARITY_ENABLED_Pos     5UL
#define SCB3_UART_RX_CTRL_PARITY_ENABLED_Msk     0x00000020UL
#define SCB3_UART_RX_CTRL_PARITY_Pos             4UL
#define SCB3_UART_RX_CTRL_PARITY_Msk             0x00000010UL
#define SCB3_UART_RX_CTRL_STOP_BITS_Pos          0UL
#define SCB3_UART_RX_CTRL_STOP_BITS_Msk          0x00000007UL

/* UART receiver status register. */
#define SCB3_UART_RX_STATUS                      (*(volatile uint32_t *)0x4027004CUL)
#define SCB3_UART_RX_STATUS_BR_COUNTER_Pos       0UL
#define SCB3_UART_RX_STATUS_BR_COUNTER_Msk       0x00000FFFUL

/* UART flow control register */
#define SCB3_UART_FLOW_CTRL                      (*(volatile uint32_t *)0x40270050UL)
#define SCB3_UART_FLOW_CTRL_CTS_ENABLED_Pos      25UL
#define SCB3_UART_FLOW_CTRL_CTS_ENABLED_Msk      0x02000000UL
#define SCB3_UART_FLOW_CTRL_CTS_POLARITY_Pos     24UL
#define SCB3_UART_FLOW_CTRL_CTS_POLARITY_Msk     0x01000000UL
#define SCB3_UART_FLOW_CTRL_RTS_POLARITY_Pos     16UL
#define SCB3_UART_FLOW_CTRL_RTS_POLARITY_Msk     0x00010000UL
#define SCB3_UART_FLOW_CTRL_TRIGGER_LEVEL_Pos    0UL
#define SCB3_UART_FLOW_CTRL_TRIGGER_LEVEL_Msk    0x0000000FUL

/* I2C control register. */
#define SCB3_I2C_CTRL                            (*(volatile uint32_t *)0x40270060UL)
#define SCB3_I2C_CTRL_MASTER_MODE_Pos            31UL
#define SCB3_I2C_CTRL_MASTER_MODE_Msk            0x80000000UL
#define SCB3_I2C_CTRL_SLAVE_MODE_Pos             30UL
#define SCB3_I2C_CTRL_SLAVE_MODE_Msk             0x40000000UL
#define SCB3_I2C_CTRL_LOOPBACK_Pos               16UL
#define SCB3_I2C_CTRL_LOOPBACK_Msk               0x00010000UL
#define SCB3_I2C_CTRL_S_NOT_READY_DATA_N_Pos     15UL
#define SCB3_I2C_CTRL_S_NOT_READY_DATA_N_Msk     0x00008000UL
#define SCB3_I2C_CTRL_S_NOT_READY_ADDR__Pos      14UL
#define SCB3_I2C_CTRL_S_NOT_READY_ADDR__Msk      0x00004000UL
#define SCB3_I2C_CTRL_S_READY_DATA_ACK_Pos       13UL
#define SCB3_I2C_CTRL_S_READY_DATA_ACK_Msk       0x00002000UL
#define SCB3_I2C_CTRL_S_READY_ADDR_ACK_Pos       12UL
#define SCB3_I2C_CTRL_S_READY_ADDR_ACK_Msk       0x00001000UL
#define SCB3_I2C_CTRL_S_GENERAL_IGNORE_Pos       11UL
#define SCB3_I2C_CTRL_S_GENERAL_IGNORE_Msk       0x00000800UL
#define SCB3_I2C_CTRL_M_NOT_READY_DATA__Pos      9UL
#define SCB3_I2C_CTRL_M_NOT_READY_DATA__Msk      0x00000200UL
#define SCB3_I2C_CTRL_M_READY_DATA_ACK_Pos       8UL
#define SCB3_I2C_CTRL_M_READY_DATA_ACK_Msk       0x00000100UL
#define SCB3_I2C_CTRL_LOW_PHASE_OVS_Pos          4UL
#define SCB3_I2C_CTRL_LOW_PHASE_OVS_Msk          0x000000F0UL
#define SCB3_I2C_CTRL_HIGH_PHASE_OVS_Pos         0UL
#define SCB3_I2C_CTRL_HIGH_PHASE_OVS_Msk         0x0000000FUL

/* I2C status register. */
#define SCB3_I2C_STATUS                          (*(volatile uint32_t *)0x40270064UL)
#define SCB3_I2C_STATUS_BASE_EZ_ADDR_Pos         16UL
#define SCB3_I2C_STATUS_BASE_EZ_ADDR_Msk         0x00FF0000UL
#define SCB3_I2C_STATUS_CURR_EZ_ADDR_Pos         8UL
#define SCB3_I2C_STATUS_CURR_EZ_ADDR_Msk         0x0000FF00UL
#define SCB3_I2C_STATUS_M_READ_Pos               5UL
#define SCB3_I2C_STATUS_M_READ_Msk               0x00000020UL
#define SCB3_I2C_STATUS_S_READ_Pos               4UL
#define SCB3_I2C_STATUS_S_READ_Msk               0x00000010UL
#define SCB3_I2C_STATUS_I2C_EC_BUSY_Pos          1UL
#define SCB3_I2C_STATUS_I2C_EC_BUSY_Msk          0x00000002UL
#define SCB3_I2C_STATUS_BUS_BUSY_Pos             0UL
#define SCB3_I2C_STATUS_BUS_BUSY_Msk             0x00000001UL

/* I2C master command register. */
#define SCB3_I2C_M_CMD                           (*(volatile uint32_t *)0x40270068UL)
#define SCB3_I2C_M_CMD_M_STOP_Pos                4UL
#define SCB3_I2C_M_CMD_M_STOP_Msk                0x00000010UL
#define SCB3_I2C_M_CMD_M_NACK_Pos                3UL
#define SCB3_I2C_M_CMD_M_NACK_Msk                0x00000008UL
#define SCB3_I2C_M_CMD_M_ACK_Pos                 2UL
#define SCB3_I2C_M_CMD_M_ACK_Msk                 0x00000004UL
#define SCB3_I2C_M_CMD_M_START_ON_IDLE_Pos       1UL
#define SCB3_I2C_M_CMD_M_START_ON_IDLE_Msk       0x00000002UL
#define SCB3_I2C_M_CMD_M_START_Pos               0UL
#define SCB3_I2C_M_CMD_M_START_Msk               0x00000001UL

/* I2C slave command register. */
#define SCB3_I2C_S_CMD                           (*(volatile uint32_t *)0x4027006CUL)
#define SCB3_I2C_S_CMD_S_NACK_Pos                1UL
#define SCB3_I2C_S_CMD_S_NACK_Msk                0x00000002UL
#define SCB3_I2C_S_CMD_S_ACK_Pos                 0UL
#define SCB3_I2C_S_CMD_S_ACK_Msk                 0x00000001UL

/* I2C configuration register. */
#define SCB3_I2C_CFG                             (*(volatile uint32_t *)0x40270070UL)
#define SCB3_I2C_CFG_SDA_OUT_FILT_SEL_Pos        28UL
#define SCB3_I2C_CFG_SDA_OUT_FILT_SEL_Msk        0x30000000UL
#define SCB3_I2C_CFG_SDA_OUT_FILT2_TRIM_Pos      20UL
#define SCB3_I2C_CFG_SDA_OUT_FILT2_TRIM_Msk      0x00300000UL
#define SCB3_I2C_CFG_SDA_OUT_FILT1_TRIM_Pos      18UL
#define SCB3_I2C_CFG_SDA_OUT_FILT1_TRIM_Msk      0x000C0000UL
#define SCB3_I2C_CFG_SDA_OUT_FILT0_TRIM_Pos      16UL
#define SCB3_I2C_CFG_SDA_OUT_FILT0_TRIM_Msk      0x00030000UL
#define SCB3_I2C_CFG_SCL_IN_FILT_SEL_Pos         12UL
#define SCB3_I2C_CFG_SCL_IN_FILT_SEL_Msk         0x00001000UL
#define SCB3_I2C_CFG_SCL_IN_FILT_TRIM_Pos        8UL
#define SCB3_I2C_CFG_SCL_IN_FILT_TRIM_Msk        0x00000300UL
#define SCB3_I2C_CFG_SDA_IN_FILT_SEL_Pos         4UL
#define SCB3_I2C_CFG_SDA_IN_FILT_SEL_Msk         0x00000010UL
#define SCB3_I2C_CFG_SDA_IN_FILT_TRIM_Pos        0UL
#define SCB3_I2C_CFG_SDA_IN_FILT_TRIM_Msk        0x00000003UL

/* Transmitter control register. */
#define SCB3_TX_CTRL                             (*(volatile uint32_t *)0x40270200UL)
#define SCB3_TX_CTRL_MSB_FIRST_Pos               8UL
#define SCB3_TX_CTRL_MSB_FIRST_Msk               0x00000100UL
#define SCB3_TX_CTRL_DATA_WIDTH_Pos              0UL
#define SCB3_TX_CTRL_DATA_WIDTH_Msk              0x0000000FUL

/* Transmitter FIFO control register. */
#define SCB3_TX_FIFO_CTRL                        (*(volatile uint32_t *)0x40270204UL)
#define SCB3_TX_FIFO_CTRL_FREEZE_Pos             17UL
#define SCB3_TX_FIFO_CTRL_FREEZE_Msk             0x00020000UL
#define SCB3_TX_FIFO_CTRL_CLEAR_Pos              16UL
#define SCB3_TX_FIFO_CTRL_CLEAR_Msk              0x00010000UL
#define SCB3_TX_FIFO_CTRL_TRIGGER_LEVEL_Pos      0UL
#define SCB3_TX_FIFO_CTRL_TRIGGER_LEVEL_Msk      0x0000000FUL

/* Transmitter FIFO status register. */
#define SCB3_TX_FIFO_STATUS                      (*(volatile uint32_t *)0x40270208UL)
#define SCB3_TX_FIFO_STATUS_WR_PTR_Pos           24UL
#define SCB3_TX_FIFO_STATUS_WR_PTR_Msk           0x0F000000UL
#define SCB3_TX_FIFO_STATUS_RD_PTR_Pos           16UL
#define SCB3_TX_FIFO_STATUS_RD_PTR_Msk           0x000F0000UL
#define SCB3_TX_FIFO_STATUS_SR_VALID_Pos         15UL
#define SCB3_TX_FIFO_STATUS_SR_VALID_Msk         0x00008000UL
#define SCB3_TX_FIFO_STATUS_USED_Pos             0UL
#define SCB3_TX_FIFO_STATUS_USED_Msk             0x0000001FUL

/* Transmitter FIFO write register. */
#define SCB3_TX_FIFO_WR                          (*(volatile uint32_t *)0x40270240UL)
#define SCB3_TX_FIFO_WR_DATA_Pos                 0UL
#define SCB3_TX_FIFO_WR_DATA_Msk                 0x0000FFFFUL

/* Receiver control register. */
#define SCB3_RX_CTRL                             (*(volatile uint32_t *)0x40270300UL)
#define SCB3_RX_CTRL_MEDIAN_Pos                  9UL
#define SCB3_RX_CTRL_MEDIAN_Msk                  0x00000200UL
#define SCB3_RX_CTRL_MSB_FIRST_Pos               8UL
#define SCB3_RX_CTRL_MSB_FIRST_Msk               0x00000100UL
#define SCB3_RX_CTRL_DATA_WIDTH_Pos              0UL
#define SCB3_RX_CTRL_DATA_WIDTH_Msk              0x0000000FUL

/* Receiver FIFO control register. */
#define SCB3_RX_FIFO_CTRL                        (*(volatile uint32_t *)0x40270304UL)
#define SCB3_RX_FIFO_CTRL_FREEZE_Pos             17UL
#define SCB3_RX_FIFO_CTRL_FREEZE_Msk             0x00020000UL
#define SCB3_RX_FIFO_CTRL_CLEAR_Pos              16UL
#define SCB3_RX_FIFO_CTRL_CLEAR_Msk              0x00010000UL
#define SCB3_RX_FIFO_CTRL_TRIGGER_LEVEL_Pos      0UL
#define SCB3_RX_FIFO_CTRL_TRIGGER_LEVEL_Msk      0x0000000FUL

/* Receiver FIFO status register. */
#define SCB3_RX_FIFO_STATUS                      (*(volatile uint32_t *)0x40270308UL)
#define SCB3_RX_FIFO_STATUS_WR_PTR_Pos           24UL
#define SCB3_RX_FIFO_STATUS_WR_PTR_Msk           0x0F000000UL
#define SCB3_RX_FIFO_STATUS_RD_PTR_Pos           16UL
#define SCB3_RX_FIFO_STATUS_RD_PTR_Msk           0x000F0000UL
#define SCB3_RX_FIFO_STATUS_SR_VALID_Pos         15UL
#define SCB3_RX_FIFO_STATUS_SR_VALID_Msk         0x00008000UL
#define SCB3_RX_FIFO_STATUS_USED_Pos             0UL
#define SCB3_RX_FIFO_STATUS_USED_Msk             0x0000001FUL

/* Slave address and mask register. */
#define SCB3_RX_MATCH                            (*(volatile uint32_t *)0x40270310UL)
#define SCB3_RX_MATCH_MASK_Pos                   16UL
#define SCB3_RX_MATCH_MASK_Msk                   0x00FF0000UL
#define SCB3_RX_MATCH_ADDR_Pos                   0UL
#define SCB3_RX_MATCH_ADDR_Msk                   0x000000FFUL

/* Receiver FIFO read register. */
#define SCB3_RX_FIFO_RD                          (*(volatile uint32_t *)0x40270340UL)
#define SCB3_RX_FIFO_RD_DATA_Pos                 0UL
#define SCB3_RX_FIFO_RD_DATA_Msk                 0x0000FFFFUL

/* Receiver FIFO read register. */
#define SCB3_RX_FIFO_RD_SILENT                   (*(volatile uint32_t *)0x40270344UL)
#define SCB3_RX_FIFO_RD_SILENT_DATA_Pos          0UL
#define SCB3_RX_FIFO_RD_SILENT_DATA_Msk          0x0000FFFFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA0                            (*(volatile uint32_t *)0x40270400UL)
#define SCB3_EZ_DATA0_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA0_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA1                            (*(volatile uint32_t *)0x40270404UL)
#define SCB3_EZ_DATA1_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA1_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA2                            (*(volatile uint32_t *)0x40270408UL)
#define SCB3_EZ_DATA2_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA2_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA3                            (*(volatile uint32_t *)0x4027040CUL)
#define SCB3_EZ_DATA3_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA3_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA4                            (*(volatile uint32_t *)0x40270410UL)
#define SCB3_EZ_DATA4_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA4_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA5                            (*(volatile uint32_t *)0x40270414UL)
#define SCB3_EZ_DATA5_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA5_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA6                            (*(volatile uint32_t *)0x40270418UL)
#define SCB3_EZ_DATA6_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA6_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA7                            (*(volatile uint32_t *)0x4027041CUL)
#define SCB3_EZ_DATA7_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA7_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA8                            (*(volatile uint32_t *)0x40270420UL)
#define SCB3_EZ_DATA8_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA8_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA9                            (*(volatile uint32_t *)0x40270424UL)
#define SCB3_EZ_DATA9_EZ_DATA_Pos                0UL
#define SCB3_EZ_DATA9_EZ_DATA_Msk                0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA10                           (*(volatile uint32_t *)0x40270428UL)
#define SCB3_EZ_DATA10_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA10_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA11                           (*(volatile uint32_t *)0x4027042CUL)
#define SCB3_EZ_DATA11_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA11_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA12                           (*(volatile uint32_t *)0x40270430UL)
#define SCB3_EZ_DATA12_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA12_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA13                           (*(volatile uint32_t *)0x40270434UL)
#define SCB3_EZ_DATA13_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA13_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA14                           (*(volatile uint32_t *)0x40270438UL)
#define SCB3_EZ_DATA14_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA14_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA15                           (*(volatile uint32_t *)0x4027043CUL)
#define SCB3_EZ_DATA15_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA15_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA16                           (*(volatile uint32_t *)0x40270440UL)
#define SCB3_EZ_DATA16_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA16_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA17                           (*(volatile uint32_t *)0x40270444UL)
#define SCB3_EZ_DATA17_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA17_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA18                           (*(volatile uint32_t *)0x40270448UL)
#define SCB3_EZ_DATA18_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA18_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA19                           (*(volatile uint32_t *)0x4027044CUL)
#define SCB3_EZ_DATA19_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA19_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA20                           (*(volatile uint32_t *)0x40270450UL)
#define SCB3_EZ_DATA20_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA20_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA21                           (*(volatile uint32_t *)0x40270454UL)
#define SCB3_EZ_DATA21_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA21_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA22                           (*(volatile uint32_t *)0x40270458UL)
#define SCB3_EZ_DATA22_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA22_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA23                           (*(volatile uint32_t *)0x4027045CUL)
#define SCB3_EZ_DATA23_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA23_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA24                           (*(volatile uint32_t *)0x40270460UL)
#define SCB3_EZ_DATA24_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA24_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA25                           (*(volatile uint32_t *)0x40270464UL)
#define SCB3_EZ_DATA25_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA25_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA26                           (*(volatile uint32_t *)0x40270468UL)
#define SCB3_EZ_DATA26_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA26_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA27                           (*(volatile uint32_t *)0x4027046CUL)
#define SCB3_EZ_DATA27_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA27_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA28                           (*(volatile uint32_t *)0x40270470UL)
#define SCB3_EZ_DATA28_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA28_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA29                           (*(volatile uint32_t *)0x40270474UL)
#define SCB3_EZ_DATA29_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA29_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA30                           (*(volatile uint32_t *)0x40270478UL)
#define SCB3_EZ_DATA30_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA30_EZ_DATA_Msk               0x000000FFUL

/* Memory buffer registers. */
#define SCB3_EZ_DATA31                           (*(volatile uint32_t *)0x4027047CUL)
#define SCB3_EZ_DATA31_EZ_DATA_Pos               0UL
#define SCB3_EZ_DATA31_EZ_DATA_Msk               0x000000FFUL

/* Active clocked interrupt signal register */
#define SCB3_INTR_CAUSE                          (*(volatile uint32_t *)0x40270E00UL)
#define SCB3_INTR_CAUSE_SPI_EC_Pos               5UL
#define SCB3_INTR_CAUSE_SPI_EC_Msk               0x00000020UL
#define SCB3_INTR_CAUSE_I2C_EC_Pos               4UL
#define SCB3_INTR_CAUSE_I2C_EC_Msk               0x00000010UL
#define SCB3_INTR_CAUSE_RX_Pos                   3UL
#define SCB3_INTR_CAUSE_RX_Msk                   0x00000008UL
#define SCB3_INTR_CAUSE_TX_Pos                   2UL
#define SCB3_INTR_CAUSE_TX_Msk                   0x00000004UL
#define SCB3_INTR_CAUSE_S_Pos                    1UL
#define SCB3_INTR_CAUSE_S_Msk                    0x00000002UL
#define SCB3_INTR_CAUSE_M_Pos                    0UL
#define SCB3_INTR_CAUSE_M_Msk                    0x00000001UL

/* Externally clocked I2C interrupt request register */
#define SCB3_INTR_I2C_EC                         (*(volatile uint32_t *)0x40270E80UL)
#define SCB3_INTR_I2C_EC_EZ_READ_STOP_Pos        3UL
#define SCB3_INTR_I2C_EC_EZ_READ_STOP_Msk        0x00000008UL
#define SCB3_INTR_I2C_EC_EZ_WRITE_STOP_Pos       2UL
#define SCB3_INTR_I2C_EC_EZ_WRITE_STOP_Msk       0x00000004UL
#define SCB3_INTR_I2C_EC_EZ_STOP_Pos             1UL
#define SCB3_INTR_I2C_EC_EZ_STOP_Msk             0x00000002UL
#define SCB3_INTR_I2C_EC_WAKE_UP_Pos             0UL
#define SCB3_INTR_I2C_EC_WAKE_UP_Msk             0x00000001UL

/* Externally clocked I2C interrupt mask register */
#define SCB3_INTR_I2C_EC_MASK                    (*(volatile uint32_t *)0x40270E88UL)
#define SCB3_INTR_I2C_EC_MASK_EZ_READ_STOP_Pos   3UL
#define SCB3_INTR_I2C_EC_MASK_EZ_READ_STOP_Msk   0x00000008UL
#define SCB3_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Pos  2UL
#define SCB3_INTR_I2C_EC_MASK_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB3_INTR_I2C_EC_MASK_EZ_STOP_Pos        1UL
#define SCB3_INTR_I2C_EC_MASK_EZ_STOP_Msk        0x00000002UL
#define SCB3_INTR_I2C_EC_MASK_WAKE_UP_Pos        0UL
#define SCB3_INTR_I2C_EC_MASK_WAKE_UP_Msk        0x00000001UL

/* Externally clocked I2C interrupt masked register */
#define SCB3_INTR_I2C_EC_MASKED                  (*(volatile uint32_t *)0x40270E8CUL)
#define SCB3_INTR_I2C_EC_MASKED_EZ_READ_STOP_Pos 3UL
#define SCB3_INTR_I2C_EC_MASKED_EZ_READ_STOP_Msk 0x00000008UL
#define SCB3_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Pos 2UL
#define SCB3_INTR_I2C_EC_MASKED_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB3_INTR_I2C_EC_MASKED_EZ_STOP_Pos      1UL
#define SCB3_INTR_I2C_EC_MASKED_EZ_STOP_Msk      0x00000002UL
#define SCB3_INTR_I2C_EC_MASKED_WAKE_UP_Pos      0UL
#define SCB3_INTR_I2C_EC_MASKED_WAKE_UP_Msk      0x00000001UL

/* Externally clocked SPI interrupt request register */
#define SCB3_INTR_SPI_EC                         (*(volatile uint32_t *)0x40270EC0UL)
#define SCB3_INTR_SPI_EC_EZ_READ_STOP_Pos        3UL
#define SCB3_INTR_SPI_EC_EZ_READ_STOP_Msk        0x00000008UL
#define SCB3_INTR_SPI_EC_EZ_WRITE_STOP_Pos       2UL
#define SCB3_INTR_SPI_EC_EZ_WRITE_STOP_Msk       0x00000004UL
#define SCB3_INTR_SPI_EC_EZ_STOP_Pos             1UL
#define SCB3_INTR_SPI_EC_EZ_STOP_Msk             0x00000002UL
#define SCB3_INTR_SPI_EC_WAKE_UP_Pos             0UL
#define SCB3_INTR_SPI_EC_WAKE_UP_Msk             0x00000001UL

/* Externally clocked SPI interrupt mask register */
#define SCB3_INTR_SPI_EC_MASK                    (*(volatile uint32_t *)0x40270EC8UL)
#define SCB3_INTR_SPI_EC_MASK_EZ_READ_STOP_Pos   3UL
#define SCB3_INTR_SPI_EC_MASK_EZ_READ_STOP_Msk   0x00000008UL
#define SCB3_INTR_SPI_EC_MASK_EZ_WRITE_STOP_Pos  2UL
#define SCB3_INTR_SPI_EC_MASK_EZ_WRITE_STOP_Msk  0x00000004UL
#define SCB3_INTR_SPI_EC_MASK_EZ_STOP_Pos        1UL
#define SCB3_INTR_SPI_EC_MASK_EZ_STOP_Msk        0x00000002UL
#define SCB3_INTR_SPI_EC_MASK_WAKE_UP_Pos        0UL
#define SCB3_INTR_SPI_EC_MASK_WAKE_UP_Msk        0x00000001UL

/* Externally clocked SPI interrupt masked register */
#define SCB3_INTR_SPI_EC_MASKED                  (*(volatile uint32_t *)0x40270ECCUL)
#define SCB3_INTR_SPI_EC_MASKED_EZ_READ_STOP_Pos 3UL
#define SCB3_INTR_SPI_EC_MASKED_EZ_READ_STOP_Msk 0x00000008UL
#define SCB3_INTR_SPI_EC_MASKED_EZ_WRITE_STOP_Pos 2UL
#define SCB3_INTR_SPI_EC_MASKED_EZ_WRITE_STOP_Msk 0x00000004UL
#define SCB3_INTR_SPI_EC_MASKED_EZ_STOP_Pos      1UL
#define SCB3_INTR_SPI_EC_MASKED_EZ_STOP_Msk      0x00000002UL
#define SCB3_INTR_SPI_EC_MASKED_WAKE_UP_Pos      0UL
#define SCB3_INTR_SPI_EC_MASKED_WAKE_UP_Msk      0x00000001UL

/* Master interrupt request register. */
#define SCB3_INTR_M                              (*(volatile uint32_t *)0x40270F00UL)
#define SCB3_INTR_M_SPI_DONE_Pos                 9UL
#define SCB3_INTR_M_SPI_DONE_Msk                 0x00000200UL
#define SCB3_INTR_M_I2C_BUS_ERROR_Pos            8UL
#define SCB3_INTR_M_I2C_BUS_ERROR_Msk            0x00000100UL
#define SCB3_INTR_M_I2C_STOP_Pos                 4UL
#define SCB3_INTR_M_I2C_STOP_Msk                 0x00000010UL
#define SCB3_INTR_M_I2C_ACK_Pos                  2UL
#define SCB3_INTR_M_I2C_ACK_Msk                  0x00000004UL
#define SCB3_INTR_M_I2C_NACK_Pos                 1UL
#define SCB3_INTR_M_I2C_NACK_Msk                 0x00000002UL
#define SCB3_INTR_M_I2C_ARB_LOST_Pos             0UL
#define SCB3_INTR_M_I2C_ARB_LOST_Msk             0x00000001UL

/* Master interrupt set request register */
#define SCB3_INTR_M_SET                          (*(volatile uint32_t *)0x40270F04UL)
#define SCB3_INTR_M_SET_SPI_DONE_Pos             9UL
#define SCB3_INTR_M_SET_SPI_DONE_Msk             0x00000200UL
#define SCB3_INTR_M_SET_I2C_BUS_ERROR_Pos        8UL
#define SCB3_INTR_M_SET_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB3_INTR_M_SET_I2C_STOP_Pos             4UL
#define SCB3_INTR_M_SET_I2C_STOP_Msk             0x00000010UL
#define SCB3_INTR_M_SET_I2C_ACK_Pos              2UL
#define SCB3_INTR_M_SET_I2C_ACK_Msk              0x00000004UL
#define SCB3_INTR_M_SET_I2C_NACK_Pos             1UL
#define SCB3_INTR_M_SET_I2C_NACK_Msk             0x00000002UL
#define SCB3_INTR_M_SET_I2C_ARB_LOST_Pos         0UL
#define SCB3_INTR_M_SET_I2C_ARB_LOST_Msk         0x00000001UL

/* Master interrupt mask register. */
#define SCB3_INTR_M_MASK                         (*(volatile uint32_t *)0x40270F08UL)
#define SCB3_INTR_M_MASK_SPI_DONE_Pos            9UL
#define SCB3_INTR_M_MASK_SPI_DONE_Msk            0x00000200UL
#define SCB3_INTR_M_MASK_I2C_BUS_ERROR_Pos       8UL
#define SCB3_INTR_M_MASK_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB3_INTR_M_MASK_I2C_STOP_Pos            4UL
#define SCB3_INTR_M_MASK_I2C_STOP_Msk            0x00000010UL
#define SCB3_INTR_M_MASK_I2C_ACK_Pos             2UL
#define SCB3_INTR_M_MASK_I2C_ACK_Msk             0x00000004UL
#define SCB3_INTR_M_MASK_I2C_NACK_Pos            1UL
#define SCB3_INTR_M_MASK_I2C_NACK_Msk            0x00000002UL
#define SCB3_INTR_M_MASK_I2C_ARB_LOST_Pos        0UL
#define SCB3_INTR_M_MASK_I2C_ARB_LOST_Msk        0x00000001UL

/* Master interrupt masked request register */
#define SCB3_INTR_M_MASKED                       (*(volatile uint32_t *)0x40270F0CUL)
#define SCB3_INTR_M_MASKED_SPI_DONE_Pos          9UL
#define SCB3_INTR_M_MASKED_SPI_DONE_Msk          0x00000200UL
#define SCB3_INTR_M_MASKED_I2C_BUS_ERROR_Pos     8UL
#define SCB3_INTR_M_MASKED_I2C_BUS_ERROR_Msk     0x00000100UL
#define SCB3_INTR_M_MASKED_I2C_STOP_Pos          4UL
#define SCB3_INTR_M_MASKED_I2C_STOP_Msk          0x00000010UL
#define SCB3_INTR_M_MASKED_I2C_ACK_Pos           2UL
#define SCB3_INTR_M_MASKED_I2C_ACK_Msk           0x00000004UL
#define SCB3_INTR_M_MASKED_I2C_NACK_Pos          1UL
#define SCB3_INTR_M_MASKED_I2C_NACK_Msk          0x00000002UL
#define SCB3_INTR_M_MASKED_I2C_ARB_LOST_Pos      0UL
#define SCB3_INTR_M_MASKED_I2C_ARB_LOST_Msk      0x00000001UL

/* Slave interrupt request register. */
#define SCB3_INTR_S                              (*(volatile uint32_t *)0x40270F40UL)
#define SCB3_INTR_S_SPI_BUS_ERROR_Pos            11UL
#define SCB3_INTR_S_SPI_BUS_ERROR_Msk            0x00000800UL
#define SCB3_INTR_S_SPI_EZ_STOP_Pos              10UL
#define SCB3_INTR_S_SPI_EZ_STOP_Msk              0x00000400UL
#define SCB3_INTR_S_SPI_EZ_WRITE_STOP_Pos        9UL
#define SCB3_INTR_S_SPI_EZ_WRITE_STOP_Msk        0x00000200UL
#define SCB3_INTR_S_I2C_BUS_ERROR_Pos            8UL
#define SCB3_INTR_S_I2C_BUS_ERROR_Msk            0x00000100UL
#define SCB3_INTR_S_I2C_GENERAL_Pos              7UL
#define SCB3_INTR_S_I2C_GENERAL_Msk              0x00000080UL
#define SCB3_INTR_S_I2C_ADDR_MATCH_Pos           6UL
#define SCB3_INTR_S_I2C_ADDR_MATCH_Msk           0x00000040UL
#define SCB3_INTR_S_I2C_START_Pos                5UL
#define SCB3_INTR_S_I2C_START_Msk                0x00000020UL
#define SCB3_INTR_S_I2C_STOP_Pos                 4UL
#define SCB3_INTR_S_I2C_STOP_Msk                 0x00000010UL
#define SCB3_INTR_S_I2C_WRITE_STOP_Pos           3UL
#define SCB3_INTR_S_I2C_WRITE_STOP_Msk           0x00000008UL
#define SCB3_INTR_S_I2C_ACK_Pos                  2UL
#define SCB3_INTR_S_I2C_ACK_Msk                  0x00000004UL
#define SCB3_INTR_S_I2C_NACK_Pos                 1UL
#define SCB3_INTR_S_I2C_NACK_Msk                 0x00000002UL
#define SCB3_INTR_S_I2C_ARB_LOST_Pos             0UL
#define SCB3_INTR_S_I2C_ARB_LOST_Msk             0x00000001UL

/* Slave interrupt set request register. */
#define SCB3_INTR_S_SET                          (*(volatile uint32_t *)0x40270F44UL)
#define SCB3_INTR_S_SET_SPI_BUS_ERROR_Pos        11UL
#define SCB3_INTR_S_SET_SPI_BUS_ERROR_Msk        0x00000800UL
#define SCB3_INTR_S_SET_SPI_EZ_STOP_Pos          10UL
#define SCB3_INTR_S_SET_SPI_EZ_STOP_Msk          0x00000400UL
#define SCB3_INTR_S_SET_SPI_EZ_WRITE_STOP_Pos    9UL
#define SCB3_INTR_S_SET_SPI_EZ_WRITE_STOP_Msk    0x00000200UL
#define SCB3_INTR_S_SET_I2C_BUS_ERROR_Pos        8UL
#define SCB3_INTR_S_SET_I2C_BUS_ERROR_Msk        0x00000100UL
#define SCB3_INTR_S_SET_I2C_GENERAL_Pos          7UL
#define SCB3_INTR_S_SET_I2C_GENERAL_Msk          0x00000080UL
#define SCB3_INTR_S_SET_I2C_ADDR_MATCH_Pos       6UL
#define SCB3_INTR_S_SET_I2C_ADDR_MATCH_Msk       0x00000040UL
#define SCB3_INTR_S_SET_I2C_START_Pos            5UL
#define SCB3_INTR_S_SET_I2C_START_Msk            0x00000020UL
#define SCB3_INTR_S_SET_I2C_STOP_Pos             4UL
#define SCB3_INTR_S_SET_I2C_STOP_Msk             0x00000010UL
#define SCB3_INTR_S_SET_I2C_WRITE_STOP_Pos       3UL
#define SCB3_INTR_S_SET_I2C_WRITE_STOP_Msk       0x00000008UL
#define SCB3_INTR_S_SET_I2C_ACK_Pos              2UL
#define SCB3_INTR_S_SET_I2C_ACK_Msk              0x00000004UL
#define SCB3_INTR_S_SET_I2C_NACK_Pos             1UL
#define SCB3_INTR_S_SET_I2C_NACK_Msk             0x00000002UL
#define SCB3_INTR_S_SET_I2C_ARB_LOST_Pos         0UL
#define SCB3_INTR_S_SET_I2C_ARB_LOST_Msk         0x00000001UL

/* Slave interrupt mask register. */
#define SCB3_INTR_S_MASK                         (*(volatile uint32_t *)0x40270F48UL)
#define SCB3_INTR_S_MASK_SPI_BUS_ERROR_Pos       11UL
#define SCB3_INTR_S_MASK_SPI_BUS_ERROR_Msk       0x00000800UL
#define SCB3_INTR_S_MASK_SPI_EZ_STOP_Pos         10UL
#define SCB3_INTR_S_MASK_SPI_EZ_STOP_Msk         0x00000400UL
#define SCB3_INTR_S_MASK_SPI_EZ_WRITE_STOP_Pos   9UL
#define SCB3_INTR_S_MASK_SPI_EZ_WRITE_STOP_Msk   0x00000200UL
#define SCB3_INTR_S_MASK_I2C_BUS_ERROR_Pos       8UL
#define SCB3_INTR_S_MASK_I2C_BUS_ERROR_Msk       0x00000100UL
#define SCB3_INTR_S_MASK_I2C_GENERAL_Pos         7UL
#define SCB3_INTR_S_MASK_I2C_GENERAL_Msk         0x00000080UL
#define SCB3_INTR_S_MASK_I2C_ADDR_MATCH_Pos      6UL
#define SCB3_INTR_S_MASK_I2C_ADDR_MATCH_Msk      0x00000040UL
#define SCB3_INTR_S_MASK_I2C_START_Pos           5UL
#define SCB3_INTR_S_MASK_I2C_START_Msk           0x00000020UL
#define SCB3_INTR_S_MASK_I2C_STOP_Pos            4UL
#define SCB3_INTR_S_MASK_I2C_STOP_Msk            0x00000010UL
#define SCB3_INTR_S_MASK_I2C_WRITE_STOP_Pos      3UL
#define SCB3_INTR_S_MASK_I2C_WRITE_STOP_Msk      0x00000008UL
#define SCB3_INTR_S_MASK_I2C_ACK_Pos             2UL
#define SCB3_INTR_S_MASK_I2C_ACK_Msk             0x00000004UL
#define SCB3_INTR_S_MASK_I2C_NACK_Pos            1UL
#define SCB3_INTR_S_MASK_I2C_NACK_Msk            0x00000002UL
#define SCB3_INTR_S_MASK_I2C_ARB_LOST_Pos        0UL
#define SCB3_INTR_S_MASK_I2C_ARB_LOST_Msk        0x00000001UL

/* Slave interrupt masked request register */
#define SCB3_INTR_S_MASKED                       (*(volatile uint32_t *)0x40270F4CUL)
#define SCB3_INTR_S_MASKED_SPI_BUS_ERROR_Pos     11UL
#define SCB3_INTR_S_MASKED_SPI_BUS_ERROR_Msk     0x00000800UL
#define SCB3_INTR_S_MASKED_SPI_EZ_STOP_Pos       10UL
#define SCB3_INTR_S_MASKED_SPI_EZ_STOP_Msk       0x00000400UL
#define SCB3_INTR_S_MASKED_SPI_EZ_WRITE_STOP_Pos 9UL
#define SCB3_INTR_S_MASKED_SPI_EZ_WRITE_STOP_Msk 0x00000200UL
#define SCB3_INTR_S_MASKED_I2C_BUS_ERROR_Pos     8UL
#define SCB3_INTR_S_MASKED_I2C_BUS_ERROR_Msk     0x00000100UL
#define SCB3_INTR_S_MASKED_I2C_GENERAL_Pos       7UL
#define SCB3_INTR_S_MASKED_I2C_GENERAL_Msk       0x00000080UL
#define SCB3_INTR_S_MASKED_I2C_ADDR_MATCH_Pos    6UL
#define SCB3_INTR_S_MASKED_I2C_ADDR_MATCH_Msk    0x00000040UL
#define SCB3_INTR_S_MASKED_I2C_START_Pos         5UL
#define SCB3_INTR_S_MASKED_I2C_START_Msk         0x00000020UL
#define SCB3_INTR_S_MASKED_I2C_STOP_Pos          4UL
#define SCB3_INTR_S_MASKED_I2C_STOP_Msk          0x00000010UL
#define SCB3_INTR_S_MASKED_I2C_WRITE_STOP_Pos    3UL
#define SCB3_INTR_S_MASKED_I2C_WRITE_STOP_Msk    0x00000008UL
#define SCB3_INTR_S_MASKED_I2C_ACK_Pos           2UL
#define SCB3_INTR_S_MASKED_I2C_ACK_Msk           0x00000004UL
#define SCB3_INTR_S_MASKED_I2C_NACK_Pos          1UL
#define SCB3_INTR_S_MASKED_I2C_NACK_Msk          0x00000002UL
#define SCB3_INTR_S_MASKED_I2C_ARB_LOST_Pos      0UL
#define SCB3_INTR_S_MASKED_I2C_ARB_LOST_Msk      0x00000001UL

/* Transmitter interrupt request register. */
#define SCB3_INTR_TX                             (*(volatile uint32_t *)0x40270F80UL)
#define SCB3_INTR_TX_UART_ARB_LOST_Pos           10UL
#define SCB3_INTR_TX_UART_ARB_LOST_Msk           0x00000400UL
#define SCB3_INTR_TX_UART_DONE_Pos               9UL
#define SCB3_INTR_TX_UART_DONE_Msk               0x00000200UL
#define SCB3_INTR_TX_UART_NACK_Pos               8UL
#define SCB3_INTR_TX_UART_NACK_Msk               0x00000100UL
#define SCB3_INTR_TX_BLOCKED_Pos                 7UL
#define SCB3_INTR_TX_BLOCKED_Msk                 0x00000080UL
#define SCB3_INTR_TX_UNDERFLOW_Pos               6UL
#define SCB3_INTR_TX_UNDERFLOW_Msk               0x00000040UL
#define SCB3_INTR_TX_OVERFLOW_Pos                5UL
#define SCB3_INTR_TX_OVERFLOW_Msk                0x00000020UL
#define SCB3_INTR_TX_EMPTY_Pos                   4UL
#define SCB3_INTR_TX_EMPTY_Msk                   0x00000010UL
#define SCB3_INTR_TX_NOT_FULL_Pos                1UL
#define SCB3_INTR_TX_NOT_FULL_Msk                0x00000002UL
#define SCB3_INTR_TX_TRIGGER_Pos                 0UL
#define SCB3_INTR_TX_TRIGGER_Msk                 0x00000001UL

/* Transmitter interrupt set request register */
#define SCB3_INTR_TX_SET                         (*(volatile uint32_t *)0x40270F84UL)
#define SCB3_INTR_TX_SET_UART_ARB_LOST_Pos       10UL
#define SCB3_INTR_TX_SET_UART_ARB_LOST_Msk       0x00000400UL
#define SCB3_INTR_TX_SET_UART_DONE_Pos           9UL
#define SCB3_INTR_TX_SET_UART_DONE_Msk           0x00000200UL
#define SCB3_INTR_TX_SET_UART_NACK_Pos           8UL
#define SCB3_INTR_TX_SET_UART_NACK_Msk           0x00000100UL
#define SCB3_INTR_TX_SET_BLOCKED_Pos             7UL
#define SCB3_INTR_TX_SET_BLOCKED_Msk             0x00000080UL
#define SCB3_INTR_TX_SET_UNDERFLOW_Pos           6UL
#define SCB3_INTR_TX_SET_UNDERFLOW_Msk           0x00000040UL
#define SCB3_INTR_TX_SET_OVERFLOW_Pos            5UL
#define SCB3_INTR_TX_SET_OVERFLOW_Msk            0x00000020UL
#define SCB3_INTR_TX_SET_EMPTY_Pos               4UL
#define SCB3_INTR_TX_SET_EMPTY_Msk               0x00000010UL
#define SCB3_INTR_TX_SET_NOT_FULL_Pos            1UL
#define SCB3_INTR_TX_SET_NOT_FULL_Msk            0x00000002UL
#define SCB3_INTR_TX_SET_TRIGGER_Pos             0UL
#define SCB3_INTR_TX_SET_TRIGGER_Msk             0x00000001UL

/* Transmitter interrupt mask register. */
#define SCB3_INTR_TX_MASK                        (*(volatile uint32_t *)0x40270F88UL)
#define SCB3_INTR_TX_MASK_UART_ARB_LOST_Pos      10UL
#define SCB3_INTR_TX_MASK_UART_ARB_LOST_Msk      0x00000400UL
#define SCB3_INTR_TX_MASK_UART_DONE_Pos          9UL
#define SCB3_INTR_TX_MASK_UART_DONE_Msk          0x00000200UL
#define SCB3_INTR_TX_MASK_UART_NACK_Pos          8UL
#define SCB3_INTR_TX_MASK_UART_NACK_Msk          0x00000100UL
#define SCB3_INTR_TX_MASK_BLOCKED_Pos            7UL
#define SCB3_INTR_TX_MASK_BLOCKED_Msk            0x00000080UL
#define SCB3_INTR_TX_MASK_UNDERFLOW_Pos          6UL
#define SCB3_INTR_TX_MASK_UNDERFLOW_Msk          0x00000040UL
#define SCB3_INTR_TX_MASK_OVERFLOW_Pos           5UL
#define SCB3_INTR_TX_MASK_OVERFLOW_Msk           0x00000020UL
#define SCB3_INTR_TX_MASK_EMPTY_Pos              4UL
#define SCB3_INTR_TX_MASK_EMPTY_Msk              0x00000010UL
#define SCB3_INTR_TX_MASK_NOT_FULL_Pos           1UL
#define SCB3_INTR_TX_MASK_NOT_FULL_Msk           0x00000002UL
#define SCB3_INTR_TX_MASK_TRIGGER_Pos            0UL
#define SCB3_INTR_TX_MASK_TRIGGER_Msk            0x00000001UL

/* Transmitter interrupt masked request register */
#define SCB3_INTR_TX_MASKED                      (*(volatile uint32_t *)0x40270F8CUL)
#define SCB3_INTR_TX_MASKED_UART_ARB_LOST_Pos    10UL
#define SCB3_INTR_TX_MASKED_UART_ARB_LOST_Msk    0x00000400UL
#define SCB3_INTR_TX_MASKED_UART_DONE_Pos        9UL
#define SCB3_INTR_TX_MASKED_UART_DONE_Msk        0x00000200UL
#define SCB3_INTR_TX_MASKED_UART_NACK_Pos        8UL
#define SCB3_INTR_TX_MASKED_UART_NACK_Msk        0x00000100UL
#define SCB3_INTR_TX_MASKED_BLOCKED_Pos          7UL
#define SCB3_INTR_TX_MASKED_BLOCKED_Msk          0x00000080UL
#define SCB3_INTR_TX_MASKED_UNDERFLOW_Pos        6UL
#define SCB3_INTR_TX_MASKED_UNDERFLOW_Msk        0x00000040UL
#define SCB3_INTR_TX_MASKED_OVERFLOW_Pos         5UL
#define SCB3_INTR_TX_MASKED_OVERFLOW_Msk         0x00000020UL
#define SCB3_INTR_TX_MASKED_EMPTY_Pos            4UL
#define SCB3_INTR_TX_MASKED_EMPTY_Msk            0x00000010UL
#define SCB3_INTR_TX_MASKED_NOT_FULL_Pos         1UL
#define SCB3_INTR_TX_MASKED_NOT_FULL_Msk         0x00000002UL
#define SCB3_INTR_TX_MASKED_TRIGGER_Pos          0UL
#define SCB3_INTR_TX_MASKED_TRIGGER_Msk          0x00000001UL

/* Receiver interrupt request register. */
#define SCB3_INTR_RX                             (*(volatile uint32_t *)0x40270FC0UL)
#define SCB3_INTR_RX_BREAK_DETECT_Pos            11UL
#define SCB3_INTR_RX_BREAK_DETECT_Msk            0x00000800UL
#define SCB3_INTR_RX_BAUD_DETECT_Pos             10UL
#define SCB3_INTR_RX_BAUD_DETECT_Msk             0x00000400UL
#define SCB3_INTR_RX_PARITY_ERROR_Pos            9UL
#define SCB3_INTR_RX_PARITY_ERROR_Msk            0x00000200UL
#define SCB3_INTR_RX_FRAME_ERROR_Pos             8UL
#define SCB3_INTR_RX_FRAME_ERROR_Msk             0x00000100UL
#define SCB3_INTR_RX_BLOCKED_Pos                 7UL
#define SCB3_INTR_RX_BLOCKED_Msk                 0x00000080UL
#define SCB3_INTR_RX_UNDERFLOW_Pos               6UL
#define SCB3_INTR_RX_UNDERFLOW_Msk               0x00000040UL
#define SCB3_INTR_RX_OVERFLOW_Pos                5UL
#define SCB3_INTR_RX_OVERFLOW_Msk                0x00000020UL
#define SCB3_INTR_RX_FULL_Pos                    3UL
#define SCB3_INTR_RX_FULL_Msk                    0x00000008UL
#define SCB3_INTR_RX_NOT_EMPTY_Pos               2UL
#define SCB3_INTR_RX_NOT_EMPTY_Msk               0x00000004UL
#define SCB3_INTR_RX_TRIGGER_Pos                 0UL
#define SCB3_INTR_RX_TRIGGER_Msk                 0x00000001UL

/* Receiver interrupt set request register. */
#define SCB3_INTR_RX_SET                         (*(volatile uint32_t *)0x40270FC4UL)
#define SCB3_INTR_RX_SET_BREAK_DETECT_Pos        11UL
#define SCB3_INTR_RX_SET_BREAK_DETECT_Msk        0x00000800UL
#define SCB3_INTR_RX_SET_BAUD_DETECT_Pos         10UL
#define SCB3_INTR_RX_SET_BAUD_DETECT_Msk         0x00000400UL
#define SCB3_INTR_RX_SET_PARITY_ERROR_Pos        9UL
#define SCB3_INTR_RX_SET_PARITY_ERROR_Msk        0x00000200UL
#define SCB3_INTR_RX_SET_FRAME_ERROR_Pos         8UL
#define SCB3_INTR_RX_SET_FRAME_ERROR_Msk         0x00000100UL
#define SCB3_INTR_RX_SET_BLOCKED_Pos             7UL
#define SCB3_INTR_RX_SET_BLOCKED_Msk             0x00000080UL
#define SCB3_INTR_RX_SET_UNDERFLOW_Pos           6UL
#define SCB3_INTR_RX_SET_UNDERFLOW_Msk           0x00000040UL
#define SCB3_INTR_RX_SET_OVERFLOW_Pos            5UL
#define SCB3_INTR_RX_SET_OVERFLOW_Msk            0x00000020UL
#define SCB3_INTR_RX_SET_FULL_Pos                3UL
#define SCB3_INTR_RX_SET_FULL_Msk                0x00000008UL
#define SCB3_INTR_RX_SET_NOT_EMPTY_Pos           2UL
#define SCB3_INTR_RX_SET_NOT_EMPTY_Msk           0x00000004UL
#define SCB3_INTR_RX_SET_TRIGGER_Pos             0UL
#define SCB3_INTR_RX_SET_TRIGGER_Msk             0x00000001UL

/* Receiver interrupt mask register. */
#define SCB3_INTR_RX_MASK                        (*(volatile uint32_t *)0x40270FC8UL)
#define SCB3_INTR_RX_MASK_BREAK_DETECT_Pos       11UL
#define SCB3_INTR_RX_MASK_BREAK_DETECT_Msk       0x00000800UL
#define SCB3_INTR_RX_MASK_BAUD_DETECT_Pos        10UL
#define SCB3_INTR_RX_MASK_BAUD_DETECT_Msk        0x00000400UL
#define SCB3_INTR_RX_MASK_PARITY_ERROR_Pos       9UL
#define SCB3_INTR_RX_MASK_PARITY_ERROR_Msk       0x00000200UL
#define SCB3_INTR_RX_MASK_FRAME_ERROR_Pos        8UL
#define SCB3_INTR_RX_MASK_FRAME_ERROR_Msk        0x00000100UL
#define SCB3_INTR_RX_MASK_BLOCKED_Pos            7UL
#define SCB3_INTR_RX_MASK_BLOCKED_Msk            0x00000080UL
#define SCB3_INTR_RX_MASK_UNDERFLOW_Pos          6UL
#define SCB3_INTR_RX_MASK_UNDERFLOW_Msk          0x00000040UL
#define SCB3_INTR_RX_MASK_OVERFLOW_Pos           5UL
#define SCB3_INTR_RX_MASK_OVERFLOW_Msk           0x00000020UL
#define SCB3_INTR_RX_MASK_FULL_Pos               3UL
#define SCB3_INTR_RX_MASK_FULL_Msk               0x00000008UL
#define SCB3_INTR_RX_MASK_NOT_EMPTY_Pos          2UL
#define SCB3_INTR_RX_MASK_NOT_EMPTY_Msk          0x00000004UL
#define SCB3_INTR_RX_MASK_TRIGGER_Pos            0UL
#define SCB3_INTR_RX_MASK_TRIGGER_Msk            0x00000001UL

/* Receiver interrupt masked request register */
#define SCB3_INTR_RX_MASKED                      (*(volatile uint32_t *)0x40270FCCUL)
#define SCB3_INTR_RX_MASKED_BREAK_DETECT_Pos     11UL
#define SCB3_INTR_RX_MASKED_BREAK_DETECT_Msk     0x00000800UL
#define SCB3_INTR_RX_MASKED_BAUD_DETECT_Pos      10UL
#define SCB3_INTR_RX_MASKED_BAUD_DETECT_Msk      0x00000400UL
#define SCB3_INTR_RX_MASKED_PARITY_ERROR_Pos     9UL
#define SCB3_INTR_RX_MASKED_PARITY_ERROR_Msk     0x00000200UL
#define SCB3_INTR_RX_MASKED_FRAME_ERROR_Pos      8UL
#define SCB3_INTR_RX_MASKED_FRAME_ERROR_Msk      0x00000100UL
#define SCB3_INTR_RX_MASKED_BLOCKED_Pos          7UL
#define SCB3_INTR_RX_MASKED_BLOCKED_Msk          0x00000080UL
#define SCB3_INTR_RX_MASKED_UNDERFLOW_Pos        6UL
#define SCB3_INTR_RX_MASKED_UNDERFLOW_Msk        0x00000040UL
#define SCB3_INTR_RX_MASKED_OVERFLOW_Pos         5UL
#define SCB3_INTR_RX_MASKED_OVERFLOW_Msk         0x00000020UL
#define SCB3_INTR_RX_MASKED_FULL_Pos             3UL
#define SCB3_INTR_RX_MASKED_FULL_Msk             0x00000008UL
#define SCB3_INTR_RX_MASKED_NOT_EMPTY_Pos        2UL
#define SCB3_INTR_RX_MASKED_NOT_EMPTY_Msk        0x00000004UL
#define SCB3_INTR_RX_MASKED_TRIGGER_Pos          0UL
#define SCB3_INTR_RX_MASKED_TRIGGER_Msk          0x00000001UL

/* ID & Revision Number */
#define CSD0_ID                                  (*(volatile uint32_t *)0x40280000UL)
#define CSD0_ID_REVISION_Pos                     16UL
#define CSD0_ID_REVISION_Msk                     0xFFFF0000UL
#define CSD0_ID_ID_Pos                           0UL
#define CSD0_ID_ID_Msk                           0x0000FFFFUL

/* Configuration and Control */
#define CSD0_CONFIG                              (*(volatile uint32_t *)0x40280004UL)
#define CSD0_CONFIG_ENABLE_Pos                   31UL
#define CSD0_CONFIG_ENABLE_Msk                   0x80000000UL
#define CSD0_CONFIG_Reserved_5_Pos               30UL
#define CSD0_CONFIG_Reserved_5_Msk               0x40000000UL
#define CSD0_CONFIG_Reserved_4_Pos               29UL
#define CSD0_CONFIG_Reserved_4_Msk               0x20000000UL
#define CSD0_CONFIG_Reserved_3_Pos               26UL
#define CSD0_CONFIG_Reserved_3_Msk               0x1C000000UL
#define CSD0_CONFIG_REFBUF_DRV_Pos               23UL
#define CSD0_CONFIG_REFBUF_DRV_Msk               0x01800000UL
#define CSD0_CONFIG_SENSE_INSEL_Pos              22UL
#define CSD0_CONFIG_SENSE_INSEL_Msk              0x00400000UL
#define CSD0_CONFIG_REBUF_OUTSEL_Pos             21UL
#define CSD0_CONFIG_REBUF_OUTSEL_Msk             0x00200000UL
#define CSD0_CONFIG_SENSE_COMP_EN_Pos            19UL
#define CSD0_CONFIG_SENSE_COMP_EN_Msk            0x00080000UL
#define CSD0_CONFIG_Reserved_2_Pos               18UL
#define CSD0_CONFIG_Reserved_2_Msk               0x00040000UL
#define CSD0_CONFIG_POLARITY2_Pos                17UL
#define CSD0_CONFIG_POLARITY2_Msk                0x00020000UL
#define CSD0_CONFIG_POLARITY_Pos                 16UL
#define CSD0_CONFIG_POLARITY_Msk                 0x00010000UL
#define CSD0_CONFIG_COMP_PIN_Pos                 15UL
#define CSD0_CONFIG_COMP_PIN_Msk                 0x00008000UL
#define CSD0_CONFIG_COMP_MODE_Pos                14UL
#define CSD0_CONFIG_COMP_MODE_Msk                0x00004000UL
#define CSD0_CONFIG_REFBUF_EN_Pos                13UL
#define CSD0_CONFIG_REFBUF_EN_Msk                0x00002000UL
#define CSD0_CONFIG_SENSE_EN_Pos                 12UL
#define CSD0_CONFIG_SENSE_EN_Msk                 0x00001000UL
#define CSD0_CONFIG_SENSE_COMP_BW_Pos            11UL
#define CSD0_CONFIG_SENSE_COMP_BW_Msk            0x00000800UL
#define CSD0_CONFIG_SHIELD_DELAY_Pos             9UL
#define CSD0_CONFIG_SHIELD_DELAY_Msk             0x00000600UL
#define CSD0_CONFIG_DSI_SENSE_EN_Pos             8UL
#define CSD0_CONFIG_DSI_SENSE_EN_Msk             0x00000100UL
#define CSD0_CONFIG_PRS_12_8_Pos                 7UL
#define CSD0_CONFIG_PRS_12_8_Msk                 0x00000080UL
#define CSD0_CONFIG_PRS_SELECT_Pos               6UL
#define CSD0_CONFIG_PRS_SELECT_Msk               0x00000040UL
#define CSD0_CONFIG_PRS_CLEAR_Pos                5UL
#define CSD0_CONFIG_PRS_CLEAR_Msk                0x00000020UL
#define CSD0_CONFIG_Reserved_1_Pos               4UL
#define CSD0_CONFIG_Reserved_1_Msk               0x00000010UL
#define CSD0_CONFIG_FILTER_ENABLE_Pos            3UL
#define CSD0_CONFIG_FILTER_ENABLE_Msk            0x00000008UL
#define CSD0_CONFIG_BYPASS_SEL_Pos               2UL
#define CSD0_CONFIG_BYPASS_SEL_Msk               0x00000004UL
#define CSD0_CONFIG_SAMPLE_SYNC_Pos              1UL
#define CSD0_CONFIG_SAMPLE_SYNC_Msk              0x00000002UL
#define CSD0_CONFIG_DSI_SAMPLE_EN_Pos            0UL
#define CSD0_CONFIG_DSI_SAMPLE_EN_Msk            0x00000001UL

/* IDAC Configuration */
#define CSD0_IDAC                                (*(volatile uint32_t *)0x40280008UL)
#define CSD0_IDAC_FEEDBACK_MODE_Pos              30UL
#define CSD0_IDAC_FEEDBACK_MODE_Msk              0x40000000UL
#define CSD0_IDAC_POLARITY2_MIR_Pos              28UL
#define CSD0_IDAC_POLARITY2_MIR_Msk              0x10000000UL
#define CSD0_IDAC_IDAC2_RANGE_Pos                26UL
#define CSD0_IDAC_IDAC2_RANGE_Msk                0x04000000UL
#define CSD0_IDAC_IDAC2_MODE_Pos                 24UL
#define CSD0_IDAC_IDAC2_MODE_Msk                 0x03000000UL
#define CSD0_IDAC_IDAC2_Pos                      16UL
#define CSD0_IDAC_IDAC2_Msk                      0x007F0000UL
#define CSD0_IDAC_POLARITY1_MIR_Pos              12UL
#define CSD0_IDAC_POLARITY1_MIR_Msk              0x00001000UL
#define CSD0_IDAC_IDAC1_RANGE_Pos                10UL
#define CSD0_IDAC_IDAC1_RANGE_Msk                0x00000400UL
#define CSD0_IDAC_IDAC1_MODE_Pos                 8UL
#define CSD0_IDAC_IDAC1_MODE_Msk                 0x00000300UL
#define CSD0_IDAC_IDAC1_Pos                      0UL
#define CSD0_IDAC_IDAC1_Msk                      0x000000FFUL

/* CSD Counter Register */
#define CSD0_COUNTER                             (*(volatile uint32_t *)0x4028000CUL)
#define CSD0_COUNTER_PERIOD_Pos                  16UL
#define CSD0_COUNTER_PERIOD_Msk                  0xFFFF0000UL
#define CSD0_COUNTER_COUNTER_Pos                 0UL
#define CSD0_COUNTER_COUNTER_Msk                 0x0000FFFFUL

/* Status Register */
#define CSD0_STATUS                              (*(volatile uint32_t *)0x40280010UL)
#define CSD0_STATUS_SAMPLE_Pos                   3UL
#define CSD0_STATUS_SAMPLE_Msk                   0x00000008UL
#define CSD0_STATUS_COMP_OUT_Pos                 2UL
#define CSD0_STATUS_COMP_OUT_Msk                 0x00000004UL
#define CSD0_STATUS_CSD_SENSE_Pos                1UL
#define CSD0_STATUS_CSD_SENSE_Msk                0x00000002UL
#define CSD0_STATUS_CSD_CHARGE_Pos               0UL
#define CSD0_STATUS_CSD_CHARGE_Msk               0x00000001UL

/* CSD Interrupt Request Register */
#define CSD0_INTR                                (*(volatile uint32_t *)0x40280014UL)
#define CSD0_INTR_CSD_Pos                        0UL
#define CSD0_INTR_CSD_Msk                        0x00000001UL

/* CSD Interrupt set register */
#define CSD0_INTR_SET                            (*(volatile uint32_t *)0x40280018UL)
#define CSD0_INTR_SET_CSD_Pos                    0UL
#define CSD0_INTR_SET_CSD_Msk                    0x00000001UL

/* CSD PWM Register */
#define CSD0_PWM                                 (*(volatile uint32_t *)0x4028001CUL)
#define CSD0_PWM_PWM_SEL_Pos                     4UL
#define CSD0_PWM_PWM_SEL_Msk                     0x00000030UL
#define CSD0_PWM_PWM_COUNT_Pos                   0UL
#define CSD0_PWM_PWM_COUNT_Msk                   0x0000000FUL

/* CSD Trim Register */
#define CSD0_TRIM1                               (*(volatile uint32_t *)0x4028FF00UL)
#define CSD0_TRIM1_IDAC2_SRC_TRIM_Pos            4UL
#define CSD0_TRIM1_IDAC2_SRC_TRIM_Msk            0x000000F0UL
#define CSD0_TRIM1_IDAC1_SRC_TRIM_Pos            0UL
#define CSD0_TRIM1_IDAC1_SRC_TRIM_Msk            0x0000000FUL

/* CSD Trim Register */
#define CSD0_TRIM2                               (*(volatile uint32_t *)0x4028FF04UL)
#define CSD0_TRIM2_IDAC2_SNK_TRIM_Pos            4UL
#define CSD0_TRIM2_IDAC2_SNK_TRIM_Msk            0x000000F0UL
#define CSD0_TRIM2_IDAC1_SNK_TRIM_Pos            0UL
#define CSD0_TRIM2_IDAC1_SNK_TRIM_Msk            0x0000000FUL

/* ID & Revision Number */
#define CSD1_ID                                  (*(volatile uint32_t *)0x40290000UL)
#define CSD1_ID_REVISION_Pos                     16UL
#define CSD1_ID_REVISION_Msk                     0xFFFF0000UL
#define CSD1_ID_ID_Pos                           0UL
#define CSD1_ID_ID_Msk                           0x0000FFFFUL

/* Configuration and Control */
#define CSD1_CONFIG                              (*(volatile uint32_t *)0x40290004UL)
#define CSD1_CONFIG_ENABLE_Pos                   31UL
#define CSD1_CONFIG_ENABLE_Msk                   0x80000000UL
#define CSD1_CONFIG_Reserved_5_Pos               30UL
#define CSD1_CONFIG_Reserved_5_Msk               0x40000000UL
#define CSD1_CONFIG_Reserved_4_Pos               29UL
#define CSD1_CONFIG_Reserved_4_Msk               0x20000000UL
#define CSD1_CONFIG_Reserved_3_Pos               26UL
#define CSD1_CONFIG_Reserved_3_Msk               0x1C000000UL
#define CSD1_CONFIG_REFBUF_DRV_Pos               23UL
#define CSD1_CONFIG_REFBUF_DRV_Msk               0x01800000UL
#define CSD1_CONFIG_SENSE_INSEL_Pos              22UL
#define CSD1_CONFIG_SENSE_INSEL_Msk              0x00400000UL
#define CSD1_CONFIG_REBUF_OUTSEL_Pos             21UL
#define CSD1_CONFIG_REBUF_OUTSEL_Msk             0x00200000UL
#define CSD1_CONFIG_SENSE_COMP_EN_Pos            19UL
#define CSD1_CONFIG_SENSE_COMP_EN_Msk            0x00080000UL
#define CSD1_CONFIG_Reserved_2_Pos               18UL
#define CSD1_CONFIG_Reserved_2_Msk               0x00040000UL
#define CSD1_CONFIG_POLARITY2_Pos                17UL
#define CSD1_CONFIG_POLARITY2_Msk                0x00020000UL
#define CSD1_CONFIG_POLARITY_Pos                 16UL
#define CSD1_CONFIG_POLARITY_Msk                 0x00010000UL
#define CSD1_CONFIG_COMP_PIN_Pos                 15UL
#define CSD1_CONFIG_COMP_PIN_Msk                 0x00008000UL
#define CSD1_CONFIG_COMP_MODE_Pos                14UL
#define CSD1_CONFIG_COMP_MODE_Msk                0x00004000UL
#define CSD1_CONFIG_REFBUF_EN_Pos                13UL
#define CSD1_CONFIG_REFBUF_EN_Msk                0x00002000UL
#define CSD1_CONFIG_SENSE_EN_Pos                 12UL
#define CSD1_CONFIG_SENSE_EN_Msk                 0x00001000UL
#define CSD1_CONFIG_SENSE_COMP_BW_Pos            11UL
#define CSD1_CONFIG_SENSE_COMP_BW_Msk            0x00000800UL
#define CSD1_CONFIG_SHIELD_DELAY_Pos             9UL
#define CSD1_CONFIG_SHIELD_DELAY_Msk             0x00000600UL
#define CSD1_CONFIG_DSI_SENSE_EN_Pos             8UL
#define CSD1_CONFIG_DSI_SENSE_EN_Msk             0x00000100UL
#define CSD1_CONFIG_PRS_12_8_Pos                 7UL
#define CSD1_CONFIG_PRS_12_8_Msk                 0x00000080UL
#define CSD1_CONFIG_PRS_SELECT_Pos               6UL
#define CSD1_CONFIG_PRS_SELECT_Msk               0x00000040UL
#define CSD1_CONFIG_PRS_CLEAR_Pos                5UL
#define CSD1_CONFIG_PRS_CLEAR_Msk                0x00000020UL
#define CSD1_CONFIG_Reserved_1_Pos               4UL
#define CSD1_CONFIG_Reserved_1_Msk               0x00000010UL
#define CSD1_CONFIG_FILTER_ENABLE_Pos            3UL
#define CSD1_CONFIG_FILTER_ENABLE_Msk            0x00000008UL
#define CSD1_CONFIG_BYPASS_SEL_Pos               2UL
#define CSD1_CONFIG_BYPASS_SEL_Msk               0x00000004UL
#define CSD1_CONFIG_SAMPLE_SYNC_Pos              1UL
#define CSD1_CONFIG_SAMPLE_SYNC_Msk              0x00000002UL
#define CSD1_CONFIG_DSI_SAMPLE_EN_Pos            0UL
#define CSD1_CONFIG_DSI_SAMPLE_EN_Msk            0x00000001UL

/* IDAC Configuration */
#define CSD1_IDAC                                (*(volatile uint32_t *)0x40290008UL)
#define CSD1_IDAC_FEEDBACK_MODE_Pos              30UL
#define CSD1_IDAC_FEEDBACK_MODE_Msk              0x40000000UL
#define CSD1_IDAC_POLARITY2_MIR_Pos              28UL
#define CSD1_IDAC_POLARITY2_MIR_Msk              0x10000000UL
#define CSD1_IDAC_IDAC2_RANGE_Pos                26UL
#define CSD1_IDAC_IDAC2_RANGE_Msk                0x04000000UL
#define CSD1_IDAC_IDAC2_MODE_Pos                 24UL
#define CSD1_IDAC_IDAC2_MODE_Msk                 0x03000000UL
#define CSD1_IDAC_IDAC2_Pos                      16UL
#define CSD1_IDAC_IDAC2_Msk                      0x007F0000UL
#define CSD1_IDAC_POLARITY1_MIR_Pos              12UL
#define CSD1_IDAC_POLARITY1_MIR_Msk              0x00001000UL
#define CSD1_IDAC_IDAC1_RANGE_Pos                10UL
#define CSD1_IDAC_IDAC1_RANGE_Msk                0x00000400UL
#define CSD1_IDAC_IDAC1_MODE_Pos                 8UL
#define CSD1_IDAC_IDAC1_MODE_Msk                 0x00000300UL
#define CSD1_IDAC_IDAC1_Pos                      0UL
#define CSD1_IDAC_IDAC1_Msk                      0x000000FFUL

/* CSD Counter Register */
#define CSD1_COUNTER                             (*(volatile uint32_t *)0x4029000CUL)
#define CSD1_COUNTER_PERIOD_Pos                  16UL
#define CSD1_COUNTER_PERIOD_Msk                  0xFFFF0000UL
#define CSD1_COUNTER_COUNTER_Pos                 0UL
#define CSD1_COUNTER_COUNTER_Msk                 0x0000FFFFUL

/* Status Register */
#define CSD1_STATUS                              (*(volatile uint32_t *)0x40290010UL)
#define CSD1_STATUS_SAMPLE_Pos                   3UL
#define CSD1_STATUS_SAMPLE_Msk                   0x00000008UL
#define CSD1_STATUS_COMP_OUT_Pos                 2UL
#define CSD1_STATUS_COMP_OUT_Msk                 0x00000004UL
#define CSD1_STATUS_CSD_SENSE_Pos                1UL
#define CSD1_STATUS_CSD_SENSE_Msk                0x00000002UL
#define CSD1_STATUS_CSD_CHARGE_Pos               0UL
#define CSD1_STATUS_CSD_CHARGE_Msk               0x00000001UL

/* CSD Interrupt Request Register */
#define CSD1_INTR                                (*(volatile uint32_t *)0x40290014UL)
#define CSD1_INTR_CSD_Pos                        0UL
#define CSD1_INTR_CSD_Msk                        0x00000001UL

/* CSD Interrupt set register */
#define CSD1_INTR_SET                            (*(volatile uint32_t *)0x40290018UL)
#define CSD1_INTR_SET_CSD_Pos                    0UL
#define CSD1_INTR_SET_CSD_Msk                    0x00000001UL

/* CSD PWM Register */
#define CSD1_PWM                                 (*(volatile uint32_t *)0x4029001CUL)
#define CSD1_PWM_PWM_SEL_Pos                     4UL
#define CSD1_PWM_PWM_SEL_Msk                     0x00000030UL
#define CSD1_PWM_PWM_COUNT_Pos                   0UL
#define CSD1_PWM_PWM_COUNT_Msk                   0x0000000FUL

/* CSD Trim Register */
#define CSD1_TRIM1                               (*(volatile uint32_t *)0x4029FF00UL)
#define CSD1_TRIM1_IDAC2_SRC_TRIM_Pos            4UL
#define CSD1_TRIM1_IDAC2_SRC_TRIM_Msk            0x000000F0UL
#define CSD1_TRIM1_IDAC1_SRC_TRIM_Pos            0UL
#define CSD1_TRIM1_IDAC1_SRC_TRIM_Msk            0x0000000FUL

/* CSD Trim Register */
#define CSD1_TRIM2                               (*(volatile uint32_t *)0x4029FF04UL)
#define CSD1_TRIM2_IDAC2_SNK_TRIM_Pos            4UL
#define CSD1_TRIM2_IDAC2_SNK_TRIM_Msk            0x000000F0UL
#define CSD1_TRIM2_IDAC1_SNK_TRIM_Pos            0UL
#define CSD1_TRIM2_IDAC1_SNK_TRIM_Msk            0x0000000FUL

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

/* LCD Pin Data Registers */
#define LCD_DATA10                               (*(volatile uint32_t *)0x402A0200UL)
#define LCD_DATA10_DATA_Pos                      0UL
#define LCD_DATA10_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA11                               (*(volatile uint32_t *)0x402A0204UL)
#define LCD_DATA11_DATA_Pos                      0UL
#define LCD_DATA11_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA12                               (*(volatile uint32_t *)0x402A0208UL)
#define LCD_DATA12_DATA_Pos                      0UL
#define LCD_DATA12_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA13                               (*(volatile uint32_t *)0x402A020CUL)
#define LCD_DATA13_DATA_Pos                      0UL
#define LCD_DATA13_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA14                               (*(volatile uint32_t *)0x402A0210UL)
#define LCD_DATA14_DATA_Pos                      0UL
#define LCD_DATA14_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA15                               (*(volatile uint32_t *)0x402A0214UL)
#define LCD_DATA15_DATA_Pos                      0UL
#define LCD_DATA15_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA16                               (*(volatile uint32_t *)0x402A0218UL)
#define LCD_DATA16_DATA_Pos                      0UL
#define LCD_DATA16_DATA_Msk                      0xFFFFFFFFUL

/* LCD Pin Data Registers */
#define LCD_DATA17                               (*(volatile uint32_t *)0x402A021CUL)
#define LCD_DATA17_DATA_Pos                      0UL
#define LCD_DATA17_DATA_Msk                      0xFFFFFFFFUL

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

/* Interrupt Status */
#define CAN0_INT_STATUS                          (*(volatile uint32_t *)0x402E0000UL)
#define CAN0_INT_STATUS_SST_FAILURE_Pos          15UL
#define CAN0_INT_STATUS_SST_FAILURE_Msk          0x00008000UL
#define CAN0_INT_STATUS_STUCK_AT_0_Pos           14UL
#define CAN0_INT_STATUS_STUCK_AT_0_Msk           0x00004000UL
#define CAN0_INT_STATUS_RTR_MSG_Pos              13UL
#define CAN0_INT_STATUS_RTR_MSG_Msk              0x00002000UL
#define CAN0_INT_STATUS_RX_MSG_Pos               12UL
#define CAN0_INT_STATUS_RX_MSG_Msk               0x00001000UL
#define CAN0_INT_STATUS_TX_MSG_Pos               11UL
#define CAN0_INT_STATUS_TX_MSG_Msk               0x00000800UL
#define CAN0_INT_STATUS_RX_MSG_LOSS_Pos          10UL
#define CAN0_INT_STATUS_RX_MSG_LOSS_Msk          0x00000400UL
#define CAN0_INT_STATUS_BUS_OFF_Pos              9UL
#define CAN0_INT_STATUS_BUS_OFF_Msk              0x00000200UL
#define CAN0_INT_STATUS_CRC_ERR_Pos              8UL
#define CAN0_INT_STATUS_CRC_ERR_Msk              0x00000100UL
#define CAN0_INT_STATUS_FORM_ERR_Pos             7UL
#define CAN0_INT_STATUS_FORM_ERR_Msk             0x00000080UL
#define CAN0_INT_STATUS_ACK_ERR_Pos              6UL
#define CAN0_INT_STATUS_ACK_ERR_Msk              0x00000040UL
#define CAN0_INT_STATUS_STUFF_ERR_Pos            5UL
#define CAN0_INT_STATUS_STUFF_ERR_Msk            0x00000020UL
#define CAN0_INT_STATUS_BIT_ERR_Pos              4UL
#define CAN0_INT_STATUS_BIT_ERR_Msk              0x00000010UL
#define CAN0_INT_STATUS_OVR_LOAD_Pos             3UL
#define CAN0_INT_STATUS_OVR_LOAD_Msk             0x00000008UL
#define CAN0_INT_STATUS_ARB_LOSS_Pos             2UL
#define CAN0_INT_STATUS_ARB_LOSS_Msk             0x00000004UL

/* Interrupt Enable */
#define CAN0_INT_EBL                             (*(volatile uint32_t *)0x402E0004UL)
#define CAN0_INT_EBL_SST_FAILURE_ENBL_Pos        15UL
#define CAN0_INT_EBL_SST_FAILURE_ENBL_Msk        0x00008000UL
#define CAN0_INT_EBL_STUCK_AT_0_ENBL_Pos         14UL
#define CAN0_INT_EBL_STUCK_AT_0_ENBL_Msk         0x00004000UL
#define CAN0_INT_EBL_RTR_MSG_ENBL_Pos            13UL
#define CAN0_INT_EBL_RTR_MSG_ENBL_Msk            0x00002000UL
#define CAN0_INT_EBL_RX_MSG_ENBl_Pos             12UL
#define CAN0_INT_EBL_RX_MSG_ENBl_Msk             0x00001000UL
#define CAN0_INT_EBL_TX_MSG_ENBL_Pos             11UL
#define CAN0_INT_EBL_TX_MSG_ENBL_Msk             0x00000800UL
#define CAN0_INT_EBL_RX_MSG_LOSS_Pos             10UL
#define CAN0_INT_EBL_RX_MSG_LOSS_Msk             0x00000400UL
#define CAN0_INT_EBL_BUS_OFF_ENBL_Pos            9UL
#define CAN0_INT_EBL_BUS_OFF_ENBL_Msk            0x00000200UL
#define CAN0_INT_EBL_CRC_ERR_ENBL_Pos            8UL
#define CAN0_INT_EBL_CRC_ERR_ENBL_Msk            0x00000100UL
#define CAN0_INT_EBL_FORM_ERR_ENBL_Pos           7UL
#define CAN0_INT_EBL_FORM_ERR_ENBL_Msk           0x00000080UL
#define CAN0_INT_EBL_ACK_ERR_ENBL_Pos            6UL
#define CAN0_INT_EBL_ACK_ERR_ENBL_Msk            0x00000040UL
#define CAN0_INT_EBL_STUFF_ERR_ENBL_Pos          5UL
#define CAN0_INT_EBL_STUFF_ERR_ENBL_Msk          0x00000020UL
#define CAN0_INT_EBL_BIT_ERR_ENBL_Pos            4UL
#define CAN0_INT_EBL_BIT_ERR_ENBL_Msk            0x00000010UL
#define CAN0_INT_EBL_OVR_LOAD_ENBL_Pos           3UL
#define CAN0_INT_EBL_OVR_LOAD_ENBL_Msk           0x00000008UL
#define CAN0_INT_EBL_ARB_LOSS_ENBL_Pos           2UL
#define CAN0_INT_EBL_ARB_LOSS_ENBL_Msk           0x00000004UL
#define CAN0_INT_EBL_GLOBAL_INT_ENBL_Pos         0UL
#define CAN0_INT_EBL_GLOBAL_INT_ENBL_Msk         0x00000001UL

/* RxMessage and TxMessage Buffer Status */
#define CAN0_BUFFER_STATUS                       (*(volatile uint32_t *)0x402E0008UL)
#define CAN0_BUFFER_STATUS_TX7_REQ_PEND_Pos      23UL
#define CAN0_BUFFER_STATUS_TX7_REQ_PEND_Msk      0x00800000UL
#define CAN0_BUFFER_STATUS_TX6_REQ_PEND_Pos      22UL
#define CAN0_BUFFER_STATUS_TX6_REQ_PEND_Msk      0x00400000UL
#define CAN0_BUFFER_STATUS_TX5_REQ_PEND_Pos      21UL
#define CAN0_BUFFER_STATUS_TX5_REQ_PEND_Msk      0x00200000UL
#define CAN0_BUFFER_STATUS_TX4_REQ_PEND_Pos      20UL
#define CAN0_BUFFER_STATUS_TX4_REQ_PEND_Msk      0x00100000UL
#define CAN0_BUFFER_STATUS_TX3_REQ_PEND_Pos      19UL
#define CAN0_BUFFER_STATUS_TX3_REQ_PEND_Msk      0x00080000UL
#define CAN0_BUFFER_STATUS_TX2_REQ_PEND_Pos      18UL
#define CAN0_BUFFER_STATUS_TX2_REQ_PEND_Msk      0x00040000UL
#define CAN0_BUFFER_STATUS_TX1_REQ_PEND_Pos      17UL
#define CAN0_BUFFER_STATUS_TX1_REQ_PEND_Msk      0x00020000UL
#define CAN0_BUFFER_STATUS_TX0_REQ_PEND_Pos      16UL
#define CAN0_BUFFER_STATUS_TX0_REQ_PEND_Msk      0x00010000UL
#define CAN0_BUFFER_STATUS_RX15_MSG_AV_Pos       15UL
#define CAN0_BUFFER_STATUS_RX15_MSG_AV_Msk       0x00008000UL
#define CAN0_BUFFER_STATUS_RX14_MSG_AV_Pos       14UL
#define CAN0_BUFFER_STATUS_RX14_MSG_AV_Msk       0x00004000UL
#define CAN0_BUFFER_STATUS_RX13_MSG_AV_Pos       13UL
#define CAN0_BUFFER_STATUS_RX13_MSG_AV_Msk       0x00002000UL
#define CAN0_BUFFER_STATUS_RX12_MSG_AV_Pos       12UL
#define CAN0_BUFFER_STATUS_RX12_MSG_AV_Msk       0x00001000UL
#define CAN0_BUFFER_STATUS_RX11_MSG_AV_Pos       11UL
#define CAN0_BUFFER_STATUS_RX11_MSG_AV_Msk       0x00000800UL
#define CAN0_BUFFER_STATUS_RX10_MSG_AV_Pos       10UL
#define CAN0_BUFFER_STATUS_RX10_MSG_AV_Msk       0x00000400UL
#define CAN0_BUFFER_STATUS_RX9_MSG_AV_Pos        9UL
#define CAN0_BUFFER_STATUS_RX9_MSG_AV_Msk        0x00000200UL
#define CAN0_BUFFER_STATUS_RX8_MSG_AV_Pos        8UL
#define CAN0_BUFFER_STATUS_RX8_MSG_AV_Msk        0x00000100UL
#define CAN0_BUFFER_STATUS_RX7_MSG_AV_Pos        7UL
#define CAN0_BUFFER_STATUS_RX7_MSG_AV_Msk        0x00000080UL
#define CAN0_BUFFER_STATUS_RX6_MSG_AV_Pos        6UL
#define CAN0_BUFFER_STATUS_RX6_MSG_AV_Msk        0x00000040UL
#define CAN0_BUFFER_STATUS_RX5_MSG_AV_Pos        5UL
#define CAN0_BUFFER_STATUS_RX5_MSG_AV_Msk        0x00000020UL
#define CAN0_BUFFER_STATUS_RX4_MSG_AV_Pos        4UL
#define CAN0_BUFFER_STATUS_RX4_MSG_AV_Msk        0x00000010UL
#define CAN0_BUFFER_STATUS_RX3_MSG_AV_Pos        3UL
#define CAN0_BUFFER_STATUS_RX3_MSG_AV_Msk        0x00000008UL
#define CAN0_BUFFER_STATUS_RX2_MSG_AV_Pos        2UL
#define CAN0_BUFFER_STATUS_RX2_MSG_AV_Msk        0x00000004UL
#define CAN0_BUFFER_STATUS_RX1_MSG_AV_Pos        1UL
#define CAN0_BUFFER_STATUS_RX1_MSG_AV_Msk        0x00000002UL
#define CAN0_BUFFER_STATUS_RX0_MSG_AV_Pos        0UL
#define CAN0_BUFFER_STATUS_RX0_MSG_AV_Msk        0x00000001UL

/* CAN Error Status */
#define CAN0_ERROR_STATUS                        (*(volatile uint32_t *)0x402E000CUL)
#define CAN0_ERROR_STATUS_RXGTE96_Pos            19UL
#define CAN0_ERROR_STATUS_RXGTE96_Msk            0x00080000UL
#define CAN0_ERROR_STATUS_TXGTE96_Pos            18UL
#define CAN0_ERROR_STATUS_TXGTE96_Msk            0x00040000UL
#define CAN0_ERROR_STATUS_ERROR_STATE_Pos        16UL
#define CAN0_ERROR_STATUS_ERROR_STATE_Msk        0x00030000UL
#define CAN0_ERROR_STATUS_RX_ERR_CNT_Pos         8UL
#define CAN0_ERROR_STATUS_RX_ERR_CNT_Msk         0x0000FF00UL
#define CAN0_ERROR_STATUS_TX_ERR_CNT_Pos         0UL
#define CAN0_ERROR_STATUS_TX_ERR_CNT_Msk         0x000000FFUL

/* CAN Command Register */
#define CAN0_COMMAND                             (*(volatile uint32_t *)0x402E0010UL)
#define CAN0_COMMAND_IP_MAJOR_VERSION_Pos        28UL
#define CAN0_COMMAND_IP_MAJOR_VERSION_Msk        0xF0000000UL
#define CAN0_COMMAND_IP_MINOR_VERSION_Pos        24UL
#define CAN0_COMMAND_IP_MINOR_VERSION_Msk        0x0F000000UL
#define CAN0_COMMAND_IP_REV_NUMBER_Pos           16UL
#define CAN0_COMMAND_IP_REV_NUMBER_Msk           0x00FF0000UL
#define CAN0_COMMAND_SRAM_TEST_Pos               3UL
#define CAN0_COMMAND_SRAM_TEST_Msk               0x00000008UL
#define CAN0_COMMAND_LOOPBACK_TEST_Pos           2UL
#define CAN0_COMMAND_LOOPBACK_TEST_Msk           0x00000004UL
#define CAN0_COMMAND_LISTEN_Pos                  1UL
#define CAN0_COMMAND_LISTEN_Msk                  0x00000002UL
#define CAN0_COMMAND_RUN_Pos                     0UL
#define CAN0_COMMAND_RUN_Msk                     0x00000001UL

/* CAN Configuration */
#define CAN0_CONFIG                              (*(volatile uint32_t *)0x402E0014UL)
#define CAN0_CONFIG_CFG_BITRATE_Pos              16UL
#define CAN0_CONFIG_CFG_BITRATE_Msk              0x7FFF0000UL
#define CAN0_CONFIG_ECR_MODE_Pos                 14UL
#define CAN0_CONFIG_ECR_MODE_Msk                 0x00004000UL
#define CAN0_CONFIG_SWAP_ENDIAN_Pos              13UL
#define CAN0_CONFIG_SWAP_ENDIAN_Msk              0x00002000UL
#define CAN0_CONFIG_CFG_ARBITER_Pos              12UL
#define CAN0_CONFIG_CFG_ARBITER_Msk              0x00001000UL
#define CAN0_CONFIG_CFG_TSEG1_Pos                8UL
#define CAN0_CONFIG_CFG_TSEG1_Msk                0x00000F00UL
#define CAN0_CONFIG_CFG_TSEG2_Pos                5UL
#define CAN0_CONFIG_CFG_TSEG2_Msk                0x000000E0UL
#define CAN0_CONFIG_AUTO_RESTART_Pos             4UL
#define CAN0_CONFIG_AUTO_RESTART_Msk             0x00000010UL
#define CAN0_CONFIG_CFG_SJW_Pos                  2UL
#define CAN0_CONFIG_CFG_SJW_Msk                  0x0000000CUL
#define CAN0_CONFIG_SAMPLING_MODE_Pos            1UL
#define CAN0_CONFIG_SAMPLING_MODE_Msk            0x00000002UL
#define CAN0_CONFIG_EDGE_MODE_Pos                0UL
#define CAN0_CONFIG_EDGE_MODE_Msk                0x00000001UL

/* Error Capture Register */
#define CAN0_ECR                                 (*(volatile uint32_t *)0x402E0018UL)
#define CAN0_ECR_BIT_Pos                         6UL
#define CAN0_ECR_BIT_Msk                         0x00000FC0UL
#define CAN0_ECR_TX_MODE_Pos                     5UL
#define CAN0_ECR_TX_MODE_Msk                     0x00000020UL
#define CAN0_ECR_RX_MODE_Pos                     4UL
#define CAN0_ECR_RX_MODE_Msk                     0x00000010UL
#define CAN0_ECR_ERROR_TYPE_Pos                  1UL
#define CAN0_ECR_ERROR_TYPE_Msk                  0x0000000EUL
#define CAN0_ECR_ECR_STATUS_Pos                  0UL
#define CAN0_ECR_ECR_STATUS_Msk                  0x00000001UL

/* TxMessage Buffer control/command */
#define CAN0_CAN_TX0_CONTROL                     (*(volatile uint32_t *)0x402E0020UL)
#define CAN0_CAN_TX0_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_TX0_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_TX0_CONTROL_RTR_Pos             21UL
#define CAN0_CAN_TX0_CONTROL_RTR_Msk             0x00200000UL
#define CAN0_CAN_TX0_CONTROL_IDE_Pos             20UL
#define CAN0_CAN_TX0_CONTROL_IDE_Msk             0x00100000UL
#define CAN0_CAN_TX0_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_TX0_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_TX0_CONTROL_WPNL_Pos            3UL
#define CAN0_CAN_TX0_CONTROL_WPNL_Msk            0x00000008UL
#define CAN0_CAN_TX0_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN0_CAN_TX0_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN0_CAN_TX0_CONTROL_TX_ABORT_Pos        1UL
#define CAN0_CAN_TX0_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN0_CAN_TX0_CONTROL_TX_REQ_Pos          0UL
#define CAN0_CAN_TX0_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN0_CAN_TX0_ID                          (*(volatile uint32_t *)0x402E0024UL)
#define CAN0_CAN_TX0_ID_ID_Pos                   3UL
#define CAN0_CAN_TX0_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN0_CAN_TX0_DATA_HIGH                   (*(volatile uint32_t *)0x402E0028UL)
#define CAN0_CAN_TX0_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_TX0_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN0_CAN_TX0_DATA_LOW                    (*(volatile uint32_t *)0x402E002CUL)
#define CAN0_CAN_TX0_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_TX0_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN0_CAN_TX1_CONTROL                     (*(volatile uint32_t *)0x402E0030UL)
#define CAN0_CAN_TX1_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_TX1_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_TX1_CONTROL_RTR_Pos             21UL
#define CAN0_CAN_TX1_CONTROL_RTR_Msk             0x00200000UL
#define CAN0_CAN_TX1_CONTROL_IDE_Pos             20UL
#define CAN0_CAN_TX1_CONTROL_IDE_Msk             0x00100000UL
#define CAN0_CAN_TX1_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_TX1_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_TX1_CONTROL_WPNL_Pos            3UL
#define CAN0_CAN_TX1_CONTROL_WPNL_Msk            0x00000008UL
#define CAN0_CAN_TX1_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN0_CAN_TX1_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN0_CAN_TX1_CONTROL_TX_ABORT_Pos        1UL
#define CAN0_CAN_TX1_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN0_CAN_TX1_CONTROL_TX_REQ_Pos          0UL
#define CAN0_CAN_TX1_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN0_CAN_TX1_ID                          (*(volatile uint32_t *)0x402E0034UL)
#define CAN0_CAN_TX1_ID_ID_Pos                   3UL
#define CAN0_CAN_TX1_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN0_CAN_TX1_DATA_HIGH                   (*(volatile uint32_t *)0x402E0038UL)
#define CAN0_CAN_TX1_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_TX1_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN0_CAN_TX1_DATA_LOW                    (*(volatile uint32_t *)0x402E003CUL)
#define CAN0_CAN_TX1_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_TX1_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN0_CAN_TX2_CONTROL                     (*(volatile uint32_t *)0x402E0040UL)
#define CAN0_CAN_TX2_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_TX2_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_TX2_CONTROL_RTR_Pos             21UL
#define CAN0_CAN_TX2_CONTROL_RTR_Msk             0x00200000UL
#define CAN0_CAN_TX2_CONTROL_IDE_Pos             20UL
#define CAN0_CAN_TX2_CONTROL_IDE_Msk             0x00100000UL
#define CAN0_CAN_TX2_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_TX2_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_TX2_CONTROL_WPNL_Pos            3UL
#define CAN0_CAN_TX2_CONTROL_WPNL_Msk            0x00000008UL
#define CAN0_CAN_TX2_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN0_CAN_TX2_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN0_CAN_TX2_CONTROL_TX_ABORT_Pos        1UL
#define CAN0_CAN_TX2_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN0_CAN_TX2_CONTROL_TX_REQ_Pos          0UL
#define CAN0_CAN_TX2_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN0_CAN_TX2_ID                          (*(volatile uint32_t *)0x402E0044UL)
#define CAN0_CAN_TX2_ID_ID_Pos                   3UL
#define CAN0_CAN_TX2_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN0_CAN_TX2_DATA_HIGH                   (*(volatile uint32_t *)0x402E0048UL)
#define CAN0_CAN_TX2_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_TX2_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN0_CAN_TX2_DATA_LOW                    (*(volatile uint32_t *)0x402E004CUL)
#define CAN0_CAN_TX2_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_TX2_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN0_CAN_TX3_CONTROL                     (*(volatile uint32_t *)0x402E0050UL)
#define CAN0_CAN_TX3_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_TX3_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_TX3_CONTROL_RTR_Pos             21UL
#define CAN0_CAN_TX3_CONTROL_RTR_Msk             0x00200000UL
#define CAN0_CAN_TX3_CONTROL_IDE_Pos             20UL
#define CAN0_CAN_TX3_CONTROL_IDE_Msk             0x00100000UL
#define CAN0_CAN_TX3_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_TX3_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_TX3_CONTROL_WPNL_Pos            3UL
#define CAN0_CAN_TX3_CONTROL_WPNL_Msk            0x00000008UL
#define CAN0_CAN_TX3_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN0_CAN_TX3_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN0_CAN_TX3_CONTROL_TX_ABORT_Pos        1UL
#define CAN0_CAN_TX3_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN0_CAN_TX3_CONTROL_TX_REQ_Pos          0UL
#define CAN0_CAN_TX3_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN0_CAN_TX3_ID                          (*(volatile uint32_t *)0x402E0054UL)
#define CAN0_CAN_TX3_ID_ID_Pos                   3UL
#define CAN0_CAN_TX3_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN0_CAN_TX3_DATA_HIGH                   (*(volatile uint32_t *)0x402E0058UL)
#define CAN0_CAN_TX3_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_TX3_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN0_CAN_TX3_DATA_LOW                    (*(volatile uint32_t *)0x402E005CUL)
#define CAN0_CAN_TX3_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_TX3_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN0_CAN_TX4_CONTROL                     (*(volatile uint32_t *)0x402E0060UL)
#define CAN0_CAN_TX4_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_TX4_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_TX4_CONTROL_RTR_Pos             21UL
#define CAN0_CAN_TX4_CONTROL_RTR_Msk             0x00200000UL
#define CAN0_CAN_TX4_CONTROL_IDE_Pos             20UL
#define CAN0_CAN_TX4_CONTROL_IDE_Msk             0x00100000UL
#define CAN0_CAN_TX4_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_TX4_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_TX4_CONTROL_WPNL_Pos            3UL
#define CAN0_CAN_TX4_CONTROL_WPNL_Msk            0x00000008UL
#define CAN0_CAN_TX4_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN0_CAN_TX4_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN0_CAN_TX4_CONTROL_TX_ABORT_Pos        1UL
#define CAN0_CAN_TX4_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN0_CAN_TX4_CONTROL_TX_REQ_Pos          0UL
#define CAN0_CAN_TX4_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN0_CAN_TX4_ID                          (*(volatile uint32_t *)0x402E0064UL)
#define CAN0_CAN_TX4_ID_ID_Pos                   3UL
#define CAN0_CAN_TX4_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN0_CAN_TX4_DATA_HIGH                   (*(volatile uint32_t *)0x402E0068UL)
#define CAN0_CAN_TX4_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_TX4_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN0_CAN_TX4_DATA_LOW                    (*(volatile uint32_t *)0x402E006CUL)
#define CAN0_CAN_TX4_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_TX4_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN0_CAN_TX5_CONTROL                     (*(volatile uint32_t *)0x402E0070UL)
#define CAN0_CAN_TX5_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_TX5_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_TX5_CONTROL_RTR_Pos             21UL
#define CAN0_CAN_TX5_CONTROL_RTR_Msk             0x00200000UL
#define CAN0_CAN_TX5_CONTROL_IDE_Pos             20UL
#define CAN0_CAN_TX5_CONTROL_IDE_Msk             0x00100000UL
#define CAN0_CAN_TX5_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_TX5_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_TX5_CONTROL_WPNL_Pos            3UL
#define CAN0_CAN_TX5_CONTROL_WPNL_Msk            0x00000008UL
#define CAN0_CAN_TX5_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN0_CAN_TX5_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN0_CAN_TX5_CONTROL_TX_ABORT_Pos        1UL
#define CAN0_CAN_TX5_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN0_CAN_TX5_CONTROL_TX_REQ_Pos          0UL
#define CAN0_CAN_TX5_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN0_CAN_TX5_ID                          (*(volatile uint32_t *)0x402E0074UL)
#define CAN0_CAN_TX5_ID_ID_Pos                   3UL
#define CAN0_CAN_TX5_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN0_CAN_TX5_DATA_HIGH                   (*(volatile uint32_t *)0x402E0078UL)
#define CAN0_CAN_TX5_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_TX5_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN0_CAN_TX5_DATA_LOW                    (*(volatile uint32_t *)0x402E007CUL)
#define CAN0_CAN_TX5_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_TX5_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN0_CAN_TX6_CONTROL                     (*(volatile uint32_t *)0x402E0080UL)
#define CAN0_CAN_TX6_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_TX6_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_TX6_CONTROL_RTR_Pos             21UL
#define CAN0_CAN_TX6_CONTROL_RTR_Msk             0x00200000UL
#define CAN0_CAN_TX6_CONTROL_IDE_Pos             20UL
#define CAN0_CAN_TX6_CONTROL_IDE_Msk             0x00100000UL
#define CAN0_CAN_TX6_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_TX6_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_TX6_CONTROL_WPNL_Pos            3UL
#define CAN0_CAN_TX6_CONTROL_WPNL_Msk            0x00000008UL
#define CAN0_CAN_TX6_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN0_CAN_TX6_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN0_CAN_TX6_CONTROL_TX_ABORT_Pos        1UL
#define CAN0_CAN_TX6_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN0_CAN_TX6_CONTROL_TX_REQ_Pos          0UL
#define CAN0_CAN_TX6_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN0_CAN_TX6_ID                          (*(volatile uint32_t *)0x402E0084UL)
#define CAN0_CAN_TX6_ID_ID_Pos                   3UL
#define CAN0_CAN_TX6_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN0_CAN_TX6_DATA_HIGH                   (*(volatile uint32_t *)0x402E0088UL)
#define CAN0_CAN_TX6_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_TX6_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN0_CAN_TX6_DATA_LOW                    (*(volatile uint32_t *)0x402E008CUL)
#define CAN0_CAN_TX6_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_TX6_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN0_CAN_TX7_CONTROL                     (*(volatile uint32_t *)0x402E0090UL)
#define CAN0_CAN_TX7_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_TX7_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_TX7_CONTROL_RTR_Pos             21UL
#define CAN0_CAN_TX7_CONTROL_RTR_Msk             0x00200000UL
#define CAN0_CAN_TX7_CONTROL_IDE_Pos             20UL
#define CAN0_CAN_TX7_CONTROL_IDE_Msk             0x00100000UL
#define CAN0_CAN_TX7_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_TX7_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_TX7_CONTROL_WPNL_Pos            3UL
#define CAN0_CAN_TX7_CONTROL_WPNL_Msk            0x00000008UL
#define CAN0_CAN_TX7_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN0_CAN_TX7_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN0_CAN_TX7_CONTROL_TX_ABORT_Pos        1UL
#define CAN0_CAN_TX7_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN0_CAN_TX7_CONTROL_TX_REQ_Pos          0UL
#define CAN0_CAN_TX7_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN0_CAN_TX7_ID                          (*(volatile uint32_t *)0x402E0094UL)
#define CAN0_CAN_TX7_ID_ID_Pos                   3UL
#define CAN0_CAN_TX7_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN0_CAN_TX7_DATA_HIGH                   (*(volatile uint32_t *)0x402E0098UL)
#define CAN0_CAN_TX7_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_TX7_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN0_CAN_TX7_DATA_LOW                    (*(volatile uint32_t *)0x402E009CUL)
#define CAN0_CAN_TX7_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_TX7_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX0_CONTROL                     (*(volatile uint32_t *)0x402E00A0UL)
#define CAN0_CAN_RX0_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX0_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX0_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX0_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX0_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX0_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX0_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX0_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX0_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX0_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX0_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX0_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX0_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX0_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX0_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX0_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX0_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX0_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX0_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX0_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX0_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX0_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX0_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX0_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX0_ID                          (*(volatile uint32_t *)0x402E00A4UL)
#define CAN0_CAN_RX0_ID_ID_Pos                   3UL
#define CAN0_CAN_RX0_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX0_DATA_HIGH                   (*(volatile uint32_t *)0x402E00A8UL)
#define CAN0_CAN_RX0_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX0_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX0_DATA_LOW                    (*(volatile uint32_t *)0x402E00ACUL)
#define CAN0_CAN_RX0_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX0_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX0_AMR                         (*(volatile uint32_t *)0x402E00B0UL)
#define CAN0_CAN_RX0_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX0_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX0_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX0_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX0_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX0_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX0_ACR                         (*(volatile uint32_t *)0x402E00B4UL)
#define CAN0_CAN_RX0_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX0_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX0_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX0_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX0_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX0_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX0_AMR_DATA                    (*(volatile uint32_t *)0x402E00B8UL)
#define CAN0_CAN_RX0_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX0_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX0_ACR_DATA                    (*(volatile uint32_t *)0x402E00BCUL)
#define CAN0_CAN_RX0_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX0_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX1_CONTROL                     (*(volatile uint32_t *)0x402E00C0UL)
#define CAN0_CAN_RX1_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX1_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX1_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX1_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX1_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX1_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX1_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX1_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX1_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX1_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX1_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX1_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX1_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX1_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX1_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX1_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX1_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX1_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX1_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX1_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX1_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX1_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX1_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX1_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX1_ID                          (*(volatile uint32_t *)0x402E00C4UL)
#define CAN0_CAN_RX1_ID_ID_Pos                   3UL
#define CAN0_CAN_RX1_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX1_DATA_HIGH                   (*(volatile uint32_t *)0x402E00C8UL)
#define CAN0_CAN_RX1_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX1_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX1_DATA_LOW                    (*(volatile uint32_t *)0x402E00CCUL)
#define CAN0_CAN_RX1_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX1_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX1_AMR                         (*(volatile uint32_t *)0x402E00D0UL)
#define CAN0_CAN_RX1_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX1_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX1_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX1_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX1_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX1_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX1_ACR                         (*(volatile uint32_t *)0x402E00D4UL)
#define CAN0_CAN_RX1_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX1_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX1_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX1_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX1_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX1_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX1_AMR_DATA                    (*(volatile uint32_t *)0x402E00D8UL)
#define CAN0_CAN_RX1_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX1_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX1_ACR_DATA                    (*(volatile uint32_t *)0x402E00DCUL)
#define CAN0_CAN_RX1_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX1_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX2_CONTROL                     (*(volatile uint32_t *)0x402E00E0UL)
#define CAN0_CAN_RX2_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX2_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX2_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX2_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX2_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX2_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX2_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX2_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX2_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX2_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX2_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX2_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX2_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX2_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX2_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX2_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX2_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX2_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX2_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX2_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX2_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX2_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX2_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX2_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX2_ID                          (*(volatile uint32_t *)0x402E00E4UL)
#define CAN0_CAN_RX2_ID_ID_Pos                   3UL
#define CAN0_CAN_RX2_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX2_DATA_HIGH                   (*(volatile uint32_t *)0x402E00E8UL)
#define CAN0_CAN_RX2_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX2_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX2_DATA_LOW                    (*(volatile uint32_t *)0x402E00ECUL)
#define CAN0_CAN_RX2_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX2_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX2_AMR                         (*(volatile uint32_t *)0x402E00F0UL)
#define CAN0_CAN_RX2_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX2_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX2_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX2_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX2_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX2_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX2_ACR                         (*(volatile uint32_t *)0x402E00F4UL)
#define CAN0_CAN_RX2_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX2_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX2_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX2_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX2_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX2_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX2_AMR_DATA                    (*(volatile uint32_t *)0x402E00F8UL)
#define CAN0_CAN_RX2_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX2_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX2_ACR_DATA                    (*(volatile uint32_t *)0x402E00FCUL)
#define CAN0_CAN_RX2_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX2_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX3_CONTROL                     (*(volatile uint32_t *)0x402E0100UL)
#define CAN0_CAN_RX3_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX3_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX3_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX3_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX3_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX3_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX3_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX3_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX3_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX3_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX3_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX3_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX3_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX3_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX3_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX3_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX3_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX3_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX3_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX3_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX3_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX3_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX3_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX3_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX3_ID                          (*(volatile uint32_t *)0x402E0104UL)
#define CAN0_CAN_RX3_ID_ID_Pos                   3UL
#define CAN0_CAN_RX3_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX3_DATA_HIGH                   (*(volatile uint32_t *)0x402E0108UL)
#define CAN0_CAN_RX3_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX3_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX3_DATA_LOW                    (*(volatile uint32_t *)0x402E010CUL)
#define CAN0_CAN_RX3_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX3_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX3_AMR                         (*(volatile uint32_t *)0x402E0110UL)
#define CAN0_CAN_RX3_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX3_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX3_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX3_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX3_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX3_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX3_ACR                         (*(volatile uint32_t *)0x402E0114UL)
#define CAN0_CAN_RX3_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX3_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX3_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX3_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX3_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX3_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX3_AMR_DATA                    (*(volatile uint32_t *)0x402E0118UL)
#define CAN0_CAN_RX3_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX3_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX3_ACR_DATA                    (*(volatile uint32_t *)0x402E011CUL)
#define CAN0_CAN_RX3_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX3_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX4_CONTROL                     (*(volatile uint32_t *)0x402E0120UL)
#define CAN0_CAN_RX4_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX4_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX4_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX4_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX4_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX4_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX4_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX4_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX4_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX4_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX4_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX4_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX4_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX4_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX4_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX4_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX4_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX4_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX4_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX4_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX4_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX4_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX4_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX4_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX4_ID                          (*(volatile uint32_t *)0x402E0124UL)
#define CAN0_CAN_RX4_ID_ID_Pos                   3UL
#define CAN0_CAN_RX4_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX4_DATA_HIGH                   (*(volatile uint32_t *)0x402E0128UL)
#define CAN0_CAN_RX4_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX4_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX4_DATA_LOW                    (*(volatile uint32_t *)0x402E012CUL)
#define CAN0_CAN_RX4_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX4_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX4_AMR                         (*(volatile uint32_t *)0x402E0130UL)
#define CAN0_CAN_RX4_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX4_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX4_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX4_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX4_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX4_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX4_ACR                         (*(volatile uint32_t *)0x402E0134UL)
#define CAN0_CAN_RX4_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX4_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX4_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX4_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX4_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX4_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX4_AMR_DATA                    (*(volatile uint32_t *)0x402E0138UL)
#define CAN0_CAN_RX4_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX4_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX4_ACR_DATA                    (*(volatile uint32_t *)0x402E013CUL)
#define CAN0_CAN_RX4_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX4_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX5_CONTROL                     (*(volatile uint32_t *)0x402E0140UL)
#define CAN0_CAN_RX5_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX5_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX5_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX5_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX5_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX5_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX5_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX5_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX5_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX5_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX5_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX5_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX5_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX5_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX5_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX5_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX5_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX5_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX5_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX5_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX5_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX5_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX5_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX5_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX5_ID                          (*(volatile uint32_t *)0x402E0144UL)
#define CAN0_CAN_RX5_ID_ID_Pos                   3UL
#define CAN0_CAN_RX5_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX5_DATA_HIGH                   (*(volatile uint32_t *)0x402E0148UL)
#define CAN0_CAN_RX5_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX5_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX5_DATA_LOW                    (*(volatile uint32_t *)0x402E014CUL)
#define CAN0_CAN_RX5_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX5_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX5_AMR                         (*(volatile uint32_t *)0x402E0150UL)
#define CAN0_CAN_RX5_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX5_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX5_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX5_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX5_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX5_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX5_ACR                         (*(volatile uint32_t *)0x402E0154UL)
#define CAN0_CAN_RX5_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX5_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX5_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX5_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX5_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX5_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX5_AMR_DATA                    (*(volatile uint32_t *)0x402E0158UL)
#define CAN0_CAN_RX5_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX5_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX5_ACR_DATA                    (*(volatile uint32_t *)0x402E015CUL)
#define CAN0_CAN_RX5_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX5_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX6_CONTROL                     (*(volatile uint32_t *)0x402E0160UL)
#define CAN0_CAN_RX6_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX6_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX6_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX6_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX6_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX6_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX6_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX6_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX6_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX6_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX6_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX6_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX6_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX6_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX6_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX6_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX6_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX6_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX6_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX6_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX6_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX6_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX6_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX6_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX6_ID                          (*(volatile uint32_t *)0x402E0164UL)
#define CAN0_CAN_RX6_ID_ID_Pos                   3UL
#define CAN0_CAN_RX6_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX6_DATA_HIGH                   (*(volatile uint32_t *)0x402E0168UL)
#define CAN0_CAN_RX6_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX6_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX6_DATA_LOW                    (*(volatile uint32_t *)0x402E016CUL)
#define CAN0_CAN_RX6_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX6_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX6_AMR                         (*(volatile uint32_t *)0x402E0170UL)
#define CAN0_CAN_RX6_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX6_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX6_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX6_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX6_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX6_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX6_ACR                         (*(volatile uint32_t *)0x402E0174UL)
#define CAN0_CAN_RX6_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX6_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX6_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX6_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX6_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX6_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX6_AMR_DATA                    (*(volatile uint32_t *)0x402E0178UL)
#define CAN0_CAN_RX6_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX6_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX6_ACR_DATA                    (*(volatile uint32_t *)0x402E017CUL)
#define CAN0_CAN_RX6_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX6_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX7_CONTROL                     (*(volatile uint32_t *)0x402E0180UL)
#define CAN0_CAN_RX7_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX7_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX7_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX7_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX7_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX7_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX7_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX7_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX7_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX7_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX7_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX7_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX7_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX7_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX7_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX7_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX7_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX7_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX7_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX7_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX7_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX7_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX7_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX7_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX7_ID                          (*(volatile uint32_t *)0x402E0184UL)
#define CAN0_CAN_RX7_ID_ID_Pos                   3UL
#define CAN0_CAN_RX7_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX7_DATA_HIGH                   (*(volatile uint32_t *)0x402E0188UL)
#define CAN0_CAN_RX7_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX7_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX7_DATA_LOW                    (*(volatile uint32_t *)0x402E018CUL)
#define CAN0_CAN_RX7_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX7_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX7_AMR                         (*(volatile uint32_t *)0x402E0190UL)
#define CAN0_CAN_RX7_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX7_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX7_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX7_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX7_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX7_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX7_ACR                         (*(volatile uint32_t *)0x402E0194UL)
#define CAN0_CAN_RX7_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX7_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX7_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX7_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX7_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX7_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX7_AMR_DATA                    (*(volatile uint32_t *)0x402E0198UL)
#define CAN0_CAN_RX7_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX7_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX7_ACR_DATA                    (*(volatile uint32_t *)0x402E019CUL)
#define CAN0_CAN_RX7_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX7_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX8_CONTROL                     (*(volatile uint32_t *)0x402E01A0UL)
#define CAN0_CAN_RX8_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX8_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX8_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX8_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX8_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX8_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX8_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX8_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX8_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX8_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX8_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX8_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX8_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX8_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX8_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX8_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX8_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX8_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX8_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX8_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX8_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX8_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX8_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX8_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX8_ID                          (*(volatile uint32_t *)0x402E01A4UL)
#define CAN0_CAN_RX8_ID_ID_Pos                   3UL
#define CAN0_CAN_RX8_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX8_DATA_HIGH                   (*(volatile uint32_t *)0x402E01A8UL)
#define CAN0_CAN_RX8_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX8_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX8_DATA_LOW                    (*(volatile uint32_t *)0x402E01ACUL)
#define CAN0_CAN_RX8_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX8_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX8_AMR                         (*(volatile uint32_t *)0x402E01B0UL)
#define CAN0_CAN_RX8_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX8_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX8_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX8_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX8_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX8_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX8_ACR                         (*(volatile uint32_t *)0x402E01B4UL)
#define CAN0_CAN_RX8_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX8_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX8_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX8_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX8_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX8_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX8_AMR_DATA                    (*(volatile uint32_t *)0x402E01B8UL)
#define CAN0_CAN_RX8_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX8_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX8_ACR_DATA                    (*(volatile uint32_t *)0x402E01BCUL)
#define CAN0_CAN_RX8_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX8_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX9_CONTROL                     (*(volatile uint32_t *)0x402E01C0UL)
#define CAN0_CAN_RX9_CONTROL_WPNH_Pos            23UL
#define CAN0_CAN_RX9_CONTROL_WPNH_Msk            0x00800000UL
#define CAN0_CAN_RX9_CONTROL_RTR_MSG_Pos         21UL
#define CAN0_CAN_RX9_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN0_CAN_RX9_CONTROL_IDE_FMT_Pos         20UL
#define CAN0_CAN_RX9_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN0_CAN_RX9_CONTROL_DLC_Pos             16UL
#define CAN0_CAN_RX9_CONTROL_DLC_Msk             0x000F0000UL
#define CAN0_CAN_RX9_CONTROL_WPNL_Pos            7UL
#define CAN0_CAN_RX9_CONTROL_WPNL_Msk            0x00000080UL
#define CAN0_CAN_RX9_CONTROL_LINK_FLAG_Pos       6UL
#define CAN0_CAN_RX9_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN0_CAN_RX9_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN0_CAN_RX9_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN0_CAN_RX9_CONTROL_RTR_REPLY_Pos       4UL
#define CAN0_CAN_RX9_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN0_CAN_RX9_CONTROL_BUFFER_EN_Pos       3UL
#define CAN0_CAN_RX9_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN0_CAN_RX9_CONTROL_RTR_ABORT_Pos       2UL
#define CAN0_CAN_RX9_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN0_CAN_RX9_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN0_CAN_RX9_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN0_CAN_RX9_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN0_CAN_RX9_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN0_CAN_RX9_ID                          (*(volatile uint32_t *)0x402E01C4UL)
#define CAN0_CAN_RX9_ID_ID_Pos                   3UL
#define CAN0_CAN_RX9_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX9_DATA_HIGH                   (*(volatile uint32_t *)0x402E01C8UL)
#define CAN0_CAN_RX9_DATA_HIGH_DATA_Pos          0UL
#define CAN0_CAN_RX9_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX9_DATA_LOW                    (*(volatile uint32_t *)0x402E01CCUL)
#define CAN0_CAN_RX9_DATA_LOW_DATA_Pos           0UL
#define CAN0_CAN_RX9_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX9_AMR                         (*(volatile uint32_t *)0x402E01D0UL)
#define CAN0_CAN_RX9_AMR_ID_Pos                  3UL
#define CAN0_CAN_RX9_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX9_AMR_IDE_Pos                 2UL
#define CAN0_CAN_RX9_AMR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX9_AMR_RTR_Pos                 1UL
#define CAN0_CAN_RX9_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX9_ACR                         (*(volatile uint32_t *)0x402E01D4UL)
#define CAN0_CAN_RX9_ACR_ID_Pos                  3UL
#define CAN0_CAN_RX9_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN0_CAN_RX9_ACR_IDE_Pos                 2UL
#define CAN0_CAN_RX9_ACR_IDE_Msk                 0x00000004UL
#define CAN0_CAN_RX9_ACR_RTR_Pos                 1UL
#define CAN0_CAN_RX9_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX9_AMR_DATA                    (*(volatile uint32_t *)0x402E01D8UL)
#define CAN0_CAN_RX9_AMR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX9_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX9_ACR_DATA                    (*(volatile uint32_t *)0x402E01DCUL)
#define CAN0_CAN_RX9_ACR_DATA_DATAL_Pos          0UL
#define CAN0_CAN_RX9_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX10_CONTROL                    (*(volatile uint32_t *)0x402E01E0UL)
#define CAN0_CAN_RX10_CONTROL_WPNH_Pos           23UL
#define CAN0_CAN_RX10_CONTROL_WPNH_Msk           0x00800000UL
#define CAN0_CAN_RX10_CONTROL_RTR_MSG_Pos        21UL
#define CAN0_CAN_RX10_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN0_CAN_RX10_CONTROL_IDE_FMT_Pos        20UL
#define CAN0_CAN_RX10_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN0_CAN_RX10_CONTROL_DLC_Pos            16UL
#define CAN0_CAN_RX10_CONTROL_DLC_Msk            0x000F0000UL
#define CAN0_CAN_RX10_CONTROL_WPNL_Pos           7UL
#define CAN0_CAN_RX10_CONTROL_WPNL_Msk           0x00000080UL
#define CAN0_CAN_RX10_CONTROL_LINK_FLAG_Pos      6UL
#define CAN0_CAN_RX10_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN0_CAN_RX10_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN0_CAN_RX10_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN0_CAN_RX10_CONTROL_RTR_REPLY_Pos      4UL
#define CAN0_CAN_RX10_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN0_CAN_RX10_CONTROL_BUFFER_EN_Pos      3UL
#define CAN0_CAN_RX10_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN0_CAN_RX10_CONTROL_RTR_ABORT_Pos      2UL
#define CAN0_CAN_RX10_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN0_CAN_RX10_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN0_CAN_RX10_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN0_CAN_RX10_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN0_CAN_RX10_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN0_CAN_RX10_ID                         (*(volatile uint32_t *)0x402E01E4UL)
#define CAN0_CAN_RX10_ID_ID_Pos                  3UL
#define CAN0_CAN_RX10_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX10_DATA_HIGH                  (*(volatile uint32_t *)0x402E01E8UL)
#define CAN0_CAN_RX10_DATA_HIGH_DATA_Pos         0UL
#define CAN0_CAN_RX10_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX10_DATA_LOW                   (*(volatile uint32_t *)0x402E01ECUL)
#define CAN0_CAN_RX10_DATA_LOW_DATA_Pos          0UL
#define CAN0_CAN_RX10_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX10_AMR                        (*(volatile uint32_t *)0x402E01F0UL)
#define CAN0_CAN_RX10_AMR_ID_Pos                 3UL
#define CAN0_CAN_RX10_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX10_AMR_IDE_Pos                2UL
#define CAN0_CAN_RX10_AMR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX10_AMR_RTR_Pos                1UL
#define CAN0_CAN_RX10_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX10_ACR                        (*(volatile uint32_t *)0x402E01F4UL)
#define CAN0_CAN_RX10_ACR_ID_Pos                 3UL
#define CAN0_CAN_RX10_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX10_ACR_IDE_Pos                2UL
#define CAN0_CAN_RX10_ACR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX10_ACR_RTR_Pos                1UL
#define CAN0_CAN_RX10_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX10_AMR_DATA                   (*(volatile uint32_t *)0x402E01F8UL)
#define CAN0_CAN_RX10_AMR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX10_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX10_ACR_DATA                   (*(volatile uint32_t *)0x402E01FCUL)
#define CAN0_CAN_RX10_ACR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX10_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX11_CONTROL                    (*(volatile uint32_t *)0x402E0200UL)
#define CAN0_CAN_RX11_CONTROL_WPNH_Pos           23UL
#define CAN0_CAN_RX11_CONTROL_WPNH_Msk           0x00800000UL
#define CAN0_CAN_RX11_CONTROL_RTR_MSG_Pos        21UL
#define CAN0_CAN_RX11_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN0_CAN_RX11_CONTROL_IDE_FMT_Pos        20UL
#define CAN0_CAN_RX11_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN0_CAN_RX11_CONTROL_DLC_Pos            16UL
#define CAN0_CAN_RX11_CONTROL_DLC_Msk            0x000F0000UL
#define CAN0_CAN_RX11_CONTROL_WPNL_Pos           7UL
#define CAN0_CAN_RX11_CONTROL_WPNL_Msk           0x00000080UL
#define CAN0_CAN_RX11_CONTROL_LINK_FLAG_Pos      6UL
#define CAN0_CAN_RX11_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN0_CAN_RX11_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN0_CAN_RX11_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN0_CAN_RX11_CONTROL_RTR_REPLY_Pos      4UL
#define CAN0_CAN_RX11_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN0_CAN_RX11_CONTROL_BUFFER_EN_Pos      3UL
#define CAN0_CAN_RX11_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN0_CAN_RX11_CONTROL_RTR_ABORT_Pos      2UL
#define CAN0_CAN_RX11_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN0_CAN_RX11_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN0_CAN_RX11_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN0_CAN_RX11_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN0_CAN_RX11_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN0_CAN_RX11_ID                         (*(volatile uint32_t *)0x402E0204UL)
#define CAN0_CAN_RX11_ID_ID_Pos                  3UL
#define CAN0_CAN_RX11_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX11_DATA_HIGH                  (*(volatile uint32_t *)0x402E0208UL)
#define CAN0_CAN_RX11_DATA_HIGH_DATA_Pos         0UL
#define CAN0_CAN_RX11_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX11_DATA_LOW                   (*(volatile uint32_t *)0x402E020CUL)
#define CAN0_CAN_RX11_DATA_LOW_DATA_Pos          0UL
#define CAN0_CAN_RX11_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX11_AMR                        (*(volatile uint32_t *)0x402E0210UL)
#define CAN0_CAN_RX11_AMR_ID_Pos                 3UL
#define CAN0_CAN_RX11_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX11_AMR_IDE_Pos                2UL
#define CAN0_CAN_RX11_AMR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX11_AMR_RTR_Pos                1UL
#define CAN0_CAN_RX11_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX11_ACR                        (*(volatile uint32_t *)0x402E0214UL)
#define CAN0_CAN_RX11_ACR_ID_Pos                 3UL
#define CAN0_CAN_RX11_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX11_ACR_IDE_Pos                2UL
#define CAN0_CAN_RX11_ACR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX11_ACR_RTR_Pos                1UL
#define CAN0_CAN_RX11_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX11_AMR_DATA                   (*(volatile uint32_t *)0x402E0218UL)
#define CAN0_CAN_RX11_AMR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX11_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX11_ACR_DATA                   (*(volatile uint32_t *)0x402E021CUL)
#define CAN0_CAN_RX11_ACR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX11_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX12_CONTROL                    (*(volatile uint32_t *)0x402E0220UL)
#define CAN0_CAN_RX12_CONTROL_WPNH_Pos           23UL
#define CAN0_CAN_RX12_CONTROL_WPNH_Msk           0x00800000UL
#define CAN0_CAN_RX12_CONTROL_RTR_MSG_Pos        21UL
#define CAN0_CAN_RX12_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN0_CAN_RX12_CONTROL_IDE_FMT_Pos        20UL
#define CAN0_CAN_RX12_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN0_CAN_RX12_CONTROL_DLC_Pos            16UL
#define CAN0_CAN_RX12_CONTROL_DLC_Msk            0x000F0000UL
#define CAN0_CAN_RX12_CONTROL_WPNL_Pos           7UL
#define CAN0_CAN_RX12_CONTROL_WPNL_Msk           0x00000080UL
#define CAN0_CAN_RX12_CONTROL_LINK_FLAG_Pos      6UL
#define CAN0_CAN_RX12_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN0_CAN_RX12_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN0_CAN_RX12_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN0_CAN_RX12_CONTROL_RTR_REPLY_Pos      4UL
#define CAN0_CAN_RX12_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN0_CAN_RX12_CONTROL_BUFFER_EN_Pos      3UL
#define CAN0_CAN_RX12_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN0_CAN_RX12_CONTROL_RTR_ABORT_Pos      2UL
#define CAN0_CAN_RX12_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN0_CAN_RX12_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN0_CAN_RX12_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN0_CAN_RX12_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN0_CAN_RX12_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN0_CAN_RX12_ID                         (*(volatile uint32_t *)0x402E0224UL)
#define CAN0_CAN_RX12_ID_ID_Pos                  3UL
#define CAN0_CAN_RX12_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX12_DATA_HIGH                  (*(volatile uint32_t *)0x402E0228UL)
#define CAN0_CAN_RX12_DATA_HIGH_DATA_Pos         0UL
#define CAN0_CAN_RX12_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX12_DATA_LOW                   (*(volatile uint32_t *)0x402E022CUL)
#define CAN0_CAN_RX12_DATA_LOW_DATA_Pos          0UL
#define CAN0_CAN_RX12_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX12_AMR                        (*(volatile uint32_t *)0x402E0230UL)
#define CAN0_CAN_RX12_AMR_ID_Pos                 3UL
#define CAN0_CAN_RX12_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX12_AMR_IDE_Pos                2UL
#define CAN0_CAN_RX12_AMR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX12_AMR_RTR_Pos                1UL
#define CAN0_CAN_RX12_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX12_ACR                        (*(volatile uint32_t *)0x402E0234UL)
#define CAN0_CAN_RX12_ACR_ID_Pos                 3UL
#define CAN0_CAN_RX12_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX12_ACR_IDE_Pos                2UL
#define CAN0_CAN_RX12_ACR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX12_ACR_RTR_Pos                1UL
#define CAN0_CAN_RX12_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX12_AMR_DATA                   (*(volatile uint32_t *)0x402E0238UL)
#define CAN0_CAN_RX12_AMR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX12_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX12_ACR_DATA                   (*(volatile uint32_t *)0x402E023CUL)
#define CAN0_CAN_RX12_ACR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX12_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX13_CONTROL                    (*(volatile uint32_t *)0x402E0240UL)
#define CAN0_CAN_RX13_CONTROL_WPNH_Pos           23UL
#define CAN0_CAN_RX13_CONTROL_WPNH_Msk           0x00800000UL
#define CAN0_CAN_RX13_CONTROL_RTR_MSG_Pos        21UL
#define CAN0_CAN_RX13_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN0_CAN_RX13_CONTROL_IDE_FMT_Pos        20UL
#define CAN0_CAN_RX13_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN0_CAN_RX13_CONTROL_DLC_Pos            16UL
#define CAN0_CAN_RX13_CONTROL_DLC_Msk            0x000F0000UL
#define CAN0_CAN_RX13_CONTROL_WPNL_Pos           7UL
#define CAN0_CAN_RX13_CONTROL_WPNL_Msk           0x00000080UL
#define CAN0_CAN_RX13_CONTROL_LINK_FLAG_Pos      6UL
#define CAN0_CAN_RX13_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN0_CAN_RX13_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN0_CAN_RX13_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN0_CAN_RX13_CONTROL_RTR_REPLY_Pos      4UL
#define CAN0_CAN_RX13_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN0_CAN_RX13_CONTROL_BUFFER_EN_Pos      3UL
#define CAN0_CAN_RX13_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN0_CAN_RX13_CONTROL_RTR_ABORT_Pos      2UL
#define CAN0_CAN_RX13_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN0_CAN_RX13_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN0_CAN_RX13_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN0_CAN_RX13_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN0_CAN_RX13_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN0_CAN_RX13_ID                         (*(volatile uint32_t *)0x402E0244UL)
#define CAN0_CAN_RX13_ID_ID_Pos                  3UL
#define CAN0_CAN_RX13_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX13_DATA_HIGH                  (*(volatile uint32_t *)0x402E0248UL)
#define CAN0_CAN_RX13_DATA_HIGH_DATA_Pos         0UL
#define CAN0_CAN_RX13_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX13_DATA_LOW                   (*(volatile uint32_t *)0x402E024CUL)
#define CAN0_CAN_RX13_DATA_LOW_DATA_Pos          0UL
#define CAN0_CAN_RX13_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX13_AMR                        (*(volatile uint32_t *)0x402E0250UL)
#define CAN0_CAN_RX13_AMR_ID_Pos                 3UL
#define CAN0_CAN_RX13_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX13_AMR_IDE_Pos                2UL
#define CAN0_CAN_RX13_AMR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX13_AMR_RTR_Pos                1UL
#define CAN0_CAN_RX13_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX13_ACR                        (*(volatile uint32_t *)0x402E0254UL)
#define CAN0_CAN_RX13_ACR_ID_Pos                 3UL
#define CAN0_CAN_RX13_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX13_ACR_IDE_Pos                2UL
#define CAN0_CAN_RX13_ACR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX13_ACR_RTR_Pos                1UL
#define CAN0_CAN_RX13_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX13_AMR_DATA                   (*(volatile uint32_t *)0x402E0258UL)
#define CAN0_CAN_RX13_AMR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX13_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX13_ACR_DATA                   (*(volatile uint32_t *)0x402E025CUL)
#define CAN0_CAN_RX13_ACR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX13_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX14_CONTROL                    (*(volatile uint32_t *)0x402E0260UL)
#define CAN0_CAN_RX14_CONTROL_WPNH_Pos           23UL
#define CAN0_CAN_RX14_CONTROL_WPNH_Msk           0x00800000UL
#define CAN0_CAN_RX14_CONTROL_RTR_MSG_Pos        21UL
#define CAN0_CAN_RX14_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN0_CAN_RX14_CONTROL_IDE_FMT_Pos        20UL
#define CAN0_CAN_RX14_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN0_CAN_RX14_CONTROL_DLC_Pos            16UL
#define CAN0_CAN_RX14_CONTROL_DLC_Msk            0x000F0000UL
#define CAN0_CAN_RX14_CONTROL_WPNL_Pos           7UL
#define CAN0_CAN_RX14_CONTROL_WPNL_Msk           0x00000080UL
#define CAN0_CAN_RX14_CONTROL_LINK_FLAG_Pos      6UL
#define CAN0_CAN_RX14_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN0_CAN_RX14_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN0_CAN_RX14_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN0_CAN_RX14_CONTROL_RTR_REPLY_Pos      4UL
#define CAN0_CAN_RX14_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN0_CAN_RX14_CONTROL_BUFFER_EN_Pos      3UL
#define CAN0_CAN_RX14_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN0_CAN_RX14_CONTROL_RTR_ABORT_Pos      2UL
#define CAN0_CAN_RX14_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN0_CAN_RX14_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN0_CAN_RX14_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN0_CAN_RX14_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN0_CAN_RX14_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN0_CAN_RX14_ID                         (*(volatile uint32_t *)0x402E0264UL)
#define CAN0_CAN_RX14_ID_ID_Pos                  3UL
#define CAN0_CAN_RX14_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX14_DATA_HIGH                  (*(volatile uint32_t *)0x402E0268UL)
#define CAN0_CAN_RX14_DATA_HIGH_DATA_Pos         0UL
#define CAN0_CAN_RX14_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX14_DATA_LOW                   (*(volatile uint32_t *)0x402E026CUL)
#define CAN0_CAN_RX14_DATA_LOW_DATA_Pos          0UL
#define CAN0_CAN_RX14_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX14_AMR                        (*(volatile uint32_t *)0x402E0270UL)
#define CAN0_CAN_RX14_AMR_ID_Pos                 3UL
#define CAN0_CAN_RX14_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX14_AMR_IDE_Pos                2UL
#define CAN0_CAN_RX14_AMR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX14_AMR_RTR_Pos                1UL
#define CAN0_CAN_RX14_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX14_ACR                        (*(volatile uint32_t *)0x402E0274UL)
#define CAN0_CAN_RX14_ACR_ID_Pos                 3UL
#define CAN0_CAN_RX14_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX14_ACR_IDE_Pos                2UL
#define CAN0_CAN_RX14_ACR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX14_ACR_RTR_Pos                1UL
#define CAN0_CAN_RX14_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX14_AMR_DATA                   (*(volatile uint32_t *)0x402E0278UL)
#define CAN0_CAN_RX14_AMR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX14_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX14_ACR_DATA                   (*(volatile uint32_t *)0x402E027CUL)
#define CAN0_CAN_RX14_ACR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX14_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN0_CAN_RX15_CONTROL                    (*(volatile uint32_t *)0x402E0280UL)
#define CAN0_CAN_RX15_CONTROL_WPNH_Pos           23UL
#define CAN0_CAN_RX15_CONTROL_WPNH_Msk           0x00800000UL
#define CAN0_CAN_RX15_CONTROL_RTR_MSG_Pos        21UL
#define CAN0_CAN_RX15_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN0_CAN_RX15_CONTROL_IDE_FMT_Pos        20UL
#define CAN0_CAN_RX15_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN0_CAN_RX15_CONTROL_DLC_Pos            16UL
#define CAN0_CAN_RX15_CONTROL_DLC_Msk            0x000F0000UL
#define CAN0_CAN_RX15_CONTROL_WPNL_Pos           7UL
#define CAN0_CAN_RX15_CONTROL_WPNL_Msk           0x00000080UL
#define CAN0_CAN_RX15_CONTROL_LINK_FLAG_Pos      6UL
#define CAN0_CAN_RX15_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN0_CAN_RX15_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN0_CAN_RX15_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN0_CAN_RX15_CONTROL_RTR_REPLY_Pos      4UL
#define CAN0_CAN_RX15_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN0_CAN_RX15_CONTROL_BUFFER_EN_Pos      3UL
#define CAN0_CAN_RX15_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN0_CAN_RX15_CONTROL_RTR_ABORT_Pos      2UL
#define CAN0_CAN_RX15_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN0_CAN_RX15_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN0_CAN_RX15_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN0_CAN_RX15_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN0_CAN_RX15_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN0_CAN_RX15_ID                         (*(volatile uint32_t *)0x402E0284UL)
#define CAN0_CAN_RX15_ID_ID_Pos                  3UL
#define CAN0_CAN_RX15_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN0_CAN_RX15_DATA_HIGH                  (*(volatile uint32_t *)0x402E0288UL)
#define CAN0_CAN_RX15_DATA_HIGH_DATA_Pos         0UL
#define CAN0_CAN_RX15_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN0_CAN_RX15_DATA_LOW                   (*(volatile uint32_t *)0x402E028CUL)
#define CAN0_CAN_RX15_DATA_LOW_DATA_Pos          0UL
#define CAN0_CAN_RX15_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN0_CAN_RX15_AMR                        (*(volatile uint32_t *)0x402E0290UL)
#define CAN0_CAN_RX15_AMR_ID_Pos                 3UL
#define CAN0_CAN_RX15_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX15_AMR_IDE_Pos                2UL
#define CAN0_CAN_RX15_AMR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX15_AMR_RTR_Pos                1UL
#define CAN0_CAN_RX15_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN0_CAN_RX15_ACR                        (*(volatile uint32_t *)0x402E0294UL)
#define CAN0_CAN_RX15_ACR_ID_Pos                 3UL
#define CAN0_CAN_RX15_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN0_CAN_RX15_ACR_IDE_Pos                2UL
#define CAN0_CAN_RX15_ACR_IDE_Msk                0x00000004UL
#define CAN0_CAN_RX15_ACR_RTR_Pos                1UL
#define CAN0_CAN_RX15_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN0_CAN_RX15_AMR_DATA                   (*(volatile uint32_t *)0x402E0298UL)
#define CAN0_CAN_RX15_AMR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX15_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN0_CAN_RX15_ACR_DATA                   (*(volatile uint32_t *)0x402E029CUL)
#define CAN0_CAN_RX15_ACR_DATA_DATAL_Pos         0UL
#define CAN0_CAN_RX15_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* Control */
#define CAN0_CNTL                                (*(volatile uint32_t *)0x402E0400UL)
#define CAN0_CNTL_IP_ENABLE_Pos                  31UL
#define CAN0_CNTL_IP_ENABLE_Msk                  0x80000000UL
#define CAN0_CNTL_TT_ENABLE_Pos                  0UL
#define CAN0_CNTL_TT_ENABLE_Msk                  0x00000001UL

/* TTCAN Level1 16-Bit local time counter */
#define CAN0_TTCAN_COUNTER                       (*(volatile uint32_t *)0x402E0404UL)
#define CAN0_TTCAN_COUNTER_LOCAL_TIME_Pos        16UL
#define CAN0_TTCAN_COUNTER_LOCAL_TIME_Msk        0xFFFF0000UL

/* TTCAN Level1 compare configuration */
#define CAN0_TTCAN_COMPARE                       (*(volatile uint32_t *)0x402E0408UL)
#define CAN0_TTCAN_COMPARE_TIME_MARK_Pos         16UL
#define CAN0_TTCAN_COMPARE_TIME_MARK_Msk         0xFFFF0000UL

/* TTCAN Level1 capture configuration */
#define CAN0_TTCAN_CAPTURE                       (*(volatile uint32_t *)0x402E040CUL)
#define CAN0_TTCAN_CAPTURE_SYNC_MARK_Pos         16UL
#define CAN0_TTCAN_CAPTURE_SYNC_MARK_Msk         0xFFFF0000UL

/* TTCAN Level1 timing configuration, duplicate of CONFIG fields */
#define CAN0_TTCAN_TIMING                        (*(volatile uint32_t *)0x402E0410UL)
#define CAN0_TTCAN_TIMING_CFG_BITRATE_Pos        16UL
#define CAN0_TTCAN_TIMING_CFG_BITRATE_Msk        0x7FFF0000UL
#define CAN0_TTCAN_TIMING_CFG_TSEG1_Pos          8UL
#define CAN0_TTCAN_TIMING_CFG_TSEG1_Msk          0x00000F00UL
#define CAN0_TTCAN_TIMING_CFG_TSEG2_Pos          5UL
#define CAN0_TTCAN_TIMING_CFG_TSEG2_Msk          0x000000E0UL
#define CAN0_TTCAN_TIMING_SAMPLING_MODE_Pos      1UL
#define CAN0_TTCAN_TIMING_SAMPLING_MODE_Msk      0x00000002UL

/* CAN Interrupt Cause (TTCAN + INT_STATUS Or) */
#define CAN0_INTR_CAN                            (*(volatile uint32_t *)0x402E0414UL)
#define CAN0_INTR_CAN_TT_CAPTURE_Pos             2UL
#define CAN0_INTR_CAN_TT_CAPTURE_Msk             0x00000004UL
#define CAN0_INTR_CAN_TT_COMPARE_Pos             1UL
#define CAN0_INTR_CAN_TT_COMPARE_Msk             0x00000002UL
#define CAN0_INTR_CAN_INT_STATUS_Pos             0UL
#define CAN0_INTR_CAN_INT_STATUS_Msk             0x00000001UL

/* CAN Interrupt Set (TTCAN + INT_STATUS Or) */
#define CAN0_INTR_CAN_SET                        (*(volatile uint32_t *)0x402E0418UL)
#define CAN0_INTR_CAN_SET_TT_CAPTURE_Pos         2UL
#define CAN0_INTR_CAN_SET_TT_CAPTURE_Msk         0x00000004UL
#define CAN0_INTR_CAN_SET_TT_COMPARE_Pos         1UL
#define CAN0_INTR_CAN_SET_TT_COMPARE_Msk         0x00000002UL
#define CAN0_INTR_CAN_SET_INT_STATUS_Pos         0UL
#define CAN0_INTR_CAN_SET_INT_STATUS_Msk         0x00000001UL

/* CAN Interrupt Mask (TTCAN + INT_STATUS Or) */
#define CAN0_INTR_CAN_MASK                       (*(volatile uint32_t *)0x402E041CUL)
#define CAN0_INTR_CAN_MASK_TT_CAPTURE_Pos        2UL
#define CAN0_INTR_CAN_MASK_TT_CAPTURE_Msk        0x00000004UL
#define CAN0_INTR_CAN_MASK_TT_COMPARE_Pos        1UL
#define CAN0_INTR_CAN_MASK_TT_COMPARE_Msk        0x00000002UL
#define CAN0_INTR_CAN_MASK_INT_STATUS_Pos        0UL
#define CAN0_INTR_CAN_MASK_INT_STATUS_Msk        0x00000001UL

/* Can Interrupt Masked (TTCAN + INT_STATUS Or) */
#define CAN0_INTR_CAN_MASKED                     (*(volatile uint32_t *)0x402E0420UL)
#define CAN0_INTR_CAN_MASKED_TT_CAPTURE_Pos      2UL
#define CAN0_INTR_CAN_MASKED_TT_CAPTURE_Msk      0x00000004UL
#define CAN0_INTR_CAN_MASKED_TT_COMPARE_Pos      1UL
#define CAN0_INTR_CAN_MASKED_TT_COMPARE_Msk      0x00000002UL
#define CAN0_INTR_CAN_MASKED_INT_STATUS_Pos      0UL
#define CAN0_INTR_CAN_MASKED_INT_STATUS_Msk      0x00000001UL

/* Interrupt Status */
#define CAN1_INT_STATUS                          (*(volatile uint32_t *)0x402F0000UL)
#define CAN1_INT_STATUS_SST_FAILURE_Pos          15UL
#define CAN1_INT_STATUS_SST_FAILURE_Msk          0x00008000UL
#define CAN1_INT_STATUS_STUCK_AT_0_Pos           14UL
#define CAN1_INT_STATUS_STUCK_AT_0_Msk           0x00004000UL
#define CAN1_INT_STATUS_RTR_MSG_Pos              13UL
#define CAN1_INT_STATUS_RTR_MSG_Msk              0x00002000UL
#define CAN1_INT_STATUS_RX_MSG_Pos               12UL
#define CAN1_INT_STATUS_RX_MSG_Msk               0x00001000UL
#define CAN1_INT_STATUS_TX_MSG_Pos               11UL
#define CAN1_INT_STATUS_TX_MSG_Msk               0x00000800UL
#define CAN1_INT_STATUS_RX_MSG_LOSS_Pos          10UL
#define CAN1_INT_STATUS_RX_MSG_LOSS_Msk          0x00000400UL
#define CAN1_INT_STATUS_BUS_OFF_Pos              9UL
#define CAN1_INT_STATUS_BUS_OFF_Msk              0x00000200UL
#define CAN1_INT_STATUS_CRC_ERR_Pos              8UL
#define CAN1_INT_STATUS_CRC_ERR_Msk              0x00000100UL
#define CAN1_INT_STATUS_FORM_ERR_Pos             7UL
#define CAN1_INT_STATUS_FORM_ERR_Msk             0x00000080UL
#define CAN1_INT_STATUS_ACK_ERR_Pos              6UL
#define CAN1_INT_STATUS_ACK_ERR_Msk              0x00000040UL
#define CAN1_INT_STATUS_STUFF_ERR_Pos            5UL
#define CAN1_INT_STATUS_STUFF_ERR_Msk            0x00000020UL
#define CAN1_INT_STATUS_BIT_ERR_Pos              4UL
#define CAN1_INT_STATUS_BIT_ERR_Msk              0x00000010UL
#define CAN1_INT_STATUS_OVR_LOAD_Pos             3UL
#define CAN1_INT_STATUS_OVR_LOAD_Msk             0x00000008UL
#define CAN1_INT_STATUS_ARB_LOSS_Pos             2UL
#define CAN1_INT_STATUS_ARB_LOSS_Msk             0x00000004UL

/* Interrupt Enable */
#define CAN1_INT_EBL                             (*(volatile uint32_t *)0x402F0004UL)
#define CAN1_INT_EBL_SST_FAILURE_ENBL_Pos        15UL
#define CAN1_INT_EBL_SST_FAILURE_ENBL_Msk        0x00008000UL
#define CAN1_INT_EBL_STUCK_AT_0_ENBL_Pos         14UL
#define CAN1_INT_EBL_STUCK_AT_0_ENBL_Msk         0x00004000UL
#define CAN1_INT_EBL_RTR_MSG_ENBL_Pos            13UL
#define CAN1_INT_EBL_RTR_MSG_ENBL_Msk            0x00002000UL
#define CAN1_INT_EBL_RX_MSG_ENBl_Pos             12UL
#define CAN1_INT_EBL_RX_MSG_ENBl_Msk             0x00001000UL
#define CAN1_INT_EBL_TX_MSG_ENBL_Pos             11UL
#define CAN1_INT_EBL_TX_MSG_ENBL_Msk             0x00000800UL
#define CAN1_INT_EBL_RX_MSG_LOSS_Pos             10UL
#define CAN1_INT_EBL_RX_MSG_LOSS_Msk             0x00000400UL
#define CAN1_INT_EBL_BUS_OFF_ENBL_Pos            9UL
#define CAN1_INT_EBL_BUS_OFF_ENBL_Msk            0x00000200UL
#define CAN1_INT_EBL_CRC_ERR_ENBL_Pos            8UL
#define CAN1_INT_EBL_CRC_ERR_ENBL_Msk            0x00000100UL
#define CAN1_INT_EBL_FORM_ERR_ENBL_Pos           7UL
#define CAN1_INT_EBL_FORM_ERR_ENBL_Msk           0x00000080UL
#define CAN1_INT_EBL_ACK_ERR_ENBL_Pos            6UL
#define CAN1_INT_EBL_ACK_ERR_ENBL_Msk            0x00000040UL
#define CAN1_INT_EBL_STUFF_ERR_ENBL_Pos          5UL
#define CAN1_INT_EBL_STUFF_ERR_ENBL_Msk          0x00000020UL
#define CAN1_INT_EBL_BIT_ERR_ENBL_Pos            4UL
#define CAN1_INT_EBL_BIT_ERR_ENBL_Msk            0x00000010UL
#define CAN1_INT_EBL_OVR_LOAD_ENBL_Pos           3UL
#define CAN1_INT_EBL_OVR_LOAD_ENBL_Msk           0x00000008UL
#define CAN1_INT_EBL_ARB_LOSS_ENBL_Pos           2UL
#define CAN1_INT_EBL_ARB_LOSS_ENBL_Msk           0x00000004UL
#define CAN1_INT_EBL_GLOBAL_INT_ENBL_Pos         0UL
#define CAN1_INT_EBL_GLOBAL_INT_ENBL_Msk         0x00000001UL

/* RxMessage and TxMessage Buffer Status */
#define CAN1_BUFFER_STATUS                       (*(volatile uint32_t *)0x402F0008UL)
#define CAN1_BUFFER_STATUS_TX7_REQ_PEND_Pos      23UL
#define CAN1_BUFFER_STATUS_TX7_REQ_PEND_Msk      0x00800000UL
#define CAN1_BUFFER_STATUS_TX6_REQ_PEND_Pos      22UL
#define CAN1_BUFFER_STATUS_TX6_REQ_PEND_Msk      0x00400000UL
#define CAN1_BUFFER_STATUS_TX5_REQ_PEND_Pos      21UL
#define CAN1_BUFFER_STATUS_TX5_REQ_PEND_Msk      0x00200000UL
#define CAN1_BUFFER_STATUS_TX4_REQ_PEND_Pos      20UL
#define CAN1_BUFFER_STATUS_TX4_REQ_PEND_Msk      0x00100000UL
#define CAN1_BUFFER_STATUS_TX3_REQ_PEND_Pos      19UL
#define CAN1_BUFFER_STATUS_TX3_REQ_PEND_Msk      0x00080000UL
#define CAN1_BUFFER_STATUS_TX2_REQ_PEND_Pos      18UL
#define CAN1_BUFFER_STATUS_TX2_REQ_PEND_Msk      0x00040000UL
#define CAN1_BUFFER_STATUS_TX1_REQ_PEND_Pos      17UL
#define CAN1_BUFFER_STATUS_TX1_REQ_PEND_Msk      0x00020000UL
#define CAN1_BUFFER_STATUS_TX0_REQ_PEND_Pos      16UL
#define CAN1_BUFFER_STATUS_TX0_REQ_PEND_Msk      0x00010000UL
#define CAN1_BUFFER_STATUS_RX15_MSG_AV_Pos       15UL
#define CAN1_BUFFER_STATUS_RX15_MSG_AV_Msk       0x00008000UL
#define CAN1_BUFFER_STATUS_RX14_MSG_AV_Pos       14UL
#define CAN1_BUFFER_STATUS_RX14_MSG_AV_Msk       0x00004000UL
#define CAN1_BUFFER_STATUS_RX13_MSG_AV_Pos       13UL
#define CAN1_BUFFER_STATUS_RX13_MSG_AV_Msk       0x00002000UL
#define CAN1_BUFFER_STATUS_RX12_MSG_AV_Pos       12UL
#define CAN1_BUFFER_STATUS_RX12_MSG_AV_Msk       0x00001000UL
#define CAN1_BUFFER_STATUS_RX11_MSG_AV_Pos       11UL
#define CAN1_BUFFER_STATUS_RX11_MSG_AV_Msk       0x00000800UL
#define CAN1_BUFFER_STATUS_RX10_MSG_AV_Pos       10UL
#define CAN1_BUFFER_STATUS_RX10_MSG_AV_Msk       0x00000400UL
#define CAN1_BUFFER_STATUS_RX9_MSG_AV_Pos        9UL
#define CAN1_BUFFER_STATUS_RX9_MSG_AV_Msk        0x00000200UL
#define CAN1_BUFFER_STATUS_RX8_MSG_AV_Pos        8UL
#define CAN1_BUFFER_STATUS_RX8_MSG_AV_Msk        0x00000100UL
#define CAN1_BUFFER_STATUS_RX7_MSG_AV_Pos        7UL
#define CAN1_BUFFER_STATUS_RX7_MSG_AV_Msk        0x00000080UL
#define CAN1_BUFFER_STATUS_RX6_MSG_AV_Pos        6UL
#define CAN1_BUFFER_STATUS_RX6_MSG_AV_Msk        0x00000040UL
#define CAN1_BUFFER_STATUS_RX5_MSG_AV_Pos        5UL
#define CAN1_BUFFER_STATUS_RX5_MSG_AV_Msk        0x00000020UL
#define CAN1_BUFFER_STATUS_RX4_MSG_AV_Pos        4UL
#define CAN1_BUFFER_STATUS_RX4_MSG_AV_Msk        0x00000010UL
#define CAN1_BUFFER_STATUS_RX3_MSG_AV_Pos        3UL
#define CAN1_BUFFER_STATUS_RX3_MSG_AV_Msk        0x00000008UL
#define CAN1_BUFFER_STATUS_RX2_MSG_AV_Pos        2UL
#define CAN1_BUFFER_STATUS_RX2_MSG_AV_Msk        0x00000004UL
#define CAN1_BUFFER_STATUS_RX1_MSG_AV_Pos        1UL
#define CAN1_BUFFER_STATUS_RX1_MSG_AV_Msk        0x00000002UL
#define CAN1_BUFFER_STATUS_RX0_MSG_AV_Pos        0UL
#define CAN1_BUFFER_STATUS_RX0_MSG_AV_Msk        0x00000001UL

/* CAN Error Status */
#define CAN1_ERROR_STATUS                        (*(volatile uint32_t *)0x402F000CUL)
#define CAN1_ERROR_STATUS_RXGTE96_Pos            19UL
#define CAN1_ERROR_STATUS_RXGTE96_Msk            0x00080000UL
#define CAN1_ERROR_STATUS_TXGTE96_Pos            18UL
#define CAN1_ERROR_STATUS_TXGTE96_Msk            0x00040000UL
#define CAN1_ERROR_STATUS_ERROR_STATE_Pos        16UL
#define CAN1_ERROR_STATUS_ERROR_STATE_Msk        0x00030000UL
#define CAN1_ERROR_STATUS_RX_ERR_CNT_Pos         8UL
#define CAN1_ERROR_STATUS_RX_ERR_CNT_Msk         0x0000FF00UL
#define CAN1_ERROR_STATUS_TX_ERR_CNT_Pos         0UL
#define CAN1_ERROR_STATUS_TX_ERR_CNT_Msk         0x000000FFUL

/* CAN Command Register */
#define CAN1_COMMAND                             (*(volatile uint32_t *)0x402F0010UL)
#define CAN1_COMMAND_IP_MAJOR_VERSION_Pos        28UL
#define CAN1_COMMAND_IP_MAJOR_VERSION_Msk        0xF0000000UL
#define CAN1_COMMAND_IP_MINOR_VERSION_Pos        24UL
#define CAN1_COMMAND_IP_MINOR_VERSION_Msk        0x0F000000UL
#define CAN1_COMMAND_IP_REV_NUMBER_Pos           16UL
#define CAN1_COMMAND_IP_REV_NUMBER_Msk           0x00FF0000UL
#define CAN1_COMMAND_SRAM_TEST_Pos               3UL
#define CAN1_COMMAND_SRAM_TEST_Msk               0x00000008UL
#define CAN1_COMMAND_LOOPBACK_TEST_Pos           2UL
#define CAN1_COMMAND_LOOPBACK_TEST_Msk           0x00000004UL
#define CAN1_COMMAND_LISTEN_Pos                  1UL
#define CAN1_COMMAND_LISTEN_Msk                  0x00000002UL
#define CAN1_COMMAND_RUN_Pos                     0UL
#define CAN1_COMMAND_RUN_Msk                     0x00000001UL

/* CAN Configuration */
#define CAN1_CONFIG                              (*(volatile uint32_t *)0x402F0014UL)
#define CAN1_CONFIG_CFG_BITRATE_Pos              16UL
#define CAN1_CONFIG_CFG_BITRATE_Msk              0x7FFF0000UL
#define CAN1_CONFIG_ECR_MODE_Pos                 14UL
#define CAN1_CONFIG_ECR_MODE_Msk                 0x00004000UL
#define CAN1_CONFIG_SWAP_ENDIAN_Pos              13UL
#define CAN1_CONFIG_SWAP_ENDIAN_Msk              0x00002000UL
#define CAN1_CONFIG_CFG_ARBITER_Pos              12UL
#define CAN1_CONFIG_CFG_ARBITER_Msk              0x00001000UL
#define CAN1_CONFIG_CFG_TSEG1_Pos                8UL
#define CAN1_CONFIG_CFG_TSEG1_Msk                0x00000F00UL
#define CAN1_CONFIG_CFG_TSEG2_Pos                5UL
#define CAN1_CONFIG_CFG_TSEG2_Msk                0x000000E0UL
#define CAN1_CONFIG_AUTO_RESTART_Pos             4UL
#define CAN1_CONFIG_AUTO_RESTART_Msk             0x00000010UL
#define CAN1_CONFIG_CFG_SJW_Pos                  2UL
#define CAN1_CONFIG_CFG_SJW_Msk                  0x0000000CUL
#define CAN1_CONFIG_SAMPLING_MODE_Pos            1UL
#define CAN1_CONFIG_SAMPLING_MODE_Msk            0x00000002UL
#define CAN1_CONFIG_EDGE_MODE_Pos                0UL
#define CAN1_CONFIG_EDGE_MODE_Msk                0x00000001UL

/* Error Capture Register */
#define CAN1_ECR                                 (*(volatile uint32_t *)0x402F0018UL)
#define CAN1_ECR_BIT_Pos                         6UL
#define CAN1_ECR_BIT_Msk                         0x00000FC0UL
#define CAN1_ECR_TX_MODE_Pos                     5UL
#define CAN1_ECR_TX_MODE_Msk                     0x00000020UL
#define CAN1_ECR_RX_MODE_Pos                     4UL
#define CAN1_ECR_RX_MODE_Msk                     0x00000010UL
#define CAN1_ECR_ERROR_TYPE_Pos                  1UL
#define CAN1_ECR_ERROR_TYPE_Msk                  0x0000000EUL
#define CAN1_ECR_ECR_STATUS_Pos                  0UL
#define CAN1_ECR_ECR_STATUS_Msk                  0x00000001UL

/* TxMessage Buffer control/command */
#define CAN1_CAN_TX0_CONTROL                     (*(volatile uint32_t *)0x402F0020UL)
#define CAN1_CAN_TX0_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_TX0_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_TX0_CONTROL_RTR_Pos             21UL
#define CAN1_CAN_TX0_CONTROL_RTR_Msk             0x00200000UL
#define CAN1_CAN_TX0_CONTROL_IDE_Pos             20UL
#define CAN1_CAN_TX0_CONTROL_IDE_Msk             0x00100000UL
#define CAN1_CAN_TX0_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_TX0_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_TX0_CONTROL_WPNL_Pos            3UL
#define CAN1_CAN_TX0_CONTROL_WPNL_Msk            0x00000008UL
#define CAN1_CAN_TX0_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN1_CAN_TX0_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN1_CAN_TX0_CONTROL_TX_ABORT_Pos        1UL
#define CAN1_CAN_TX0_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN1_CAN_TX0_CONTROL_TX_REQ_Pos          0UL
#define CAN1_CAN_TX0_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN1_CAN_TX0_ID                          (*(volatile uint32_t *)0x402F0024UL)
#define CAN1_CAN_TX0_ID_ID_Pos                   3UL
#define CAN1_CAN_TX0_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN1_CAN_TX0_DATA_HIGH                   (*(volatile uint32_t *)0x402F0028UL)
#define CAN1_CAN_TX0_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_TX0_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN1_CAN_TX0_DATA_LOW                    (*(volatile uint32_t *)0x402F002CUL)
#define CAN1_CAN_TX0_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_TX0_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN1_CAN_TX1_CONTROL                     (*(volatile uint32_t *)0x402F0030UL)
#define CAN1_CAN_TX1_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_TX1_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_TX1_CONTROL_RTR_Pos             21UL
#define CAN1_CAN_TX1_CONTROL_RTR_Msk             0x00200000UL
#define CAN1_CAN_TX1_CONTROL_IDE_Pos             20UL
#define CAN1_CAN_TX1_CONTROL_IDE_Msk             0x00100000UL
#define CAN1_CAN_TX1_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_TX1_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_TX1_CONTROL_WPNL_Pos            3UL
#define CAN1_CAN_TX1_CONTROL_WPNL_Msk            0x00000008UL
#define CAN1_CAN_TX1_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN1_CAN_TX1_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN1_CAN_TX1_CONTROL_TX_ABORT_Pos        1UL
#define CAN1_CAN_TX1_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN1_CAN_TX1_CONTROL_TX_REQ_Pos          0UL
#define CAN1_CAN_TX1_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN1_CAN_TX1_ID                          (*(volatile uint32_t *)0x402F0034UL)
#define CAN1_CAN_TX1_ID_ID_Pos                   3UL
#define CAN1_CAN_TX1_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN1_CAN_TX1_DATA_HIGH                   (*(volatile uint32_t *)0x402F0038UL)
#define CAN1_CAN_TX1_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_TX1_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN1_CAN_TX1_DATA_LOW                    (*(volatile uint32_t *)0x402F003CUL)
#define CAN1_CAN_TX1_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_TX1_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN1_CAN_TX2_CONTROL                     (*(volatile uint32_t *)0x402F0040UL)
#define CAN1_CAN_TX2_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_TX2_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_TX2_CONTROL_RTR_Pos             21UL
#define CAN1_CAN_TX2_CONTROL_RTR_Msk             0x00200000UL
#define CAN1_CAN_TX2_CONTROL_IDE_Pos             20UL
#define CAN1_CAN_TX2_CONTROL_IDE_Msk             0x00100000UL
#define CAN1_CAN_TX2_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_TX2_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_TX2_CONTROL_WPNL_Pos            3UL
#define CAN1_CAN_TX2_CONTROL_WPNL_Msk            0x00000008UL
#define CAN1_CAN_TX2_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN1_CAN_TX2_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN1_CAN_TX2_CONTROL_TX_ABORT_Pos        1UL
#define CAN1_CAN_TX2_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN1_CAN_TX2_CONTROL_TX_REQ_Pos          0UL
#define CAN1_CAN_TX2_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN1_CAN_TX2_ID                          (*(volatile uint32_t *)0x402F0044UL)
#define CAN1_CAN_TX2_ID_ID_Pos                   3UL
#define CAN1_CAN_TX2_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN1_CAN_TX2_DATA_HIGH                   (*(volatile uint32_t *)0x402F0048UL)
#define CAN1_CAN_TX2_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_TX2_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN1_CAN_TX2_DATA_LOW                    (*(volatile uint32_t *)0x402F004CUL)
#define CAN1_CAN_TX2_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_TX2_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN1_CAN_TX3_CONTROL                     (*(volatile uint32_t *)0x402F0050UL)
#define CAN1_CAN_TX3_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_TX3_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_TX3_CONTROL_RTR_Pos             21UL
#define CAN1_CAN_TX3_CONTROL_RTR_Msk             0x00200000UL
#define CAN1_CAN_TX3_CONTROL_IDE_Pos             20UL
#define CAN1_CAN_TX3_CONTROL_IDE_Msk             0x00100000UL
#define CAN1_CAN_TX3_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_TX3_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_TX3_CONTROL_WPNL_Pos            3UL
#define CAN1_CAN_TX3_CONTROL_WPNL_Msk            0x00000008UL
#define CAN1_CAN_TX3_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN1_CAN_TX3_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN1_CAN_TX3_CONTROL_TX_ABORT_Pos        1UL
#define CAN1_CAN_TX3_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN1_CAN_TX3_CONTROL_TX_REQ_Pos          0UL
#define CAN1_CAN_TX3_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN1_CAN_TX3_ID                          (*(volatile uint32_t *)0x402F0054UL)
#define CAN1_CAN_TX3_ID_ID_Pos                   3UL
#define CAN1_CAN_TX3_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN1_CAN_TX3_DATA_HIGH                   (*(volatile uint32_t *)0x402F0058UL)
#define CAN1_CAN_TX3_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_TX3_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN1_CAN_TX3_DATA_LOW                    (*(volatile uint32_t *)0x402F005CUL)
#define CAN1_CAN_TX3_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_TX3_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN1_CAN_TX4_CONTROL                     (*(volatile uint32_t *)0x402F0060UL)
#define CAN1_CAN_TX4_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_TX4_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_TX4_CONTROL_RTR_Pos             21UL
#define CAN1_CAN_TX4_CONTROL_RTR_Msk             0x00200000UL
#define CAN1_CAN_TX4_CONTROL_IDE_Pos             20UL
#define CAN1_CAN_TX4_CONTROL_IDE_Msk             0x00100000UL
#define CAN1_CAN_TX4_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_TX4_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_TX4_CONTROL_WPNL_Pos            3UL
#define CAN1_CAN_TX4_CONTROL_WPNL_Msk            0x00000008UL
#define CAN1_CAN_TX4_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN1_CAN_TX4_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN1_CAN_TX4_CONTROL_TX_ABORT_Pos        1UL
#define CAN1_CAN_TX4_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN1_CAN_TX4_CONTROL_TX_REQ_Pos          0UL
#define CAN1_CAN_TX4_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN1_CAN_TX4_ID                          (*(volatile uint32_t *)0x402F0064UL)
#define CAN1_CAN_TX4_ID_ID_Pos                   3UL
#define CAN1_CAN_TX4_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN1_CAN_TX4_DATA_HIGH                   (*(volatile uint32_t *)0x402F0068UL)
#define CAN1_CAN_TX4_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_TX4_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN1_CAN_TX4_DATA_LOW                    (*(volatile uint32_t *)0x402F006CUL)
#define CAN1_CAN_TX4_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_TX4_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN1_CAN_TX5_CONTROL                     (*(volatile uint32_t *)0x402F0070UL)
#define CAN1_CAN_TX5_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_TX5_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_TX5_CONTROL_RTR_Pos             21UL
#define CAN1_CAN_TX5_CONTROL_RTR_Msk             0x00200000UL
#define CAN1_CAN_TX5_CONTROL_IDE_Pos             20UL
#define CAN1_CAN_TX5_CONTROL_IDE_Msk             0x00100000UL
#define CAN1_CAN_TX5_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_TX5_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_TX5_CONTROL_WPNL_Pos            3UL
#define CAN1_CAN_TX5_CONTROL_WPNL_Msk            0x00000008UL
#define CAN1_CAN_TX5_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN1_CAN_TX5_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN1_CAN_TX5_CONTROL_TX_ABORT_Pos        1UL
#define CAN1_CAN_TX5_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN1_CAN_TX5_CONTROL_TX_REQ_Pos          0UL
#define CAN1_CAN_TX5_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN1_CAN_TX5_ID                          (*(volatile uint32_t *)0x402F0074UL)
#define CAN1_CAN_TX5_ID_ID_Pos                   3UL
#define CAN1_CAN_TX5_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN1_CAN_TX5_DATA_HIGH                   (*(volatile uint32_t *)0x402F0078UL)
#define CAN1_CAN_TX5_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_TX5_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN1_CAN_TX5_DATA_LOW                    (*(volatile uint32_t *)0x402F007CUL)
#define CAN1_CAN_TX5_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_TX5_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN1_CAN_TX6_CONTROL                     (*(volatile uint32_t *)0x402F0080UL)
#define CAN1_CAN_TX6_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_TX6_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_TX6_CONTROL_RTR_Pos             21UL
#define CAN1_CAN_TX6_CONTROL_RTR_Msk             0x00200000UL
#define CAN1_CAN_TX6_CONTROL_IDE_Pos             20UL
#define CAN1_CAN_TX6_CONTROL_IDE_Msk             0x00100000UL
#define CAN1_CAN_TX6_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_TX6_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_TX6_CONTROL_WPNL_Pos            3UL
#define CAN1_CAN_TX6_CONTROL_WPNL_Msk            0x00000008UL
#define CAN1_CAN_TX6_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN1_CAN_TX6_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN1_CAN_TX6_CONTROL_TX_ABORT_Pos        1UL
#define CAN1_CAN_TX6_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN1_CAN_TX6_CONTROL_TX_REQ_Pos          0UL
#define CAN1_CAN_TX6_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN1_CAN_TX6_ID                          (*(volatile uint32_t *)0x402F0084UL)
#define CAN1_CAN_TX6_ID_ID_Pos                   3UL
#define CAN1_CAN_TX6_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN1_CAN_TX6_DATA_HIGH                   (*(volatile uint32_t *)0x402F0088UL)
#define CAN1_CAN_TX6_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_TX6_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN1_CAN_TX6_DATA_LOW                    (*(volatile uint32_t *)0x402F008CUL)
#define CAN1_CAN_TX6_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_TX6_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* TxMessage Buffer control/command */
#define CAN1_CAN_TX7_CONTROL                     (*(volatile uint32_t *)0x402F0090UL)
#define CAN1_CAN_TX7_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_TX7_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_TX7_CONTROL_RTR_Pos             21UL
#define CAN1_CAN_TX7_CONTROL_RTR_Msk             0x00200000UL
#define CAN1_CAN_TX7_CONTROL_IDE_Pos             20UL
#define CAN1_CAN_TX7_CONTROL_IDE_Msk             0x00100000UL
#define CAN1_CAN_TX7_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_TX7_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_TX7_CONTROL_WPNL_Pos            3UL
#define CAN1_CAN_TX7_CONTROL_WPNL_Msk            0x00000008UL
#define CAN1_CAN_TX7_CONTROL_TX_INT_EBL_Pos      2UL
#define CAN1_CAN_TX7_CONTROL_TX_INT_EBL_Msk      0x00000004UL
#define CAN1_CAN_TX7_CONTROL_TX_ABORT_Pos        1UL
#define CAN1_CAN_TX7_CONTROL_TX_ABORT_Msk        0x00000002UL
#define CAN1_CAN_TX7_CONTROL_TX_REQ_Pos          0UL
#define CAN1_CAN_TX7_CONTROL_TX_REQ_Msk          0x00000001UL

/* TxMessage Buffer Identifier */
#define CAN1_CAN_TX7_ID                          (*(volatile uint32_t *)0x402F0094UL)
#define CAN1_CAN_TX7_ID_ID_Pos                   3UL
#define CAN1_CAN_TX7_ID_ID_Msk                   0xFFFFFFF8UL

/* TxMessage Buffer Data high */
#define CAN1_CAN_TX7_DATA_HIGH                   (*(volatile uint32_t *)0x402F0098UL)
#define CAN1_CAN_TX7_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_TX7_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* TxMessageBuffer Data low */
#define CAN1_CAN_TX7_DATA_LOW                    (*(volatile uint32_t *)0x402F009CUL)
#define CAN1_CAN_TX7_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_TX7_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX0_CONTROL                     (*(volatile uint32_t *)0x402F00A0UL)
#define CAN1_CAN_RX0_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX0_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX0_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX0_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX0_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX0_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX0_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX0_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX0_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX0_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX0_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX0_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX0_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX0_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX0_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX0_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX0_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX0_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX0_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX0_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX0_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX0_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX0_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX0_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX0_ID                          (*(volatile uint32_t *)0x402F00A4UL)
#define CAN1_CAN_RX0_ID_ID_Pos                   3UL
#define CAN1_CAN_RX0_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX0_DATA_HIGH                   (*(volatile uint32_t *)0x402F00A8UL)
#define CAN1_CAN_RX0_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX0_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX0_DATA_LOW                    (*(volatile uint32_t *)0x402F00ACUL)
#define CAN1_CAN_RX0_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX0_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX0_AMR                         (*(volatile uint32_t *)0x402F00B0UL)
#define CAN1_CAN_RX0_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX0_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX0_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX0_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX0_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX0_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX0_ACR                         (*(volatile uint32_t *)0x402F00B4UL)
#define CAN1_CAN_RX0_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX0_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX0_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX0_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX0_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX0_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX0_AMR_DATA                    (*(volatile uint32_t *)0x402F00B8UL)
#define CAN1_CAN_RX0_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX0_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX0_ACR_DATA                    (*(volatile uint32_t *)0x402F00BCUL)
#define CAN1_CAN_RX0_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX0_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX1_CONTROL                     (*(volatile uint32_t *)0x402F00C0UL)
#define CAN1_CAN_RX1_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX1_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX1_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX1_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX1_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX1_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX1_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX1_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX1_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX1_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX1_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX1_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX1_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX1_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX1_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX1_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX1_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX1_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX1_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX1_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX1_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX1_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX1_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX1_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX1_ID                          (*(volatile uint32_t *)0x402F00C4UL)
#define CAN1_CAN_RX1_ID_ID_Pos                   3UL
#define CAN1_CAN_RX1_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX1_DATA_HIGH                   (*(volatile uint32_t *)0x402F00C8UL)
#define CAN1_CAN_RX1_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX1_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX1_DATA_LOW                    (*(volatile uint32_t *)0x402F00CCUL)
#define CAN1_CAN_RX1_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX1_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX1_AMR                         (*(volatile uint32_t *)0x402F00D0UL)
#define CAN1_CAN_RX1_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX1_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX1_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX1_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX1_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX1_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX1_ACR                         (*(volatile uint32_t *)0x402F00D4UL)
#define CAN1_CAN_RX1_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX1_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX1_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX1_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX1_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX1_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX1_AMR_DATA                    (*(volatile uint32_t *)0x402F00D8UL)
#define CAN1_CAN_RX1_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX1_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX1_ACR_DATA                    (*(volatile uint32_t *)0x402F00DCUL)
#define CAN1_CAN_RX1_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX1_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX2_CONTROL                     (*(volatile uint32_t *)0x402F00E0UL)
#define CAN1_CAN_RX2_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX2_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX2_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX2_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX2_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX2_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX2_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX2_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX2_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX2_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX2_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX2_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX2_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX2_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX2_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX2_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX2_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX2_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX2_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX2_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX2_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX2_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX2_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX2_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX2_ID                          (*(volatile uint32_t *)0x402F00E4UL)
#define CAN1_CAN_RX2_ID_ID_Pos                   3UL
#define CAN1_CAN_RX2_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX2_DATA_HIGH                   (*(volatile uint32_t *)0x402F00E8UL)
#define CAN1_CAN_RX2_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX2_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX2_DATA_LOW                    (*(volatile uint32_t *)0x402F00ECUL)
#define CAN1_CAN_RX2_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX2_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX2_AMR                         (*(volatile uint32_t *)0x402F00F0UL)
#define CAN1_CAN_RX2_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX2_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX2_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX2_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX2_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX2_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX2_ACR                         (*(volatile uint32_t *)0x402F00F4UL)
#define CAN1_CAN_RX2_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX2_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX2_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX2_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX2_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX2_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX2_AMR_DATA                    (*(volatile uint32_t *)0x402F00F8UL)
#define CAN1_CAN_RX2_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX2_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX2_ACR_DATA                    (*(volatile uint32_t *)0x402F00FCUL)
#define CAN1_CAN_RX2_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX2_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX3_CONTROL                     (*(volatile uint32_t *)0x402F0100UL)
#define CAN1_CAN_RX3_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX3_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX3_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX3_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX3_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX3_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX3_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX3_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX3_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX3_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX3_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX3_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX3_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX3_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX3_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX3_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX3_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX3_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX3_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX3_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX3_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX3_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX3_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX3_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX3_ID                          (*(volatile uint32_t *)0x402F0104UL)
#define CAN1_CAN_RX3_ID_ID_Pos                   3UL
#define CAN1_CAN_RX3_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX3_DATA_HIGH                   (*(volatile uint32_t *)0x402F0108UL)
#define CAN1_CAN_RX3_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX3_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX3_DATA_LOW                    (*(volatile uint32_t *)0x402F010CUL)
#define CAN1_CAN_RX3_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX3_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX3_AMR                         (*(volatile uint32_t *)0x402F0110UL)
#define CAN1_CAN_RX3_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX3_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX3_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX3_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX3_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX3_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX3_ACR                         (*(volatile uint32_t *)0x402F0114UL)
#define CAN1_CAN_RX3_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX3_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX3_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX3_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX3_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX3_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX3_AMR_DATA                    (*(volatile uint32_t *)0x402F0118UL)
#define CAN1_CAN_RX3_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX3_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX3_ACR_DATA                    (*(volatile uint32_t *)0x402F011CUL)
#define CAN1_CAN_RX3_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX3_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX4_CONTROL                     (*(volatile uint32_t *)0x402F0120UL)
#define CAN1_CAN_RX4_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX4_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX4_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX4_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX4_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX4_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX4_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX4_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX4_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX4_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX4_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX4_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX4_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX4_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX4_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX4_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX4_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX4_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX4_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX4_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX4_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX4_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX4_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX4_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX4_ID                          (*(volatile uint32_t *)0x402F0124UL)
#define CAN1_CAN_RX4_ID_ID_Pos                   3UL
#define CAN1_CAN_RX4_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX4_DATA_HIGH                   (*(volatile uint32_t *)0x402F0128UL)
#define CAN1_CAN_RX4_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX4_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX4_DATA_LOW                    (*(volatile uint32_t *)0x402F012CUL)
#define CAN1_CAN_RX4_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX4_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX4_AMR                         (*(volatile uint32_t *)0x402F0130UL)
#define CAN1_CAN_RX4_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX4_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX4_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX4_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX4_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX4_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX4_ACR                         (*(volatile uint32_t *)0x402F0134UL)
#define CAN1_CAN_RX4_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX4_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX4_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX4_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX4_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX4_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX4_AMR_DATA                    (*(volatile uint32_t *)0x402F0138UL)
#define CAN1_CAN_RX4_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX4_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX4_ACR_DATA                    (*(volatile uint32_t *)0x402F013CUL)
#define CAN1_CAN_RX4_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX4_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX5_CONTROL                     (*(volatile uint32_t *)0x402F0140UL)
#define CAN1_CAN_RX5_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX5_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX5_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX5_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX5_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX5_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX5_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX5_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX5_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX5_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX5_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX5_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX5_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX5_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX5_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX5_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX5_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX5_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX5_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX5_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX5_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX5_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX5_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX5_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX5_ID                          (*(volatile uint32_t *)0x402F0144UL)
#define CAN1_CAN_RX5_ID_ID_Pos                   3UL
#define CAN1_CAN_RX5_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX5_DATA_HIGH                   (*(volatile uint32_t *)0x402F0148UL)
#define CAN1_CAN_RX5_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX5_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX5_DATA_LOW                    (*(volatile uint32_t *)0x402F014CUL)
#define CAN1_CAN_RX5_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX5_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX5_AMR                         (*(volatile uint32_t *)0x402F0150UL)
#define CAN1_CAN_RX5_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX5_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX5_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX5_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX5_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX5_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX5_ACR                         (*(volatile uint32_t *)0x402F0154UL)
#define CAN1_CAN_RX5_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX5_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX5_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX5_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX5_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX5_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX5_AMR_DATA                    (*(volatile uint32_t *)0x402F0158UL)
#define CAN1_CAN_RX5_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX5_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX5_ACR_DATA                    (*(volatile uint32_t *)0x402F015CUL)
#define CAN1_CAN_RX5_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX5_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX6_CONTROL                     (*(volatile uint32_t *)0x402F0160UL)
#define CAN1_CAN_RX6_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX6_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX6_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX6_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX6_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX6_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX6_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX6_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX6_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX6_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX6_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX6_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX6_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX6_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX6_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX6_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX6_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX6_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX6_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX6_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX6_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX6_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX6_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX6_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX6_ID                          (*(volatile uint32_t *)0x402F0164UL)
#define CAN1_CAN_RX6_ID_ID_Pos                   3UL
#define CAN1_CAN_RX6_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX6_DATA_HIGH                   (*(volatile uint32_t *)0x402F0168UL)
#define CAN1_CAN_RX6_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX6_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX6_DATA_LOW                    (*(volatile uint32_t *)0x402F016CUL)
#define CAN1_CAN_RX6_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX6_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX6_AMR                         (*(volatile uint32_t *)0x402F0170UL)
#define CAN1_CAN_RX6_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX6_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX6_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX6_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX6_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX6_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX6_ACR                         (*(volatile uint32_t *)0x402F0174UL)
#define CAN1_CAN_RX6_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX6_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX6_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX6_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX6_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX6_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX6_AMR_DATA                    (*(volatile uint32_t *)0x402F0178UL)
#define CAN1_CAN_RX6_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX6_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX6_ACR_DATA                    (*(volatile uint32_t *)0x402F017CUL)
#define CAN1_CAN_RX6_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX6_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX7_CONTROL                     (*(volatile uint32_t *)0x402F0180UL)
#define CAN1_CAN_RX7_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX7_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX7_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX7_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX7_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX7_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX7_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX7_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX7_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX7_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX7_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX7_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX7_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX7_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX7_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX7_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX7_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX7_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX7_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX7_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX7_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX7_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX7_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX7_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX7_ID                          (*(volatile uint32_t *)0x402F0184UL)
#define CAN1_CAN_RX7_ID_ID_Pos                   3UL
#define CAN1_CAN_RX7_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX7_DATA_HIGH                   (*(volatile uint32_t *)0x402F0188UL)
#define CAN1_CAN_RX7_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX7_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX7_DATA_LOW                    (*(volatile uint32_t *)0x402F018CUL)
#define CAN1_CAN_RX7_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX7_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX7_AMR                         (*(volatile uint32_t *)0x402F0190UL)
#define CAN1_CAN_RX7_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX7_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX7_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX7_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX7_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX7_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX7_ACR                         (*(volatile uint32_t *)0x402F0194UL)
#define CAN1_CAN_RX7_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX7_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX7_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX7_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX7_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX7_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX7_AMR_DATA                    (*(volatile uint32_t *)0x402F0198UL)
#define CAN1_CAN_RX7_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX7_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX7_ACR_DATA                    (*(volatile uint32_t *)0x402F019CUL)
#define CAN1_CAN_RX7_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX7_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX8_CONTROL                     (*(volatile uint32_t *)0x402F01A0UL)
#define CAN1_CAN_RX8_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX8_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX8_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX8_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX8_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX8_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX8_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX8_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX8_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX8_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX8_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX8_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX8_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX8_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX8_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX8_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX8_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX8_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX8_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX8_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX8_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX8_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX8_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX8_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX8_ID                          (*(volatile uint32_t *)0x402F01A4UL)
#define CAN1_CAN_RX8_ID_ID_Pos                   3UL
#define CAN1_CAN_RX8_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX8_DATA_HIGH                   (*(volatile uint32_t *)0x402F01A8UL)
#define CAN1_CAN_RX8_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX8_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX8_DATA_LOW                    (*(volatile uint32_t *)0x402F01ACUL)
#define CAN1_CAN_RX8_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX8_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX8_AMR                         (*(volatile uint32_t *)0x402F01B0UL)
#define CAN1_CAN_RX8_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX8_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX8_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX8_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX8_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX8_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX8_ACR                         (*(volatile uint32_t *)0x402F01B4UL)
#define CAN1_CAN_RX8_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX8_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX8_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX8_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX8_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX8_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX8_AMR_DATA                    (*(volatile uint32_t *)0x402F01B8UL)
#define CAN1_CAN_RX8_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX8_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX8_ACR_DATA                    (*(volatile uint32_t *)0x402F01BCUL)
#define CAN1_CAN_RX8_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX8_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX9_CONTROL                     (*(volatile uint32_t *)0x402F01C0UL)
#define CAN1_CAN_RX9_CONTROL_WPNH_Pos            23UL
#define CAN1_CAN_RX9_CONTROL_WPNH_Msk            0x00800000UL
#define CAN1_CAN_RX9_CONTROL_RTR_MSG_Pos         21UL
#define CAN1_CAN_RX9_CONTROL_RTR_MSG_Msk         0x00200000UL
#define CAN1_CAN_RX9_CONTROL_IDE_FMT_Pos         20UL
#define CAN1_CAN_RX9_CONTROL_IDE_FMT_Msk         0x00100000UL
#define CAN1_CAN_RX9_CONTROL_DLC_Pos             16UL
#define CAN1_CAN_RX9_CONTROL_DLC_Msk             0x000F0000UL
#define CAN1_CAN_RX9_CONTROL_WPNL_Pos            7UL
#define CAN1_CAN_RX9_CONTROL_WPNL_Msk            0x00000080UL
#define CAN1_CAN_RX9_CONTROL_LINK_FLAG_Pos       6UL
#define CAN1_CAN_RX9_CONTROL_LINK_FLAG_Msk       0x00000040UL
#define CAN1_CAN_RX9_CONTROL_RX_INT_EBL_Pos      5UL
#define CAN1_CAN_RX9_CONTROL_RX_INT_EBL_Msk      0x00000020UL
#define CAN1_CAN_RX9_CONTROL_RTR_REPLY_Pos       4UL
#define CAN1_CAN_RX9_CONTROL_RTR_REPLY_Msk       0x00000010UL
#define CAN1_CAN_RX9_CONTROL_BUFFER_EN_Pos       3UL
#define CAN1_CAN_RX9_CONTROL_BUFFER_EN_Msk       0x00000008UL
#define CAN1_CAN_RX9_CONTROL_RTR_ABORT_Pos       2UL
#define CAN1_CAN_RX9_CONTROL_RTR_ABORT_Msk       0x00000004UL
#define CAN1_CAN_RX9_CONTROL_RTR_REPLY_PEND_Pos  1UL
#define CAN1_CAN_RX9_CONTROL_RTR_REPLY_PEND_Msk  0x00000002UL
#define CAN1_CAN_RX9_CONTROL_MSG_AV_RTRSent_Pos  0UL
#define CAN1_CAN_RX9_CONTROL_MSG_AV_RTRSent_Msk  0x00000001UL

/* Identifier */
#define CAN1_CAN_RX9_ID                          (*(volatile uint32_t *)0x402F01C4UL)
#define CAN1_CAN_RX9_ID_ID_Pos                   3UL
#define CAN1_CAN_RX9_ID_ID_Msk                   0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX9_DATA_HIGH                   (*(volatile uint32_t *)0x402F01C8UL)
#define CAN1_CAN_RX9_DATA_HIGH_DATA_Pos          0UL
#define CAN1_CAN_RX9_DATA_HIGH_DATA_Msk          0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX9_DATA_LOW                    (*(volatile uint32_t *)0x402F01CCUL)
#define CAN1_CAN_RX9_DATA_LOW_DATA_Pos           0UL
#define CAN1_CAN_RX9_DATA_LOW_DATA_Msk           0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX9_AMR                         (*(volatile uint32_t *)0x402F01D0UL)
#define CAN1_CAN_RX9_AMR_ID_Pos                  3UL
#define CAN1_CAN_RX9_AMR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX9_AMR_IDE_Pos                 2UL
#define CAN1_CAN_RX9_AMR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX9_AMR_RTR_Pos                 1UL
#define CAN1_CAN_RX9_AMR_RTR_Msk                 0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX9_ACR                         (*(volatile uint32_t *)0x402F01D4UL)
#define CAN1_CAN_RX9_ACR_ID_Pos                  3UL
#define CAN1_CAN_RX9_ACR_ID_Msk                  0xFFFFFFF8UL
#define CAN1_CAN_RX9_ACR_IDE_Pos                 2UL
#define CAN1_CAN_RX9_ACR_IDE_Msk                 0x00000004UL
#define CAN1_CAN_RX9_ACR_RTR_Pos                 1UL
#define CAN1_CAN_RX9_ACR_RTR_Msk                 0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX9_AMR_DATA                    (*(volatile uint32_t *)0x402F01D8UL)
#define CAN1_CAN_RX9_AMR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX9_AMR_DATA_DATAL_Msk          0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX9_ACR_DATA                    (*(volatile uint32_t *)0x402F01DCUL)
#define CAN1_CAN_RX9_ACR_DATA_DATAL_Pos          0UL
#define CAN1_CAN_RX9_ACR_DATA_DATAL_Msk          0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX10_CONTROL                    (*(volatile uint32_t *)0x402F01E0UL)
#define CAN1_CAN_RX10_CONTROL_WPNH_Pos           23UL
#define CAN1_CAN_RX10_CONTROL_WPNH_Msk           0x00800000UL
#define CAN1_CAN_RX10_CONTROL_RTR_MSG_Pos        21UL
#define CAN1_CAN_RX10_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN1_CAN_RX10_CONTROL_IDE_FMT_Pos        20UL
#define CAN1_CAN_RX10_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN1_CAN_RX10_CONTROL_DLC_Pos            16UL
#define CAN1_CAN_RX10_CONTROL_DLC_Msk            0x000F0000UL
#define CAN1_CAN_RX10_CONTROL_WPNL_Pos           7UL
#define CAN1_CAN_RX10_CONTROL_WPNL_Msk           0x00000080UL
#define CAN1_CAN_RX10_CONTROL_LINK_FLAG_Pos      6UL
#define CAN1_CAN_RX10_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN1_CAN_RX10_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN1_CAN_RX10_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN1_CAN_RX10_CONTROL_RTR_REPLY_Pos      4UL
#define CAN1_CAN_RX10_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN1_CAN_RX10_CONTROL_BUFFER_EN_Pos      3UL
#define CAN1_CAN_RX10_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN1_CAN_RX10_CONTROL_RTR_ABORT_Pos      2UL
#define CAN1_CAN_RX10_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN1_CAN_RX10_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN1_CAN_RX10_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN1_CAN_RX10_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN1_CAN_RX10_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN1_CAN_RX10_ID                         (*(volatile uint32_t *)0x402F01E4UL)
#define CAN1_CAN_RX10_ID_ID_Pos                  3UL
#define CAN1_CAN_RX10_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX10_DATA_HIGH                  (*(volatile uint32_t *)0x402F01E8UL)
#define CAN1_CAN_RX10_DATA_HIGH_DATA_Pos         0UL
#define CAN1_CAN_RX10_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX10_DATA_LOW                   (*(volatile uint32_t *)0x402F01ECUL)
#define CAN1_CAN_RX10_DATA_LOW_DATA_Pos          0UL
#define CAN1_CAN_RX10_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX10_AMR                        (*(volatile uint32_t *)0x402F01F0UL)
#define CAN1_CAN_RX10_AMR_ID_Pos                 3UL
#define CAN1_CAN_RX10_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX10_AMR_IDE_Pos                2UL
#define CAN1_CAN_RX10_AMR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX10_AMR_RTR_Pos                1UL
#define CAN1_CAN_RX10_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX10_ACR                        (*(volatile uint32_t *)0x402F01F4UL)
#define CAN1_CAN_RX10_ACR_ID_Pos                 3UL
#define CAN1_CAN_RX10_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX10_ACR_IDE_Pos                2UL
#define CAN1_CAN_RX10_ACR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX10_ACR_RTR_Pos                1UL
#define CAN1_CAN_RX10_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX10_AMR_DATA                   (*(volatile uint32_t *)0x402F01F8UL)
#define CAN1_CAN_RX10_AMR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX10_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX10_ACR_DATA                   (*(volatile uint32_t *)0x402F01FCUL)
#define CAN1_CAN_RX10_ACR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX10_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX11_CONTROL                    (*(volatile uint32_t *)0x402F0200UL)
#define CAN1_CAN_RX11_CONTROL_WPNH_Pos           23UL
#define CAN1_CAN_RX11_CONTROL_WPNH_Msk           0x00800000UL
#define CAN1_CAN_RX11_CONTROL_RTR_MSG_Pos        21UL
#define CAN1_CAN_RX11_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN1_CAN_RX11_CONTROL_IDE_FMT_Pos        20UL
#define CAN1_CAN_RX11_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN1_CAN_RX11_CONTROL_DLC_Pos            16UL
#define CAN1_CAN_RX11_CONTROL_DLC_Msk            0x000F0000UL
#define CAN1_CAN_RX11_CONTROL_WPNL_Pos           7UL
#define CAN1_CAN_RX11_CONTROL_WPNL_Msk           0x00000080UL
#define CAN1_CAN_RX11_CONTROL_LINK_FLAG_Pos      6UL
#define CAN1_CAN_RX11_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN1_CAN_RX11_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN1_CAN_RX11_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN1_CAN_RX11_CONTROL_RTR_REPLY_Pos      4UL
#define CAN1_CAN_RX11_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN1_CAN_RX11_CONTROL_BUFFER_EN_Pos      3UL
#define CAN1_CAN_RX11_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN1_CAN_RX11_CONTROL_RTR_ABORT_Pos      2UL
#define CAN1_CAN_RX11_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN1_CAN_RX11_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN1_CAN_RX11_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN1_CAN_RX11_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN1_CAN_RX11_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN1_CAN_RX11_ID                         (*(volatile uint32_t *)0x402F0204UL)
#define CAN1_CAN_RX11_ID_ID_Pos                  3UL
#define CAN1_CAN_RX11_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX11_DATA_HIGH                  (*(volatile uint32_t *)0x402F0208UL)
#define CAN1_CAN_RX11_DATA_HIGH_DATA_Pos         0UL
#define CAN1_CAN_RX11_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX11_DATA_LOW                   (*(volatile uint32_t *)0x402F020CUL)
#define CAN1_CAN_RX11_DATA_LOW_DATA_Pos          0UL
#define CAN1_CAN_RX11_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX11_AMR                        (*(volatile uint32_t *)0x402F0210UL)
#define CAN1_CAN_RX11_AMR_ID_Pos                 3UL
#define CAN1_CAN_RX11_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX11_AMR_IDE_Pos                2UL
#define CAN1_CAN_RX11_AMR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX11_AMR_RTR_Pos                1UL
#define CAN1_CAN_RX11_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX11_ACR                        (*(volatile uint32_t *)0x402F0214UL)
#define CAN1_CAN_RX11_ACR_ID_Pos                 3UL
#define CAN1_CAN_RX11_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX11_ACR_IDE_Pos                2UL
#define CAN1_CAN_RX11_ACR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX11_ACR_RTR_Pos                1UL
#define CAN1_CAN_RX11_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX11_AMR_DATA                   (*(volatile uint32_t *)0x402F0218UL)
#define CAN1_CAN_RX11_AMR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX11_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX11_ACR_DATA                   (*(volatile uint32_t *)0x402F021CUL)
#define CAN1_CAN_RX11_ACR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX11_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX12_CONTROL                    (*(volatile uint32_t *)0x402F0220UL)
#define CAN1_CAN_RX12_CONTROL_WPNH_Pos           23UL
#define CAN1_CAN_RX12_CONTROL_WPNH_Msk           0x00800000UL
#define CAN1_CAN_RX12_CONTROL_RTR_MSG_Pos        21UL
#define CAN1_CAN_RX12_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN1_CAN_RX12_CONTROL_IDE_FMT_Pos        20UL
#define CAN1_CAN_RX12_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN1_CAN_RX12_CONTROL_DLC_Pos            16UL
#define CAN1_CAN_RX12_CONTROL_DLC_Msk            0x000F0000UL
#define CAN1_CAN_RX12_CONTROL_WPNL_Pos           7UL
#define CAN1_CAN_RX12_CONTROL_WPNL_Msk           0x00000080UL
#define CAN1_CAN_RX12_CONTROL_LINK_FLAG_Pos      6UL
#define CAN1_CAN_RX12_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN1_CAN_RX12_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN1_CAN_RX12_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN1_CAN_RX12_CONTROL_RTR_REPLY_Pos      4UL
#define CAN1_CAN_RX12_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN1_CAN_RX12_CONTROL_BUFFER_EN_Pos      3UL
#define CAN1_CAN_RX12_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN1_CAN_RX12_CONTROL_RTR_ABORT_Pos      2UL
#define CAN1_CAN_RX12_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN1_CAN_RX12_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN1_CAN_RX12_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN1_CAN_RX12_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN1_CAN_RX12_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN1_CAN_RX12_ID                         (*(volatile uint32_t *)0x402F0224UL)
#define CAN1_CAN_RX12_ID_ID_Pos                  3UL
#define CAN1_CAN_RX12_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX12_DATA_HIGH                  (*(volatile uint32_t *)0x402F0228UL)
#define CAN1_CAN_RX12_DATA_HIGH_DATA_Pos         0UL
#define CAN1_CAN_RX12_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX12_DATA_LOW                   (*(volatile uint32_t *)0x402F022CUL)
#define CAN1_CAN_RX12_DATA_LOW_DATA_Pos          0UL
#define CAN1_CAN_RX12_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX12_AMR                        (*(volatile uint32_t *)0x402F0230UL)
#define CAN1_CAN_RX12_AMR_ID_Pos                 3UL
#define CAN1_CAN_RX12_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX12_AMR_IDE_Pos                2UL
#define CAN1_CAN_RX12_AMR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX12_AMR_RTR_Pos                1UL
#define CAN1_CAN_RX12_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX12_ACR                        (*(volatile uint32_t *)0x402F0234UL)
#define CAN1_CAN_RX12_ACR_ID_Pos                 3UL
#define CAN1_CAN_RX12_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX12_ACR_IDE_Pos                2UL
#define CAN1_CAN_RX12_ACR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX12_ACR_RTR_Pos                1UL
#define CAN1_CAN_RX12_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX12_AMR_DATA                   (*(volatile uint32_t *)0x402F0238UL)
#define CAN1_CAN_RX12_AMR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX12_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX12_ACR_DATA                   (*(volatile uint32_t *)0x402F023CUL)
#define CAN1_CAN_RX12_ACR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX12_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX13_CONTROL                    (*(volatile uint32_t *)0x402F0240UL)
#define CAN1_CAN_RX13_CONTROL_WPNH_Pos           23UL
#define CAN1_CAN_RX13_CONTROL_WPNH_Msk           0x00800000UL
#define CAN1_CAN_RX13_CONTROL_RTR_MSG_Pos        21UL
#define CAN1_CAN_RX13_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN1_CAN_RX13_CONTROL_IDE_FMT_Pos        20UL
#define CAN1_CAN_RX13_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN1_CAN_RX13_CONTROL_DLC_Pos            16UL
#define CAN1_CAN_RX13_CONTROL_DLC_Msk            0x000F0000UL
#define CAN1_CAN_RX13_CONTROL_WPNL_Pos           7UL
#define CAN1_CAN_RX13_CONTROL_WPNL_Msk           0x00000080UL
#define CAN1_CAN_RX13_CONTROL_LINK_FLAG_Pos      6UL
#define CAN1_CAN_RX13_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN1_CAN_RX13_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN1_CAN_RX13_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN1_CAN_RX13_CONTROL_RTR_REPLY_Pos      4UL
#define CAN1_CAN_RX13_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN1_CAN_RX13_CONTROL_BUFFER_EN_Pos      3UL
#define CAN1_CAN_RX13_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN1_CAN_RX13_CONTROL_RTR_ABORT_Pos      2UL
#define CAN1_CAN_RX13_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN1_CAN_RX13_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN1_CAN_RX13_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN1_CAN_RX13_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN1_CAN_RX13_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN1_CAN_RX13_ID                         (*(volatile uint32_t *)0x402F0244UL)
#define CAN1_CAN_RX13_ID_ID_Pos                  3UL
#define CAN1_CAN_RX13_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX13_DATA_HIGH                  (*(volatile uint32_t *)0x402F0248UL)
#define CAN1_CAN_RX13_DATA_HIGH_DATA_Pos         0UL
#define CAN1_CAN_RX13_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX13_DATA_LOW                   (*(volatile uint32_t *)0x402F024CUL)
#define CAN1_CAN_RX13_DATA_LOW_DATA_Pos          0UL
#define CAN1_CAN_RX13_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX13_AMR                        (*(volatile uint32_t *)0x402F0250UL)
#define CAN1_CAN_RX13_AMR_ID_Pos                 3UL
#define CAN1_CAN_RX13_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX13_AMR_IDE_Pos                2UL
#define CAN1_CAN_RX13_AMR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX13_AMR_RTR_Pos                1UL
#define CAN1_CAN_RX13_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX13_ACR                        (*(volatile uint32_t *)0x402F0254UL)
#define CAN1_CAN_RX13_ACR_ID_Pos                 3UL
#define CAN1_CAN_RX13_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX13_ACR_IDE_Pos                2UL
#define CAN1_CAN_RX13_ACR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX13_ACR_RTR_Pos                1UL
#define CAN1_CAN_RX13_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX13_AMR_DATA                   (*(volatile uint32_t *)0x402F0258UL)
#define CAN1_CAN_RX13_AMR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX13_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX13_ACR_DATA                   (*(volatile uint32_t *)0x402F025CUL)
#define CAN1_CAN_RX13_ACR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX13_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX14_CONTROL                    (*(volatile uint32_t *)0x402F0260UL)
#define CAN1_CAN_RX14_CONTROL_WPNH_Pos           23UL
#define CAN1_CAN_RX14_CONTROL_WPNH_Msk           0x00800000UL
#define CAN1_CAN_RX14_CONTROL_RTR_MSG_Pos        21UL
#define CAN1_CAN_RX14_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN1_CAN_RX14_CONTROL_IDE_FMT_Pos        20UL
#define CAN1_CAN_RX14_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN1_CAN_RX14_CONTROL_DLC_Pos            16UL
#define CAN1_CAN_RX14_CONTROL_DLC_Msk            0x000F0000UL
#define CAN1_CAN_RX14_CONTROL_WPNL_Pos           7UL
#define CAN1_CAN_RX14_CONTROL_WPNL_Msk           0x00000080UL
#define CAN1_CAN_RX14_CONTROL_LINK_FLAG_Pos      6UL
#define CAN1_CAN_RX14_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN1_CAN_RX14_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN1_CAN_RX14_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN1_CAN_RX14_CONTROL_RTR_REPLY_Pos      4UL
#define CAN1_CAN_RX14_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN1_CAN_RX14_CONTROL_BUFFER_EN_Pos      3UL
#define CAN1_CAN_RX14_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN1_CAN_RX14_CONTROL_RTR_ABORT_Pos      2UL
#define CAN1_CAN_RX14_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN1_CAN_RX14_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN1_CAN_RX14_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN1_CAN_RX14_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN1_CAN_RX14_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN1_CAN_RX14_ID                         (*(volatile uint32_t *)0x402F0264UL)
#define CAN1_CAN_RX14_ID_ID_Pos                  3UL
#define CAN1_CAN_RX14_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX14_DATA_HIGH                  (*(volatile uint32_t *)0x402F0268UL)
#define CAN1_CAN_RX14_DATA_HIGH_DATA_Pos         0UL
#define CAN1_CAN_RX14_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX14_DATA_LOW                   (*(volatile uint32_t *)0x402F026CUL)
#define CAN1_CAN_RX14_DATA_LOW_DATA_Pos          0UL
#define CAN1_CAN_RX14_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX14_AMR                        (*(volatile uint32_t *)0x402F0270UL)
#define CAN1_CAN_RX14_AMR_ID_Pos                 3UL
#define CAN1_CAN_RX14_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX14_AMR_IDE_Pos                2UL
#define CAN1_CAN_RX14_AMR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX14_AMR_RTR_Pos                1UL
#define CAN1_CAN_RX14_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX14_ACR                        (*(volatile uint32_t *)0x402F0274UL)
#define CAN1_CAN_RX14_ACR_ID_Pos                 3UL
#define CAN1_CAN_RX14_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX14_ACR_IDE_Pos                2UL
#define CAN1_CAN_RX14_ACR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX14_ACR_RTR_Pos                1UL
#define CAN1_CAN_RX14_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX14_AMR_DATA                   (*(volatile uint32_t *)0x402F0278UL)
#define CAN1_CAN_RX14_AMR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX14_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX14_ACR_DATA                   (*(volatile uint32_t *)0x402F027CUL)
#define CAN1_CAN_RX14_ACR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX14_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* RxMessage Buffer control/command */
#define CAN1_CAN_RX15_CONTROL                    (*(volatile uint32_t *)0x402F0280UL)
#define CAN1_CAN_RX15_CONTROL_WPNH_Pos           23UL
#define CAN1_CAN_RX15_CONTROL_WPNH_Msk           0x00800000UL
#define CAN1_CAN_RX15_CONTROL_RTR_MSG_Pos        21UL
#define CAN1_CAN_RX15_CONTROL_RTR_MSG_Msk        0x00200000UL
#define CAN1_CAN_RX15_CONTROL_IDE_FMT_Pos        20UL
#define CAN1_CAN_RX15_CONTROL_IDE_FMT_Msk        0x00100000UL
#define CAN1_CAN_RX15_CONTROL_DLC_Pos            16UL
#define CAN1_CAN_RX15_CONTROL_DLC_Msk            0x000F0000UL
#define CAN1_CAN_RX15_CONTROL_WPNL_Pos           7UL
#define CAN1_CAN_RX15_CONTROL_WPNL_Msk           0x00000080UL
#define CAN1_CAN_RX15_CONTROL_LINK_FLAG_Pos      6UL
#define CAN1_CAN_RX15_CONTROL_LINK_FLAG_Msk      0x00000040UL
#define CAN1_CAN_RX15_CONTROL_RX_INT_EBL_Pos     5UL
#define CAN1_CAN_RX15_CONTROL_RX_INT_EBL_Msk     0x00000020UL
#define CAN1_CAN_RX15_CONTROL_RTR_REPLY_Pos      4UL
#define CAN1_CAN_RX15_CONTROL_RTR_REPLY_Msk      0x00000010UL
#define CAN1_CAN_RX15_CONTROL_BUFFER_EN_Pos      3UL
#define CAN1_CAN_RX15_CONTROL_BUFFER_EN_Msk      0x00000008UL
#define CAN1_CAN_RX15_CONTROL_RTR_ABORT_Pos      2UL
#define CAN1_CAN_RX15_CONTROL_RTR_ABORT_Msk      0x00000004UL
#define CAN1_CAN_RX15_CONTROL_RTR_REPLY_PEND_Pos 1UL
#define CAN1_CAN_RX15_CONTROL_RTR_REPLY_PEND_Msk 0x00000002UL
#define CAN1_CAN_RX15_CONTROL_MSG_AV_RTRSent_Pos 0UL
#define CAN1_CAN_RX15_CONTROL_MSG_AV_RTRSent_Msk 0x00000001UL

/* Identifier */
#define CAN1_CAN_RX15_ID                         (*(volatile uint32_t *)0x402F0284UL)
#define CAN1_CAN_RX15_ID_ID_Pos                  3UL
#define CAN1_CAN_RX15_ID_ID_Msk                  0xFFFFFFF8UL

/* RxMessage Data high */
#define CAN1_CAN_RX15_DATA_HIGH                  (*(volatile uint32_t *)0x402F0288UL)
#define CAN1_CAN_RX15_DATA_HIGH_DATA_Pos         0UL
#define CAN1_CAN_RX15_DATA_HIGH_DATA_Msk         0xFFFFFFFFUL

/* RxMessage Data low */
#define CAN1_CAN_RX15_DATA_LOW                   (*(volatile uint32_t *)0x402F028CUL)
#define CAN1_CAN_RX15_DATA_LOW_DATA_Pos          0UL
#define CAN1_CAN_RX15_DATA_LOW_DATA_Msk          0xFFFFFFFFUL

/* Acceptance Mask Register */
#define CAN1_CAN_RX15_AMR                        (*(volatile uint32_t *)0x402F0290UL)
#define CAN1_CAN_RX15_AMR_ID_Pos                 3UL
#define CAN1_CAN_RX15_AMR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX15_AMR_IDE_Pos                2UL
#define CAN1_CAN_RX15_AMR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX15_AMR_RTR_Pos                1UL
#define CAN1_CAN_RX15_AMR_RTR_Msk                0x00000002UL

/* Acceptance Code Register */
#define CAN1_CAN_RX15_ACR                        (*(volatile uint32_t *)0x402F0294UL)
#define CAN1_CAN_RX15_ACR_ID_Pos                 3UL
#define CAN1_CAN_RX15_ACR_ID_Msk                 0xFFFFFFF8UL
#define CAN1_CAN_RX15_ACR_IDE_Pos                2UL
#define CAN1_CAN_RX15_ACR_IDE_Msk                0x00000004UL
#define CAN1_CAN_RX15_ACR_RTR_Pos                1UL
#define CAN1_CAN_RX15_ACR_RTR_Msk                0x00000002UL

/* Acceptance Mask Register C Data */
#define CAN1_CAN_RX15_AMR_DATA                   (*(volatile uint32_t *)0x402F0298UL)
#define CAN1_CAN_RX15_AMR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX15_AMR_DATA_DATAL_Msk         0x0000FFFFUL

/* Acceptance Code Register C Data */
#define CAN1_CAN_RX15_ACR_DATA                   (*(volatile uint32_t *)0x402F029CUL)
#define CAN1_CAN_RX15_ACR_DATA_DATAL_Pos         0UL
#define CAN1_CAN_RX15_ACR_DATA_DATAL_Msk         0x0000FFFFUL

/* Control */
#define CAN1_CNTL                                (*(volatile uint32_t *)0x402F0400UL)
#define CAN1_CNTL_IP_ENABLE_Pos                  31UL
#define CAN1_CNTL_IP_ENABLE_Msk                  0x80000000UL
#define CAN1_CNTL_TT_ENABLE_Pos                  0UL
#define CAN1_CNTL_TT_ENABLE_Msk                  0x00000001UL

/* TTCAN Level1 16-Bit local time counter */
#define CAN1_TTCAN_COUNTER                       (*(volatile uint32_t *)0x402F0404UL)
#define CAN1_TTCAN_COUNTER_LOCAL_TIME_Pos        16UL
#define CAN1_TTCAN_COUNTER_LOCAL_TIME_Msk        0xFFFF0000UL

/* TTCAN Level1 compare configuration */
#define CAN1_TTCAN_COMPARE                       (*(volatile uint32_t *)0x402F0408UL)
#define CAN1_TTCAN_COMPARE_TIME_MARK_Pos         16UL
#define CAN1_TTCAN_COMPARE_TIME_MARK_Msk         0xFFFF0000UL

/* TTCAN Level1 capture configuration */
#define CAN1_TTCAN_CAPTURE                       (*(volatile uint32_t *)0x402F040CUL)
#define CAN1_TTCAN_CAPTURE_SYNC_MARK_Pos         16UL
#define CAN1_TTCAN_CAPTURE_SYNC_MARK_Msk         0xFFFF0000UL

/* TTCAN Level1 timing configuration, duplicate of CONFIG fields */
#define CAN1_TTCAN_TIMING                        (*(volatile uint32_t *)0x402F0410UL)
#define CAN1_TTCAN_TIMING_CFG_BITRATE_Pos        16UL
#define CAN1_TTCAN_TIMING_CFG_BITRATE_Msk        0x7FFF0000UL
#define CAN1_TTCAN_TIMING_CFG_TSEG1_Pos          8UL
#define CAN1_TTCAN_TIMING_CFG_TSEG1_Msk          0x00000F00UL
#define CAN1_TTCAN_TIMING_CFG_TSEG2_Pos          5UL
#define CAN1_TTCAN_TIMING_CFG_TSEG2_Msk          0x000000E0UL
#define CAN1_TTCAN_TIMING_SAMPLING_MODE_Pos      1UL
#define CAN1_TTCAN_TIMING_SAMPLING_MODE_Msk      0x00000002UL

/* CAN Interrupt Cause (TTCAN + INT_STATUS Or) */
#define CAN1_INTR_CAN                            (*(volatile uint32_t *)0x402F0414UL)
#define CAN1_INTR_CAN_TT_CAPTURE_Pos             2UL
#define CAN1_INTR_CAN_TT_CAPTURE_Msk             0x00000004UL
#define CAN1_INTR_CAN_TT_COMPARE_Pos             1UL
#define CAN1_INTR_CAN_TT_COMPARE_Msk             0x00000002UL
#define CAN1_INTR_CAN_INT_STATUS_Pos             0UL
#define CAN1_INTR_CAN_INT_STATUS_Msk             0x00000001UL

/* CAN Interrupt Set (TTCAN + INT_STATUS Or) */
#define CAN1_INTR_CAN_SET                        (*(volatile uint32_t *)0x402F0418UL)
#define CAN1_INTR_CAN_SET_TT_CAPTURE_Pos         2UL
#define CAN1_INTR_CAN_SET_TT_CAPTURE_Msk         0x00000004UL
#define CAN1_INTR_CAN_SET_TT_COMPARE_Pos         1UL
#define CAN1_INTR_CAN_SET_TT_COMPARE_Msk         0x00000002UL
#define CAN1_INTR_CAN_SET_INT_STATUS_Pos         0UL
#define CAN1_INTR_CAN_SET_INT_STATUS_Msk         0x00000001UL

/* CAN Interrupt Mask (TTCAN + INT_STATUS Or) */
#define CAN1_INTR_CAN_MASK                       (*(volatile uint32_t *)0x402F041CUL)
#define CAN1_INTR_CAN_MASK_TT_CAPTURE_Pos        2UL
#define CAN1_INTR_CAN_MASK_TT_CAPTURE_Msk        0x00000004UL
#define CAN1_INTR_CAN_MASK_TT_COMPARE_Pos        1UL
#define CAN1_INTR_CAN_MASK_TT_COMPARE_Msk        0x00000002UL
#define CAN1_INTR_CAN_MASK_INT_STATUS_Pos        0UL
#define CAN1_INTR_CAN_MASK_INT_STATUS_Msk        0x00000001UL

/* Can Interrupt Masked (TTCAN + INT_STATUS Or) */
#define CAN1_INTR_CAN_MASKED                     (*(volatile uint32_t *)0x402F0420UL)
#define CAN1_INTR_CAN_MASKED_TT_CAPTURE_Pos      2UL
#define CAN1_INTR_CAN_MASKED_TT_CAPTURE_Msk      0x00000004UL
#define CAN1_INTR_CAN_MASKED_TT_COMPARE_Pos      1UL
#define CAN1_INTR_CAN_MASKED_TT_COMPARE_Msk      0x00000002UL
#define CAN1_INTR_CAN_MASKED_INT_STATUS_Pos      0UL
#define CAN1_INTR_CAN_MASKED_INT_STATUS_Msk      0x00000001UL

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

/* Interrupt cause register */
#define PASS_INTR_CAUSE                          (*(volatile uint32_t *)0x403F0000UL)
#define PASS_INTR_CAUSE_CTB1_INT_Pos             1UL
#define PASS_INTR_CAUSE_CTB1_INT_Msk             0x00000002UL
#define PASS_INTR_CAUSE_CTB0_INT_Pos             0UL
#define PASS_INTR_CAUSE_CTB0_INT_Msk             0x00000001UL

/* global DSAB control */
#define PASS_DSAB_DSAB_CTRL                      (*(volatile uint32_t *)0x403F0E00UL)
#define PASS_DSAB_DSAB_CTRL_ENABLED_Pos          31UL
#define PASS_DSAB_DSAB_CTRL_ENABLED_Msk          0x80000000UL
#define PASS_DSAB_DSAB_CTRL_SEL_OUT_Pos          8UL
#define PASS_DSAB_DSAB_CTRL_SEL_OUT_Msk          0x00000F00UL
#define PASS_DSAB_DSAB_CTRL_CURRENT_SEL_Pos      0UL
#define PASS_DSAB_DSAB_CTRL_CURRENT_SEL_Msk      0x0000003FUL

/* DSAB Trim bits */
#define PASS_DSAB_TRIM                           (*(volatile uint32_t *)0x403F0F00UL)
#define PASS_DSAB_TRIM_IBIAS_TRIM_Pos            0UL
#define PASS_DSAB_TRIM_IBIAS_TRIM_Msk            0x0000000FUL

#endif // _PSOC4100M_4200M_REGISTERS_H_
// ------------------------------------------------------------------------- END
