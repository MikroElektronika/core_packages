/**
 *******************************************************************************
 * @file    TMPM4V4.h
 * @brief   CMSIS Cortex-M4 Core Peripheral Access Layer Header File for the
 *          TOSHIBA 'TMPM4V4' Device Series
 * @version V1.0.0.0
 *
 * DO NOT USE THIS SOFTWARE WITHOUT THE SOFTWARE LICENSE AGREEMENT.
 *
  * Copyright(C) Toshiba Electronic Device Solutions Corporation 2026
 *******************************************************************************
 */

/** @addtogroup TOSHIBA_TXZplus_MICROCONTROLLER
  * @{
  */

/** @addtogroup TMPM4V4
  * @{
  */

#ifndef __TMPM4V4_H__
#define __TMPM4V4_H__

#ifdef __cplusplus
extern "C" {
#endif

/** @addtogroup Configuration_of_CMSIS
  * @{
  */

/** Interrupt Number Definition */
typedef enum IRQn
{
/******  Cortex-M4 Processor Exceptions Numbers ***************************************************************/
  NonMaskableInt_IRQn           = -14,       /*!< 2 Non Maskable Interrupt                                    */
  HardFault_IRQn                = -13,       /*!< 3 Cortex-M4 Hard Fault Interrupt                            */
  MemoryManagement_IRQn         = -12,       /*!< 4 Cortex-M4 Memory Management Interrupt                     */
  BusFault_IRQn                 = -11,       /*!< 5 Cortex-M4 Bus Fault Interrupt                             */
  UsageFault_IRQn               = -10,       /*!< 6 Cortex-M4 Usage Fault Interrupt                           */
  SVCall_IRQn                   = -5,        /*!< 11 Cortex-M4 SV Call Interrupt                              */
  DebugMonitor_IRQn             = -4,        /*!< 12 Cortex-M4 Debug Monitor Interrupt                        */
  PendSV_IRQn                   = -2,        /*!< 14 Cortex-M4 Pend SV Interrupt                              */
  SysTick_IRQn                  = -1,        /*!< 15 Cortex-M4 System Tick Interrupt                          */

/******  TMPM4V4 Specific Interrupt Numbers *******************************************************************/
  INT00_IRQn                    = 0,         /*!< External interrupt 00                                       */
  INT01_IRQn                    = 1,         /*!< External interrupt 01                                       */
  INT02_IRQn                    = 2,         /*!< External interrupt 02                                       */
  INT03_IRQn                    = 3,         /*!< External interrupt 03                                       */
  INT04_IRQn                    = 4,         /*!< External interrupt 04                                       */
  INT05_IRQn                    = 5,         /*!< External interrupt 05                                       */
  INT06_IRQn                    = 6,         /*!< External interrupt 06                                       */
  INT07_IRQn                    = 7,         /*!< External interrupt 07                                       */
  INT08_IRQn                    = 8,         /*!< External interrupt 08                                       */
  INT09_IRQn                    = 9,         /*!< External interrupt 09                                       */
  INT10_IRQn                    = 10,        /*!< External interrupt 10                                       */
  INT11_IRQn                    = 11,        /*!< External interrupt 11                                       */
  INT12_IRQn                    = 12,        /*!< External interrupt 12                                       */
  INT13_IRQn                    = 13,        /*!< External interrupt 13                                       */
  INT14_IRQn                    = 14,        /*!< External interrupt 14                                       */
  INT15_IRQn                    = 15,        /*!< External interrupt 15                                       */
  INT16_IRQn                    = 16,        /*!< External interrupt 16                                       */
  INT17_IRQn                    = 17,        /*!< External interrupt 17                                       */
  INT18_IRQn                    = 18,        /*!< External interrupt 18                                       */
  INT19_IRQn                    = 19,        /*!< External interrupt 19                                       */
  INT20_IRQn                    = 20,        /*!< External interrupt 20                                       */
  INTT32A00ACCAP_IRQn           = 21,        /*!< T32A ch0 timer A/C capture interrupt                        */
  INTT32A00BCAP_IRQn            = 22,        /*!< T32A ch0 timer B capture interrupt                          */
  INTT32A01ACCAP_IRQn           = 23,        /*!< T32A ch1 timer A/C capture interrupt                        */
  INTT32A01BCAP_IRQn            = 24,        /*!< T32A ch1 timer B capture interrupt                          */
  INTT32A02ACCAP_IRQn           = 25,        /*!< T32A ch2 timer A/C capture interrupt                        */
  INTT32A02BCAP_IRQn            = 26,        /*!< T32A ch2 timer B capture interrupt                          */
  INTT32A03ACCAP_IRQn           = 27,        /*!< T32A ch3 timer A/C capture interrupt                        */
  INTT32A03BCAP_IRQn            = 28,        /*!< T32A ch3 timer B capture interrupt                          */
  INTT32A04ACCAP_IRQn           = 29,        /*!< T32A ch4 timer A/C capture interrupt                        */
  INTT32A04BCAP_IRQn            = 30,        /*!< T32A ch4 timer B capture interrupt                          */
  INTDMAATC_IRQn                = 31,        /*!< DMAC unit A transfer completion interrupt                   */
  INTEMG0_IRQn                  = 34,        /*!< A-PMD2 ch0 EMG interrupt                                    */
  INTOVV0_IRQn                  = 35,        /*!< A-PMD2 ch0 OVV interrupt                                    */
  INTPWM0_IRQn                  = 36,        /*!< A-PMD2 ch0 PWM interrupt                                    */
  INTADAPDA_IRQn                = 45,        /*!< ADC unit A PMD trigger interrupt A                          */
  INTADAPDB_IRQn                = 46,        /*!< ADC unit A PMD trigger interrupt B                          */
  INTADACP0_IRQn                = 47,        /*!< ADC unit A monitor function 0 interrupt                     */
  INTADACP1_IRQn                = 48,        /*!< ADC unit A monitor function 1 interrupt                     */
  INTADATRG_IRQn                = 49,        /*!< ADC unit A general-purpose trigger interrupt                */
  INTADASGL_IRQn                = 50,        /*!< ADC unit A single conversion interrupt                      */
  INTADACNT_IRQn                = 51,        /*!< ADC unit A continuous conversion interrupt                  */
  INTT0RX_IRQn                  = 59,        /*!< TSPI ch0 receive interrupt                                  */
  INTT0TX_IRQn                  = 60,        /*!< TSPI ch0 transmit interrupt                                 */
  INTT0ERR_IRQn                 = 61,        /*!< TSPI ch0 error interrupt                                    */
  INTT1RX_IRQn                  = 62,        /*!< TSPI ch1 receive interrupt                                  */
  INTT1TX_IRQn                  = 63,        /*!< TSPI ch1 transmit interrupt                                 */
  INTT1ERR_IRQn                 = 64,        /*!< TSPI ch1 error interrupt                                    */
  INTT2RX_IRQn                  = 65,        /*!< TSPI ch2 receive interrupt                                  */
  INTT2TX_IRQn                  = 66,        /*!< TSPI ch2 transmit interrupt                                 */
  INTT2ERR_IRQn                 = 67,        /*!< TSPI ch2 error interrupt                                    */
  INTUART0RX_IRQn               = 68,        /*!< UART ch0 reception interrupt                                */
  INTUART0TX_IRQn               = 69,        /*!< UART ch0 transmission interrupt                             */
  INTUART0ERR_IRQn              = 70,        /*!< UART ch0 error interrupt                                    */
  INTUART1RX_IRQn               = 71,        /*!< UART ch1 reception interrupt                                */
  INTUART1TX_IRQn               = 72,        /*!< UART ch1 transmission interrupt                             */
  INTUART1ERR_IRQn              = 73,        /*!< UART ch1 error interrupt                                    */
  INTUART2RX_IRQn               = 74,        /*!< UART ch2 reception interrupt                                */
  INTUART2TX_IRQn               = 75,        /*!< UART ch2 transmission interrupt                             */
  INTUART2ERR_IRQn              = 76,        /*!< UART ch2 error interrupt                                    */
  INTUART3RX_IRQn               = 77,        /*!< UART ch3 reception interrupt                                */
  INTUART3TX_IRQn               = 78,        /*!< UART ch3 transmission interrupt                             */
  INTUART3ERR_IRQn              = 79,        /*!< UART ch3 error interrupt                                    */
  INTUART4RX_IRQn               = 80,        /*!< UART ch4 reception interrupt                                */
  INTUART4TX_IRQn               = 81,        /*!< UART ch4 transmission interrupt                             */
  INTUART4ERR_IRQn              = 82,        /*!< UART ch4 error interrupt                                    */
  INTUART5RX_IRQn               = 83,        /*!< UART ch5 reception interrupt                                */
  INTUART5TX_IRQn               = 84,        /*!< UART ch5 transmission interrupt                             */
  INTUART5ERR_IRQn              = 85,        /*!< UART ch5 error interrupt                                    */
  INTSMI0_IRQn                  = 86,        /*!< SMIF ch0 interrupt                                          */
  INTI2C0BF_IRQn                = 87,        /*!< EI2C ch0 reception buffer full interrupt                    */
  INTI2C0AL_IRQn                = 88,        /*!< EI2C ch0 transmission buffer empty interrupt                */
  INTI2C0_IRQn                  = 89,        /*!< EI2C ch0 status interrupt                                   */
  INTI2C1BF_IRQn                = 90,        /*!< EI2C ch1 reception buffer full interrupt                    */
  INTI2C1AL_IRQn                = 91,        /*!< EI2C ch1 transmission buffer empty interrupt                */
  INTI2C1_IRQn                  = 92,        /*!< EI2C ch1 status interrupt                                   */
  INTT32A00AC_IRQn              = 93,        /*!< T32A ch0 timer A and C matched, overflowed, and underflowed interrupt*/
  INTT32A00B_IRQn               = 94,        /*!< T32A ch0 timer B matched, overflowed, and underflowed interrupt*/
  INTT32A01AC_IRQn              = 95,        /*!< T32A ch1 timer A and C matched, overflowed, and underflowed interrupt*/
  INTT32A01B_IRQn               = 96,        /*!< T32A ch1 timer B matched, overflowed, and underflowed interrupt*/
  INTT32A02AC_IRQn              = 97,        /*!< T32A ch2 timer A and C matched, overflowed, and underflowed interrupt*/
  INTT32A02B_IRQn               = 98,        /*!< T32A ch2 timer B matched, overflowed, and underflowed interrupt*/
  INTT32A03AC_IRQn              = 99,        /*!< T32A ch3 timer A and C matched, overflowed, and underflowed interrupt*/
  INTT32A03B_IRQn               = 100,       /*!< T32A ch3 timer B matched, overflowed, and underflowed interrupt*/
  INTT32A04AC_IRQn              = 101,       /*!< T32A ch4 timer A and C matched, overflowed, and underflowed interrupt*/
  INTT32A04B_IRQn               = 102,       /*!< T32A ch4 timer B matched, overflowed, and underflowed interrupt*/
  INTPARI_IRQn                  = 103,       /*!< RAMP RAM parity interrupt                                   */
  INTDMAAERR_IRQn               = 104,       /*!< DMAC unit A transmission error interrupt                    */
  INTFLCRDY_IRQn                = 105        /*!< FLASH ready interrupt                                       */
} IRQn_Type;

/** Processor and Core Peripheral Section */

/* Configuration of the Cortex-M4 Processor and Core Peripherals */
#define __CM4_REV 0x0001 /*!< Cortex-M4 Core Revision */
#define __MPU_PRESENT 1 /*!< MPU present or not */
#define __FPU_PRESENT 1 /*!< FPU present or not */
#define __NVIC_PRIO_BITS 4 /*!< Number of Bits used for Priority Levels */
#define __Vendor_SysTickConfig 0 /*!< Set to 1 if different SysTick Config is used */
/** @} */ /* End of group Configuration_of_CMSIS */

#include "core_cm4.h"                       /* Cortex-M4 processor and core peripherals            */
// Note: Changed for MikroE implementation.
// #include "system_TMPM4Vx.h"                 /* TMPM4V4 System                                      */

/** @addtogroup Device_Peripheral_registers
  * @{
  */

/** Device Specific Peripheral registers structures */

/**
  * @brief Serial Memory Interface (SMIF)
  */
typedef struct
{
  __IO uint32_t MAP0;              /*!< SMIF Address Map Control Register 0          */
  __IO uint32_t MAP1;              /*!< SMIF Address Map Control Register 1          */
  __IO uint32_t DACR0;             /*!< SMIF Direct Access Control Register 0        */
  __IO uint32_t DACR1;             /*!< SMIF Direct Access Control Register 1        */
  __IO uint32_t DRCR0;             /*!< SMIF Direct Read Control Register 0          */
  __IO uint32_t DRCR1;             /*!< SMIF Direct Read Control Register 1          */
  __IO uint32_t DWCR0;             /*!< SMIF Direct Write Control Register 0         */
  __IO uint32_t DWCR1;             /*!< SMIF Direct Write Control Register 1         */
       uint32_t RESERVED0[248];
  __IO uint32_t RACR0;             /*!< SMIF Indirect Access Control Register 0      */
  __IO uint32_t RACR1;             /*!< SMIF Indirect Access Control Register 1      */
  __IO uint32_t IOCR;              /*!< SMIF Indirect Access I/O Control Register    */
  __IO uint32_t OECR;              /*!< SMIF  Indirect Access Output Enable Register */
       uint32_t RESERVED1[12];
  __IO uint32_t INT;               /*!< SMIF Interrupt Control Register              */
  __IO uint32_t STAT;              /*!< SMIF Status Register                         */
       uint32_t RESERVED2[14];
  __IO uint32_t SWR;               /*!< SMIF Software Reset Register                 */
  __IO uint32_t ACKR;              /*!< SMIF Additional Clock Control Register       */
  __IO uint32_t CCOR;              /*!< SMIF Serial Clock, CS pin Direction Control Register*/
  __IO uint32_t STPR;              /*!< SMIF Forced Stop Control Register            */
       uint32_t RESERVED3[28];
  __IO uint32_t PBUF0;             /*!< SMIF  Indirect Access Primary Buffer Register 0*/
  __IO uint32_t PBUF1;             /*!< SMIF Indirect Access Primary Buffer Register 1*/
  __IO uint32_t PBUF2;             /*!< SMIF Indirect Access Primary Buffer Register 2*/
  __IO uint32_t PBUF3;             /*!< SMIF Indirect Access Primary Buffer Register 3*/
  __IO uint32_t PBUF4;             /*!< SMIF Indirect Access Primary Buffer Register 4*/
  __IO uint32_t PBUF5;             /*!< SMIF Indirect Access Primary Buffer Register 5*/
  __IO uint32_t PBUF6;             /*!< SMIF Indirect Access Primary Buffer Register 6*/
  __IO uint32_t PBUF7;             /*!< SMIF Indirect Access Primary Buffer Register 7*/
       uint32_t RESERVED4[56];
  __IO uint32_t SBUF00;            /*!< SMIF Indirect Access Secondary Buffer Register 00*/
  __IO uint32_t SBUF01;            /*!< SMIF Indirect Access Secondary Buffer Register 01*/
  __IO uint32_t SBUF02;            /*!< SMIF Indirect Access Secondary Buffer Register 02*/
  __IO uint32_t SBUF03;            /*!< SMIF Indirect Access Secondary Buffer Register 03*/
  __IO uint32_t SBUF04;            /*!< SMIF Indirect Access Secondary Buffer Register 04*/
  __IO uint32_t SBUF05;            /*!< SMIF Indirect Access Secondary Buffer Register 05*/
  __IO uint32_t SBUF06;            /*!< SMIF Indirect Access Secondary Buffer Register 06*/
  __IO uint32_t SBUF07;            /*!< SMIF Indirect Access Secondary Buffer Register 07*/
  __IO uint32_t SBUF08;            /*!< SMIF Indirect Access Secondary Buffer Register 08*/
  __IO uint32_t SBUF09;            /*!< SMIF Indirect Access Secondary Buffer Register 09*/
  __IO uint32_t SBUF10;            /*!< SMIF Indirect Access Secondary Buffer Register 10*/
  __IO uint32_t SBUF11;            /*!< SMIF Indirect Access Secondary Buffer Register 11*/
  __IO uint32_t SBUF12;            /*!< SMIF Indirect Access Secondary Buffer Register 12*/
  __IO uint32_t SBUF13;            /*!< SMIF Indirect Access Secondary Buffer Register 13*/
  __IO uint32_t SBUF14;            /*!< SMIF Indirect Access Secondary Buffer Register 14*/
  __IO uint32_t SBUF15;            /*!< SMIF Indirect Access Secondary Buffer Register 15*/
  __IO uint32_t SBUF16;            /*!< SMIF Indirect Access Secondary Buffer Register 16*/
  __IO uint32_t SBUF17;            /*!< SMIF Indirect Access Secondary Buffer Register 17*/
  __IO uint32_t SBUF18;            /*!< SMIF Indirect Access Secondary Buffer Register 18*/
  __IO uint32_t SBUF19;            /*!< SMIF Indirect Access Secondary Buffer Register 19*/
  __IO uint32_t SBUF20;            /*!< SMIF Indirect Access Secondary Buffer Register 20*/
  __IO uint32_t SBUF21;            /*!< SMIF Indirect Access Secondary Buffer Register 21*/
  __IO uint32_t SBUF22;            /*!< SMIF Indirect Access Secondary Buffer Register 22*/
  __IO uint32_t SBUF23;            /*!< SMIF Indirect Access Secondary Buffer Register 23*/
  __IO uint32_t SBUF24;            /*!< SMIF Indirect Access Secondary Buffer Register 24*/
  __IO uint32_t SBUF25;            /*!< SMIF Indirect Access Secondary Buffer Register 25*/
  __IO uint32_t SBUF26;            /*!< SMIF Indirect Access Secondary Buffer Register 26*/
  __IO uint32_t SBUF27;            /*!< SMIF Indirect Access Secondary Buffer Register 27*/
  __IO uint32_t SBUF28;            /*!< SMIF Indirect Access Secondary Buffer Register 28*/
  __IO uint32_t SBUF29;            /*!< SMIF Indirect Access Secondary Buffer Register 29*/
  __IO uint32_t SBUF30;            /*!< SMIF Indirect Access Secondary Buffer Register 30*/
  __IO uint32_t SBUF31;            /*!< SMIF Indirect Access Secondary Buffer Register 31*/
  __IO uint32_t SBUF32;            /*!< SMIF Indirect Access Secondary Buffer Register 32*/
  __IO uint32_t SBUF33;            /*!< SMIF Indirect Access Secondary Buffer Register 33*/
  __IO uint32_t SBUF34;            /*!< SMIF Indirect Access Secondary Buffer Register 34*/
  __IO uint32_t SBUF35;            /*!< SMIF Indirect Access Secondary Buffer Register 35*/
  __IO uint32_t SBUF36;            /*!< SMIF Indirect Access Secondary Buffer Register 36*/
  __IO uint32_t SBUF37;            /*!< SMIF Indirect Access Secondary Buffer Register 37*/
  __IO uint32_t SBUF38;            /*!< SMIF Indirect Access Secondary Buffer Register 38*/
  __IO uint32_t SBUF39;            /*!< SMIF Indirect Access Secondary Buffer Register 39*/
  __IO uint32_t SBUF40;            /*!< SMIF Indirect Access Secondary Buffer Register 40*/
  __IO uint32_t SBUF41;            /*!< SMIF Indirect Access Secondary Buffer Register 41*/
  __IO uint32_t SBUF42;            /*!< SMIF Indirect Access Secondary Buffer Register 42*/
  __IO uint32_t SBUF43;            /*!< SMIF Indirect Access Secondary Buffer Register 43*/
  __IO uint32_t SBUF44;            /*!< SMIF Indirect Access Secondary Buffer Register 44*/
  __IO uint32_t SBUF45;            /*!< SMIF Indirect Access Secondary Buffer Register 45*/
  __IO uint32_t SBUF46;            /*!< SMIF Indirect Access Secondary Buffer Register 46*/
  __IO uint32_t SBUF47;            /*!< SMIF Indirect Access Secondary Buffer Register 47*/
  __IO uint32_t SBUF48;            /*!< SMIF Indirect Access Secondary Buffer Register 48*/
  __IO uint32_t SBUF49;            /*!< SMIF Indirect Access Secondary Buffer Register 49*/
  __IO uint32_t SBUF50;            /*!< SMIF Indirect Access Secondary Buffer Register 50*/
  __IO uint32_t SBUF51;            /*!< SMIF Indirect Access Secondary Buffer Register 51*/
  __IO uint32_t SBUF52;            /*!< SMIF Indirect Access Secondary Buffer Register 52*/
  __IO uint32_t SBUF53;            /*!< SMIF Indirect Access Secondary Buffer Register 53*/
  __IO uint32_t SBUF54;            /*!< SMIF Indirect Access Secondary Buffer Register 54*/
  __IO uint32_t SBUF55;            /*!< SMIF Indirect Access Secondary Buffer Register 55*/
  __IO uint32_t SBUF56;            /*!< SMIF Indirect Access Secondary Buffer Register 56*/
  __IO uint32_t SBUF57;            /*!< SMIF Indirect Access Secondary Buffer Register 57*/
  __IO uint32_t SBUF58;            /*!< SMIF Indirect Access Secondary Buffer Register 58*/
  __IO uint32_t SBUF59;            /*!< SMIF Indirect Access Secondary Buffer Register 59*/
  __IO uint32_t SBUF60;            /*!< SMIF Indirect Access Secondary Buffer Register 60*/
  __IO uint32_t SBUF61;            /*!< SMIF Indirect Access Secondary Buffer Register 61*/
  __IO uint32_t SBUF62;            /*!< SMIF Indirect Access Secondary Buffer Register 62*/
  __IO uint32_t SBUF63;            /*!< SMIF Indirect Access Secondary Buffer Register 63*/
} TSB_SMI_TypeDef;

/**
  * @brief Interrupt Control Registers A (IA)
  */
typedef struct
{
  __IO uint8_t  NIC00;             /*!< Non-maskable Interrupt A Control Register 00 */
       uint8_t  RESERVED0[31];
  __IO uint8_t  IMC00;             /*!< Interrupt A Mode Control Register 00         */
  __IO uint8_t  IMC01;             /*!< Interrupt A Mode Control Register 01         */
  __IO uint8_t  IMC02;             /*!< Interrupt A Mode Control Register 02         */
  __IO uint8_t  IMC03;             /*!< Interrupt A Mode Control Register 03         */
  __IO uint8_t  IMC04;             /*!< Interrupt A Mode Control Register 04         */
  __IO uint8_t  IMC05;             /*!< Interrupt A Mode Control Register 05         */
  __IO uint8_t  IMC06;             /*!< Interrupt A Mode Control Register 06         */
  __IO uint8_t  IMC07;             /*!< Interrupt A Mode Control Register 07         */
  __IO uint8_t  IMC08;             /*!< Interrupt A Mode Control Register 08         */
  __IO uint8_t  IMC09;             /*!< Interrupt A Mode Control Register 09         */
  __IO uint8_t  IMC10;             /*!< Interrupt A Mode Control Register 10         */
  __IO uint8_t  IMC11;             /*!< Interrupt A Mode Control Register 11         */
  __IO uint8_t  IMC12;             /*!< Interrupt A Mode Control Register 12         */
  __IO uint8_t  IMC13;             /*!< Interrupt A Mode Control Register 13         */
  __IO uint8_t  IMC14;             /*!< Interrupt A Mode Control Register 14         */
  __IO uint8_t  IMC15;             /*!< Interrupt A Mode Control Register 15         */
  __IO uint8_t  IMC16;             /*!< Interrupt A Mode Control Register 16         */
  __IO uint8_t  IMC17;             /*!< Interrupt A Mode Control Register 17         */
  __IO uint8_t  IMC18;             /*!< Interrupt A Mode Control Register 18         */
  __IO uint8_t  IMC19;             /*!< Interrupt A Mode Control Register 19         */
  __IO uint8_t  IMC20;             /*!< Interrupt A Mode Control Register 20         */
} TSB_IA_TypeDef;

/**
  * @brief Power Shutdown Control/Reset (RLM)
  */
typedef struct
{
       uint8_t  RESERVED0;
  __IO uint8_t  SHTDNOP;           /*!< RLM Power Supply Cut Off Control Register    */
  __IO uint8_t  RSTFLG0;           /*!< RLM Reset Flag Register 0                    */
  __IO uint8_t  RSTFLG1;           /*!< RLM Reset Flag Register 1                    */
       uint8_t  RESERVED1[11];
  __IO uint8_t  PROTECT;           /*!< RLM Write Protection Register                */
} TSB_RLM_TypeDef;

/**
  * @brief Voltage Detection Circuit (LVD)
  */
typedef struct
{
  __IO uint8_t  CR;                /*!< LVD Control Register                         */
} TSB_LVD_TypeDef;

/**
  * @brief Digital Noise Filter Circuit (DNF)
  */
typedef struct
{
  __IO uint32_t CKCR;              /*!< DNF Noise Filter Control Register            */
  __IO uint32_t ENCR;              /*!< DNF Noise Filter Enable Register             */
} TSB_DNF_TypeDef;

/**
  * @brief Trigger Selector (TSEL)
  */
typedef struct
{
  __IO uint32_t CR0;               /*!< TSEL Control Register 0                      */
  __IO uint32_t CR1;               /*!< TSEL Control Register 1                      */
  __IO uint32_t CR2;               /*!< TSEL Control Register 2                      */
  __IO uint32_t CR3;               /*!< TSEL Control Register 3                      */
  __IO uint32_t CR4;               /*!< TSEL Control Register 4                      */
  __IO uint32_t CR5;               /*!< TSEL Control Register 5                      */
  __IO uint32_t CR6;               /*!< TSEL Control Register 6                      */
  __IO uint32_t CR7;               /*!< TSEL Control Register 7                      */
  __IO uint32_t CR8;               /*!< TSEL Control Register 8                      */
  __IO uint32_t CR9;               /*!< TSEL Control Register 9                      */
  __IO uint32_t CR10;              /*!< TSEL Control Register 10                     */
} TSB_TSEL_TypeDef;

/**
  * @brief Clock Selective Watchdog Timer (SIWDT)
  */
typedef struct
{
  __IO uint32_t PRO;               /*!< SIWDT Protection Register                    */
  __IO uint32_t EN;                /*!< SIWDT Enable Register                        */
  __O  uint32_t CR;                /*!< SIWDT Control Register                       */
  __IO uint32_t MOD;               /*!< SIWDT Mode Register                          */
  __I  uint32_t MONI;              /*!< SIWDT Count Monitor Register                 */
  __IO uint32_t OSCCR;             /*!< SIWDT Oscillation Enable Register            */
} TSB_SIWD_TypeDef;

/**
  * @brief RAM Parity (RAMP)
  */
typedef struct
{
  __IO uint32_t CTL;               /*!< RAMP RAM Parity Control Register             */
  __I  uint32_t ST;                /*!< RAMP RAM Parity Status Register              */
  __IO uint32_t CLR;               /*!< RAMP RAM Parity Status Clear Register        */
  __I  uint32_t EAD0;              /*!< RAMP RAM Parity Error Address Register 0     */
  __I  uint32_t EAD1;              /*!< RAMP RAM Parity Error Address Register 1     */
} TSB_RPAR_TypeDef;

/**
  * @brief CRC Calculation Circuit (CRC)
  */
typedef struct
{
  __IO uint32_t DIN;               /*!< CRC Input Data Register                      */
       uint32_t RESERVED0[4];
  __IO uint32_t TYP;               /*!< CRC Control Register                         */
       uint32_t RESERVED1[5];
  __IO uint32_t CLC;               /*!< CRC Initial Value and Result Register        */
} TSB_CRC_TypeDef;

/**
  * @brief Secure Access Memory (SAM)
  */
typedef struct
{
  __IO uint32_t PROTECT;           /*!< SAM SAM Protect Register                     */
  __I  uint32_t CBPEND;            /*!< SAM CBP Area End Address Register            */
  __IO uint32_t CLPEND;            /*!< SAM CLP Area End Address Register            */
  __IO uint32_t CVPEND;            /*!< SAM CVP Area End Address Register            */
  __IO uint32_t DBPSTART;          /*!< SAM DBP Area Start Address Register          */
  __IO uint32_t DBPEND;            /*!< SAM DBP Area End Address Register            */
  __IO uint32_t DLPEND;            /*!< SAM DLP Area End Address Register            */
  __IO uint32_t SBPEND;            /*!< SAM SBP Area End Arress Register             */
  __IO uint32_t SLPEND;            /*!< SAM SLP Area End Address Register            */
  __IO uint32_t JMPLADD;           /*!< SAM Lib State Transition Address Register    */
  __I  uint32_t STATE;             /*!< SAM SAM State Register                       */
} TSB_SAM_TypeDef;

/**
  * @brief DMA Controller (DMAC)
  */
typedef struct
{
  __I  uint32_t STATUS;            /*!< DMAC Status Register                         */
  __O  uint32_t CFG;               /*!< DMAC Configuration Register                  */
  __IO uint32_t CTRLBASEPTR;       /*!< DMAC Control Data Base Pointer Register      */
  __I  uint32_t ALTCTRLBASEPTR;    /*!< DMAC Channel Alternate Control Data Base
Pointer Register*/
       uint32_t RESERVED0;
  __O  uint32_t CHNLSWREQUEST;     /*!< DMAC Channel Software Request Register       */
  __IO uint32_t CHNLUSEBURSTSET;   /*!< DMAC Channel Useburst Set Register           */
  __O  uint32_t CHNLUSEBURSTCLR;   /*!< DMAC Channel Useburst Clear Register         */
  __IO uint32_t CHNLREQMASKSET;    /*!< DMAC Channel Request Mask Set Register       */
  __O  uint32_t CHNLREQMASKCLR;    /*!< DMAC Channel Request Mask Clear Register     */
  __IO uint32_t CHNLENABLESET;     /*!< DMAC Channel Enable Set Register             */
  __O  uint32_t CHNLENABLECLR;     /*!< DMAC Channel Enable Clear Register           */
  __IO uint32_t CHNLPRIALTSET;     /*!< DMAC Channel Primary-Alternate Set Register  */
  __O  uint32_t CHNLPRIALTCLR;     /*!< DMAC Channel Primary-Alternate Clear Register*/
  __IO uint32_t CHNLPRIORITYSET;   /*!< DMAC Channel Priority Set Register           */
  __O  uint32_t CHNLPRIORITYCLR;   /*!< DMAC Channel Priority Clear Register         */
       uint32_t RESERVED1[3];
  __IO uint32_t ERRCLR;            /*!< DMAC Bus Error Clear Register                */
} TSB_DMA_TypeDef;

/**
  * @brief 12-bit Analog to Digital Converter (ADC)
  */
typedef struct
{
  __IO uint32_t CR0;               /*!< ADC Control Register 0                       */
  __IO uint32_t CR1;               /*!< AD Control Register 1                        */
  __I  uint32_t ST;                /*!< AD Status Register                           */
  __IO uint32_t CLK;               /*!< AD Conversion Clock Setting Register         */
  __IO uint32_t MOD0;              /*!< AD Mode Setting Register 0                   */
  __IO uint32_t MOD1;              /*!< AD Mode Setting Register 1                   */
  __IO uint32_t MOD2;              /*!< AD Mode Setting Register 2                   */
       uint32_t RESERVED0;
  __IO uint32_t CMPEN;             /*!< AD Monitor Function Enable Register          */
  __IO uint32_t CMPCR0;            /*!< AD Monitor Function Setting Register 0       */
  __IO uint32_t CMPCR1;            /*!< AD Monitor Function Setting Register 1       */
  __IO uint32_t CMP0;              /*!< AD Conversion Result Comparison Register 0   */
  __IO uint32_t CMP1;              /*!< AD Conversion Result Comparison Register 1   */
       uint32_t RESERVED1[3];
  __IO uint32_t PSEL0;             /*!< AD PMD Trigger Program Number Select Register 0*/
  __IO uint32_t PSEL1;             /*!< AD PMD Trigger Program Number Select Register 1*/
  __IO uint32_t PSEL2;             /*!< AD PMD Trigger Program Number Select Register 2*/
  __IO uint32_t PSEL3;             /*!< AD PMD Trigger Program Number Select Register 3*/
  __IO uint32_t PSEL4;             /*!< AD PMD Trigger Program Number Select Register 4*/
  __IO uint32_t PSEL5;             /*!< AD PMD Trigger Program Number Select Register 5*/
  __IO uint32_t PSEL6;             /*!< AD PMD Trigger Program Number Select Register 6*/
  __IO uint32_t PSEL7;             /*!< AD PMD Trigger Program Number Select Register 7*/
  __IO uint32_t PSEL8;             /*!< AD PMD Trigger Program Number Select Register 8*/
  __IO uint32_t PSEL9;             /*!< AD PMD Trigger Program Number Select Register 9*/
  __IO uint32_t PSEL10;            /*!< AD PMD Trigger Program Number Select Register 10*/
  __IO uint32_t PSEL11;            /*!< AD PMD Trigger Program Number Select Register 11*/
  __IO uint32_t PINTS0;            /*!< AD PMD Trigger Interrupt Select Register 0   */
  __IO uint32_t PINTS1;            /*!< AD PMD Trigger Interrupt Select Register 1   */
  __IO uint32_t PINTS2;            /*!< AD PMD Trigger Interrupt Select Register 2   */
  __IO uint32_t PINTS3;            /*!< AD PMD Trigger Interrupt Select Register 3   */
  __IO uint32_t PINTS4;            /*!< AD PMD Trigger Interrupt Select Register 4   */
  __IO uint32_t PINTS5;            /*!< AD PMD Trigger Interrupt Select Register 5   */
  __IO uint32_t PINTS6;            /*!< AD PMD Trigger Interrupt Select Register 6   */
  __IO uint32_t PINTS7;            /*!< AD PMD Trigger Interrupt Select Register 7   */
  __IO uint32_t PREGS;             /*!< AD PMD Trigger Storage Select Register       */
  __IO uint32_t TRM;               /*!< AD Trimming Setting Register                 */
       uint32_t RESERVED2;
  __IO uint32_t EXAZSEL;           /*!< AD Sampling Time Select Register             */
  __IO uint32_t PSET0;             /*!< AD PMD Trigger Program Register 0            */
  __IO uint32_t PSET1;             /*!< AD PMD Trigger Program Register 1            */
  __IO uint32_t PSET2;             /*!< AD PMD Trigger Program Register 2            */
  __IO uint32_t PSET3;             /*!< AD PMD Trigger Program Register 3            */
  __IO uint32_t PSET4;             /*!< AD PMD Trigger Program Register 4            */
  __IO uint32_t PSET5;             /*!< AD PMD Trigger Program Register 5            */
  __IO uint32_t PSET6;             /*!< AD PMD Trigger Program Register 6            */
  __IO uint32_t PSET7;             /*!< AD PMD Trigger Program Register 7            */
  __IO uint32_t TSET0;             /*!< AD General Purpose Start-up Factor Program Register 0*/
  __IO uint32_t TSET1;             /*!< AD General Purpose Start-up Factor Program Register 0*/
  __IO uint32_t TSET2;             /*!< AD General Purpose Start-up Factor Program Register 1*/
  __IO uint32_t TSET3;             /*!< AD General Purpose Start-up Factor Program Register 2*/
  __IO uint32_t TSET4;             /*!< AD General Purpose Start-up Factor Program Register 4*/
  __IO uint32_t TSET5;             /*!< AD General Purpose Start-up Factor Program Register 5*/
  __IO uint32_t TSET6;             /*!< AD General Purpose Start-up Factor Program Register 6*/
  __IO uint32_t TSET7;             /*!< AD General Purpose Start-up Factor Program Register 7*/
  __IO uint32_t TSET8;             /*!< AD General Purpose Start-up Factor Program Register 8*/
  __IO uint32_t TSET9;             /*!< AD General Purpose Start-up Factor Program Register 9*/
  __IO uint32_t TSET10;            /*!< AD General Purpose Start-up Factor Program Register 10*/
  __IO uint32_t TSET11;            /*!< AD General Purpose Start-up Factor Program Register 11*/
  __IO uint32_t TSET12;            /*!< AD General Purpose Start-up Factor Program Register 12*/
  __IO uint32_t TSET13;            /*!< AD General Purpose Start-up Factor Program Register 13*/
  __IO uint32_t TSET14;            /*!< AD General Purpose Start-up Factor Program Register 14*/
  __IO uint32_t TSET15;            /*!< AD General Purpose Start-up Factor Program Register 15*/
  __IO uint32_t TSET16;            /*!< AD General Purpose Start-up Factor Program Register 16*/
  __IO uint32_t TSET17;            /*!< AD General Purpose Start-up Factor Program Register 17*/
  __IO uint32_t TSET18;            /*!< AD General Purpose Start-up Factor Program Register 18*/
  __IO uint32_t TSET19;            /*!< AD General Purpose Start-up Factor Program Register 19*/
  __IO uint32_t TSET20;            /*!< AD General Purpose Start-up Factor Program Register 20*/
  __IO uint32_t TSET21;            /*!< AD General Purpose Start-up Factor Program Register 21*/
  __IO uint32_t TSET22;            /*!< AD General Purpose Start-up Factor Program Register 22*/
  __IO uint32_t TSET23;            /*!< AD General Purpose Start-up Factor Program Register 23*/
       uint32_t RESERVED3[8];
  __I  uint32_t REG0;              /*!< AD Conversion Result Storage Register 0      */
  __I  uint32_t REG1;              /*!< AD Conversion Result Storage Register 1      */
  __I  uint32_t REG2;              /*!< AD Conversion Result Storage Register 2      */
  __I  uint32_t REG3;              /*!< AD Conversion Result Storage Register 3      */
  __I  uint32_t REG4;              /*!< AD Conversion Result Storage Register 4      */
  __I  uint32_t REG5;              /*!< AD Conversion Result Storage Register 5      */
  __I  uint32_t REG6;              /*!< AD Conversion Result Storage Register 6      */
  __I  uint32_t REG7;              /*!< AD Conversion Result Storage Register 7      */
  __I  uint32_t REG8;              /*!< AD Conversion Result Storage Register 8      */
  __I  uint32_t REG9;              /*!< AD Conversion Result Storage Register 9      */
  __I  uint32_t REG10;             /*!< AD Conversion Result Storage Register 10     */
  __I  uint32_t REG11;             /*!< AD Conversion Result Storage Register 11     */
  __I  uint32_t REG12;             /*!< AD Conversion Result Storage Register 12     */
  __I  uint32_t REG13;             /*!< AD Conversion Result Storage Register 13     */
  __I  uint32_t REG14;             /*!< AD Conversion Result Storage Register 14     */
  __I  uint32_t REG15;             /*!< AD Conversion Result Storage Register 15     */
  __I  uint32_t REG16;             /*!< AD Conversion Result Storage Register 16     */
  __I  uint32_t REG17;             /*!< AD Conversion Result Storage Register 17     */
  __I  uint32_t REG18;             /*!< AD Conversion Result Storage Register 18     */
  __I  uint32_t REG19;             /*!< AD Conversion Result Storage Register 19     */
  __I  uint32_t REG20;             /*!< AD Conversion Result Storage Register 20     */
  __I  uint32_t REG21;             /*!< AD Conversion Result Storage Register 21     */
  __I  uint32_t REG22;             /*!< AD Conversion Result Storage Register 22     */
  __I  uint32_t REG23;             /*!< AD Conversion Result Storage Register 23     */
} TSB_AD_TypeDef;

/**
  * @brief 32-bit Timer Event Counter (T32A)
  */
typedef struct
{
  __IO uint32_t MOD;               /*!< T32A Mode Register                           */
       uint32_t RESERVED0[15];
  __IO uint32_t RUNA;              /*!< T32A Run Register A                          */
  __IO uint32_t CRA;               /*!< T32A Counter Control Register A              */
  __IO uint32_t CAPCRA;            /*!< T32A Capture Control Register A              */
  __IO uint32_t OUTCRA0;           /*!< T32A Output Control Register A0              */
  __IO uint32_t OUTCRA1;           /*!< T32A Output Control Register A1              */
  __IO uint32_t STA;               /*!< T32A Status Register A                       */
  __IO uint32_t IMA;               /*!< T32A Interrupt Mask Register A               */
  __I  uint32_t TMRA;              /*!< T32A Counter Capture Register A              */
  __IO uint32_t RELDA;             /*!< T32A Counter Reload Register A               */
  __IO uint32_t RGA0;              /*!< T32A Timer Register A0                       */
  __IO uint32_t RGA1;              /*!< T32A Timer Register A1                       */
  __I  uint32_t CAPA0;             /*!< T32A Capture A0                              */
  __I  uint32_t CAPA1;             /*!< T32A Capture A1                              */
  __IO uint32_t DMAA;              /*!< T32A DMA Request Enable Register A           */
  __I  uint32_t CPA0;              /*!< T32A Compare Register A0                     */
  __I  uint32_t CPA1;              /*!< T32A Compare Register A1                     */
  __IO uint32_t RUNB;              /*!< T32A Run Register B                          */
  __IO uint32_t CRB;               /*!< T32A Counter Control Register B              */
  __IO uint32_t CAPCRB;            /*!< T32A Capture Control Register B              */
  __IO uint32_t OUTCRB0;           /*!< T32A Output Control Register B0              */
  __IO uint32_t OUTCRB1;           /*!< T32A Output Control Register B1              */
  __IO uint32_t STB;               /*!< T32A Status Register B                       */
  __IO uint32_t IMB;               /*!< T32A Interrupt Mask Register B               */
  __I  uint32_t TMRB;              /*!< T32A Counter Capture Register B              */
  __IO uint32_t RELDB;             /*!< T32A Counter Reload Register B               */
  __IO uint32_t RGB0;              /*!< T32A Timer Register B0                       */
  __IO uint32_t RGB1;              /*!< T32A Timer Register B1                       */
  __I  uint32_t CAPB0;             /*!< T32A Capture Register B0                     */
  __I  uint32_t CAPB1;             /*!< T32A Capture Register B1                     */
  __IO uint32_t DMAB;              /*!< T32A DMA Request Enable Register B           */
  __I  uint32_t CPB0;              /*!< T32A Compare Register B0                     */
  __I  uint32_t CPB1;              /*!< T32A Compare Register B1                     */
  __IO uint32_t RUNC;              /*!< T32A Run Register C                          */
  __IO uint32_t CRC;               /*!< T32A Counter Control Register C              */
  __IO uint32_t CAPCRC;            /*!< T32A Capture Control Register C              */
  __IO uint32_t OUTCRC0;           /*!< T32A Output control Register C0              */
  __IO uint32_t OUTCRC1;           /*!< T32A Output Control Register C1              */
  __IO uint32_t STC;               /*!< T32A Status Register C                       */
  __IO uint32_t IMC;               /*!< T32A Interrupt Mask Register C               */
  __I  uint32_t TMRC;              /*!< T32A Counter Capture Register C              */
  __IO uint32_t RELDC;             /*!< T32A Counter Reload Register C               */
  __IO uint32_t RGC0;              /*!< T32A Timer Register C0                       */
  __IO uint32_t RGC1;              /*!< T32A Timer Register C1                       */
  __I  uint32_t CAPC0;             /*!< T32A Capture Register C0                     */
  __I  uint32_t CAPC1;             /*!< T32A Capture Register C1                     */
  __IO uint32_t DMAC;              /*!< T32A DMA Request Enable Register C           */
  __IO uint32_t PLSCR;             /*!< T32A Pulse Counter Control Register          */
  __I  uint32_t CPC0;              /*!< T32A Compare Register C0                     */
  __I  uint32_t CPC1;              /*!< T32A Compare Register C1                     */
} TSB_T32A_TypeDef;

/**
  * @brief Advanced Programmable Motor Control Circuit 2 (A-PMD2)
  */
typedef struct
{
  __IO uint32_t MDEN;              /*!< A-PMD2 PMD Enable Register                   */
  __IO uint32_t PORTMD;            /*!< A-PMD2 Port Output Mode Register             */
  __IO uint32_t MDCR;              /*!< PMD Control Register                         */
  __I  uint32_t CARSTA;            /*!< A-PMD2 PWM Carrier Status Register           */
  __I  uint32_t BCARI;             /*!< A-PMD2 PWM Basic Carrier Register            */
  __IO uint32_t RATE;              /*!< A-PMD2 PWM Frequency Register                */
  __IO uint32_t CMPU;              /*!< A-PMD2 PWM Duty Comparison U Register        */
  __IO uint32_t CMPV;              /*!< A-PMD2 PWM Duty Comparison V Register        */
  __IO uint32_t CMPW;              /*!< A-PMD2 PWM Duty Comparison W Register        */
  __IO uint32_t MODESEL;           /*!< A-PMD2 Mode Selection Register               */
  __IO uint32_t MDOUT;             /*!< A-PMD2 PMD Conduction Control Register       */
  __IO uint32_t MDPOT;             /*!< A-PMD2 PMD Output Setting Register           */
  __O  uint32_t EMGREL;            /*!< A-PMD2 EMG Release Register                  */
  __IO uint32_t EMGCR;             /*!< A-PMD2 EMG Control Register                  */
  __I  uint32_t EMGSTA;            /*!< A-PMD2 EMG Status Register                   */
  __IO uint32_t OVVCR;             /*!< A-PMD2 OVV Control Register                  */
  __I  uint32_t OVVSTA;            /*!< A-PMD2 OVV Status Register                   */
  __IO uint32_t DTR;               /*!< A-PMD2 Dead Time Register                    */
  __IO uint32_t TRGCMP0;           /*!< A-PMD2 Trigger Comparison 0 Register         */
  __IO uint32_t TRGCMP1;           /*!< A-PMD2 Trigger Comparison 1 Register         */
  __IO uint32_t TRGCMP2;           /*!< A-PMD2 Trigger Comparison 2 Register         */
  __IO uint32_t TRGCMP3;           /*!< A-PMD2 Trigger Comparison 3 Register         */
  __IO uint32_t TRGCR;             /*!< A-PMD2 Trigger Control Register              */
  __IO uint32_t TRGMD;             /*!< A-PMD2 Trigger Output Mode Setting Register  */
  __IO uint32_t TRGSEL;            /*!< A-PMD2 Trigger Output Selection Register     */
  __IO uint32_t TRGSYNCR;          /*!< A-PMD2 Trigger Update Timing Setting Register*/
  __IO uint32_t UVPWMPH;           /*!< A-PMD2 U-phase and V-phase Phase Difference Register*/
  __IO uint32_t WPWMPH;            /*!< A-PMD2 W-phase Phase Difference Register     */
  __IO uint32_t MBUFCR;            /*!< A-PMD2 Intermediate Buffer Control Register  */
  __IO uint32_t SYNCCR;            /*!< A-PMD2 Synchronization Control Register      */
  __IO uint32_t DBGOUTCR;          /*!< A-PMD2 Debug output control                  */
       uint32_t RESERVED0[2];
  __IO uint32_t TRGCMP4;           /*!< A-PMD2 Trigger Comparison 4 Register         */
  __IO uint32_t TRGCMP5;           /*!< A-PMD2 Trigger Comparison 5 Register         */
  __IO uint32_t TRGCMP6;           /*!< A-PMD2 Trigger Comparison 6 Register         */
  __IO uint32_t TRGCR2;            /*!< A-PMD2 Trigger Control Register 2            */
  __IO uint32_t CMPU2;             /*!< A-PMD2 PWM Duty Comparison U Register 2      */
  __IO uint32_t CMPV2;             /*!< A-PMD2 PWM Duty Comparison V Register 2      */
  __IO uint32_t CMPW2;             /*!< A-PMD2 PWM Duty Comparison W Register 2      */
} TSB_PMD_TypeDef;

/**
  * @brief Serial Peripheral Interface (TSPI)
  */
typedef struct
{
  __IO uint32_t CR0;               /*!< TSPI Control Register 0                      */
  __IO uint32_t CR1;               /*!< TSPI Control Register 1                      */
  __IO uint32_t CR2;               /*!< TSPI Control Register 2                      */
  __IO uint32_t CR3;               /*!< TSPI Control Register 3                      */
  __IO uint32_t BR;                /*!< TSPI Baud Rate Register                      */
  __IO uint32_t FMTR0;             /*!< TSPI Format Control Register 0               */
  __IO uint32_t FMTR1;             /*!< TSPI Format Control Register 1               */
  __IO uint32_t SECTCR0;           /*!< TSPI Sector Mode Control Register 0          */
  __IO uint32_t SECTCR1;           /*!< TSPI Sector Mode Control Register 1          */
       uint32_t RESERVED0[55];
  __IO uint32_t DR;                /*!< TSPI Data Register                           */
       uint32_t RESERVED1[63];
  __IO uint32_t SR;                /*!< TSPI Status Register                         */
  __IO uint32_t ERR;               /*!< TSPI Error Flag Register                     */
} TSB_TSPI_TypeDef;

/**
  * @brief Asynchronous Serial Communication Circuit (UART)
  */
typedef struct
{
  __IO uint32_t SWRST;             /*!< UART Software Reset Register                 */
  __IO uint32_t CR0;               /*!< UART Control Register 0                      */
  __IO uint32_t CR1;               /*!< UART Control Register 1                      */
  __IO uint32_t CLK;               /*!< UART Clock Control Register                  */
  __IO uint32_t BRD;               /*!< UART Baud Rate Register                      */
  __IO uint32_t TRANS;             /*!< UART Transfer Enable Register                */
  __IO uint32_t DR;                /*!< UART Data Register                           */
  __IO uint32_t SR;                /*!< UART Status Register                         */
  __IO uint32_t FIFOCLR;           /*!< UART FIFO Clear Register                     */
  __IO uint32_t ERR;               /*!< UART Error Register                          */
} TSB_UART_TypeDef;

/**
  * @brief I2C Interface Version A (EI2C)
  */
typedef struct
{
  __IO uint32_t ARST;              /*!< EI2C I2C Reset Register                      */
  __IO uint32_t AEN;               /*!< EI2C I2C Bus Enable Register                 */
  __IO uint32_t ACR0;              /*!< EI2C I2C Control Register 0                  */
  __IO uint32_t ACR1;              /*!< EI2C I2C Control Register 1                  */
  __IO uint32_t ADBRT;             /*!< EI2C I2C Transmission Data Buffer Register   */
  __I  uint32_t ADBRR;             /*!< EI2C I2C Reception Data Buffer Register      */
  __I  uint32_t ASR0;              /*!< EI2C I2C Status Register 0                   */
  __IO uint32_t ASR1;              /*!< EI2C I2C Status Register 1                   */
  __IO uint32_t APRS;              /*!< EI2C I2C Prescaler Clock Setting Register    */
  __IO uint32_t ASCL;              /*!< EI2C I2C SCL Width Setting Register          */
  __IO uint32_t AAR1;              /*!< EI2C I2C 1st Slave Address Register          */
  __IO uint32_t AAR2;              /*!< EI2C I2C 2nd Slave Address Register          */
  __IO uint32_t AIE;               /*!< EI2C I2C Interrupt/DMA Setting Register      */
  __I  uint32_t APM;               /*!< EI2C I2C Bus Pin Monitor Register            */
} TSB_EI2C_TypeDef;

/**
  * @brief Port A
  */
typedef struct
{
  __IO uint32_t DATA;              /*!< Port A Data Register                         */
  __IO uint32_t CR;                /*!< Port A Output Control Register               */
  __IO uint32_t FR1;               /*!< Port A Function Register 1                   */
  __IO uint32_t FR2;               /*!< Port A Function Register 2                   */
  __IO uint32_t FR3;               /*!< Port A Function Register 3                   */
  __IO uint32_t FR4;               /*!< Port A Function Register 4                   */
  __IO uint32_t FR5;               /*!< Port A Function Register 5                   */
  __IO uint32_t FR6;               /*!< Port A Function Register 6                   */
  __IO uint32_t FR7;               /*!< Port A Function Register 7                   */
  __IO uint32_t FR8;               /*!< Port A Function Register 8                   */
  __IO uint32_t OD;                /*!< Port A Open Drain Control Register           */
  __IO uint32_t PUP;               /*!< Port A Pull-up Control Register              */
  __IO uint32_t PDN;               /*!< Port A Pull-down Control Register            */
       uint32_t RESERVED0;
  __IO uint32_t IE;                /*!< Port A Input Control Register                */
} TSB_PA_TypeDef;

/**
  * @brief Port B
  */
typedef struct
{
  __IO uint32_t DATA;              /*!< Port B Data Register                         */
  __IO uint32_t CR;                /*!< Port B Output Control Register               */
       uint32_t RESERVED0[2];
  __IO uint32_t FR3;               /*!< Port B Function Register 3                   */
  __IO uint32_t FR4;               /*!< Port B Function Register 4                   */
       uint32_t RESERVED1;
  __IO uint32_t FR6;               /*!< Port B Function Register 6                   */
  __IO uint32_t FR7;               /*!< Port B Function Register 7                   */
  __IO uint32_t FR8;               /*!< Port B Function Register 8                   */
  __IO uint32_t OD;                /*!< Port B Open Drain Control Register           */
  __IO uint32_t PUP;               /*!< Port B Pull-up Control Register              */
  __IO uint32_t PDN;               /*!< Port B Pull-down Control Register            */
       uint32_t RESERVED2;
  __IO uint32_t IE;                /*!< Port B Input Control Register                */
} TSB_PB_TypeDef;

/**
  * @brief Port C
  */
typedef struct
{
  __IO uint32_t DATA;              /*!< Port C Data Register                         */
  __IO uint32_t CR;                /*!< Port C Output Control Register               */
  __IO uint32_t FR1;               /*!< Port C Function Register 1                   */
  __IO uint32_t FR2;               /*!< Port C Function Register 2                   */
  __IO uint32_t FR3;               /*!< Port C Function Register 3                   */
  __IO uint32_t FR4;               /*!< Port C Function Register 4                   */
  __IO uint32_t FR5;               /*!< Port C Function Register 5                   */
  __IO uint32_t FR6;               /*!< Port C Function Register 6                   */
  __IO uint32_t FR7;               /*!< Port C Function Register 7                   */
  __IO uint32_t FR8;               /*!< Port C Function Register 8                   */
  __IO uint32_t OD;                /*!< Port C Open Drain Control Register           */
  __IO uint32_t PUP;               /*!< Port C Pull-up Control Register              */
  __IO uint32_t PDN;               /*!< Port C Pull-down Control Register            */
       uint32_t RESERVED0;
  __IO uint32_t IE;                /*!< Port C Input Control Register                */
} TSB_PC_TypeDef;

/**
  * @brief Port D
  */
typedef struct
{
  __IO uint32_t DATA;              /*!< Port D Data Register                         */
  __IO uint32_t CR;                /*!< Port D Output Control Register               */
  __IO uint32_t FR1;               /*!< Port D Function Register 1                   */
  __IO uint32_t FR2;               /*!< Port D Function Register 2                   */
  __IO uint32_t FR3;               /*!< Port D Function Register 3                   */
  __IO uint32_t FR4;               /*!< Port D Function Register 4                   */
  __IO uint32_t FR5;               /*!< Port D Function Register 5                   */
  __IO uint32_t FR6;               /*!< Port D Function Register 6                   */
  __IO uint32_t FR7;               /*!< Port D Function Register 7                   */
  __IO uint32_t FR8;               /*!< Port D Function Register 8                   */
  __IO uint32_t OD;                /*!< Port D Open Drain Control Register           */
  __IO uint32_t PUP;               /*!< Port D Pull-up Control Register              */
  __IO uint32_t PDN;               /*!< Port D Pull-down Control Register            */
       uint32_t RESERVED0;
  __IO uint32_t IE;                /*!< Port D Input Control Register                */
} TSB_PD_TypeDef;

/**
  * @brief Port E
  */
typedef struct
{
  __IO uint32_t DATA;              /*!< Port E Data Register                         */
  __IO uint32_t CR;                /*!< Port E Output Control Register               */
       uint32_t RESERVED0[8];
  __IO uint32_t OD;                /*!< Port E Open Drain Control Register           */
  __IO uint32_t PUP;               /*!< Port E Pull-up Control Register              */
  __IO uint32_t PDN;               /*!< Port E Pull-down Control Register            */
       uint32_t RESERVED1;
  __IO uint32_t IE;                /*!< Port E Input Control Register                */
} TSB_PE_TypeDef;

/**
  * @brief Port F
  */
typedef struct
{
  __IO uint32_t DATA;              /*!< Port F Data Register                         */
  __IO uint32_t CR;                /*!< Port F Output Control Register               */
       uint32_t RESERVED0[8];
  __IO uint32_t OD;                /*!< Port F Open Drain Control Register           */
  __IO uint32_t PUP;               /*!< Port F Pull-up Control Register              */
  __IO uint32_t PDN;               /*!< Port F Pull-down Control Register            */
       uint32_t RESERVED1;
  __IO uint32_t IE;                /*!< Port F Input Control Register                */
} TSB_PF_TypeDef;

/**
  * @brief Port G
  */
typedef struct
{
  __IO uint32_t DATA;              /*!< Port G Data Register                         */
  __IO uint32_t CR;                /*!< Port G Output Control Register               */
  __IO uint32_t FR1;               /*!< Port G Function Register 1                   */
  __IO uint32_t FR2;               /*!< Port G Function Register 2                   */
  __IO uint32_t FR3;               /*!< Port G Function Register 3                   */
  __IO uint32_t FR4;               /*!< Port G Function Register 4                   */
  __IO uint32_t FR5;               /*!< Port G Function Register 5                   */
  __IO uint32_t FR6;               /*!< Port G Function Register 6                   */
  __IO uint32_t FR7;               /*!< Port G Function Register 7                   */
  __IO uint32_t FR8;               /*!< Port G Function Register 8                   */
  __IO uint32_t OD;                /*!< Port G Open Drain Control Register           */
  __IO uint32_t PUP;               /*!< Port G Pull-up Control Register              */
  __IO uint32_t PDN;               /*!< Port G Pull-down Control Register            */
       uint32_t RESERVED0;
  __IO uint32_t IE;                /*!< Port G Input Control Register                */
} TSB_PG_TypeDef;

/**
  * @brief Port H
  */
typedef struct
{
  __IO uint32_t DATA;              /*!< Port H Data Register                         */
  __IO uint32_t CR;                /*!< Port H Output Control Register               */
       uint32_t RESERVED0[5];
  __IO uint32_t FR6;               /*!< Port H Function Register 6                   */
  __IO uint32_t FR7;               /*!< Port H Function Register 7                   */
  __IO uint32_t FR8;               /*!< Port H Function Register 8                   */
  __IO uint32_t OD;                /*!< Port H Open Drain Control Register           */
       uint32_t RESERVED1;
  __IO uint32_t PDN;               /*!< Port H Pull-down Control Register            */
       uint32_t RESERVED2;
  __IO uint32_t IE;                /*!< Port H Input Control Register                */
} TSB_PH_TypeDef;

/**
  * @brief Port J
  */
typedef struct
{
  __IO uint32_t DATA;              /*!< Port J Data Register                         */
  __IO uint32_t CR;                /*!< Port J Output Control Register               */
  __IO uint32_t FR1;               /*!< Port J Function Register 1                   */
  __IO uint32_t FR2;               /*!< Port J Function Register 2                   */
       uint32_t RESERVED0[2];
  __IO uint32_t FR5;               /*!< Port J Function Register 5                   */
  __IO uint32_t FR6;               /*!< Port J Function Register 6                   */
  __IO uint32_t FR7;               /*!< Port J Function Register 7                   */
  __IO uint32_t FR8;               /*!< Port J Function Register 8                   */
  __IO uint32_t OD;                /*!< Port J Open Drain Control Register           */
  __IO uint32_t PUP;               /*!< Port J Pull-up Control Register              */
  __IO uint32_t PDN;               /*!< Port J Pull-down Control Register            */
       uint32_t RESERVED1;
  __IO uint32_t IE;                /*!< Port J Input Control Register                */
} TSB_PJ_TypeDef;

/**
  * @brief Clock Control and Operation Mode (CG)
  */
typedef struct
{
  __IO uint32_t PROTECT;           /*!< CG CG Write Protect Register                 */
  __IO uint32_t OSCCR;             /*!< CG Oscillation Control Register              */
  __IO uint32_t SYSCR;             /*!< CG System Clock Control Register             */
  __IO uint32_t STBYCR;            /*!< CG Standby Control Register                  */
  __IO uint32_t SCOCR;             /*!< CG SCOUT Output Control Register             */
       uint32_t RESERVED0[3];
  __IO uint32_t PLL0SEL;           /*!< CG PLL Selection Register                    */
       uint32_t RESERVED1[3];
  __IO uint32_t WUPHCR;            /*!< CG High-speed Oscillation Warming up Register*/
       uint32_t RESERVED2[7];
  __IO uint32_t FSYSENA;           /*!< CG fsys Supply and Stop Register A           */
  __IO uint32_t FSYSENB;           /*!< CG fsys Supply and Stop Register B           */
  __IO uint32_t FCEN;              /*!< CG fc Supply and Stop Register               */
  __IO uint32_t SPCLKEN;           /*!< CG Clock for ADC and Debug Circuit Supply and Stop Register*/
} TSB_CG_TypeDef;

/**
  * @brief Trimming Circuit (TRM)
  */
typedef struct
{
  __IO uint32_t OSCPRO;            /*!< TRM Protection Register                      */
  __IO uint32_t OSCEN;             /*!< TRM User Trimming Value Enable Register      */
       uint32_t RESERVED0[2];
  __I  uint32_t OSCINIT0;          /*!< TRM Initial Trimming Value Monitor Register 0*/
  __I  uint32_t OSCINIT1;          /*!< TRM Initial Trimming Value Monitor Register 1*/
  __I  uint32_t OSCINIT2;          /*!< TRM Initial Trimming Value Monitor Register 2*/
       uint32_t RESERVED1;
  __IO uint32_t OSCSET0;           /*!< TRM User Trimming Value Setting Register 0   */
  __IO uint32_t OSCSET1;           /*!< TRM User Trimming Value Setting Register 1   */
  __IO uint32_t OSCSET2;           /*!< TRM User Trimming Value Setting Register 2   */
} TSB_TRM_TypeDef;

/**
  * @brief Interrupt Control Registers B (IB)
  */
typedef struct
{
       uint8_t  RESERVED0[16];
  __IO uint8_t  NIC00;             /*!< Non-maskable Interrupt B Control Register 00 */
       uint8_t  RESERVED1[79];
  __IO uint8_t  IMC000;            /*!< Interrupt B Mode Control Register 000        */
  __IO uint8_t  IMC001;            /*!< Interrupt B Mode Control Register 001        */
  __IO uint8_t  IMC002;            /*!< Interrupt B Mode Control Register 002        */
  __IO uint8_t  IMC003;            /*!< Interrupt B Mode Control Register 003        */
  __IO uint8_t  IMC004;            /*!< Interrupt B Mode Control Register 004        */
  __IO uint8_t  IMC005;            /*!< Interrupt B Mode Control Register 005        */
  __IO uint8_t  IMC006;            /*!< Interrupt B Mode Control Register 006        */
  __IO uint8_t  IMC007;            /*!< Interrupt B Mode Control Register 007        */
  __IO uint8_t  IMC008;            /*!< Interrupt B Mode Control Register 008        */
  __IO uint8_t  IMC009;            /*!< Interrupt B Mode Control Register 009        */
  __IO uint8_t  IMC010;            /*!< Interrupt B Mode Control Register 010        */
  __IO uint8_t  IMC011;            /*!< Interrupt B Mode Control Register 011        */
  __IO uint8_t  IMC012;            /*!< Interrupt B Mode Control Register 012        */
  __IO uint8_t  IMC013;            /*!< Interrupt B Mode Control Register 013        */
  __IO uint8_t  IMC014;            /*!< Interrupt B Mode Control Register 014        */
  __IO uint8_t  IMC015;            /*!< Interrupt B Mode Control Register 015        */
  __IO uint8_t  IMC016;            /*!< Interrupt B Mode Control Register 016        */
  __IO uint8_t  IMC017;            /*!< Interrupt B Mode Control Register 017        */
  __IO uint8_t  IMC018;            /*!< Interrupt B Mode Control Register 018        */
  __IO uint8_t  IMC019;            /*!< Interrupt B Mode Control Register 019        */
  __IO uint8_t  IMC020;            /*!< Interrupt B Mode Control Register 020        */
  __IO uint8_t  IMC021;            /*!< Interrupt B Mode Control Register 021        */
  __IO uint8_t  IMC022;            /*!< Interrupt B Mode Control Register 022        */
  __IO uint8_t  IMC023;            /*!< Interrupt B Mode Control Register 023        */
  __IO uint8_t  IMC024;            /*!< Interrupt B Mode Control Register 024        */
  __IO uint8_t  IMC025;            /*!< Interrupt B Mode Control Register 025        */
  __IO uint8_t  IMC026;            /*!< Interrupt B Mode Control Register 026        */
  __IO uint8_t  IMC027;            /*!< Interrupt B Mode Control Register 027        */
  __IO uint8_t  IMC028;            /*!< Interrupt B Mode Control Register 028        */
  __IO uint8_t  IMC029;            /*!< Interrupt B Mode Control Register 029        */
  __IO uint8_t  IMC030;            /*!< Interrupt B Mode Control Register 030        */
  __IO uint8_t  IMC031;            /*!< Interrupt B Mode Control Register 031        */
  __IO uint8_t  IMC032;            /*!< Interrupt B Mode Control Register 032        */
  __IO uint8_t  IMC033;            /*!< Interrupt B Mode Control Register 033        */
  __IO uint8_t  IMC034;            /*!< Interrupt B Mode Control Register 034        */
  __IO uint8_t  IMC035;            /*!< Interrupt B Mode Control Register 035        */
  __IO uint8_t  IMC036;            /*!< Interrupt B Mode Control Register 036        */
  __IO uint8_t  IMC037;            /*!< Interrupt B Mode Control Register 037        */
  __IO uint8_t  IMC038;            /*!< Interrupt B Mode Control Register 038        */
  __IO uint8_t  IMC039;            /*!< Interrupt B Mode Control Register 039        */
  __IO uint8_t  IMC040;            /*!< Interrupt B Mode Control Register 040        */
  __IO uint8_t  IMC041;            /*!< Interrupt B Mode Control Register 041        */
  __IO uint8_t  IMC042;            /*!< Interrupt B Mode Control Register 042        */
  __IO uint8_t  IMC043;            /*!< Interrupt B Mode Control Register 043        */
  __IO uint8_t  IMC044;            /*!< Interrupt B Mode Control Register 044        */
  __IO uint8_t  IMC045;            /*!< Interrupt B Mode Control Register 045        */
  __IO uint8_t  IMC046;            /*!< Interrupt B Mode Control Register 046        */
  __IO uint8_t  IMC047;            /*!< Interrupt B Mode Control Register 047        */
  __IO uint8_t  IMC048;            /*!< Interrupt B Mode Control Register 048        */
       uint8_t  RESERVED2;
  __IO uint8_t  IMC050;            /*!< Interrupt B Mode Control Register 050        */
  __IO uint8_t  IMC051;            /*!< Interrupt B Mode Control Register 051        */
  __IO uint8_t  IMC052;            /*!< Interrupt B Mode Control Register 052        */
  __IO uint8_t  IMC053;            /*!< Interrupt B Mode Control Register 053        */
  __IO uint8_t  IMC054;            /*!< Interrupt B Mode Control Register 054        */
  __IO uint8_t  IMC055;            /*!< Interrupt B Mode Control Register 055        */
  __IO uint8_t  IMC056;            /*!< Interrupt B Mode Control Register 056        */
  __IO uint8_t  IMC057;            /*!< Interrupt B Mode Control Register 057        */
  __IO uint8_t  IMC058;            /*!< Interrupt B Mode Control Register 058        */
  __IO uint8_t  IMC059;            /*!< Interrupt B Mode Control Register 059        */
  __IO uint8_t  IMC060;            /*!< Interrupt B Mode Control Register 060        */
  __IO uint8_t  IMC061;            /*!< Interrupt B Mode Control Register 061        */
} TSB_IB_TypeDef;

/**
  * @brief Interrupt Monitor Register (IMN)
  */
typedef struct
{
  __I  uint32_t FLGNMI;            /*!< IMN Non-maskable Interrupt Monitor Flag Register*/
  __I  uint32_t FLG1;              /*!< IMN Interrupt Monitor Flag Register 1        */
       uint32_t RESERVED0;
  __I  uint32_t FLG3;              /*!< IMN Interrupt Monitor Flag Register 3        */
  __I  uint32_t FLG4;              /*!< IMN Interrupt Monitor Flag Register 4        */
} TSB_IMN_TypeDef;

/**
  * @brief Oscillation Frequency Detector (OFD)
  */
typedef struct
{
  __IO uint32_t CR1;               /*!< OFD Frequency Detection Control Register 1   */
  __IO uint32_t CR2;               /*!< OFD Frequency Detection Control Register 2   */
  __IO uint32_t MN0;               /*!< OFD Minimum Detection Frequency Setting Register 0*/
  __IO uint32_t MN1;               /*!< OFD Minimum Detection Frequency Setting Register 1*/
  __IO uint32_t MX0;               /*!< OFD Maximum Detection Frequency Setting Register 0*/
  __IO uint32_t MX1;               /*!< OFD Maximum Detection Frequency Setting Register 1*/
  __IO uint32_t RST;               /*!< OFD Reset Control Register                   */
  __I  uint32_t STAT;              /*!< OFD Status Register                          */
  __IO uint32_t MON;               /*!< OFD Detection Target Clock 1 Monitor Setting Register*/
} TSB_OFD_TypeDef;

/**
  * @brief Advanced Vector Engine 2 (A-VE2)
  */
typedef struct
{
  __IO uint32_t EN;                /*!< A-VE2 VE Operation Enable/Disable Register   */
  __IO uint32_t CPURUNTRG;         /*!< A-VE2 CPU Start Trigger Selection Register   */
       uint32_t RESERVED0[2];
  __IO uint32_t REPTIME;           /*!< A-VE2 Operation Schedule Repeat Number Selection Register*/
  __IO uint32_t TRGMODE;           /*!< A-VE2 Start Trigger Mode Setting Register    */
  __IO uint32_t ERRINTEN;          /*!< A-VEW2 Error Interrupt Enable/Disable Setting Register*/
  __IO uint32_t COMPEND;           /*!< A-VE2 VE Forcible Termination Register       */
  __I  uint32_t ERRDET;            /*!< A-VE2 Error Detection Register               */
  __I  uint32_t SCHTASKRUN;        /*!< A-VE2 Schedule Operation Status/Ongoing Task Number Register*/
       uint32_t RESERVED1;
  __IO uint32_t TMPREG0;           /*!< A-VE2 Temporary Register 0                   */
  __IO uint32_t TMPREG1;           /*!< A-VE2 Temporary Register 1                   */
  __IO uint32_t TMPREG2;           /*!< A-VE2 Temporary Register 2                   */
  __IO uint32_t TMPREG3;           /*!< A-VE2 Temporary Register 3                   */
  __IO uint32_t TMPREG4;           /*!< A-VE2 Temporary Register 4                   */
  __IO uint32_t TMPREG5;           /*!< A-VE2 Temporary Register 5                   */
  __IO uint32_t MCTLF;             /*!< A-VE2 Status Register                        */
  __IO uint32_t MODE;              /*!< A-VE2 Task Control Mode Register             */
  __IO uint32_t FMODE;             /*!< A-VE2 Flow Control Register                  */
  __IO uint32_t TPWM;              /*!< A-VE2 PWM Period Rate Setting Register       */
  __IO uint32_t OMEGA;             /*!< A-VE2 Rotational Speed Setting Register      */
  __IO uint32_t THETA;             /*!< A-VE2 Motor Phase Setting Register           */
  __IO uint32_t IDREF;             /*!< A-VE2 d-axis Current Reference Setting Register*/
  __IO uint32_t IQREF;             /*!< A-VE2 q-axis Current Reference Setting Register*/
  __IO uint32_t VD;                /*!< A-VE2 d-axis Voltage Register                */
  __IO uint32_t VQ;                /*!< A-VE2 q-axis Voltage Register                */
  __IO uint32_t CIDKI;             /*!< A-VE2 d-axis Current Integral Coefficient Setting Register for PI Control*/
  __IO uint32_t CIDKP;             /*!< A-VE2 d-axis Current Proportional Coefficient Setting Register for PI Control*/
  __IO uint32_t CIQKI;             /*!< A-VE2 q-axis Current Integral Coefficient Setting Register for PI Control*/
  __IO uint32_t CIQKP;             /*!< A-VE2 q-axis Current Proportional Coefficient Setting Register for PI Control*/
  __IO uint32_t VDIH;              /*!< A-VE2 d-axis Voltage Integral Coefficient Store Register for PI Control (Upper 32 bits)*/
  __IO uint32_t VDILH;             /*!< A-VE2 d-axis Voltage Integral Coefficient Store Register for PI Control (Lower 16 bits)*/
  __IO uint32_t VQIH;              /*!< A-VE2 q-axis Voltage Integral Coefficient Store Register for PI Control (Upper 32 bits)*/
  __IO uint32_t VQILH;             /*!< A-VE2 q-axis Voltage Integral Coefficient Store Register for PI Control (Lower 16 bits)*/
  __IO uint32_t FPWMCHG;           /*!< A-VE2 PWM Switching Speed Setting Register   */
  __IO uint32_t PWMOFS;            /*!< A-VE2 PWM SHIFT2 Offset Register             */
       uint32_t RESERVED2;
  __IO uint32_t TRGCRC;            /*!< A-VE2 Synchronous Trigger Correction Setting Register*/
  __IO uint32_t VDCL;              /*!< A-VE2 DC2 Supply Voltage Register            */
  __IO uint32_t COS;               /*!< A-VE2 Cosine Value Register of THATA         */
  __IO uint32_t SIN;               /*!< A-VE2 Sine Value Register of THATA           */
  __IO uint32_t COSM;              /*!< A-VE2 Previous Cosine Value Register         */
  __IO uint32_t SINM;              /*!< A-VE2  Previous Sine Value Register          */
  __IO uint32_t SECTOR;            /*!< A-VE2 Sector Information Register            */
  __IO uint32_t SECTORM;           /*!< A-VE2 Previous Sector Information Register   */
  __IO uint32_t IAO;               /*!< A-VE2 a-phase Zero-current Register          */
  __IO uint32_t IBO;               /*!< A-VE2 b-phase Zero-current Register          */
  __IO uint32_t ICO;               /*!< A-VE2 c-phase Zero-current Register          */
  __IO uint32_t IAADC;             /*!< A-VE2 ADC Conversion Result Register for a-phase Current*/
  __IO uint32_t IBADC;             /*!< A-VE2 ADC Conversion Result Register for b-phase Current*/
  __IO uint32_t ICADC;             /*!< A-VE2 ADC Conversion Result Register for c-phase Current*/
  __IO uint32_t VDC;               /*!< A-VE2 DC Supply Voltage Register             */
  __IO uint32_t ID;                /*!< A-VE2 d-axis Current Register                */
  __IO uint32_t IQ;                /*!< A-VE2 q-axis Current Register                */
  __IO uint32_t EDDELTA;           /*!< A-VE2 d-axis Induced Voltage (Declination Output) Register*/
  __IO uint32_t EQDELTA;           /*!< A-VE2 q-axis Induced Voltage (Declination Output) Register*/
       uint32_t RESERVED3[5];
  __IO uint32_t FMODEM;            /*!< A-VE2 Flow Control Previous Value Register   */
       uint32_t RESERVED4[31];
  __IO uint32_t TADC;              /*!< A-VE2 ADC Conversion Time Setting Register   */
  __IO uint32_t CMPU;              /*!< A-VE2 U-phase PWM Duty Register              */
  __IO uint32_t CMPV;              /*!< A-VE2 V-phase PWM Duty Register              */
  __IO uint32_t CMPW;              /*!< A-VE2 W-phase PWM Duty Register              */
  __IO uint32_t OUTCR;             /*!< A-VE2 PMD Output Control Register            */
  __IO uint32_t TRGCMP0;           /*!< A-VE2 PMD Trigger Timing Setting Register 0  */
  __IO uint32_t TRGCMP1;           /*!< A-VE2 PMD Trigger Timing Setting Register 1  */
  __IO uint32_t TRGSEL;            /*!< Synchronous Trigger Selection Register       */
  __O  uint32_t DUTYZERO;          /*!< A-VE2 Zero Vector Duty Register              */
  __IO uint32_t ATANX;             /*!< A-VE2 ATAN2 Function X Input Register        */
  __IO uint32_t ATANY;             /*!< A-VE2 ATAN2 Function Y Input Register        */
  __IO uint32_t SQRTIN;            /*!< A-VE2 SQRT Function Input Register           */
  __IO uint32_t SQRTOUT;           /*!< A-VE2 SQRT Function Output Register          */
       uint32_t RESERVED5[4];
  __IO uint32_t PIOLIM;            /*!< A-VE2 Output Limitation Register for PI Control*/
  __IO uint32_t CIDKG;             /*!< A-VE2 d-axis Coefficient Range Setting Register for PI Control*/
  __IO uint32_t CIQKG;             /*!< A-VE2 q-axis Coefficient Range Setting Register for PI Control*/
  __IO uint32_t VSLIM;             /*!< A-VE2 Voltage Scalar Limitation Register     */
  __IO uint32_t VDQ;               /*!< A-VE2 Voltage Scalar Register                */
  __IO uint32_t DELTA;             /*!< A-VE2 Declination Angle Register             */
  __IO uint32_t CPHI;              /*!< A-VE2 Motor Interlinkage Magnetic Flux Register*/
  __IO uint32_t CLD;               /*!< A-VE2 Motor d-axis Inductance Value Register */
  __IO uint32_t CLQ;               /*!< A-VE2 Motor q-axis Inductance Value Register */
  __IO uint32_t CR;                /*!< A-VE2 Motor Resistance Value Register        */
  __IO uint32_t CPHIG;             /*!< A-VE2 Motor Magnetic Flux Range Setting Register*/
  __IO uint32_t CLG;               /*!< A-VE2 Motor Inductance Range Setting Register*/
  __IO uint32_t CRG;               /*!< A-VE2 Motor Resistance Range Setting Register*/
  __IO uint32_t VDE;               /*!< A-VE2 d-axis Voltage Register For Non-interference Control*/
  __IO uint32_t VQE;               /*!< A-VE2 q-axis Voltage Register For Non-interference Control*/
  __IO uint32_t DTC;               /*!< A-VE2 Dead Time Compensation Register        */
  __IO uint32_t HYS;               /*!< A-VE2 Hysteresis Width Register for Current Polarity Determination*/
  __IO uint32_t DTCS;              /*!< A-VE2 Dead Time Compensation Control/Status Register*/
  __IO uint32_t PWMMAX;            /*!< A-VE2 PWM Upper-Limit Setting Register       */
  __IO uint32_t PWMMIN;            /*!< A-VE2 PWM Lower-Limit Setting Register       */
  __IO uint32_t THTCLP;            /*!< A-VE2 Clipped Phase Value Setting Register   */
  __IO uint32_t HYS2;              /*!< A-VE2 Hysteresis Width Register 2 for Current Polarity Determination*/
  __IO uint32_t VALPHA;            /*!< A-VE2 ALPHA-axis Voltage Register            */
  __IO uint32_t VBETA;             /*!< A-VE2 BETA-axis Voltage Register             */
  __IO uint32_t VDUTYA;            /*!< A-VE2 a-phase Voltage Duty Register          */
  __IO uint32_t VDUTYB;            /*!< A-VE2 b-phase Voltage Duty Register          */
  __IO uint32_t VDUTYC;            /*!< A-VE2 c-phase Voltage Duty Register          */
  __IO uint32_t IALPHA;            /*!< A-VE2 ALPHA-axis Current Register            */
  __IO uint32_t IBETA;             /*!< A-VE2 BETA-axis Current Register             */
  __IO uint32_t IA;                /*!< A-VE2 a-phase Current Register               */
  __IO uint32_t IB;                /*!< A-VE2 b-phase Current Register               */
  __IO uint32_t IC;                /*!< A-VE2 c-phase Current Register               */
  __IO uint32_t VDELTA;            /*!< A-VE2 Voltage Declination Angle Register     */
  __IO uint32_t VDCRC;             /*!< A-VE2 d-axis Voltage Correction Register     */
  __IO uint32_t VQCRC;             /*!< A-VE2 q-axis Voltage Correction Register     */
  __IO uint32_t ATANTHETA;         /*!< A-VE2 ATAN2 Function Phase Difference Register*/
       uint32_t RESERVED6[13];
  __IO uint32_t TSKINITP;          /*!< A-VE2 Program Task Pointer Start Register    */
  __IO uint32_t TSKPGM0;           /*!< A-VE2 Program Task Register 0                */
  __IO uint32_t TSKPGM1;           /*!< A-VE2 Program Task Register 1                */
  __IO uint32_t TSKPGM2;           /*!< A-VE2 Program Task Register 2                */
  __IO uint32_t TSKPGM3;           /*!< A-VE2 Program Task Register 3                */
  __IO uint32_t TSKPGM4;           /*!< A-VE2 Program Task Register 4                */
  __IO uint32_t TSKPGM5;           /*!< A-VE2 Program Task Register 5                */
  __IO uint32_t TSKPGM6;           /*!< A-VE2 Program Task Register 6                */
  __IO uint32_t TSKPGM7;           /*!< A-VE2 Program Task Register 7                */
  __IO uint32_t TSKPGM8;           /*!< A-VE2 Program Task Register 8                */
  __IO uint32_t TSKPGM9;           /*!< A-VE2 Program Task Register 9                */
  __IO uint32_t TSKPGM10;          /*!< A-VE2 Program Task Register 10               */
  __IO uint32_t TSKPGM11;          /*!< A-VE2 Program Task Register 11               */
  __IO uint32_t TSKPGM12;          /*!< A-VE2 Program Task Register 12               */
  __IO uint32_t TSKPGM13;          /*!< A-VE2 Program Task Register 13               */
  __IO uint32_t TSKPGM14;          /*!< A-VE2 Program Task Register 14               */
  __IO uint32_t TSKPGM15;          /*!< A-VE2 Program Task Register 15               */
  __IO uint32_t TSKPGM16;          /*!< A-VE2 Program Task Register 16               */
  __IO uint32_t TSKPGM17;          /*!< A-VE2 Program Task Register 17               */
  __IO uint32_t TSKPGM18;          /*!< A-VE2 Program Task Register 18               */
  __IO uint32_t TSKPGM19;          /*!< A-VE2 Program Task Register 19               */
  __IO uint32_t TSKPGM20;          /*!< A-VE2 Program Task Register 20               */
  __IO uint32_t TSKPGM21;          /*!< A-VE2 Program Task Register 21               */
  __IO uint32_t TSKPGM22;          /*!< A-VE2 Program Task Register 22               */
  __IO uint32_t TSKPGM23;          /*!< A-VE2 Program Task Register 23               */
  __IO uint32_t TSKPGM24;          /*!< A-VE2 Program Task Register 24               */
  __IO uint32_t TSKPGM25;          /*!< A-VE2 Program Task Register 25               */
  __IO uint32_t TSKPGM26;          /*!< A-VE2 Program Task Register 26               */
  __IO uint32_t TSKPGM27;          /*!< A-VE2 Program Task Register 27               */
  __IO uint32_t TSKPGM28;          /*!< A-VE2 Program Task Register 28               */
  __IO uint32_t TSKPGM29;          /*!< A-VE2 Program Task Register 29               */
  __IO uint32_t TSKPGM30;          /*!< A-VE2 Program Task Register 30               */
  __IO uint32_t TSKPGM31;          /*!< A-VE2 Program Task Register 31               */
       uint32_t RESERVED7;
  __IO uint32_t RAMTSKCONFG1;      /*!< A-VE2 SRAM TasK Setting Register 1           */
  __IO uint32_t ROMCONFG;          /*!< A-VE2 VEROM Setting Register                 */
} TSB_VE_TypeDef;

/**
  * @brief Drive-capability Control
  */
typedef struct
{
  __IO uint32_t CR0;               /*!< Drive-capability Control Register 0          */
       uint32_t RESERVED0[63];
  __IO uint32_t CR1;               /*!< Drive-capability Control Register 1          */
} TSB_DRV_TypeDef;

/**
  * @brief Flash Memory (FC)
  */
typedef struct
{
       uint32_t RESERVED0[4];
  __IO uint32_t CPROMR;            /*!< FC Chip Protect Mask Register                */
  __I  uint32_t CPROTCONSR;        /*!< FC Chip Protect and TOSHIBA Test Mode Control Status Register*/
  __O  uint32_t KCR;               /*!< FC Code Register                             */
       uint32_t RESERVED1;
  __I  uint32_t SR0;               /*!< FC Status Register 0                         */
       uint32_t RESERVED2[3];
  __I  uint32_t FPROSR0;           /*!< FC Flash Protect Status Register 0           */
       uint32_t RESERVED3[7];
  __IO uint32_t FPROMR0;           /*!< FC Flash Protect Mask Register 0             */
       uint32_t RESERVED4[11];
  __I  uint32_t USRCODE0;          /*!< FC User Code Register 0                      */
  __I  uint32_t USRCODE1;          /*!< FC User Code Register 1                      */
  __I  uint32_t USRCODE2;          /*!< FC User Code Register 2                      */
  __I  uint32_t USRCODE3;          /*!< FC User Code Register 3                      */
  __I  uint32_t NRFPSR;            /*!< FC Non-removable Flash Protect Status Register*/
  __I  uint32_t LOCKSR;            /*!< FC Lock Status Register                      */
       uint32_t RESERVED5[42];
  __IO uint32_t AREASEL;           /*!< FC Area Selection Register                   */
       uint32_t RESERVED6[4];
  __IO uint32_t ACCR;              /*!< FC Access Control Register                   */
} TSB_FC_TypeDef;


/* Memory map */
#define FLASH_BASE            (0x00000000UL)
#define RAM_BASE              (0x20000000UL)
#define PERI_BASE             (0x40000000UL)


#define TSB_SMI0_BASE              (PERI_BASE  + 0x003C000UL)
#define TSB_IA_BASE                (PERI_BASE  + 0x003E000UL)
#define TSB_RLM_BASE               (PERI_BASE  + 0x003E400UL)
#define TSB_LVD_BASE               (PERI_BASE  + 0x003EC00UL)
#define TSB_DNFA_BASE              (PERI_BASE  + 0x0040200UL)
#define TSB_DNFB_BASE              (PERI_BASE  + 0x0040300UL)
#define TSB_TSEL0_BASE             (PERI_BASE  + 0x0040400UL)
#define TSB_SIWD0_BASE             (PERI_BASE  + 0x0040600UL)
#define TSB_RPAR0_BASE             (PERI_BASE  + 0x0043000UL)
#define TSB_CRC_BASE               (PERI_BASE  + 0x0043100UL)
#define TSB_SAM_BASE               (PERI_BASE  + 0x0043400UL)
#define TSB_DMAA_BASE              (PERI_BASE  + 0x0044000UL)
#define TSB_ADA_BASE               (PERI_BASE  + 0x005A000UL)
#define TSB_T32A0_BASE             (PERI_BASE  + 0x0061000UL)
#define TSB_T32A1_BASE             (PERI_BASE  + 0x0061400UL)
#define TSB_T32A2_BASE             (PERI_BASE  + 0x0061800UL)
#define TSB_T32A3_BASE             (PERI_BASE  + 0x0061C00UL)
#define TSB_T32A4_BASE             (PERI_BASE  + 0x0062000UL)
#define TSB_PMD0_BASE              (PERI_BASE  + 0x0068C00UL)
#define TSB_TSPI0_BASE             (PERI_BASE  + 0x006A000UL)
#define TSB_TSPI1_BASE             (PERI_BASE  + 0x006A400UL)
#define TSB_TSPI2_BASE             (PERI_BASE  + 0x006A800UL)
#define TSB_UART0_BASE             (PERI_BASE  + 0x006E000UL)
#define TSB_UART1_BASE             (PERI_BASE  + 0x006E400UL)
#define TSB_UART2_BASE             (PERI_BASE  + 0x006E800UL)
#define TSB_UART3_BASE             (PERI_BASE  + 0x006EC00UL)
#define TSB_UART4_BASE             (PERI_BASE  + 0x006F000UL)
#define TSB_UART5_BASE             (PERI_BASE  + 0x006F400UL)
#define TSB_EI2C0_BASE             (PERI_BASE  + 0x0071000UL)
#define TSB_EI2C1_BASE             (PERI_BASE  + 0x0072000UL)
#define TSB_PA_BASE                (PERI_BASE  + 0x0080000UL)
#define TSB_PB_BASE                (PERI_BASE  + 0x0080100UL)
#define TSB_PC_BASE                (PERI_BASE  + 0x0080200UL)
#define TSB_PD_BASE                (PERI_BASE  + 0x0080300UL)
#define TSB_PE_BASE                (PERI_BASE  + 0x0080400UL)
#define TSB_PF_BASE                (PERI_BASE  + 0x0080500UL)
#define TSB_PG_BASE                (PERI_BASE  + 0x0080600UL)
#define TSB_PH_BASE                (PERI_BASE  + 0x0080700UL)
#define TSB_PJ_BASE                (PERI_BASE  + 0x0080800UL)
#define TSB_CG_BASE                (PERI_BASE  + 0x0083000UL)
#define TSB_TRM_BASE               (PERI_BASE  + 0x0083100UL)
#define TSB_IB_BASE                (PERI_BASE  + 0x0083200UL)
#define TSB_IMN_BASE               (PERI_BASE  + 0x0083300UL)
#define TSB_OFD_BASE               (PERI_BASE  + 0x0084000UL)
#define TSB_VE0_BASE               (PERI_BASE  + 0x008B000UL)
#define TSB_DRV_BASE               (PERI_BASE  + 0x0090000UL)
#define TSB_FC_BASE                (PERI_BASE  + 0x1DFF0000UL)


/* Peripheral declaration */
#define TSB_SMI0                   ((    TSB_SMI_TypeDef *)  TSB_SMI0_BASE)
#define TSB_IA                     ((     TSB_IA_TypeDef *)    TSB_IA_BASE)
#define TSB_RLM                    ((    TSB_RLM_TypeDef *)   TSB_RLM_BASE)
#define TSB_LVD                    ((    TSB_LVD_TypeDef *)   TSB_LVD_BASE)
#define TSB_DNFA                   ((    TSB_DNF_TypeDef *)  TSB_DNFA_BASE)
#define TSB_DNFB                   ((    TSB_DNF_TypeDef *)  TSB_DNFB_BASE)
#define TSB_TSEL0                  ((   TSB_TSEL_TypeDef *) TSB_TSEL0_BASE)
#define TSB_SIWD0                  ((   TSB_SIWD_TypeDef *) TSB_SIWD0_BASE)
#define TSB_RPAR0                  ((   TSB_RPAR_TypeDef *) TSB_RPAR0_BASE)
#define TSB_CRC                    ((    TSB_CRC_TypeDef *)   TSB_CRC_BASE)
#define TSB_SAM                    ((    TSB_SAM_TypeDef *)   TSB_SAM_BASE)
#define TSB_DMAA                   ((    TSB_DMA_TypeDef *)  TSB_DMAA_BASE)
#define TSB_ADA                    ((     TSB_AD_TypeDef *)   TSB_ADA_BASE)
#define TSB_T32A0                  ((   TSB_T32A_TypeDef *) TSB_T32A0_BASE)
#define TSB_T32A1                  ((   TSB_T32A_TypeDef *) TSB_T32A1_BASE)
#define TSB_T32A2                  ((   TSB_T32A_TypeDef *) TSB_T32A2_BASE)
#define TSB_T32A3                  ((   TSB_T32A_TypeDef *) TSB_T32A3_BASE)
#define TSB_T32A4                  ((   TSB_T32A_TypeDef *) TSB_T32A4_BASE)
#define TSB_PMD0                   ((    TSB_PMD_TypeDef *)  TSB_PMD0_BASE)
#define TSB_TSPI0                  ((   TSB_TSPI_TypeDef *) TSB_TSPI0_BASE)
#define TSB_TSPI1                  ((   TSB_TSPI_TypeDef *) TSB_TSPI1_BASE)
#define TSB_TSPI2                  ((   TSB_TSPI_TypeDef *) TSB_TSPI2_BASE)
#define TSB_UART0                  ((   TSB_UART_TypeDef *) TSB_UART0_BASE)
#define TSB_UART1                  ((   TSB_UART_TypeDef *) TSB_UART1_BASE)
#define TSB_UART2                  ((   TSB_UART_TypeDef *) TSB_UART2_BASE)
#define TSB_UART3                  ((   TSB_UART_TypeDef *) TSB_UART3_BASE)
#define TSB_UART4                  ((   TSB_UART_TypeDef *) TSB_UART4_BASE)
#define TSB_UART5                  ((   TSB_UART_TypeDef *) TSB_UART5_BASE)
#define TSB_EI2C0                  ((   TSB_EI2C_TypeDef *) TSB_EI2C0_BASE)
#define TSB_EI2C1                  ((   TSB_EI2C_TypeDef *) TSB_EI2C1_BASE)
#define TSB_PA                     ((     TSB_PA_TypeDef *)    TSB_PA_BASE)
#define TSB_PB                     ((     TSB_PB_TypeDef *)    TSB_PB_BASE)
#define TSB_PC                     ((     TSB_PC_TypeDef *)    TSB_PC_BASE)
#define TSB_PD                     ((     TSB_PD_TypeDef *)    TSB_PD_BASE)
#define TSB_PE                     ((     TSB_PE_TypeDef *)    TSB_PE_BASE)
#define TSB_PF                     ((     TSB_PF_TypeDef *)    TSB_PF_BASE)
#define TSB_PG                     ((     TSB_PG_TypeDef *)    TSB_PG_BASE)
#define TSB_PH                     ((     TSB_PH_TypeDef *)    TSB_PH_BASE)
#define TSB_PJ                     ((     TSB_PJ_TypeDef *)    TSB_PJ_BASE)
#define TSB_CG                     ((     TSB_CG_TypeDef *)    TSB_CG_BASE)
#define TSB_TRM                    ((    TSB_TRM_TypeDef *)   TSB_TRM_BASE)
#define TSB_IB                     ((     TSB_IB_TypeDef *)    TSB_IB_BASE)
#define TSB_IMN                    ((    TSB_IMN_TypeDef *)   TSB_IMN_BASE)
#define TSB_OFD                    ((    TSB_OFD_TypeDef *)   TSB_OFD_BASE)
#define TSB_VE0                    ((     TSB_VE_TypeDef *)   TSB_VE0_BASE)
#define TSB_DRV                    ((    TSB_DRV_TypeDef *)   TSB_DRV_BASE)
#define TSB_FC                     ((     TSB_FC_TypeDef *)    TSB_FC_BASE)


/* Bit-Band for Device Specific Peripheral Registers */
#define BITBAND_OFFSET (0x02000000UL)
#define BITBAND_PERI_BASE (PERI_BASE + BITBAND_OFFSET)
#define BITBAND_PERI(addr, bitnum) (BITBAND_PERI_BASE + (((uint32_t)(addr) - PERI_BASE) << 5) + ((uint32_t)(bitnum) << 2))


/** @} */ /* End of group Device_Peripheral_registers */

#ifdef __cplusplus
}
#endif

#endif  /* __TMPM4V4_H__ */

/** @} */ /* End of group TMPM4V4 */
/** @} */ /* End of group TOSHIBA_TXZplus_MICROCONTROLLER */
