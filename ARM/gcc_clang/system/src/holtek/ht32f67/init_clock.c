/****************************************************************************
**
** Copyright (C) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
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
 * @file  init_clock.c
 * @brief Mikroe clock initialization API.
 */

#include <stdint.h>
#include "core_header.h"
#include "mcu.h"

/*
 * Holtek HT32F67575, HT32F67595 (Cortex-M33 application core) and HT32F67593 (Cortex-M0+) system initialization
 * (written for MikroE implementation, gen_holtek).
 *
 * Reference: Holtek HT32F675x5_DFP 1.0.7 system_ARMCM33.c, HT32_DFP 1.0.81 system_ARMCM0plus.c (HT32F67593).
 * The boot ROM configures the clock system (CPU clock 64 MHz, pdsc Dclock); the Holtek packs document no clock
 * registers, so SystemInit leaves the clock as the ROM set it and the "clock" value is fixed at 64 MHz.
 * As the Holtek system files: point VTOR at the vector table of this image (the Holtek files copy the table to RAM
 * first, MikroE uses it in place) and, on the Cortex-M33, give CP10 / CP11 full access for the FPU.
 */

extern uint32_t __Vectors[];

void SystemInit(void)
{
    SCB->VTOR = (uint32_t)__Vectors;

#if defined(__FPU_PRESENT) && (__FPU_PRESENT == 1U)
    SCB->CPACR |= ((3UL << (10U * 2U)) | (3UL << (11U * 2U)));
    __DSB();
    __ISB();
#endif
}
