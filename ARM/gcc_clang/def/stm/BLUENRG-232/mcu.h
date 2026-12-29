/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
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
/**
 * @file  mcu.h
 * @brief BlueNRG-2 register and interrupt definitions, generated from BlueNRG2.svd of the Keil/ST device family pack.
 */

#ifndef BLUENRG2_H
#define BLUENRG2_H

#ifdef __cplusplus
extern "C" {
#endif

#define __CM0_REV              0x0000U
#define __MPU_PRESENT          0U
#define __VTOR_PRESENT         0U
#define __NVIC_PRIO_BITS       2U
#define __Vendor_SysTickConfig 0U
#define __FPU_PRESENT          0U

typedef enum
{
  NonMaskableInt_IRQn = -14,
  HardFault_IRQn      = -13,
  SVC_IRQn            = -5,
  PendSV_IRQn         = -2,
  SysTick_IRQn        = -1,
  GPIO_IRQn = 0,
  NVM_IRQn = 1,
  UART_IRQn = 4,
  SPI_IRQn = 5,
  BLUE_CTRL_IRQn = 6,
  WDG_IRQn = 7,
  ADC_IRQn = 13,
  I2C2_IRQn = 14,
  I2C1_IRQn = 15,
  MFT1A_IRQn = 17,
  MFT1B_IRQn = 18,
  MFT2A_IRQn = 19,
  MFT2B_IRQn = 20,
  RTC_IRQn = 21,
  PKA_IRQn = 22,
  DMA_IRQn = 23
} IRQn_Type;

#include <core_cm0.h>
#include <stdint.h>

typedef struct
{
  __IO uint32_t DATA;  /* 0x000 IO0 to IO14 data value.<p>Writing to a bit will drive the written value on the corresponding IO when it is con */
  __IO uint32_t OEN;  /* 0x004 GPIO output enable register (1 bit per GPIO).<ul><li>0: input mode.</li><li>1: output mode</li></ul> */
  __IO uint32_t PE;  /* 0x008 Pull enable (1 bit per IO).<ul><li>0: pull disabled.</li><li>1: pull enabled</li></ul> */
  __IO uint32_t DS;  /* 0x00C IO driver strength (1 bit per IO).<ul><li>0: 2mA.</li><li>1: 4 mA</li></ul> */
  __IO uint32_t IS;  /* 0x010 Interrupt sense register (1 bit per IO).<ul><li>0: edge detection.</li><li>1: level detection</li></ul> */
  __IO uint32_t IBE;  /* 0x014 Interrupt edge register (1 bit per IO).<ul><li>0: single edge.</li><li>1: both edges</li></ul> */
  __IO uint32_t IEV;  /* 0x018 Interrupt event register (1 bit per IO).<ul><li>0: falling edge or low level.</li><li>1: rising edge or high l */
  __IO uint32_t IE;  /* 0x01C Interrupt mask register (1 bit per IO).<ul><li>0: interrupt disabled.</li><li>1: interrupt enabled.</li></ul> */
  uint8_t RESERVED0[4];
  __I  uint32_t MIS;  /* 0x024 Masked interrupt status register (1 bit per IO) */
  __O  uint32_t IC;  /* 0x028 Interrupt clear register (1 bit per IO).<ul><li>0: no effect.</li><li>1: clear interrupt</li></ul> */
  __IO uint32_t MODE0;  /* 0x02C Select mode for IO0 to IO7.<ul><li>000b: GPIO mode.</li><li>001b: Serial1 mode.</li><li>100b: Serial0 mode.</l */
  __IO uint32_t MODE1;  /* 0x030 Select mode for IO8 to IO15.<ul><li>000b: GPIO mode.</li><li>001b: Serial1 mode.</li><li>100b: Serial0 mode.</ */
  __IO uint32_t MODE2;  /* 0x034 Select mode for IO16 to IO23 */
  __IO uint16_t MODE3;  /* 0x038 Select mode for IO24 to IO25 */
  uint8_t RESERVED1[2];
  __IO uint32_t DATS;  /* 0x03C Set some bits of DATA when in GPIO mode without affecting the others (1 bit per IO).<ul><li>0: no effect.</li> */
  __IO uint32_t DATC;  /* 0x040 Clear some bits of DATA when in GPIO mode without affecting the others (1 bit per IO).<ul><li>0: no effect.</l */
  __IO uint32_t MFTX;  /* 0x044 Select the IO to be used as capture input for the MFTX timers */
} GPIO_TypeDef;  /* GPIO Controller */

typedef struct
{
  __IO uint16_t COMMAND;  /* 0x000 Commands for the module */
  uint8_t RESERVED0[2];
  __IO uint16_t CONFIG;  /* 0x004 Configure the wrapper */
  uint8_t RESERVED1[2];
  __IO uint16_t IRQSTAT;  /* 0x008 Flash status interrupt (masked) */
  uint8_t RESERVED2[2];
  __IO uint16_t IRQMASK;  /* 0x00C Mask for interrupts */
  uint8_t RESERVED3[2];
  __IO uint16_t IRQRAW;  /* 0x010 Status interrupts (unmasked) */
  uint8_t RESERVED4[2];
  __I  uint16_t SIZE;  /* 0x014 Indicates the last usable address of the main Flash */
  uint8_t RESERVED5[2];
  __IO uint32_t ADDRESS;  /* 0x018 Address for programming Flash, will auto-increment */
  uint8_t RESERVED6[8];
  __I  uint32_t LFSRVAL;  /* 0x024 LFSR register needed for check after MASS READ command */
  __IO uint32_t TIMETRIM1;  /* 0x028 Trimming values for Flash erase/modify sequences */
  __IO uint32_t TIMETRIM2;  /* 0x02C Trimming values for Flash erase/modify sequences */
  __IO uint32_t TIMETRIM3;  /* 0x030 Trimming values for Flash wake-up sequence */
  uint8_t RESERVED7[12];
  __IO uint32_t DATA0;  /* 0x040 Program cycle data */
  __IO uint32_t DATA1;  /* 0x044 Program cycle data */
  __IO uint32_t DATA2;  /* 0x048 Program cycle data */
  __IO uint32_t DATA3;  /* 0x04C Program cycle data */
} FLASH_TypeDef;  /* Flash Controller */

typedef struct
{
  __IO uint8_t WKP_IO_IS;  /* 0x000 Level selection for wakeup IO (1 bit for IO) IO[13:9].<ul><li>0: The system wakes up when IO is low.</li><li>1 */
  uint8_t RESERVED0[3];
  __IO uint8_t WKP_IO_IE;  /* 0x004 Enables the IO that wakes up the device (1 bit for IO) IO[13:9].<ul><li>0: The wakes up feature on the IO is d */
  uint8_t RESERVED1[3];
  __IO uint8_t CTRL;  /* 0x008 XO frequency indication to provide by the application */
  uint8_t RESERVED2[3];
  __IO uint8_t SLEEPIO_OEN;  /* 0x00C IO output enable register for low power modes. It is 1 bit for IO: bit0 for IO9, bit1 for IO10, bit2 for IO9.< */
  uint8_t RESERVED3[3];
  __IO uint8_t SLEEPIO_OUT;  /* 0x010 IO data output value register for low power modes. It is 1 bit for IO: bit0 for IO9, bit1 for IO10, bit2 for I */
  uint8_t RESERVED4[3];
  __IO uint8_t SLEEPIO_DS;  /* 0x014 IO drive strength control register for low power modes. It is 1 bit for IO: bit0 for IO9, bit1 for IO10, bit2  */
  uint8_t RESERVED5[3];
  __IO uint8_t SLEEPIO_PE;  /* 0x018 IO pull enable register for low power modes. It is 1 bit for IO: bit0 for IO9, bit1 for IO10, bit2 for IO9.<ul */
} SYSTEM_CTRL_TypeDef;  /* System controller */

typedef struct
{
  __IO uint16_t DR;  /* 0x000 Data Register */
  uint8_t RESERVED0[2];
  union
  {
    __I  uint32_t RSR;  /* 0x004 Receive Status Register */
    __IO uint32_t ECR;  /* 0x004 Error Clear Register. A write to this register clears the framing (FE), parity (PE), break (BE), and overrun ( */
  };
  uint8_t RESERVED1[4];
  __IO uint32_t TIMEOUT;  /* 0x00C Timeout Register */
  uint8_t RESERVED2[8];
  __I  uint16_t FR;  /* 0x018 Flag Register */
  uint8_t RESERVED3[2];
  __IO uint8_t LCRH_RX;  /* 0x01C Receive Line Control Register */
  uint8_t RESERVED4[7];
  __IO uint16_t IBRD;  /* 0x024 Integer Baud Rate Register */
  uint8_t RESERVED5[2];
  __IO uint8_t FBRD;  /* 0x028 Fractional Baud Rate Register */
  uint8_t RESERVED6[3];
  __IO uint8_t LCRH_TX;  /* 0x02C Transmit Line Control Register */
  uint8_t RESERVED7[3];
  __IO uint32_t CR;  /* 0x030 Control Register */
  __IO uint8_t IFLS;  /* 0x034 Interrupt FIFO level select register */
  uint8_t RESERVED8[3];
  __IO uint16_t IMSC;  /* 0x038 Interrupt Mask Set/Clear Register */
  uint8_t RESERVED9[2];
  __I  uint16_t RIS;  /* 0x03C Raw Interrupt Status Register */
  uint8_t RESERVED10[2];
  __I  uint16_t MIS;  /* 0x040 Masked Interrupt Status Register */
  uint8_t RESERVED11[2];
  __O  uint16_t ICR;  /* 0x044 Interrupt Clear Register */
  uint8_t RESERVED12[2];
  __IO uint8_t DMACR;  /* 0x048 DMA control register */
  uint8_t RESERVED13[7];
  __IO uint8_t XFCR;  /* 0x050 XON/XOFF Control Register */
  uint8_t RESERVED14[3];
  __IO uint8_t XON1;  /* 0x054 Register used to store the Xon1 character used for software flow control */
  uint8_t RESERVED15[3];
  __IO uint8_t XON2;  /* 0x058 Register used to store the Xon2 character used for software flow control */
  uint8_t RESERVED16[3];
  __IO uint8_t XOFF1;  /* 0x05C Register used to store the Xoff1 character used for software flow control */
  uint8_t RESERVED17[3];
  __IO uint8_t XOFF2;  /* 0x060 Register used to store the Xoff2 character used for software flow control */
} UART_TypeDef;  /* UART */

typedef struct
{
  __IO uint32_t CR0;  /* 0x000 Control Register 0 */
  __IO uint32_t CR1;  /* 0x004 Control Register 1 */
  __IO uint32_t DR;  /* 0x008 Data Register */
  __I  uint8_t SR;  /* 0x00C Status Register */
  uint8_t RESERVED0[3];
  __IO uint8_t CPSR;  /* 0x010 Clock prescale register */
  uint8_t RESERVED1[3];
  __IO uint8_t IMSC;  /* 0x014 Interrupt mask set or clear register */
  uint8_t RESERVED2[3];
  __I  uint8_t RIS;  /* 0x018 Raw interrupt status register */
  uint8_t RESERVED3[3];
  __I  uint8_t MIS;  /* 0x01C Masked Interrupt Status Register */
  uint8_t RESERVED4[3];
  __O  uint8_t ICR;  /* 0x020 Interrupt clear register */
  uint8_t RESERVED5[3];
  __IO uint8_t DMACR;  /* 0x024 SPI DMA control register */
  uint8_t RESERVED6[3];
  __IO uint16_t RXFRM;  /* 0x028 SPI Receive Frame register. Indicates the number of frames to receive from the slave. */
  uint8_t RESERVED7[2];
  __IO uint32_t CHN;  /* 0x02C Dummy character register */
  __IO uint16_t WDTXF;  /* 0x030 SPI transmit FIFO receive frame number. Indicates the number of frames to receive from the transmit FIFO. */
  uint8_t RESERVED8[78];
  __IO uint8_t ITCR;  /* 0x080 Integration test control register */
  uint8_t RESERVED9[11];
  __IO uint32_t TDR;  /* 0x08C FIFO Test Data Register */
} SPI_TypeDef;  /* Serial peripheral interface */

typedef struct
{
  __IO uint32_t LR;  /* 0x000 Watchdog Load Register */
  __I  uint32_t VAL;  /* 0x004 Watchdog Value Register */
  __IO uint8_t CR;  /* 0x008 Watchdog Control Register */
  uint8_t RESERVED0[3];
  __IO uint32_t ICR;  /* 0x00C Watchdog Interrupt Clear Register */
  __I  uint8_t RIS;  /* 0x010 Watchdog Raw Interrupt Status Register */
  uint8_t RESERVED1[3];
  __I  uint8_t MIS;  /* 0x014 Watchdog Masked Interrupt Status Register */
  uint8_t RESERVED2[3051];
  __IO uint32_t LOCK;  /* 0xC00 Watchdog Lock Register */
} WDG_TypeDef;  /* Watchdog */

typedef struct
{
  uint8_t RESERVED0[2];
  __IO uint16_t CTRL;  /* 0x002 ADC control register */
  __IO uint32_t CONF;  /* 0x004 ADC configuration register */
  __I  uint8_t IRQSTAT;  /* 0x008 IRQ masked status register */
  uint8_t RESERVED1[3];
  __IO uint8_t IRQMASK;  /* 0x00C It sets the mask for ADC interrupt */
  uint8_t RESERVED2[7];
  __I  uint16_t DATA_CONV_LSB;  /* 0x014 Result of the conversion negligeble. */
  __I  uint16_t DATA_CONV;  /* 0x016 Result of the conversion in two complement format. */
  __IO uint32_t OFFSET;  /* 0x018 Offset for correction of converted data */
  uint8_t RESERVED3[4];
  __IO uint8_t SR_REG;  /* 0x020 ADC status register */
  uint8_t RESERVED4[3];
  __IO uint32_t THRESHOLD_HI;  /* 0x024 High threshold for window comparator */
  __IO uint32_t THRESHOLD_LO;  /* 0x028 Low threshold for window comparator */
} ADC_TypeDef;  /* ADC */

typedef struct
{
  __IO uint32_t CONTROL;  /* 0x000 Control clock and reset of SOC */
  uint8_t RESERVED0[4];
  __I  uint8_t REASON_RST;  /* 0x008 Indicates the reset reason from Cortex-M0 */
  uint8_t RESERVED1[19];
  __I  uint32_t DIE_ID;  /* 0x01C Identification information of the device */
  __IO uint32_t CLOCK_EN;  /* 0x020 Enable or gates the APB clock of the peripherals */
  __IO uint8_t DMA_CONFIG;  /* 0x024 DMA config */
} CKGEN_SOC_TypeDef;  /* Clock Gen SOC */

typedef struct
{
  __IO uint32_t CR;  /* 0x000 I2C Control register */
  __IO uint32_t SCR;  /* 0x004 I2C Slave Control register */
  uint8_t RESERVED0[4];
  __IO uint32_t MCR;  /* 0x00C I2C master control register */
  __IO uint8_t TFR;  /* 0x010 I2C transmit FIFO register */
  uint8_t RESERVED1[3];
  __I  uint32_t SR;  /* 0x014 I2C status register */
  __I  uint8_t RFR;  /* 0x018 I2C receive FIFO register */
  uint8_t RESERVED2[3];
  __IO uint16_t TFTR;  /* 0x01C I2C transmit FIFO threshold register */
  uint8_t RESERVED3[2];
  __IO uint16_t RFTR;  /* 0x020 I2C receive FIFO threshold register */
  uint8_t RESERVED4[2];
  __IO uint16_t DMAR;  /* 0x024 I2C DMA register */
  uint8_t RESERVED5[2];
  __IO uint16_t BRCR;  /* 0x028 I2C Baud-rate counter register */
  uint8_t RESERVED6[2];
  __IO uint32_t IMSCR;  /* 0x02C I2C interrupt mask set/clear register */
  __I  uint32_t RISR;  /* 0x030 I2C raw interrupt status register */
  __I  uint32_t MISR;  /* 0x034 I2C masked interrupt status register */
  __IO uint32_t ICR;  /* 0x038 I2C interrupt clear register */
  uint8_t RESERVED7[16];
  __IO uint16_t THDDAT;  /* 0x04C I2C hold time data */
  uint8_t RESERVED8[2];
  __IO uint32_t THDSTA_FST_STD;  /* 0x050 I2C hold time start condition F/S */
  uint8_t RESERVED9[4];
  __IO uint32_t TSUSTA_FST_STD;  /* 0x058 I2C setup time start condition F/S */
} I2C_TypeDef;  /* I2C2 */

typedef struct
{
  __IO uint8_t COMMAND;  /* 0x000 AHB up/down converter command register */
} AHBUPCONV_TypeDef;  /* AHB up/down converter converter */

typedef struct
{
  __IO uint16_t TNCNT1;  /* 0x000 Timer / Counter1 register */
  uint8_t RESERVED0[2];
  __IO uint16_t TNCRA;  /* 0x004 Capture / Reload A register */
  uint8_t RESERVED1[2];
  __IO uint16_t TNCRB;  /* 0x008 Capture / Reload B register */
  uint8_t RESERVED2[2];
  __IO uint16_t TNCNT2;  /* 0x00C Timer / Counter2 register */
  uint8_t RESERVED3[2];
  __IO uint8_t TNPRSC;  /* 0x010 Clock prescaler register */
  uint8_t RESERVED4[3];
  __IO uint8_t TNCKC;  /* 0x014 Clock unit control register */
  uint8_t RESERVED5[3];
  __IO uint16_t TNMCTRL;  /* 0x018 Timer mode control register */
  uint8_t RESERVED6[2];
  __IO uint8_t TNICTRL;  /* 0x01C Timer interrupt control register */
  uint8_t RESERVED7[3];
  __O  uint8_t TNICLR;  /* 0x020 Timer interrupt clear register */
} MFT_TypeDef;  /* MFT1 */

typedef struct
{
  __I  uint32_t CWDR;  /* 0x000 Clockwatch Data Register */
  __IO uint32_t CWDMR;  /* 0x004 Clockwatch Data Match Register */
  __IO uint32_t CWDLR;  /* 0x008 Clockwatch Data Load Register */
  __I  uint16_t CWYR;  /* 0x00C Clockwatch Year Register */
  uint8_t RESERVED0[2];
  __IO uint16_t CWYMR;  /* 0x010 Clockwatch Year Match Register */
  uint8_t RESERVED1[2];
  __IO uint16_t CWYLR;  /* 0x014 Clockwatch Year Load Register */
  uint8_t RESERVED2[2];
  __IO uint32_t CTCR;  /* 0x018 Control Trim and Counter Register */
  __IO uint8_t IMSC;  /* 0x01C RTC interrupt mask register */
  uint8_t RESERVED3[3];
  __I  uint8_t RIS;  /* 0x020 RTC raw interrupt status register */
  uint8_t RESERVED4[3];
  __I  uint8_t MIS;  /* 0x024 RTC masked interrupt status register */
  uint8_t RESERVED5[3];
  __O  uint8_t ICR;  /* 0x028 RTC interrupt clear register */
  uint8_t RESERVED6[3];
  __I  uint32_t TDR;  /* 0x02C RTC timer load value */
  __IO uint16_t TCR;  /* 0x030 RTC timer control register */
  uint8_t RESERVED7[2];
  __IO uint32_t TLR1;  /* 0x034 RTC Timer first Load Register */
  __IO uint32_t TLR2;  /* 0x038 RTC Timer second Load Register */
  __IO uint32_t TPR1;  /* 0x03C RTC Timer Pattern Register (pattern[31:0]) */
  __IO uint32_t TPR2;  /* 0x040 RTC Timer Pattern Register (pattern[63:32]) */
  __IO uint32_t TPR3;  /* 0x044 RTC Timer Pattern Register (pattern[95:64]) */
  __IO uint32_t TPR4;  /* 0x048 RTC Timer Pattern Register (pattern[127:96]) */
  __IO uint32_t TIN;  /* 0x04C RTC Timer Interrupt Number Register */
} RTC_TypeDef;  /* Real-Time Counter */

typedef struct
{
  uint8_t RESERVED0[4];
  __IO uint32_t TIMEOUT;  /* 0x004 Timeout programming register */
  uint8_t RESERVED1[4];
  __IO uint32_t RADIO_CONFIG;  /* 0x00C Radio configuration register */
} BLUE_CTRL_TypeDef;  /* BLUE Controller */

typedef struct
{
  uint8_t RESERVED0[8];
  __I  uint16_t REASON_RST;  /* 0x008 Indicates the reset reason from BLE */
  uint8_t RESERVED1[2];
  __IO uint16_t CLK32K_COUNT;  /* 0x00C Counter of 32 kHz clock */
  uint8_t RESERVED2[2];
  __IO uint32_t CLK32K_PERIOD;  /* 0x010 Period of 32 kHz clock */
  __I  uint32_t CLK32K_FREQ;  /* 0x014 Measurement of frequency of 32 kHz clock */
  __IO uint16_t CLK32K_IT;  /* 0x018 Interrupt event for 32 kHz clock measurement */
} CKGEN_BLE_TypeDef;  /* Clock Gen BLE */

typedef struct
{
  __I  uint32_t ISR;  /* 0x000 DMA interrupt status register */
  __O  uint32_t IFCR;  /* 0x004 DMA interrupt flag clear register */
} DMA_TypeDef;  /* DMA */

typedef struct
{
  __IO uint32_t CCR;  /* 0x000 DMA channel configuration register */
  __IO uint32_t CNDTR;  /* 0x004 DMA channel number of data register. */
  __IO uint32_t CPAR;  /* 0x008 DMA channel peripheral address register */
  __IO uint32_t CMAR;  /* 0x00C DMA channel memory address register */
} DMA_CH_TypeDef;  /* DMA channel */

typedef struct
{
  __IO uint32_t CR;  /* 0x000 RNG configuration register */
  __I  uint32_t SR;  /* 0x004 RNG status register */
  __I  uint32_t VAL;  /* 0x008 RNG 16 bit random value */
} RNG_TypeDef;  /* RNG */

typedef struct
{
  __IO uint32_t CSR;  /* 0x000 Command and status register */
  __IO uint32_t ISR;  /* 0x004 Interrupt status register */
  __IO uint32_t IEN;  /* 0x008 Interrupt enable register */
} PKA_TypeDef;  /* PKA */

#define GPIO_BASE (0x40000000UL)
#define FLASH_BASE (0x40100000UL)
#define SYSTEM_CTRL_BASE (0x40200000UL)
#define UART_BASE (0x40300000UL)
#define SPI_BASE (0x40400000UL)
#define WDG_BASE (0x40700000UL)
#define ADC_BASE (0x40800000UL)
#define CKGEN_SOC_BASE (0x40900000UL)
#define I2C2_BASE (0x40A00000UL)
#define I2C1_BASE (0x40B00000UL)
#define AHBUPCONV_BASE (0x40C00000UL)
#define MFT1_BASE (0x40D00000UL)
#define MFT2_BASE (0x40E00000UL)
#define RTC_BASE (0x40F00000UL)
#define BLUE_CTRL_BASE (0x48000000UL)
#define CKGEN_BLE_BASE (0x48100000UL)
#define DMA_BASE (0xA0000000UL)
#define DMA_CH0_BASE (0xA0000008UL)
#define DMA_CH1_BASE (0xA000001CUL)
#define DMA_CH2_BASE (0xA0000030UL)
#define DMA_CH3_BASE (0xA0000044UL)
#define DMA_CH4_BASE (0xA0000058UL)
#define DMA_CH5_BASE (0xA000006CUL)
#define DMA_CH6_BASE (0xA0000080UL)
#define DMA_CH7_BASE (0xA0000094UL)
#define RNG_BASE (0xB0000000UL)
#define PKA_BASE (0xC0000000UL)

#define GPIO ((GPIO_TypeDef *)GPIO_BASE)
#define FLASH ((FLASH_TypeDef *)FLASH_BASE)
#define SYSTEM_CTRL ((SYSTEM_CTRL_TypeDef *)SYSTEM_CTRL_BASE)
#define UART ((UART_TypeDef *)UART_BASE)
#define SPI ((SPI_TypeDef *)SPI_BASE)
#define WDG ((WDG_TypeDef *)WDG_BASE)
#define ADC ((ADC_TypeDef *)ADC_BASE)
#define CKGEN_SOC ((CKGEN_SOC_TypeDef *)CKGEN_SOC_BASE)
#define I2C2 ((I2C_TypeDef *)I2C2_BASE)
#define I2C1 ((I2C_TypeDef *)I2C1_BASE)
#define AHBUPCONV ((AHBUPCONV_TypeDef *)AHBUPCONV_BASE)
#define MFT1 ((MFT_TypeDef *)MFT1_BASE)
#define MFT2 ((MFT_TypeDef *)MFT2_BASE)
#define RTC ((RTC_TypeDef *)RTC_BASE)
#define BLUE_CTRL ((BLUE_CTRL_TypeDef *)BLUE_CTRL_BASE)
#define CKGEN_BLE ((CKGEN_BLE_TypeDef *)CKGEN_BLE_BASE)
#define DMA ((DMA_TypeDef *)DMA_BASE)
#define DMA_CH0 ((DMA_CH_TypeDef *)DMA_CH0_BASE)
#define DMA_CH1 ((DMA_CH_TypeDef *)DMA_CH1_BASE)
#define DMA_CH2 ((DMA_CH_TypeDef *)DMA_CH2_BASE)
#define DMA_CH3 ((DMA_CH_TypeDef *)DMA_CH3_BASE)
#define DMA_CH4 ((DMA_CH_TypeDef *)DMA_CH4_BASE)
#define DMA_CH5 ((DMA_CH_TypeDef *)DMA_CH5_BASE)
#define DMA_CH6 ((DMA_CH_TypeDef *)DMA_CH6_BASE)
#define DMA_CH7 ((DMA_CH_TypeDef *)DMA_CH7_BASE)
#define RNG ((RNG_TypeDef *)RNG_BASE)
#define PKA ((PKA_TypeDef *)PKA_BASE)

#define GPIO_MODE0_IO0_Pos (0U)
#define GPIO_MODE0_IO0_Msk (0x7UL << GPIO_MODE0_IO0_Pos)
#define GPIO_MODE0_IO0 GPIO_MODE0_IO0_Msk  /* IO0 mode */
#define GPIO_MODE0_IO1_Pos (4U)
#define GPIO_MODE0_IO1_Msk (0x7UL << GPIO_MODE0_IO1_Pos)
#define GPIO_MODE0_IO1 GPIO_MODE0_IO1_Msk  /* IO1 mode */
#define GPIO_MODE0_IO2_Pos (8U)
#define GPIO_MODE0_IO2_Msk (0x7UL << GPIO_MODE0_IO2_Pos)
#define GPIO_MODE0_IO2 GPIO_MODE0_IO2_Msk  /* IO2 mode */
#define GPIO_MODE0_IO3_Pos (12U)
#define GPIO_MODE0_IO3_Msk (0x7UL << GPIO_MODE0_IO3_Pos)
#define GPIO_MODE0_IO3 GPIO_MODE0_IO3_Msk  /* IO3 mode */
#define GPIO_MODE0_IO4_Pos (16U)
#define GPIO_MODE0_IO4_Msk (0x7UL << GPIO_MODE0_IO4_Pos)
#define GPIO_MODE0_IO4 GPIO_MODE0_IO4_Msk  /* IO4 mode */
#define GPIO_MODE0_IO5_Pos (20U)
#define GPIO_MODE0_IO5_Msk (0x7UL << GPIO_MODE0_IO5_Pos)
#define GPIO_MODE0_IO5 GPIO_MODE0_IO5_Msk  /* IO5 mode */
#define GPIO_MODE0_IO6_Pos (24U)
#define GPIO_MODE0_IO6_Msk (0x7UL << GPIO_MODE0_IO6_Pos)
#define GPIO_MODE0_IO6 GPIO_MODE0_IO6_Msk  /* IO6 mode */
#define GPIO_MODE0_IO7_Pos (28U)
#define GPIO_MODE0_IO7_Msk (0x7UL << GPIO_MODE0_IO7_Pos)
#define GPIO_MODE0_IO7 GPIO_MODE0_IO7_Msk  /* IO7 mode */
#define GPIO_MODE1_IO8_Pos (0U)
#define GPIO_MODE1_IO8_Msk (0x7UL << GPIO_MODE1_IO8_Pos)
#define GPIO_MODE1_IO8 GPIO_MODE1_IO8_Msk  /* IO8 mode */
#define GPIO_MODE1_IO9_Pos (4U)
#define GPIO_MODE1_IO9_Msk (0x7UL << GPIO_MODE1_IO9_Pos)
#define GPIO_MODE1_IO9 GPIO_MODE1_IO9_Msk  /* IO9 mode */
#define GPIO_MODE1_IO10_Pos (8U)
#define GPIO_MODE1_IO10_Msk (0x7UL << GPIO_MODE1_IO10_Pos)
#define GPIO_MODE1_IO10 GPIO_MODE1_IO10_Msk  /* IO10 mode */
#define GPIO_MODE1_IO11_Pos (12U)
#define GPIO_MODE1_IO11_Msk (0x7UL << GPIO_MODE1_IO11_Pos)
#define GPIO_MODE1_IO11 GPIO_MODE1_IO11_Msk  /* IO11 mode */
#define GPIO_MODE1_IO12_Pos (16U)
#define GPIO_MODE1_IO12_Msk (0x7UL << GPIO_MODE1_IO12_Pos)
#define GPIO_MODE1_IO12 GPIO_MODE1_IO12_Msk  /* IO12 mode */
#define GPIO_MODE1_IO13_Pos (20U)
#define GPIO_MODE1_IO13_Msk (0x7UL << GPIO_MODE1_IO13_Pos)
#define GPIO_MODE1_IO13 GPIO_MODE1_IO13_Msk  /* IO13 mode */
#define GPIO_MODE1_IO14_Pos (24U)
#define GPIO_MODE1_IO14_Msk (0x7UL << GPIO_MODE1_IO14_Pos)
#define GPIO_MODE1_IO14 GPIO_MODE1_IO14_Msk  /* IO14 mode */
#define GPIO_MODE1_IO15_Pos (28U)
#define GPIO_MODE1_IO15_Msk (0x7UL << GPIO_MODE1_IO15_Pos)
#define GPIO_MODE1_IO15 GPIO_MODE1_IO15_Msk  /* IO15 mode */
#define GPIO_MODE2_IO16_Pos (0U)
#define GPIO_MODE2_IO16_Msk (0x7UL << GPIO_MODE2_IO16_Pos)
#define GPIO_MODE2_IO16 GPIO_MODE2_IO16_Msk  /* IO16 mode */
#define GPIO_MODE2_IO17_Pos (4U)
#define GPIO_MODE2_IO17_Msk (0x7UL << GPIO_MODE2_IO17_Pos)
#define GPIO_MODE2_IO17 GPIO_MODE2_IO17_Msk  /* IO17 mode */
#define GPIO_MODE2_IO18_Pos (8U)
#define GPIO_MODE2_IO18_Msk (0x7UL << GPIO_MODE2_IO18_Pos)
#define GPIO_MODE2_IO18 GPIO_MODE2_IO18_Msk  /* IO18 mode */
#define GPIO_MODE2_IO19_Pos (12U)
#define GPIO_MODE2_IO19_Msk (0x7UL << GPIO_MODE2_IO19_Pos)
#define GPIO_MODE2_IO19 GPIO_MODE2_IO19_Msk  /* IO19 mode */
#define GPIO_MODE2_IO20_Pos (16U)
#define GPIO_MODE2_IO20_Msk (0x7UL << GPIO_MODE2_IO20_Pos)
#define GPIO_MODE2_IO20 GPIO_MODE2_IO20_Msk  /* IO20 mode */
#define GPIO_MODE2_IO21_Pos (20U)
#define GPIO_MODE2_IO21_Msk (0x7UL << GPIO_MODE2_IO21_Pos)
#define GPIO_MODE2_IO21 GPIO_MODE2_IO21_Msk  /* IO21 mode */
#define GPIO_MODE2_IO22_Pos (24U)
#define GPIO_MODE2_IO22_Msk (0x7UL << GPIO_MODE2_IO22_Pos)
#define GPIO_MODE2_IO22 GPIO_MODE2_IO22_Msk  /* IO22 mode */
#define GPIO_MODE2_IO23_Pos (28U)
#define GPIO_MODE2_IO23_Msk (0x7UL << GPIO_MODE2_IO23_Pos)
#define GPIO_MODE2_IO23 GPIO_MODE2_IO23_Msk  /* IO23 mode */
#define GPIO_MODE3_IO24_Pos (0U)
#define GPIO_MODE3_IO24_Msk (0x7UL << GPIO_MODE3_IO24_Pos)
#define GPIO_MODE3_IO24 GPIO_MODE3_IO24_Msk  /* IO24 mode */
#define GPIO_MODE3_IO25_Pos (4U)
#define GPIO_MODE3_IO25_Msk (0x7UL << GPIO_MODE3_IO25_Pos)
#define GPIO_MODE3_IO25 GPIO_MODE3_IO25_Msk  /* IO25 mode */
#define GPIO_MFTX_MFT1_TIMER_A_Pos (0U)
#define GPIO_MFTX_MFT1_TIMER_A_Msk (0xFFUL << GPIO_MFTX_MFT1_TIMER_A_Pos)
#define GPIO_MFTX_MFT1_TIMER_A GPIO_MFTX_MFT1_TIMER_A_Msk  /* MFT1 timer A.<ul><li>0x00: IO0.</li><li>0x01: IO1</li><li>0x02: IO2</li><li>...</li><li>0x0E: IO14</li></ul> */
#define GPIO_MFTX_MFT1_TIMER_B_Pos (8U)
#define GPIO_MFTX_MFT1_TIMER_B_Msk (0xFFUL << GPIO_MFTX_MFT1_TIMER_B_Pos)
#define GPIO_MFTX_MFT1_TIMER_B GPIO_MFTX_MFT1_TIMER_B_Msk  /* MFT1 timer B.<ul><li>0x00: IO0.</li><li>0x01: IO1</li><li>0x02: IO2</li><li>...</li><li>0x0E: IO14</li></ul> */
#define GPIO_MFTX_MFT2_TIMER_A_Pos (16U)
#define GPIO_MFTX_MFT2_TIMER_A_Msk (0xFFUL << GPIO_MFTX_MFT2_TIMER_A_Pos)
#define GPIO_MFTX_MFT2_TIMER_A GPIO_MFTX_MFT2_TIMER_A_Msk  /* MFT2 timer A.<ul><li>0x00: IO0.</li><li>0x01: IO1</li><li>0x02: IO2</li><li>...</li><li>0x0E: IO14</li></ul> */
#define GPIO_MFTX_MFT2_TIMER_B_Pos (24U)
#define GPIO_MFTX_MFT2_TIMER_B_Msk (0xFFUL << GPIO_MFTX_MFT2_TIMER_B_Pos)
#define GPIO_MFTX_MFT2_TIMER_B GPIO_MFTX_MFT2_TIMER_B_Msk  /* MFT2 timer B.<ul><li>0x00: IO0.</li><li>0x01: IO1</li><li>0x02: IO2</li><li>...</li><li>0x0E: IO14</li></ul> */
#define FLASH_IRQSTAT_CMDDONE_Pos (0U)
#define FLASH_IRQSTAT_CMDDONE_Msk (0x1UL << FLASH_IRQSTAT_CMDDONE_Pos)
#define FLASH_IRQSTAT_CMDDONE FLASH_IRQSTAT_CMDDONE_Msk  /* Command is done. 1: clear the interrupt pending bit. */
#define FLASH_IRQSTAT_CMDSTART_Pos (1U)
#define FLASH_IRQSTAT_CMDSTART_Msk (0x1UL << FLASH_IRQSTAT_CMDSTART_Pos)
#define FLASH_IRQSTAT_CMDSTART FLASH_IRQSTAT_CMDSTART_Msk  /* Command is started. 1: clear the interrupt pending bit. */
#define FLASH_IRQSTAT_CMDERR_Pos (2U)
#define FLASH_IRQSTAT_CMDERR_Msk (0x1UL << FLASH_IRQSTAT_CMDERR_Pos)
#define FLASH_IRQSTAT_CMDERR FLASH_IRQSTAT_CMDERR_Msk  /* Command written while BUSY. 1: clear the interrupt pending bit. */
#define FLASH_IRQSTAT_ILLCMD_Pos (3U)
#define FLASH_IRQSTAT_ILLCMD_Msk (0x1UL << FLASH_IRQSTAT_ILLCMD_Pos)
#define FLASH_IRQSTAT_ILLCMD FLASH_IRQSTAT_ILLCMD_Msk  /* Illegal command written. 1: clear the interrupt pending bit. */
#define FLASH_IRQSTAT_READOK_Pos (4U)
#define FLASH_IRQSTAT_READOK_Msk (0x1UL << FLASH_IRQSTAT_READOK_Pos)
#define FLASH_IRQSTAT_READOK FLASH_IRQSTAT_READOK_Msk  /* Mass read was OK. 1: clear the interrupt pending bit. */
#define FLASH_IRQSTAT_FLNREADY_Pos (5U)
#define FLASH_IRQSTAT_FLNREADY_Msk (0x1UL << FLASH_IRQSTAT_FLNREADY_Pos)
#define FLASH_IRQSTAT_FLNREADY FLASH_IRQSTAT_FLNREADY_Msk  /* Flash not ready (sleep). 1: clear the interrupt pending bit. */
#define FLASH_IRQMASK_CMDDONE_Pos (0U)
#define FLASH_IRQMASK_CMDDONE_Msk (0x1UL << FLASH_IRQMASK_CMDDONE_Pos)
#define FLASH_IRQMASK_CMDDONE FLASH_IRQMASK_CMDDONE_Msk  /* Command is done. */
#define FLASH_IRQMASK_CMDSTART_Pos (1U)
#define FLASH_IRQMASK_CMDSTART_Msk (0x1UL << FLASH_IRQMASK_CMDSTART_Pos)
#define FLASH_IRQMASK_CMDSTART FLASH_IRQMASK_CMDSTART_Msk  /* Command is started. */
#define FLASH_IRQMASK_CMDERR_Pos (2U)
#define FLASH_IRQMASK_CMDERR_Msk (0x1UL << FLASH_IRQMASK_CMDERR_Pos)
#define FLASH_IRQMASK_CMDERR FLASH_IRQMASK_CMDERR_Msk  /* Command written while BUSY */
#define FLASH_IRQMASK_ILLCMD_Pos (3U)
#define FLASH_IRQMASK_ILLCMD_Msk (0x1UL << FLASH_IRQMASK_ILLCMD_Pos)
#define FLASH_IRQMASK_ILLCMD FLASH_IRQMASK_ILLCMD_Msk  /* Illegal command written */
#define FLASH_IRQMASK_READOK_Pos (4U)
#define FLASH_IRQMASK_READOK_Msk (0x1UL << FLASH_IRQMASK_READOK_Pos)
#define FLASH_IRQMASK_READOK FLASH_IRQMASK_READOK_Msk  /* Mass read was OK. */
#define FLASH_IRQMASK_FLNREADY_Pos (5U)
#define FLASH_IRQMASK_FLNREADY_Msk (0x1UL << FLASH_IRQMASK_FLNREADY_Pos)
#define FLASH_IRQMASK_FLNREADY FLASH_IRQMASK_FLNREADY_Msk  /* Flash not ready (sleep). */
#define FLASH_IRQRAW_CMDDONE_Pos (0U)
#define FLASH_IRQRAW_CMDDONE_Msk (0x1UL << FLASH_IRQRAW_CMDDONE_Pos)
#define FLASH_IRQRAW_CMDDONE FLASH_IRQRAW_CMDDONE_Msk  /* Command is done. */
#define FLASH_IRQRAW_CMDSTART_Pos (1U)
#define FLASH_IRQRAW_CMDSTART_Msk (0x1UL << FLASH_IRQRAW_CMDSTART_Pos)
#define FLASH_IRQRAW_CMDSTART FLASH_IRQRAW_CMDSTART_Msk  /* Command is started. */
#define FLASH_IRQRAW_CMDERR_Pos (2U)
#define FLASH_IRQRAW_CMDERR_Msk (0x1UL << FLASH_IRQRAW_CMDERR_Pos)
#define FLASH_IRQRAW_CMDERR FLASH_IRQRAW_CMDERR_Msk  /* Command written while BUSY */
#define FLASH_IRQRAW_ILLCMD_Pos (3U)
#define FLASH_IRQRAW_ILLCMD_Msk (0x1UL << FLASH_IRQRAW_ILLCMD_Pos)
#define FLASH_IRQRAW_ILLCMD FLASH_IRQRAW_ILLCMD_Msk  /* Illegal command written */
#define FLASH_IRQRAW_READOK_Pos (4U)
#define FLASH_IRQRAW_READOK_Msk (0x1UL << FLASH_IRQRAW_READOK_Pos)
#define FLASH_IRQRAW_READOK FLASH_IRQRAW_READOK_Msk  /* Mass read was OK. */
#define FLASH_IRQRAW_FLNREADY_Pos (5U)
#define FLASH_IRQRAW_FLNREADY_Msk (0x1UL << FLASH_IRQRAW_FLNREADY_Pos)
#define FLASH_IRQRAW_FLNREADY FLASH_IRQRAW_FLNREADY_Msk  /* Flash not ready (sleep). */
#define SYSTEM_CTRL_CTRL_MHZ32_SEL_Pos (0U)
#define SYSTEM_CTRL_CTRL_MHZ32_SEL_Msk (0x1UL << SYSTEM_CTRL_CTRL_MHZ32_SEL_Pos)
#define SYSTEM_CTRL_CTRL_MHZ32_SEL SYSTEM_CTRL_CTRL_MHZ32_SEL_Msk  /* Indicates the crystal frequency used in the application.<ul><li>0: The 16 MHz is selected.</li><li>1: The 32 M */
#define UART_DR_DATA_Pos (0U)
#define UART_DR_DATA_Msk (0xFFUL << UART_DR_DATA_Pos)
#define UART_DR_DATA UART_DR_DATA_Msk  /* UART data register: <ul><li>Receive: read data character.</li><li>Transmit: write data character.</li></ul> */
#define UART_DR_FE_Pos (8U)
#define UART_DR_FE_Msk (0x1UL << UART_DR_FE_Pos)
#define UART_DR_FE UART_DR_FE_Msk  /* Frame error. This bit is set to 1 if the received character did not have a valid stop bit. In FIFO mode, this  */
#define UART_DR_PE_Pos (9U)
#define UART_DR_PE_Msk (0x1UL << UART_DR_PE_Pos)
#define UART_DR_PE UART_DR_PE_Msk  /* Parity error. This bit is set to 1 if the parity of the received data character does not match the parity sele */
#define UART_DR_BE_Pos (10U)
#define UART_DR_BE_Msk (0x1UL << UART_DR_BE_Pos)
#define UART_DR_BE UART_DR_BE_Msk  /* Break error. This bit is set to 1 if a break condition was detected, indicating that the received data input w */
#define UART_DR_OE_Pos (11U)
#define UART_DR_OE_Msk (0x1UL << UART_DR_OE_Pos)
#define UART_DR_OE UART_DR_OE_Msk  /* Overrun error. This bit is set to 1 if data is received and the receive FIFO is already full. This is cleared  */
#define UART_RSR_FE_Pos (0U)
#define UART_RSR_FE_Msk (0x1UL << UART_RSR_FE_Pos)
#define UART_RSR_FE UART_RSR_FE_Msk  /* Frame error. This bit is set to 1 if the received character did not have a valid stop bit (a valid stop bit is */
#define UART_RSR_PE_Pos (1U)
#define UART_RSR_PE_Msk (0x1UL << UART_RSR_PE_Pos)
#define UART_RSR_PE UART_RSR_PE_Msk  /* Parity error. This bit is set to 1 if the parity of the received data character does not match the parity sele */
#define UART_RSR_BE_Pos (2U)
#define UART_RSR_BE_Msk (0x1UL << UART_RSR_BE_Pos)
#define UART_RSR_BE UART_RSR_BE_Msk  /* Break error. This bit is set to 1 if a break condition was detected, indicating that the received data input w */
#define UART_RSR_OE_Pos (3U)
#define UART_RSR_OE_Msk (0x1UL << UART_RSR_OE_Pos)
#define UART_RSR_OE UART_RSR_OE_Msk  /* Overrun error. This bit is set to 1 if data is received and the receive FIFO is already full. This is cleared  */
#define UART_TIMEOUT_PERIOD_Pos (0U)
#define UART_TIMEOUT_PERIOD_Msk (0x3FFFFFUL << UART_TIMEOUT_PERIOD_Pos)
#define UART_TIMEOUT_PERIOD UART_TIMEOUT_PERIOD_Msk  /* Timeout period configuration. This bit field contains the timeout period for the UART timeout interrupt assert */
#define UART_FR_CTS_Pos (0U)
#define UART_FR_CTS_Msk (0x1UL << UART_FR_CTS_Pos)
#define UART_FR_CTS UART_FR_CTS_Msk  /* Clear to send. */
#define UART_FR_BUSY_Pos (3U)
#define UART_FR_BUSY_Msk (0x1UL << UART_FR_BUSY_Pos)
#define UART_FR_BUSY UART_FR_BUSY_Msk  /* UART Busy. If this bit is set to 1, the UART is busy transmitting data. This bit remains set until the complet */
#define UART_FR_RXFE_Pos (4U)
#define UART_FR_RXFE_Msk (0x1UL << UART_FR_RXFE_Pos)
#define UART_FR_RXFE UART_FR_RXFE_Msk  /* Receive FIFO empty. If the FIFO is disabled (bit FEN = 0b), this bit is set when the receive holding register  */
#define UART_FR_TXFF_Pos (5U)
#define UART_FR_TXFF_Msk (0x1UL << UART_FR_TXFF_Pos)
#define UART_FR_TXFF UART_FR_TXFF_Msk  /* Transmit FIFO full. If the FIFO is disabled (bit FEN = 0b), this bit is set when the transmit holding register */
#define UART_FR_RXFF_Pos (6U)
#define UART_FR_RXFF_Msk (0x1UL << UART_FR_RXFF_Pos)
#define UART_FR_RXFF UART_FR_RXFF_Msk  /* Receive FIFO full. If the FIFO is disabled (bit FEN = 0b), this bit is set when the receive holding register i */
#define UART_FR_TXFE_Pos (7U)
#define UART_FR_TXFE_Msk (0x1UL << UART_FR_TXFE_Pos)
#define UART_FR_TXFE UART_FR_TXFE_Msk  /* Transmit FIFO empty. If the FIFO is disabled (bit FEN = 0b), this bit is set when the transmit holding registe */
#define UART_FR_DCTS_Pos (9U)
#define UART_FR_DCTS_Msk (0x1UL << UART_FR_DCTS_Pos)
#define UART_FR_DCTS UART_FR_DCTS_Msk  /* Delta Clear To Send. This bit is set CTS changes since the last read of the FR register. */
#define UART_FR_RTXDIS_Pos (13U)
#define UART_FR_RTXDIS_Msk (0x1UL << UART_FR_RTXDIS_Pos)
#define UART_FR_RTXDIS UART_FR_RTXDIS_Msk  /* Remote Transmitter Disabled (software flow control). This bit indicates an Xoff character was sent to the remo */
#define UART_LCRH_RX_PEN_RX_Pos (1U)
#define UART_LCRH_RX_PEN_RX_Msk (0x1UL << UART_LCRH_RX_PEN_RX_Pos)
#define UART_LCRH_RX_PEN_RX UART_LCRH_RX_PEN_RX_Msk  /* RX parity enable:<ul><li>0: Parity disabled.</li><li>1: Parity enabled.</li></ul> */
#define UART_LCRH_RX_EPS_RX_Pos (2U)
#define UART_LCRH_RX_EPS_RX_Msk (0x1UL << UART_LCRH_RX_EPS_RX_Pos)
#define UART_LCRH_RX_EPS_RX UART_LCRH_RX_EPS_RX_Msk  /* RX even parity selection, when the parity is enabled.<ul><li>0: Odd parity generation and checking is performe */
#define UART_LCRH_RX_STP2_RX_Pos (3U)
#define UART_LCRH_RX_STP2_RX_Msk (0x1UL << UART_LCRH_RX_STP2_RX_Pos)
#define UART_LCRH_RX_STP2_RX UART_LCRH_RX_STP2_RX_Msk  /* RX two stop bits select. This bit enables the check for two stop bits being received:<ul><li>0: 1 stop bit rec */
#define UART_LCRH_RX_FEN_RX_Pos (4U)
#define UART_LCRH_RX_FEN_RX_Msk (0x1UL << UART_LCRH_RX_FEN_RX_Pos)
#define UART_LCRH_RX_FEN_RX UART_LCRH_RX_FEN_RX_Msk  /* RX enable FIFOs. This bit enables/disables the receive RX FIFO buffer:<ul><li>0: RX FIFO is disabled (characte */
#define UART_LCRH_RX_WLEN_RX_Pos (5U)
#define UART_LCRH_RX_WLEN_RX_Msk (0x3UL << UART_LCRH_RX_WLEN_RX_Pos)
#define UART_LCRH_RX_WLEN_RX UART_LCRH_RX_WLEN_RX_Msk  /* RX Word length. This bit field indicates the number of data bits received in a frame as follows:<ul><li>00b: 5 */
#define UART_LCRH_RX_SPS_RX_Pos (7U)
#define UART_LCRH_RX_SPS_RX_Msk (0x1UL << UART_LCRH_RX_SPS_RX_Pos)
#define UART_LCRH_RX_SPS_RX UART_LCRH_RX_SPS_RX_Msk  /* RX stick parity select:<ul><li>0: stick parity is disabled.</li><li>1: when PEN_RX = 1b (parity enabled) and E */
#define UART_IBRD_DIVINT_Pos (0U)
#define UART_IBRD_DIVINT_Msk (0xFFFFUL << UART_IBRD_DIVINT_Pos)
#define UART_IBRD_DIVINT UART_IBRD_DIVINT_Msk  /* Baud rate integer. The baud rate divisor is calculated as follows:<p>When OVSFACT = 0b in the CR register: Bau */
#define UART_FBRD_DIVFRAC_Pos (0U)
#define UART_FBRD_DIVFRAC_Msk (0x3FUL << UART_FBRD_DIVFRAC_Pos)
#define UART_FBRD_DIVFRAC UART_FBRD_DIVFRAC_Msk  /* Baud rate fraction. Baud rate integer. The baud rate divisor is calculated as follows:<p>When OVSFACT = 0b in  */
#define UART_LCRH_TX_BRK_Pos (0U)
#define UART_LCRH_TX_BRK_Msk (0x1UL << UART_LCRH_TX_BRK_Pos)
#define UART_LCRH_TX_BRK UART_LCRH_TX_BRK_Msk  /* Send break. This bit allows a continuous low-level to be forced on TX output, after completion of the current  */
#define UART_LCRH_TX_PEN_TX_Pos (1U)
#define UART_LCRH_TX_PEN_TX_Msk (0x1UL << UART_LCRH_TX_PEN_TX_Pos)
#define UART_LCRH_TX_PEN_TX UART_LCRH_TX_PEN_TX_Msk  /* TX parity enable:<ul><li>0: Parity disabled.</li><li>1: Parity Enable.</li></ul> */
#define UART_LCRH_TX_EPS_TX_Pos (2U)
#define UART_LCRH_TX_EPS_TX_Msk (0x1UL << UART_LCRH_TX_EPS_TX_Pos)
#define UART_LCRH_TX_EPS_TX UART_LCRH_TX_EPS_TX_Msk  /* TX even parity select. This bit selects the parity generation, when the parity is enabled (PEN_TX =1b). This b */
#define UART_LCRH_TX_STP2_TX_Pos (3U)
#define UART_LCRH_TX_STP2_TX_Msk (0x1UL << UART_LCRH_TX_STP2_TX_Pos)
#define UART_LCRH_TX_STP2_TX UART_LCRH_TX_STP2_TX_Msk  /* TX two stop bits select. This bit enables the check for two stop bits being received:<ul><li>0: 1 stop bit rec */
#define UART_LCRH_TX_FEN_TX_Pos (4U)
#define UART_LCRH_TX_FEN_TX_Msk (0x1UL << UART_LCRH_TX_FEN_TX_Pos)
#define UART_LCRH_TX_FEN_TX UART_LCRH_TX_FEN_TX_Msk  /* TX Enable FIFO. This bit enables/disables the transmit TX FIFO buffer:<ul><li>0: TX FIFO is disabled (characte */
#define UART_LCRH_TX_WLEN_TX_Pos (5U)
#define UART_LCRH_TX_WLEN_TX_Msk (0x3UL << UART_LCRH_TX_WLEN_TX_Pos)
#define UART_LCRH_TX_WLEN_TX UART_LCRH_TX_WLEN_TX_Msk  /* TX word length. This bit field indicates the number of data bits transmitted in a frame as follows:<ul><li>00b */
#define UART_LCRH_TX_SPS_TX_Pos (7U)
#define UART_LCRH_TX_SPS_TX_Msk (0x1UL << UART_LCRH_TX_SPS_TX_Pos)
#define UART_LCRH_TX_SPS_TX UART_LCRH_TX_SPS_TX_Msk  /* TX Stick parity check:<ul><li>0: stick parity disable.</li><li>1: when PEN_TX = 1b (parity enabled) and EPS_TX */
#define UART_CR_EN_Pos (0U)
#define UART_CR_EN_Msk (0x1UL << UART_CR_EN_Pos)
#define UART_CR_EN UART_CR_EN_Msk  /* UART enable. This bit enables the UART.<ul><li>0: UART is disabled.</li><li>1: UART is enabled. Data transmiss */
#define UART_CR_OVSFACT_Pos (3U)
#define UART_CR_OVSFACT_Msk (0x1UL << UART_CR_OVSFACT_Pos)
#define UART_CR_OVSFACT UART_CR_OVSFACT_Msk  /* UART oversampling factor.This bit enables the UART oversampling factor. If UARTCLK is 16 MHz thus max. baud-ra */
#define UART_CR_TXE_Pos (8U)
#define UART_CR_TXE_Msk (0x1UL << UART_CR_TXE_Pos)
#define UART_CR_TXE UART_CR_TXE_Msk  /* Transmit enable.<ul><li>0b: UART TX disabled.</li><li>1b: UART TX enabled.</li></ul> */
#define UART_CR_RXE_Pos (9U)
#define UART_CR_RXE_Msk (0x1UL << UART_CR_RXE_Pos)
#define UART_CR_RXE UART_CR_RXE_Msk  /* Receive enable.<ul><li>0b: UART RX disabled.</li><li>1b: UART RX enabled.</li></ul> */
#define UART_CR_RTS_Pos (11U)
#define UART_CR_RTS_Msk (0x1UL << UART_CR_RTS_Pos)
#define UART_CR_RTS UART_CR_RTS_Msk  /* Request to send.<ul><li>0: RTS is high.</li><li>1: RTS is low.</li></ul> */
#define UART_CR_RTSEN_Pos (14U)
#define UART_CR_RTSEN_Msk (0x1UL << UART_CR_RTSEN_Pos)
#define UART_CR_RTSEN UART_CR_RTSEN_Msk  /* RTS hardware flow control enable.<ul><li>0b: RTS disabled.</li><li>1b: RTS enabled. Data is only requested whe */
#define UART_CR_CTSEN_Pos (15U)
#define UART_CR_CTSEN_Msk (0x1UL << UART_CR_CTSEN_Pos)
#define UART_CR_CTSEN UART_CR_CTSEN_Msk  /* CTS hardware flow control enable.<ul><li>0b: CTS disabled.</li><li>1b: CTS enabled. Data is only transmitted w */
#define UART_CR_STA_B_DURATION_Pos (16U)
#define UART_CR_STA_B_DURATION_Msk (0xFUL << UART_CR_STA_B_DURATION_Pos)
#define UART_CR_STA_B_DURATION UART_CR_STA_B_DURATION_Msk  /* START bit duration Receiver state. These bits can be used to configure the START bit duration (in clock cycles */
#define UART_IFLS_TXIFLSEL_Pos (0U)
#define UART_IFLS_TXIFLSEL_Msk (0x7UL << UART_IFLS_TXIFLSEL_Pos)
#define UART_IFLS_TXIFLSEL UART_IFLS_TXIFLSEL_Msk  /* Transmit interrupt FIFO level select. This bit field selects the trigger points for TX FIFO interrupt:<ul><li> */
#define UART_IFLS_RXIFLSEL_Pos (3U)
#define UART_IFLS_RXIFLSEL_Msk (0x7UL << UART_IFLS_RXIFLSEL_Pos)
#define UART_IFLS_RXIFLSEL UART_IFLS_RXIFLSEL_Msk  /* Receive interrupt FIFO level select. This bit field selects the trigger points for RX FIFO interrupt:<ul><li>0 */
#define UART_IMSC_CTSMIM_Pos (1U)
#define UART_IMSC_CTSMIM_Msk (0x1UL << UART_IMSC_CTSMIM_Pos)
#define UART_IMSC_CTSMIM UART_IMSC_CTSMIM_Msk  /* Clear to send modem interrupt mask. On a read, the current mask for the CTSMIM interrupt is returned.<ul><li>0 */
#define UART_IMSC_RXIM_Pos (4U)
#define UART_IMSC_RXIM_Msk (0x1UL << UART_IMSC_RXIM_Pos)
#define UART_IMSC_RXIM UART_IMSC_RXIM_Msk  /* Receive interrupt mask. On a read, the current mask for the RXIM interrupt is returned.<ul><li>0: Clears the m */
#define UART_IMSC_TXIM_Pos (5U)
#define UART_IMSC_TXIM_Msk (0x1UL << UART_IMSC_TXIM_Pos)
#define UART_IMSC_TXIM UART_IMSC_TXIM_Msk  /* Transmit interrupt mask. On a read, the current mask for the TXIM interrupt is returned.<ul><li>0: Clears the  */
#define UART_IMSC_RTIM_Pos (6U)
#define UART_IMSC_RTIM_Msk (0x1UL << UART_IMSC_RTIM_Pos)
#define UART_IMSC_RTIM UART_IMSC_RTIM_Msk  /* Receive timeout interrupt mask. On a read, the current mask for the RTIM interrupt is returned.<ul><li>0: Clea */
#define UART_IMSC_FEIM_Pos (7U)
#define UART_IMSC_FEIM_Msk (0x1UL << UART_IMSC_FEIM_Pos)
#define UART_IMSC_FEIM UART_IMSC_FEIM_Msk  /* Framing error interrupt mask. On a read, the current mask for the FEIM interrupt is returned.<ul><li>0: Clears */
#define UART_IMSC_PEIM_Pos (8U)
#define UART_IMSC_PEIM_Msk (0x1UL << UART_IMSC_PEIM_Pos)
#define UART_IMSC_PEIM UART_IMSC_PEIM_Msk  /* Parity error interrupt mask. On a read, the current mask for the PEIM interrupt is returned.<ul><li>0: Clears  */
#define UART_IMSC_BEIM_Pos (9U)
#define UART_IMSC_BEIM_Msk (0x1UL << UART_IMSC_BEIM_Pos)
#define UART_IMSC_BEIM UART_IMSC_BEIM_Msk  /* Break error interrupt mask. On a read, the current mask for the BEIM interrupt is returned.<ul><li>0: Clears t */
#define UART_IMSC_OEIM_Pos (10U)
#define UART_IMSC_OEIM_Msk (0x1UL << UART_IMSC_OEIM_Pos)
#define UART_IMSC_OEIM UART_IMSC_OEIM_Msk  /* Overrun error interrupt mask. On a read, the current mask for the OEIM interrupt is returned.<ul><li>0: Clears */
#define UART_IMSC_XOFFIM_Pos (11U)
#define UART_IMSC_XOFFIM_Msk (0x1UL << UART_IMSC_XOFFIM_Pos)
#define UART_IMSC_XOFFIM UART_IMSC_XOFFIM_Msk  /* XOFF interrupt mask. On a read, the current mask for the XOFFIM interrupt is returned.<ul><li>0: Clears the ma */
#define UART_IMSC_TXFEIM_Pos (12U)
#define UART_IMSC_TXFEIM_Msk (0x1UL << UART_IMSC_TXFEIM_Pos)
#define UART_IMSC_TXFEIM UART_IMSC_TXFEIM_Msk  /* TX FIFO empty interrupt mask. On a read, the current mask for the TXFEIM interrupt is returned.<ul><li>0: Clea */
#define UART_RIS_CTSMIS_Pos (1U)
#define UART_RIS_CTSMIS_Msk (0x1UL << UART_RIS_CTSMIS_Pos)
#define UART_RIS_CTSMIS UART_RIS_CTSMIS_Msk  /* Clear to send interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</ */
#define UART_RIS_RXIS_Pos (4U)
#define UART_RIS_RXIS_Msk (0x1UL << UART_RIS_RXIS_Pos)
#define UART_RIS_RXIS UART_RIS_RXIS_Msk  /* Receive interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</li></u */
#define UART_RIS_TXIM_Pos (5U)
#define UART_RIS_TXIM_Msk (0x1UL << UART_RIS_TXIM_Pos)
#define UART_RIS_TXIM UART_RIS_TXIM_Msk  /* Transmit interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</li></ */
#define UART_RIS_RTIS_Pos (6U)
#define UART_RIS_RTIS_Msk (0x1UL << UART_RIS_RTIS_Pos)
#define UART_RIS_RTIS UART_RIS_RTIS_Msk  /* Receive timeout interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending. */
#define UART_RIS_FEIS_Pos (7U)
#define UART_RIS_FEIS_Msk (0x1UL << UART_RIS_FEIS_Pos)
#define UART_RIS_FEIS UART_RIS_FEIS_Msk  /* Framing error interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</ */
#define UART_RIS_PEIS_Pos (8U)
#define UART_RIS_PEIS_Msk (0x1UL << UART_RIS_PEIS_Pos)
#define UART_RIS_PEIS UART_RIS_PEIS_Msk  /* Parity error interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</l */
#define UART_RIS_BEIS_Pos (9U)
#define UART_RIS_BEIS_Msk (0x1UL << UART_RIS_BEIS_Pos)
#define UART_RIS_BEIS UART_RIS_BEIS_Msk  /* Break error interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</li */
#define UART_RIS_OEIS_Pos (10U)
#define UART_RIS_OEIS_Msk (0x1UL << UART_RIS_OEIS_Pos)
#define UART_RIS_OEIS UART_RIS_OEIS_Msk  /* Overrun error interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</ */
#define UART_RIS_XOFFIS_Pos (11U)
#define UART_RIS_XOFFIS_Msk (0x1UL << UART_RIS_XOFFIS_Pos)
#define UART_RIS_XOFFIS UART_RIS_XOFFIS_Msk  /* XOFF interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</li></ul> */
#define UART_RIS_TXFEIS_Pos (12U)
#define UART_RIS_TXFEIS_Msk (0x1UL << UART_RIS_TXFEIS_Pos)
#define UART_RIS_TXFEIS UART_RIS_TXFEIS_Msk  /* TX FIFO empty interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</ */
#define UART_MIS_CTSMMIS_Pos (1U)
#define UART_MIS_CTSMMIS_Msk (0x1UL << UART_MIS_CTSMMIS_Pos)
#define UART_MIS_CTSMMIS UART_MIS_CTSMMIS_Msk  /* Clear to send masked interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pen */
#define UART_MIS_RXMIS_Pos (4U)
#define UART_MIS_RXMIS_Msk (0x1UL << UART_MIS_RXMIS_Pos)
#define UART_MIS_RXMIS UART_MIS_RXMIS_Msk  /* Receive masked interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.< */
#define UART_MIS_TXMIS_Pos (5U)
#define UART_MIS_TXMIS_Msk (0x1UL << UART_MIS_TXMIS_Pos)
#define UART_MIS_TXMIS UART_MIS_TXMIS_Msk  /* Transmit masked interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending. */
#define UART_MIS_RTMIS_Pos (6U)
#define UART_MIS_RTMIS_Msk (0x1UL << UART_MIS_RTMIS_Pos)
#define UART_MIS_RTMIS UART_MIS_RTMIS_Msk  /* Receive timeout masked interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is p */
#define UART_MIS_FEMIS_Pos (7U)
#define UART_MIS_FEMIS_Msk (0x1UL << UART_MIS_FEMIS_Pos)
#define UART_MIS_FEMIS UART_MIS_FEMIS_Msk  /* Framing error masked interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pen */
#define UART_MIS_PEMIS_Pos (8U)
#define UART_MIS_PEMIS_Msk (0x1UL << UART_MIS_PEMIS_Pos)
#define UART_MIS_PEMIS UART_MIS_PEMIS_Msk  /* Parity error masked interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pend */
#define UART_MIS_BEMIS_Pos (9U)
#define UART_MIS_BEMIS_Msk (0x1UL << UART_MIS_BEMIS_Pos)
#define UART_MIS_BEMIS UART_MIS_BEMIS_Msk  /* Break error masked interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pendi */
#define UART_MIS_OEMIS_Pos (10U)
#define UART_MIS_OEMIS_Msk (0x1UL << UART_MIS_OEMIS_Pos)
#define UART_MIS_OEMIS UART_MIS_OEMIS_Msk  /* Overrun error masked interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pen */
#define UART_MIS_XOFFMIS_Pos (11U)
#define UART_MIS_XOFFMIS_Msk (0x1UL << UART_MIS_XOFFMIS_Pos)
#define UART_MIS_XOFFMIS UART_MIS_XOFFMIS_Msk  /* XOFF interrupt masked status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pending.</li */
#define UART_MIS_TXFEMIS_Pos (12U)
#define UART_MIS_TXFEMIS_Msk (0x1UL << UART_MIS_TXFEMIS_Pos)
#define UART_MIS_TXFEMIS UART_MIS_TXFEMIS_Msk  /* TX FIFO empty masked interrupt status.<ul><li>0: The interrupt is not pending.</li><li>1: The interrupt is pen */
#define UART_ICR_CTSMIC_Pos (1U)
#define UART_ICR_CTSMIC_Msk (0x1UL << UART_ICR_CTSMIC_Pos)
#define UART_ICR_CTSMIC UART_ICR_CTSMIC_Msk  /* Clear to send modem interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_ICR_RXIC_Pos (4U)
#define UART_ICR_RXIC_Msk (0x1UL << UART_ICR_RXIC_Pos)
#define UART_ICR_RXIC UART_ICR_RXIC_Msk  /* Receive interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_ICR_TXIC_Pos (5U)
#define UART_ICR_TXIC_Msk (0x1UL << UART_ICR_TXIC_Pos)
#define UART_ICR_TXIC UART_ICR_TXIC_Msk  /* Transmit interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_ICR_RTIC_Pos (6U)
#define UART_ICR_RTIC_Msk (0x1UL << UART_ICR_RTIC_Pos)
#define UART_ICR_RTIC UART_ICR_RTIC_Msk  /* Receive timeout interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_ICR_FEIC_Pos (7U)
#define UART_ICR_FEIC_Msk (0x1UL << UART_ICR_FEIC_Pos)
#define UART_ICR_FEIC UART_ICR_FEIC_Msk  /* Framing error interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_ICR_PEIC_Pos (8U)
#define UART_ICR_PEIC_Msk (0x1UL << UART_ICR_PEIC_Pos)
#define UART_ICR_PEIC UART_ICR_PEIC_Msk  /* Parity error interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_ICR_BEIC_Pos (9U)
#define UART_ICR_BEIC_Msk (0x1UL << UART_ICR_BEIC_Pos)
#define UART_ICR_BEIC UART_ICR_BEIC_Msk  /* Break error interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_ICR_OEIC_Pos (10U)
#define UART_ICR_OEIC_Msk (0x1UL << UART_ICR_OEIC_Pos)
#define UART_ICR_OEIC UART_ICR_OEIC_Msk  /* Overrun error interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_ICR_XOFFIC_Pos (11U)
#define UART_ICR_XOFFIC_Msk (0x1UL << UART_ICR_XOFFIC_Pos)
#define UART_ICR_XOFFIC UART_ICR_XOFFIC_Msk  /* XOFF interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_ICR_TXFEIC_Pos (12U)
#define UART_ICR_TXFEIC_Msk (0x1UL << UART_ICR_TXFEIC_Pos)
#define UART_ICR_TXFEIC UART_ICR_TXFEIC_Msk  /* TX FIFO empty interrupt clear.<ul><li>0: No effect.</li><li>1: Clears the interrupt.</li></ul> */
#define UART_DMACR_RXDMAE_Pos (0U)
#define UART_DMACR_RXDMAE_Msk (0x1UL << UART_DMACR_RXDMAE_Pos)
#define UART_DMACR_RXDMAE UART_DMACR_RXDMAE_Msk  /* Receive DMA enable bit.<ul><li>0: DMA mode is disabled for reception.</li><li>1: DMA mode is enabled for recep */
#define UART_DMACR_TXDMAE_Pos (1U)
#define UART_DMACR_TXDMAE_Msk (0x1UL << UART_DMACR_TXDMAE_Pos)
#define UART_DMACR_TXDMAE UART_DMACR_TXDMAE_Msk  /* Transmit DMA enable bit.<ul><li>0: DMA mode is disabled for transmit.</li><li>1: DMA mode is enabled for trans */
#define UART_DMACR_DMAONERR_Pos (3U)
#define UART_DMACR_DMAONERR_Msk (0x1UL << UART_DMACR_DMAONERR_Pos)
#define UART_DMACR_DMAONERR UART_DMACR_DMAONERR_Msk  /* DMA on error.<ul><li>0: UART error interrupt status has no impact in receive DMA mode.</li><li>1: DMA receive  */
#define UART_XFCR_SFEN_Pos (0U)
#define UART_XFCR_SFEN_Msk (0x1UL << UART_XFCR_SFEN_Pos)
#define UART_XFCR_SFEN UART_XFCR_SFEN_Msk  /* Software flow control enable.<ul><li>0: Software flow control disable.</li><li>1: software flow control enable */
#define UART_XFCR_SFRMOD_Pos (1U)
#define UART_XFCR_SFRMOD_Msk (0x3UL << UART_XFCR_SFRMOD_Pos)
#define UART_XFCR_SFRMOD UART_XFCR_SFRMOD_Msk  /* Software receive flow control mode:<ul><li>00b: Receive flow control is disabled.</li><li>01b: Xon1, Xoff1 cha */
#define UART_XFCR_SFTMOD_Pos (3U)
#define UART_XFCR_SFTMOD_Msk (0x3UL << UART_XFCR_SFTMOD_Pos)
#define UART_XFCR_SFTMOD UART_XFCR_SFTMOD_Msk  /* Software transmit flow control mode:<ul><li>00b: Transmit flow control is disabled.</li><li>01b: Xon1, Xoff1 c */
#define UART_XFCR_XONANY_Pos (5U)
#define UART_XFCR_XONANY_Msk (0x1UL << UART_XFCR_XONANY_Pos)
#define UART_XFCR_XONANY UART_XFCR_XONANY_Msk  /* Xon-any bit:<ul><li>0: Incoming character must match Xon programmed value(s) to be a valid Xon.</li><li>1: Any */
#define UART_XFCR_SPECHAR_Pos (6U)
#define UART_XFCR_SPECHAR_Msk (0x1UL << UART_XFCR_SPECHAR_Pos)
#define UART_XFCR_SPECHAR UART_XFCR_SPECHAR_Msk  /* Special character detection bit. <ul><li>0: Special character detection disabled.</li><li>1: Special character */
#define UART_XON1_XON1_Pos (0U)
#define UART_XON1_XON1_Msk (0xFFUL << UART_XON1_XON1_Pos)
#define UART_XON1_XON1 UART_XON1_XON1_Msk  /* Value of Xon1 character used in the software flow control */
#define UART_XON2_XON2_Pos (0U)
#define UART_XON2_XON2_Msk (0xFFUL << UART_XON2_XON2_Pos)
#define UART_XON2_XON2 UART_XON2_XON2_Msk  /* Value of Xon2 character used in the software flow control */
#define UART_XOFF1_XOFF1_Pos (0U)
#define UART_XOFF1_XOFF1_Msk (0xFFUL << UART_XOFF1_XOFF1_Pos)
#define UART_XOFF1_XOFF1 UART_XOFF1_XOFF1_Msk  /* Value of Xoff1 character used in the software flow control */
#define UART_XOFF2_XOFF2_Pos (0U)
#define UART_XOFF2_XOFF2_Msk (0xFFUL << UART_XOFF2_XOFF2_Pos)
#define UART_XOFF2_XOFF2 UART_XOFF2_XOFF2_Msk  /* Value of Xoff2 character used in the software flow control */
#define SPI_CR0_DSS_Pos (0U)
#define SPI_CR0_DSS_Msk (0x1FUL << SPI_CR0_DSS_Pos)
#define SPI_CR0_DSS SPI_CR0_DSS_Msk  /* Data size select. (DSS+1) defines the number of bits:<ul><li>0x00: Reserved.</li><li>0x01: Reserved.</li><li>0 */
#define SPI_CR0_SPO_Pos (6U)
#define SPI_CR0_SPO_Msk (0x1UL << SPI_CR0_SPO_Pos)
#define SPI_CR0_SPO SPI_CR0_SPO_Msk  /* Clock polarity.<ul><li>0: Steady state of clock polarity is low.</li><li>1: Steady state of clock polarity is  */
#define SPI_CR0_SPH_Pos (7U)
#define SPI_CR0_SPH_Msk (0x1UL << SPI_CR0_SPH_Pos)
#define SPI_CR0_SPH SPI_CR0_SPH_Msk  /* Clock phase.<ul><li>0: Steady state of clock phase is low.</li><li>1: Steady state of clock phase is high.</li */
#define SPI_CR0_SCR_Pos (8U)
#define SPI_CR0_SCR_Msk (0xFFUL << SPI_CR0_SCR_Pos)
#define SPI_CR0_SCR SPI_CR0_SCR_Msk  /* Serial Clock Rate.<p>The SRC value is used to generate the transmit and receive bit rate of the SPI. The bit r */
#define SPI_CR0_CSS_Pos (16U)
#define SPI_CR0_CSS_Msk (0x1FUL << SPI_CR0_CSS_Pos)
#define SPI_CR0_CSS SPI_CR0_CSS_Msk  /* Command Size Select (in MicroWire mode). (CSS+1) defines the number of bits:<ul><li>0x00: Reserved.</li><li>0x */
#define SPI_CR0_FRF_Pos (21U)
#define SPI_CR0_FRF_Msk (0x3UL << SPI_CR0_FRF_Pos)
#define SPI_CR0_FRF SPI_CR0_FRF_Msk  /* Frame format.<ul><li>00b: Motorola SPI frame format.</li><li>10b: National MicroWire frame format.</li></ul> */
#define SPI_CR0_SPIM_Pos (23U)
#define SPI_CR0_SPIM_Msk (0x3UL << SPI_CR0_SPIM_Pos)
#define SPI_CR0_SPIM SPI_CR0_SPIM_Msk  /* SPI transmission mode.<ul><li>00b: Full duplex mode.</li><li>01b: Transmit mode.</li><li>10b: Receive mode.</l */
#define SPI_CR0_CS1_Pos (26U)
#define SPI_CR0_CS1_Msk (0x1UL << SPI_CR0_CS1_Pos)
#define SPI_CR0_CS1 SPI_CR0_CS1_Msk  /* Chip Selection for slave one<ul><li>0: the slave 1 is selected.</li><li>1: the slave 1 is not selected.</li></ */
#define SPI_CR1_SSE_Pos (1U)
#define SPI_CR1_SSE_Msk (0x1UL << SPI_CR1_SSE_Pos)
#define SPI_CR1_SSE SPI_CR1_SSE_Msk  /* SPI enable.<ul><li>0: SPI disable.</li><li>1: SPI enable.</li></ul> */
#define SPI_CR1_MS_Pos (2U)
#define SPI_CR1_MS_Msk (0x1UL << SPI_CR1_MS_Pos)
#define SPI_CR1_MS SPI_CR1_MS_Msk  /* Master or slave mode select.<ul><li>0: Master mode.</li><li>1: Slave mode.</li></ul> */
#define SPI_CR1_SOD_Pos (3U)
#define SPI_CR1_SOD_Msk (0x1UL << SPI_CR1_SOD_Pos)
#define SPI_CR1_SOD SPI_CR1_SOD_Msk  /* Slave mode output disable (slave mode only).<ul><li>0: SPI can drive the MISO signal in slave mode.</li><li>1: */
#define SPI_CR1_RENDN_Pos (4U)
#define SPI_CR1_RENDN_Msk (0x3UL << SPI_CR1_RENDN_Pos)
#define SPI_CR1_RENDN SPI_CR1_RENDN_Msk  /* Receive endian format.<ul><li>00b: The element is received MSByte-first and MSbit-first.</li><li>01b: The elem */
#define SPI_CR1_MWAIT_Pos (6U)
#define SPI_CR1_MWAIT_Msk (0x1UL << SPI_CR1_MWAIT_Pos)
#define SPI_CR1_MWAIT SPI_CR1_MWAIT_Msk  /* MicroWire Wait Sate Bit Enable */
#define SPI_CR1_RXIFLSEL_Pos (7U)
#define SPI_CR1_RXIFLSEL_Msk (0x7UL << SPI_CR1_RXIFLSEL_Pos)
#define SPI_CR1_RXIFLSEL SPI_CR1_RXIFLSEL_Msk  /* Receive interrupt FIFO level select. This bit field selects the trigger points to receive FIFO interrupt:<ul>< */
#define SPI_CR1_TXIFLSEL_Pos (10U)
#define SPI_CR1_TXIFLSEL_Msk (0x7UL << SPI_CR1_TXIFLSEL_Pos)
#define SPI_CR1_TXIFLSEL SPI_CR1_TXIFLSEL_Msk  /* Transmit interrupt FIFO level select. This bit field selects the trigger points to transmit FIFO interrupt:<ul */
#define SPI_CR1_MSPIWAIT_Pos (14U)
#define SPI_CR1_MSPIWAIT_Msk (0xFUL << SPI_CR1_MSPIWAIT_Pos)
#define SPI_CR1_MSPIWAIT SPI_CR1_MSPIWAIT_Msk  /* SPI Wait mode. This value is used to insert a wait state between frames. */
#define SPI_CR1_TENDN_Pos (18U)
#define SPI_CR1_TENDN_Msk (0x3UL << SPI_CR1_TENDN_Pos)
#define SPI_CR1_TENDN SPI_CR1_TENDN_Msk  /* Transmit endian format.<ul><li>00b: The element is transmitted MSByte-first and MSbit-first.</li><li>01b: The  */
#define SPI_CR1_DATAINDEL_Pos (21U)
#define SPI_CR1_DATAINDEL_Msk (0x1UL << SPI_CR1_DATAINDEL_Pos)
#define SPI_CR1_DATAINDEL SPI_CR1_DATAINDEL_Msk  /* Data input delay.<ul><li>0: No delay is inserted in data input.</li><li>1: A delay of 2 clock cycles is insert */
#define SPI_DR_DATA_Pos (0U)
#define SPI_DR_DATA_Msk (0xFFFFFFFFUL << SPI_DR_DATA_Pos)
#define SPI_DR_DATA SPI_DR_DATA_Msk  /* Transmit/Receive data:<ul><li>Read: RX FIFO is read.</li><li>Write: TX FIFO is written.</li></ul>Data must be  */
#define SPI_SR_TFE_Pos (0U)
#define SPI_SR_TFE_Msk (0x1UL << SPI_SR_TFE_Pos)
#define SPI_SR_TFE SPI_SR_TFE_Msk  /* Transmit FIFO empty:<ul><li>0: TX FIFO is not empty.</li><li>1: TX FIFO is empty.</li></ul> */
#define SPI_SR_TNF_Pos (1U)
#define SPI_SR_TNF_Msk (0x1UL << SPI_SR_TNF_Pos)
#define SPI_SR_TNF SPI_SR_TNF_Msk  /* Transmit FIFO not full:<ul><li>0: TX FIFO is full.</li><li>1: TX FIFO is not full.</li></ul> */
#define SPI_SR_RNE_Pos (2U)
#define SPI_SR_RNE_Msk (0x1UL << SPI_SR_RNE_Pos)
#define SPI_SR_RNE SPI_SR_RNE_Msk  /* Receive FIFO not empty:<ul><li>0: RX FIFO is empty.</li><li>1: RX FIFO is not empty.</li></ul> */
#define SPI_SR_RFF_Pos (3U)
#define SPI_SR_RFF_Msk (0x1UL << SPI_SR_RFF_Pos)
#define SPI_SR_RFF SPI_SR_RFF_Msk  /* Receive FIFO full:<ul><li>0: RX FIFO is not full.</li><li>1: RX FIFO is full.</li></ul> */
#define SPI_SR_BSY_Pos (4U)
#define SPI_SR_BSY_Msk (0x1UL << SPI_SR_BSY_Pos)
#define SPI_SR_BSY SPI_SR_BSY_Msk  /* SPI busy flag:<ul><li>0: SPI is idle.</li><li>1: SPI is currently transmitting and/or receiving a frame or the */
#define SPI_CPSR_CPSDVSR_Pos (0U)
#define SPI_CPSR_CPSDVSR_Msk (0xFFUL << SPI_CPSR_CPSDVSR_Pos)
#define SPI_CPSR_CPSDVSR SPI_CPSR_CPSDVSR_Msk  /* Clock prescale divisor.It must be an even number from 2 to 254. The value is used to generate the transmit and */
#define SPI_IMSC_RORIM_Pos (0U)
#define SPI_IMSC_RORIM_Msk (0x1UL << SPI_IMSC_RORIM_Pos)
#define SPI_IMSC_RORIM SPI_IMSC_RORIM_Msk  /* Receive overrun interrupt mask:<ul><li>0: RX FIFO written to while full condition interrupt is masked (irq dis */
#define SPI_IMSC_RTIM_Pos (1U)
#define SPI_IMSC_RTIM_Msk (0x1UL << SPI_IMSC_RTIM_Pos)
#define SPI_IMSC_RTIM SPI_IMSC_RTIM_Msk  /* Receive timeout interrupt mask:<ul><li>0: RX FIFO not empty or no read prior to the timeout period interrupt i */
#define SPI_IMSC_RXIM_Pos (2U)
#define SPI_IMSC_RXIM_Msk (0x1UL << SPI_IMSC_RXIM_Pos)
#define SPI_IMSC_RXIM SPI_IMSC_RXIM_Msk  /* Receive FIFO interrupt mask:<ul><li>0: Receive interrupt is masked (irq disabled).</li><li>1: Receive interrup */
#define SPI_IMSC_TXIM_Pos (3U)
#define SPI_IMSC_TXIM_Msk (0x1UL << SPI_IMSC_TXIM_Pos)
#define SPI_IMSC_TXIM SPI_IMSC_TXIM_Msk  /* Transmit FIFO interrupt mask:<ul><li>0: Transmit interrupt is masked (irq disabled).</li><li>1: Transmit inter */
#define SPI_IMSC_TURIM_Pos (4U)
#define SPI_IMSC_TURIM_Msk (0x1UL << SPI_IMSC_TURIM_Pos)
#define SPI_IMSC_TURIM SPI_IMSC_TURIM_Msk  /* Transmit underrun interrupt mask:<ul><li>0: Transmit underrun interrupt is masked (irq disabled).</li><li>1: T */
#define SPI_IMSC_TEIM_Pos (5U)
#define SPI_IMSC_TEIM_Msk (0x1UL << SPI_IMSC_TEIM_Pos)
#define SPI_IMSC_TEIM SPI_IMSC_TEIM_Msk  /* Transmit FIFO empty interrupt mask:<ul><li>0: TX FIFO empty interrupt is masked (irq disabled).</li><li>1: TX  */
#define SPI_RIS_RORRIS_Pos (0U)
#define SPI_RIS_RORRIS_Msk (0x1UL << SPI_RIS_RORRIS_Pos)
#define SPI_RIS_RORRIS SPI_RIS_RORRIS_Msk  /* Receive overrun raw interrupt status */
#define SPI_RIS_RTRIS_Pos (1U)
#define SPI_RIS_RTRIS_Msk (0x1UL << SPI_RIS_RTRIS_Pos)
#define SPI_RIS_RTRIS SPI_RIS_RTRIS_Msk  /* Receive time out raw interrupt status */
#define SPI_RIS_RXRIS_Pos (2U)
#define SPI_RIS_RXRIS_Msk (0x1UL << SPI_RIS_RXRIS_Pos)
#define SPI_RIS_RXRIS SPI_RIS_RXRIS_Msk  /* Receive raw interrupt status */
#define SPI_RIS_TXRIS_Pos (3U)
#define SPI_RIS_TXRIS_Msk (0x1UL << SPI_RIS_TXRIS_Pos)
#define SPI_RIS_TXRIS SPI_RIS_TXRIS_Msk  /* Transmit raw interrupt status */
#define SPI_RIS_TURRIS_Pos (4U)
#define SPI_RIS_TURRIS_Msk (0x1UL << SPI_RIS_TURRIS_Pos)
#define SPI_RIS_TURRIS SPI_RIS_TURRIS_Msk  /* Transmit underrun raw interrupt Status */
#define SPI_RIS_TERIS_Pos (5U)
#define SPI_RIS_TERIS_Msk (0x1UL << SPI_RIS_TERIS_Pos)
#define SPI_RIS_TERIS SPI_RIS_TERIS_Msk  /* Transmit FIFO Empty Raw Interrupt Status */
#define SPI_MIS_RORMIS_Pos (0U)
#define SPI_MIS_RORMIS_Msk (0x1UL << SPI_MIS_RORMIS_Pos)
#define SPI_MIS_RORMIS SPI_MIS_RORMIS_Msk  /* Receive Overrun Masked Interrupt Status: gives the interrupt status after masking of the receive overrun inter */
#define SPI_MIS_RTMIS_Pos (1U)
#define SPI_MIS_RTMIS_Msk (0x1UL << SPI_MIS_RTMIS_Pos)
#define SPI_MIS_RTMIS SPI_MIS_RTMIS_Msk  /* Receive Time Out Masked Interrupt Status: gives the interrupt status after masking of receive timeout interrup */
#define SPI_MIS_RXMIS_Pos (2U)
#define SPI_MIS_RXMIS_Msk (0x1UL << SPI_MIS_RXMIS_Pos)
#define SPI_MIS_RXMIS SPI_MIS_RXMIS_Msk  /* Receive Masked Interrupt Status: gives the interrupt status after masking of the receive interrupt. */
#define SPI_MIS_TXMIS_Pos (3U)
#define SPI_MIS_TXMIS_Msk (0x1UL << SPI_MIS_TXMIS_Pos)
#define SPI_MIS_TXMIS SPI_MIS_TXMIS_Msk  /* Transmit Masked Interrupt Status: gives the interrupt status after masking of the transmit interrupt. */
#define SPI_MIS_TURMIS_Pos (4U)
#define SPI_MIS_TURMIS_Msk (0x1UL << SPI_MIS_TURMIS_Pos)
#define SPI_MIS_TURMIS SPI_MIS_TURMIS_Msk  /* Transmit Underrun Masked Interrupt Status: gives the interrupt status after masking of the transmit underrun i */
#define SPI_MIS_TEMIS_Pos (5U)
#define SPI_MIS_TEMIS_Msk (0x1UL << SPI_MIS_TEMIS_Pos)
#define SPI_MIS_TEMIS SPI_MIS_TEMIS_Msk  /* Transmit FIFO Empty Masked Interrupt Status: gives the interrupt status after masking of the transmit FIFO emp */
#define SPI_ICR_RORIC_Pos (0U)
#define SPI_ICR_RORIC_Msk (0x1UL << SPI_ICR_RORIC_Pos)
#define SPI_ICR_RORIC SPI_ICR_RORIC_Msk  /* Receive Overrun Clear Interrupt: writing 1 clears the receive overrun interrupt. */
#define SPI_ICR_RTIC_Pos (1U)
#define SPI_ICR_RTIC_Msk (0x1UL << SPI_ICR_RTIC_Pos)
#define SPI_ICR_RTIC SPI_ICR_RTIC_Msk  /* Receive Time Out Clear Interrupt: writing 1 clears the receive timeout interrupt. */
#define SPI_ICR_TURIC_Pos (2U)
#define SPI_ICR_TURIC_Msk (0x1UL << SPI_ICR_TURIC_Pos)
#define SPI_ICR_TURIC SPI_ICR_TURIC_Msk  /* Transmit Underrun Clear Interrupt: writing 1 clears the transmit overrun interrupt. */
#define SPI_DMACR_RXDMASE_Pos (0U)
#define SPI_DMACR_RXDMASE_Msk (0x1UL << SPI_DMACR_RXDMASE_Pos)
#define SPI_DMACR_RXDMASE SPI_DMACR_RXDMASE_Msk  /* Single receive DMA request.<ul><li>0: Single transfer DMA in receive disable.</li><li>1: Single transfer DMA i */
#define SPI_DMACR_TXDMASE_Pos (2U)
#define SPI_DMACR_TXDMASE_Msk (0x1UL << SPI_DMACR_TXDMASE_Pos)
#define SPI_DMACR_TXDMASE SPI_DMACR_TXDMASE_Msk  /* Signle transmit DMA request.<ul><li>0: Single transfer DMA in transmit disable.</li><li>1: Single transfer DMA */
#define SPI_ITCR_SWAPFIFO_Pos (1U)
#define SPI_ITCR_SWAPFIFO_Msk (0x1UL << SPI_ITCR_SWAPFIFO_Pos)
#define SPI_ITCR_SWAPFIFO SPI_ITCR_SWAPFIFO_Msk  /* FIFO control mode:<ul><li>0: FIFO normal mode. Write in TDR register puts data in TX FIFO and read from TDR re */
#define WDG_LR_LOAD_Pos (0U)
#define WDG_LR_LOAD_Msk (0xFFFFFFFFUL << WDG_LR_LOAD_Pos)
#define WDG_LR_LOAD WDG_LR_LOAD_Msk  /* Watchdog load value. Value from which the counter is to decrement. When this register is written to, the count */
#define WDG_VAL_WDTVAL_Pos (0U)
#define WDG_VAL_WDTVAL_Msk (0xFFFFFFFFUL << WDG_VAL_WDTVAL_Pos)
#define WDG_VAL_WDTVAL WDG_VAL_WDTVAL_Msk  /* Watchdog load value. When read, returns the current value of the decrementing watchdog counter. A write has no */
#define WDG_CR_INTEN_Pos (0U)
#define WDG_CR_INTEN_Msk (0x1UL << WDG_CR_INTEN_Pos)
#define WDG_CR_INTEN WDG_CR_INTEN_Msk  /* Watchdog interrupt enable. Enable the interrupt event:<ul><li>0: watchdog interrupt is disabled.</li><li>1: wa */
#define WDG_CR_RESEN_Pos (1U)
#define WDG_CR_RESEN_Msk (0x1UL << WDG_CR_RESEN_Pos)
#define WDG_CR_RESEN WDG_CR_RESEN_Msk  /* Watchdog reset enable. Enable the watchdog reset output:<ul><li>0: watchdog reset is disabled.</li><li>1: watc */
#define WDG_ICR_WDTICLR_Pos (0U)
#define WDG_ICR_WDTICLR_Msk (0xFFFFFFFFUL << WDG_ICR_WDTICLR_Pos)
#define WDG_ICR_WDTICLR WDG_ICR_WDTICLR_Msk  /* Watchdog interrupt enable:<ul><li>Writing any value will clear the watchdog interrupt and reloads the counter  */
#define WDG_RIS_RIS_Pos (0U)
#define WDG_RIS_RIS_Msk (0x1UL << WDG_RIS_RIS_Pos)
#define WDG_RIS_RIS WDG_RIS_RIS_Msk  /* Watchdog raw interrupt status bit. Reflects the status of the interrupt status from the watchdog:<ul><li>0: wa */
#define WDG_MIS_MIS_Pos (0U)
#define WDG_MIS_MIS_Msk (0x1UL << WDG_MIS_MIS_Pos)
#define WDG_MIS_MIS WDG_MIS_MIS_Msk  /* Watchdog masked interrupt status bit. Masked value of watchdog interrupt status:<ul><li>0: watchdog interrupt  */
#define WDG_LOCK_LOCKVAL_Pos (0U)
#define WDG_LOCK_LOCKVAL_Msk (0xFFFFFFFFUL << WDG_LOCK_LOCKVAL_Pos)
#define WDG_LOCK_LOCKVAL WDG_LOCK_LOCKVAL_Msk  /* Watchdog lock value. When read, returns the lock status:<ul><li>0: Write access to all watchdog other register */
#define ADC_CTRL_ON_Pos (0U)
#define ADC_CTRL_ON_Msk (0x1UL << ADC_CTRL_ON_Pos)
#define ADC_CTRL_ON ADC_CTRL_ON_Msk  /* Starts ADC analog subsystem. This bit must be set before starting a conversion.<ul><li>0: ADC is OFF.</li><li> */
#define ADC_CTRL_CALEN_Pos (1U)
#define ADC_CTRL_CALEN_Msk (0x1UL << ADC_CTRL_CALEN_Pos)
#define ADC_CTRL_CALEN ADC_CTRL_CALEN_Msk  /* Enables the calibration phase when set to 1. This bit is cleared and the calibration is disabled by setting th */
#define ADC_CTRL_SWSTART_Pos (2U)
#define ADC_CTRL_SWSTART_Msk (0x1UL << ADC_CTRL_SWSTART_Pos)
#define ADC_CTRL_SWSTART ADC_CTRL_SWSTART_Msk  /* Starts the ADC conversion phase when set. */
#define ADC_CTRL_RESET_Pos (3U)
#define ADC_CTRL_RESET_Msk (0x1UL << ADC_CTRL_RESET_Pos)
#define ADC_CTRL_RESET ADC_CTRL_RESET_Msk  /* Reset all the ADC APB registers when set. */
#define ADC_CTRL_STOP_Pos (4U)
#define ADC_CTRL_STOP_Msk (0x1UL << ADC_CTRL_STOP_Pos)
#define ADC_CTRL_STOP ADC_CTRL_STOP_Msk  /* Permits to stop the continuous conversion.<ul><li>0: continuous conversion is enabled but SWSTART and ADCON bi */
#define ADC_CTRL_ENAB_COMP_Pos (5U)
#define ADC_CTRL_ENAB_COMP_Msk (0x1UL << ADC_CTRL_ENAB_COMP_Pos)
#define ADC_CTRL_ENAB_COMP ADC_CTRL_ENAB_COMP_Msk  /* Enables the window comparator when set to 1. WDOG flag is ADC_SR register is set if the converted value is bet */
#define ADC_CTRL_RSTCALEN_Pos (6U)
#define ADC_CTRL_RSTCALEN_Msk (0x1UL << ADC_CTRL_RSTCALEN_Pos)
#define ADC_CTRL_RSTCALEN ADC_CTRL_RSTCALEN_Msk  /* Disable the calibration phase when set to 1. This bit has to be set to disable the calibration each time calib */
#define ADC_CTRL_AUTO_OFFSET_Pos (7U)
#define ADC_CTRL_AUTO_OFFSET_Msk (0x1UL << ADC_CTRL_AUTO_OFFSET_Pos)
#define ADC_CTRL_AUTO_OFFSET ADC_CTRL_AUTO_OFFSET_Msk  /* Enables the update of ADC_OFFSET register.<ul><li>0: ADC_OFFSET register is not updated.</li><li>1: ADC_OFFSET */
#define ADC_CTRL_MIC_ON_Pos (8U)
#define ADC_CTRL_MIC_ON_Msk (0x1UL << ADC_CTRL_MIC_ON_Pos)
#define ADC_CTRL_MIC_ON ADC_CTRL_MIC_ON_Msk  /* Enables the filter chain for voice when set to 1.<ul><li>0: Filter chain is disabled.</li><li>1: Filter chain  */
#define ADC_CTRL_DMA_EN_Pos (9U)
#define ADC_CTRL_DMA_EN_Msk (0x1UL << ADC_CTRL_DMA_EN_Pos)
#define ADC_CTRL_DMA_EN ADC_CTRL_DMA_EN_Msk  /* Enables the DMA.<ul><li>0: DMA is disabled.</li><li>1: DMA is enabled.</li></ul> */
#define ADC_CONF_EN_DFMODE_Pos (0U)
#define ADC_CONF_EN_DFMODE_Msk (0x1UL << ADC_CONF_EN_DFMODE_Pos)
#define ADC_CONF_EN_DFMODE ADC_CONF_EN_DFMODE_Msk  /* Control the current in differential mode:<ul><li>0: Differential mode with DC common mode current not nulled.< */
#define ADC_CONF_CHSEL_Pos (1U)
#define ADC_CONF_CHSEL_Msk (0x7UL << ADC_CONF_CHSEL_Pos)
#define ADC_CONF_CHSEL ADC_CONF_CHSEL_Msk  /* Select the input channel:<ul><li>000b: All switches open.</li><li>001b: Single ended through ADC2 pin. InP=VRE */
#define ADC_CONF_REFSEL_Pos (4U)
#define ADC_CONF_REFSEL_Msk (0x3UL << ADC_CONF_REFSEL_Pos)
#define ADC_CONF_REFSEL ADC_CONF_REFSEL_Msk  /* Set the VREF for single ended conversion:<ul><li>00b: 0.0V.</li><li>10b: 0.6V.</li></ul> */
#define ADC_CONF_OSR_Pos (6U)
#define ADC_CONF_OSR_Msk (0x3UL << ADC_CONF_OSR_Pos)
#define ADC_CONF_OSR ADC_CONF_OSR_Msk  /* Set the ADC resolution:<ul><li>00b: Set the oversampling ratio to 200.</li><li>01b: Set the oversampling ratio */
#define ADC_CONF_PGASEL_Pos (8U)
#define ADC_CONF_PGASEL_Msk (0x3UL << ADC_CONF_PGASEL_Pos)
#define ADC_CONF_PGASEL ADC_CONF_PGASEL_Msk  /* Set the input attenuator value:<ul><li>000b: Input attenuator at 0 dB.</li><li>001b: Input attenuator at 6.02  */
#define ADC_CONF_CONT_Pos (11U)
#define ADC_CONF_CONT_Msk (0x1UL << ADC_CONF_CONT_Pos)
#define ADC_CONF_CONT ADC_CONF_CONT_Msk  /* Enable the continuous conversion mode:<ul><li>0: Single conversion.</li><li>1: Continuous conversion.</li></ul */
#define ADC_CONF_SKIP_Pos (18U)
#define ADC_CONF_SKIP_Msk (0x1UL << ADC_CONF_SKIP_Pos)
#define ADC_CONF_SKIP ADC_CONF_SKIP_Msk  /* It permits to bypass the filter comb to speed up the conversion for signal at low frequency:<ul><li>0: Filter  */
#define ADC_CONF_DIG_FILT_CLK_Pos (20U)
#define ADC_CONF_DIG_FILT_CLK_Msk (0x1UL << ADC_CONF_DIG_FILT_CLK_Pos)
#define ADC_CONF_DIG_FILT_CLK ADC_CONF_DIG_FILT_CLK_Msk  /* Frequency clock selection value on GPIO0 when MIC_SEL=1:<ul><li>0: 0.8 MHz.</li><li>1: 1.6 MHz.</li></ul> */
#define ADC_CONF_DIS_WKP_WAIT_Pos (21U)
#define ADC_CONF_DIS_WKP_WAIT_Msk (0x1UL << ADC_CONF_DIS_WKP_WAIT_Pos)
#define ADC_CONF_DIS_WKP_WAIT ADC_CONF_DIS_WKP_WAIT_Msk  /* Disable the wake-up timer before to start the conversion from input:<ul><li>0: Do not disable the wake up time */
#define ADC_CONF_MIC_SEL_Pos (22U)
#define ADC_CONF_MIC_SEL_Msk (0x1UL << ADC_CONF_MIC_SEL_Pos)
#define ADC_CONF_MIC_SEL ADC_CONF_MIC_SEL_Msk  /* Provides the clock on GPIO:<ul><li>0: Do not provided any external clock source.</li><li>1: Provide clock sour */
#define ADC_IRQSTAT_ENDCAL_Pos (0U)
#define ADC_IRQSTAT_ENDCAL_Msk (0x1UL << ADC_IRQSTAT_ENDCAL_Pos)
#define ADC_IRQSTAT_ENDCAL ADC_IRQSTAT_ENDCAL_Msk  /* 1: when the calibration is completed. Clear on register read. */
#define ADC_IRQSTAT_BUSY_Pos (1U)
#define ADC_IRQSTAT_BUSY_Msk (0x1UL << ADC_IRQSTAT_BUSY_Pos)
#define ADC_IRQSTAT_BUSY ADC_IRQSTAT_BUSY_Msk  /* 1: during conversion. Clear on register read if BUSY condition no more active. */
#define ADC_IRQSTAT_EOC_Pos (2U)
#define ADC_IRQSTAT_EOC_Msk (0x1UL << ADC_IRQSTAT_EOC_Pos)
#define ADC_IRQSTAT_EOC ADC_IRQSTAT_EOC_Msk  /* 1: when the conversion is completed. Clear on register read. */
#define ADC_IRQSTAT_WDOG_Pos (3U)
#define ADC_IRQSTAT_WDOG_Msk (0x1UL << ADC_IRQSTAT_WDOG_Pos)
#define ADC_IRQSTAT_WDOG ADC_IRQSTAT_WDOG_Msk  /* 1: when the data is within the thresholds. Clear on register read. */
#define ADC_IRQMASK_ENDCAL_Pos (0U)
#define ADC_IRQMASK_ENDCAL_Msk (0x1UL << ADC_IRQMASK_ENDCAL_Pos)
#define ADC_IRQMASK_ENDCAL ADC_IRQMASK_ENDCAL_Msk  /* Interrupt mask for the end of calibration event:<ul><li>0: Interrupt is enabled.</li><li>1: Interrupt is disab */
#define ADC_IRQMASK_BUSY_Pos (1U)
#define ADC_IRQMASK_BUSY_Msk (0x1UL << ADC_IRQMASK_BUSY_Pos)
#define ADC_IRQMASK_BUSY ADC_IRQMASK_BUSY_Msk  /* Interrupt mask for the ADC busy event:<ul><li>0: Interrupt is enabled.</li><li>1: Interrupt is disabled.</li>< */
#define ADC_IRQMASK_EOC_Pos (2U)
#define ADC_IRQMASK_EOC_Msk (0x1UL << ADC_IRQMASK_EOC_Pos)
#define ADC_IRQMASK_EOC ADC_IRQMASK_EOC_Msk  /* Interrupt mask for the end of conversion event:<ul><li>0: Interrupt is enabled.</li><li>1: Interrupt is disabl */
#define ADC_IRQMASK_WDOG_Pos (3U)
#define ADC_IRQMASK_WDOG_Msk (0x1UL << ADC_IRQMASK_WDOG_Pos)
#define ADC_IRQMASK_WDOG ADC_IRQMASK_WDOG_Msk  /* Interrupt mask for the within the threhsold event:<ul><li>0: Interrupt is enabled.</li><li>1: Interrupt is dis */
#define ADC_SR_REG_ENDCAL_Pos (0U)
#define ADC_SR_REG_ENDCAL_Msk (0x1UL << ADC_SR_REG_ENDCAL_Pos)
#define ADC_SR_REG_ENDCAL ADC_SR_REG_ENDCAL_Msk  /* 1: when the calibration is completed. The result of the calibration is written in the ADC_OFFSET register. */
#define ADC_SR_REG_BUSY_Pos (1U)
#define ADC_SR_REG_BUSY_Msk (0x1UL << ADC_SR_REG_BUSY_Pos)
#define ADC_SR_REG_BUSY ADC_SR_REG_BUSY_Msk  /* 1: during conversion. */
#define ADC_SR_REG_EOC_Pos (2U)
#define ADC_SR_REG_EOC_Msk (0x1UL << ADC_SR_REG_EOC_Pos)
#define ADC_SR_REG_EOC ADC_SR_REG_EOC_Msk  /* 1: when the conversion is completed. */
#define ADC_SR_REG_WDOG_Pos (3U)
#define ADC_SR_REG_WDOG_Msk (0x1UL << ADC_SR_REG_WDOG_Pos)
#define ADC_SR_REG_WDOG ADC_SR_REG_WDOG_Msk  /* If ENAB_COMP=1, this bit indicates the result of the conversion is between high and low threshold:<ul><li>0: D */
#define CKGEN_SOC_CONTROL_UART_CKDIV_Pos (10U)
#define CKGEN_SOC_CONTROL_UART_CKDIV_Msk (0xFUL << CKGEN_SOC_CONTROL_UART_CKDIV_Pos)
#define CKGEN_SOC_CONTROL_UART_CKDIV CKGEN_SOC_CONTROL_UART_CKDIV_Msk  /* UART baud rate clock setting from 1 to 16 MHz according to the formula 16 / (n + 1) MHz. */
#define CKGEN_SOC_REASON_RST_SYSREQ_Pos (1U)
#define CKGEN_SOC_REASON_RST_SYSREQ_Msk (0x1UL << CKGEN_SOC_REASON_RST_SYSREQ_Pos)
#define CKGEN_SOC_REASON_RST_SYSREQ CKGEN_SOC_REASON_RST_SYSREQ_Msk  /* Reset caused by Cortex-M0 debug asserting SYSRESETREQ */
#define CKGEN_SOC_REASON_RST_WDG_Pos (2U)
#define CKGEN_SOC_REASON_RST_WDG_Msk (0x1UL << CKGEN_SOC_REASON_RST_WDG_Pos)
#define CKGEN_SOC_REASON_RST_WDG CKGEN_SOC_REASON_RST_WDG_Msk  /* Reset caused by assertion of watchdog reset */
#define CKGEN_SOC_REASON_RST_LOCKUP_Pos (3U)
#define CKGEN_SOC_REASON_RST_LOCKUP_Msk (0x1UL << CKGEN_SOC_REASON_RST_LOCKUP_Pos)
#define CKGEN_SOC_REASON_RST_LOCKUP CKGEN_SOC_REASON_RST_LOCKUP_Msk  /* Reset caused by Cortex-M0 asserting LOCKUP signal */
#define CKGEN_SOC_DIE_ID_REV_Pos (0U)
#define CKGEN_SOC_DIE_ID_REV_Msk (0xFUL << CKGEN_SOC_DIE_ID_REV_Pos)
#define CKGEN_SOC_DIE_ID_REV CKGEN_SOC_DIE_ID_REV_Msk  /* Cut revision */
#define CKGEN_SOC_DIE_ID_VERSION_Pos (4U)
#define CKGEN_SOC_DIE_ID_VERSION_Msk (0xFUL << CKGEN_SOC_DIE_ID_VERSION_Pos)
#define CKGEN_SOC_DIE_ID_VERSION CKGEN_SOC_DIE_ID_VERSION_Msk  /* Cut version */
#define CKGEN_SOC_DIE_ID_PRODUCT_Pos (8U)
#define CKGEN_SOC_DIE_ID_PRODUCT_Msk (0xFUL << CKGEN_SOC_DIE_ID_PRODUCT_Pos)
#define CKGEN_SOC_DIE_ID_PRODUCT CKGEN_SOC_DIE_ID_PRODUCT_Msk  /* Product */
#define CKGEN_SOC_CLOCK_EN_GPIO_Pos (0U)
#define CKGEN_SOC_CLOCK_EN_GPIO_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_GPIO_Pos)
#define CKGEN_SOC_CLOCK_EN_GPIO CKGEN_SOC_CLOCK_EN_GPIO_Msk  /* GPIO clock */
#define CKGEN_SOC_CLOCK_EN_NVM_Pos (1U)
#define CKGEN_SOC_CLOCK_EN_NVM_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_NVM_Pos)
#define CKGEN_SOC_CLOCK_EN_NVM CKGEN_SOC_CLOCK_EN_NVM_Msk  /* Flash controller clock */
#define CKGEN_SOC_CLOCK_EN_SYSCTRL_Pos (2U)
#define CKGEN_SOC_CLOCK_EN_SYSCTRL_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_SYSCTRL_Pos)
#define CKGEN_SOC_CLOCK_EN_SYSCTRL CKGEN_SOC_CLOCK_EN_SYSCTRL_Msk  /* System controller clock */
#define CKGEN_SOC_CLOCK_EN_UART_Pos (3U)
#define CKGEN_SOC_CLOCK_EN_UART_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_UART_Pos)
#define CKGEN_SOC_CLOCK_EN_UART CKGEN_SOC_CLOCK_EN_UART_Msk  /* UART clock */
#define CKGEN_SOC_CLOCK_EN_SPI_Pos (4U)
#define CKGEN_SOC_CLOCK_EN_SPI_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_SPI_Pos)
#define CKGEN_SOC_CLOCK_EN_SPI CKGEN_SOC_CLOCK_EN_SPI_Msk  /* SPI clock */
#define CKGEN_SOC_CLOCK_EN_WDOG_Pos (7U)
#define CKGEN_SOC_CLOCK_EN_WDOG_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_WDOG_Pos)
#define CKGEN_SOC_CLOCK_EN_WDOG CKGEN_SOC_CLOCK_EN_WDOG_Msk  /* Watchdog clock */
#define CKGEN_SOC_CLOCK_EN_ADC_Pos (8U)
#define CKGEN_SOC_CLOCK_EN_ADC_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_ADC_Pos)
#define CKGEN_SOC_CLOCK_EN_ADC CKGEN_SOC_CLOCK_EN_ADC_Msk  /* ADC clock */
#define CKGEN_SOC_CLOCK_EN_I2C1_Pos (9U)
#define CKGEN_SOC_CLOCK_EN_I2C1_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_I2C1_Pos)
#define CKGEN_SOC_CLOCK_EN_I2C1 CKGEN_SOC_CLOCK_EN_I2C1_Msk  /* I2C1 clock */
#define CKGEN_SOC_CLOCK_EN_I2C2_Pos (10U)
#define CKGEN_SOC_CLOCK_EN_I2C2_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_I2C2_Pos)
#define CKGEN_SOC_CLOCK_EN_I2C2 CKGEN_SOC_CLOCK_EN_I2C2_Msk  /* I2C2 clock */
#define CKGEN_SOC_CLOCK_EN_MFT1_Pos (11U)
#define CKGEN_SOC_CLOCK_EN_MFT1_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_MFT1_Pos)
#define CKGEN_SOC_CLOCK_EN_MFT1 CKGEN_SOC_CLOCK_EN_MFT1_Msk  /* MFT1 clock */
#define CKGEN_SOC_CLOCK_EN_MFT2_Pos (12U)
#define CKGEN_SOC_CLOCK_EN_MFT2_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_MFT2_Pos)
#define CKGEN_SOC_CLOCK_EN_MFT2 CKGEN_SOC_CLOCK_EN_MFT2_Msk  /* MFT2 clock */
#define CKGEN_SOC_CLOCK_EN_RTC_Pos (13U)
#define CKGEN_SOC_CLOCK_EN_RTC_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_RTC_Pos)
#define CKGEN_SOC_CLOCK_EN_RTC CKGEN_SOC_CLOCK_EN_RTC_Msk  /* RTC clock */
#define CKGEN_SOC_CLOCK_EN_DMA_Pos (16U)
#define CKGEN_SOC_CLOCK_EN_DMA_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_DMA_Pos)
#define CKGEN_SOC_CLOCK_EN_DMA CKGEN_SOC_CLOCK_EN_DMA_Msk  /* DMA AHB clock */
#define CKGEN_SOC_CLOCK_EN_RNG_Pos (17U)
#define CKGEN_SOC_CLOCK_EN_RNG_Msk (0x1UL << CKGEN_SOC_CLOCK_EN_RNG_Pos)
#define CKGEN_SOC_CLOCK_EN_RNG CKGEN_SOC_CLOCK_EN_RNG_Msk  /* RNG AHB clock */
#define CKGEN_SOC_CLOCK_EN_PKA_Pos (18U)
#define CKGEN_SOC_CLOCK_EN_PKA_Msk (0x3UL << CKGEN_SOC_CLOCK_EN_PKA_Pos)
#define CKGEN_SOC_CLOCK_EN_PKA CKGEN_SOC_CLOCK_EN_PKA_Msk  /* PKA AHB clock and RAM */
#define CKGEN_SOC_DMA_CONFIG_ADC_CH0_Pos (0U)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH0_Msk (0x1UL << CKGEN_SOC_DMA_CONFIG_ADC_CH0_Pos)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH0 CKGEN_SOC_DMA_CONFIG_ADC_CH0_Msk  /* Select ADC on DMA channel 0 instead of peripheral */
#define CKGEN_SOC_DMA_CONFIG_ADC_CH1_Pos (1U)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH1_Msk (0x1UL << CKGEN_SOC_DMA_CONFIG_ADC_CH1_Pos)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH1 CKGEN_SOC_DMA_CONFIG_ADC_CH1_Msk  /* Select ADC on DMA channel 1 instead of peripheral */
#define CKGEN_SOC_DMA_CONFIG_ADC_CH2_Pos (2U)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH2_Msk (0x1UL << CKGEN_SOC_DMA_CONFIG_ADC_CH2_Pos)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH2 CKGEN_SOC_DMA_CONFIG_ADC_CH2_Msk  /* Select ADC on DMA channel 2 instead of peripheral */
#define CKGEN_SOC_DMA_CONFIG_ADC_CH3_Pos (3U)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH3_Msk (0x1UL << CKGEN_SOC_DMA_CONFIG_ADC_CH3_Pos)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH3 CKGEN_SOC_DMA_CONFIG_ADC_CH3_Msk  /* Select ADC on DMA channel 3 instead of peripheral */
#define CKGEN_SOC_DMA_CONFIG_ADC_CH4_Pos (4U)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH4_Msk (0x1UL << CKGEN_SOC_DMA_CONFIG_ADC_CH4_Pos)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH4 CKGEN_SOC_DMA_CONFIG_ADC_CH4_Msk  /* Select ADC on DMA channel 4 instead of peripheral */
#define CKGEN_SOC_DMA_CONFIG_ADC_CH5_Pos (5U)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH5_Msk (0x1UL << CKGEN_SOC_DMA_CONFIG_ADC_CH5_Pos)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH5 CKGEN_SOC_DMA_CONFIG_ADC_CH5_Msk  /* Select ADC on DMA channel 5 instead of peripheral */
#define CKGEN_SOC_DMA_CONFIG_ADC_CH6_Pos (6U)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH6_Msk (0x1UL << CKGEN_SOC_DMA_CONFIG_ADC_CH6_Pos)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH6 CKGEN_SOC_DMA_CONFIG_ADC_CH6_Msk  /* Select ADC on DMA channel 6 instead of peripheral */
#define CKGEN_SOC_DMA_CONFIG_ADC_CH7_Pos (7U)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH7_Msk (0x1UL << CKGEN_SOC_DMA_CONFIG_ADC_CH7_Pos)
#define CKGEN_SOC_DMA_CONFIG_ADC_CH7 CKGEN_SOC_DMA_CONFIG_ADC_CH7_Msk  /* Select ADC on DMA channel 7 instead of peripheral */
#define I2C_CR_PE_Pos (0U)
#define I2C_CR_PE_Msk (0x1UL << I2C_CR_PE_Pos)
#define I2C_CR_PE I2C_CR_PE_Msk  /* I2C enable disable:<ul><li>0: I2C disable.</li><li>1: I2C enable.</li></ul>This bit when deasserted works as s */
#define I2C_CR_OM_Pos (1U)
#define I2C_CR_OM_Msk (0x3UL << I2C_CR_OM_Pos)
#define I2C_CR_OM I2C_CR_OM_Msk  /* Select the operating mode:<ul><li>00b: Slave mode. The peripheral can only respond (transmit/receive) when add */
#define I2C_CR_SAM_Pos (3U)
#define I2C_CR_SAM_Msk (0x1UL << I2C_CR_SAM_Pos)
#define I2C_CR_SAM I2C_CR_SAM_Msk  /* Slave addressing mode. SAM defines the slave addressing mode when the peripheral works in slave or master/slav */
#define I2C_CR_SM_Pos (4U)
#define I2C_CR_SM_Msk (0x3UL << I2C_CR_SM_Pos)
#define I2C_CR_SM I2C_CR_SM_Msk  /* Speed mode. SM defines the speed mode related to the serial bit rate:<ul><li>0: Standard mode (up to 100 K/s). */
#define I2C_CR_SGCM_Pos (6U)
#define I2C_CR_SGCM_Msk (0x1UL << I2C_CR_SGCM_Pos)
#define I2C_CR_SGCM I2C_CR_SGCM_Msk  /* Slave general call mode defines the operating mode of the slave controller when a general call is received. Th */
#define I2C_CR_FTX_Pos (7U)
#define I2C_CR_FTX_Msk (0x1UL << I2C_CR_FTX_Pos)
#define I2C_CR_FTX I2C_CR_FTX_Msk  /* FTX flushes the transmit circuitry (FIFO, fsm). The configuration of the I2C node (register setting) is not af */
#define I2C_CR_FRX_Pos (8U)
#define I2C_CR_FRX_Msk (0x1UL << I2C_CR_FRX_Pos)
#define I2C_CR_FRX I2C_CR_FRX_Msk  /* FRX flushes the receive circuitry (FIFO, fsm).The configuration of the I2C node (register setting) is not affe */
#define I2C_CR_DMA_TX_EN_Pos (9U)
#define I2C_CR_DMA_TX_EN_Msk (0x1UL << I2C_CR_DMA_TX_EN_Pos)
#define I2C_CR_DMA_TX_EN I2C_CR_DMA_TX_EN_Msk  /* Enables the DMA TX interface.<ul><li>0: Idle state, the DMA TX interface is disabled.</li><li>1: Run state, th */
#define I2C_CR_DMA_RX_EN_Pos (10U)
#define I2C_CR_DMA_RX_EN_Msk (0x1UL << I2C_CR_DMA_RX_EN_Pos)
#define I2C_CR_DMA_RX_EN I2C_CR_DMA_RX_EN_Msk  /* Enables the DMA RX interface.<ul><li>0: Idle state, the DMA RX interface is disabled.</li><li>1: Run state, th */
#define I2C_CR_FON_Pos (13U)
#define I2C_CR_FON_Msk (0x3UL << I2C_CR_FON_Pos)
#define I2C_CR_FON I2C_CR_FON_Msk  /* Filtering on sets the digital filters on the SDA, SCL line, according to the I2C bus requirements, when standa */
#define I2C_CR_FS_1_Pos (15U)
#define I2C_CR_FS_1_Msk (0x1UL << I2C_CR_FS_1_Pos)
#define I2C_CR_FS_1 I2C_CR_FS_1_Msk  /* Force stop enable bit. When set to 1b, the STOP condition is generated.<ul><li>0: Force stop disabled.</li><li */
#define I2C_SCR_SA7_Pos (0U)
#define I2C_SCR_SA7_Msk (0x7FUL << I2C_SCR_SA7_Pos)
#define I2C_SCR_SA7 I2C_SCR_SA7_Msk  /* Slave address 7-bit. SA7 includes the slave address 7-bit or the LSB bits of the slave address 10-bit */
#define I2C_SCR_ESA10_Pos (7U)
#define I2C_SCR_ESA10_Msk (0x7UL << I2C_SCR_ESA10_Pos)
#define I2C_SCR_ESA10 I2C_SCR_ESA10_Msk  /* Extended slave address 10-bit. ESA10 includes the extension (MSB bits) to the SA7 register field in case of sl */
#define I2C_SCR_SLSU_Pos (16U)
#define I2C_SCR_SLSU_Msk (0xFFFFUL << I2C_SCR_SLSU_Pos)
#define I2C_SCR_SLSU I2C_SCR_SLSU_Msk  /* Slave data setup time. SLSU defines the data setup time after SCL clock stretching in terms of i2c_clk cycles. */
#define I2C_MCR_OP_Pos (0U)
#define I2C_MCR_OP_Msk (0x1UL << I2C_MCR_OP_Pos)
#define I2C_MCR_OP I2C_MCR_OP_Msk  /* Operation<ul><li>0: Indicates a master write operation.</li><li>1: Indicates a master read operation.</li></ul */
#define I2C_MCR_A7_Pos (1U)
#define I2C_MCR_A7_Msk (0x7FUL << I2C_MCR_A7_Pos)
#define I2C_MCR_A7 I2C_MCR_A7_Msk  /* Address. Includes the 7-bit address or the LSB bits of the10-bit address used to initiate the current transact */
#define I2C_MCR_EA10_Pos (8U)
#define I2C_MCR_EA10_Msk (0x7UL << I2C_MCR_EA10_Pos)
#define I2C_MCR_EA10 I2C_MCR_EA10_Msk  /* Extended address. Includes the extension (MSB bits) of the field A7 used to initiate the current transaction */
#define I2C_MCR_SB_Pos (11U)
#define I2C_MCR_SB_Msk (0x1UL << I2C_MCR_SB_Pos)
#define I2C_MCR_SB I2C_MCR_SB_Msk  /* Start byte:<ul><li>0: The start byte procedure is not applied to the current transaction.</li><li>1: The start */
#define I2C_MCR_AM_Pos (12U)
#define I2C_MCR_AM_Msk (0x3UL << I2C_MCR_AM_Pos)
#define I2C_MCR_AM I2C_MCR_AM_Msk  /* Address type:<ul><li>00b: The transaction is initiated by a general call command. In this case the fields OP,  */
#define I2C_MCR_P_Pos (14U)
#define I2C_MCR_P_Msk (0x1UL << I2C_MCR_P_Pos)
#define I2C_MCR_P I2C_MCR_P_Msk  /* Stop condition:<ul><li>0: The current transaction is not terminated by a STOP condition. A repeated START cond */
#define I2C_MCR_LENGTH_Pos (15U)
#define I2C_MCR_LENGTH_Msk (0x7FFUL << I2C_MCR_LENGTH_Pos)
#define I2C_MCR_LENGTH I2C_MCR_LENGTH_Msk  /* Transaction length. Defines the length, in terms of the number of bytes to be transmitted (MW) or received (MR */
#define I2C_TFR_TDATA_Pos (0U)
#define I2C_TFR_TDATA_Msk (0xFFUL << I2C_TFR_TDATA_Pos)
#define I2C_TFR_TDATA I2C_TFR_TDATA_Msk  /* Transmission Data. TDATA contains the payload related to a master write or read-from-slave operation to be wri */
#define I2C_SR_OP_Pos (0U)
#define I2C_SR_OP_Msk (0x3UL << I2C_SR_OP_Pos)
#define I2C_SR_OP I2C_SR_OP_Msk  /* Operation:<ul><li>00b: MW: master write operation.</li><li>01b: MR: master read operation.</li><li>10b: WTS: w */
#define I2C_SR_STATUS_Pos (2U)
#define I2C_SR_STATUS_Msk (0x3UL << I2C_SR_STATUS_Pos)
#define I2C_SR_STATUS I2C_SR_STATUS_Msk  /* Controller status. Valid for the operations MW, MR, WTS RFS:<ul><li>00b: NOP: No operation is in progress.</li */
#define I2C_SR_CAUSE_Pos (4U)
#define I2C_SR_CAUSE_Msk (0x7UL << I2C_SR_CAUSE_Pos)
#define I2C_SR_CAUSE I2C_SR_CAUSE_Msk  /* Abort cause. This field is valid only when the STATUS field contains the ABORT tag. Others: RESERVED. <ul><li> */
#define I2C_SR_TYPE_Pos (7U)
#define I2C_SR_TYPE_Msk (0x3UL << I2C_SR_TYPE_Pos)
#define I2C_SR_TYPE I2C_SR_TYPE_Msk  /* Receive type. Valid only for the operation WTS:<ul><li>00b: FRAME: The slave has received a normal frame.</li> */
#define I2C_SR_LENGTH_Pos (9U)
#define I2C_SR_LENGTH_Msk (0x3FFUL << I2C_SR_LENGTH_Pos)
#define I2C_SR_LENGTH I2C_SR_LENGTH_Msk  /* Transfer length. For an MR, WTS operation the LENGTH field defines the actual size of the subsequent payload,  */
#define I2C_SR_DUALF_Pos (29U)
#define I2C_SR_DUALF_Msk (0x1UL << I2C_SR_DUALF_Pos)
#define I2C_SR_DUALF I2C_SR_DUALF_Msk  /* Dual flag (slave mode):<ul><li>0: Received address matched with slave address (SA7).</li><li>1: Received addre */
#define I2C_RFR_RDATA_Pos (0U)
#define I2C_RFR_RDATA_Msk (0xFFUL << I2C_RFR_RDATA_Pos)
#define I2C_RFR_RDATA I2C_RFR_RDATA_Msk  /* Receive data. RDATA contains the received payload, related to a master read or write-to-slave operation, to be */
#define I2C_TFTR_THRESH_TX_Pos (0U)
#define I2C_TFTR_THRESH_TX_Msk (0x3FFUL << I2C_TFTR_THRESH_TX_Pos)
#define I2C_TFTR_THRESH_TX I2C_TFTR_THRESH_TX_Msk  /* Threshold TX, contains the threshold value, in terms of number of bytes, of the Tx FIFO.<p>When the number of  */
#define I2C_RFTR_THRESH_RX_Pos (0U)
#define I2C_RFTR_THRESH_RX_Msk (0x3FFUL << I2C_RFTR_THRESH_RX_Pos)
#define I2C_RFTR_THRESH_RX I2C_RFTR_THRESH_RX_Msk  /* Threshold RX, contains the threshold value, in terms of number of bytes, of the Rx FIFO.<p>When the number of  */
#define I2C_DMAR_DBSIZE_TX_Pos (8U)
#define I2C_DMAR_DBSIZE_TX_Msk (0x7UL << I2C_DMAR_DBSIZE_TX_Pos)
#define I2C_DMAR_DBSIZE_TX I2C_DMAR_DBSIZE_TX_Msk  /* Destination burst size. This register field is valid only if the BURST_TX bit is set to '1'. If burst size is  */
#define I2C_DMAR_BURST_TX_Pos (11U)
#define I2C_DMAR_BURST_TX_Msk (0x1UL << I2C_DMAR_BURST_TX_Pos)
#define I2C_DMAR_BURST_TX I2C_DMAR_BURST_TX_Msk  /* Defines the type of DMA request generated by the DMA TX interface.<ul><li>0: Single request mode. Transfers a  */
#define I2C_BRCR_BRCNT_Pos (0U)
#define I2C_BRCR_BRCNT_Msk (0xFFFFUL << I2C_BRCR_BRCNT_Pos)
#define I2C_BRCR_BRCNT I2C_BRCR_BRCNT_Msk  /* Baud rate counter. BRCNT defines the counter value used to set up the I2C baud rate in standard and fast mode, */
#define I2C_IMSCR_TXFEM_Pos (0U)
#define I2C_IMSCR_TXFEM_Msk (0x1UL << I2C_IMSCR_TXFEM_Pos)
#define I2C_IMSCR_TXFEM I2C_IMSCR_TXFEM_Msk  /* TX FIFO empty mask. TXFEM enables the interrupt bit TXFE:<ul><li>0: TXFE interrupt is disabled.</li><li>1: TXF */
#define I2C_IMSCR_TXFNEM_Pos (1U)
#define I2C_IMSCR_TXFNEM_Msk (0x1UL << I2C_IMSCR_TXFNEM_Pos)
#define I2C_IMSCR_TXFNEM I2C_IMSCR_TXFNEM_Msk  /* TX FIFO nearly empty mask. TXFNEM enables the interrupt bit TXFNE:<ul><li>0: TXFNE interrupt is disabled.</li> */
#define I2C_IMSCR_TXFFM_Pos (2U)
#define I2C_IMSCR_TXFFM_Msk (0x1UL << I2C_IMSCR_TXFFM_Pos)
#define I2C_IMSCR_TXFFM I2C_IMSCR_TXFFM_Msk  /* TX FIFO full mask. TXFFM enables the interrupt bit TXFF:<ul><li>0: TXFF interrupt is disabled.</li><li>1: TXFF */
#define I2C_IMSCR_TXFOVRM_Pos (3U)
#define I2C_IMSCR_TXFOVRM_Msk (0x1UL << I2C_IMSCR_TXFOVRM_Pos)
#define I2C_IMSCR_TXFOVRM I2C_IMSCR_TXFOVRM_Msk  /* TX FIFO overrun mask. TXOVRM enables the interrupt bit TXOVR:<ul><li>0: TXOVR interrupt is disabled.</li><li>1 */
#define I2C_IMSCR_RXFEM_Pos (4U)
#define I2C_IMSCR_RXFEM_Msk (0x1UL << I2C_IMSCR_RXFEM_Pos)
#define I2C_IMSCR_RXFEM I2C_IMSCR_RXFEM_Msk  /* RX FIFO empty mask. RXFEM enables the interrupt bit RXFE:<ul><li>0: RXFE interrupt is disabled.</li><li>1: RXF */
#define I2C_IMSCR_RXFNFM_Pos (5U)
#define I2C_IMSCR_RXFNFM_Msk (0x1UL << I2C_IMSCR_RXFNFM_Pos)
#define I2C_IMSCR_RXFNFM I2C_IMSCR_RXFNFM_Msk  /* RX FIFO nearly full mask. RXNFM enables the interrupt bit RXNF:<ul><li>0: RXNF interrupt is disabled.</li><li> */
#define I2C_IMSCR_RXFFM_Pos (6U)
#define I2C_IMSCR_RXFFM_Msk (0x1UL << I2C_IMSCR_RXFFM_Pos)
#define I2C_IMSCR_RXFFM I2C_IMSCR_RXFFM_Msk  /* RX FIFO full mask. RXFFM enables the interrupt bit RXFF:<ul><li>0: RXFF interrupt is disabled.</li><li>1: RXFF */
#define I2C_IMSCR_RFSRM_Pos (16U)
#define I2C_IMSCR_RFSRM_Msk (0x1UL << I2C_IMSCR_RFSRM_Pos)
#define I2C_IMSCR_RFSRM I2C_IMSCR_RFSRM_Msk  /* Read-from-Slave request mask. RFSRM enables the interrupt bit RFSR:<ul><li>0: RFSR interrupt is disabled.</li> */
#define I2C_IMSCR_RFSEM_Pos (17U)
#define I2C_IMSCR_RFSEM_Msk (0x1UL << I2C_IMSCR_RFSEM_Pos)
#define I2C_IMSCR_RFSEM I2C_IMSCR_RFSEM_Msk  /* Read-from-Slave empty mask. RFSEM enables the interrupt bit RFSE:<ul><li>0: RFSE interrupt is disabled.</li><l */
#define I2C_IMSCR_WTSRM_Pos (18U)
#define I2C_IMSCR_WTSRM_Msk (0x1UL << I2C_IMSCR_WTSRM_Pos)
#define I2C_IMSCR_WTSRM I2C_IMSCR_WTSRM_Msk  /* Write-to-Slave request mask. WTSRM enables the interrupt bit WTSR:<ul><li>0: WTSR interrupt is disabled.</li>< */
#define I2C_IMSCR_MTDM_Pos (19U)
#define I2C_IMSCR_MTDM_Msk (0x1UL << I2C_IMSCR_MTDM_Pos)
#define I2C_IMSCR_MTDM I2C_IMSCR_MTDM_Msk  /* Master Transaction done mask. MTDM enables the interrupt bit MTD:<ul><li>0: MTD interrupt is disabled.</li><li */
#define I2C_IMSCR_STDM_Pos (20U)
#define I2C_IMSCR_STDM_Msk (0x1UL << I2C_IMSCR_STDM_Pos)
#define I2C_IMSCR_STDM I2C_IMSCR_STDM_Msk  /* Slave Transaction done mask. STDM enables the interrupt bit STD:<ul><li>0: STDM interrupt is disabled.</li><li */
#define I2C_IMSCR_MALM_Pos (24U)
#define I2C_IMSCR_MALM_Msk (0x1UL << I2C_IMSCR_MALM_Pos)
#define I2C_IMSCR_MALM I2C_IMSCR_MALM_Msk  /* Master Arbitration lost mask. MALM enables the interrupt bit MAL:<ul><li>0: MAL interrupt is disabled.</li><li */
#define I2C_IMSCR_BERRM_Pos (25U)
#define I2C_IMSCR_BERRM_Msk (0x1UL << I2C_IMSCR_BERRM_Pos)
#define I2C_IMSCR_BERRM I2C_IMSCR_BERRM_Msk  /* Bus Error mask. BERRM enables the interrupt bit BERR:<ul><li>0: BERR interrupt is disabled.</li><li>1: BERR in */
#define I2C_IMSCR_MTDWSM_Pos (28U)
#define I2C_IMSCR_MTDWSM_Msk (0x1UL << I2C_IMSCR_MTDWSM_Pos)
#define I2C_IMSCR_MTDWSM I2C_IMSCR_MTDWSM_Msk  /* Master Transaction done without stop mask. MTDWSM enables the interrupt bit MTDWS:<ul><li>0: MTDWS interrupt i */
#define I2C_RISR_TXFE_Pos (0U)
#define I2C_RISR_TXFE_Msk (0x1UL << I2C_RISR_TXFE_Pos)
#define I2C_RISR_TXFE I2C_RISR_TXFE_Msk  /* TX FIFO empty. TXFE is set when TX FIFO is empty. This bit is self-cleared by writing in TX FIFO.<ul><li>0: TX */
#define I2C_RISR_TXFNE_Pos (1U)
#define I2C_RISR_TXFNE_Msk (0x1UL << I2C_RISR_TXFNE_Pos)
#define I2C_RISR_TXFNE I2C_RISR_TXFNE_Msk  /* TX FIFO nearly empty. TXFNE is set when the number of entries in TX FIFO is less than or equal to the threshol */
#define I2C_RISR_TXFF_Pos (2U)
#define I2C_RISR_TXFF_Msk (0x1UL << I2C_RISR_TXFF_Pos)
#define I2C_RISR_TXFF I2C_RISR_TXFF_Msk  /* TX FIFO full. TXFF is set when a full condition occurs in TX FIFO. This bit is self-cleared when the TX FIFO i */
#define I2C_RISR_TXFOVR_Pos (3U)
#define I2C_RISR_TXFOVR_Msk (0x1UL << I2C_RISR_TXFOVR_Pos)
#define I2C_RISR_TXFOVR I2C_RISR_TXFOVR_Msk  /* TX FIFO overrun. TXFOVR is set when a write operation in TX FIFO is performed and TX FIFO is full. The applica */
#define I2C_RISR_RXFE_Pos (4U)
#define I2C_RISR_RXFE_Msk (0x1UL << I2C_RISR_RXFE_Pos)
#define I2C_RISR_RXFE I2C_RISR_RXFE_Msk  /* RX FIFO empty. RXFE is set when the RX FIFO is empty. This bit is self-cleared when the slave RX FIFO is not e */
#define I2C_RISR_RXFNF_Pos (5U)
#define I2C_RISR_RXFNF_Msk (0x1UL << I2C_RISR_RXFNF_Pos)
#define I2C_RISR_RXFNF I2C_RISR_RXFNF_Msk  /* RX FIFO nearly full. RXFNF is set when the number of entries in RX FIFO is greater than or equal to the thresh */
#define I2C_RISR_RXFF_Pos (6U)
#define I2C_RISR_RXFF_Msk (0x1UL << I2C_RISR_RXFF_Pos)
#define I2C_RISR_RXFF I2C_RISR_RXFF_Msk  /* RX FIFO full. RXFF is set when a full condition occurs in RX FIFO. This bit is self-cleared when the data are  */
#define I2C_RISR_LBR_Pos (15U)
#define I2C_RISR_LBR_Msk (0x1UL << I2C_RISR_LBR_Pos)
#define I2C_RISR_LBR I2C_RISR_LBR_Msk  /* Length number of bytes received. LBR is set in case of MR or WTS and when the number of bytes received is equa */
#define I2C_RISR_RFSR_Pos (16U)
#define I2C_RISR_RFSR_Msk (0x1UL << I2C_RISR_RFSR_Pos)
#define I2C_RISR_RFSR I2C_RISR_RFSR_Msk  /* Read-from-slave request. RFSR is set when a read-from-slave "Slavetransmitter" request is received (I2C slave  */
#define I2C_RISR_RFSE_Pos (17U)
#define I2C_RISR_RFSE_Msk (0x1UL << I2C_RISR_RFSE_Pos)
#define I2C_RISR_RFSE I2C_RISR_RFSE_Msk  /* Read-from-Slave empty. RFSE is set when a read-from-slave operation is in progress and TX FIFO is empty. On th */
#define I2C_RISR_WTSR_Pos (18U)
#define I2C_RISR_WTSR_Msk (0x1UL << I2C_RISR_WTSR_Pos)
#define I2C_RISR_WTSR I2C_RISR_WTSR_Msk  /* Write-to-Slave request. WTSR is set when a write-to-slave operation is received (I2C slave is addressed) from  */
#define I2C_RISR_MTD_Pos (19U)
#define I2C_RISR_MTD_Msk (0x1UL << I2C_RISR_MTD_Pos)
#define I2C_RISR_MTD I2C_RISR_MTD_Msk  /* Master Transaction done. MTD is set when a master operation (master write or master read) has been executed af */
#define I2C_RISR_STD_Pos (20U)
#define I2C_RISR_STD_Msk (0x1UL << I2C_RISR_STD_Pos)
#define I2C_RISR_STD I2C_RISR_STD_Msk  /* Slave Transaction done. STD is set when a slave operation (write-to-slave or read-from-slave) has been execute */
#define I2C_RISR_SAL_Pos (23U)
#define I2C_RISR_SAL_Msk (0x1UL << I2C_RISR_SAL_Pos)
#define I2C_RISR_SAL I2C_RISR_SAL_Msk  /* Slave Arbitration lost. SAL is set when the slave loses the arbitration during the data phase. A collision occ */
#define I2C_RISR_MAL_Pos (24U)
#define I2C_RISR_MAL_Msk (0x1UL << I2C_RISR_MAL_Pos)
#define I2C_RISR_MAL I2C_RISR_MAL_Msk  /* Master arbitration lost. MAL is set when the master loses the arbitration. The status code word in the SR cont */
#define I2C_RISR_BERR_Pos (25U)
#define I2C_RISR_BERR_Msk (0x1UL << I2C_RISR_BERR_Pos)
#define I2C_RISR_BERR I2C_RISR_BERR_Msk  /* Bus Error. BERR is set when an unexpected Start/Stop condition occurs during a transaction. The related action */
#define I2C_RISR_MTDWS_Pos (28U)
#define I2C_RISR_MTDWS_Msk (0x1UL << I2C_RISR_MTDWS_Pos)
#define I2C_RISR_MTDWS I2C_RISR_MTDWS_Msk  /* Master transaction done without stop. MTDWS is set when a master operation (write or read) has been executed a */
#define I2C_MISR_TXFEMIS_Pos (0U)
#define I2C_MISR_TXFEMIS_Msk (0x1UL << I2C_MISR_TXFEMIS_Pos)
#define I2C_MISR_TXFEMIS I2C_MISR_TXFEMIS_Msk  /* TX FIFO empty masked interrupt status.<ul><li>0: TX FIFO is not empty.</li><li>1: TX FIFO is empty.</li></ul> */
#define I2C_MISR_TXFNEMIS_Pos (1U)
#define I2C_MISR_TXFNEMIS_Msk (0x1UL << I2C_MISR_TXFNEMIS_Pos)
#define I2C_MISR_TXFNEMIS I2C_MISR_TXFNEMIS_Msk  /* TX FIFO nearly empty masked interrupt status.<ul><li>0: Number of entries in TX FIFO greater than the TFTR:THR */
#define I2C_MISR_TXFFMIS_Pos (2U)
#define I2C_MISR_TXFFMIS_Msk (0x1UL << I2C_MISR_TXFFMIS_Pos)
#define I2C_MISR_TXFFMIS I2C_MISR_TXFFMIS_Msk  /* Tx FIFO full masked interrupt status.<ul><li>0: TX FIFO is not full.</li><li>1: TX FIFO is full.</li></ul> */
#define I2C_MISR_TXFOVRMIS_Pos (3U)
#define I2C_MISR_TXFOVRMIS_Msk (0x1UL << I2C_MISR_TXFOVRMIS_Pos)
#define I2C_MISR_TXFOVRMIS I2C_MISR_TXFOVRMIS_Msk  /* Tx FIFO overrun masked interrupt status.<ul><li>0: No overrun condition occurred in TX FIFO.</li><li>1: Overru */
#define I2C_MISR_RXFEMIS_Pos (4U)
#define I2C_MISR_RXFEMIS_Msk (0x1UL << I2C_MISR_RXFEMIS_Pos)
#define I2C_MISR_RXFEMIS I2C_MISR_RXFEMIS_Msk  /* RX FIFO empty masked interrupt status.<ul><li>0: RX FIFO is not empty.</li><li>1: RX FIFO is empty..</li></ul> */
#define I2C_MISR_RXFNFMIS_Pos (5U)
#define I2C_MISR_RXFNFMIS_Msk (0x1UL << I2C_MISR_RXFNFMIS_Pos)
#define I2C_MISR_RXFNFMIS I2C_MISR_RXFNFMIS_Msk  /* RX FIFO nearly full masked interrupt status.<ul><li>0: Number of entries in the RX FIFO less than the RFTR:THR */
#define I2C_MISR_RXFFMIS_Pos (6U)
#define I2C_MISR_RXFFMIS_Msk (0x1UL << I2C_MISR_RXFFMIS_Pos)
#define I2C_MISR_RXFFMIS I2C_MISR_RXFFMIS_Msk  /* RX FIFO full masked interrupt status.<ul><li>0: RX FIFO is not full.</li><li>1: RX FIFO is full.</li></ul> */
#define I2C_MISR_RFSRMIS_Pos (16U)
#define I2C_MISR_RFSRMIS_Msk (0x1UL << I2C_MISR_RFSRMIS_Pos)
#define I2C_MISR_RFSRMIS I2C_MISR_RFSRMIS_Msk  /* Read-from-Slave request masked interrupt status.<ul><li>0: Read-from-slave request has been served.</li><li>1: */
#define I2C_MISR_RFSEMIS_Pos (17U)
#define I2C_MISR_RFSEMIS_Msk (0x1UL << I2C_MISR_RFSEMIS_Pos)
#define I2C_MISR_RFSEMIS I2C_MISR_RFSEMIS_Msk  /* Read-from-Slave empty masked interrupt status.<ul><li>0: TX FIFO is not empty.</li><li>1: TX FIFO is empty wit */
#define I2C_MISR_WTSRMIS_Pos (18U)
#define I2C_MISR_WTSRMIS_Msk (0x1UL << I2C_MISR_WTSRMIS_Pos)
#define I2C_MISR_WTSRMIS I2C_MISR_WTSRMIS_Msk  /* Write-to-Slave request masked interrupt status.<ul><li>0: No write-to-slave request pending.</li><li>1: Write- */
#define I2C_MISR_MTDMIS_Pos (19U)
#define I2C_MISR_MTDMIS_Msk (0x1UL << I2C_MISR_MTDMIS_Pos)
#define I2C_MISR_MTDMIS I2C_MISR_MTDMIS_Msk  /* Master Transaction done masked interrupt status.<ul><li>0: Master transaction acknowledged.</li><li>1: Master  */
#define I2C_MISR_STDMIS_Pos (20U)
#define I2C_MISR_STDMIS_Msk (0x1UL << I2C_MISR_STDMIS_Pos)
#define I2C_MISR_STDMIS I2C_MISR_STDMIS_Msk  /* Slave Transaction done masked interrupt status.<ul><li>0: Slave transaction acknowledged.</li><li>1: Slave tra */
#define I2C_MISR_MALMIS_Pos (24U)
#define I2C_MISR_MALMIS_Msk (0x1UL << I2C_MISR_MALMIS_Pos)
#define I2C_MISR_MALMIS I2C_MISR_MALMIS_Msk  /* Master Arbitration lost masked interrupt status.<ul><li>0: No master arbitration lost.</li><li>1: Master arbit */
#define I2C_MISR_BERRMIS_Pos (25U)
#define I2C_MISR_BERRMIS_Msk (0x1UL << I2C_MISR_BERRMIS_Pos)
#define I2C_MISR_BERRMIS I2C_MISR_BERRMIS_Msk  /* Bus Error masked interrupt status.<ul><li>0: No bus error detection.</li><li>1: Bus error detection.</li></ul> */
#define I2C_MISR_MTDWSMIS_Pos (28U)
#define I2C_MISR_MTDWSMIS_Msk (0x1UL << I2C_MISR_MTDWSMIS_Pos)
#define I2C_MISR_MTDWSMIS I2C_MISR_MTDWSMIS_Msk  /* Master Transaction done without stop masked interrupt status.<ul><li>0: Master transaction acknowledged.</li>< */
#define I2C_ICR_TXFOVRIC_Pos (3U)
#define I2C_ICR_TXFOVRIC_Msk (0x1UL << I2C_ICR_TXFOVRIC_Pos)
#define I2C_ICR_TXFOVRIC I2C_ICR_TXFOVRIC_Msk  /* Tx FIFO overrun interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pending.</li></ul> */
#define I2C_ICR_RFSRIC_Pos (16U)
#define I2C_ICR_RFSRIC_Msk (0x1UL << I2C_ICR_RFSRIC_Pos)
#define I2C_ICR_RFSRIC I2C_ICR_RFSRIC_Msk  /* Read-from-Slave request interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pending.</li></u */
#define I2C_ICR_RFSEIC_Pos (17U)
#define I2C_ICR_RFSEIC_Msk (0x1UL << I2C_ICR_RFSEIC_Pos)
#define I2C_ICR_RFSEIC I2C_ICR_RFSEIC_Msk  /* Read-from-Slave empty interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pending.</li></ul> */
#define I2C_ICR_WTSRIC_Pos (18U)
#define I2C_ICR_WTSRIC_Msk (0x1UL << I2C_ICR_WTSRIC_Pos)
#define I2C_ICR_WTSRIC I2C_ICR_WTSRIC_Msk  /* Write-to-Slave request interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pending.</li></ul */
#define I2C_ICR_MTDIC_Pos (19U)
#define I2C_ICR_MTDIC_Msk (0x1UL << I2C_ICR_MTDIC_Pos)
#define I2C_ICR_MTDIC I2C_ICR_MTDIC_Msk  /* Master Transaction done interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pending.</li></u */
#define I2C_ICR_STDIC_Pos (20U)
#define I2C_ICR_STDIC_Msk (0x1UL << I2C_ICR_STDIC_Pos)
#define I2C_ICR_STDIC I2C_ICR_STDIC_Msk  /* Slave Transaction done interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pending.</li></ul */
#define I2C_ICR_MALIC_Pos (24U)
#define I2C_ICR_MALIC_Msk (0x1UL << I2C_ICR_MALIC_Pos)
#define I2C_ICR_MALIC I2C_ICR_MALIC_Msk  /* Master Arbitration lost interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pending.</li></u */
#define I2C_ICR_BERRIC_Pos (25U)
#define I2C_ICR_BERRIC_Msk (0x1UL << I2C_ICR_BERRIC_Pos)
#define I2C_ICR_BERRIC I2C_ICR_BERRIC_Msk  /* Bus Error interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pending.</li></ul> */
#define I2C_ICR_MTDWSIC_Pos (28U)
#define I2C_ICR_MTDWSIC_Msk (0x1UL << I2C_ICR_MTDWSIC_Pos)
#define I2C_ICR_MTDWSIC I2C_ICR_MTDWSIC_Msk  /* Master Transaction done without stop interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pen */
#define I2C_ICR_TIMEOUTIC_Pos (30U)
#define I2C_ICR_TIMEOUTIC_Msk (0x1UL << I2C_ICR_TIMEOUTIC_Pos)
#define I2C_ICR_TIMEOUTIC I2C_ICR_TIMEOUTIC_Msk  /* Timeout or Tlow error interrupt clear.<ul><li>0: Has no effect.</li><li>1: Clears interrupt pending.</li></ul> */
#define I2C_THDDAT_THDDAT_Pos (0U)
#define I2C_THDDAT_THDDAT_Msk (0x1FFUL << I2C_THDDAT_THDDAT_Pos)
#define I2C_THDDAT_THDDAT I2C_THDDAT_THDDAT_Msk  /* Hold time data value. In master or slave mode, when the I2C controller detects a falling edge in the SCL line, */
#define I2C_THDSTA_FST_STD_THDSTA_STD_Pos (0U)
#define I2C_THDSTA_FST_STD_THDSTA_STD_Msk (0x1FFUL << I2C_THDSTA_FST_STD_THDSTA_STD_Pos)
#define I2C_THDSTA_FST_STD_THDSTA_STD I2C_THDSTA_FST_STD_THDSTA_STD_Msk  /* Hold time start condition value for standard mode. When the start condition is asserted, the decimeter loads t */
#define I2C_THDSTA_FST_STD_THDSTA_FST_Pos (16U)
#define I2C_THDSTA_FST_STD_THDSTA_FST_Msk (0x1FFUL << I2C_THDSTA_FST_STD_THDSTA_FST_Pos)
#define I2C_THDSTA_FST_STD_THDSTA_FST I2C_THDSTA_FST_STD_THDSTA_FST_Msk  /* Hold time start condition value for fast mode. When the start condition is asserted, the decimeter loads the v */
#define I2C_TSUSTA_FST_STD_TSUSTA_STD_Pos (0U)
#define I2C_TSUSTA_FST_STD_TSUSTA_STD_Msk (0x1FFUL << I2C_TSUSTA_FST_STD_TSUSTA_STD_Pos)
#define I2C_TSUSTA_FST_STD_TSUSTA_STD I2C_TSUSTA_FST_STD_TSUSTA_STD_Msk  /* Setup time start condition value for standard mode. After a non-stop on the SCL line the decimeter loads the v */
#define I2C_TSUSTA_FST_STD_TSUSTA_FST_Pos (16U)
#define I2C_TSUSTA_FST_STD_TSUSTA_FST_Msk (0x1FFUL << I2C_TSUSTA_FST_STD_TSUSTA_FST_Pos)
#define I2C_TSUSTA_FST_STD_TSUSTA_FST I2C_TSUSTA_FST_STD_TSUSTA_FST_Msk  /* Setup time start condition value for fast mode. After a non-stop on the SCL line the decimeter loads the value */
#define MFT_TNCKC_TNC1CSEL_Pos (0U)
#define MFT_TNCKC_TNC1CSEL_Msk (0x7UL << MFT_TNCKC_TNC1CSEL_Pos)
#define MFT_TNCKC_TNC1CSEL MFT_TNCKC_TNC1CSEL_Msk  /* Define the clock mode for timer/counter 1:<ul><li>000b: No clock (Timer/Counter 1 stopped).</li><li>001b: Pres */
#define MFT_TNCKC_TNC2CSEL_Pos (3U)
#define MFT_TNCKC_TNC2CSEL_Msk (0x7UL << MFT_TNCKC_TNC2CSEL_Pos)
#define MFT_TNCKC_TNC2CSEL MFT_TNCKC_TNC2CSEL_Msk  /* Define the clock mode for timer/counter 2:<ul><li>000b: No clock (Timer/Counter 1 stopped).</li><li>001b: Pres */
#define MFT_TNMCTRL_TNMDSEL_Pos (0U)
#define MFT_TNMCTRL_TNMDSEL_Msk (0x3UL << MFT_TNMCTRL_TNMDSEL_Pos)
#define MFT_TNMCTRL_TNMDSEL MFT_TNMCTRL_TNMDSEL_Msk  /* MFTX mode select:<ul><li>00b: Mode 1 or 1a: PWM mode and system timer or pulse train.</li><li>01b: Mode 2: Dua */
#define MFT_TNMCTRL_TNAEDG_Pos (2U)
#define MFT_TNMCTRL_TNAEDG_Msk (0x1UL << MFT_TNMCTRL_TNAEDG_Pos)
#define MFT_TNMCTRL_TNAEDG MFT_TNMCTRL_TNAEDG_Msk  /* TnA edge polarity:<ul><li>0: Input is sensitive to falling edges.</li><li>1: Input is sensitive to rising edge */
#define MFT_TNMCTRL_TNBEDG_Pos (3U)
#define MFT_TNMCTRL_TNBEDG_Msk (0x1UL << MFT_TNMCTRL_TNBEDG_Pos)
#define MFT_TNMCTRL_TNBEDG MFT_TNMCTRL_TNBEDG_Msk  /* TnB edge polarity:<ul><li>0: Input is sensitive to falling edges.</li><li>1: Input is sensitive to rising edge */
#define MFT_TNMCTRL_TNAEN_Pos (4U)
#define MFT_TNMCTRL_TNAEN_Msk (0x1UL << MFT_TNMCTRL_TNAEN_Pos)
#define MFT_TNMCTRL_TNAEN MFT_TNMCTRL_TNAEN_Msk  /* TnA enable:<ul><li>0: TnA in disable.</li><li>1: TnA in enable.</li></ul> */
#define MFT_TNMCTRL_TNBEN_Pos (5U)
#define MFT_TNMCTRL_TNBEN_Msk (0x1UL << MFT_TNMCTRL_TNBEN_Pos)
#define MFT_TNMCTRL_TNBEN MFT_TNMCTRL_TNBEN_Msk  /* TnB enable:<ul><li>0: TnB in disable.</li><li>1: TnB in enable.</li></ul> */
#define MFT_TNMCTRL_TNAOUT_Pos (6U)
#define MFT_TNMCTRL_TNAOUT_Msk (0x1UL << MFT_TNMCTRL_TNAOUT_Pos)
#define MFT_TNMCTRL_TNAOUT MFT_TNMCTRL_TNAOUT_Msk  /* TnA output data:<ul><li>0: Pin is low.</li><li>1: Pin is high.</li></ul> */
#define MFT_TNMCTRL_TNEN_Pos (7U)
#define MFT_TNMCTRL_TNEN_Msk (0x1UL << MFT_TNMCTRL_TNEN_Pos)
#define MFT_TNMCTRL_TNEN MFT_TNMCTRL_TNEN_Msk  /* MFTX enable:<ul><li>0: MFTX disable.</li><li>1: MFTX enable.</li></ul> */
#define MFT_TNMCTRL_TNPTEN_Pos (8U)
#define MFT_TNMCTRL_TNPTEN_Msk (0x1UL << MFT_TNMCTRL_TNPTEN_Pos)
#define MFT_TNMCTRL_TNPTEN MFT_TNMCTRL_TNPTEN_Msk  /* Tn pulse-train mode enable:<ul><li>0: Mode 1a not selected.</li><li>1: Mode 1a selected (if TnMDSEL = 00).</li */
#define MFT_TNMCTRL_TNPTSE_Pos (9U)
#define MFT_TNMCTRL_TNPTSE_Msk (0x1UL << MFT_TNMCTRL_TNPTSE_Pos)
#define MFT_TNMCTRL_TNPTSE MFT_TNMCTRL_TNPTSE_Msk  /* Tn pulse-train sofware trigger enable:<ul><li>0: No effect.</li><li>1: Pulse-train generation trigger (in mode */
#define MFT_TNMCTRL_TNPTET_Pos (10U)
#define MFT_TNMCTRL_TNPTET_Msk (0x1UL << MFT_TNMCTRL_TNPTET_Pos)
#define MFT_TNMCTRL_TNPTET MFT_TNMCTRL_TNPTET_Msk  /* Tn pulse-train event trigger:<ul><li>0: No pulse-train event trigger occurred.</li><li>1: Pulse-train event tr */
#define MFT_TNICTRL_TNAPND_Pos (0U)
#define MFT_TNICTRL_TNAPND_Msk (0x1UL << MFT_TNICTRL_TNAPND_Pos)
#define MFT_TNICTRL_TNAPND MFT_TNICTRL_TNAPND_Msk  /* Timer interrupt A pending:<ul><li>0: No interrupt source pending.</li><li>1: Interrupt source pending.</li></u */
#define MFT_TNICTRL_TNBPND_Pos (1U)
#define MFT_TNICTRL_TNBPND_Msk (0x1UL << MFT_TNICTRL_TNBPND_Pos)
#define MFT_TNICTRL_TNBPND MFT_TNICTRL_TNBPND_Msk  /* Timer interrupt B pending:<ul><li>0: No interrupt source pending.</li><li>1: Interrupt source pending.</li></u */
#define MFT_TNICTRL_TNCPND_Pos (2U)
#define MFT_TNICTRL_TNCPND_Msk (0x1UL << MFT_TNICTRL_TNCPND_Pos)
#define MFT_TNICTRL_TNCPND MFT_TNICTRL_TNCPND_Msk  /* Timer interrupt C pending:<ul><li>0: No interrupt source pending.</li><li>1: Interrupt source pending.</li></u */
#define MFT_TNICTRL_TNDPND_Pos (3U)
#define MFT_TNICTRL_TNDPND_Msk (0x1UL << MFT_TNICTRL_TNDPND_Pos)
#define MFT_TNICTRL_TNDPND MFT_TNICTRL_TNDPND_Msk  /* Timer interrupt D pending:<ul><li>0: No interrupt source pending.</li><li>1: Interrupt source pending.</li></u */
#define MFT_TNICTRL_TNAIEN_Pos (4U)
#define MFT_TNICTRL_TNAIEN_Msk (0x1UL << MFT_TNICTRL_TNAIEN_Pos)
#define MFT_TNICTRL_TNAIEN MFT_TNICTRL_TNAIEN_Msk  /* Timer interrupt A enable:<ul><li>0: Interrupt disabled.</li><li>1: Interrupt enabled.</li></ul> */
#define MFT_TNICTRL_TNBIEN_Pos (5U)
#define MFT_TNICTRL_TNBIEN_Msk (0x1UL << MFT_TNICTRL_TNBIEN_Pos)
#define MFT_TNICTRL_TNBIEN MFT_TNICTRL_TNBIEN_Msk  /* Timer interrupt B enable:<ul><li>0: Interrupt disabled.</li><li>1: Interrupt enabled.</li></ul> */
#define MFT_TNICTRL_TNCIEN_Pos (6U)
#define MFT_TNICTRL_TNCIEN_Msk (0x1UL << MFT_TNICTRL_TNCIEN_Pos)
#define MFT_TNICTRL_TNCIEN MFT_TNICTRL_TNCIEN_Msk  /* Timer interrupt C enable:<ul><li>0: Interrupt disabled.</li><li>1: Interrupt enabled.</li></ul> */
#define MFT_TNICTRL_TNDIEN_Pos (7U)
#define MFT_TNICTRL_TNDIEN_Msk (0x1UL << MFT_TNICTRL_TNDIEN_Pos)
#define MFT_TNICTRL_TNDIEN MFT_TNICTRL_TNDIEN_Msk  /* Timer interrupt D enable:<ul><li>0: Interrupt disabled.</li><li>1: Interrupt enabled.</li></ul> */
#define MFT_TNICLR_TNACLR_Pos (0U)
#define MFT_TNICLR_TNACLR_Msk (0x1UL << MFT_TNICLR_TNACLR_Pos)
#define MFT_TNICLR_TNACLR MFT_TNICLR_TNACLR_Msk  /* 1: clear the timer pending flag A. */
#define MFT_TNICLR_TNBCLR_Pos (1U)
#define MFT_TNICLR_TNBCLR_Msk (0x1UL << MFT_TNICLR_TNBCLR_Pos)
#define MFT_TNICLR_TNBCLR MFT_TNICLR_TNBCLR_Msk  /* 1: clear the timer pending flag B. */
#define MFT_TNICLR_TNCCLR_Pos (2U)
#define MFT_TNICLR_TNCCLR_Msk (0x1UL << MFT_TNICLR_TNCCLR_Pos)
#define MFT_TNICLR_TNCCLR MFT_TNICLR_TNCCLR_Msk  /* 1: clear the timer pending flag C. */
#define MFT_TNICLR_TNDCLR_Pos (3U)
#define MFT_TNICLR_TNDCLR_Msk (0x1UL << MFT_TNICLR_TNDCLR_Pos)
#define MFT_TNICLR_TNDCLR MFT_TNICLR_TNDCLR_Msk  /* 1: clear the timer pending flag D. */
#define RTC_CWDR_CWSEC_Pos (0U)
#define RTC_CWDR_CWSEC_Msk (0x3FUL << RTC_CWDR_CWSEC_Pos)
#define RTC_CWDR_CWSEC RTC_CWDR_CWSEC_Msk  /* RTC clockwatch second value. Clockwatch seconds: 0 to 59 (max 0x3B). */
#define RTC_CWDR_CWMIN_Pos (6U)
#define RTC_CWDR_CWMIN_Msk (0x3FUL << RTC_CWDR_CWMIN_Pos)
#define RTC_CWDR_CWMIN RTC_CWDR_CWMIN_Msk  /* RTC clockwatch minute value. Clockwatch seconds: 0 to 59 (max 0x3B). */
#define RTC_CWDR_CWHOUR_Pos (12U)
#define RTC_CWDR_CWHOUR_Msk (0x1FUL << RTC_CWDR_CWHOUR_Pos)
#define RTC_CWDR_CWHOUR RTC_CWDR_CWHOUR_Msk  /* RTC clockwatch hour value. Clockwatch seconds: 0 to 23 (max 0x17). */
#define RTC_CWDR_CWDAYW_Pos (17U)
#define RTC_CWDR_CWDAYW_Msk (0x7UL << RTC_CWDR_CWDAYW_Pos)
#define RTC_CWDR_CWDAYW RTC_CWDR_CWDAYW_Msk  /* RTC clockwatch day of week value. Clockwatch day of week:<ul><li>001b: Sunday.</li><li>010b: Monday.</li><li>0 */
#define RTC_CWDR_CWDAYM_Pos (20U)
#define RTC_CWDR_CWDAYM_Msk (0x1FUL << RTC_CWDR_CWDAYM_Pos)
#define RTC_CWDR_CWDAYM RTC_CWDR_CWDAYM_Msk  /* RTC clockwatch day of month value: 1 to 28/29/30 or 31. Range of value to program depends on the month:<ul><li */
#define RTC_CWDR_CWMONTH_Pos (25U)
#define RTC_CWDR_CWMONTH_Msk (0xFUL << RTC_CWDR_CWMONTH_Pos)
#define RTC_CWDR_CWMONTH RTC_CWDR_CWMONTH_Msk  /* RTC clockwatch month value:<ul><li>0001b: January.</li><li>...</li><li>1100: December.</li></ul> */
#define RTC_CWDMR_CWSECM_Pos (0U)
#define RTC_CWDMR_CWSECM_Msk (0x3FUL << RTC_CWDMR_CWSECM_Pos)
#define RTC_CWDMR_CWSECM RTC_CWDMR_CWSECM_Msk  /* RTC clockwatch second match value:<ul><li>00 0000 to 11 1011: (0 to 59 or 0x00 to 0x3B) clockwatch seconds.</l */
#define RTC_CWDMR_CWMINM_Pos (6U)
#define RTC_CWDMR_CWMINM_Msk (0x3FUL << RTC_CWDMR_CWMINM_Pos)
#define RTC_CWDMR_CWMINM RTC_CWDMR_CWMINM_Msk  /* RTC clockwatch minute match value:<ul><li>00 0000 to 11 1011: (0 to 59 or 0x00 to 0x3B) clockwatch minutes.</l */
#define RTC_CWDMR_CWHOURM_Pos (12U)
#define RTC_CWDMR_CWHOURM_Msk (0x1FUL << RTC_CWDMR_CWHOURM_Pos)
#define RTC_CWDMR_CWHOURM RTC_CWDMR_CWHOURM_Msk  /* RTC clockwatch hour match value:<ul><li>00000b to 10111b: (0 to 23 or 0x00 to 0x17) hour match value.</li><li> */
#define RTC_CWDMR_CWDAYWM_Pos (17U)
#define RTC_CWDMR_CWDAYWM_Msk (0x7UL << RTC_CWDMR_CWDAYWM_Pos)
#define RTC_CWDMR_CWDAYWM RTC_CWDMR_CWDAYWM_Msk  /* RTC clockwatch day of week match value:<ul><li>000b: day of week is don't care in the comparison. (Default val */
#define RTC_CWDMR_CWDAYMM_Pos (20U)
#define RTC_CWDMR_CWDAYMM_Msk (0x1FUL << RTC_CWDMR_CWDAYMM_Pos)
#define RTC_CWDMR_CWDAYMM RTC_CWDMR_CWDAYMM_Msk  /* RTC clockwatch day of month match value:<ul><li>0000b: (month is don't care in the comparison. Default value a */
#define RTC_CWDMR_CWMONTHM_Pos (25U)
#define RTC_CWDMR_CWMONTHM_Msk (0xFUL << RTC_CWDMR_CWMONTHM_Pos)
#define RTC_CWDMR_CWMONTHM RTC_CWDMR_CWMONTHM_Msk  /* RTC clockwatch month match value:<ul><li>0000b: (day of month is don't care in the comparison. Default value a */
#define RTC_CWDLR_CWSECL_Pos (0U)
#define RTC_CWDLR_CWSECL_Msk (0x3FUL << RTC_CWDLR_CWSECL_Pos)
#define RTC_CWDLR_CWSECL RTC_CWDLR_CWSECL_Msk  /* RTC clockwatch second load value. Clockwatch seconds from 0 to 59 (0x3B). Other values must not be used. */
#define RTC_CWDLR_CWMINL_Pos (6U)
#define RTC_CWDLR_CWMINL_Msk (0x3FUL << RTC_CWDLR_CWMINL_Pos)
#define RTC_CWDLR_CWMINL RTC_CWDLR_CWMINL_Msk  /* RTC clockwatch minute load value. Clockwatch minutes from 0 to 59 (0x3B). Other values must not be used. */
#define RTC_CWDLR_CWHOURL_Pos (12U)
#define RTC_CWDLR_CWHOURL_Msk (0x1FUL << RTC_CWDLR_CWHOURL_Pos)
#define RTC_CWDLR_CWHOURL RTC_CWDLR_CWHOURL_Msk  /* RTC clockwatch hour load value. Clockwatch hours from 0 to 23 (0x17). Other values must not be used. */
#define RTC_CWDLR_CWDAYWL_Pos (17U)
#define RTC_CWDLR_CWDAYWL_Msk (0x7UL << RTC_CWDLR_CWDAYWL_Pos)
#define RTC_CWDLR_CWDAYWL RTC_CWDLR_CWDAYWL_Msk  /* RTC clockwatch day of week load value. Clockwatch day of week:<ul><li>000b: Must not be used.</li><li>001b: Su */
#define RTC_CWDLR_CWDAYML_Pos (20U)
#define RTC_CWDLR_CWDAYML_Msk (0x1FUL << RTC_CWDLR_CWDAYML_Pos)
#define RTC_CWDLR_CWDAYML RTC_CWDLR_CWDAYML_Msk  /* RTC clockwatch day of month load value. 1 to 28/29/30 or 31 depending on month:<ul><li>1 to 28: February month */
#define RTC_CWDLR_CWMONTHL_Pos (25U)
#define RTC_CWDLR_CWMONTHL_Msk (0xFUL << RTC_CWDLR_CWMONTHL_Pos)
#define RTC_CWDLR_CWMONTHL RTC_CWDLR_CWMONTHL_Msk  /* RTC clockwatch month load value:<ul><li>0001b: January.</li><li>...</li><li>1100: December.</li></ul>Other val */
#define RTC_CWYR_CWYEAR_Pos (0U)
#define RTC_CWYR_CWYEAR_Msk (0x3FFFUL << RTC_CWYR_CWYEAR_Pos)
#define RTC_CWYR_CWYEAR RTC_CWYR_CWYEAR_Msk  /* RTC clockwatch year value. Clockwatch year, in BCD format is from 0 to 3999. */
#define RTC_CWYMR_CWYEARM_Pos (0U)
#define RTC_CWYMR_CWYEARM_Msk (0x3FFFUL << RTC_CWYMR_CWYEARM_Pos)
#define RTC_CWYMR_CWYEARM RTC_CWYMR_CWYEARM_Msk  /* RTC clockwatch year match value. Clockwatch year match value is in BCD format from 0 to 3999. */
#define RTC_CWYLR_CWYEARL_Pos (0U)
#define RTC_CWYLR_CWYEARL_Msk (0x3FFFUL << RTC_CWYLR_CWYEARL_Pos)
#define RTC_CWYLR_CWYEARL RTC_CWYLR_CWYEARL_Msk  /* RTC clockwatch year load value. Clockwatch year load value is in BCD format from 0 to 3999. */
#define RTC_CTCR_CKDIV_Pos (0U)
#define RTC_CTCR_CKDIV_Msk (0x7FFFUL << RTC_CTCR_CKDIV_Pos)
#define RTC_CTCR_CKDIV RTC_CTCR_CKDIV_Msk  /* Clock divider factor. This value plus one represents the integer part of the CLK32K clock divider used to prod */
#define RTC_CTCR_CKDEL_Pos (16U)
#define RTC_CTCR_CKDEL_Msk (0x3FFUL << RTC_CTCR_CKDEL_Pos)
#define RTC_CTCR_CKDEL RTC_CTCR_CKDEL_Msk  /* Trim delete count. This value represents the number of CLK32K clock pulses to delete every 1023 CLK32K clock c */
#define RTC_CTCR_CWEN_Pos (26U)
#define RTC_CTCR_CWEN_Msk (0x1UL << RTC_CTCR_CWEN_Pos)
#define RTC_CTCR_CWEN RTC_CTCR_CWEN_Msk  /* Clockwatch enable bit. When set to 1, the clockwatch is enabled. Once it is enabled, any write to this registe */
#define RTC_IMSC_WIMSC_Pos (0U)
#define RTC_IMSC_WIMSC_Msk (0x1UL << RTC_IMSC_WIMSC_Pos)
#define RTC_IMSC_WIMSC RTC_IMSC_WIMSC_Msk  /* RTC clock watch interrupt enable bit:<ul><li>When set to 0, clears the interrupt mask (default after PORn rese */
#define RTC_IMSC_TIMSC_Pos (1U)
#define RTC_IMSC_TIMSC_Msk (0x1UL << RTC_IMSC_TIMSC_Pos)
#define RTC_IMSC_TIMSC RTC_IMSC_TIMSC_Msk  /* RTC timer interrupt enable bit:<ul><li>When set to 0, sets the mask for RTC timer interrupt (default after POR */
#define RTC_RIS_WRIS_Pos (0U)
#define RTC_RIS_WRIS_Msk (0x1UL << RTC_RIS_WRIS_Pos)
#define RTC_RIS_WRIS RTC_RIS_WRIS_Msk  /* RTC clock watch raw interrupt status bit. Gives the raw interrupt state (prior to masking) of the RTC clock wa */
#define RTC_RIS_TRIS_Pos (1U)
#define RTC_RIS_TRIS_Msk (0x1UL << RTC_RIS_TRIS_Pos)
#define RTC_RIS_TRIS RTC_RIS_TRIS_Msk  /* RTC timer raw interrupt status bit. Gives the raw interrupt state (prior to masking) of the RTC timer interrup */
#define RTC_MIS_WMIS_Pos (0U)
#define RTC_MIS_WMIS_Msk (0x1UL << RTC_MIS_WMIS_Pos)
#define RTC_MIS_WMIS RTC_MIS_WMIS_Msk  /* RTC clock watch interrupt status bit. Gives the masked interrupt status (after masking) of the RTC clock watch */
#define RTC_MIS_TMIS_Pos (1U)
#define RTC_MIS_TMIS_Msk (0x1UL << RTC_MIS_TMIS_Pos)
#define RTC_MIS_TMIS RTC_MIS_TMIS_Msk  /* RTC timer interrupt status bit. Gives the masked interrupt status (after masking) of the RTC timer interrupt T */
#define RTC_ICR_WIC_Pos (0U)
#define RTC_ICR_WIC_Msk (0x1UL << RTC_ICR_WIC_Pos)
#define RTC_ICR_WIC RTC_ICR_WIC_Msk  /* RTC clock watch interrupt clear register bit. Clears the RTC clock watch interrupt WINTR.<ul><li>0: No effect. */
#define RTC_ICR_TIC_Pos (1U)
#define RTC_ICR_TIC_Msk (0x1UL << RTC_ICR_TIC_Pos)
#define RTC_ICR_TIC RTC_ICR_TIC_Msk  /* RTC timer interrupt clear register bit. Clears the RTC timer interrupt TINTR.<ul><li>0: No effect.</li><li>1:  */
#define RTC_TCR_OS_Pos (0U)
#define RTC_TCR_OS_Msk (0x1UL << RTC_TCR_OS_Pos)
#define RTC_TCR_OS RTC_TCR_OS_Msk  /* RTC Timer one shot count.<ul><li>0: Periodic mode (default). When reaching zero, the RTC timer raises its inte */
#define RTC_TCR_EN_Pos (1U)
#define RTC_TCR_EN_Msk (0x1UL << RTC_TCR_EN_Pos)
#define RTC_TCR_EN RTC_TCR_EN_Msk  /* RTC Timer enable bit.<ul><li>0: The RTC timer is stopped on the next CLK32K cycle.</li><li>1: The RTC timer is */
#define RTC_TCR_S_Pos (2U)
#define RTC_TCR_S_Msk (0x1UL << RTC_TCR_S_Pos)
#define RTC_TCR_S RTC_TCR_S_Msk  /* RTC Timer self start bit. When written to 1b, each write in a load register or a pattern will set EN to 1b, so */
#define RTC_TCR_SP_Pos (4U)
#define RTC_TCR_SP_Msk (0x7FUL << RTC_TCR_SP_Pos)
#define RTC_TCR_SP RTC_TCR_SP_Msk  /* RTC Timer Pattern size. Number of pattern bits crossed by the pointer. It defines the useful pattern size. */
#define RTC_TCR_CLK_Pos (11U)
#define RTC_TCR_CLK_Msk (0x1UL << RTC_TCR_CLK_Pos)
#define RTC_TCR_CLK RTC_TCR_CLK_Msk  /* RTC Timer clock.<ul><li>0: The RTC timer is clocked by CLK32K.</li><li>1: The RTC timer is clocked by the trim */
#define RTC_TCR_BYPASS_GATED_Pos (12U)
#define RTC_TCR_BYPASS_GATED_Msk (0x1UL << RTC_TCR_BYPASS_GATED_Pos)
#define RTC_TCR_BYPASS_GATED RTC_TCR_BYPASS_GATED_Msk  /* Enable or disable the internal clock gating:<ul><li>0: The internal clock gating is activated.</li><li>1: No c */
#define CKGEN_BLE_REASON_RST_BOR_Pos (1U)
#define CKGEN_BLE_REASON_RST_BOR_Msk (0x1UL << CKGEN_BLE_REASON_RST_BOR_Pos)
#define CKGEN_BLE_REASON_RST_BOR CKGEN_BLE_REASON_RST_BOR_Msk  /* Reset from BOR */
#define CKGEN_BLE_REASON_RST_POR_Pos (2U)
#define CKGEN_BLE_REASON_RST_POR_Msk (0x1UL << CKGEN_BLE_REASON_RST_POR_Pos)
#define CKGEN_BLE_REASON_RST_POR CKGEN_BLE_REASON_RST_POR_Msk  /* Reset from POR */
#define CKGEN_BLE_REASON_RST_WKP_IO9_Pos (3U)
#define CKGEN_BLE_REASON_RST_WKP_IO9_Msk (0x1UL << CKGEN_BLE_REASON_RST_WKP_IO9_Pos)
#define CKGEN_BLE_REASON_RST_WKP_IO9 CKGEN_BLE_REASON_RST_WKP_IO9_Msk  /* Wakeup from external IO9 */
#define CKGEN_BLE_REASON_RST_WKP_IO10_Pos (4U)
#define CKGEN_BLE_REASON_RST_WKP_IO10_Msk (0x1UL << CKGEN_BLE_REASON_RST_WKP_IO10_Pos)
#define CKGEN_BLE_REASON_RST_WKP_IO10 CKGEN_BLE_REASON_RST_WKP_IO10_Msk  /* Wakeup from external IO10 */
#define CKGEN_BLE_REASON_RST_WKP_IO11_Pos (5U)
#define CKGEN_BLE_REASON_RST_WKP_IO11_Msk (0x1UL << CKGEN_BLE_REASON_RST_WKP_IO11_Pos)
#define CKGEN_BLE_REASON_RST_WKP_IO11 CKGEN_BLE_REASON_RST_WKP_IO11_Msk  /* Wakeup from external IO11 */
#define CKGEN_BLE_REASON_RST_WKP_IO12_Pos (6U)
#define CKGEN_BLE_REASON_RST_WKP_IO12_Msk (0x1UL << CKGEN_BLE_REASON_RST_WKP_IO12_Pos)
#define CKGEN_BLE_REASON_RST_WKP_IO12 CKGEN_BLE_REASON_RST_WKP_IO12_Msk  /* Wakeup from external IO12 */
#define CKGEN_BLE_REASON_RST_WKP_IO13_Pos (7U)
#define CKGEN_BLE_REASON_RST_WKP_IO13_Msk (0x1UL << CKGEN_BLE_REASON_RST_WKP_IO13_Pos)
#define CKGEN_BLE_REASON_RST_WKP_IO13 CKGEN_BLE_REASON_RST_WKP_IO13_Msk  /* Wakeup from external IO13 */
#define CKGEN_BLE_REASON_RST_WKP_BLUE_Pos (8U)
#define CKGEN_BLE_REASON_RST_WKP_BLUE_Msk (0x1UL << CKGEN_BLE_REASON_RST_WKP_BLUE_Pos)
#define CKGEN_BLE_REASON_RST_WKP_BLUE CKGEN_BLE_REASON_RST_WKP_BLUE_Msk  /* Wakeup coms from the timer 1 expiration in the wakeup control block of the BLE radio */
#define CKGEN_BLE_REASON_RST_WKP2_BLUE_Pos (10U)
#define CKGEN_BLE_REASON_RST_WKP2_BLUE_Msk (0x1UL << CKGEN_BLE_REASON_RST_WKP2_BLUE_Pos)
#define CKGEN_BLE_REASON_RST_WKP2_BLUE CKGEN_BLE_REASON_RST_WKP2_BLUE_Msk  /* Wakeup coms from the timer 2 expiration in the wakeup control block of the BLE radio */
#define CKGEN_BLE_CLK32K_COUNT_SLOW_COUNT_Pos (0U)
#define CKGEN_BLE_CLK32K_COUNT_SLOW_COUNT_Msk (0x1FFUL << CKGEN_BLE_CLK32K_COUNT_SLOW_COUNT_Pos)
#define CKGEN_BLE_CLK32K_COUNT_SLOW_COUNT CKGEN_BLE_CLK32K_COUNT_SLOW_COUNT_Msk  /* Program the window length (in slow clock period unit) for slow clock measurement */
#define CKGEN_BLE_CLK32K_PERIOD_SLOW_PERIOD_Pos (0U)
#define CKGEN_BLE_CLK32K_PERIOD_SLOW_PERIOD_Msk (0x7FFFFUL << CKGEN_BLE_CLK32K_PERIOD_SLOW_PERIOD_Pos)
#define CKGEN_BLE_CLK32K_PERIOD_SLOW_PERIOD CKGEN_BLE_CLK32K_PERIOD_SLOW_PERIOD_Msk  /* Indicates slow clock period information. The result provided in this field corresponds to the length of SLOW_C */
#define CKGEN_BLE_CLK32K_FREQ_SLOW_FREQ_Pos (0U)
#define CKGEN_BLE_CLK32K_FREQ_SLOW_FREQ_Msk (0x7FFFFFFUL << CKGEN_BLE_CLK32K_FREQ_SLOW_FREQ_Pos)
#define CKGEN_BLE_CLK32K_FREQ_SLOW_FREQ CKGEN_BLE_CLK32K_FREQ_SLOW_FREQ_Msk  /* Value equal to 2^33 / SLOW_PERIOD */
#define CKGEN_BLE_CLK32K_IT_CLK32K_MEAS_IRQ_Pos (0U)
#define CKGEN_BLE_CLK32K_IT_CLK32K_MEAS_IRQ_Msk (0x1UL << CKGEN_BLE_CLK32K_IT_CLK32K_MEAS_IRQ_Pos)
#define CKGEN_BLE_CLK32K_IT_CLK32K_MEAS_IRQ CKGEN_BLE_CLK32K_IT_CLK32K_MEAS_IRQ_Msk  /* When read, provides the status of the interrupt indicating slow lock measurement is finished:<ul><li>0: No pen */
#define DMA_ISR_GIF0_Pos (0U)
#define DMA_ISR_GIF0_Msk (0x1UL << DMA_ISR_GIF0_Pos)
#define DMA_ISR_GIF0 DMA_ISR_GIF0_Msk  /* Channel 0 global interrupt flag. This bit is set by hardware. It is cleared by software writing 1 to the corre */
#define DMA_ISR_TCIF0_Pos (1U)
#define DMA_ISR_TCIF0_Msk (0x1UL << DMA_ISR_TCIF0_Pos)
#define DMA_ISR_TCIF0 DMA_ISR_TCIF0_Msk  /* Channel 0 transfer complete flag. This bit is set by hardware. It is cleared by software writing 1 to the corr */
#define DMA_ISR_HTIF0_Pos (2U)
#define DMA_ISR_HTIF0_Msk (0x1UL << DMA_ISR_HTIF0_Pos)
#define DMA_ISR_HTIF0 DMA_ISR_HTIF0_Msk  /* Channel 0 half transfer flag. This bit is set by hardware. It is cleared by software writing 1 to the correspo */
#define DMA_ISR_TEIF0_Pos (3U)
#define DMA_ISR_TEIF0_Msk (0x1UL << DMA_ISR_TEIF0_Pos)
#define DMA_ISR_TEIF0 DMA_ISR_TEIF0_Msk  /* Channel 0 transfer error flag. This bit is set by hardware. It is cleared by software writing 1 to the corresp */
#define DMA_ISR_GIF1_Pos (4U)
#define DMA_ISR_GIF1_Msk (0x1UL << DMA_ISR_GIF1_Pos)
#define DMA_ISR_GIF1 DMA_ISR_GIF1_Msk  /* Channel 1 global interrupt flag. This bit is set by hardware. It is cleared by software writing 1 to the corre */
#define DMA_ISR_TCIF1_Pos (5U)
#define DMA_ISR_TCIF1_Msk (0x1UL << DMA_ISR_TCIF1_Pos)
#define DMA_ISR_TCIF1 DMA_ISR_TCIF1_Msk  /* Channel 1 transfer complete flag. This bit is set by hardware. It is cleared by software writing 1 to the corr */
#define DMA_ISR_HTIF1_Pos (6U)
#define DMA_ISR_HTIF1_Msk (0x1UL << DMA_ISR_HTIF1_Pos)
#define DMA_ISR_HTIF1 DMA_ISR_HTIF1_Msk  /* Channel 1 half transfer flag. This bit is set by hardware. It is cleared by software writing 1 to the correspo */
#define DMA_ISR_TEIF1_Pos (7U)
#define DMA_ISR_TEIF1_Msk (0x1UL << DMA_ISR_TEIF1_Pos)
#define DMA_ISR_TEIF1 DMA_ISR_TEIF1_Msk  /* Channel 1 transfer error flag. This bit is set by hardware. It is cleared by software writing 1 to the corresp */
#define DMA_ISR_GIF2_Pos (8U)
#define DMA_ISR_GIF2_Msk (0x1UL << DMA_ISR_GIF2_Pos)
#define DMA_ISR_GIF2 DMA_ISR_GIF2_Msk  /* Channel 2 global interrupt flag. This bit is set by hardware. It is cleared by software writing 1 to the corre */
#define DMA_ISR_TCIF2_Pos (9U)
#define DMA_ISR_TCIF2_Msk (0x1UL << DMA_ISR_TCIF2_Pos)
#define DMA_ISR_TCIF2 DMA_ISR_TCIF2_Msk  /* Channel 2 transfer complete flag. This bit is set by hardware. It is cleared by software writing 1 to the corr */
#define DMA_ISR_HTIF2_Pos (10U)
#define DMA_ISR_HTIF2_Msk (0x1UL << DMA_ISR_HTIF2_Pos)
#define DMA_ISR_HTIF2 DMA_ISR_HTIF2_Msk  /* Channel 2 half transfer flag. This bit is set by hardware. It is cleared by software writing 1 to the correspo */
#define DMA_ISR_TEIF2_Pos (11U)
#define DMA_ISR_TEIF2_Msk (0x1UL << DMA_ISR_TEIF2_Pos)
#define DMA_ISR_TEIF2 DMA_ISR_TEIF2_Msk  /* Channel 2 transfer error flag. This bit is set by hardware. It is cleared by software writing 1 to the corresp */
#define DMA_ISR_GIF3_Pos (12U)
#define DMA_ISR_GIF3_Msk (0x1UL << DMA_ISR_GIF3_Pos)
#define DMA_ISR_GIF3 DMA_ISR_GIF3_Msk  /* Channel 3 global interrupt flag. This bit is set by hardware. It is cleared by software writing 1 to the corre */
#define DMA_ISR_TCIF3_Pos (13U)
#define DMA_ISR_TCIF3_Msk (0x1UL << DMA_ISR_TCIF3_Pos)
#define DMA_ISR_TCIF3 DMA_ISR_TCIF3_Msk  /* Channel 3 transfer complete flag. This bit is set by hardware. It is cleared by software writing 1 to the corr */
#define DMA_ISR_HTIF3_Pos (14U)
#define DMA_ISR_HTIF3_Msk (0x1UL << DMA_ISR_HTIF3_Pos)
#define DMA_ISR_HTIF3 DMA_ISR_HTIF3_Msk  /* Channel 3 half transfer flag. This bit is set by hardware. It is cleared by software writing 1 to the correspo */
#define DMA_ISR_TEIF3_Pos (15U)
#define DMA_ISR_TEIF3_Msk (0x1UL << DMA_ISR_TEIF3_Pos)
#define DMA_ISR_TEIF3 DMA_ISR_TEIF3_Msk  /* Channel 3 transfer error flag. This bit is set by hardware. It is cleared by software writing 1 to the corresp */
#define DMA_ISR_GIF4_Pos (16U)
#define DMA_ISR_GIF4_Msk (0x1UL << DMA_ISR_GIF4_Pos)
#define DMA_ISR_GIF4 DMA_ISR_GIF4_Msk  /* Channel 4 global interrupt flag. This bit is set by hardware. It is cleared by software writing 1 to the corre */
#define DMA_ISR_TCIF4_Pos (17U)
#define DMA_ISR_TCIF4_Msk (0x1UL << DMA_ISR_TCIF4_Pos)
#define DMA_ISR_TCIF4 DMA_ISR_TCIF4_Msk  /* Channel 4 transfer complete flag. This bit is set by hardware. It is cleared by software writing 1 to the corr */
#define DMA_ISR_HTIF4_Pos (18U)
#define DMA_ISR_HTIF4_Msk (0x1UL << DMA_ISR_HTIF4_Pos)
#define DMA_ISR_HTIF4 DMA_ISR_HTIF4_Msk  /* Channel 4 half transfer flag. This bit is set by hardware. It is cleared by software writing 1 to the correspo */
#define DMA_ISR_TEIF4_Pos (19U)
#define DMA_ISR_TEIF4_Msk (0x1UL << DMA_ISR_TEIF4_Pos)
#define DMA_ISR_TEIF4 DMA_ISR_TEIF4_Msk  /* Channel 4 transfer error flag. This bit is set by hardware. It is cleared by software writing 1 to the corresp */
#define DMA_ISR_GIF5_Pos (20U)
#define DMA_ISR_GIF5_Msk (0x1UL << DMA_ISR_GIF5_Pos)
#define DMA_ISR_GIF5 DMA_ISR_GIF5_Msk  /* Channel 5 global interrupt flag. This bit is set by hardware. It is cleared by software writing 1 to the corre */
#define DMA_ISR_TCIF5_Pos (21U)
#define DMA_ISR_TCIF5_Msk (0x1UL << DMA_ISR_TCIF5_Pos)
#define DMA_ISR_TCIF5 DMA_ISR_TCIF5_Msk  /* Channel 5 transfer complete flag. This bit is set by hardware. It is cleared by software writing 1 to the corr */
#define DMA_ISR_HTIF5_Pos (22U)
#define DMA_ISR_HTIF5_Msk (0x1UL << DMA_ISR_HTIF5_Pos)
#define DMA_ISR_HTIF5 DMA_ISR_HTIF5_Msk  /* Channel 5 half transfer flag. This bit is set by hardware. It is cleared by software writing 1 to the correspo */
#define DMA_ISR_TEIF5_Pos (23U)
#define DMA_ISR_TEIF5_Msk (0x1UL << DMA_ISR_TEIF5_Pos)
#define DMA_ISR_TEIF5 DMA_ISR_TEIF5_Msk  /* Channel 5 transfer error flag. This bit is set by hardware. It is cleared by software writing 1 to the corresp */
#define DMA_ISR_GIF6_Pos (24U)
#define DMA_ISR_GIF6_Msk (0x1UL << DMA_ISR_GIF6_Pos)
#define DMA_ISR_GIF6 DMA_ISR_GIF6_Msk  /* Channel 6 global interrupt flag. This bit is set by hardware. It is cleared by software writing 1 to the corre */
#define DMA_ISR_TCIF6_Pos (25U)
#define DMA_ISR_TCIF6_Msk (0x1UL << DMA_ISR_TCIF6_Pos)
#define DMA_ISR_TCIF6 DMA_ISR_TCIF6_Msk  /* Channel 6 transfer complete flag. This bit is set by hardware. It is cleared by software writing 1 to the corr */
#define DMA_ISR_HTIF6_Pos (26U)
#define DMA_ISR_HTIF6_Msk (0x1UL << DMA_ISR_HTIF6_Pos)
#define DMA_ISR_HTIF6 DMA_ISR_HTIF6_Msk  /* Channel 6 half transfer flag. This bit is set by hardware. It is cleared by software writing 1 to the correspo */
#define DMA_ISR_TEIF6_Pos (27U)
#define DMA_ISR_TEIF6_Msk (0x1UL << DMA_ISR_TEIF6_Pos)
#define DMA_ISR_TEIF6 DMA_ISR_TEIF6_Msk  /* Channel 6 transfer error flag. This bit is set by hardware. It is cleared by software writing 1 to the corresp */
#define DMA_ISR_GIF7_Pos (28U)
#define DMA_ISR_GIF7_Msk (0x1UL << DMA_ISR_GIF7_Pos)
#define DMA_ISR_GIF7 DMA_ISR_GIF7_Msk  /* Channel 7 global interrupt flag. This bit is set by hardware. It is cleared by software writing 1 to the corre */
#define DMA_ISR_TCIF7_Pos (29U)
#define DMA_ISR_TCIF7_Msk (0x1UL << DMA_ISR_TCIF7_Pos)
#define DMA_ISR_TCIF7 DMA_ISR_TCIF7_Msk  /* Channel 7 transfer complete flag. This bit is set by hardware. It is cleared by software writing 1 to the corr */
#define DMA_ISR_HTIF7_Pos (30U)
#define DMA_ISR_HTIF7_Msk (0x1UL << DMA_ISR_HTIF7_Pos)
#define DMA_ISR_HTIF7 DMA_ISR_HTIF7_Msk  /* Channel 7 half transfer flag. This bit is set by hardware. It is cleared by software writing 1 to the correspo */
#define DMA_ISR_TEIF7_Pos (31U)
#define DMA_ISR_TEIF7_Msk (0x1UL << DMA_ISR_TEIF7_Pos)
#define DMA_ISR_TEIF7 DMA_ISR_TEIF7_Msk  /* Channel 7 transfer error flag. This bit is set by hardware. It is cleared by software writing 1 to the corresp */
#define DMA_IFCR_CGIF0_Pos (0U)
#define DMA_IFCR_CGIF0_Msk (0x1UL << DMA_IFCR_CGIF0_Pos)
#define DMA_IFCR_CGIF0 DMA_IFCR_CGIF0_Msk  /* Channel 0 global interrupt flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the GIF,  */
#define DMA_IFCR_CTCIF0_Pos (1U)
#define DMA_IFCR_CTCIF0_Msk (0x1UL << DMA_IFCR_CTCIF0_Pos)
#define DMA_IFCR_CTCIF0 DMA_IFCR_CTCIF0_Msk  /* Channel 0 transfer complete flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corr */
#define DMA_IFCR_CHTIF0_Pos (2U)
#define DMA_IFCR_CHTIF0_Msk (0x1UL << DMA_IFCR_CHTIF0_Pos)
#define DMA_IFCR_CHTIF0 DMA_IFCR_CHTIF0_Msk  /* Channel 0 half transfer flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the correspo */
#define DMA_IFCR_CTEIF0_Pos (3U)
#define DMA_IFCR_CTEIF0_Msk (0x1UL << DMA_IFCR_CTEIF0_Pos)
#define DMA_IFCR_CTEIF0 DMA_IFCR_CTEIF0_Msk  /* Channel 0 transfer error flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corresp */
#define DMA_IFCR_CGIF1_Pos (4U)
#define DMA_IFCR_CGIF1_Msk (0x1UL << DMA_IFCR_CGIF1_Pos)
#define DMA_IFCR_CGIF1 DMA_IFCR_CGIF1_Msk  /* Channel 1 global interrupt flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the GIF,  */
#define DMA_IFCR_CTCIF1_Pos (5U)
#define DMA_IFCR_CTCIF1_Msk (0x1UL << DMA_IFCR_CTCIF1_Pos)
#define DMA_IFCR_CTCIF1 DMA_IFCR_CTCIF1_Msk  /* Channel 1 transfer complete flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corr */
#define DMA_IFCR_CHTIF1_Pos (6U)
#define DMA_IFCR_CHTIF1_Msk (0x1UL << DMA_IFCR_CHTIF1_Pos)
#define DMA_IFCR_CHTIF1 DMA_IFCR_CHTIF1_Msk  /* Channel 1 half transfer flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the correspo */
#define DMA_IFCR_CTEIF1_Pos (7U)
#define DMA_IFCR_CTEIF1_Msk (0x1UL << DMA_IFCR_CTEIF1_Pos)
#define DMA_IFCR_CTEIF1 DMA_IFCR_CTEIF1_Msk  /* Channel 1 transfer error flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corresp */
#define DMA_IFCR_CGIF2_Pos (8U)
#define DMA_IFCR_CGIF2_Msk (0x1UL << DMA_IFCR_CGIF2_Pos)
#define DMA_IFCR_CGIF2 DMA_IFCR_CGIF2_Msk  /* Channel 2 global interrupt flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the GIF,  */
#define DMA_IFCR_CTCIF2_Pos (9U)
#define DMA_IFCR_CTCIF2_Msk (0x1UL << DMA_IFCR_CTCIF2_Pos)
#define DMA_IFCR_CTCIF2 DMA_IFCR_CTCIF2_Msk  /* Channel 2 transfer complete flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corr */
#define DMA_IFCR_CHTIF2_Pos (10U)
#define DMA_IFCR_CHTIF2_Msk (0x1UL << DMA_IFCR_CHTIF2_Pos)
#define DMA_IFCR_CHTIF2 DMA_IFCR_CHTIF2_Msk  /* Channel 2 half transfer flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the correspo */
#define DMA_IFCR_CTEIF2_Pos (11U)
#define DMA_IFCR_CTEIF2_Msk (0x1UL << DMA_IFCR_CTEIF2_Pos)
#define DMA_IFCR_CTEIF2 DMA_IFCR_CTEIF2_Msk  /* Channel 2 transfer error flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corresp */
#define DMA_IFCR_CGIF3_Pos (12U)
#define DMA_IFCR_CGIF3_Msk (0x1UL << DMA_IFCR_CGIF3_Pos)
#define DMA_IFCR_CGIF3 DMA_IFCR_CGIF3_Msk  /* Channel 3 global interrupt flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the GIF,  */
#define DMA_IFCR_CTCIF3_Pos (13U)
#define DMA_IFCR_CTCIF3_Msk (0x1UL << DMA_IFCR_CTCIF3_Pos)
#define DMA_IFCR_CTCIF3 DMA_IFCR_CTCIF3_Msk  /* Channel 3 transfer complete flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corr */
#define DMA_IFCR_CHTIF3_Pos (14U)
#define DMA_IFCR_CHTIF3_Msk (0x1UL << DMA_IFCR_CHTIF3_Pos)
#define DMA_IFCR_CHTIF3 DMA_IFCR_CHTIF3_Msk  /* Channel 3 half transfer flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the correspo */
#define DMA_IFCR_CTEIF3_Pos (15U)
#define DMA_IFCR_CTEIF3_Msk (0x1UL << DMA_IFCR_CTEIF3_Pos)
#define DMA_IFCR_CTEIF3 DMA_IFCR_CTEIF3_Msk  /* Channel 3 transfer error flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corresp */
#define DMA_IFCR_CGIF4_Pos (16U)
#define DMA_IFCR_CGIF4_Msk (0x1UL << DMA_IFCR_CGIF4_Pos)
#define DMA_IFCR_CGIF4 DMA_IFCR_CGIF4_Msk  /* Channel 4 global interrupt flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the GIF,  */
#define DMA_IFCR_CTCIF4_Pos (17U)
#define DMA_IFCR_CTCIF4_Msk (0x1UL << DMA_IFCR_CTCIF4_Pos)
#define DMA_IFCR_CTCIF4 DMA_IFCR_CTCIF4_Msk  /* Channel 4 transfer complete flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corr */
#define DMA_IFCR_CHTIF4_Pos (18U)
#define DMA_IFCR_CHTIF4_Msk (0x1UL << DMA_IFCR_CHTIF4_Pos)
#define DMA_IFCR_CHTIF4 DMA_IFCR_CHTIF4_Msk  /* Channel 4 half transfer flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the correspo */
#define DMA_IFCR_CTEIF4_Pos (19U)
#define DMA_IFCR_CTEIF4_Msk (0x1UL << DMA_IFCR_CTEIF4_Pos)
#define DMA_IFCR_CTEIF4 DMA_IFCR_CTEIF4_Msk  /* Channel 4 transfer error flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corresp */
#define DMA_IFCR_CGIF5_Pos (20U)
#define DMA_IFCR_CGIF5_Msk (0x1UL << DMA_IFCR_CGIF5_Pos)
#define DMA_IFCR_CGIF5 DMA_IFCR_CGIF5_Msk  /* Channel 5 global interrupt flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the GIF,  */
#define DMA_IFCR_CTCIF5_Pos (21U)
#define DMA_IFCR_CTCIF5_Msk (0x1UL << DMA_IFCR_CTCIF5_Pos)
#define DMA_IFCR_CTCIF5 DMA_IFCR_CTCIF5_Msk  /* Channel 5 transfer complete flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corr */
#define DMA_IFCR_CHTIF5_Pos (22U)
#define DMA_IFCR_CHTIF5_Msk (0x1UL << DMA_IFCR_CHTIF5_Pos)
#define DMA_IFCR_CHTIF5 DMA_IFCR_CHTIF5_Msk  /* Channel 5 half transfer flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the correspo */
#define DMA_IFCR_CTEIF5_Pos (23U)
#define DMA_IFCR_CTEIF5_Msk (0x1UL << DMA_IFCR_CTEIF5_Pos)
#define DMA_IFCR_CTEIF5 DMA_IFCR_CTEIF5_Msk  /* Channel 5 transfer error flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corresp */
#define DMA_IFCR_CGIF6_Pos (24U)
#define DMA_IFCR_CGIF6_Msk (0x1UL << DMA_IFCR_CGIF6_Pos)
#define DMA_IFCR_CGIF6 DMA_IFCR_CGIF6_Msk  /* Channel 6 global interrupt flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the GIF,  */
#define DMA_IFCR_CTCIF6_Pos (25U)
#define DMA_IFCR_CTCIF6_Msk (0x1UL << DMA_IFCR_CTCIF6_Pos)
#define DMA_IFCR_CTCIF6 DMA_IFCR_CTCIF6_Msk  /* Channel 6 transfer complete flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corr */
#define DMA_IFCR_CHTIF6_Pos (26U)
#define DMA_IFCR_CHTIF6_Msk (0x1UL << DMA_IFCR_CHTIF6_Pos)
#define DMA_IFCR_CHTIF6 DMA_IFCR_CHTIF6_Msk  /* Channel 6 half transfer flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the correspo */
#define DMA_IFCR_CTEIF6_Pos (27U)
#define DMA_IFCR_CTEIF6_Msk (0x1UL << DMA_IFCR_CTEIF6_Pos)
#define DMA_IFCR_CTEIF6 DMA_IFCR_CTEIF6_Msk  /* Channel 6 transfer error flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corresp */
#define DMA_IFCR_CGIF7_Pos (28U)
#define DMA_IFCR_CGIF7_Msk (0x1UL << DMA_IFCR_CGIF7_Pos)
#define DMA_IFCR_CGIF7 DMA_IFCR_CGIF7_Msk  /* Channel 7 global interrupt flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the GIF,  */
#define DMA_IFCR_CTCIF7_Pos (29U)
#define DMA_IFCR_CTCIF7_Msk (0x1UL << DMA_IFCR_CTCIF7_Pos)
#define DMA_IFCR_CTCIF7 DMA_IFCR_CTCIF7_Msk  /* Channel 7 transfer complete flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corr */
#define DMA_IFCR_CHTIF7_Pos (30U)
#define DMA_IFCR_CHTIF7_Msk (0x1UL << DMA_IFCR_CHTIF7_Pos)
#define DMA_IFCR_CHTIF7 DMA_IFCR_CHTIF7_Msk  /* Channel 7 half transfer flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the correspo */
#define DMA_IFCR_CTEIF7_Pos (31U)
#define DMA_IFCR_CTEIF7_Msk (0x1UL << DMA_IFCR_CTEIF7_Pos)
#define DMA_IFCR_CTEIF7 DMA_IFCR_CTEIF7_Msk  /* Channel 7 transfer error flag. This bit is set by software.<ul><li>0: No effect.</li><li>1: Clears the corresp */
#define DMA_CH_CCR_EN_Pos (0U)
#define DMA_CH_CCR_EN_Msk (0x1UL << DMA_CH_CCR_EN_Pos)
#define DMA_CH_CCR_EN DMA_CH_CCR_EN_Msk  /* DMA channel enable.<ul><li>0: DMA channel disabled.</li><li>1: DMA channel enabled.</li></ul> */
#define DMA_CH_CCR_TCIE_Pos (1U)
#define DMA_CH_CCR_TCIE_Msk (0x1UL << DMA_CH_CCR_TCIE_Pos)
#define DMA_CH_CCR_TCIE DMA_CH_CCR_TCIE_Msk  /* Transfer complete interrupt enable.<ul><li>0: TC interrupt disabled.</li><li>1: TC interrupt enabled.</li></ul */
#define DMA_CH_CCR_HTIE_Pos (2U)
#define DMA_CH_CCR_HTIE_Msk (0x1UL << DMA_CH_CCR_HTIE_Pos)
#define DMA_CH_CCR_HTIE DMA_CH_CCR_HTIE_Msk  /* Half transfer interrupt enable.<ul><li>0: HT interrupt disabled.</li><li>1: HT interrupt enabled.</li></ul> */
#define DMA_CH_CCR_TEIE_Pos (3U)
#define DMA_CH_CCR_TEIE_Msk (0x1UL << DMA_CH_CCR_TEIE_Pos)
#define DMA_CH_CCR_TEIE DMA_CH_CCR_TEIE_Msk  /* Transfer error interrupt enable.<ul><li>0: TE interrupt disabled.</li><li>1: TE interrupt enabled.</li></ul> */
#define DMA_CH_CCR_DIR_Pos (4U)
#define DMA_CH_CCR_DIR_Msk (0x1UL << DMA_CH_CCR_DIR_Pos)
#define DMA_CH_CCR_DIR DMA_CH_CCR_DIR_Msk  /* Data transfer direction.<ul><li>0: Read from peripheral.</li><li>1: Read from memory.</li></ul> */
#define DMA_CH_CCR_CIRC_Pos (5U)
#define DMA_CH_CCR_CIRC_Msk (0x1UL << DMA_CH_CCR_CIRC_Pos)
#define DMA_CH_CCR_CIRC DMA_CH_CCR_CIRC_Msk  /* Circular mode.<ul><li>0: Circular mode disabled.</li><li>1: Circular mode enabled.</li></ul> */
#define DMA_CH_CCR_PINC_Pos (6U)
#define DMA_CH_CCR_PINC_Msk (0x1UL << DMA_CH_CCR_PINC_Pos)
#define DMA_CH_CCR_PINC DMA_CH_CCR_PINC_Msk  /* Peripheral increment mode.<ul><li>0: Peripheral increment disabled.</li><li>1: Peripheral increment enabled.</ */
#define DMA_CH_CCR_MINC_Pos (7U)
#define DMA_CH_CCR_MINC_Msk (0x1UL << DMA_CH_CCR_MINC_Pos)
#define DMA_CH_CCR_MINC DMA_CH_CCR_MINC_Msk  /* Memory increment mode.<ul><li>0: Memory increment disabled.</li><li>1: Memory increment enabled.</li></ul> */
#define DMA_CH_CCR_PSIZE_Pos (8U)
#define DMA_CH_CCR_PSIZE_Msk (0x3UL << DMA_CH_CCR_PSIZE_Pos)
#define DMA_CH_CCR_PSIZE DMA_CH_CCR_PSIZE_Msk  /* Peripheral size.<ul><li>00b: Size 8 bits.</li><li>01b: Size 16 bits.</li><li>10b: Size 32 bits.</li></ul> */
#define DMA_CH_CCR_MSIZE_Pos (10U)
#define DMA_CH_CCR_MSIZE_Msk (0x3UL << DMA_CH_CCR_MSIZE_Pos)
#define DMA_CH_CCR_MSIZE DMA_CH_CCR_MSIZE_Msk  /* Memory size.<ul><li>00b: Size 8 bits.</li><li>01b: Size 16 bits.</li><li>10b: Size 32 bits.</li></ul> */
#define DMA_CH_CCR_PL_Pos (12U)
#define DMA_CH_CCR_PL_Msk (0x3UL << DMA_CH_CCR_PL_Pos)
#define DMA_CH_CCR_PL DMA_CH_CCR_PL_Msk  /* Channel priority level.<ul><li>00b: Low priority.</li><li>01b: Medium priority.</li><li>10b: High priority.</l */
#define DMA_CH_CCR_MEM2MEM_Pos (14U)
#define DMA_CH_CCR_MEM2MEM_Msk (0x1UL << DMA_CH_CCR_MEM2MEM_Pos)
#define DMA_CH_CCR_MEM2MEM DMA_CH_CCR_MEM2MEM_Msk  /* Memory to memory mode.<ul><li>0: Memory to memory mode disabled.</li><li>0: Memory to memory mode enabled.</li */
#define DMA_CH_CCR_RESERVED1_Pos (15U)
#define DMA_CH_CCR_RESERVED1_Msk (0x1FFFFUL << DMA_CH_CCR_RESERVED1_Pos)
#define DMA_CH_CCR_RESERVED1 DMA_CH_CCR_RESERVED1_Msk  /* Reserved */
#define DMA_CH_CNDTR_NDT_Pos (0U)
#define DMA_CH_CNDTR_NDT_Msk (0xFFFFUL << DMA_CH_CNDTR_NDT_Pos)
#define DMA_CH_CNDTR_NDT DMA_CH_CNDTR_NDT_Msk  /* Number of data to be transferred (0 up to 65535). This register can only be written when the channel is disabl */
#define DMA_CH_CNDTR_RESERVED1_Pos (16U)
#define DMA_CH_CNDTR_RESERVED1_Msk (0xFFFFUL << DMA_CH_CNDTR_RESERVED1_Pos)
#define DMA_CH_CNDTR_RESERVED1 DMA_CH_CNDTR_RESERVED1_Msk  /* Reserved */
#define DMA_CH_CPAR_PA_Pos (0U)
#define DMA_CH_CPAR_PA_Msk (0xFFFFFFFFUL << DMA_CH_CPAR_PA_Pos)
#define DMA_CH_CPAR_PA DMA_CH_CPAR_PA_Msk  /* Base address of the peripheral data register from/to which the data will be read/written. When PSIZE is 01 (16 */
#define DMA_CH_CMAR_MA_Pos (0U)
#define DMA_CH_CMAR_MA_Msk (0xFFFFFFFFUL << DMA_CH_CMAR_MA_Pos)
#define DMA_CH_CMAR_MA DMA_CH_CMAR_MA_Msk  /* Base address of the memory area from/to which the data will be read/written. When MSIZE is 01 (16-bit), the MA */
#define RNG_CR_DIS_Pos (2U)
#define RNG_CR_DIS_Msk (0x1UL << RNG_CR_DIS_Pos)
#define RNG_CR_DIS RNG_CR_DIS_Msk  /* Set the state of the random number generator.<ul><li>0: RNG is enable.</li><li>1: RNG is disabled. The interna */
#define RNG_SR_RDY_Pos (0U)
#define RNG_SR_RDY_Msk (0x1UL << RNG_SR_RDY_Pos)
#define RNG_SR_RDY RNG_SR_RDY_Msk  /* New random value ready.<ul><li>0: The RNG_VAL register value is not yet valid. If performing a read access to  */
#define PKA_CSR_GO_Pos (0U)
#define PKA_CSR_GO_Msk (0x1UL << PKA_CSR_GO_Pos)
#define PKA_CSR_GO PKA_CSR_GO_Msk  /* PKA start processing command:<ul><li>0: has no effect.</li><li>1: starts the processing.</li></ul>After this b */
#define PKA_CSR_READY_Pos (1U)
#define PKA_CSR_READY_Msk (0x1UL << PKA_CSR_READY_Pos)
#define PKA_CSR_READY PKA_CSR_READY_Msk  /* PKA readiness status:<ul><li>0: the PKA is computing. It is not ready.</li><li>1: the PKA is ready to start a  */
#define PKA_CSR_SFT_RST_Pos (7U)
#define PKA_CSR_SFT_RST_Msk (0x1UL << PKA_CSR_SFT_RST_Pos)
#define PKA_CSR_SFT_RST PKA_CSR_SFT_RST_Msk  /* PKA software reset:<ul><li>0: has no effect.</li><li>1: reset the PKA peripheral.</li></ul>After this bitfield */
#define PKA_ISR_PROC_END_Pos (0U)
#define PKA_ISR_PROC_END_Msk (0x1UL << PKA_ISR_PROC_END_Pos)
#define PKA_ISR_PROC_END PKA_ISR_PROC_END_Msk  /* PKA process ending interrupt. When read:<ul><li>0: no event.</li><li>1: PKA process is ended.</li></ul>When wr */
#define PKA_ISR_RAM_ERR_Pos (2U)
#define PKA_ISR_RAM_ERR_Msk (0x1UL << PKA_ISR_RAM_ERR_Pos)
#define PKA_ISR_RAM_ERR PKA_ISR_RAM_ERR_Msk  /* RAM read / write access error interrupt. When read:<ul><li>0: All AHB read or write access to the PKA RAM occu */
#define PKA_ISR_ADD_ERR_Pos (3U)
#define PKA_ISR_ADD_ERR_Msk (0x1UL << PKA_ISR_ADD_ERR_Pos)
#define PKA_ISR_ADD_ERR PKA_ISR_ADD_ERR_Msk  /* AHB address error interrupt. When read:<ul><li>0: All AHB read or write access to the PKA RAM occurred in a ma */
#define PKA_IEN_PROCEND_EN_Pos (0U)
#define PKA_IEN_PROCEND_EN_Msk (0x1UL << PKA_IEN_PROCEND_EN_Pos)
#define PKA_IEN_PROCEND_EN PKA_IEN_PROCEND_EN_Msk  /* Process ended interrupt enable.<ul><li>0: interrupt disabled.</li><li>1: interrupt enabled.</li></ul> */
#define PKA_IEN_RAMERR_EN_Pos (2U)
#define PKA_IEN_RAMERR_EN_Msk (0x1UL << PKA_IEN_RAMERR_EN_Pos)
#define PKA_IEN_RAMERR_EN PKA_IEN_RAMERR_EN_Msk  /* RAM access error interrupt enable.<ul><li>0: interrupt disabled.</li><li>1: interrupt enabled.</li></ul> */
#define PKA_IEN_ADDERR_EN_Pos (3U)
#define PKA_IEN_ADDERR_EN_Msk (0x1UL << PKA_IEN_ADDERR_EN_Pos)
#define PKA_IEN_ADDERR_EN PKA_IEN_ADDERR_EN_Msk  /* AHB address error interrupt enable.<ul><li>0: interrupt disabled.</li><li>1: interrupt enabled.</li></ul> */

#ifdef __cplusplus
}
#endif

#endif // BLUENRG2_H
