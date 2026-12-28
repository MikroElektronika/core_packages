/*
 * Component description for PCR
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
#ifndef _MEC155x_PCR_COMPONENT_H_
#define _MEC155x_PCR_COMPONENT_H_
#define _MEC155x_PCR_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_PCR The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PCR */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PCR_100                        /**< (PCR) Module ID */
#define REV_PCR 0x10                   /**< (PCR) Module revision */

/* -------- PCR_SYS_SLP_CTRL : (PCR Offset: 0x00) (R/W 32) System Sleep Control -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SL_MOD:1;                  /**< bit:      0  Selects the System Sleep mode            */
    uint32_t :1;                        /**< bit:      1  Reserved */
    uint32_t REG_STNDBY_EN:1;           /**< bit:      2  Regulator Standby Enable                 */
    uint32_t SLP_ALL:1;                 /**< bit:      3  Initiates the System Sleep mode          */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SYS_SLP_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SYS_SLP_CTRL_OFFSET             (0x00)                                        /**<  (PCR_SYS_SLP_CTRL) System Sleep Control  Offset */
#define PCR_SYS_SLP_CTRL_RESETVALUE         _U_(0x00)                                     /**<  (PCR_SYS_SLP_CTRL) System Sleep Control  Reset Value */

#define PCR_SYS_SLP_CTRL_SL_MOD_Pos         0                                              /**< (PCR_SYS_SLP_CTRL) Selects the System Sleep mode Position */
#define PCR_SYS_SLP_CTRL_SL_MOD_Msk         (_U_(0x1) << PCR_SYS_SLP_CTRL_SL_MOD_Pos)      /**< (PCR_SYS_SLP_CTRL) Selects the System Sleep mode Mask */
#define PCR_SYS_SLP_CTRL_SL_MOD             PCR_SYS_SLP_CTRL_SL_MOD_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SYS_SLP_CTRL_SL_MOD_Msk instead */
#define PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Pos  2                                              /**< (PCR_SYS_SLP_CTRL) Regulator Standby Enable Position */
#define PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Msk  (_U_(0x1) << PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Pos)  /**< (PCR_SYS_SLP_CTRL) Regulator Standby Enable Mask */
#define PCR_SYS_SLP_CTRL_REG_STNDBY_EN      PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SYS_SLP_CTRL_REG_STNDBY_EN_Msk instead */
#define PCR_SYS_SLP_CTRL_SLP_ALL_Pos        3                                              /**< (PCR_SYS_SLP_CTRL) Initiates the System Sleep mode Position */
#define PCR_SYS_SLP_CTRL_SLP_ALL_Msk        (_U_(0x1) << PCR_SYS_SLP_CTRL_SLP_ALL_Pos)     /**< (PCR_SYS_SLP_CTRL) Initiates the System Sleep mode Mask */
#define PCR_SYS_SLP_CTRL_SLP_ALL            PCR_SYS_SLP_CTRL_SLP_ALL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SYS_SLP_CTRL_SLP_ALL_Msk instead */
#define PCR_SYS_SLP_CTRL_MASK               _U_(0x0D)                                      /**< \deprecated (PCR_SYS_SLP_CTRL) Register MASK  (Use PCR_SYS_SLP_CTRL_Msk instead)  */
#define PCR_SYS_SLP_CTRL_Msk                _U_(0x0D)                                      /**< (PCR_SYS_SLP_CTRL) Register Mask  */


/* -------- PCR_PROC_CLK_CTRL : (PCR Offset: 0x04) (R/W 32) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DIV:8;                     /**< bit:   0..7  Selects the EC clock rate                */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_PROC_CLK_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_PROC_CLK_CTRL_OFFSET            (0x04)                                        /**<  (PCR_PROC_CLK_CTRL) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV)  Offset */
#define PCR_PROC_CLK_CTRL_RESETVALUE        _U_(0x04)                                     /**<  (PCR_PROC_CLK_CTRL) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV)  Reset Value */

#define PCR_PROC_CLK_CTRL_DIV_Pos           0                                              /**< (PCR_PROC_CLK_CTRL) Selects the EC clock rate Position */
#define PCR_PROC_CLK_CTRL_DIV_Msk           (_U_(0xFF) << PCR_PROC_CLK_CTRL_DIV_Pos)       /**< (PCR_PROC_CLK_CTRL) Selects the EC clock rate Mask */
#define PCR_PROC_CLK_CTRL_DIV(value)        (PCR_PROC_CLK_CTRL_DIV_Msk & ((value) << PCR_PROC_CLK_CTRL_DIV_Pos))
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_1_Val _U_(0x1)                                       /**< (PCR_PROC_CLK_CTRL) 1: divide 48 MHz Ring Oscillator by 1 (48 MHz Processor Clock)  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_2_Val _U_(0x2)                                       /**< (PCR_PROC_CLK_CTRL) 2: divide 48 MHz Ring Oscillator by 2 (24 MHz Processor Clock)  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_4_Val _U_(0x4)                                       /**< (PCR_PROC_CLK_CTRL) 4: divide 48 MHz Ring Oscillator by 4 (12 MHz Processor Clock)  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_16_Val _U_(0x10)                                      /**< (PCR_PROC_CLK_CTRL) 16: divide 48 MHz Ring Oscillator by 16 (3 MHz Processor Clock)  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_48_Val _U_(0x30)                                      /**< (PCR_PROC_CLK_CTRL) 48: divide 48 MHz Ring Oscillator by 48(1 MHz Processor Clock)  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_1   (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_1_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 1: divide 48 MHz Ring Oscillator by 1 (48 MHz Processor Clock) Position  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_2   (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_2_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 2: divide 48 MHz Ring Oscillator by 2 (24 MHz Processor Clock) Position  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_4   (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_4_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 4: divide 48 MHz Ring Oscillator by 4 (12 MHz Processor Clock) Position  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_16  (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_16_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 16: divide 48 MHz Ring Oscillator by 16 (3 MHz Processor Clock) Position  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_48  (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_48_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 48: divide 48 MHz Ring Oscillator by 48(1 MHz Processor Clock) Position  */
#define PCR_PROC_CLK_CTRL_MASK              _U_(0xFF)                                      /**< \deprecated (PCR_PROC_CLK_CTRL) Register MASK  (Use PCR_PROC_CLK_CTRL_Msk instead)  */
#define PCR_PROC_CLK_CTRL_Msk               _U_(0xFF)                                      /**< (PCR_PROC_CLK_CTRL) Register Mask  */


/* -------- PCR_SLOW_CLK_CTRL : (PCR Offset: 0x08) (R/W 32) Configures the EC_CLK clock domain -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DIV:10;                    /**< bit:   0..9  SLOW_CLOCK_DIVIDE. n=Divide by n; 0=Clock off */
    uint32_t :22;                       /**< bit: 10..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SLOW_CLK_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SLOW_CLK_CTRL_OFFSET            (0x08)                                        /**<  (PCR_SLOW_CLK_CTRL) Configures the EC_CLK clock domain  Offset */
#define PCR_SLOW_CLK_CTRL_RESETVALUE        _U_(0x1E0)                                    /**<  (PCR_SLOW_CLK_CTRL) Configures the EC_CLK clock domain  Reset Value */

#define PCR_SLOW_CLK_CTRL_DIV_Pos           0                                              /**< (PCR_SLOW_CLK_CTRL) SLOW_CLOCK_DIVIDE. n=Divide by n; 0=Clock off Position */
#define PCR_SLOW_CLK_CTRL_DIV_Msk           (_U_(0x3FF) << PCR_SLOW_CLK_CTRL_DIV_Pos)      /**< (PCR_SLOW_CLK_CTRL) SLOW_CLOCK_DIVIDE. n=Divide by n; 0=Clock off Mask */
#define PCR_SLOW_CLK_CTRL_DIV(value)        (PCR_SLOW_CLK_CTRL_DIV_Msk & ((value) << PCR_SLOW_CLK_CTRL_DIV_Pos))
#define PCR_SLOW_CLK_CTRL_MASK              _U_(0x3FF)                                     /**< \deprecated (PCR_SLOW_CLK_CTRL) Register MASK  (Use PCR_SLOW_CLK_CTRL_Msk instead)  */
#define PCR_SLOW_CLK_CTRL_Msk               _U_(0x3FF)                                     /**< (PCR_SLOW_CLK_CTRL) Register Mask  */


/* -------- PCR_OSC_ID : (PCR Offset: 0x0c) (R/W 32) Oscillator ID Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TEST:8;                    /**< bit:   0..7  Test bits                                */
    uint32_t PLL_LOCK:1;                /**< bit:      8  PLL Lock Status                          */
    uint32_t :23;                       /**< bit:  9..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_OSC_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_OSC_ID_OFFSET                   (0x0C)                                        /**<  (PCR_OSC_ID) Oscillator ID Register  Offset */
#define PCR_OSC_ID_RESETVALUE               _U_(0x00)                                     /**<  (PCR_OSC_ID) Oscillator ID Register  Reset Value */

#define PCR_OSC_ID_TEST_Pos                 0                                              /**< (PCR_OSC_ID) Test bits Position */
#define PCR_OSC_ID_TEST_Msk                 (_U_(0xFF) << PCR_OSC_ID_TEST_Pos)             /**< (PCR_OSC_ID) Test bits Mask */
#define PCR_OSC_ID_TEST(value)              (PCR_OSC_ID_TEST_Msk & ((value) << PCR_OSC_ID_TEST_Pos))
#define PCR_OSC_ID_PLL_LOCK_Pos             8                                              /**< (PCR_OSC_ID) PLL Lock Status Position */
#define PCR_OSC_ID_PLL_LOCK_Msk             (_U_(0x1) << PCR_OSC_ID_PLL_LOCK_Pos)          /**< (PCR_OSC_ID) PLL Lock Status Mask */
#define PCR_OSC_ID_PLL_LOCK                 PCR_OSC_ID_PLL_LOCK_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_OSC_ID_PLL_LOCK_Msk instead */
#define PCR_OSC_ID_MASK                     _U_(0x1FF)                                     /**< \deprecated (PCR_OSC_ID) Register MASK  (Use PCR_OSC_ID_Msk instead)  */
#define PCR_OSC_ID_Msk                      _U_(0x1FF)                                     /**< (PCR_OSC_ID) Register Mask  */


/* -------- PCR_PWR_RST_STS : (PCR Offset: 0x10) (R/W 32) PCR Power Reset Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :1;                        /**< bit:      0  Reserved */
    uint32_t VCC_PWRGD2_STS:1;          /**< bit:      1  Indicates the status of VCC_PWRGD2. 0 = PWRGD not asserted. 1 = PWRGD asserte. */
    uint32_t VCC_PWRGD_STS:1;           /**< bit:      2  Indicates the status of VCC_PWRGD. 0 = PWRGD not asserted. 1 = PWRGD asserte. */
    uint32_t RST_H_STS:1;               /**< bit:      3  Indicates the status of RESET_VCC. 0 = reset active. 1 = reset not active. */
    uint32_t RST_VTR_STS:1;             /**< bit:      4  Indicates the status of RESET_VTR. 0 = reset active. 1 = reset not active.(R/W1C) */
    uint32_t VBAT_RST_STS:1;            /**< bit:      5  VBAT reset status 0 = No reset occurred while VTR was off or since the last time this bit was cleared. 1 = A reset occurred.(R/WC) */
    uint32_t RST_SYS_STS:1;             /**< bit:      6  Indicates the status of RESET_SYS.(R/W1C)                0 = No reset occurred since the last time this bit was cleared.                1 = A reset occurred. */
    uint32_t JTAG_RST_STS:1;            /**< bit:      7  Indicates status of JTAG_TRST# pin.                0 = No JTAG reset occurred since the last time this bit was cleared.                1 = A reset occurred because of a JTAG command. */
    uint32_t WDT_EVENT:1;               /**< bit:      8  Indicates that a WDT_EVENT happened. (R/W1C)                0 = Not active.                1 = A WDT_EVENT occured. */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t ACTIVE_32K:1;              /**< bit:     10  32K ACTIVE (ACTIVE_32K)                  */
    uint32_t PCICLK_ACTIVE:1;           /**< bit:     11  PCICLK_ACTIVE (PCICLK_ACTIVE)            */
    uint32_t :20;                       /**< bit: 12..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_PWR_RST_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_PWR_RST_STS_OFFSET              (0x10)                                        /**<  (PCR_PWR_RST_STS) PCR Power Reset Status Register  Offset */
#define PCR_PWR_RST_STS_RESETVALUE          _U_(0x50)                                     /**<  (PCR_PWR_RST_STS) PCR Power Reset Status Register  Reset Value */

#define PCR_PWR_RST_STS_VCC_PWRGD2_STS_Pos  1                                              /**< (PCR_PWR_RST_STS) Indicates the status of VCC_PWRGD2. 0 = PWRGD not asserted. 1 = PWRGD asserte. Position */
#define PCR_PWR_RST_STS_VCC_PWRGD2_STS_Msk  (_U_(0x1) << PCR_PWR_RST_STS_VCC_PWRGD2_STS_Pos)  /**< (PCR_PWR_RST_STS) Indicates the status of VCC_PWRGD2. 0 = PWRGD not asserted. 1 = PWRGD asserte. Mask */
#define PCR_PWR_RST_STS_VCC_PWRGD2_STS      PCR_PWR_RST_STS_VCC_PWRGD2_STS_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_VCC_PWRGD2_STS_Msk instead */
#define PCR_PWR_RST_STS_VCC_PWRGD_STS_Pos   2                                              /**< (PCR_PWR_RST_STS) Indicates the status of VCC_PWRGD. 0 = PWRGD not asserted. 1 = PWRGD asserte. Position */
#define PCR_PWR_RST_STS_VCC_PWRGD_STS_Msk   (_U_(0x1) << PCR_PWR_RST_STS_VCC_PWRGD_STS_Pos)  /**< (PCR_PWR_RST_STS) Indicates the status of VCC_PWRGD. 0 = PWRGD not asserted. 1 = PWRGD asserte. Mask */
#define PCR_PWR_RST_STS_VCC_PWRGD_STS       PCR_PWR_RST_STS_VCC_PWRGD_STS_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_VCC_PWRGD_STS_Msk instead */
#define PCR_PWR_RST_STS_RST_H_STS_Pos       3                                              /**< (PCR_PWR_RST_STS) Indicates the status of RESET_VCC. 0 = reset active. 1 = reset not active. Position */
#define PCR_PWR_RST_STS_RST_H_STS_Msk       (_U_(0x1) << PCR_PWR_RST_STS_RST_H_STS_Pos)    /**< (PCR_PWR_RST_STS) Indicates the status of RESET_VCC. 0 = reset active. 1 = reset not active. Mask */
#define PCR_PWR_RST_STS_RST_H_STS           PCR_PWR_RST_STS_RST_H_STS_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_RST_H_STS_Msk instead */
#define PCR_PWR_RST_STS_RST_VTR_STS_Pos     4                                              /**< (PCR_PWR_RST_STS) Indicates the status of RESET_VTR. 0 = reset active. 1 = reset not active.(R/W1C) Position */
#define PCR_PWR_RST_STS_RST_VTR_STS_Msk     (_U_(0x1) << PCR_PWR_RST_STS_RST_VTR_STS_Pos)  /**< (PCR_PWR_RST_STS) Indicates the status of RESET_VTR. 0 = reset active. 1 = reset not active.(R/W1C) Mask */
#define PCR_PWR_RST_STS_RST_VTR_STS         PCR_PWR_RST_STS_RST_VTR_STS_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_RST_VTR_STS_Msk instead */
#define PCR_PWR_RST_STS_VBAT_RST_STS_Pos    5                                              /**< (PCR_PWR_RST_STS) VBAT reset status 0 = No reset occurred while VTR was off or since the last time this bit was cleared. 1 = A reset occurred.(R/WC) Position */
#define PCR_PWR_RST_STS_VBAT_RST_STS_Msk    (_U_(0x1) << PCR_PWR_RST_STS_VBAT_RST_STS_Pos)  /**< (PCR_PWR_RST_STS) VBAT reset status 0 = No reset occurred while VTR was off or since the last time this bit was cleared. 1 = A reset occurred.(R/WC) Mask */
#define PCR_PWR_RST_STS_VBAT_RST_STS        PCR_PWR_RST_STS_VBAT_RST_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_VBAT_RST_STS_Msk instead */
#define PCR_PWR_RST_STS_RST_SYS_STS_Pos     6                                              /**< (PCR_PWR_RST_STS) Indicates the status of RESET_SYS.(R/W1C)                0 = No reset occurred since the last time this bit was cleared.                1 = A reset occurred. Position */
#define PCR_PWR_RST_STS_RST_SYS_STS_Msk     (_U_(0x1) << PCR_PWR_RST_STS_RST_SYS_STS_Pos)  /**< (PCR_PWR_RST_STS) Indicates the status of RESET_SYS.(R/W1C)                0 = No reset occurred since the last time this bit was cleared.                1 = A reset occurred. Mask */
#define PCR_PWR_RST_STS_RST_SYS_STS         PCR_PWR_RST_STS_RST_SYS_STS_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_RST_SYS_STS_Msk instead */
#define PCR_PWR_RST_STS_JTAG_RST_STS_Pos    7                                              /**< (PCR_PWR_RST_STS) Indicates status of JTAG_TRST# pin.                0 = No JTAG reset occurred since the last time this bit was cleared.                1 = A reset occurred because of a JTAG command. Position */
#define PCR_PWR_RST_STS_JTAG_RST_STS_Msk    (_U_(0x1) << PCR_PWR_RST_STS_JTAG_RST_STS_Pos)  /**< (PCR_PWR_RST_STS) Indicates status of JTAG_TRST# pin.                0 = No JTAG reset occurred since the last time this bit was cleared.                1 = A reset occurred because of a JTAG command. Mask */
#define PCR_PWR_RST_STS_JTAG_RST_STS        PCR_PWR_RST_STS_JTAG_RST_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_JTAG_RST_STS_Msk instead */
#define PCR_PWR_RST_STS_WDT_EVENT_Pos       8                                              /**< (PCR_PWR_RST_STS) Indicates that a WDT_EVENT happened. (R/W1C)                0 = Not active.                1 = A WDT_EVENT occured. Position */
#define PCR_PWR_RST_STS_WDT_EVENT_Msk       (_U_(0x1) << PCR_PWR_RST_STS_WDT_EVENT_Pos)    /**< (PCR_PWR_RST_STS) Indicates that a WDT_EVENT happened. (R/W1C)                0 = Not active.                1 = A WDT_EVENT occured. Mask */
#define PCR_PWR_RST_STS_WDT_EVENT           PCR_PWR_RST_STS_WDT_EVENT_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_WDT_EVENT_Msk instead */
#define PCR_PWR_RST_STS_ACTIVE_32K_Pos      10                                             /**< (PCR_PWR_RST_STS) 32K ACTIVE (ACTIVE_32K) Position */
#define PCR_PWR_RST_STS_ACTIVE_32K_Msk      (_U_(0x1) << PCR_PWR_RST_STS_ACTIVE_32K_Pos)   /**< (PCR_PWR_RST_STS) 32K ACTIVE (ACTIVE_32K) Mask */
#define PCR_PWR_RST_STS_ACTIVE_32K          PCR_PWR_RST_STS_ACTIVE_32K_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_ACTIVE_32K_Msk instead */
#define PCR_PWR_RST_STS_PCICLK_ACTIVE_Pos   11                                             /**< (PCR_PWR_RST_STS) PCICLK_ACTIVE (PCICLK_ACTIVE) Position */
#define PCR_PWR_RST_STS_PCICLK_ACTIVE_Msk   (_U_(0x1) << PCR_PWR_RST_STS_PCICLK_ACTIVE_Pos)  /**< (PCR_PWR_RST_STS) PCICLK_ACTIVE (PCICLK_ACTIVE) Mask */
#define PCR_PWR_RST_STS_PCICLK_ACTIVE       PCR_PWR_RST_STS_PCICLK_ACTIVE_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_PCICLK_ACTIVE_Msk instead */
#define PCR_PWR_RST_STS_MASK                _U_(0xDFE)                                     /**< \deprecated (PCR_PWR_RST_STS) Register MASK  (Use PCR_PWR_RST_STS_Msk instead)  */
#define PCR_PWR_RST_STS_Msk                 _U_(0xDFE)                                     /**< (PCR_PWR_RST_STS) Register Mask  */


/* -------- PCR_PWR_RST_CTRL : (PCR Offset: 0x14) (R/W 32) Power Reset Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PWR_INV:1;                 /**< bit:      0  Used by FW to control internal RESET_VCC signal function and external PWROK pin. This bit is read-only when VCC_PWRGD      is de-asserted low. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t H_RST_SEL:1;               /**< bit:      8  Determines what generates the internal platform reset signal. 1=LRESET# pin; 0=eSPI PLTRST# VWire */
    uint32_t :23;                       /**< bit:  9..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_PWR_RST_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_PWR_RST_CTRL_OFFSET             (0x14)                                        /**<  (PCR_PWR_RST_CTRL) Power Reset Control Register  Offset */
#define PCR_PWR_RST_CTRL_RESETVALUE         _U_(0x101)                                    /**<  (PCR_PWR_RST_CTRL) Power Reset Control Register  Reset Value */

#define PCR_PWR_RST_CTRL_PWR_INV_Pos        0                                              /**< (PCR_PWR_RST_CTRL) Used by FW to control internal RESET_VCC signal function and external PWROK pin. This bit is read-only when VCC_PWRGD      is de-asserted low. Position */
#define PCR_PWR_RST_CTRL_PWR_INV_Msk        (_U_(0x1) << PCR_PWR_RST_CTRL_PWR_INV_Pos)     /**< (PCR_PWR_RST_CTRL) Used by FW to control internal RESET_VCC signal function and external PWROK pin. This bit is read-only when VCC_PWRGD      is de-asserted low. Mask */
#define PCR_PWR_RST_CTRL_PWR_INV            PCR_PWR_RST_CTRL_PWR_INV_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_CTRL_PWR_INV_Msk instead */
#define PCR_PWR_RST_CTRL_H_RST_SEL_Pos      8                                              /**< (PCR_PWR_RST_CTRL) Determines what generates the internal platform reset signal. 1=LRESET# pin; 0=eSPI PLTRST# VWire Position */
#define PCR_PWR_RST_CTRL_H_RST_SEL_Msk      (_U_(0x1) << PCR_PWR_RST_CTRL_H_RST_SEL_Pos)   /**< (PCR_PWR_RST_CTRL) Determines what generates the internal platform reset signal. 1=LRESET# pin; 0=eSPI PLTRST# VWire Mask */
#define PCR_PWR_RST_CTRL_H_RST_SEL          PCR_PWR_RST_CTRL_H_RST_SEL_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_CTRL_H_RST_SEL_Msk instead */
#define PCR_PWR_RST_CTRL_MASK               _U_(0x101)                                     /**< \deprecated (PCR_PWR_RST_CTRL) Register MASK  (Use PCR_PWR_RST_CTRL_Msk instead)  */
#define PCR_PWR_RST_CTRL_Msk                _U_(0x101)                                     /**< (PCR_PWR_RST_CTRL) Register Mask  */


/* -------- PCR_SYS_RST : (PCR Offset: 0x18) (R/W 32) System Reset Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :8;                        /**< bit:   0..7  Reserved */
    uint32_t SOFT_SYS_RST:1;            /**< bit:      8  A write of a 1 forces an assertion of the RESET_SYS reset signal, resetting the device. A write of 0 has no effect. */
    uint32_t :23;                       /**< bit:  9..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SYS_RST_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SYS_RST_OFFSET                  (0x18)                                        /**<  (PCR_SYS_RST) System Reset Register  Offset */
#define PCR_SYS_RST_RESETVALUE              _U_(0x00)                                     /**<  (PCR_SYS_RST) System Reset Register  Reset Value */

#define PCR_SYS_RST_SOFT_SYS_RST_Pos        8                                              /**< (PCR_SYS_RST) A write of a 1 forces an assertion of the RESET_SYS reset signal, resetting the device. A write of 0 has no effect. Position */
#define PCR_SYS_RST_SOFT_SYS_RST_Msk        (_U_(0x1) << PCR_SYS_RST_SOFT_SYS_RST_Pos)     /**< (PCR_SYS_RST) A write of a 1 forces an assertion of the RESET_SYS reset signal, resetting the device. A write of 0 has no effect. Mask */
#define PCR_SYS_RST_SOFT_SYS_RST            PCR_SYS_RST_SOFT_SYS_RST_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SYS_RST_SOFT_SYS_RST_Msk instead */
#define PCR_SYS_RST_MASK                    _U_(0x100)                                     /**< \deprecated (PCR_SYS_RST) Register MASK  (Use PCR_SYS_RST_Msk instead)  */
#define PCR_SYS_RST_Msk                     _U_(0x100)                                     /**< (PCR_SYS_RST) Register Mask  */


/* -------- PCR_PRIV_EN_LOCK : (PCR Offset: 0x24) (R/W 32) Peripheral Privilege Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOCK_EN:1;                 /**< bit:      0  Peripheral Privilege Lock Register. 1=Locked, 0=Unlocked. Locks Itself and EC_PRIV_EN0, EC_PRIV_EN1,           EC_PRIV_EN2, EC_PRIV_EN3, HOST_PRIV_EN registers */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_PRIV_EN_LOCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_PRIV_EN_LOCK_OFFSET             (0x24)                                        /**<  (PCR_PRIV_EN_LOCK) Peripheral Privilege Register  Offset */
#define PCR_PRIV_EN_LOCK_RESETVALUE         _U_(0x00)                                     /**<  (PCR_PRIV_EN_LOCK) Peripheral Privilege Register  Reset Value */

#define PCR_PRIV_EN_LOCK_LOCK_EN_Pos        0                                              /**< (PCR_PRIV_EN_LOCK) Peripheral Privilege Lock Register. 1=Locked, 0=Unlocked. Locks Itself and EC_PRIV_EN0, EC_PRIV_EN1,           EC_PRIV_EN2, EC_PRIV_EN3, HOST_PRIV_EN registers Position */
#define PCR_PRIV_EN_LOCK_LOCK_EN_Msk        (_U_(0x1) << PCR_PRIV_EN_LOCK_LOCK_EN_Pos)     /**< (PCR_PRIV_EN_LOCK) Peripheral Privilege Lock Register. 1=Locked, 0=Unlocked. Locks Itself and EC_PRIV_EN0, EC_PRIV_EN1,           EC_PRIV_EN2, EC_PRIV_EN3, HOST_PRIV_EN registers Mask */
#define PCR_PRIV_EN_LOCK_LOCK_EN            PCR_PRIV_EN_LOCK_LOCK_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PRIV_EN_LOCK_LOCK_EN_Msk instead */
#define PCR_PRIV_EN_LOCK_MASK               _U_(0x01)                                      /**< \deprecated (PCR_PRIV_EN_LOCK) Register MASK  (Use PCR_PRIV_EN_LOCK_Msk instead)  */
#define PCR_PRIV_EN_LOCK_Msk                _U_(0x01)                                      /**< (PCR_PRIV_EN_LOCK) Register Mask  */


/* -------- PCR_SLP_EN_0 : (PCR Offset: 0x30) (R/W 32) Sleep Enable 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :1;                        /**< bit:      0  Reserved */
    uint32_t OTP_SLP_EN:1;              /**< bit:      1  OTP Enable                               */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SLP_EN_0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SLP_EN_0_OFFSET                 (0x30)                                        /**<  (PCR_SLP_EN_0) Sleep Enable 0 Register  Offset */
#define PCR_SLP_EN_0_RESETVALUE             _U_(0x00)                                     /**<  (PCR_SLP_EN_0) Sleep Enable 0 Register  Reset Value */

#define PCR_SLP_EN_0_OTP_SLP_EN_Pos         1                                              /**< (PCR_SLP_EN_0) OTP Enable Position */
#define PCR_SLP_EN_0_OTP_SLP_EN_Msk         (_U_(0x1) << PCR_SLP_EN_0_OTP_SLP_EN_Pos)      /**< (PCR_SLP_EN_0) OTP Enable Mask */
#define PCR_SLP_EN_0_OTP_SLP_EN             PCR_SLP_EN_0_OTP_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_0_OTP_SLP_EN_Msk instead */
#define PCR_SLP_EN_0_MASK                   _U_(0x02)                                      /**< \deprecated (PCR_SLP_EN_0) Register MASK  (Use PCR_SLP_EN_0_Msk instead)  */
#define PCR_SLP_EN_0_Msk                    _U_(0x02)                                      /**< (PCR_SLP_EN_0) Register Mask  */


/* -------- PCR_SLP_EN_1 : (PCR Offset: 0x34) (R/W 32) Sleep Enable 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t INT_SLP_EN:1;              /**< bit:      0  Interrupt Sleep Enable                   */
    uint32_t PECI_SLP_EN:1;             /**< bit:      1  PECI Sleep Enable                        */
    uint32_t TACH0_SLP_EN:1;            /**< bit:      2  TACH0 Sleep Enable (TACH0_SLP_EN)        */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t PWM0_SLP_EN:1;             /**< bit:      4  PWM0 Sleep Enable (PWM0_SLP_EN)          */
    uint32_t PMC_SLP_EN:1;              /**< bit:      5  PMC Sleep Enable (PMC_SLP_EN)            */
    uint32_t DMA_SLP_EN:1;              /**< bit:      6  DMA Sleep Enable (DMA_SLP_EN)            */
    uint32_t TFDP_SLP_EN:1;             /**< bit:      7  TFDP Sleep Enable (TFDP_SLP_EN)          */
    uint32_t PROC_SLP_EN:1;             /**< bit:      8  PROCESSOR Sleep Enable (PROCESSOR_SLP_EN) */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t SMB0_SLP_EN:1;             /**< bit:     10  SMB0 Sleep Enable (SMB0_SLP_EN)          */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t TACH2_SLP_EN:1;            /**< bit:     12  TACH2 Sleep Enable (TACH2_SLP_EN)        */
    uint32_t :7;                        /**< bit: 13..19  Reserved */
    uint32_t PWM1_SLP_EN:1;             /**< bit:     20  PWM1 Sleep Enable (PWM1_SLP_EN)          */
    uint32_t PWM2_SLP_EN:1;             /**< bit:     21  PWM2 Sleep Enable (PWM2_SLP_EN)          */
    uint32_t PWM3_SLP_EN:1;             /**< bit:     22  PWM3 Sleep Enable (PWM3_SLP_EN)          */
    uint32_t PWM4_SLP_EN:1;             /**< bit:     23  PWM4 Sleep Enable (PWM4_SLP_EN)          */
    uint32_t PWM5_SLP_EN:1;             /**< bit:     24  PWM5 Sleep Enable (PWM5_SLP_EN)          */
    uint32_t PWM6_SLP_EN:1;             /**< bit:     25  PWM6 Sleep Enable (PWM6_SLP_EN)          */
    uint32_t PWM7_SLP_EN:1;             /**< bit:     26  PWM7 Sleep Enable (PWM7_SLP_EN)          */
    uint32_t PWM8_SLP_EN:1;             /**< bit:     27  PWM8 Sleep Enable (PWM8_SLP_EN)          */
    uint32_t :1;                        /**< bit:     28  Reserved */
    uint32_t EC_REG_BANK_SLP_EN:1;      /**< bit:     29  EC_REG_BANK Sleep Enable (EC_REG_BANK_SLP_EN) */
    uint32_t TMR16_0_SLP_EN:1;          /**< bit:     30  TIMER16_0 Sleep Enable (TIMER16_0_SLP_EN) */
    uint32_t TMR16_1_SLP_EN:1;          /**< bit:     31  TIMER16_1 Sleep Enable (TIMER16_1_SLP_EN) */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SLP_EN_1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SLP_EN_1_OFFSET                 (0x34)                                        /**<  (PCR_SLP_EN_1) Sleep Enable 1 Register  Offset */
#define PCR_SLP_EN_1_RESETVALUE             _U_(0x00)                                     /**<  (PCR_SLP_EN_1) Sleep Enable 1 Register  Reset Value */

#define PCR_SLP_EN_1_INT_SLP_EN_Pos         0                                              /**< (PCR_SLP_EN_1) Interrupt Sleep Enable Position */
#define PCR_SLP_EN_1_INT_SLP_EN_Msk         (_U_(0x1) << PCR_SLP_EN_1_INT_SLP_EN_Pos)      /**< (PCR_SLP_EN_1) Interrupt Sleep Enable Mask */
#define PCR_SLP_EN_1_INT_SLP_EN             PCR_SLP_EN_1_INT_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_INT_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PECI_SLP_EN_Pos        1                                              /**< (PCR_SLP_EN_1) PECI Sleep Enable Position */
#define PCR_SLP_EN_1_PECI_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PECI_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PECI Sleep Enable Mask */
#define PCR_SLP_EN_1_PECI_SLP_EN            PCR_SLP_EN_1_PECI_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PECI_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_TACH0_SLP_EN_Pos       2                                              /**< (PCR_SLP_EN_1) TACH0 Sleep Enable (TACH0_SLP_EN) Position */
#define PCR_SLP_EN_1_TACH0_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_1_TACH0_SLP_EN_Pos)    /**< (PCR_SLP_EN_1) TACH0 Sleep Enable (TACH0_SLP_EN) Mask */
#define PCR_SLP_EN_1_TACH0_SLP_EN           PCR_SLP_EN_1_TACH0_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_TACH0_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PWM0_SLP_EN_Pos        4                                              /**< (PCR_SLP_EN_1) PWM0 Sleep Enable (PWM0_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM0_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PWM0_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PWM0 Sleep Enable (PWM0_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM0_SLP_EN            PCR_SLP_EN_1_PWM0_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PWM0_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PMC_SLP_EN_Pos         5                                              /**< (PCR_SLP_EN_1) PMC Sleep Enable (PMC_SLP_EN) Position */
#define PCR_SLP_EN_1_PMC_SLP_EN_Msk         (_U_(0x1) << PCR_SLP_EN_1_PMC_SLP_EN_Pos)      /**< (PCR_SLP_EN_1) PMC Sleep Enable (PMC_SLP_EN) Mask */
#define PCR_SLP_EN_1_PMC_SLP_EN             PCR_SLP_EN_1_PMC_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PMC_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_DMA_SLP_EN_Pos         6                                              /**< (PCR_SLP_EN_1) DMA Sleep Enable (DMA_SLP_EN) Position */
#define PCR_SLP_EN_1_DMA_SLP_EN_Msk         (_U_(0x1) << PCR_SLP_EN_1_DMA_SLP_EN_Pos)      /**< (PCR_SLP_EN_1) DMA Sleep Enable (DMA_SLP_EN) Mask */
#define PCR_SLP_EN_1_DMA_SLP_EN             PCR_SLP_EN_1_DMA_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_DMA_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_TFDP_SLP_EN_Pos        7                                              /**< (PCR_SLP_EN_1) TFDP Sleep Enable (TFDP_SLP_EN) Position */
#define PCR_SLP_EN_1_TFDP_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_TFDP_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) TFDP Sleep Enable (TFDP_SLP_EN) Mask */
#define PCR_SLP_EN_1_TFDP_SLP_EN            PCR_SLP_EN_1_TFDP_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_TFDP_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PROC_SLP_EN_Pos        8                                              /**< (PCR_SLP_EN_1) PROCESSOR Sleep Enable (PROCESSOR_SLP_EN) Position */
#define PCR_SLP_EN_1_PROC_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PROC_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PROCESSOR Sleep Enable (PROCESSOR_SLP_EN) Mask */
#define PCR_SLP_EN_1_PROC_SLP_EN            PCR_SLP_EN_1_PROC_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PROC_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_SMB0_SLP_EN_Pos        10                                             /**< (PCR_SLP_EN_1) SMB0 Sleep Enable (SMB0_SLP_EN) Position */
#define PCR_SLP_EN_1_SMB0_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_SMB0_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) SMB0 Sleep Enable (SMB0_SLP_EN) Mask */
#define PCR_SLP_EN_1_SMB0_SLP_EN            PCR_SLP_EN_1_SMB0_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_SMB0_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_TACH2_SLP_EN_Pos       12                                             /**< (PCR_SLP_EN_1) TACH2 Sleep Enable (TACH2_SLP_EN) Position */
#define PCR_SLP_EN_1_TACH2_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_1_TACH2_SLP_EN_Pos)    /**< (PCR_SLP_EN_1) TACH2 Sleep Enable (TACH2_SLP_EN) Mask */
#define PCR_SLP_EN_1_TACH2_SLP_EN           PCR_SLP_EN_1_TACH2_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_TACH2_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PWM1_SLP_EN_Pos        20                                             /**< (PCR_SLP_EN_1) PWM1 Sleep Enable (PWM1_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM1_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PWM1_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PWM1 Sleep Enable (PWM1_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM1_SLP_EN            PCR_SLP_EN_1_PWM1_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PWM1_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PWM2_SLP_EN_Pos        21                                             /**< (PCR_SLP_EN_1) PWM2 Sleep Enable (PWM2_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM2_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PWM2_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PWM2 Sleep Enable (PWM2_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM2_SLP_EN            PCR_SLP_EN_1_PWM2_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PWM2_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PWM3_SLP_EN_Pos        22                                             /**< (PCR_SLP_EN_1) PWM3 Sleep Enable (PWM3_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM3_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PWM3_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PWM3 Sleep Enable (PWM3_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM3_SLP_EN            PCR_SLP_EN_1_PWM3_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PWM3_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PWM4_SLP_EN_Pos        23                                             /**< (PCR_SLP_EN_1) PWM4 Sleep Enable (PWM4_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM4_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PWM4_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PWM4 Sleep Enable (PWM4_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM4_SLP_EN            PCR_SLP_EN_1_PWM4_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PWM4_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PWM5_SLP_EN_Pos        24                                             /**< (PCR_SLP_EN_1) PWM5 Sleep Enable (PWM5_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM5_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PWM5_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PWM5 Sleep Enable (PWM5_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM5_SLP_EN            PCR_SLP_EN_1_PWM5_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PWM5_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PWM6_SLP_EN_Pos        25                                             /**< (PCR_SLP_EN_1) PWM6 Sleep Enable (PWM6_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM6_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PWM6_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PWM6 Sleep Enable (PWM6_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM6_SLP_EN            PCR_SLP_EN_1_PWM6_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PWM6_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PWM7_SLP_EN_Pos        26                                             /**< (PCR_SLP_EN_1) PWM7 Sleep Enable (PWM7_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM7_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PWM7_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PWM7 Sleep Enable (PWM7_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM7_SLP_EN            PCR_SLP_EN_1_PWM7_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PWM7_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_PWM8_SLP_EN_Pos        27                                             /**< (PCR_SLP_EN_1) PWM8 Sleep Enable (PWM8_SLP_EN) Position */
#define PCR_SLP_EN_1_PWM8_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_1_PWM8_SLP_EN_Pos)     /**< (PCR_SLP_EN_1) PWM8 Sleep Enable (PWM8_SLP_EN) Mask */
#define PCR_SLP_EN_1_PWM8_SLP_EN            PCR_SLP_EN_1_PWM8_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_PWM8_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Pos 29                                             /**< (PCR_SLP_EN_1) EC_REG_BANK Sleep Enable (EC_REG_BANK_SLP_EN) Position */
#define PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Msk (_U_(0x1) << PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Pos)  /**< (PCR_SLP_EN_1) EC_REG_BANK Sleep Enable (EC_REG_BANK_SLP_EN) Mask */
#define PCR_SLP_EN_1_EC_REG_BANK_SLP_EN     PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_EC_REG_BANK_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_TMR16_0_SLP_EN_Pos     30                                             /**< (PCR_SLP_EN_1) TIMER16_0 Sleep Enable (TIMER16_0_SLP_EN) Position */
#define PCR_SLP_EN_1_TMR16_0_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_1_TMR16_0_SLP_EN_Pos)  /**< (PCR_SLP_EN_1) TIMER16_0 Sleep Enable (TIMER16_0_SLP_EN) Mask */
#define PCR_SLP_EN_1_TMR16_0_SLP_EN         PCR_SLP_EN_1_TMR16_0_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_TMR16_0_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_TMR16_1_SLP_EN_Pos     31                                             /**< (PCR_SLP_EN_1) TIMER16_1 Sleep Enable (TIMER16_1_SLP_EN) Position */
#define PCR_SLP_EN_1_TMR16_1_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_1_TMR16_1_SLP_EN_Pos)  /**< (PCR_SLP_EN_1) TIMER16_1 Sleep Enable (TIMER16_1_SLP_EN) Mask */
#define PCR_SLP_EN_1_TMR16_1_SLP_EN         PCR_SLP_EN_1_TMR16_1_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_TMR16_1_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_MASK                   _U_(0xEFF015F7)                                /**< \deprecated (PCR_SLP_EN_1) Register MASK  (Use PCR_SLP_EN_1_Msk instead)  */
#define PCR_SLP_EN_1_Msk                    _U_(0xEFF015F7)                                /**< (PCR_SLP_EN_1) Register Mask  */


/* -------- PCR_SLP_EN_2 : (PCR Offset: 0x38) (R/W 32) Sleep Enable 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :1;                        /**< bit:      0  Reserved */
    uint32_t UART0_SLP_EN:1;            /**< bit:      1  UART 0 Sleep Enable                      */
    uint32_t UART1_SLP_EN:1;            /**< bit:      2  UART 1 Sleep Enable                      */
    uint32_t :8;                        /**< bit:  3..10  Reserved */
    uint32_t PARLPRT_SLP_EN:1;          /**< bit:     11  UART 1 Sleep Enable                      */
    uint32_t :7;                        /**< bit: 12..18  Reserved */
    uint32_t ESPI_SLP_EN:1;             /**< bit:     19  eSPI Sleep Enable                        */
    uint32_t :7;                        /**< bit: 20..26  Reserved */
    uint32_t SAF_BRDG_SLP_EN:1;         /**< bit:     27  SAF BRIDGE Sleep Enable                  */
    uint32_t UART2_SLP_EN:1;            /**< bit:     28  UART 2 Sleep Enable                      */
    uint32_t GLUE_SLP_EN:1;             /**< bit:     29  GLUE Sleep Enable                        */
    uint32_t UART3_SLP_EN:1;            /**< bit:     30  UART 3 Sleep Enable                      */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SLP_EN_2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SLP_EN_2_OFFSET                 (0x38)                                        /**<  (PCR_SLP_EN_2) Sleep Enable 2 Register  Offset */
#define PCR_SLP_EN_2_RESETVALUE             _U_(0x00)                                     /**<  (PCR_SLP_EN_2) Sleep Enable 2 Register  Reset Value */

#define PCR_SLP_EN_2_UART0_SLP_EN_Pos       1                                              /**< (PCR_SLP_EN_2) UART 0 Sleep Enable Position */
#define PCR_SLP_EN_2_UART0_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_2_UART0_SLP_EN_Pos)    /**< (PCR_SLP_EN_2) UART 0 Sleep Enable Mask */
#define PCR_SLP_EN_2_UART0_SLP_EN           PCR_SLP_EN_2_UART0_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_UART0_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_UART1_SLP_EN_Pos       2                                              /**< (PCR_SLP_EN_2) UART 1 Sleep Enable Position */
#define PCR_SLP_EN_2_UART1_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_2_UART1_SLP_EN_Pos)    /**< (PCR_SLP_EN_2) UART 1 Sleep Enable Mask */
#define PCR_SLP_EN_2_UART1_SLP_EN           PCR_SLP_EN_2_UART1_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_UART1_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_PARLPRT_SLP_EN_Pos     11                                             /**< (PCR_SLP_EN_2) UART 1 Sleep Enable Position */
#define PCR_SLP_EN_2_PARLPRT_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_2_PARLPRT_SLP_EN_Pos)  /**< (PCR_SLP_EN_2) UART 1 Sleep Enable Mask */
#define PCR_SLP_EN_2_PARLPRT_SLP_EN         PCR_SLP_EN_2_PARLPRT_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_PARLPRT_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_ESPI_SLP_EN_Pos        19                                             /**< (PCR_SLP_EN_2) eSPI Sleep Enable Position */
#define PCR_SLP_EN_2_ESPI_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_2_ESPI_SLP_EN_Pos)     /**< (PCR_SLP_EN_2) eSPI Sleep Enable Mask */
#define PCR_SLP_EN_2_ESPI_SLP_EN            PCR_SLP_EN_2_ESPI_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_ESPI_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Pos    27                                             /**< (PCR_SLP_EN_2) SAF BRIDGE Sleep Enable Position */
#define PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Msk    (_U_(0x1) << PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Pos)  /**< (PCR_SLP_EN_2) SAF BRIDGE Sleep Enable Mask */
#define PCR_SLP_EN_2_SAF_BRDG_SLP_EN        PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_UART2_SLP_EN_Pos       28                                             /**< (PCR_SLP_EN_2) UART 2 Sleep Enable Position */
#define PCR_SLP_EN_2_UART2_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_2_UART2_SLP_EN_Pos)    /**< (PCR_SLP_EN_2) UART 2 Sleep Enable Mask */
#define PCR_SLP_EN_2_UART2_SLP_EN           PCR_SLP_EN_2_UART2_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_UART2_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_GLUE_SLP_EN_Pos        29                                             /**< (PCR_SLP_EN_2) GLUE Sleep Enable Position */
#define PCR_SLP_EN_2_GLUE_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_2_GLUE_SLP_EN_Pos)     /**< (PCR_SLP_EN_2) GLUE Sleep Enable Mask */
#define PCR_SLP_EN_2_GLUE_SLP_EN            PCR_SLP_EN_2_GLUE_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_GLUE_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_UART3_SLP_EN_Pos       30                                             /**< (PCR_SLP_EN_2) UART 3 Sleep Enable Position */
#define PCR_SLP_EN_2_UART3_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_2_UART3_SLP_EN_Pos)    /**< (PCR_SLP_EN_2) UART 3 Sleep Enable Mask */
#define PCR_SLP_EN_2_UART3_SLP_EN           PCR_SLP_EN_2_UART3_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_UART3_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_MASK                   _U_(0x78080806)                                /**< \deprecated (PCR_SLP_EN_2) Register MASK  (Use PCR_SLP_EN_2_Msk instead)  */
#define PCR_SLP_EN_2_Msk                    _U_(0x78080806)                                /**< (PCR_SLP_EN_2) Register Mask  */


/* -------- PCR_SLP_EN_3 : (PCR Offset: 0x3c) (R/W 32) Sleep Enable 3 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :3;                        /**< bit:   0..2  Reserved */
    uint32_t ADC_SLP_EN:1;              /**< bit:      3  ADC Sleep Enable (ADC_SLP_EN)            */
    uint32_t :1;                        /**< bit:      4  Reserved */
    uint32_t PS2_0_SLP_EN:1;            /**< bit:      5  PS2_0 Sleep Enable (PS2_0_SLP_EN)        */
    uint32_t PS2_1_SLP_EN:1;            /**< bit:      6  PS2_1 Sleep Enable (PS2_1_SLP_EN)        */
    uint32_t :2;                        /**< bit:   7..8  Reserved */
    uint32_t GPSPI_0_SLP_EN:1;          /**< bit:      9  GPSPI 0 Sleep Enable (GPSPI_0_SLP_EN)    */
    uint32_t HTM_0_SLP_EN:1;            /**< bit:     10  Hibernation Timer 0 Sleep Enable (HTM_0_SLP_EN) */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t RPM2PWM0_SLP_EN:1;         /**< bit:     12  RPM to PWM 0 Sleep Enable (RPM2PWM0_SLP_EN) */
    uint32_t SMB1_SLP_EN:1;             /**< bit:     13  SMB1 Sleep Enable (SMB1_SLP_EN)          */
    uint32_t SMB2_SLP_EN:1;             /**< bit:     14  SMB2 Sleep Enable (SMB2_SLP_EN)          */
    uint32_t SMB3_SLP_EN:1;             /**< bit:     15  SMB3 Sleep Enable (SMB3_SLP_EN)          */
    uint32_t LED0_SLP_EN:1;             /**< bit:     16  LED0 Sleep Enable (LED0_SLP_EN)          */
    uint32_t LED1_SLP_EN:1;             /**< bit:     17  LED1 Sleep Enable (LED1_SLP_EN)          */
    uint32_t :1;                        /**< bit:     18  Reserved */
    uint32_t BC_LINK0_SLP_EN:1;         /**< bit:     19  BC_LINK0 Sleep Enable (BC_LINK0_SLP_EN)  */
    uint32_t SMB4_SLP_EN:1;             /**< bit:     20  SMB4 Sleep Enable (SMB4_SLP_EN)          */
    uint32_t TMR16_2_SLP_EN:1;          /**< bit:     21  TIMER16_2 Sleep Enable (TIMER16_2_SLP_EN) */
    uint32_t TMR16_3_SLP_EN:1;          /**< bit:     22  TIMER16_3 Sleep Enable (TIMER16_3_SLP_EN) */
    uint32_t TMR32_0_SLP_EN:1;          /**< bit:     23  TIMER32_0 Sleep Enable (TIMER32_0_SLP_EN) */
    uint32_t TMR32_1_SLP_EN:1;          /**< bit:     24  TIMER32_1 Sleep Enable (TIMER32_1_SLP_EN) */
    uint32_t LED3_SLP_EN:1;             /**< bit:     25  LED3 Sleep Enable (LED3_SLP_EN)          */
    uint32_t CRYPTO_SLP_EN:1;           /**< bit:     26  PKE Sleep Enable                         */
    uint32_t LED4_SLP_EN:1;             /**< bit:     27  LED 4 Sleep Enable                       */
    uint32_t LED5_HASH_SLP_EN:1;        /**< bit:     28  LED 5 Sleep Enable                       */
    uint32_t HTM_1_SLP_EN:1;            /**< bit:     29  Hibernation TIMER 1 Sleep Enable (HTM_1_SLP_EN) */
    uint32_t CCT_SLP_EN:1;              /**< bit:     30  Capture Compare Timer Sleep Enable (CCTIMER_SLP_EN) */
    uint32_t PWM9_SLP_EN:1;             /**< bit:     31  PWM9 Sleep Enable (PWM9_SLP_EN)          */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SLP_EN_3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SLP_EN_3_OFFSET                 (0x3C)                                        /**<  (PCR_SLP_EN_3) Sleep Enable 3 Register  Offset */
#define PCR_SLP_EN_3_RESETVALUE             _U_(0x00)                                     /**<  (PCR_SLP_EN_3) Sleep Enable 3 Register  Reset Value */

#define PCR_SLP_EN_3_ADC_SLP_EN_Pos         3                                              /**< (PCR_SLP_EN_3) ADC Sleep Enable (ADC_SLP_EN) Position */
#define PCR_SLP_EN_3_ADC_SLP_EN_Msk         (_U_(0x1) << PCR_SLP_EN_3_ADC_SLP_EN_Pos)      /**< (PCR_SLP_EN_3) ADC Sleep Enable (ADC_SLP_EN) Mask */
#define PCR_SLP_EN_3_ADC_SLP_EN             PCR_SLP_EN_3_ADC_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_ADC_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_PS2_0_SLP_EN_Pos       5                                              /**< (PCR_SLP_EN_3) PS2_0 Sleep Enable (PS2_0_SLP_EN) Position */
#define PCR_SLP_EN_3_PS2_0_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_3_PS2_0_SLP_EN_Pos)    /**< (PCR_SLP_EN_3) PS2_0 Sleep Enable (PS2_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_PS2_0_SLP_EN           PCR_SLP_EN_3_PS2_0_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_PS2_0_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_PS2_1_SLP_EN_Pos       6                                              /**< (PCR_SLP_EN_3) PS2_1 Sleep Enable (PS2_1_SLP_EN) Position */
#define PCR_SLP_EN_3_PS2_1_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_3_PS2_1_SLP_EN_Pos)    /**< (PCR_SLP_EN_3) PS2_1 Sleep Enable (PS2_1_SLP_EN) Mask */
#define PCR_SLP_EN_3_PS2_1_SLP_EN           PCR_SLP_EN_3_PS2_1_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_PS2_1_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_GPSPI_0_SLP_EN_Pos     9                                              /**< (PCR_SLP_EN_3) GPSPI 0 Sleep Enable (GPSPI_0_SLP_EN) Position */
#define PCR_SLP_EN_3_GPSPI_0_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_3_GPSPI_0_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) GPSPI 0 Sleep Enable (GPSPI_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_GPSPI_0_SLP_EN         PCR_SLP_EN_3_GPSPI_0_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_GPSPI_0_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_HTM_0_SLP_EN_Pos       10                                             /**< (PCR_SLP_EN_3) Hibernation Timer 0 Sleep Enable (HTM_0_SLP_EN) Position */
#define PCR_SLP_EN_3_HTM_0_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_3_HTM_0_SLP_EN_Pos)    /**< (PCR_SLP_EN_3) Hibernation Timer 0 Sleep Enable (HTM_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_HTM_0_SLP_EN           PCR_SLP_EN_3_HTM_0_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_HTM_0_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Pos    12                                             /**< (PCR_SLP_EN_3) RPM to PWM 0 Sleep Enable (RPM2PWM0_SLP_EN) Position */
#define PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Msk    (_U_(0x1) << PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) RPM to PWM 0 Sleep Enable (RPM2PWM0_SLP_EN) Mask */
#define PCR_SLP_EN_3_RPM2PWM0_SLP_EN        PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_RPM2PWM0_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_SMB1_SLP_EN_Pos        13                                             /**< (PCR_SLP_EN_3) SMB1 Sleep Enable (SMB1_SLP_EN) Position */
#define PCR_SLP_EN_3_SMB1_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_SMB1_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) SMB1 Sleep Enable (SMB1_SLP_EN) Mask */
#define PCR_SLP_EN_3_SMB1_SLP_EN            PCR_SLP_EN_3_SMB1_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_SMB1_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_SMB2_SLP_EN_Pos        14                                             /**< (PCR_SLP_EN_3) SMB2 Sleep Enable (SMB2_SLP_EN) Position */
#define PCR_SLP_EN_3_SMB2_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_SMB2_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) SMB2 Sleep Enable (SMB2_SLP_EN) Mask */
#define PCR_SLP_EN_3_SMB2_SLP_EN            PCR_SLP_EN_3_SMB2_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_SMB2_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_SMB3_SLP_EN_Pos        15                                             /**< (PCR_SLP_EN_3) SMB3 Sleep Enable (SMB3_SLP_EN) Position */
#define PCR_SLP_EN_3_SMB3_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_SMB3_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) SMB3 Sleep Enable (SMB3_SLP_EN) Mask */
#define PCR_SLP_EN_3_SMB3_SLP_EN            PCR_SLP_EN_3_SMB3_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_SMB3_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_LED0_SLP_EN_Pos        16                                             /**< (PCR_SLP_EN_3) LED0 Sleep Enable (LED0_SLP_EN) Position */
#define PCR_SLP_EN_3_LED0_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_LED0_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) LED0 Sleep Enable (LED0_SLP_EN) Mask */
#define PCR_SLP_EN_3_LED0_SLP_EN            PCR_SLP_EN_3_LED0_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_LED0_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_LED1_SLP_EN_Pos        17                                             /**< (PCR_SLP_EN_3) LED1 Sleep Enable (LED1_SLP_EN) Position */
#define PCR_SLP_EN_3_LED1_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_LED1_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) LED1 Sleep Enable (LED1_SLP_EN) Mask */
#define PCR_SLP_EN_3_LED1_SLP_EN            PCR_SLP_EN_3_LED1_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_LED1_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_BC_LINK0_SLP_EN_Pos    19                                             /**< (PCR_SLP_EN_3) BC_LINK0 Sleep Enable (BC_LINK0_SLP_EN) Position */
#define PCR_SLP_EN_3_BC_LINK0_SLP_EN_Msk    (_U_(0x1) << PCR_SLP_EN_3_BC_LINK0_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) BC_LINK0 Sleep Enable (BC_LINK0_SLP_EN) Mask */
#define PCR_SLP_EN_3_BC_LINK0_SLP_EN        PCR_SLP_EN_3_BC_LINK0_SLP_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_BC_LINK0_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_SMB4_SLP_EN_Pos        20                                             /**< (PCR_SLP_EN_3) SMB4 Sleep Enable (SMB4_SLP_EN) Position */
#define PCR_SLP_EN_3_SMB4_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_SMB4_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) SMB4 Sleep Enable (SMB4_SLP_EN) Mask */
#define PCR_SLP_EN_3_SMB4_SLP_EN            PCR_SLP_EN_3_SMB4_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_SMB4_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_TMR16_2_SLP_EN_Pos     21                                             /**< (PCR_SLP_EN_3) TIMER16_2 Sleep Enable (TIMER16_2_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR16_2_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_3_TMR16_2_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) TIMER16_2 Sleep Enable (TIMER16_2_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR16_2_SLP_EN         PCR_SLP_EN_3_TMR16_2_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_TMR16_2_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_TMR16_3_SLP_EN_Pos     22                                             /**< (PCR_SLP_EN_3) TIMER16_3 Sleep Enable (TIMER16_3_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR16_3_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_3_TMR16_3_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) TIMER16_3 Sleep Enable (TIMER16_3_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR16_3_SLP_EN         PCR_SLP_EN_3_TMR16_3_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_TMR16_3_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_TMR32_0_SLP_EN_Pos     23                                             /**< (PCR_SLP_EN_3) TIMER32_0 Sleep Enable (TIMER32_0_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR32_0_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_3_TMR32_0_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) TIMER32_0 Sleep Enable (TIMER32_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR32_0_SLP_EN         PCR_SLP_EN_3_TMR32_0_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_TMR32_0_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_TMR32_1_SLP_EN_Pos     24                                             /**< (PCR_SLP_EN_3) TIMER32_1 Sleep Enable (TIMER32_1_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR32_1_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_3_TMR32_1_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) TIMER32_1 Sleep Enable (TIMER32_1_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR32_1_SLP_EN         PCR_SLP_EN_3_TMR32_1_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_TMR32_1_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_LED3_SLP_EN_Pos        25                                             /**< (PCR_SLP_EN_3) LED3 Sleep Enable (LED3_SLP_EN) Position */
#define PCR_SLP_EN_3_LED3_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_LED3_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) LED3 Sleep Enable (LED3_SLP_EN) Mask */
#define PCR_SLP_EN_3_LED3_SLP_EN            PCR_SLP_EN_3_LED3_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_LED3_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_CRYPTO_SLP_EN_Pos      26                                             /**< (PCR_SLP_EN_3) PKE Sleep Enable Position */
#define PCR_SLP_EN_3_CRYPTO_SLP_EN_Msk      (_U_(0x1) << PCR_SLP_EN_3_CRYPTO_SLP_EN_Pos)   /**< (PCR_SLP_EN_3) PKE Sleep Enable Mask */
#define PCR_SLP_EN_3_CRYPTO_SLP_EN          PCR_SLP_EN_3_CRYPTO_SLP_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_CRYPTO_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_LED4_SLP_EN_Pos        27                                             /**< (PCR_SLP_EN_3) LED 4 Sleep Enable Position */
#define PCR_SLP_EN_3_LED4_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_LED4_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) LED 4 Sleep Enable Mask */
#define PCR_SLP_EN_3_LED4_SLP_EN            PCR_SLP_EN_3_LED4_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_LED4_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_LED5_HASH_SLP_EN_Pos   28                                             /**< (PCR_SLP_EN_3) LED 5 Sleep Enable Position */
#define PCR_SLP_EN_3_LED5_HASH_SLP_EN_Msk   (_U_(0x1) << PCR_SLP_EN_3_LED5_HASH_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) LED 5 Sleep Enable Mask */
#define PCR_SLP_EN_3_LED5_HASH_SLP_EN       PCR_SLP_EN_3_LED5_HASH_SLP_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_LED5_HASH_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_HTM_1_SLP_EN_Pos       29                                             /**< (PCR_SLP_EN_3) Hibernation TIMER 1 Sleep Enable (HTM_1_SLP_EN) Position */
#define PCR_SLP_EN_3_HTM_1_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_3_HTM_1_SLP_EN_Pos)    /**< (PCR_SLP_EN_3) Hibernation TIMER 1 Sleep Enable (HTM_1_SLP_EN) Mask */
#define PCR_SLP_EN_3_HTM_1_SLP_EN           PCR_SLP_EN_3_HTM_1_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_HTM_1_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_CCT_SLP_EN_Pos         30                                             /**< (PCR_SLP_EN_3) Capture Compare Timer Sleep Enable (CCTIMER_SLP_EN) Position */
#define PCR_SLP_EN_3_CCT_SLP_EN_Msk         (_U_(0x1) << PCR_SLP_EN_3_CCT_SLP_EN_Pos)      /**< (PCR_SLP_EN_3) Capture Compare Timer Sleep Enable (CCTIMER_SLP_EN) Mask */
#define PCR_SLP_EN_3_CCT_SLP_EN             PCR_SLP_EN_3_CCT_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_CCT_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_PWM9_SLP_EN_Pos        31                                             /**< (PCR_SLP_EN_3) PWM9 Sleep Enable (PWM9_SLP_EN) Position */
#define PCR_SLP_EN_3_PWM9_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_PWM9_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) PWM9 Sleep Enable (PWM9_SLP_EN) Mask */
#define PCR_SLP_EN_3_PWM9_SLP_EN            PCR_SLP_EN_3_PWM9_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_PWM9_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_MASK                   _U_(0xFFFBF668)                                /**< \deprecated (PCR_SLP_EN_3) Register MASK  (Use PCR_SLP_EN_3_Msk instead)  */
#define PCR_SLP_EN_3_Msk                    _U_(0xFFFBF668)                                /**< (PCR_SLP_EN_3) Register Mask  */


/* -------- PCR_SLP_EN_4 : (PCR Offset: 0x40) (R/W 32) Sleep Enable 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t CNTTIM0_SLP_EN:1;          /**< bit:      2  Counter Timer 0 Sleep Enable (CNTTIM0_SLP_EN) */
    uint32_t CNTTIM1_SLP_EN:1;          /**< bit:      3  Counter Timer 1 Sleep Enable (CNTTIM1_SLP_EN) */
    uint32_t CNTTIM2_SLP_EN:1;          /**< bit:      4  Counter Timer 2 Sleep Enable (CNTTIM2_SLP_EN) */
    uint32_t CNTTIM3_SLP_EN:1;          /**< bit:      5  Counter Timer 3 Sleep Enable (CNTTIM3_SLP_EN) */
    uint32_t RTOS_SLP_EN:1;             /**< bit:      6  RTOS Timer Sleep Enable (RTOS_SLP_EN)    */
    uint32_t RPM2PWM1_SLP_EN:1;         /**< bit:      7  RPM to PWM 1 Sleep Enable (RPM2PWM1_SLP_EN) */
    uint32_t QMSPI_SLP_EN:1;            /**< bit:      8  Quad Master SPI Sleep Enable             */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t RC_ID0_SLP_EN:1;           /**< bit:     10  RC_ID0 Sleep Enable (RC_ID0_SLP_EN)      */
    uint32_t RC_ID1_SLP_EN:1;           /**< bit:     11  RC_ID1 Sleep Enable (RC_ID1_SLP_EN)      */
    uint32_t RC_ID2_SLP_EN:1;           /**< bit:     12  RC_ID2 Sleep Enable (RC_ID2_SLP_EN)      */
    uint32_t :9;                        /**< bit: 13..21  Reserved */
    uint32_t GPSPI_1_SLP_EN:1;          /**< bit:     22  GPSPI 1 Sleep Enable (GPSPI_1_SLP_EN)    */
    uint32_t :2;                        /**< bit: 23..24  Reserved */
    uint32_t I3CHST_SLP_EN:1;           /**< bit:     25  I3C Host Controller Sleep Enable (I3CHST_SLP_EN) */
    uint32_t I3CSEC_SLP_EN:1;           /**< bit:     26  I3C Secondary Controller Sleep Enable (I3CSEC_SLP_EN) */
    uint32_t :1;                        /**< bit:     27  Reserved */
    uint32_t BROM_TMR_SLP_EN:1;         /**< bit:     28  Boot ROM Timer Sleep Enable (BROM_TMR_SLP_EN) */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SLP_EN_4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SLP_EN_4_OFFSET                 (0x40)                                        /**<  (PCR_SLP_EN_4) Sleep Enable 4 Register  Offset */
#define PCR_SLP_EN_4_RESETVALUE             _U_(0x00)                                     /**<  (PCR_SLP_EN_4) Sleep Enable 4 Register  Reset Value */

#define PCR_SLP_EN_4_CNTTIM0_SLP_EN_Pos     2                                              /**< (PCR_SLP_EN_4) Counter Timer 0 Sleep Enable (CNTTIM0_SLP_EN) Position */
#define PCR_SLP_EN_4_CNTTIM0_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_4_CNTTIM0_SLP_EN_Pos)  /**< (PCR_SLP_EN_4) Counter Timer 0 Sleep Enable (CNTTIM0_SLP_EN) Mask */
#define PCR_SLP_EN_4_CNTTIM0_SLP_EN         PCR_SLP_EN_4_CNTTIM0_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_CNTTIM0_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_CNTTIM1_SLP_EN_Pos     3                                              /**< (PCR_SLP_EN_4) Counter Timer 1 Sleep Enable (CNTTIM1_SLP_EN) Position */
#define PCR_SLP_EN_4_CNTTIM1_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_4_CNTTIM1_SLP_EN_Pos)  /**< (PCR_SLP_EN_4) Counter Timer 1 Sleep Enable (CNTTIM1_SLP_EN) Mask */
#define PCR_SLP_EN_4_CNTTIM1_SLP_EN         PCR_SLP_EN_4_CNTTIM1_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_CNTTIM1_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_CNTTIM2_SLP_EN_Pos     4                                              /**< (PCR_SLP_EN_4) Counter Timer 2 Sleep Enable (CNTTIM2_SLP_EN) Position */
#define PCR_SLP_EN_4_CNTTIM2_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_4_CNTTIM2_SLP_EN_Pos)  /**< (PCR_SLP_EN_4) Counter Timer 2 Sleep Enable (CNTTIM2_SLP_EN) Mask */
#define PCR_SLP_EN_4_CNTTIM2_SLP_EN         PCR_SLP_EN_4_CNTTIM2_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_CNTTIM2_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_CNTTIM3_SLP_EN_Pos     5                                              /**< (PCR_SLP_EN_4) Counter Timer 3 Sleep Enable (CNTTIM3_SLP_EN) Position */
#define PCR_SLP_EN_4_CNTTIM3_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_4_CNTTIM3_SLP_EN_Pos)  /**< (PCR_SLP_EN_4) Counter Timer 3 Sleep Enable (CNTTIM3_SLP_EN) Mask */
#define PCR_SLP_EN_4_CNTTIM3_SLP_EN         PCR_SLP_EN_4_CNTTIM3_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_CNTTIM3_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_RTOS_SLP_EN_Pos        6                                              /**< (PCR_SLP_EN_4) RTOS Timer Sleep Enable (RTOS_SLP_EN) Position */
#define PCR_SLP_EN_4_RTOS_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_4_RTOS_SLP_EN_Pos)     /**< (PCR_SLP_EN_4) RTOS Timer Sleep Enable (RTOS_SLP_EN) Mask */
#define PCR_SLP_EN_4_RTOS_SLP_EN            PCR_SLP_EN_4_RTOS_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_RTOS_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Pos    7                                              /**< (PCR_SLP_EN_4) RPM to PWM 1 Sleep Enable (RPM2PWM1_SLP_EN) Position */
#define PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Msk    (_U_(0x1) << PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Pos)  /**< (PCR_SLP_EN_4) RPM to PWM 1 Sleep Enable (RPM2PWM1_SLP_EN) Mask */
#define PCR_SLP_EN_4_RPM2PWM1_SLP_EN        PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_RPM2PWM1_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_QMSPI_SLP_EN_Pos       8                                              /**< (PCR_SLP_EN_4) Quad Master SPI Sleep Enable Position */
#define PCR_SLP_EN_4_QMSPI_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_4_QMSPI_SLP_EN_Pos)    /**< (PCR_SLP_EN_4) Quad Master SPI Sleep Enable Mask */
#define PCR_SLP_EN_4_QMSPI_SLP_EN           PCR_SLP_EN_4_QMSPI_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_QMSPI_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_RC_ID0_SLP_EN_Pos      10                                             /**< (PCR_SLP_EN_4) RC_ID0 Sleep Enable (RC_ID0_SLP_EN) Position */
#define PCR_SLP_EN_4_RC_ID0_SLP_EN_Msk      (_U_(0x1) << PCR_SLP_EN_4_RC_ID0_SLP_EN_Pos)   /**< (PCR_SLP_EN_4) RC_ID0 Sleep Enable (RC_ID0_SLP_EN) Mask */
#define PCR_SLP_EN_4_RC_ID0_SLP_EN          PCR_SLP_EN_4_RC_ID0_SLP_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_RC_ID0_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_RC_ID1_SLP_EN_Pos      11                                             /**< (PCR_SLP_EN_4) RC_ID1 Sleep Enable (RC_ID1_SLP_EN) Position */
#define PCR_SLP_EN_4_RC_ID1_SLP_EN_Msk      (_U_(0x1) << PCR_SLP_EN_4_RC_ID1_SLP_EN_Pos)   /**< (PCR_SLP_EN_4) RC_ID1 Sleep Enable (RC_ID1_SLP_EN) Mask */
#define PCR_SLP_EN_4_RC_ID1_SLP_EN          PCR_SLP_EN_4_RC_ID1_SLP_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_RC_ID1_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_RC_ID2_SLP_EN_Pos      12                                             /**< (PCR_SLP_EN_4) RC_ID2 Sleep Enable (RC_ID2_SLP_EN) Position */
#define PCR_SLP_EN_4_RC_ID2_SLP_EN_Msk      (_U_(0x1) << PCR_SLP_EN_4_RC_ID2_SLP_EN_Pos)   /**< (PCR_SLP_EN_4) RC_ID2 Sleep Enable (RC_ID2_SLP_EN) Mask */
#define PCR_SLP_EN_4_RC_ID2_SLP_EN          PCR_SLP_EN_4_RC_ID2_SLP_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_RC_ID2_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_GPSPI_1_SLP_EN_Pos     22                                             /**< (PCR_SLP_EN_4) GPSPI 1 Sleep Enable (GPSPI_1_SLP_EN) Position */
#define PCR_SLP_EN_4_GPSPI_1_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_4_GPSPI_1_SLP_EN_Pos)  /**< (PCR_SLP_EN_4) GPSPI 1 Sleep Enable (GPSPI_1_SLP_EN) Mask */
#define PCR_SLP_EN_4_GPSPI_1_SLP_EN         PCR_SLP_EN_4_GPSPI_1_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_GPSPI_1_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_I3CHST_SLP_EN_Pos      25                                             /**< (PCR_SLP_EN_4) I3C Host Controller Sleep Enable (I3CHST_SLP_EN) Position */
#define PCR_SLP_EN_4_I3CHST_SLP_EN_Msk      (_U_(0x1) << PCR_SLP_EN_4_I3CHST_SLP_EN_Pos)   /**< (PCR_SLP_EN_4) I3C Host Controller Sleep Enable (I3CHST_SLP_EN) Mask */
#define PCR_SLP_EN_4_I3CHST_SLP_EN          PCR_SLP_EN_4_I3CHST_SLP_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_I3CHST_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_I3CSEC_SLP_EN_Pos      26                                             /**< (PCR_SLP_EN_4) I3C Secondary Controller Sleep Enable (I3CSEC_SLP_EN) Position */
#define PCR_SLP_EN_4_I3CSEC_SLP_EN_Msk      (_U_(0x1) << PCR_SLP_EN_4_I3CSEC_SLP_EN_Pos)   /**< (PCR_SLP_EN_4) I3C Secondary Controller Sleep Enable (I3CSEC_SLP_EN) Mask */
#define PCR_SLP_EN_4_I3CSEC_SLP_EN          PCR_SLP_EN_4_I3CSEC_SLP_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_I3CSEC_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_BROM_TMR_SLP_EN_Pos    28                                             /**< (PCR_SLP_EN_4) Boot ROM Timer Sleep Enable (BROM_TMR_SLP_EN) Position */
#define PCR_SLP_EN_4_BROM_TMR_SLP_EN_Msk    (_U_(0x1) << PCR_SLP_EN_4_BROM_TMR_SLP_EN_Pos)  /**< (PCR_SLP_EN_4) Boot ROM Timer Sleep Enable (BROM_TMR_SLP_EN) Mask */
#define PCR_SLP_EN_4_BROM_TMR_SLP_EN        PCR_SLP_EN_4_BROM_TMR_SLP_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_BROM_TMR_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_MASK                   _U_(0x16401DFC)                                /**< \deprecated (PCR_SLP_EN_4) Register MASK  (Use PCR_SLP_EN_4_Msk instead)  */
#define PCR_SLP_EN_4_Msk                    _U_(0x16401DFC)                                /**< (PCR_SLP_EN_4) Register Mask  */


/* -------- PCR_CLK_REQ_0 : (PCR Offset: 0x50) (R/W 32) Clock Required 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t JTAG_STAP_CLK_REQ:1;       /**< bit:      0  JTAG STAP Enable                         */
    uint32_t OTP_CLK_REQ:1;             /**< bit:      1  OTP Enable                               */
    uint32_t IMSPI_CLK_REQ:1;           /**< bit:      2  IMSPI Sleep clock Required               */
    uint32_t :4;                        /**< bit:   3..6  Reserved */
    uint32_t PCR_CLK_REQ:1;             /**< bit:      7  PCR clock Required                       */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_REQ_0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_REQ_0_OFFSET                (0x50)                                        /**<  (PCR_CLK_REQ_0) Clock Required 0 Register  Offset */
#define PCR_CLK_REQ_0_RESETVALUE            _U_(0x00)                                     /**<  (PCR_CLK_REQ_0) Clock Required 0 Register  Reset Value */

#define PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Pos 0                                              /**< (PCR_CLK_REQ_0) JTAG STAP Enable Position */
#define PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Msk (_U_(0x1) << PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_0) JTAG STAP Enable Mask */
#define PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ     PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_0_JTAG_STAP_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_0_OTP_CLK_REQ_Pos       1                                              /**< (PCR_CLK_REQ_0) OTP Enable Position */
#define PCR_CLK_REQ_0_OTP_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_0_OTP_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_0) OTP Enable Mask */
#define PCR_CLK_REQ_0_OTP_CLK_REQ           PCR_CLK_REQ_0_OTP_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_0_OTP_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_0_IMSPI_CLK_REQ_Pos     2                                              /**< (PCR_CLK_REQ_0) IMSPI Sleep clock Required Position */
#define PCR_CLK_REQ_0_IMSPI_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_0_IMSPI_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_0) IMSPI Sleep clock Required Mask */
#define PCR_CLK_REQ_0_IMSPI_CLK_REQ         PCR_CLK_REQ_0_IMSPI_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_0_IMSPI_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_0_PCR_CLK_REQ_Pos       7                                              /**< (PCR_CLK_REQ_0) PCR clock Required Position */
#define PCR_CLK_REQ_0_PCR_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_0_PCR_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_0) PCR clock Required Mask */
#define PCR_CLK_REQ_0_PCR_CLK_REQ           PCR_CLK_REQ_0_PCR_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_0_PCR_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_0_MASK                  _U_(0x87)                                      /**< \deprecated (PCR_CLK_REQ_0) Register MASK  (Use PCR_CLK_REQ_0_Msk instead)  */
#define PCR_CLK_REQ_0_Msk                   _U_(0x87)                                      /**< (PCR_CLK_REQ_0) Register Mask  */


/* -------- PCR_CLK_REQ_1 : (PCR Offset: 0x54) (R/W 32) Clock Required 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t INT_CLK_REQ:1;             /**< bit:      0  Interrupt Clock Required                 */
    uint32_t PECI_CLK_REQ:1;            /**< bit:      1  PECI Clock Required                      */
    uint32_t TACH0_CLK_REQ:1;           /**< bit:      2  TACH0 Clock Required (TACH0_CLK_REQ)     */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t PWM0_CLK_REQ:1;            /**< bit:      4  PWM0 Clock Required (PWM0_CLK_REQ)       */
    uint32_t PMC_CLK_REQ:1;             /**< bit:      5  PMC Clock Required (PMC_CLK_REQ)         */
    uint32_t DMA_CLK_REQ:1;             /**< bit:      6  DMA Clock Required (DMA_CLK_REQ)         */
    uint32_t TFDP_CLK_REQ:1;            /**< bit:      7  TFDP Clock Required (TFDP_CLK_REQ)       */
    uint32_t PROC_CLK_REQ:1;            /**< bit:      8  PROCESSOR Clock Required (PROCESSOR_CLK_REQ) */
    uint32_t WDT_CLK_REQ:1;             /**< bit:      9  WDT Clock Required (WDT_CLK_REQ)         */
    uint32_t SMB0_CLK_REQ:1;            /**< bit:     10  SMB0 Clock Required (SMB0_CLK_REQ)       */
    uint32_t TACH1_CLK_REQ:1;           /**< bit:     11  TACH1 Clock Required (TACH1_CLK_REQ)     */
    uint32_t TACH2_CLK_REQ:1;           /**< bit:     12  TACH2 Clock Required (TACH2_CLK_REQ)     */
    uint32_t TACH3_CLK_REQ:1;           /**< bit:     13  TACH3 Clock Required (TACH3_CLK_REQ)     */
    uint32_t TACH4_CLK_REQ:1;           /**< bit:     14  TACH4 Clock Required (TACH4_CLK_REQ)     */
    uint32_t TACH5_CLK_REQ:1;           /**< bit:     15  TACH5 Clock Required (TACH5_CLK_REQ)     */
    uint32_t TACH6_CLK_REQ:1;           /**< bit:     16  TACH6 Clock Required (TACH6_CLK_REQ)     */
    uint32_t TACH7_CLK_REQ:1;           /**< bit:     17  TACH7 Clock Required (TACH7_CLK_REQ)     */
    uint32_t :2;                        /**< bit: 18..19  Reserved */
    uint32_t PWM1_CLK_REQ:1;            /**< bit:     20  PWM1 Clock Required (PWM1_CLK_REQ)       */
    uint32_t PWM2_CLK_REQ:1;            /**< bit:     21  PWM2 Clock Required (PWM2_CLK_REQ)       */
    uint32_t PWM3_CLK_REQ:1;            /**< bit:     22  PWM3 Clock Required (PWM3_CLK_REQ)       */
    uint32_t PWM4_CLK_REQ:1;            /**< bit:     23  PWM4 Clock Required (PWM4_CLK_REQ)       */
    uint32_t PWM5_CLK_REQ:1;            /**< bit:     24  PWM5 Clock Required (PWM5_CLK_REQ)       */
    uint32_t PWM6_CLK_REQ:1;            /**< bit:     25  PWM6 Clock Required (PWM6_CLK_REQ)       */
    uint32_t PWM7_CLK_REQ:1;            /**< bit:     26  PWM7 Clock Required (PWM7_CLK_REQ)       */
    uint32_t PWM8_CLK_REQ:1;            /**< bit:     27  PWM8 Clock Required (PWM8_CLK_REQ)       */
    uint32_t :1;                        /**< bit:     28  Reserved */
    uint32_t EC_REG_BANK_CLK_REQ:1;     /**< bit:     29  EC_REG_BANK Clock Required (EC_REG_BANK_CLK_REQ) */
    uint32_t TMR16_0_CLK_REQ:1;         /**< bit:     30  TIMER16_0 Clock Required (TIMER16_0_CLK_REQ) */
    uint32_t TMR16_1_CLK_REQ:1;         /**< bit:     31  TIMER16_1 Clock Required (TIMER16_1_CLK_REQ) */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_REQ_1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_REQ_1_OFFSET                (0x54)                                        /**<  (PCR_CLK_REQ_1) Clock Required 1 Register  Offset */
#define PCR_CLK_REQ_1_RESETVALUE            _U_(0x00)                                     /**<  (PCR_CLK_REQ_1) Clock Required 1 Register  Reset Value */

#define PCR_CLK_REQ_1_INT_CLK_REQ_Pos       0                                              /**< (PCR_CLK_REQ_1) Interrupt Clock Required Position */
#define PCR_CLK_REQ_1_INT_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_1_INT_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_1) Interrupt Clock Required Mask */
#define PCR_CLK_REQ_1_INT_CLK_REQ           PCR_CLK_REQ_1_INT_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_INT_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PECI_CLK_REQ_Pos      1                                              /**< (PCR_CLK_REQ_1) PECI Clock Required Position */
#define PCR_CLK_REQ_1_PECI_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PECI_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PECI Clock Required Mask */
#define PCR_CLK_REQ_1_PECI_CLK_REQ          PCR_CLK_REQ_1_PECI_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PECI_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TACH0_CLK_REQ_Pos     2                                              /**< (PCR_CLK_REQ_1) TACH0 Clock Required (TACH0_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH0_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_1_TACH0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TACH0 Clock Required (TACH0_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH0_CLK_REQ         PCR_CLK_REQ_1_TACH0_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TACH0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PWM0_CLK_REQ_Pos      4                                              /**< (PCR_CLK_REQ_1) PWM0 Clock Required (PWM0_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM0_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PWM0_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PWM0 Clock Required (PWM0_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM0_CLK_REQ          PCR_CLK_REQ_1_PWM0_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PWM0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PMC_CLK_REQ_Pos       5                                              /**< (PCR_CLK_REQ_1) PMC Clock Required (PMC_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PMC_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_1_PMC_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_1) PMC Clock Required (PMC_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PMC_CLK_REQ           PCR_CLK_REQ_1_PMC_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PMC_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_DMA_CLK_REQ_Pos       6                                              /**< (PCR_CLK_REQ_1) DMA Clock Required (DMA_CLK_REQ) Position */
#define PCR_CLK_REQ_1_DMA_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_1_DMA_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_1) DMA Clock Required (DMA_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_DMA_CLK_REQ           PCR_CLK_REQ_1_DMA_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_DMA_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TFDP_CLK_REQ_Pos      7                                              /**< (PCR_CLK_REQ_1) TFDP Clock Required (TFDP_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TFDP_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_TFDP_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) TFDP Clock Required (TFDP_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TFDP_CLK_REQ          PCR_CLK_REQ_1_TFDP_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TFDP_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PROC_CLK_REQ_Pos      8                                              /**< (PCR_CLK_REQ_1) PROCESSOR Clock Required (PROCESSOR_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PROC_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PROC_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PROCESSOR Clock Required (PROCESSOR_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PROC_CLK_REQ          PCR_CLK_REQ_1_PROC_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PROC_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_WDT_CLK_REQ_Pos       9                                              /**< (PCR_CLK_REQ_1) WDT Clock Required (WDT_CLK_REQ) Position */
#define PCR_CLK_REQ_1_WDT_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_1_WDT_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_1) WDT Clock Required (WDT_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_WDT_CLK_REQ           PCR_CLK_REQ_1_WDT_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_WDT_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_SMB0_CLK_REQ_Pos      10                                             /**< (PCR_CLK_REQ_1) SMB0 Clock Required (SMB0_CLK_REQ) Position */
#define PCR_CLK_REQ_1_SMB0_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_SMB0_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) SMB0 Clock Required (SMB0_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_SMB0_CLK_REQ          PCR_CLK_REQ_1_SMB0_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_SMB0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TACH1_CLK_REQ_Pos     11                                             /**< (PCR_CLK_REQ_1) TACH1 Clock Required (TACH1_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH1_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_1_TACH1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TACH1 Clock Required (TACH1_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH1_CLK_REQ         PCR_CLK_REQ_1_TACH1_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TACH1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TACH2_CLK_REQ_Pos     12                                             /**< (PCR_CLK_REQ_1) TACH2 Clock Required (TACH2_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH2_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_1_TACH2_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TACH2 Clock Required (TACH2_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH2_CLK_REQ         PCR_CLK_REQ_1_TACH2_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TACH2_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TACH3_CLK_REQ_Pos     13                                             /**< (PCR_CLK_REQ_1) TACH3 Clock Required (TACH3_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH3_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_1_TACH3_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TACH3 Clock Required (TACH3_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH3_CLK_REQ         PCR_CLK_REQ_1_TACH3_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TACH3_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TACH4_CLK_REQ_Pos     14                                             /**< (PCR_CLK_REQ_1) TACH4 Clock Required (TACH4_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH4_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_1_TACH4_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TACH4 Clock Required (TACH4_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH4_CLK_REQ         PCR_CLK_REQ_1_TACH4_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TACH4_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TACH5_CLK_REQ_Pos     15                                             /**< (PCR_CLK_REQ_1) TACH5 Clock Required (TACH5_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH5_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_1_TACH5_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TACH5 Clock Required (TACH5_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH5_CLK_REQ         PCR_CLK_REQ_1_TACH5_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TACH5_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TACH6_CLK_REQ_Pos     16                                             /**< (PCR_CLK_REQ_1) TACH6 Clock Required (TACH6_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH6_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_1_TACH6_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TACH6 Clock Required (TACH6_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH6_CLK_REQ         PCR_CLK_REQ_1_TACH6_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TACH6_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TACH7_CLK_REQ_Pos     17                                             /**< (PCR_CLK_REQ_1) TACH7 Clock Required (TACH7_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TACH7_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_1_TACH7_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TACH7 Clock Required (TACH7_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TACH7_CLK_REQ         PCR_CLK_REQ_1_TACH7_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TACH7_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PWM1_CLK_REQ_Pos      20                                             /**< (PCR_CLK_REQ_1) PWM1 Clock Required (PWM1_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM1_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PWM1_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PWM1 Clock Required (PWM1_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM1_CLK_REQ          PCR_CLK_REQ_1_PWM1_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PWM1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PWM2_CLK_REQ_Pos      21                                             /**< (PCR_CLK_REQ_1) PWM2 Clock Required (PWM2_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM2_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PWM2_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PWM2 Clock Required (PWM2_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM2_CLK_REQ          PCR_CLK_REQ_1_PWM2_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PWM2_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PWM3_CLK_REQ_Pos      22                                             /**< (PCR_CLK_REQ_1) PWM3 Clock Required (PWM3_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM3_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PWM3_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PWM3 Clock Required (PWM3_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM3_CLK_REQ          PCR_CLK_REQ_1_PWM3_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PWM3_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PWM4_CLK_REQ_Pos      23                                             /**< (PCR_CLK_REQ_1) PWM4 Clock Required (PWM4_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM4_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PWM4_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PWM4 Clock Required (PWM4_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM4_CLK_REQ          PCR_CLK_REQ_1_PWM4_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PWM4_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PWM5_CLK_REQ_Pos      24                                             /**< (PCR_CLK_REQ_1) PWM5 Clock Required (PWM5_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM5_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PWM5_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PWM5 Clock Required (PWM5_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM5_CLK_REQ          PCR_CLK_REQ_1_PWM5_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PWM5_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PWM6_CLK_REQ_Pos      25                                             /**< (PCR_CLK_REQ_1) PWM6 Clock Required (PWM6_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM6_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PWM6_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PWM6 Clock Required (PWM6_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM6_CLK_REQ          PCR_CLK_REQ_1_PWM6_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PWM6_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PWM7_CLK_REQ_Pos      26                                             /**< (PCR_CLK_REQ_1) PWM7 Clock Required (PWM7_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM7_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PWM7_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PWM7 Clock Required (PWM7_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM7_CLK_REQ          PCR_CLK_REQ_1_PWM7_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PWM7_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_PWM8_CLK_REQ_Pos      27                                             /**< (PCR_CLK_REQ_1) PWM8 Clock Required (PWM8_CLK_REQ) Position */
#define PCR_CLK_REQ_1_PWM8_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_1_PWM8_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_1) PWM8 Clock Required (PWM8_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_PWM8_CLK_REQ          PCR_CLK_REQ_1_PWM8_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_PWM8_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Pos 29                                             /**< (PCR_CLK_REQ_1) EC_REG_BANK Clock Required (EC_REG_BANK_CLK_REQ) Position */
#define PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Msk (_U_(0x1) << PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) EC_REG_BANK Clock Required (EC_REG_BANK_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ   PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_EC_REG_BANK_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Pos   30                                             /**< (PCR_CLK_REQ_1) TIMER16_0 Clock Required (TIMER16_0_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TIMER16_0 Clock Required (TIMER16_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TMR16_0_CLK_REQ       PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TMR16_0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Pos   31                                             /**< (PCR_CLK_REQ_1) TIMER16_1 Clock Required (TIMER16_1_CLK_REQ) Position */
#define PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_1) TIMER16_1 Clock Required (TIMER16_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_1_TMR16_1_CLK_REQ       PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_1_TMR16_1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_1_MASK                  _U_(0xEFF3FFF7)                                /**< \deprecated (PCR_CLK_REQ_1) Register MASK  (Use PCR_CLK_REQ_1_Msk instead)  */
#define PCR_CLK_REQ_1_Msk                   _U_(0xEFF3FFF7)                                /**< (PCR_CLK_REQ_1) Register Mask  */


/* -------- PCR_CLK_REQ_2 : (PCR Offset: 0x58) (R/W 32) Clock Required 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IMAP0_CLK_REQ:1;           /**< bit:      0  IMAP0 Clock Required (IMAP0_CLK_REQ)     */
    uint32_t UART0_CLK_REQ:1;           /**< bit:      1  UART 0 Clock Required                    */
    uint32_t UART1_CLK_REQ:1;           /**< bit:      2  UART 1 Clock Required                    */
    uint32_t IMAP1_CLK_REQ:1;           /**< bit:      3  IMAP 1 Clock Required (IMAP1_CLK_REQ)    */
    uint32_t IMAP2_CLK_REQ:1;           /**< bit:      4  IMAP 2 Clock Required (IMAP2_CLK_REQ)    */
    uint32_t :6;                        /**< bit:  5..10  Reserved */
    uint32_t PARLPRT_CLK_REQ:1;         /**< bit:     11  Parallel port (PARLPRT_CLK_REQ)          */
    uint32_t GLBL_CFG_CLK_REQ:1;        /**< bit:     12  GLBL_CFG (GLBL_CFG_CLK_REQ)              */
    uint32_t :5;                        /**< bit: 13..17  Reserved */
    uint32_t RTC_CLK_REQ:1;             /**< bit:     18  RTC Clock Required (RTC_CLK_REQ)         */
    uint32_t :13;                       /**< bit: 19..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_REQ_2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_REQ_2_OFFSET                (0x58)                                        /**<  (PCR_CLK_REQ_2) Clock Required 2 Register  Offset */
#define PCR_CLK_REQ_2_RESETVALUE            _U_(0x00)                                     /**<  (PCR_CLK_REQ_2) Clock Required 2 Register  Reset Value */

#define PCR_CLK_REQ_2_IMAP0_CLK_REQ_Pos     0                                              /**< (PCR_CLK_REQ_2) IMAP0 Clock Required (IMAP0_CLK_REQ) Position */
#define PCR_CLK_REQ_2_IMAP0_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_2_IMAP0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) IMAP0 Clock Required (IMAP0_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_IMAP0_CLK_REQ         PCR_CLK_REQ_2_IMAP0_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_IMAP0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_UART0_CLK_REQ_Pos     1                                              /**< (PCR_CLK_REQ_2) UART 0 Clock Required Position */
#define PCR_CLK_REQ_2_UART0_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_2_UART0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) UART 0 Clock Required Mask */
#define PCR_CLK_REQ_2_UART0_CLK_REQ         PCR_CLK_REQ_2_UART0_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_UART0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_UART1_CLK_REQ_Pos     2                                              /**< (PCR_CLK_REQ_2) UART 1 Clock Required Position */
#define PCR_CLK_REQ_2_UART1_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_2_UART1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) UART 1 Clock Required Mask */
#define PCR_CLK_REQ_2_UART1_CLK_REQ         PCR_CLK_REQ_2_UART1_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_UART1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_IMAP1_CLK_REQ_Pos     3                                              /**< (PCR_CLK_REQ_2) IMAP 1 Clock Required (IMAP1_CLK_REQ) Position */
#define PCR_CLK_REQ_2_IMAP1_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_2_IMAP1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) IMAP 1 Clock Required (IMAP1_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_IMAP1_CLK_REQ         PCR_CLK_REQ_2_IMAP1_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_IMAP1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_IMAP2_CLK_REQ_Pos     4                                              /**< (PCR_CLK_REQ_2) IMAP 2 Clock Required (IMAP2_CLK_REQ) Position */
#define PCR_CLK_REQ_2_IMAP2_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_2_IMAP2_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) IMAP 2 Clock Required (IMAP2_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_IMAP2_CLK_REQ         PCR_CLK_REQ_2_IMAP2_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_IMAP2_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Pos   11                                             /**< (PCR_CLK_REQ_2) Parallel port (PARLPRT_CLK_REQ) Position */
#define PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) Parallel port (PARLPRT_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_PARLPRT_CLK_REQ       PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_PARLPRT_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Pos  12                                             /**< (PCR_CLK_REQ_2) GLBL_CFG (GLBL_CFG_CLK_REQ) Position */
#define PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Msk  (_U_(0x1) << PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) GLBL_CFG (GLBL_CFG_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ      PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_RTC_CLK_REQ_Pos       18                                             /**< (PCR_CLK_REQ_2) RTC Clock Required (RTC_CLK_REQ) Position */
#define PCR_CLK_REQ_2_RTC_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_2_RTC_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_2) RTC Clock Required (RTC_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_RTC_CLK_REQ           PCR_CLK_REQ_2_RTC_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_RTC_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_MASK                  _U_(0x4181F)                                   /**< \deprecated (PCR_CLK_REQ_2) Register MASK  (Use PCR_CLK_REQ_2_Msk instead)  */
#define PCR_CLK_REQ_2_Msk                   _U_(0x4181F)                                   /**< (PCR_CLK_REQ_2) Register Mask  */


/* -------- PCR_CLK_REQ_3 : (PCR Offset: 0x5c) (R/W 32) Clock Required 3 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :3;                        /**< bit:   0..2  Reserved */
    uint32_t ADC_CLK_REQ:1;             /**< bit:      3  ADC Clock Required (ADC_CLK_REQ)         */
    uint32_t :1;                        /**< bit:      4  Reserved */
    uint32_t PS2_0_CLK_REQ:1;           /**< bit:      5  PS2_0 Clock Required (PS2_0_CLK_REQ)     */
    uint32_t PS2_1_CLK_REQ:1;           /**< bit:      6  PS2_1 Clock Required (PS2_1_CLK_REQ)     */
    uint32_t :2;                        /**< bit:   7..8  Reserved */
    uint32_t GPSPI_0_CLK_REQ:1;         /**< bit:      9  GPSPI 0 Clock Required (GPSPI_0_CLK_REQ) */
    uint32_t HTM0_CLK_REQ:1;            /**< bit:     10  Hibernation TIMER 0 Clock Required (HTM_0_CLK_REQ) */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t RPM2PWM0_CLK_REQ:1;        /**< bit:     12  RPM to PWM 0 Clock Required (RPM2PWM0_CLK_REQ) */
    uint32_t SMB1_CLK_REQ:1;            /**< bit:     13  SMB1 Clock Required (SMB1_CLK_REQ)       */
    uint32_t SMB2_CLK_REQ:1;            /**< bit:     14  SMB2 Clock Required (SMB2_CLK_REQ)       */
    uint32_t SMB3_CLK_REQ:1;            /**< bit:     15  SMB3 Clock Required (SMB3_CLK_REQ)       */
    uint32_t LED0_CLK_REQ:1;            /**< bit:     16  LED0 Clock Required (LED0_CLK_REQ)       */
    uint32_t LED1_CLK_REQ:1;            /**< bit:     17  LED1 Clock Required (LED1_CLK_REQ)       */
    uint32_t :1;                        /**< bit:     18  Reserved */
    uint32_t BC_LINK0_CLK_REQ:1;        /**< bit:     19  BC_LINK0 Clock Required (BC_LINK0_CLK_REQ) */
    uint32_t SMB_4_CLK_REQ:1;           /**< bit:     20  SMB 4 Clock Required (SMB_4_CLK_REQ)     */
    uint32_t TMR16_2_CLK_REQ:1;         /**< bit:     21  TIMER16_2 Clock Required (TIMER16_2_CLK_REQ) */
    uint32_t TMR16_3_CLK_REQ:1;         /**< bit:     22  TIMER16_3 Clock Required (TIMER16_3_CLK_REQ) */
    uint32_t TMR32_0_CLK_REQ:1;         /**< bit:     23  TIMER32_0 Clock Required (TIMER32_0_CLK_REQ) */
    uint32_t TMR32_1_CLK_REQ:1;         /**< bit:     24  TIMER32_1 Clock Required (TIMER32_1_CLK_REQ) */
    uint32_t LED3_CLK_REQ:1;            /**< bit:     25  LED3 Clock Required (LED3_CLK_REQ)       */
    uint32_t CRYPTO_CLK_REQ:1;          /**< bit:     26  CRYPTO Clock Required                    */
    uint32_t LED4_CLK_REQ:1;            /**< bit:     27  LED4 Clock Required                      */
    uint32_t LED5_CLK_REQ:1;            /**< bit:     28  LED5 Clock Required                      */
    uint32_t HTM_1_CLK_REQ:1;           /**< bit:     29  Hibernation TIMER 1 Clock Required (HTM_1_CLK_REQ) */
    uint32_t CCTIMER_CLK_REQ:1;         /**< bit:     30  Capture Compare Timer Clock Required (CCTIMER_CLK_REQ) */
    uint32_t PWM9_CLK_REQ:1;            /**< bit:     31  PWM9 Clock Required (PWM9_CLK_REQ)       */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_REQ_3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_REQ_3_OFFSET                (0x5C)                                        /**<  (PCR_CLK_REQ_3) Clock Required 3 Register  Offset */
#define PCR_CLK_REQ_3_RESETVALUE            _U_(0x00)                                     /**<  (PCR_CLK_REQ_3) Clock Required 3 Register  Reset Value */

#define PCR_CLK_REQ_3_ADC_CLK_REQ_Pos       3                                              /**< (PCR_CLK_REQ_3) ADC Clock Required (ADC_CLK_REQ) Position */
#define PCR_CLK_REQ_3_ADC_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_3_ADC_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_3) ADC Clock Required (ADC_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_ADC_CLK_REQ           PCR_CLK_REQ_3_ADC_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_ADC_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_PS2_0_CLK_REQ_Pos     5                                              /**< (PCR_CLK_REQ_3) PS2_0 Clock Required (PS2_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_PS2_0_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_3_PS2_0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) PS2_0 Clock Required (PS2_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_PS2_0_CLK_REQ         PCR_CLK_REQ_3_PS2_0_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_PS2_0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_PS2_1_CLK_REQ_Pos     6                                              /**< (PCR_CLK_REQ_3) PS2_1 Clock Required (PS2_1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_PS2_1_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_3_PS2_1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) PS2_1 Clock Required (PS2_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_PS2_1_CLK_REQ         PCR_CLK_REQ_3_PS2_1_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_PS2_1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Pos   9                                              /**< (PCR_CLK_REQ_3) GPSPI 0 Clock Required (GPSPI_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) GPSPI 0 Clock Required (GPSPI_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_GPSPI_0_CLK_REQ       PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_GPSPI_0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_HTM0_CLK_REQ_Pos      10                                             /**< (PCR_CLK_REQ_3) Hibernation TIMER 0 Clock Required (HTM_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_HTM0_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_HTM0_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) Hibernation TIMER 0 Clock Required (HTM_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_HTM0_CLK_REQ          PCR_CLK_REQ_3_HTM0_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_HTM0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Pos  12                                             /**< (PCR_CLK_REQ_3) RPM to PWM 0 Clock Required (RPM2PWM0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Msk  (_U_(0x1) << PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) RPM to PWM 0 Clock Required (RPM2PWM0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ      PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_RPM2PWM0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_SMB1_CLK_REQ_Pos      13                                             /**< (PCR_CLK_REQ_3) SMB1 Clock Required (SMB1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_SMB1_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_SMB1_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) SMB1 Clock Required (SMB1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_SMB1_CLK_REQ          PCR_CLK_REQ_3_SMB1_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_SMB1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_SMB2_CLK_REQ_Pos      14                                             /**< (PCR_CLK_REQ_3) SMB2 Clock Required (SMB2_CLK_REQ) Position */
#define PCR_CLK_REQ_3_SMB2_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_SMB2_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) SMB2 Clock Required (SMB2_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_SMB2_CLK_REQ          PCR_CLK_REQ_3_SMB2_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_SMB2_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_SMB3_CLK_REQ_Pos      15                                             /**< (PCR_CLK_REQ_3) SMB3 Clock Required (SMB3_CLK_REQ) Position */
#define PCR_CLK_REQ_3_SMB3_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_SMB3_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) SMB3 Clock Required (SMB3_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_SMB3_CLK_REQ          PCR_CLK_REQ_3_SMB3_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_SMB3_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_LED0_CLK_REQ_Pos      16                                             /**< (PCR_CLK_REQ_3) LED0 Clock Required (LED0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_LED0_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_LED0_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) LED0 Clock Required (LED0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_LED0_CLK_REQ          PCR_CLK_REQ_3_LED0_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_LED0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_LED1_CLK_REQ_Pos      17                                             /**< (PCR_CLK_REQ_3) LED1 Clock Required (LED1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_LED1_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_LED1_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) LED1 Clock Required (LED1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_LED1_CLK_REQ          PCR_CLK_REQ_3_LED1_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_LED1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Pos  19                                             /**< (PCR_CLK_REQ_3) BC_LINK0 Clock Required (BC_LINK0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Msk  (_U_(0x1) << PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) BC_LINK0 Clock Required (BC_LINK0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_BC_LINK0_CLK_REQ      PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_BC_LINK0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_SMB_4_CLK_REQ_Pos     20                                             /**< (PCR_CLK_REQ_3) SMB 4 Clock Required (SMB_4_CLK_REQ) Position */
#define PCR_CLK_REQ_3_SMB_4_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_3_SMB_4_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) SMB 4 Clock Required (SMB_4_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_SMB_4_CLK_REQ         PCR_CLK_REQ_3_SMB_4_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_SMB_4_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Pos   21                                             /**< (PCR_CLK_REQ_3) TIMER16_2 Clock Required (TIMER16_2_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) TIMER16_2 Clock Required (TIMER16_2_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR16_2_CLK_REQ       PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_TMR16_2_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Pos   22                                             /**< (PCR_CLK_REQ_3) TIMER16_3 Clock Required (TIMER16_3_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) TIMER16_3 Clock Required (TIMER16_3_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR16_3_CLK_REQ       PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_TMR16_3_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Pos   23                                             /**< (PCR_CLK_REQ_3) TIMER32_0 Clock Required (TIMER32_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) TIMER32_0 Clock Required (TIMER32_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR32_0_CLK_REQ       PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Pos   24                                             /**< (PCR_CLK_REQ_3) TIMER32_1 Clock Required (TIMER32_1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) TIMER32_1 Clock Required (TIMER32_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR32_1_CLK_REQ       PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_LED3_CLK_REQ_Pos      25                                             /**< (PCR_CLK_REQ_3) LED3 Clock Required (LED3_CLK_REQ) Position */
#define PCR_CLK_REQ_3_LED3_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_LED3_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) LED3 Clock Required (LED3_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_LED3_CLK_REQ          PCR_CLK_REQ_3_LED3_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_LED3_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Pos    26                                             /**< (PCR_CLK_REQ_3) CRYPTO Clock Required Position */
#define PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Msk    (_U_(0x1) << PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) CRYPTO Clock Required Mask */
#define PCR_CLK_REQ_3_CRYPTO_CLK_REQ        PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_CRYPTO_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_LED4_CLK_REQ_Pos      27                                             /**< (PCR_CLK_REQ_3) LED4 Clock Required Position */
#define PCR_CLK_REQ_3_LED4_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_LED4_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) LED4 Clock Required Mask */
#define PCR_CLK_REQ_3_LED4_CLK_REQ          PCR_CLK_REQ_3_LED4_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_LED4_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_LED5_CLK_REQ_Pos      28                                             /**< (PCR_CLK_REQ_3) LED5 Clock Required Position */
#define PCR_CLK_REQ_3_LED5_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_LED5_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) LED5 Clock Required Mask */
#define PCR_CLK_REQ_3_LED5_CLK_REQ          PCR_CLK_REQ_3_LED5_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_LED5_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_HTM_1_CLK_REQ_Pos     29                                             /**< (PCR_CLK_REQ_3) Hibernation TIMER 1 Clock Required (HTM_1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_HTM_1_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_3_HTM_1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) Hibernation TIMER 1 Clock Required (HTM_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_HTM_1_CLK_REQ         PCR_CLK_REQ_3_HTM_1_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_HTM_1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Pos   30                                             /**< (PCR_CLK_REQ_3) Capture Compare Timer Clock Required (CCTIMER_CLK_REQ) Position */
#define PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) Capture Compare Timer Clock Required (CCTIMER_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_CCTIMER_CLK_REQ       PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_PWM9_CLK_REQ_Pos      31                                             /**< (PCR_CLK_REQ_3) PWM9 Clock Required (PWM9_CLK_REQ) Position */
#define PCR_CLK_REQ_3_PWM9_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_PWM9_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) PWM9 Clock Required (PWM9_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_PWM9_CLK_REQ          PCR_CLK_REQ_3_PWM9_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_PWM9_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_MASK                  _U_(0xFFFBF668)                                /**< \deprecated (PCR_CLK_REQ_3) Register MASK  (Use PCR_CLK_REQ_3_Msk instead)  */
#define PCR_CLK_REQ_3_Msk                   _U_(0xFFFBF668)                                /**< (PCR_CLK_REQ_3) Register Mask  */


/* -------- PCR_CLK_REQ_4 : (PCR Offset: 0x60) (R/W 32) Clock Required 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t CNTTIM0_CLK_REQ:1;         /**< bit:      2  Counter Timer 0 Clock Required (CNTTIM0_CLK_REQ) */
    uint32_t CNTTIM1_CLK_REQ:1;         /**< bit:      3  Counter Timer 1 Clock Required (CNTTIM1_CLK_REQ) */
    uint32_t CNTTIM2_CLK_REQ:1;         /**< bit:      4  Counter Timer 2 Clock Required (CNTTIM2_CLK_REQ) */
    uint32_t CNTTIM3_CLK_REQ:1;         /**< bit:      5  Counter Timer 3 Clock Required (CNTTIM3_CLK_REQ) */
    uint32_t RTOS_CLK_REQ:1;            /**< bit:      6  RTOS Clock Required (RTOS_CLK_REQ)       */
    uint32_t RPM2PWM1_CLK_REQ:1;        /**< bit:      7  RPM to PWM 1 Clock Required (RPM2PWM1_CLK_REQ) */
    uint32_t QMSPI_CLK_REQ:1;           /**< bit:      8  Quad Master SPI Clock Required           */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t RC_ID0_CLK_REQ:1;          /**< bit:     10  RC_ID0 Clock Required (RC_ID0_CLK_REQ)   */
    uint32_t RC_ID1_CLK_REQ:1;          /**< bit:     11  RC_ID1 Clock Required (RC_ID1_CLK_REQ)   */
    uint32_t RC_ID2_CLK_REQ:1;          /**< bit:     12  RC_ID2 Clock Required (RC_ID2_CLK_REQ)   */
    uint32_t :9;                        /**< bit: 13..21  Reserved */
    uint32_t GPSPI_1_CLK_REQ:1;         /**< bit:     22  GPSPI 1 Clock Required (GPSPI_1_CLK_REQ) */
    uint32_t :2;                        /**< bit: 23..24  Reserved */
    uint32_t I3CHST_CLK_REQ:1;          /**< bit:     25  I3C Host Clock Required (I3CHST_CLK_REQ) */
    uint32_t I3CSEC_CLK_REQ:1;          /**< bit:     26  I3C Secondary Controller Clock Required (I3CSEC_CLK_REQ) */
    uint32_t :1;                        /**< bit:     27  Reserved */
    uint32_t BROM_TMR_CLK_REQ:1;        /**< bit:     28  Boot ROM Timer Clock Required (BROM_TMR_CLK_REQ) */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_REQ_4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_REQ_4_OFFSET                (0x60)                                        /**<  (PCR_CLK_REQ_4) Clock Required 4 Register  Offset */
#define PCR_CLK_REQ_4_RESETVALUE            _U_(0x00)                                     /**<  (PCR_CLK_REQ_4) Clock Required 4 Register  Reset Value */

#define PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Pos   2                                              /**< (PCR_CLK_REQ_4) Counter Timer 0 Clock Required (CNTTIM0_CLK_REQ) Position */
#define PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) Counter Timer 0 Clock Required (CNTTIM0_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_CNTTIM0_CLK_REQ       PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_CNTTIM0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Pos   3                                              /**< (PCR_CLK_REQ_4) Counter Timer 1 Clock Required (CNTTIM1_CLK_REQ) Position */
#define PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) Counter Timer 1 Clock Required (CNTTIM1_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_CNTTIM1_CLK_REQ       PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_CNTTIM1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Pos   4                                              /**< (PCR_CLK_REQ_4) Counter Timer 2 Clock Required (CNTTIM2_CLK_REQ) Position */
#define PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) Counter Timer 2 Clock Required (CNTTIM2_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_CNTTIM2_CLK_REQ       PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_CNTTIM2_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Pos   5                                              /**< (PCR_CLK_REQ_4) Counter Timer 3 Clock Required (CNTTIM3_CLK_REQ) Position */
#define PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) Counter Timer 3 Clock Required (CNTTIM3_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_CNTTIM3_CLK_REQ       PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_CNTTIM3_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_RTOS_CLK_REQ_Pos      6                                              /**< (PCR_CLK_REQ_4) RTOS Clock Required (RTOS_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RTOS_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_4_RTOS_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_4) RTOS Clock Required (RTOS_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RTOS_CLK_REQ          PCR_CLK_REQ_4_RTOS_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_RTOS_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Pos  7                                              /**< (PCR_CLK_REQ_4) RPM to PWM 1 Clock Required (RPM2PWM1_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Msk  (_U_(0x1) << PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) RPM to PWM 1 Clock Required (RPM2PWM1_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ      PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_RPM2PWM1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_QMSPI_CLK_REQ_Pos     8                                              /**< (PCR_CLK_REQ_4) Quad Master SPI Clock Required Position */
#define PCR_CLK_REQ_4_QMSPI_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_4_QMSPI_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) Quad Master SPI Clock Required Mask */
#define PCR_CLK_REQ_4_QMSPI_CLK_REQ         PCR_CLK_REQ_4_QMSPI_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_QMSPI_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Pos    10                                             /**< (PCR_CLK_REQ_4) RC_ID0 Clock Required (RC_ID0_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Msk    (_U_(0x1) << PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) RC_ID0 Clock Required (RC_ID0_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RC_ID0_CLK_REQ        PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_RC_ID0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Pos    11                                             /**< (PCR_CLK_REQ_4) RC_ID1 Clock Required (RC_ID1_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Msk    (_U_(0x1) << PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) RC_ID1 Clock Required (RC_ID1_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RC_ID1_CLK_REQ        PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_RC_ID1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Pos    12                                             /**< (PCR_CLK_REQ_4) RC_ID2 Clock Required (RC_ID2_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Msk    (_U_(0x1) << PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) RC_ID2 Clock Required (RC_ID2_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RC_ID2_CLK_REQ        PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_RC_ID2_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Pos   22                                             /**< (PCR_CLK_REQ_4) GPSPI 1 Clock Required (GPSPI_1_CLK_REQ) Position */
#define PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) GPSPI 1 Clock Required (GPSPI_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_GPSPI_1_CLK_REQ       PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_GPSPI_1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_I3CHST_CLK_REQ_Pos    25                                             /**< (PCR_CLK_REQ_4) I3C Host Clock Required (I3CHST_CLK_REQ) Position */
#define PCR_CLK_REQ_4_I3CHST_CLK_REQ_Msk    (_U_(0x1) << PCR_CLK_REQ_4_I3CHST_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) I3C Host Clock Required (I3CHST_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_I3CHST_CLK_REQ        PCR_CLK_REQ_4_I3CHST_CLK_REQ_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_I3CHST_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Pos    26                                             /**< (PCR_CLK_REQ_4) I3C Secondary Controller Clock Required (I3CSEC_CLK_REQ) Position */
#define PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Msk    (_U_(0x1) << PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) I3C Secondary Controller Clock Required (I3CSEC_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_I3CSEC_CLK_REQ        PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_I3CSEC_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Pos  28                                             /**< (PCR_CLK_REQ_4) Boot ROM Timer Clock Required (BROM_TMR_CLK_REQ) Position */
#define PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Msk  (_U_(0x1) << PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) Boot ROM Timer Clock Required (BROM_TMR_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_BROM_TMR_CLK_REQ      PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_BROM_TMR_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_MASK                  _U_(0x16401DFC)                                /**< \deprecated (PCR_CLK_REQ_4) Register MASK  (Use PCR_CLK_REQ_4_Msk instead)  */
#define PCR_CLK_REQ_4_Msk                   _U_(0x16401DFC)                                /**< (PCR_CLK_REQ_4) Register Mask  */


/* -------- PCR_RST_EN_0 : (PCR Offset: 0x70) (R/W 32) Reset Enable 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :1;                        /**< bit:      0  Reserved */
    uint32_t OTP_RST_EN:1;              /**< bit:      1  OTP Reset Enable                         */
    uint32_t IMSPI_RST_EN:1;            /**< bit:      2  IMSPI Reset Enable                       */
    uint32_t :29;                       /**< bit:  3..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_RST_EN_0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_RST_EN_0_OFFSET                 (0x70)                                        /**<  (PCR_RST_EN_0) Reset Enable 0 Register  Offset */
#define PCR_RST_EN_0_RESETVALUE             _U_(0x00)                                     /**<  (PCR_RST_EN_0) Reset Enable 0 Register  Reset Value */

#define PCR_RST_EN_0_OTP_RST_EN_Pos         1                                              /**< (PCR_RST_EN_0) OTP Reset Enable Position */
#define PCR_RST_EN_0_OTP_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_0_OTP_RST_EN_Pos)      /**< (PCR_RST_EN_0) OTP Reset Enable Mask */
#define PCR_RST_EN_0_OTP_RST_EN             PCR_RST_EN_0_OTP_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_0_OTP_RST_EN_Msk instead */
#define PCR_RST_EN_0_IMSPI_RST_EN_Pos       2                                              /**< (PCR_RST_EN_0) IMSPI Reset Enable Position */
#define PCR_RST_EN_0_IMSPI_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_0_IMSPI_RST_EN_Pos)    /**< (PCR_RST_EN_0) IMSPI Reset Enable Mask */
#define PCR_RST_EN_0_IMSPI_RST_EN           PCR_RST_EN_0_IMSPI_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_0_IMSPI_RST_EN_Msk instead */
#define PCR_RST_EN_0_MASK                   _U_(0x06)                                      /**< \deprecated (PCR_RST_EN_0) Register MASK  (Use PCR_RST_EN_0_Msk instead)  */
#define PCR_RST_EN_0_Msk                    _U_(0x06)                                      /**< (PCR_RST_EN_0) Register Mask  */


/* -------- PCR_RST_EN_1 : (PCR Offset: 0x74) (R/W 32) Reset Enable 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t INT_RST_EN:1;              /**< bit:      0  Interrupt Reset Enable                   */
    uint32_t PECI_RST_EN:1;             /**< bit:      1  PECI Reset Enable                        */
    uint32_t TACH0_RST_EN:1;            /**< bit:      2  TACH0 Reset Enable (TACH0_RST_EN)        */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t PWM0_RST_EN:1;             /**< bit:      4  PWM0 Reset Enable (PWM0_RST_EN)          */
    uint32_t :1;                        /**< bit:      5  Reserved */
    uint32_t DMA_RST_EN:1;              /**< bit:      6  DMA Reset Enable (DMA_RST_EN)            */
    uint32_t TFDP_RST_EN:1;             /**< bit:      7  TFDP Reset Enable (TFDP_RST_EN)          */
    uint32_t :1;                        /**< bit:      8  Reserved */
    uint32_t WDT_RST_EN:1;              /**< bit:      9  WDT Reset Enable (WDT_RST_EN)            */
    uint32_t SMB0_RST_EN:1;             /**< bit:     10  SMB0 Reset Enable (SMB0_RST_EN)          */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t TACH2_RST_EN:1;            /**< bit:     12  TACH2 Reset Enable (TACH2_RST_EN)        */
    uint32_t :1;                        /**< bit:     13  Reserved */
    uint32_t TACH4_RST_EN:1;            /**< bit:     14  TACH4 Reset Enable (TACH4_RST_EN)        */
    uint32_t TACH5_RST_EN:1;            /**< bit:     15  TACH5 Reset Enable (TACH5_RST_EN)        */
    uint32_t TACH6_RST_EN:1;            /**< bit:     16  TACH6 Reset Enable (TACH6_RST_EN)        */
    uint32_t TACH7_RST_EN:1;            /**< bit:     17  TACH7 Reset Enable (TACH7_RST_EN)        */
    uint32_t :2;                        /**< bit: 18..19  Reserved */
    uint32_t PWM1_RST_EN:1;             /**< bit:     20  PWM1 Reset Enable (PWM1_RST_EN)          */
    uint32_t PWM2_RST_EN:1;             /**< bit:     21  PWM2 Reset Enable (PWM2_RST_EN)          */
    uint32_t PWM3_RST_EN:1;             /**< bit:     22  PWM3 Reset Enable (PWM3_RST_EN)          */
    uint32_t PWM4_RST_EN:1;             /**< bit:     23  PWM4 Reset Enable (PWM4_RST_EN)          */
    uint32_t PWM5_RST_EN:1;             /**< bit:     24  PWM5 Reset Enable (PWM5_RST_EN)          */
    uint32_t PWM6_RST_EN:1;             /**< bit:     25  PWM6 Reset Enable (PWM6_RST_EN)          */
    uint32_t PWM7_RST_EN:1;             /**< bit:     26  PWM7 Reset Enable (PWM7_RST_EN)          */
    uint32_t PWM8_RST_EN:1;             /**< bit:     27  PWM8 Reset Enable (PWM8_RST_EN)          */
    uint32_t :2;                        /**< bit: 28..29  Reserved */
    uint32_t TMR16_0_RST_EN:1;          /**< bit:     30  TIMER16_0 Reset Enable (TIMER16_0_RST_EN) */
    uint32_t TMR16_1_RST_EN:1;          /**< bit:     31  TIMER16_1 Reset Enable (TIMER16_1_RST_EN) */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_RST_EN_1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_RST_EN_1_OFFSET                 (0x74)                                        /**<  (PCR_RST_EN_1) Reset Enable 1 Register  Offset */
#define PCR_RST_EN_1_RESETVALUE             _U_(0x00)                                     /**<  (PCR_RST_EN_1) Reset Enable 1 Register  Reset Value */

#define PCR_RST_EN_1_INT_RST_EN_Pos         0                                              /**< (PCR_RST_EN_1) Interrupt Reset Enable Position */
#define PCR_RST_EN_1_INT_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_1_INT_RST_EN_Pos)      /**< (PCR_RST_EN_1) Interrupt Reset Enable Mask */
#define PCR_RST_EN_1_INT_RST_EN             PCR_RST_EN_1_INT_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_INT_RST_EN_Msk instead */
#define PCR_RST_EN_1_PECI_RST_EN_Pos        1                                              /**< (PCR_RST_EN_1) PECI Reset Enable Position */
#define PCR_RST_EN_1_PECI_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PECI_RST_EN_Pos)     /**< (PCR_RST_EN_1) PECI Reset Enable Mask */
#define PCR_RST_EN_1_PECI_RST_EN            PCR_RST_EN_1_PECI_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PECI_RST_EN_Msk instead */
#define PCR_RST_EN_1_TACH0_RST_EN_Pos       2                                              /**< (PCR_RST_EN_1) TACH0 Reset Enable (TACH0_RST_EN) Position */
#define PCR_RST_EN_1_TACH0_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_1_TACH0_RST_EN_Pos)    /**< (PCR_RST_EN_1) TACH0 Reset Enable (TACH0_RST_EN) Mask */
#define PCR_RST_EN_1_TACH0_RST_EN           PCR_RST_EN_1_TACH0_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TACH0_RST_EN_Msk instead */
#define PCR_RST_EN_1_PWM0_RST_EN_Pos        4                                              /**< (PCR_RST_EN_1) PWM0 Reset Enable (PWM0_RST_EN) Position */
#define PCR_RST_EN_1_PWM0_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PWM0_RST_EN_Pos)     /**< (PCR_RST_EN_1) PWM0 Reset Enable (PWM0_RST_EN) Mask */
#define PCR_RST_EN_1_PWM0_RST_EN            PCR_RST_EN_1_PWM0_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PWM0_RST_EN_Msk instead */
#define PCR_RST_EN_1_DMA_RST_EN_Pos         6                                              /**< (PCR_RST_EN_1) DMA Reset Enable (DMA_RST_EN) Position */
#define PCR_RST_EN_1_DMA_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_1_DMA_RST_EN_Pos)      /**< (PCR_RST_EN_1) DMA Reset Enable (DMA_RST_EN) Mask */
#define PCR_RST_EN_1_DMA_RST_EN             PCR_RST_EN_1_DMA_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_DMA_RST_EN_Msk instead */
#define PCR_RST_EN_1_TFDP_RST_EN_Pos        7                                              /**< (PCR_RST_EN_1) TFDP Reset Enable (TFDP_RST_EN) Position */
#define PCR_RST_EN_1_TFDP_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_TFDP_RST_EN_Pos)     /**< (PCR_RST_EN_1) TFDP Reset Enable (TFDP_RST_EN) Mask */
#define PCR_RST_EN_1_TFDP_RST_EN            PCR_RST_EN_1_TFDP_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TFDP_RST_EN_Msk instead */
#define PCR_RST_EN_1_WDT_RST_EN_Pos         9                                              /**< (PCR_RST_EN_1) WDT Reset Enable (WDT_RST_EN) Position */
#define PCR_RST_EN_1_WDT_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_1_WDT_RST_EN_Pos)      /**< (PCR_RST_EN_1) WDT Reset Enable (WDT_RST_EN) Mask */
#define PCR_RST_EN_1_WDT_RST_EN             PCR_RST_EN_1_WDT_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_WDT_RST_EN_Msk instead */
#define PCR_RST_EN_1_SMB0_RST_EN_Pos        10                                             /**< (PCR_RST_EN_1) SMB0 Reset Enable (SMB0_RST_EN) Position */
#define PCR_RST_EN_1_SMB0_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_SMB0_RST_EN_Pos)     /**< (PCR_RST_EN_1) SMB0 Reset Enable (SMB0_RST_EN) Mask */
#define PCR_RST_EN_1_SMB0_RST_EN            PCR_RST_EN_1_SMB0_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_SMB0_RST_EN_Msk instead */
#define PCR_RST_EN_1_TACH2_RST_EN_Pos       12                                             /**< (PCR_RST_EN_1) TACH2 Reset Enable (TACH2_RST_EN) Position */
#define PCR_RST_EN_1_TACH2_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_1_TACH2_RST_EN_Pos)    /**< (PCR_RST_EN_1) TACH2 Reset Enable (TACH2_RST_EN) Mask */
#define PCR_RST_EN_1_TACH2_RST_EN           PCR_RST_EN_1_TACH2_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TACH2_RST_EN_Msk instead */
#define PCR_RST_EN_1_TACH4_RST_EN_Pos       14                                             /**< (PCR_RST_EN_1) TACH4 Reset Enable (TACH4_RST_EN) Position */
#define PCR_RST_EN_1_TACH4_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_1_TACH4_RST_EN_Pos)    /**< (PCR_RST_EN_1) TACH4 Reset Enable (TACH4_RST_EN) Mask */
#define PCR_RST_EN_1_TACH4_RST_EN           PCR_RST_EN_1_TACH4_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TACH4_RST_EN_Msk instead */
#define PCR_RST_EN_1_TACH5_RST_EN_Pos       15                                             /**< (PCR_RST_EN_1) TACH5 Reset Enable (TACH5_RST_EN) Position */
#define PCR_RST_EN_1_TACH5_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_1_TACH5_RST_EN_Pos)    /**< (PCR_RST_EN_1) TACH5 Reset Enable (TACH5_RST_EN) Mask */
#define PCR_RST_EN_1_TACH5_RST_EN           PCR_RST_EN_1_TACH5_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TACH5_RST_EN_Msk instead */
#define PCR_RST_EN_1_TACH6_RST_EN_Pos       16                                             /**< (PCR_RST_EN_1) TACH6 Reset Enable (TACH6_RST_EN) Position */
#define PCR_RST_EN_1_TACH6_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_1_TACH6_RST_EN_Pos)    /**< (PCR_RST_EN_1) TACH6 Reset Enable (TACH6_RST_EN) Mask */
#define PCR_RST_EN_1_TACH6_RST_EN           PCR_RST_EN_1_TACH6_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TACH6_RST_EN_Msk instead */
#define PCR_RST_EN_1_TACH7_RST_EN_Pos       17                                             /**< (PCR_RST_EN_1) TACH7 Reset Enable (TACH7_RST_EN) Position */
#define PCR_RST_EN_1_TACH7_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_1_TACH7_RST_EN_Pos)    /**< (PCR_RST_EN_1) TACH7 Reset Enable (TACH7_RST_EN) Mask */
#define PCR_RST_EN_1_TACH7_RST_EN           PCR_RST_EN_1_TACH7_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TACH7_RST_EN_Msk instead */
#define PCR_RST_EN_1_PWM1_RST_EN_Pos        20                                             /**< (PCR_RST_EN_1) PWM1 Reset Enable (PWM1_RST_EN) Position */
#define PCR_RST_EN_1_PWM1_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PWM1_RST_EN_Pos)     /**< (PCR_RST_EN_1) PWM1 Reset Enable (PWM1_RST_EN) Mask */
#define PCR_RST_EN_1_PWM1_RST_EN            PCR_RST_EN_1_PWM1_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PWM1_RST_EN_Msk instead */
#define PCR_RST_EN_1_PWM2_RST_EN_Pos        21                                             /**< (PCR_RST_EN_1) PWM2 Reset Enable (PWM2_RST_EN) Position */
#define PCR_RST_EN_1_PWM2_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PWM2_RST_EN_Pos)     /**< (PCR_RST_EN_1) PWM2 Reset Enable (PWM2_RST_EN) Mask */
#define PCR_RST_EN_1_PWM2_RST_EN            PCR_RST_EN_1_PWM2_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PWM2_RST_EN_Msk instead */
#define PCR_RST_EN_1_PWM3_RST_EN_Pos        22                                             /**< (PCR_RST_EN_1) PWM3 Reset Enable (PWM3_RST_EN) Position */
#define PCR_RST_EN_1_PWM3_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PWM3_RST_EN_Pos)     /**< (PCR_RST_EN_1) PWM3 Reset Enable (PWM3_RST_EN) Mask */
#define PCR_RST_EN_1_PWM3_RST_EN            PCR_RST_EN_1_PWM3_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PWM3_RST_EN_Msk instead */
#define PCR_RST_EN_1_PWM4_RST_EN_Pos        23                                             /**< (PCR_RST_EN_1) PWM4 Reset Enable (PWM4_RST_EN) Position */
#define PCR_RST_EN_1_PWM4_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PWM4_RST_EN_Pos)     /**< (PCR_RST_EN_1) PWM4 Reset Enable (PWM4_RST_EN) Mask */
#define PCR_RST_EN_1_PWM4_RST_EN            PCR_RST_EN_1_PWM4_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PWM4_RST_EN_Msk instead */
#define PCR_RST_EN_1_PWM5_RST_EN_Pos        24                                             /**< (PCR_RST_EN_1) PWM5 Reset Enable (PWM5_RST_EN) Position */
#define PCR_RST_EN_1_PWM5_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PWM5_RST_EN_Pos)     /**< (PCR_RST_EN_1) PWM5 Reset Enable (PWM5_RST_EN) Mask */
#define PCR_RST_EN_1_PWM5_RST_EN            PCR_RST_EN_1_PWM5_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PWM5_RST_EN_Msk instead */
#define PCR_RST_EN_1_PWM6_RST_EN_Pos        25                                             /**< (PCR_RST_EN_1) PWM6 Reset Enable (PWM6_RST_EN) Position */
#define PCR_RST_EN_1_PWM6_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PWM6_RST_EN_Pos)     /**< (PCR_RST_EN_1) PWM6 Reset Enable (PWM6_RST_EN) Mask */
#define PCR_RST_EN_1_PWM6_RST_EN            PCR_RST_EN_1_PWM6_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PWM6_RST_EN_Msk instead */
#define PCR_RST_EN_1_PWM7_RST_EN_Pos        26                                             /**< (PCR_RST_EN_1) PWM7 Reset Enable (PWM7_RST_EN) Position */
#define PCR_RST_EN_1_PWM7_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PWM7_RST_EN_Pos)     /**< (PCR_RST_EN_1) PWM7 Reset Enable (PWM7_RST_EN) Mask */
#define PCR_RST_EN_1_PWM7_RST_EN            PCR_RST_EN_1_PWM7_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PWM7_RST_EN_Msk instead */
#define PCR_RST_EN_1_PWM8_RST_EN_Pos        27                                             /**< (PCR_RST_EN_1) PWM8 Reset Enable (PWM8_RST_EN) Position */
#define PCR_RST_EN_1_PWM8_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_1_PWM8_RST_EN_Pos)     /**< (PCR_RST_EN_1) PWM8 Reset Enable (PWM8_RST_EN) Mask */
#define PCR_RST_EN_1_PWM8_RST_EN            PCR_RST_EN_1_PWM8_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_PWM8_RST_EN_Msk instead */
#define PCR_RST_EN_1_TMR16_0_RST_EN_Pos     30                                             /**< (PCR_RST_EN_1) TIMER16_0 Reset Enable (TIMER16_0_RST_EN) Position */
#define PCR_RST_EN_1_TMR16_0_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_1_TMR16_0_RST_EN_Pos)  /**< (PCR_RST_EN_1) TIMER16_0 Reset Enable (TIMER16_0_RST_EN) Mask */
#define PCR_RST_EN_1_TMR16_0_RST_EN         PCR_RST_EN_1_TMR16_0_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TMR16_0_RST_EN_Msk instead */
#define PCR_RST_EN_1_TMR16_1_RST_EN_Pos     31                                             /**< (PCR_RST_EN_1) TIMER16_1 Reset Enable (TIMER16_1_RST_EN) Position */
#define PCR_RST_EN_1_TMR16_1_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_1_TMR16_1_RST_EN_Pos)  /**< (PCR_RST_EN_1) TIMER16_1 Reset Enable (TIMER16_1_RST_EN) Mask */
#define PCR_RST_EN_1_TMR16_1_RST_EN         PCR_RST_EN_1_TMR16_1_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TMR16_1_RST_EN_Msk instead */
#define PCR_RST_EN_1_MASK                   _U_(0xCFF3D6D7)                                /**< \deprecated (PCR_RST_EN_1) Register MASK  (Use PCR_RST_EN_1_Msk instead)  */
#define PCR_RST_EN_1_Msk                    _U_(0xCFF3D6D7)                                /**< (PCR_RST_EN_1) Register Mask  */


/* -------- PCR_RST_EN_2 : (PCR Offset: 0x78) (R/W 32) Reset Enable 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IMAP0_RST_EN:1;            /**< bit:      0  IMAP 0 Reset Enable (IMAP0_RST_EN)       */
    uint32_t UART0_RST_EN:1;            /**< bit:      1  UART 0 Reset Enable                      */
    uint32_t UART1_RST_EN:1;            /**< bit:      2  UART 1 Reset Enable                      */
    uint32_t IMAP1_RST_EN:1;            /**< bit:      3  IMAP 1 Reset Enable (IMAP1_RST_EN)       */
    uint32_t IMAP2_RST_EN:1;            /**< bit:      4  IMAP 2 Reset Enable (IMAP2_RST_EN)       */
    uint32_t :6;                        /**< bit:  5..10  Reserved */
    uint32_t PARLPRT_RST_EN:1;          /**< bit:     11  UART 1 RESET Enable                      */
    uint32_t :1;                        /**< bit:     12  Reserved */
    uint32_t ACPI_EC0_RST_EN:1;         /**< bit:     13  ACPI EC 0 Reset Enable (ACPI_EC_0_RST_EN) */
    uint32_t ACPI_EC1_RST_EN:1;         /**< bit:     14  ACPI EC 1 Reset Enable (ACPI_EC_1_RST_EN) */
    uint32_t ACPI_PM1_RST_EN:1;         /**< bit:     15  ACPI PM1 Reset Enable (ACPI_PM1_RST_EN)  */
    uint32_t :1;                        /**< bit:     16  Reserved */
    uint32_t MBX_RST_EN:1;              /**< bit:     17  Mailbox Reset Enable (MBX_RST_EN)        */
    uint32_t RTC_RST_EN:1;              /**< bit:     18  RTC Reset Enable (RTC_RST_EN)            */
    uint32_t ESPI2AHB_RST_EN:1;         /**< bit:     19  eSPI to AHB Reset Enable (ESPI2AHB_RST_EN) */
    uint32_t SCRATCH_32_RST_EN:1;       /**< bit:     20  SCRATCH 32 Reset Enable                  */
    uint32_t ACPI_EC_2_RST_EN:1;        /**< bit:     21  ACPI EC 2 Reset Enable (ACPI_EC_2_RST_EN) */
    uint32_t ACPI_EC_3_RST_EN:1;        /**< bit:     22  ACPI EC 3 Reset Enable (ACPI_EC_3_RST_EN) */
    uint32_t ACPI_EC_4_RST_EN:1;        /**< bit:     23  ACPI EC 4 Reset Enable (ACPI_EC_4_RST_EN) */
    uint32_t :1;                        /**< bit:     24  Reserved */
    uint32_t PORT_80_0_RST_EN:1;        /**< bit:     25  Port 80 0 Reset Enable                   */
    uint32_t :2;                        /**< bit: 26..27  Reserved */
    uint32_t UART2_RST_EN:1;            /**< bit:     28  UART 2 Reset Enable                      */
    uint32_t :1;                        /**< bit:     29  Reserved */
    uint32_t UART3_RST_EN:1;            /**< bit:     30  UART 3 Reset Enable                      */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_RST_EN_2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_RST_EN_2_OFFSET                 (0x78)                                        /**<  (PCR_RST_EN_2) Reset Enable 2 Register  Offset */
#define PCR_RST_EN_2_RESETVALUE             _U_(0x00)                                     /**<  (PCR_RST_EN_2) Reset Enable 2 Register  Reset Value */

#define PCR_RST_EN_2_IMAP0_RST_EN_Pos       0                                              /**< (PCR_RST_EN_2) IMAP 0 Reset Enable (IMAP0_RST_EN) Position */
#define PCR_RST_EN_2_IMAP0_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_IMAP0_RST_EN_Pos)    /**< (PCR_RST_EN_2) IMAP 0 Reset Enable (IMAP0_RST_EN) Mask */
#define PCR_RST_EN_2_IMAP0_RST_EN           PCR_RST_EN_2_IMAP0_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_IMAP0_RST_EN_Msk instead */
#define PCR_RST_EN_2_UART0_RST_EN_Pos       1                                              /**< (PCR_RST_EN_2) UART 0 Reset Enable Position */
#define PCR_RST_EN_2_UART0_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_UART0_RST_EN_Pos)    /**< (PCR_RST_EN_2) UART 0 Reset Enable Mask */
#define PCR_RST_EN_2_UART0_RST_EN           PCR_RST_EN_2_UART0_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_UART0_RST_EN_Msk instead */
#define PCR_RST_EN_2_UART1_RST_EN_Pos       2                                              /**< (PCR_RST_EN_2) UART 1 Reset Enable Position */
#define PCR_RST_EN_2_UART1_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_UART1_RST_EN_Pos)    /**< (PCR_RST_EN_2) UART 1 Reset Enable Mask */
#define PCR_RST_EN_2_UART1_RST_EN           PCR_RST_EN_2_UART1_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_UART1_RST_EN_Msk instead */
#define PCR_RST_EN_2_IMAP1_RST_EN_Pos       3                                              /**< (PCR_RST_EN_2) IMAP 1 Reset Enable (IMAP1_RST_EN) Position */
#define PCR_RST_EN_2_IMAP1_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_IMAP1_RST_EN_Pos)    /**< (PCR_RST_EN_2) IMAP 1 Reset Enable (IMAP1_RST_EN) Mask */
#define PCR_RST_EN_2_IMAP1_RST_EN           PCR_RST_EN_2_IMAP1_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_IMAP1_RST_EN_Msk instead */
#define PCR_RST_EN_2_IMAP2_RST_EN_Pos       4                                              /**< (PCR_RST_EN_2) IMAP 2 Reset Enable (IMAP2_RST_EN) Position */
#define PCR_RST_EN_2_IMAP2_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_IMAP2_RST_EN_Pos)    /**< (PCR_RST_EN_2) IMAP 2 Reset Enable (IMAP2_RST_EN) Mask */
#define PCR_RST_EN_2_IMAP2_RST_EN           PCR_RST_EN_2_IMAP2_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_IMAP2_RST_EN_Msk instead */
#define PCR_RST_EN_2_PARLPRT_RST_EN_Pos     11                                             /**< (PCR_RST_EN_2) UART 1 RESET Enable Position */
#define PCR_RST_EN_2_PARLPRT_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_2_PARLPRT_RST_EN_Pos)  /**< (PCR_RST_EN_2) UART 1 RESET Enable Mask */
#define PCR_RST_EN_2_PARLPRT_RST_EN         PCR_RST_EN_2_PARLPRT_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_PARLPRT_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_EC0_RST_EN_Pos    13                                             /**< (PCR_RST_EN_2) ACPI EC 0 Reset Enable (ACPI_EC_0_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC0_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_2_ACPI_EC0_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI EC 0 Reset Enable (ACPI_EC_0_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC0_RST_EN        PCR_RST_EN_2_ACPI_EC0_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_EC0_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_EC1_RST_EN_Pos    14                                             /**< (PCR_RST_EN_2) ACPI EC 1 Reset Enable (ACPI_EC_1_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC1_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_2_ACPI_EC1_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI EC 1 Reset Enable (ACPI_EC_1_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC1_RST_EN        PCR_RST_EN_2_ACPI_EC1_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_EC1_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_PM1_RST_EN_Pos    15                                             /**< (PCR_RST_EN_2) ACPI PM1 Reset Enable (ACPI_PM1_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_PM1_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_2_ACPI_PM1_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI PM1 Reset Enable (ACPI_PM1_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_PM1_RST_EN        PCR_RST_EN_2_ACPI_PM1_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_PM1_RST_EN_Msk instead */
#define PCR_RST_EN_2_MBX_RST_EN_Pos         17                                             /**< (PCR_RST_EN_2) Mailbox Reset Enable (MBX_RST_EN) Position */
#define PCR_RST_EN_2_MBX_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_2_MBX_RST_EN_Pos)      /**< (PCR_RST_EN_2) Mailbox Reset Enable (MBX_RST_EN) Mask */
#define PCR_RST_EN_2_MBX_RST_EN             PCR_RST_EN_2_MBX_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_MBX_RST_EN_Msk instead */
#define PCR_RST_EN_2_RTC_RST_EN_Pos         18                                             /**< (PCR_RST_EN_2) RTC Reset Enable (RTC_RST_EN) Position */
#define PCR_RST_EN_2_RTC_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_2_RTC_RST_EN_Pos)      /**< (PCR_RST_EN_2) RTC Reset Enable (RTC_RST_EN) Mask */
#define PCR_RST_EN_2_RTC_RST_EN             PCR_RST_EN_2_RTC_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_RTC_RST_EN_Msk instead */
#define PCR_RST_EN_2_ESPI2AHB_RST_EN_Pos    19                                             /**< (PCR_RST_EN_2) eSPI to AHB Reset Enable (ESPI2AHB_RST_EN) Position */
#define PCR_RST_EN_2_ESPI2AHB_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_2_ESPI2AHB_RST_EN_Pos)  /**< (PCR_RST_EN_2) eSPI to AHB Reset Enable (ESPI2AHB_RST_EN) Mask */
#define PCR_RST_EN_2_ESPI2AHB_RST_EN        PCR_RST_EN_2_ESPI2AHB_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ESPI2AHB_RST_EN_Msk instead */
#define PCR_RST_EN_2_SCRATCH_32_RST_EN_Pos  20                                             /**< (PCR_RST_EN_2) SCRATCH 32 Reset Enable Position */
#define PCR_RST_EN_2_SCRATCH_32_RST_EN_Msk  (_U_(0x1) << PCR_RST_EN_2_SCRATCH_32_RST_EN_Pos)  /**< (PCR_RST_EN_2) SCRATCH 32 Reset Enable Mask */
#define PCR_RST_EN_2_SCRATCH_32_RST_EN      PCR_RST_EN_2_SCRATCH_32_RST_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_SCRATCH_32_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_EC_2_RST_EN_Pos   21                                             /**< (PCR_RST_EN_2) ACPI EC 2 Reset Enable (ACPI_EC_2_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC_2_RST_EN_Msk   (_U_(0x1) << PCR_RST_EN_2_ACPI_EC_2_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI EC 2 Reset Enable (ACPI_EC_2_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC_2_RST_EN       PCR_RST_EN_2_ACPI_EC_2_RST_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_EC_2_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_EC_3_RST_EN_Pos   22                                             /**< (PCR_RST_EN_2) ACPI EC 3 Reset Enable (ACPI_EC_3_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC_3_RST_EN_Msk   (_U_(0x1) << PCR_RST_EN_2_ACPI_EC_3_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI EC 3 Reset Enable (ACPI_EC_3_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC_3_RST_EN       PCR_RST_EN_2_ACPI_EC_3_RST_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_EC_3_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_EC_4_RST_EN_Pos   23                                             /**< (PCR_RST_EN_2) ACPI EC 4 Reset Enable (ACPI_EC_4_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC_4_RST_EN_Msk   (_U_(0x1) << PCR_RST_EN_2_ACPI_EC_4_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI EC 4 Reset Enable (ACPI_EC_4_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC_4_RST_EN       PCR_RST_EN_2_ACPI_EC_4_RST_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_EC_4_RST_EN_Msk instead */
#define PCR_RST_EN_2_PORT_80_0_RST_EN_Pos   25                                             /**< (PCR_RST_EN_2) Port 80 0 Reset Enable Position */
#define PCR_RST_EN_2_PORT_80_0_RST_EN_Msk   (_U_(0x1) << PCR_RST_EN_2_PORT_80_0_RST_EN_Pos)  /**< (PCR_RST_EN_2) Port 80 0 Reset Enable Mask */
#define PCR_RST_EN_2_PORT_80_0_RST_EN       PCR_RST_EN_2_PORT_80_0_RST_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_PORT_80_0_RST_EN_Msk instead */
#define PCR_RST_EN_2_UART2_RST_EN_Pos       28                                             /**< (PCR_RST_EN_2) UART 2 Reset Enable Position */
#define PCR_RST_EN_2_UART2_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_UART2_RST_EN_Pos)    /**< (PCR_RST_EN_2) UART 2 Reset Enable Mask */
#define PCR_RST_EN_2_UART2_RST_EN           PCR_RST_EN_2_UART2_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_UART2_RST_EN_Msk instead */
#define PCR_RST_EN_2_UART3_RST_EN_Pos       30                                             /**< (PCR_RST_EN_2) UART 3 Reset Enable Position */
#define PCR_RST_EN_2_UART3_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_UART3_RST_EN_Pos)    /**< (PCR_RST_EN_2) UART 3 Reset Enable Mask */
#define PCR_RST_EN_2_UART3_RST_EN           PCR_RST_EN_2_UART3_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_UART3_RST_EN_Msk instead */
#define PCR_RST_EN_2_MASK                   _U_(0x52FEE81F)                                /**< \deprecated (PCR_RST_EN_2) Register MASK  (Use PCR_RST_EN_2_Msk instead)  */
#define PCR_RST_EN_2_Msk                    _U_(0x52FEE81F)                                /**< (PCR_RST_EN_2) Register Mask  */


/* -------- PCR_RST_EN_3 : (PCR Offset: 0x7c) (R/W 32) Reset Enable 3 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PWRGAD0_RST_EN:1;          /**< bit:      0  Power Guard 0 Reset Enable (PWRGAD0_RST_EN) */
    uint32_t PWRGAD1_RST_EN:1;          /**< bit:      1  Power Guard 1 Reset Enable (PWRGAD1_RST_EN) */
    uint32_t :1;                        /**< bit:      2  Reserved */
    uint32_t ADC_RST_EN:1;              /**< bit:      3  ADC Reset Enable (ADC_RST_EN)            */
    uint32_t :1;                        /**< bit:      4  Reserved */
    uint32_t PS2_0_RST_EN:1;            /**< bit:      5  PS2_0 Reset Enable (PS2_0_RST_EN)        */
    uint32_t PS2_1_RST_EN:1;            /**< bit:      6  PS2_1 Reset Enable (PS2_1_RST_EN)        */
    uint32_t :2;                        /**< bit:   7..8  Reserved */
    uint32_t GPSPI_0_RST_EN:1;          /**< bit:      9  GPSPI 0 Reset Enable (GPSPI_0_RST_EN)    */
    uint32_t HTM_0_RST_EN:1;            /**< bit:     10  Hibernation TIMER 0 Reset Enable (HTM_0_RST_EN) */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t RPM2PWM0_RST_EN:1;         /**< bit:     12  RPM to PWM 0 Reset Enable (RPM2PWM0_RST_EN) */
    uint32_t SMB1_RST_EN:1;             /**< bit:     13  SMB1 Reset Enable (SMB1_RST_EN)          */
    uint32_t SMB2_RST_EN:1;             /**< bit:     14  SMB2 Reset Enable (SMB2_RST_EN)          */
    uint32_t SMB3_RST_EN:1;             /**< bit:     15  SMB3 Reset Enable (SMB3_RST_EN)          */
    uint32_t LED0_RST_EN:1;             /**< bit:     16  LED0 Reset Enable (LED0_RST_EN)          */
    uint32_t LED1_RST_EN:1;             /**< bit:     17  LED1 Reset Enable (LED1_RST_EN)          */
    uint32_t :1;                        /**< bit:     18  Reserved */
    uint32_t BC_LINK0_RST_EN:1;         /**< bit:     19  BC_LINK0 Reset Enable (BC_LINK0_RST_EN)  */
    uint32_t SMB_4_RST_EN:1;            /**< bit:     20  SMB 4 Reset Enable (SMB_4_RST_EN)        */
    uint32_t TMR16_2_RST_EN:1;          /**< bit:     21  TIMER16_2 Reset Enable (TIMER16_2_RST_EN) */
    uint32_t TMR16_3_RST_EN:1;          /**< bit:     22  TIMER16_3 Reset Enable (TIMER16_3_RST_EN) */
    uint32_t TMR32_0_RST_EN:1;          /**< bit:     23  TIMER32_0 Reset Enable (TIMER32_0_RST_EN) */
    uint32_t TMR32_1_RST_EN:1;          /**< bit:     24  TIMER32_1 Reset Enable (TIMER32_1_RST_EN) */
    uint32_t LED3_RST_EN:1;             /**< bit:     25  LED3 Reset Enable (LED3_RST_EN)          */
    uint32_t CRYPTO_RST_EN:1;           /**< bit:     26  CRYPTO Reset Enable                      */
    uint32_t LED4_RST_EN:1;             /**< bit:     27  LED4 Reset Enable                        */
    uint32_t LED5_RST_EN:1;             /**< bit:     28  LED5 Reset Enable                        */
    uint32_t HTM_1_RST_EN:1;            /**< bit:     29  Hibernation TIMER 1 Reset Enable (HTM_1_RST_EN) */
    uint32_t CCTIMER_RST_EN:1;          /**< bit:     30  Capture Compare Timer Reset Enable (CCTIMER_RST_EN) */
    uint32_t PWM9_RST_EN:1;             /**< bit:     31  PWM9 Reset Enable (PWM9_RST_EN)          */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_RST_EN_3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_RST_EN_3_OFFSET                 (0x7C)                                        /**<  (PCR_RST_EN_3) Reset Enable 3 Register  Offset */
#define PCR_RST_EN_3_RESETVALUE             _U_(0x00)                                     /**<  (PCR_RST_EN_3) Reset Enable 3 Register  Reset Value */

#define PCR_RST_EN_3_PWRGAD0_RST_EN_Pos     0                                              /**< (PCR_RST_EN_3) Power Guard 0 Reset Enable (PWRGAD0_RST_EN) Position */
#define PCR_RST_EN_3_PWRGAD0_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_PWRGAD0_RST_EN_Pos)  /**< (PCR_RST_EN_3) Power Guard 0 Reset Enable (PWRGAD0_RST_EN) Mask */
#define PCR_RST_EN_3_PWRGAD0_RST_EN         PCR_RST_EN_3_PWRGAD0_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_PWRGAD0_RST_EN_Msk instead */
#define PCR_RST_EN_3_PWRGAD1_RST_EN_Pos     1                                              /**< (PCR_RST_EN_3) Power Guard 1 Reset Enable (PWRGAD1_RST_EN) Position */
#define PCR_RST_EN_3_PWRGAD1_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_PWRGAD1_RST_EN_Pos)  /**< (PCR_RST_EN_3) Power Guard 1 Reset Enable (PWRGAD1_RST_EN) Mask */
#define PCR_RST_EN_3_PWRGAD1_RST_EN         PCR_RST_EN_3_PWRGAD1_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_PWRGAD1_RST_EN_Msk instead */
#define PCR_RST_EN_3_ADC_RST_EN_Pos         3                                              /**< (PCR_RST_EN_3) ADC Reset Enable (ADC_RST_EN) Position */
#define PCR_RST_EN_3_ADC_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_3_ADC_RST_EN_Pos)      /**< (PCR_RST_EN_3) ADC Reset Enable (ADC_RST_EN) Mask */
#define PCR_RST_EN_3_ADC_RST_EN             PCR_RST_EN_3_ADC_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_ADC_RST_EN_Msk instead */
#define PCR_RST_EN_3_PS2_0_RST_EN_Pos       5                                              /**< (PCR_RST_EN_3) PS2_0 Reset Enable (PS2_0_RST_EN) Position */
#define PCR_RST_EN_3_PS2_0_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_PS2_0_RST_EN_Pos)    /**< (PCR_RST_EN_3) PS2_0 Reset Enable (PS2_0_RST_EN) Mask */
#define PCR_RST_EN_3_PS2_0_RST_EN           PCR_RST_EN_3_PS2_0_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_PS2_0_RST_EN_Msk instead */
#define PCR_RST_EN_3_PS2_1_RST_EN_Pos       6                                              /**< (PCR_RST_EN_3) PS2_1 Reset Enable (PS2_1_RST_EN) Position */
#define PCR_RST_EN_3_PS2_1_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_PS2_1_RST_EN_Pos)    /**< (PCR_RST_EN_3) PS2_1 Reset Enable (PS2_1_RST_EN) Mask */
#define PCR_RST_EN_3_PS2_1_RST_EN           PCR_RST_EN_3_PS2_1_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_PS2_1_RST_EN_Msk instead */
#define PCR_RST_EN_3_GPSPI_0_RST_EN_Pos     9                                              /**< (PCR_RST_EN_3) GPSPI 0 Reset Enable (GPSPI_0_RST_EN) Position */
#define PCR_RST_EN_3_GPSPI_0_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_GPSPI_0_RST_EN_Pos)  /**< (PCR_RST_EN_3) GPSPI 0 Reset Enable (GPSPI_0_RST_EN) Mask */
#define PCR_RST_EN_3_GPSPI_0_RST_EN         PCR_RST_EN_3_GPSPI_0_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_GPSPI_0_RST_EN_Msk instead */
#define PCR_RST_EN_3_HTM_0_RST_EN_Pos       10                                             /**< (PCR_RST_EN_3) Hibernation TIMER 0 Reset Enable (HTM_0_RST_EN) Position */
#define PCR_RST_EN_3_HTM_0_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_HTM_0_RST_EN_Pos)    /**< (PCR_RST_EN_3) Hibernation TIMER 0 Reset Enable (HTM_0_RST_EN) Mask */
#define PCR_RST_EN_3_HTM_0_RST_EN           PCR_RST_EN_3_HTM_0_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_HTM_0_RST_EN_Msk instead */
#define PCR_RST_EN_3_RPM2PWM0_RST_EN_Pos    12                                             /**< (PCR_RST_EN_3) RPM to PWM 0 Reset Enable (RPM2PWM0_RST_EN) Position */
#define PCR_RST_EN_3_RPM2PWM0_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_3_RPM2PWM0_RST_EN_Pos)  /**< (PCR_RST_EN_3) RPM to PWM 0 Reset Enable (RPM2PWM0_RST_EN) Mask */
#define PCR_RST_EN_3_RPM2PWM0_RST_EN        PCR_RST_EN_3_RPM2PWM0_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_RPM2PWM0_RST_EN_Msk instead */
#define PCR_RST_EN_3_SMB1_RST_EN_Pos        13                                             /**< (PCR_RST_EN_3) SMB1 Reset Enable (SMB1_RST_EN) Position */
#define PCR_RST_EN_3_SMB1_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_SMB1_RST_EN_Pos)     /**< (PCR_RST_EN_3) SMB1 Reset Enable (SMB1_RST_EN) Mask */
#define PCR_RST_EN_3_SMB1_RST_EN            PCR_RST_EN_3_SMB1_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_SMB1_RST_EN_Msk instead */
#define PCR_RST_EN_3_SMB2_RST_EN_Pos        14                                             /**< (PCR_RST_EN_3) SMB2 Reset Enable (SMB2_RST_EN) Position */
#define PCR_RST_EN_3_SMB2_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_SMB2_RST_EN_Pos)     /**< (PCR_RST_EN_3) SMB2 Reset Enable (SMB2_RST_EN) Mask */
#define PCR_RST_EN_3_SMB2_RST_EN            PCR_RST_EN_3_SMB2_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_SMB2_RST_EN_Msk instead */
#define PCR_RST_EN_3_SMB3_RST_EN_Pos        15                                             /**< (PCR_RST_EN_3) SMB3 Reset Enable (SMB3_RST_EN) Position */
#define PCR_RST_EN_3_SMB3_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_SMB3_RST_EN_Pos)     /**< (PCR_RST_EN_3) SMB3 Reset Enable (SMB3_RST_EN) Mask */
#define PCR_RST_EN_3_SMB3_RST_EN            PCR_RST_EN_3_SMB3_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_SMB3_RST_EN_Msk instead */
#define PCR_RST_EN_3_LED0_RST_EN_Pos        16                                             /**< (PCR_RST_EN_3) LED0 Reset Enable (LED0_RST_EN) Position */
#define PCR_RST_EN_3_LED0_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_LED0_RST_EN_Pos)     /**< (PCR_RST_EN_3) LED0 Reset Enable (LED0_RST_EN) Mask */
#define PCR_RST_EN_3_LED0_RST_EN            PCR_RST_EN_3_LED0_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_LED0_RST_EN_Msk instead */
#define PCR_RST_EN_3_LED1_RST_EN_Pos        17                                             /**< (PCR_RST_EN_3) LED1 Reset Enable (LED1_RST_EN) Position */
#define PCR_RST_EN_3_LED1_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_LED1_RST_EN_Pos)     /**< (PCR_RST_EN_3) LED1 Reset Enable (LED1_RST_EN) Mask */
#define PCR_RST_EN_3_LED1_RST_EN            PCR_RST_EN_3_LED1_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_LED1_RST_EN_Msk instead */
#define PCR_RST_EN_3_BC_LINK0_RST_EN_Pos    19                                             /**< (PCR_RST_EN_3) BC_LINK0 Reset Enable (BC_LINK0_RST_EN) Position */
#define PCR_RST_EN_3_BC_LINK0_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_3_BC_LINK0_RST_EN_Pos)  /**< (PCR_RST_EN_3) BC_LINK0 Reset Enable (BC_LINK0_RST_EN) Mask */
#define PCR_RST_EN_3_BC_LINK0_RST_EN        PCR_RST_EN_3_BC_LINK0_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_BC_LINK0_RST_EN_Msk instead */
#define PCR_RST_EN_3_SMB_4_RST_EN_Pos       20                                             /**< (PCR_RST_EN_3) SMB 4 Reset Enable (SMB_4_RST_EN) Position */
#define PCR_RST_EN_3_SMB_4_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_SMB_4_RST_EN_Pos)    /**< (PCR_RST_EN_3) SMB 4 Reset Enable (SMB_4_RST_EN) Mask */
#define PCR_RST_EN_3_SMB_4_RST_EN           PCR_RST_EN_3_SMB_4_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_SMB_4_RST_EN_Msk instead */
#define PCR_RST_EN_3_TMR16_2_RST_EN_Pos     21                                             /**< (PCR_RST_EN_3) TIMER16_2 Reset Enable (TIMER16_2_RST_EN) Position */
#define PCR_RST_EN_3_TMR16_2_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_TMR16_2_RST_EN_Pos)  /**< (PCR_RST_EN_3) TIMER16_2 Reset Enable (TIMER16_2_RST_EN) Mask */
#define PCR_RST_EN_3_TMR16_2_RST_EN         PCR_RST_EN_3_TMR16_2_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_TMR16_2_RST_EN_Msk instead */
#define PCR_RST_EN_3_TMR16_3_RST_EN_Pos     22                                             /**< (PCR_RST_EN_3) TIMER16_3 Reset Enable (TIMER16_3_RST_EN) Position */
#define PCR_RST_EN_3_TMR16_3_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_TMR16_3_RST_EN_Pos)  /**< (PCR_RST_EN_3) TIMER16_3 Reset Enable (TIMER16_3_RST_EN) Mask */
#define PCR_RST_EN_3_TMR16_3_RST_EN         PCR_RST_EN_3_TMR16_3_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_TMR16_3_RST_EN_Msk instead */
#define PCR_RST_EN_3_TMR32_0_RST_EN_Pos     23                                             /**< (PCR_RST_EN_3) TIMER32_0 Reset Enable (TIMER32_0_RST_EN) Position */
#define PCR_RST_EN_3_TMR32_0_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_TMR32_0_RST_EN_Pos)  /**< (PCR_RST_EN_3) TIMER32_0 Reset Enable (TIMER32_0_RST_EN) Mask */
#define PCR_RST_EN_3_TMR32_0_RST_EN         PCR_RST_EN_3_TMR32_0_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_TMR32_0_RST_EN_Msk instead */
#define PCR_RST_EN_3_TMR32_1_RST_EN_Pos     24                                             /**< (PCR_RST_EN_3) TIMER32_1 Reset Enable (TIMER32_1_RST_EN) Position */
#define PCR_RST_EN_3_TMR32_1_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_TMR32_1_RST_EN_Pos)  /**< (PCR_RST_EN_3) TIMER32_1 Reset Enable (TIMER32_1_RST_EN) Mask */
#define PCR_RST_EN_3_TMR32_1_RST_EN         PCR_RST_EN_3_TMR32_1_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_TMR32_1_RST_EN_Msk instead */
#define PCR_RST_EN_3_LED3_RST_EN_Pos        25                                             /**< (PCR_RST_EN_3) LED3 Reset Enable (LED3_RST_EN) Position */
#define PCR_RST_EN_3_LED3_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_LED3_RST_EN_Pos)     /**< (PCR_RST_EN_3) LED3 Reset Enable (LED3_RST_EN) Mask */
#define PCR_RST_EN_3_LED3_RST_EN            PCR_RST_EN_3_LED3_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_LED3_RST_EN_Msk instead */
#define PCR_RST_EN_3_CRYPTO_RST_EN_Pos      26                                             /**< (PCR_RST_EN_3) CRYPTO Reset Enable Position */
#define PCR_RST_EN_3_CRYPTO_RST_EN_Msk      (_U_(0x1) << PCR_RST_EN_3_CRYPTO_RST_EN_Pos)   /**< (PCR_RST_EN_3) CRYPTO Reset Enable Mask */
#define PCR_RST_EN_3_CRYPTO_RST_EN          PCR_RST_EN_3_CRYPTO_RST_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_CRYPTO_RST_EN_Msk instead */
#define PCR_RST_EN_3_LED4_RST_EN_Pos        27                                             /**< (PCR_RST_EN_3) LED4 Reset Enable Position */
#define PCR_RST_EN_3_LED4_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_LED4_RST_EN_Pos)     /**< (PCR_RST_EN_3) LED4 Reset Enable Mask */
#define PCR_RST_EN_3_LED4_RST_EN            PCR_RST_EN_3_LED4_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_LED4_RST_EN_Msk instead */
#define PCR_RST_EN_3_LED5_RST_EN_Pos        28                                             /**< (PCR_RST_EN_3) LED5 Reset Enable Position */
#define PCR_RST_EN_3_LED5_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_LED5_RST_EN_Pos)     /**< (PCR_RST_EN_3) LED5 Reset Enable Mask */
#define PCR_RST_EN_3_LED5_RST_EN            PCR_RST_EN_3_LED5_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_LED5_RST_EN_Msk instead */
#define PCR_RST_EN_3_HTM_1_RST_EN_Pos       29                                             /**< (PCR_RST_EN_3) Hibernation TIMER 1 Reset Enable (HTM_1_RST_EN) Position */
#define PCR_RST_EN_3_HTM_1_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_HTM_1_RST_EN_Pos)    /**< (PCR_RST_EN_3) Hibernation TIMER 1 Reset Enable (HTM_1_RST_EN) Mask */
#define PCR_RST_EN_3_HTM_1_RST_EN           PCR_RST_EN_3_HTM_1_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_HTM_1_RST_EN_Msk instead */
#define PCR_RST_EN_3_CCTIMER_RST_EN_Pos     30                                             /**< (PCR_RST_EN_3) Capture Compare Timer Reset Enable (CCTIMER_RST_EN) Position */
#define PCR_RST_EN_3_CCTIMER_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_CCTIMER_RST_EN_Pos)  /**< (PCR_RST_EN_3) Capture Compare Timer Reset Enable (CCTIMER_RST_EN) Mask */
#define PCR_RST_EN_3_CCTIMER_RST_EN         PCR_RST_EN_3_CCTIMER_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_CCTIMER_RST_EN_Msk instead */
#define PCR_RST_EN_3_PWM9_RST_EN_Pos        31                                             /**< (PCR_RST_EN_3) PWM9 Reset Enable (PWM9_RST_EN) Position */
#define PCR_RST_EN_3_PWM9_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_PWM9_RST_EN_Pos)     /**< (PCR_RST_EN_3) PWM9 Reset Enable (PWM9_RST_EN) Mask */
#define PCR_RST_EN_3_PWM9_RST_EN            PCR_RST_EN_3_PWM9_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_PWM9_RST_EN_Msk instead */
#define PCR_RST_EN_3_MASK                   _U_(0xFFFBF66B)                                /**< \deprecated (PCR_RST_EN_3) Register MASK  (Use PCR_RST_EN_3_Msk instead)  */
#define PCR_RST_EN_3_Msk                    _U_(0xFFFBF66B)                                /**< (PCR_RST_EN_3) Register Mask  */


/* -------- PCR_RST_EN_4 : (PCR Offset: 0x80) (R/W 32) Reset Enable 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t CNTTIM0_RST_EN:1;          /**< bit:      2  Counter Timer 0 Reset Enable (CNTTIM0_RST_EN) */
    uint32_t CNTTIM1_RST_EN:1;          /**< bit:      3  Counter Timer 1 Reset Enable (CNTTIM1_RST_EN) */
    uint32_t CNTTIM2_RST_EN:1;          /**< bit:      4  Counter Timer 2 Reset Enable (CNTTIM2_RST_EN) */
    uint32_t CNTTIM3_RST_EN:1;          /**< bit:      5  Counter Timer 3 Reset Enable (CNTTIM3_RST_EN) */
    uint32_t RTOS_RST_EN:1;             /**< bit:      6  RTOS Reset Enable (RTOS_RST_EN)          */
    uint32_t RPM2PWM1_RST_EN:1;         /**< bit:      7  RPM to PWM 1 Reset Enable (RPM2PWM1_RST_EN) */
    uint32_t QMSPI_RST_EN:1;            /**< bit:      8  Quad Master SPI Reset Enable             */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t RC_ID0_RST_EN:1;           /**< bit:     10  RC_ID0 Reset Enable (RC_ID0_RST_EN)      */
    uint32_t RC_ID1_RST_EN:1;           /**< bit:     11  RC_ID1 Reset Enable (RC_ID1_RST_EN)      */
    uint32_t RC_ID2_RST_EN:1;           /**< bit:     12  RC_ID2 Reset Enable (RC_ID2_RST_EN)      */
    uint32_t :3;                        /**< bit: 13..15  Reserved */
    uint32_t SPI_TRGT_RST_EN:1;         /**< bit:     16  SPI Target Reset Enable (SPI_TRGT_RST_EN) */
    uint32_t :5;                        /**< bit: 17..21  Reserved */
    uint32_t GPSPI_1_RST_EN:1;          /**< bit:     22  GPSPI 1 Reset Enable (GPSPI_1_RST_EN)    */
    uint32_t :2;                        /**< bit: 23..24  Reserved */
    uint32_t I3CHST_RST_EN:1;           /**< bit:     25  I3C Host Reset Enable (I3CHST_RST_EN)    */
    uint32_t I3CSEC_RST_EN:1;           /**< bit:     26  I3C Secondary Controller Reset Enable (I3CSEC_RST_EN) */
    uint32_t :1;                        /**< bit:     27  Reserved */
    uint32_t BROM_TMR_RST_EN:1;         /**< bit:     28  Boot ROM Timer Reset Enable (BROM_TMR_RST_EN) */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_RST_EN_4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_RST_EN_4_OFFSET                 (0x80)                                        /**<  (PCR_RST_EN_4) Reset Enable 4 Register  Offset */
#define PCR_RST_EN_4_RESETVALUE             _U_(0x00)                                     /**<  (PCR_RST_EN_4) Reset Enable 4 Register  Reset Value */

#define PCR_RST_EN_4_CNTTIM0_RST_EN_Pos     2                                              /**< (PCR_RST_EN_4) Counter Timer 0 Reset Enable (CNTTIM0_RST_EN) Position */
#define PCR_RST_EN_4_CNTTIM0_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_4_CNTTIM0_RST_EN_Pos)  /**< (PCR_RST_EN_4) Counter Timer 0 Reset Enable (CNTTIM0_RST_EN) Mask */
#define PCR_RST_EN_4_CNTTIM0_RST_EN         PCR_RST_EN_4_CNTTIM0_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_CNTTIM0_RST_EN_Msk instead */
#define PCR_RST_EN_4_CNTTIM1_RST_EN_Pos     3                                              /**< (PCR_RST_EN_4) Counter Timer 1 Reset Enable (CNTTIM1_RST_EN) Position */
#define PCR_RST_EN_4_CNTTIM1_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_4_CNTTIM1_RST_EN_Pos)  /**< (PCR_RST_EN_4) Counter Timer 1 Reset Enable (CNTTIM1_RST_EN) Mask */
#define PCR_RST_EN_4_CNTTIM1_RST_EN         PCR_RST_EN_4_CNTTIM1_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_CNTTIM1_RST_EN_Msk instead */
#define PCR_RST_EN_4_CNTTIM2_RST_EN_Pos     4                                              /**< (PCR_RST_EN_4) Counter Timer 2 Reset Enable (CNTTIM2_RST_EN) Position */
#define PCR_RST_EN_4_CNTTIM2_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_4_CNTTIM2_RST_EN_Pos)  /**< (PCR_RST_EN_4) Counter Timer 2 Reset Enable (CNTTIM2_RST_EN) Mask */
#define PCR_RST_EN_4_CNTTIM2_RST_EN         PCR_RST_EN_4_CNTTIM2_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_CNTTIM2_RST_EN_Msk instead */
#define PCR_RST_EN_4_CNTTIM3_RST_EN_Pos     5                                              /**< (PCR_RST_EN_4) Counter Timer 3 Reset Enable (CNTTIM3_RST_EN) Position */
#define PCR_RST_EN_4_CNTTIM3_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_4_CNTTIM3_RST_EN_Pos)  /**< (PCR_RST_EN_4) Counter Timer 3 Reset Enable (CNTTIM3_RST_EN) Mask */
#define PCR_RST_EN_4_CNTTIM3_RST_EN         PCR_RST_EN_4_CNTTIM3_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_CNTTIM3_RST_EN_Msk instead */
#define PCR_RST_EN_4_RTOS_RST_EN_Pos        6                                              /**< (PCR_RST_EN_4) RTOS Reset Enable (RTOS_RST_EN) Position */
#define PCR_RST_EN_4_RTOS_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_4_RTOS_RST_EN_Pos)     /**< (PCR_RST_EN_4) RTOS Reset Enable (RTOS_RST_EN) Mask */
#define PCR_RST_EN_4_RTOS_RST_EN            PCR_RST_EN_4_RTOS_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_RTOS_RST_EN_Msk instead */
#define PCR_RST_EN_4_RPM2PWM1_RST_EN_Pos    7                                              /**< (PCR_RST_EN_4) RPM to PWM 1 Reset Enable (RPM2PWM1_RST_EN) Position */
#define PCR_RST_EN_4_RPM2PWM1_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_4_RPM2PWM1_RST_EN_Pos)  /**< (PCR_RST_EN_4) RPM to PWM 1 Reset Enable (RPM2PWM1_RST_EN) Mask */
#define PCR_RST_EN_4_RPM2PWM1_RST_EN        PCR_RST_EN_4_RPM2PWM1_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_RPM2PWM1_RST_EN_Msk instead */
#define PCR_RST_EN_4_QMSPI_RST_EN_Pos       8                                              /**< (PCR_RST_EN_4) Quad Master SPI Reset Enable Position */
#define PCR_RST_EN_4_QMSPI_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_4_QMSPI_RST_EN_Pos)    /**< (PCR_RST_EN_4) Quad Master SPI Reset Enable Mask */
#define PCR_RST_EN_4_QMSPI_RST_EN           PCR_RST_EN_4_QMSPI_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_QMSPI_RST_EN_Msk instead */
#define PCR_RST_EN_4_RC_ID0_RST_EN_Pos      10                                             /**< (PCR_RST_EN_4) RC_ID0 Reset Enable (RC_ID0_RST_EN) Position */
#define PCR_RST_EN_4_RC_ID0_RST_EN_Msk      (_U_(0x1) << PCR_RST_EN_4_RC_ID0_RST_EN_Pos)   /**< (PCR_RST_EN_4) RC_ID0 Reset Enable (RC_ID0_RST_EN) Mask */
#define PCR_RST_EN_4_RC_ID0_RST_EN          PCR_RST_EN_4_RC_ID0_RST_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_RC_ID0_RST_EN_Msk instead */
#define PCR_RST_EN_4_RC_ID1_RST_EN_Pos      11                                             /**< (PCR_RST_EN_4) RC_ID1 Reset Enable (RC_ID1_RST_EN) Position */
#define PCR_RST_EN_4_RC_ID1_RST_EN_Msk      (_U_(0x1) << PCR_RST_EN_4_RC_ID1_RST_EN_Pos)   /**< (PCR_RST_EN_4) RC_ID1 Reset Enable (RC_ID1_RST_EN) Mask */
#define PCR_RST_EN_4_RC_ID1_RST_EN          PCR_RST_EN_4_RC_ID1_RST_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_RC_ID1_RST_EN_Msk instead */
#define PCR_RST_EN_4_RC_ID2_RST_EN_Pos      12                                             /**< (PCR_RST_EN_4) RC_ID2 Reset Enable (RC_ID2_RST_EN) Position */
#define PCR_RST_EN_4_RC_ID2_RST_EN_Msk      (_U_(0x1) << PCR_RST_EN_4_RC_ID2_RST_EN_Pos)   /**< (PCR_RST_EN_4) RC_ID2 Reset Enable (RC_ID2_RST_EN) Mask */
#define PCR_RST_EN_4_RC_ID2_RST_EN          PCR_RST_EN_4_RC_ID2_RST_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_RC_ID2_RST_EN_Msk instead */
#define PCR_RST_EN_4_SPI_TRGT_RST_EN_Pos    16                                             /**< (PCR_RST_EN_4) SPI Target Reset Enable (SPI_TRGT_RST_EN) Position */
#define PCR_RST_EN_4_SPI_TRGT_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_4_SPI_TRGT_RST_EN_Pos)  /**< (PCR_RST_EN_4) SPI Target Reset Enable (SPI_TRGT_RST_EN) Mask */
#define PCR_RST_EN_4_SPI_TRGT_RST_EN        PCR_RST_EN_4_SPI_TRGT_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_SPI_TRGT_RST_EN_Msk instead */
#define PCR_RST_EN_4_GPSPI_1_RST_EN_Pos     22                                             /**< (PCR_RST_EN_4) GPSPI 1 Reset Enable (GPSPI_1_RST_EN) Position */
#define PCR_RST_EN_4_GPSPI_1_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_4_GPSPI_1_RST_EN_Pos)  /**< (PCR_RST_EN_4) GPSPI 1 Reset Enable (GPSPI_1_RST_EN) Mask */
#define PCR_RST_EN_4_GPSPI_1_RST_EN         PCR_RST_EN_4_GPSPI_1_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_GPSPI_1_RST_EN_Msk instead */
#define PCR_RST_EN_4_I3CHST_RST_EN_Pos      25                                             /**< (PCR_RST_EN_4) I3C Host Reset Enable (I3CHST_RST_EN) Position */
#define PCR_RST_EN_4_I3CHST_RST_EN_Msk      (_U_(0x1) << PCR_RST_EN_4_I3CHST_RST_EN_Pos)   /**< (PCR_RST_EN_4) I3C Host Reset Enable (I3CHST_RST_EN) Mask */
#define PCR_RST_EN_4_I3CHST_RST_EN          PCR_RST_EN_4_I3CHST_RST_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_I3CHST_RST_EN_Msk instead */
#define PCR_RST_EN_4_I3CSEC_RST_EN_Pos      26                                             /**< (PCR_RST_EN_4) I3C Secondary Controller Reset Enable (I3CSEC_RST_EN) Position */
#define PCR_RST_EN_4_I3CSEC_RST_EN_Msk      (_U_(0x1) << PCR_RST_EN_4_I3CSEC_RST_EN_Pos)   /**< (PCR_RST_EN_4) I3C Secondary Controller Reset Enable (I3CSEC_RST_EN) Mask */
#define PCR_RST_EN_4_I3CSEC_RST_EN          PCR_RST_EN_4_I3CSEC_RST_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_I3CSEC_RST_EN_Msk instead */
#define PCR_RST_EN_4_BROM_TMR_RST_EN_Pos    28                                             /**< (PCR_RST_EN_4) Boot ROM Timer Reset Enable (BROM_TMR_RST_EN) Position */
#define PCR_RST_EN_4_BROM_TMR_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_4_BROM_TMR_RST_EN_Pos)  /**< (PCR_RST_EN_4) Boot ROM Timer Reset Enable (BROM_TMR_RST_EN) Mask */
#define PCR_RST_EN_4_BROM_TMR_RST_EN        PCR_RST_EN_4_BROM_TMR_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_BROM_TMR_RST_EN_Msk instead */
#define PCR_RST_EN_4_MASK                   _U_(0x16411DFC)                                /**< \deprecated (PCR_RST_EN_4) Register MASK  (Use PCR_RST_EN_4_Msk instead)  */
#define PCR_RST_EN_4_Msk                    _U_(0x16411DFC)                                /**< (PCR_RST_EN_4) Register Mask  */


/* -------- PCR_PERIPH_RST_EN_LOCK : (PCR Offset: 0x84) (R/W 32) LOCK Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PCR_RST_EN_LOCK:32;        /**< bit:  0..31  PCR Reset Enable Lock Register.          */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_PERIPH_RST_EN_LOCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_PERIPH_RST_EN_LOCK_OFFSET       (0x84)                                        /**<  (PCR_PERIPH_RST_EN_LOCK) LOCK Register  Offset */
#define PCR_PERIPH_RST_EN_LOCK_RESETVALUE   _U_(0xA6382D4D)                               /**<  (PCR_PERIPH_RST_EN_LOCK) LOCK Register  Reset Value */

#define PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Pos 0                                              /**< (PCR_PERIPH_RST_EN_LOCK) PCR Reset Enable Lock Register. Position */
#define PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Msk (_U_(0xFFFFFFFF) << PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Pos)  /**< (PCR_PERIPH_RST_EN_LOCK) PCR Reset Enable Lock Register. Mask */
#define PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK(value) (PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Msk & ((value) << PCR_PERIPH_RST_EN_LOCK_PCR_RST_EN_LOCK_Pos))
#define PCR_PERIPH_RST_EN_LOCK_MASK         _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_PERIPH_RST_EN_LOCK) Register MASK  (Use PCR_PERIPH_RST_EN_LOCK_Msk instead)  */
#define PCR_PERIPH_RST_EN_LOCK_Msk          _U_(0xFFFFFFFF)                                /**< (PCR_PERIPH_RST_EN_LOCK) Register Mask  */


/* -------- PCR_SFT_VBAT_POR : (PCR Offset: 0x88) (R/W 32) SOFT VBAT Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SFT_VBAT_POR:1;            /**< bit:      0  SOFT VBAT POWER ON RESET.                */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SFT_VBAT_POR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SFT_VBAT_POR_OFFSET             (0x88)                                        /**<  (PCR_SFT_VBAT_POR) SOFT VBAT Register  Offset */
#define PCR_SFT_VBAT_POR_RESETVALUE         _U_(0x00)                                     /**<  (PCR_SFT_VBAT_POR) SOFT VBAT Register  Reset Value */

#define PCR_SFT_VBAT_POR_SFT_VBAT_POR_Pos   0                                              /**< (PCR_SFT_VBAT_POR) SOFT VBAT POWER ON RESET. Position */
#define PCR_SFT_VBAT_POR_SFT_VBAT_POR_Msk   (_U_(0x1) << PCR_SFT_VBAT_POR_SFT_VBAT_POR_Pos)  /**< (PCR_SFT_VBAT_POR) SOFT VBAT POWER ON RESET. Mask */
#define PCR_SFT_VBAT_POR_SFT_VBAT_POR       PCR_SFT_VBAT_POR_SFT_VBAT_POR_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SFT_VBAT_POR_SFT_VBAT_POR_Msk instead */
#define PCR_SFT_VBAT_POR_MASK               _U_(0x01)                                      /**< \deprecated (PCR_SFT_VBAT_POR) Register MASK  (Use PCR_SFT_VBAT_POR_Msk instead)  */
#define PCR_SFT_VBAT_POR_Msk                _U_(0x01)                                      /**< (PCR_SFT_VBAT_POR) Register Mask  */


/* -------- PCR_PLL_REF : (PCR Offset: 0x8c) (R/W 32) PLL reference clock select. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PLL_REF_SRC:2;             /**< bit:   0..1  Source 32kHz MUX Select for the PLL reference clock source. */
    uint32_t :5;                        /**< bit:   2..6  Reserved */
    uint32_t PLL_REF_LCK:1;             /**< bit:      7  Lock PLL Reference clock source select bit. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_PLL_REF_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_PLL_REF_OFFSET                  (0x8C)                                        /**<  (PCR_PLL_REF) PLL reference clock select.  Offset */
#define PCR_PLL_REF_RESETVALUE              _U_(0x03)                                     /**<  (PCR_PLL_REF) PLL reference clock select.  Reset Value */

#define PCR_PLL_REF_PLL_REF_SRC_Pos         0                                              /**< (PCR_PLL_REF) Source 32kHz MUX Select for the PLL reference clock source. Position */
#define PCR_PLL_REF_PLL_REF_SRC_Msk         (_U_(0x3) << PCR_PLL_REF_PLL_REF_SRC_Pos)      /**< (PCR_PLL_REF) Source 32kHz MUX Select for the PLL reference clock source. Mask */
#define PCR_PLL_REF_PLL_REF_SRC(value)      (PCR_PLL_REF_PLL_REF_SRC_Msk & ((value) << PCR_PLL_REF_PLL_REF_SRC_Pos))
#define   PCR_PLL_REF_PLL_REF_SRC_INTERNAL_SILICON_OSC_Val _U_(0x0)                                       /**< (PCR_PLL_REF) Internal Silicon Oscillator  */
#define   PCR_PLL_REF_PLL_REF_SRC_IN_SIOSC_Val _U_(0x0)                                       /**< (PCR_PLL_REF) Internal Silicon Oscillator  */
#define   PCR_PLL_REF_PLL_REF_SRC_XTAL_Val  _U_(0x1)                                       /**< (PCR_PLL_REF) XTAL Input  */
#define   PCR_PLL_REF_PLL_REF_SRC_VTR_PIN_32KHz_IN_Val _U_(0x2)                                       /**< (PCR_PLL_REF) VTR Pin 32KHZ In  */
#define   PCR_PLL_REF_PLL_REF_SRC_NONE_OFF_Val _U_(0x3)                                       /**< (PCR_PLL_REF) None (Off)  */
#define PCR_PLL_REF_PLL_REF_SRC_INTERNAL_SILICON_OSC (PCR_PLL_REF_PLL_REF_SRC_INTERNAL_SILICON_OSC_Val << PCR_PLL_REF_PLL_REF_SRC_Pos)  /**< (PCR_PLL_REF) Internal Silicon Oscillator Position  */
#define PCR_PLL_REF_PLL_REF_SRC_IN_SIOSC    (PCR_PLL_REF_PLL_REF_SRC_IN_SIOSC_Val << PCR_PLL_REF_PLL_REF_SRC_Pos)  /**< (PCR_PLL_REF) Internal Silicon Oscillator Position  */
#define PCR_PLL_REF_PLL_REF_SRC_XTAL        (PCR_PLL_REF_PLL_REF_SRC_XTAL_Val << PCR_PLL_REF_PLL_REF_SRC_Pos)  /**< (PCR_PLL_REF) XTAL Input Position  */
#define PCR_PLL_REF_PLL_REF_SRC_VTR_PIN_32KHz_IN (PCR_PLL_REF_PLL_REF_SRC_VTR_PIN_32KHz_IN_Val << PCR_PLL_REF_PLL_REF_SRC_Pos)  /**< (PCR_PLL_REF) VTR Pin 32KHZ In Position  */
#define PCR_PLL_REF_PLL_REF_SRC_NONE_OFF    (PCR_PLL_REF_PLL_REF_SRC_NONE_OFF_Val << PCR_PLL_REF_PLL_REF_SRC_Pos)  /**< (PCR_PLL_REF) None (Off) Position  */
#define PCR_PLL_REF_PLL_REF_LCK_Pos         7                                              /**< (PCR_PLL_REF) Lock PLL Reference clock source select bit. Position */
#define PCR_PLL_REF_PLL_REF_LCK_Msk         (_U_(0x1) << PCR_PLL_REF_PLL_REF_LCK_Pos)      /**< (PCR_PLL_REF) Lock PLL Reference clock source select bit. Mask */
#define PCR_PLL_REF_PLL_REF_LCK             PCR_PLL_REF_PLL_REF_LCK_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PLL_REF_PLL_REF_LCK_Msk instead */
#define PCR_PLL_REF_MASK                    _U_(0x83)                                      /**< \deprecated (PCR_PLL_REF) Register MASK  (Use PCR_PLL_REF_Msk instead)  */
#define PCR_PLL_REF_Msk                     _U_(0x83)                                      /**< (PCR_PLL_REF) Register Mask  */


/* -------- PCR_REG_CTRL_RUN : (PCR Offset: 0x94) (R/ 32) Regulator Control Running Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CTRL_RUN:32;               /**< bit:  0..31  Regulator Control Running Register.      */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_REG_CTRL_RUN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_REG_CTRL_RUN_OFFSET             (0x94)                                        /**<  (PCR_REG_CTRL_RUN) Regulator Control Running Register  Offset */
#define PCR_REG_CTRL_RUN_RESETVALUE         _U_(0x00)                                     /**<  (PCR_REG_CTRL_RUN) Regulator Control Running Register  Reset Value */

#define PCR_REG_CTRL_RUN_CTRL_RUN_Pos       0                                              /**< (PCR_REG_CTRL_RUN) Regulator Control Running Register. Position */
#define PCR_REG_CTRL_RUN_CTRL_RUN_Msk       (_U_(0xFFFFFFFF) << PCR_REG_CTRL_RUN_CTRL_RUN_Pos)  /**< (PCR_REG_CTRL_RUN) Regulator Control Running Register. Mask */
#define PCR_REG_CTRL_RUN_CTRL_RUN(value)    (PCR_REG_CTRL_RUN_CTRL_RUN_Msk & ((value) << PCR_REG_CTRL_RUN_CTRL_RUN_Pos))
#define PCR_REG_CTRL_RUN_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_REG_CTRL_RUN) Register MASK  (Use PCR_REG_CTRL_RUN_Msk instead)  */
#define PCR_REG_CTRL_RUN_Msk                _U_(0xFFFFFFFF)                                /**< (PCR_REG_CTRL_RUN) Register Mask  */


/* -------- PCR_REG_CTRL_SLP : (PCR Offset: 0x98) (R/ 32) Regulator Control Sleeping Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CTRL_SLP:32;               /**< bit:  0..31  Regulator Control Running Register.      */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_REG_CTRL_SLP_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_REG_CTRL_SLP_OFFSET             (0x98)                                        /**<  (PCR_REG_CTRL_SLP) Regulator Control Sleeping Register  Offset */
#define PCR_REG_CTRL_SLP_RESETVALUE         _U_(0x00)                                     /**<  (PCR_REG_CTRL_SLP) Regulator Control Sleeping Register  Reset Value */

#define PCR_REG_CTRL_SLP_CTRL_SLP_Pos       0                                              /**< (PCR_REG_CTRL_SLP) Regulator Control Running Register. Position */
#define PCR_REG_CTRL_SLP_CTRL_SLP_Msk       (_U_(0xFFFFFFFF) << PCR_REG_CTRL_SLP_CTRL_SLP_Pos)  /**< (PCR_REG_CTRL_SLP) Regulator Control Running Register. Mask */
#define PCR_REG_CTRL_SLP_CTRL_SLP(value)    (PCR_REG_CTRL_SLP_CTRL_SLP_Msk & ((value) << PCR_REG_CTRL_SLP_CTRL_SLP_Pos))
#define PCR_REG_CTRL_SLP_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_REG_CTRL_SLP) Register MASK  (Use PCR_REG_CTRL_SLP_Msk instead)  */
#define PCR_REG_CTRL_SLP_Msk                _U_(0xFFFFFFFF)                                /**< (PCR_REG_CTRL_SLP) Register Mask  */


/* -------- PCR_REG_TIM : (PCR Offset: 0x9c) (R/ 32) Regulator Time Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PWRUP_DLY:14;              /**< bit:  0..13  Regulator Power Up delay Register.       */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t PWRDN_DLY:14;              /**< bit: 16..29  Regulator Power Down delay Register.     */
    uint32_t :2;                        /**< bit: 30..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_REG_TIM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_REG_TIM_OFFSET                  (0x9C)                                        /**<  (PCR_REG_TIM) Regulator Time Register  Offset */
#define PCR_REG_TIM_RESETVALUE              _U_(0x00)                                     /**<  (PCR_REG_TIM) Regulator Time Register  Reset Value */

#define PCR_REG_TIM_PWRUP_DLY_Pos           0                                              /**< (PCR_REG_TIM) Regulator Power Up delay Register. Position */
#define PCR_REG_TIM_PWRUP_DLY_Msk           (_U_(0x3FFF) << PCR_REG_TIM_PWRUP_DLY_Pos)     /**< (PCR_REG_TIM) Regulator Power Up delay Register. Mask */
#define PCR_REG_TIM_PWRUP_DLY(value)        (PCR_REG_TIM_PWRUP_DLY_Msk & ((value) << PCR_REG_TIM_PWRUP_DLY_Pos))
#define PCR_REG_TIM_PWRDN_DLY_Pos           16                                             /**< (PCR_REG_TIM) Regulator Power Down delay Register. Position */
#define PCR_REG_TIM_PWRDN_DLY_Msk           (_U_(0x3FFF) << PCR_REG_TIM_PWRDN_DLY_Pos)     /**< (PCR_REG_TIM) Regulator Power Down delay Register. Mask */
#define PCR_REG_TIM_PWRDN_DLY(value)        (PCR_REG_TIM_PWRDN_DLY_Msk & ((value) << PCR_REG_TIM_PWRDN_DLY_Pos))
#define PCR_REG_TIM_MASK                    _U_(0x3FFF3FFF)                                /**< \deprecated (PCR_REG_TIM) Register MASK  (Use PCR_REG_TIM_Msk instead)  */
#define PCR_REG_TIM_Msk                     _U_(0x3FFF3FFF)                                /**< (PCR_REG_TIM) Register Mask  */


/* -------- PCR_BNDGP_CTRL_RUN : (PCR Offset: 0xa4) (R/ 32) Bandgap Control Running Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CTRL_RUN:32;               /**< bit:  0..31  Regulator Control Running Register.      */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_BNDGP_CTRL_RUN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_BNDGP_CTRL_RUN_OFFSET           (0xA4)                                        /**<  (PCR_BNDGP_CTRL_RUN) Bandgap Control Running Register  Offset */
#define PCR_BNDGP_CTRL_RUN_RESETVALUE       _U_(0x00)                                     /**<  (PCR_BNDGP_CTRL_RUN) Bandgap Control Running Register  Reset Value */

#define PCR_BNDGP_CTRL_RUN_CTRL_RUN_Pos     0                                              /**< (PCR_BNDGP_CTRL_RUN) Regulator Control Running Register. Position */
#define PCR_BNDGP_CTRL_RUN_CTRL_RUN_Msk     (_U_(0xFFFFFFFF) << PCR_BNDGP_CTRL_RUN_CTRL_RUN_Pos)  /**< (PCR_BNDGP_CTRL_RUN) Regulator Control Running Register. Mask */
#define PCR_BNDGP_CTRL_RUN_CTRL_RUN(value)  (PCR_BNDGP_CTRL_RUN_CTRL_RUN_Msk & ((value) << PCR_BNDGP_CTRL_RUN_CTRL_RUN_Pos))
#define PCR_BNDGP_CTRL_RUN_MASK             _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_BNDGP_CTRL_RUN) Register MASK  (Use PCR_BNDGP_CTRL_RUN_Msk instead)  */
#define PCR_BNDGP_CTRL_RUN_Msk              _U_(0xFFFFFFFF)                                /**< (PCR_BNDGP_CTRL_RUN) Register Mask  */


/* -------- PCR_BNDGP_CTRL_SLP : (PCR Offset: 0xa8) (R/ 32) Bandgap Control Sleeping Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CTRL_SLP:32;               /**< bit:  0..31  Regulator Control Running Register.      */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_BNDGP_CTRL_SLP_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_BNDGP_CTRL_SLP_OFFSET           (0xA8)                                        /**<  (PCR_BNDGP_CTRL_SLP) Bandgap Control Sleeping Register  Offset */
#define PCR_BNDGP_CTRL_SLP_RESETVALUE       _U_(0x00)                                     /**<  (PCR_BNDGP_CTRL_SLP) Bandgap Control Sleeping Register  Reset Value */

#define PCR_BNDGP_CTRL_SLP_CTRL_SLP_Pos     0                                              /**< (PCR_BNDGP_CTRL_SLP) Regulator Control Running Register. Position */
#define PCR_BNDGP_CTRL_SLP_CTRL_SLP_Msk     (_U_(0xFFFFFFFF) << PCR_BNDGP_CTRL_SLP_CTRL_SLP_Pos)  /**< (PCR_BNDGP_CTRL_SLP) Regulator Control Running Register. Mask */
#define PCR_BNDGP_CTRL_SLP_CTRL_SLP(value)  (PCR_BNDGP_CTRL_SLP_CTRL_SLP_Msk & ((value) << PCR_BNDGP_CTRL_SLP_CTRL_SLP_Pos))
#define PCR_BNDGP_CTRL_SLP_MASK             _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_BNDGP_CTRL_SLP) Register MASK  (Use PCR_BNDGP_CTRL_SLP_Msk instead)  */
#define PCR_BNDGP_CTRL_SLP_Msk              _U_(0xFFFFFFFF)                                /**< (PCR_BNDGP_CTRL_SLP) Register Mask  */


/* -------- PCR_CLK_PRD : (PCR Offset: 0xc0) (R/ 32) 32KHz Period Counter Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_PRD:32;                /**< bit:  0..31  Counter 32khz period Counts system clock cycles between 2 positive edges of an 32kHz clock. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_PRD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_PRD_OFFSET                  (0xC0)                                        /**<  (PCR_CLK_PRD) 32KHz Period Counter Register  Offset */
#define PCR_CLK_PRD_RESETVALUE              _U_(0x00)                                     /**<  (PCR_CLK_PRD) 32KHz Period Counter Register  Reset Value */

#define PCR_CLK_PRD_CLK_PRD_Pos             0                                              /**< (PCR_CLK_PRD) Counter 32khz period Counts system clock cycles between 2 positive edges of an 32kHz clock. Position */
#define PCR_CLK_PRD_CLK_PRD_Msk             (_U_(0xFFFFFFFF) << PCR_CLK_PRD_CLK_PRD_Pos)   /**< (PCR_CLK_PRD) Counter 32khz period Counts system clock cycles between 2 positive edges of an 32kHz clock. Mask */
#define PCR_CLK_PRD_CLK_PRD(value)          (PCR_CLK_PRD_CLK_PRD_Msk & ((value) << PCR_CLK_PRD_CLK_PRD_Pos))
#define PCR_CLK_PRD_MASK                    _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_CLK_PRD) Register MASK  (Use PCR_CLK_PRD_Msk instead)  */
#define PCR_CLK_PRD_Msk                     _U_(0xFFFFFFFF)                                /**< (PCR_CLK_PRD) Register Mask  */


/* -------- PCR_CLK_HGHPLS : (PCR Offset: 0xc4) (R/ 32) 32KHz Clock High Pulse Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_HGHPLS:32;             /**< bit:  0..31  Counter 32khz High Counts how many system clock cycles the 32kHz clock remains HIGH for. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_HGHPLS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_HGHPLS_OFFSET               (0xC4)                                        /**<  (PCR_CLK_HGHPLS) 32KHz Clock High Pulse Register  Offset */
#define PCR_CLK_HGHPLS_RESETVALUE           _U_(0x00)                                     /**<  (PCR_CLK_HGHPLS) 32KHz Clock High Pulse Register  Reset Value */

#define PCR_CLK_HGHPLS_CLK_HGHPLS_Pos       0                                              /**< (PCR_CLK_HGHPLS) Counter 32khz High Counts how many system clock cycles the 32kHz clock remains HIGH for. Position */
#define PCR_CLK_HGHPLS_CLK_HGHPLS_Msk       (_U_(0xFFFFFFFF) << PCR_CLK_HGHPLS_CLK_HGHPLS_Pos)  /**< (PCR_CLK_HGHPLS) Counter 32khz High Counts how many system clock cycles the 32kHz clock remains HIGH for. Mask */
#define PCR_CLK_HGHPLS_CLK_HGHPLS(value)    (PCR_CLK_HGHPLS_CLK_HGHPLS_Msk & ((value) << PCR_CLK_HGHPLS_CLK_HGHPLS_Pos))
#define PCR_CLK_HGHPLS_MASK                 _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_CLK_HGHPLS) Register MASK  (Use PCR_CLK_HGHPLS_Msk instead)  */
#define PCR_CLK_HGHPLS_Msk                  _U_(0xFFFFFFFF)                                /**< (PCR_CLK_HGHPLS) Register Mask  */


/* -------- PCR_CLK_MINPRD : (PCR Offset: 0xc8) (R/ 32) 32KHz Clock Min Period Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_MINPRD:32;             /**< bit:  0..31  This is the minimum period count that is acceptable for the 32kHz counter to flag a PASS status. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_MINPRD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_MINPRD_OFFSET               (0xC8)                                        /**<  (PCR_CLK_MINPRD) 32KHz Clock Min Period Register  Offset */
#define PCR_CLK_MINPRD_RESETVALUE           _U_(0x00)                                     /**<  (PCR_CLK_MINPRD) 32KHz Clock Min Period Register  Reset Value */

#define PCR_CLK_MINPRD_CLK_MINPRD_Pos       0                                              /**< (PCR_CLK_MINPRD) This is the minimum period count that is acceptable for the 32kHz counter to flag a PASS status. Position */
#define PCR_CLK_MINPRD_CLK_MINPRD_Msk       (_U_(0xFFFFFFFF) << PCR_CLK_MINPRD_CLK_MINPRD_Pos)  /**< (PCR_CLK_MINPRD) This is the minimum period count that is acceptable for the 32kHz counter to flag a PASS status. Mask */
#define PCR_CLK_MINPRD_CLK_MINPRD(value)    (PCR_CLK_MINPRD_CLK_MINPRD_Msk & ((value) << PCR_CLK_MINPRD_CLK_MINPRD_Pos))
#define PCR_CLK_MINPRD_MASK                 _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_CLK_MINPRD) Register MASK  (Use PCR_CLK_MINPRD_Msk instead)  */
#define PCR_CLK_MINPRD_Msk                  _U_(0xFFFFFFFF)                                /**< (PCR_CLK_MINPRD) Register Mask  */


/* -------- PCR_CLK_MAXPRD : (PCR Offset: 0xcc) (R/W 32) 32KHz Clock Max Period Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_MAXPRD:32;             /**< bit:  0..31  This is the maximum period count that is acceptable for the 32kHz counter to flag a PASS status. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_MAXPRD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_MAXPRD_OFFSET               (0xCC)                                        /**<  (PCR_CLK_MAXPRD) 32KHz Clock Max Period Register  Offset */
#define PCR_CLK_MAXPRD_RESETVALUE           _U_(0x00)                                     /**<  (PCR_CLK_MAXPRD) 32KHz Clock Max Period Register  Reset Value */

#define PCR_CLK_MAXPRD_CLK_MAXPRD_Pos       0                                              /**< (PCR_CLK_MAXPRD) This is the maximum period count that is acceptable for the 32kHz counter to flag a PASS status. Position */
#define PCR_CLK_MAXPRD_CLK_MAXPRD_Msk       (_U_(0xFFFFFFFF) << PCR_CLK_MAXPRD_CLK_MAXPRD_Pos)  /**< (PCR_CLK_MAXPRD) This is the maximum period count that is acceptable for the 32kHz counter to flag a PASS status. Mask */
#define PCR_CLK_MAXPRD_CLK_MAXPRD(value)    (PCR_CLK_MAXPRD_CLK_MAXPRD_Msk & ((value) << PCR_CLK_MAXPRD_CLK_MAXPRD_Pos))
#define PCR_CLK_MAXPRD_MASK                 _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_CLK_MAXPRD) Register MASK  (Use PCR_CLK_MAXPRD_Msk instead)  */
#define PCR_CLK_MAXPRD_Msk                  _U_(0xFFFFFFFF)                                /**< (PCR_CLK_MAXPRD) Register Mask  */


/* -------- PCR_CLK_DTYVRTN : (PCR Offset: 0xd0) (R/ 32) 32KHz Clock Duty Variation Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_DTYVRTN:32;            /**< bit:  0..31  This is the difference in system clocks between the 32kHz clocks High Pulse Width and its Low Pulse Width. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_DTYVRTN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_DTYVRTN_OFFSET              (0xD0)                                        /**<  (PCR_CLK_DTYVRTN) 32KHz Clock Duty Variation Register  Offset */
#define PCR_CLK_DTYVRTN_RESETVALUE          _U_(0x00)                                     /**<  (PCR_CLK_DTYVRTN) 32KHz Clock Duty Variation Register  Reset Value */

#define PCR_CLK_DTYVRTN_CLK_DTYVRTN_Pos     0                                              /**< (PCR_CLK_DTYVRTN) This is the difference in system clocks between the 32kHz clocks High Pulse Width and its Low Pulse Width. Position */
#define PCR_CLK_DTYVRTN_CLK_DTYVRTN_Msk     (_U_(0xFFFFFFFF) << PCR_CLK_DTYVRTN_CLK_DTYVRTN_Pos)  /**< (PCR_CLK_DTYVRTN) This is the difference in system clocks between the 32kHz clocks High Pulse Width and its Low Pulse Width. Mask */
#define PCR_CLK_DTYVRTN_CLK_DTYVRTN(value)  (PCR_CLK_DTYVRTN_CLK_DTYVRTN_Msk & ((value) << PCR_CLK_DTYVRTN_CLK_DTYVRTN_Pos))
#define PCR_CLK_DTYVRTN_MASK                _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_CLK_DTYVRTN) Register MASK  (Use PCR_CLK_DTYVRTN_Msk instead)  */
#define PCR_CLK_DTYVRTN_Msk                 _U_(0xFFFFFFFF)                                /**< (PCR_CLK_DTYVRTN) Register Mask  */


/* -------- PCR_CLK_MAXDTYVRTN : (PCR Offset: 0xd4) (R/W 32) 32KHz Maximum Clock Duty Variation Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_MAXDTYVRTN:32;         /**< bit:  0..31  This is the difference maximum variation allowed to generate a PASS condition for the 32kHz clock */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_MAXDTYVRTN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_MAXDTYVRTN_OFFSET           (0xD4)                                        /**<  (PCR_CLK_MAXDTYVRTN) 32KHz Maximum Clock Duty Variation Register  Offset */
#define PCR_CLK_MAXDTYVRTN_RESETVALUE       _U_(0x00)                                     /**<  (PCR_CLK_MAXDTYVRTN) 32KHz Maximum Clock Duty Variation Register  Reset Value */

#define PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Pos 0                                              /**< (PCR_CLK_MAXDTYVRTN) This is the difference maximum variation allowed to generate a PASS condition for the 32kHz clock Position */
#define PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Msk (_U_(0xFFFFFFFF) << PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Pos)  /**< (PCR_CLK_MAXDTYVRTN) This is the difference maximum variation allowed to generate a PASS condition for the 32kHz clock Mask */
#define PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN(value) (PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Msk & ((value) << PCR_CLK_MAXDTYVRTN_CLK_MAXDTYVRTN_Pos))
#define PCR_CLK_MAXDTYVRTN_MASK             _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_CLK_MAXDTYVRTN) Register MASK  (Use PCR_CLK_MAXDTYVRTN_Msk instead)  */
#define PCR_CLK_MAXDTYVRTN_Msk              _U_(0xFFFFFFFF)                                /**< (PCR_CLK_MAXDTYVRTN) Register Mask  */


/* -------- PCR_CLK_VLDCNT : (PCR Offset: 0xd8) (R/ 32) 32KHz Clock Valid Count Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_VLDCNT:32;             /**< bit:  0..31  This counts the number of valid 32kHz periods and pulse width variations measured in a row. This count increments on a PASS and will reset on a FAIL. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_VLDCNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_VLDCNT_OFFSET               (0xD8)                                        /**<  (PCR_CLK_VLDCNT) 32KHz Clock Valid Count Register  Offset */
#define PCR_CLK_VLDCNT_RESETVALUE           _U_(0x00)                                     /**<  (PCR_CLK_VLDCNT) 32KHz Clock Valid Count Register  Reset Value */

#define PCR_CLK_VLDCNT_CLK_VLDCNT_Pos       0                                              /**< (PCR_CLK_VLDCNT) This counts the number of valid 32kHz periods and pulse width variations measured in a row. This count increments on a PASS and will reset on a FAIL. Position */
#define PCR_CLK_VLDCNT_CLK_VLDCNT_Msk       (_U_(0xFFFFFFFF) << PCR_CLK_VLDCNT_CLK_VLDCNT_Pos)  /**< (PCR_CLK_VLDCNT) This counts the number of valid 32kHz periods and pulse width variations measured in a row. This count increments on a PASS and will reset on a FAIL. Mask */
#define PCR_CLK_VLDCNT_CLK_VLDCNT(value)    (PCR_CLK_VLDCNT_CLK_VLDCNT_Msk & ((value) << PCR_CLK_VLDCNT_CLK_VLDCNT_Pos))
#define PCR_CLK_VLDCNT_MASK                 _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_CLK_VLDCNT) Register MASK  (Use PCR_CLK_VLDCNT_Msk instead)  */
#define PCR_CLK_VLDCNT_Msk                  _U_(0xFFFFFFFF)                                /**< (PCR_CLK_VLDCNT) Register Mask  */


/* -------- PCR_CLK_VLDMIN : (PCR Offset: 0xdc) (R/W 32) 32KHz Clock Valid Minimum Count Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_VLDMIN:32;             /**< bit:  0..31  This is the minimum value of Counter 32kHz Valid Count that will flag the status Counter Valid. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_VLDMIN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_VLDMIN_OFFSET               (0xDC)                                        /**<  (PCR_CLK_VLDMIN) 32KHz Clock Valid Minimum Count Register  Offset */
#define PCR_CLK_VLDMIN_RESETVALUE           _U_(0x00)                                     /**<  (PCR_CLK_VLDMIN) 32KHz Clock Valid Minimum Count Register  Reset Value */

#define PCR_CLK_VLDMIN_CLK_VLDMIN_Pos       0                                              /**< (PCR_CLK_VLDMIN) This is the minimum value of Counter 32kHz Valid Count that will flag the status Counter Valid. Position */
#define PCR_CLK_VLDMIN_CLK_VLDMIN_Msk       (_U_(0xFFFFFFFF) << PCR_CLK_VLDMIN_CLK_VLDMIN_Pos)  /**< (PCR_CLK_VLDMIN) This is the minimum value of Counter 32kHz Valid Count that will flag the status Counter Valid. Mask */
#define PCR_CLK_VLDMIN_CLK_VLDMIN(value)    (PCR_CLK_VLDMIN_CLK_VLDMIN_Msk & ((value) << PCR_CLK_VLDMIN_CLK_VLDMIN_Pos))
#define PCR_CLK_VLDMIN_MASK                 _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_CLK_VLDMIN) Register MASK  (Use PCR_CLK_VLDMIN_Msk instead)  */
#define PCR_CLK_VLDMIN_Msk                  _U_(0xFFFFFFFF)                                /**< (PCR_CLK_VLDMIN) Register Mask  */


/* -------- PCR_CLK_32KHZ_CTRL : (PCR Offset: 0xe0) (R/W 32) 32KHz Clock Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PRD_EN:1;                  /**< bit:      0  Enables the Period Counter.              */
    uint32_t DTY_EN:1;                  /**< bit:      1  Enables the Duty cycle Counter.          */
    uint32_t VLD_EN:1;                  /**< bit:      2  Enables the Counter for Valid count.     */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t SRC_SEL:1;                 /**< bit:      4  Counter 32kHz Source Selects the source 32kHz clock that is measured. */
    uint32_t :19;                       /**< bit:  5..23  Reserved */
    uint32_t CLR_CNT:1;                 /**< bit:     24  Counter 32kHz Clear Clears the counters. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_32KHZ_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_32KHZ_CTRL_OFFSET           (0xE0)                                        /**<  (PCR_CLK_32KHZ_CTRL) 32KHz Clock Control Register  Offset */
#define PCR_CLK_32KHZ_CTRL_RESETVALUE       _U_(0x00)                                     /**<  (PCR_CLK_32KHZ_CTRL) 32KHz Clock Control Register  Reset Value */

#define PCR_CLK_32KHZ_CTRL_PRD_EN_Pos       0                                              /**< (PCR_CLK_32KHZ_CTRL) Enables the Period Counter. Position */
#define PCR_CLK_32KHZ_CTRL_PRD_EN_Msk       (_U_(0x1) << PCR_CLK_32KHZ_CTRL_PRD_EN_Pos)    /**< (PCR_CLK_32KHZ_CTRL) Enables the Period Counter. Mask */
#define PCR_CLK_32KHZ_CTRL_PRD_EN           PCR_CLK_32KHZ_CTRL_PRD_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_32KHZ_CTRL_PRD_EN_Msk instead */
#define PCR_CLK_32KHZ_CTRL_DTY_EN_Pos       1                                              /**< (PCR_CLK_32KHZ_CTRL) Enables the Duty cycle Counter. Position */
#define PCR_CLK_32KHZ_CTRL_DTY_EN_Msk       (_U_(0x1) << PCR_CLK_32KHZ_CTRL_DTY_EN_Pos)    /**< (PCR_CLK_32KHZ_CTRL) Enables the Duty cycle Counter. Mask */
#define PCR_CLK_32KHZ_CTRL_DTY_EN           PCR_CLK_32KHZ_CTRL_DTY_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_32KHZ_CTRL_DTY_EN_Msk instead */
#define PCR_CLK_32KHZ_CTRL_VLD_EN_Pos       2                                              /**< (PCR_CLK_32KHZ_CTRL) Enables the Counter for Valid count. Position */
#define PCR_CLK_32KHZ_CTRL_VLD_EN_Msk       (_U_(0x1) << PCR_CLK_32KHZ_CTRL_VLD_EN_Pos)    /**< (PCR_CLK_32KHZ_CTRL) Enables the Counter for Valid count. Mask */
#define PCR_CLK_32KHZ_CTRL_VLD_EN           PCR_CLK_32KHZ_CTRL_VLD_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_32KHZ_CTRL_VLD_EN_Msk instead */
#define PCR_CLK_32KHZ_CTRL_SRC_SEL_Pos      4                                              /**< (PCR_CLK_32KHZ_CTRL) Counter 32kHz Source Selects the source 32kHz clock that is measured. Position */
#define PCR_CLK_32KHZ_CTRL_SRC_SEL_Msk      (_U_(0x1) << PCR_CLK_32KHZ_CTRL_SRC_SEL_Pos)   /**< (PCR_CLK_32KHZ_CTRL) Counter 32kHz Source Selects the source 32kHz clock that is measured. Mask */
#define PCR_CLK_32KHZ_CTRL_SRC_SEL          PCR_CLK_32KHZ_CTRL_SRC_SEL_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_32KHZ_CTRL_SRC_SEL_Msk instead */
#define PCR_CLK_32KHZ_CTRL_CLR_CNT_Pos      24                                             /**< (PCR_CLK_32KHZ_CTRL) Counter 32kHz Clear Clears the counters. Position */
#define PCR_CLK_32KHZ_CTRL_CLR_CNT_Msk      (_U_(0x1) << PCR_CLK_32KHZ_CTRL_CLR_CNT_Pos)   /**< (PCR_CLK_32KHZ_CTRL) Counter 32kHz Clear Clears the counters. Mask */
#define PCR_CLK_32KHZ_CTRL_CLR_CNT          PCR_CLK_32KHZ_CTRL_CLR_CNT_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_32KHZ_CTRL_CLR_CNT_Msk instead */
#define PCR_CLK_32KHZ_CTRL_MASK             _U_(0x1000017)                                 /**< \deprecated (PCR_CLK_32KHZ_CTRL) Register MASK  (Use PCR_CLK_32KHZ_CTRL_Msk instead)  */
#define PCR_CLK_32KHZ_CTRL_Msk              _U_(0x1000017)                                 /**< (PCR_CLK_32KHZ_CTRL) Register Mask  */


/* -------- PCR_CLK_STS : (PCR Offset: 0xe4) (R/W 32) 32KHz Clock Monitor Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PULSE_RDY:1;               /**< bit:      0  Counter 32kHz Pulse Ready Status.        */
    uint32_t PASS_PRD:1;                /**< bit:      1  Counter 32kHz Pass Period Status.        */
    uint32_t PASS_DTY:1;                /**< bit:      2  Counter 32kHz Pass Duty Status.          */
    uint32_t FAIL:1;                    /**< bit:      3  Counter 32kHz Fail Status.               */
    uint32_t STALL:1;                   /**< bit:      4  Counter 32kHz Stall Status.              */
    uint32_t VLD:1;                     /**< bit:      5  Counter 32kHz Valid Status.              */
    uint32_t NVL:1;                     /**< bit:      6  Counter 32kHz Unwell Status.             */
    uint32_t :25;                       /**< bit:  7..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_STS_OFFSET                  (0xE4)                                        /**<  (PCR_CLK_STS) 32KHz Clock Monitor Status Register  Offset */
#define PCR_CLK_STS_RESETVALUE              _U_(0x00)                                     /**<  (PCR_CLK_STS) 32KHz Clock Monitor Status Register  Reset Value */

#define PCR_CLK_STS_PULSE_RDY_Pos           0                                              /**< (PCR_CLK_STS) Counter 32kHz Pulse Ready Status. Position */
#define PCR_CLK_STS_PULSE_RDY_Msk           (_U_(0x1) << PCR_CLK_STS_PULSE_RDY_Pos)        /**< (PCR_CLK_STS) Counter 32kHz Pulse Ready Status. Mask */
#define PCR_CLK_STS_PULSE_RDY               PCR_CLK_STS_PULSE_RDY_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_STS_PULSE_RDY_Msk instead */
#define PCR_CLK_STS_PASS_PRD_Pos            1                                              /**< (PCR_CLK_STS) Counter 32kHz Pass Period Status. Position */
#define PCR_CLK_STS_PASS_PRD_Msk            (_U_(0x1) << PCR_CLK_STS_PASS_PRD_Pos)         /**< (PCR_CLK_STS) Counter 32kHz Pass Period Status. Mask */
#define PCR_CLK_STS_PASS_PRD                PCR_CLK_STS_PASS_PRD_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_STS_PASS_PRD_Msk instead */
#define PCR_CLK_STS_PASS_DTY_Pos            2                                              /**< (PCR_CLK_STS) Counter 32kHz Pass Duty Status. Position */
#define PCR_CLK_STS_PASS_DTY_Msk            (_U_(0x1) << PCR_CLK_STS_PASS_DTY_Pos)         /**< (PCR_CLK_STS) Counter 32kHz Pass Duty Status. Mask */
#define PCR_CLK_STS_PASS_DTY                PCR_CLK_STS_PASS_DTY_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_STS_PASS_DTY_Msk instead */
#define PCR_CLK_STS_FAIL_Pos                3                                              /**< (PCR_CLK_STS) Counter 32kHz Fail Status. Position */
#define PCR_CLK_STS_FAIL_Msk                (_U_(0x1) << PCR_CLK_STS_FAIL_Pos)             /**< (PCR_CLK_STS) Counter 32kHz Fail Status. Mask */
#define PCR_CLK_STS_FAIL                    PCR_CLK_STS_FAIL_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_STS_FAIL_Msk instead */
#define PCR_CLK_STS_STALL_Pos               4                                              /**< (PCR_CLK_STS) Counter 32kHz Stall Status. Position */
#define PCR_CLK_STS_STALL_Msk               (_U_(0x1) << PCR_CLK_STS_STALL_Pos)            /**< (PCR_CLK_STS) Counter 32kHz Stall Status. Mask */
#define PCR_CLK_STS_STALL                   PCR_CLK_STS_STALL_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_STS_STALL_Msk instead */
#define PCR_CLK_STS_VLD_Pos                 5                                              /**< (PCR_CLK_STS) Counter 32kHz Valid Status. Position */
#define PCR_CLK_STS_VLD_Msk                 (_U_(0x1) << PCR_CLK_STS_VLD_Pos)              /**< (PCR_CLK_STS) Counter 32kHz Valid Status. Mask */
#define PCR_CLK_STS_VLD                     PCR_CLK_STS_VLD_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_STS_VLD_Msk instead */
#define PCR_CLK_STS_NVL_Pos                 6                                              /**< (PCR_CLK_STS) Counter 32kHz Unwell Status. Position */
#define PCR_CLK_STS_NVL_Msk                 (_U_(0x1) << PCR_CLK_STS_NVL_Pos)              /**< (PCR_CLK_STS) Counter 32kHz Unwell Status. Mask */
#define PCR_CLK_STS_NVL                     PCR_CLK_STS_NVL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_STS_NVL_Msk instead */
#define PCR_CLK_STS_MASK                    _U_(0x7F)                                      /**< \deprecated (PCR_CLK_STS) Register MASK  (Use PCR_CLK_STS_Msk instead)  */
#define PCR_CLK_STS_Msk                     _U_(0x7F)                                      /**< (PCR_CLK_STS) Register Mask  */


/* -------- PCR_CLK_INT_EN : (PCR Offset: 0xe8) (R/W 32) 32KHz Clock Monitor Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PULSE_RDY_IE:1;            /**< bit:      0  Counter 32kHz Pulse Ready Interrupt Enable. */
    uint32_t PASS_PRD_IE:1;             /**< bit:      1  Counter 32kHz Pass Period Interrupt Enable. */
    uint32_t PASS_DTY_IE:1;             /**< bit:      2  Counter 32kHz Pass Duty Interrupt Enable. */
    uint32_t FAIL_IE:1;                 /**< bit:      3  Counter 32kHz Fail Interrupt Enable.     */
    uint32_t STALL_IE:1;                /**< bit:      4  Counter 32kHz Stall Interrupt Enable.    */
    uint32_t VLD_IE:1;                  /**< bit:      5  Counter 32kHz Valid Interrupt Enable.    */
    uint32_t NVL_IE:1;                  /**< bit:      6  Counter 32kHz Unwell Interrupt Enable.   */
    uint32_t :25;                       /**< bit:  7..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_INT_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_INT_EN_OFFSET               (0xE8)                                        /**<  (PCR_CLK_INT_EN) 32KHz Clock Monitor Interrupt Enable Register  Offset */
#define PCR_CLK_INT_EN_RESETVALUE           _U_(0x00)                                     /**<  (PCR_CLK_INT_EN) 32KHz Clock Monitor Interrupt Enable Register  Reset Value */

#define PCR_CLK_INT_EN_PULSE_RDY_IE_Pos     0                                              /**< (PCR_CLK_INT_EN) Counter 32kHz Pulse Ready Interrupt Enable. Position */
#define PCR_CLK_INT_EN_PULSE_RDY_IE_Msk     (_U_(0x1) << PCR_CLK_INT_EN_PULSE_RDY_IE_Pos)  /**< (PCR_CLK_INT_EN) Counter 32kHz Pulse Ready Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_PULSE_RDY_IE         PCR_CLK_INT_EN_PULSE_RDY_IE_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_INT_EN_PULSE_RDY_IE_Msk instead */
#define PCR_CLK_INT_EN_PASS_PRD_IE_Pos      1                                              /**< (PCR_CLK_INT_EN) Counter 32kHz Pass Period Interrupt Enable. Position */
#define PCR_CLK_INT_EN_PASS_PRD_IE_Msk      (_U_(0x1) << PCR_CLK_INT_EN_PASS_PRD_IE_Pos)   /**< (PCR_CLK_INT_EN) Counter 32kHz Pass Period Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_PASS_PRD_IE          PCR_CLK_INT_EN_PASS_PRD_IE_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_INT_EN_PASS_PRD_IE_Msk instead */
#define PCR_CLK_INT_EN_PASS_DTY_IE_Pos      2                                              /**< (PCR_CLK_INT_EN) Counter 32kHz Pass Duty Interrupt Enable. Position */
#define PCR_CLK_INT_EN_PASS_DTY_IE_Msk      (_U_(0x1) << PCR_CLK_INT_EN_PASS_DTY_IE_Pos)   /**< (PCR_CLK_INT_EN) Counter 32kHz Pass Duty Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_PASS_DTY_IE          PCR_CLK_INT_EN_PASS_DTY_IE_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_INT_EN_PASS_DTY_IE_Msk instead */
#define PCR_CLK_INT_EN_FAIL_IE_Pos          3                                              /**< (PCR_CLK_INT_EN) Counter 32kHz Fail Interrupt Enable. Position */
#define PCR_CLK_INT_EN_FAIL_IE_Msk          (_U_(0x1) << PCR_CLK_INT_EN_FAIL_IE_Pos)       /**< (PCR_CLK_INT_EN) Counter 32kHz Fail Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_FAIL_IE              PCR_CLK_INT_EN_FAIL_IE_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_INT_EN_FAIL_IE_Msk instead */
#define PCR_CLK_INT_EN_STALL_IE_Pos         4                                              /**< (PCR_CLK_INT_EN) Counter 32kHz Stall Interrupt Enable. Position */
#define PCR_CLK_INT_EN_STALL_IE_Msk         (_U_(0x1) << PCR_CLK_INT_EN_STALL_IE_Pos)      /**< (PCR_CLK_INT_EN) Counter 32kHz Stall Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_STALL_IE             PCR_CLK_INT_EN_STALL_IE_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_INT_EN_STALL_IE_Msk instead */
#define PCR_CLK_INT_EN_VLD_IE_Pos           5                                              /**< (PCR_CLK_INT_EN) Counter 32kHz Valid Interrupt Enable. Position */
#define PCR_CLK_INT_EN_VLD_IE_Msk           (_U_(0x1) << PCR_CLK_INT_EN_VLD_IE_Pos)        /**< (PCR_CLK_INT_EN) Counter 32kHz Valid Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_VLD_IE               PCR_CLK_INT_EN_VLD_IE_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_INT_EN_VLD_IE_Msk instead */
#define PCR_CLK_INT_EN_NVL_IE_Pos           6                                              /**< (PCR_CLK_INT_EN) Counter 32kHz Unwell Interrupt Enable. Position */
#define PCR_CLK_INT_EN_NVL_IE_Msk           (_U_(0x1) << PCR_CLK_INT_EN_NVL_IE_Pos)        /**< (PCR_CLK_INT_EN) Counter 32kHz Unwell Interrupt Enable. Mask */
#define PCR_CLK_INT_EN_NVL_IE               PCR_CLK_INT_EN_NVL_IE_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_INT_EN_NVL_IE_Msk instead */
#define PCR_CLK_INT_EN_MASK                 _U_(0x7F)                                      /**< \deprecated (PCR_CLK_INT_EN) Register MASK  (Use PCR_CLK_INT_EN_Msk instead)  */
#define PCR_CLK_INT_EN_Msk                  _U_(0x7F)                                      /**< (PCR_CLK_INT_EN) Register Mask  */


/* -------- PCR_EC_PRIV_EN0 : (PCR Offset: 0xf0) (R/W 32) Privilege Enable 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :1;                        /**< bit:      0  Reserved */
    uint32_t OTP_PRIV_EN:1;             /**< bit:      1  OTP Privilege Enable                     */
    uint32_t IMSPI_PRIV_EN:1;           /**< bit:      2  IMSPI Privilege Enable                   */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t GPIO_PRIV_EN:1;            /**< bit:      4  GPIO Privilege Enable                    */
    uint32_t PCR_PRIV_EN:1;             /**< bit:      5  PCR Privilege Enable                     */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_EC_PRIV_EN0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_EC_PRIV_EN0_OFFSET              (0xF0)                                        /**<  (PCR_EC_PRIV_EN0) Privilege Enable 0 Register  Offset */
#define PCR_EC_PRIV_EN0_RESETVALUE          _U_(0x00)                                     /**<  (PCR_EC_PRIV_EN0) Privilege Enable 0 Register  Reset Value */

#define PCR_EC_PRIV_EN0_OTP_PRIV_EN_Pos     1                                              /**< (PCR_EC_PRIV_EN0) OTP Privilege Enable Position */
#define PCR_EC_PRIV_EN0_OTP_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN0_OTP_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN0) OTP Privilege Enable Mask */
#define PCR_EC_PRIV_EN0_OTP_PRIV_EN         PCR_EC_PRIV_EN0_OTP_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN0_OTP_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Pos   2                                              /**< (PCR_EC_PRIV_EN0) IMSPI Privilege Enable Position */
#define PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN0) IMSPI Privilege Enable Mask */
#define PCR_EC_PRIV_EN0_IMSPI_PRIV_EN       PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN0_IMSPI_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Pos    4                                              /**< (PCR_EC_PRIV_EN0) GPIO Privilege Enable Position */
#define PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN0) GPIO Privilege Enable Mask */
#define PCR_EC_PRIV_EN0_GPIO_PRIV_EN        PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN0_GPIO_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN0_PCR_PRIV_EN_Pos     5                                              /**< (PCR_EC_PRIV_EN0) PCR Privilege Enable Position */
#define PCR_EC_PRIV_EN0_PCR_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN0_PCR_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN0) PCR Privilege Enable Mask */
#define PCR_EC_PRIV_EN0_PCR_PRIV_EN         PCR_EC_PRIV_EN0_PCR_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN0_PCR_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN0_MASK                _U_(0x36)                                      /**< \deprecated (PCR_EC_PRIV_EN0) Register MASK  (Use PCR_EC_PRIV_EN0_Msk instead)  */
#define PCR_EC_PRIV_EN0_Msk                 _U_(0x36)                                      /**< (PCR_EC_PRIV_EN0) Register Mask  */


/* -------- PCR_EC_PRIV_EN1 : (PCR Offset: 0xf4) (R/W 32) Privilege Enable 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t INT_PRIV_EN:1;             /**< bit:      0  Interrupt Privilege Enable               */
    uint32_t PECI_PRIV_EN:1;            /**< bit:      1  PECI Privilege Enable                    */
    uint32_t TACH0_PRIV_EN:1;           /**< bit:      2  TACH0 Privilege Enable (TACH0_PRIV_EN)   */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t PWM0_PRIV_EN:1;            /**< bit:      4  PWM0 Privilege Enable (PWM0_PRIV_EN)     */
    uint32_t PMC_PRIV_EN:1;             /**< bit:      5  PMC Privilege Enable (PMC_PRIV_EN)       */
    uint32_t DMA_PRIV_EN:1;             /**< bit:      6  DMA Privilege Enable (DMA_PRIV_EN)       */
    uint32_t TFDP_PRIV_EN:1;            /**< bit:      7  TFDP Privilege Enable (TFDP_PRIV_EN)     */
    uint32_t :1;                        /**< bit:      8  Reserved */
    uint32_t WDT_PRIV_EN:1;             /**< bit:      9  WDT Reset Privilege (WDT_PRIV_EN)        */
    uint32_t SMB0_PRIV_EN:1;            /**< bit:     10  SMB0 Reset Privilege (SMB0_PRIV_EN)      */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t TACH2_PRIV_EN:1;           /**< bit:     12  TACH2 Privilege Enable (TACH2_PRIV_EN)   */
    uint32_t :1;                        /**< bit:     13  Reserved */
    uint32_t TACH4_PRIV_EN:1;           /**< bit:     14  TACH4 Privilege Enable (TACH4_PRIV_EN)   */
    uint32_t TACH5_PRIV_EN:1;           /**< bit:     15  TACH5 Privilege Enable (TACH5_PRIV_EN)   */
    uint32_t TACH6_PRIV_EN:1;           /**< bit:     16  TACH6 Privilege Enable (TACH6_PRIV_EN)   */
    uint32_t TACH7_PRIV_EN:1;           /**< bit:     17  TACH7 Privilege Enable (TACH7_PRIV_EN)   */
    uint32_t :2;                        /**< bit: 18..19  Reserved */
    uint32_t PWM1_PRIV_EN:1;            /**< bit:     20  PWM1 Privilege Enable (PWM1_PRIV_EN)     */
    uint32_t PWM2_PRIV_EN:1;            /**< bit:     21  PWM2 Privilege Enable (PWM2_PRIV_EN)     */
    uint32_t PWM3_PRIV_EN:1;            /**< bit:     22  PWM3 Privilege Enable (PWM3_PRIV_EN)     */
    uint32_t PWM4_PRIV_EN:1;            /**< bit:     23  PWM4 Privilege Enable (PWM4_PRIV_EN)     */
    uint32_t PWM5_PRIV_EN:1;            /**< bit:     24  PWM5 Privilege Enable (PWM5_PRIV_EN)     */
    uint32_t PWM6_PRIV_EN:1;            /**< bit:     25  PWM6 Privilege Enable (PWM6_PRIV_EN)     */
    uint32_t PWM7_PRIV_EN:1;            /**< bit:     26  PWM7 Privilege Enable (PWM7_PRIV_EN)     */
    uint32_t PWM8_PRIV_EN:1;            /**< bit:     27  PWM8 Privilege Enable (PWM8_PRIV_EN)     */
    uint32_t :1;                        /**< bit:     28  Reserved */
    uint32_t EC_REG_PRIV_EN:1;          /**< bit:     29  EC Register Bank Privilege Enable (EC_REG_PRIV_EN) */
    uint32_t TMR16_0_PRIV_EN:1;         /**< bit:     30  TIMER16_0 Privilege Enable (TIMER16_0_PRIV_EN) */
    uint32_t TMR16_1_PRIV_EN:1;         /**< bit:     31  TIMER16_1 Privilege Enable (TIMER16_1_PRIV_EN) */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_EC_PRIV_EN1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_EC_PRIV_EN1_OFFSET              (0xF4)                                        /**<  (PCR_EC_PRIV_EN1) Privilege Enable 1 Register  Offset */
#define PCR_EC_PRIV_EN1_RESETVALUE          _U_(0x00)                                     /**<  (PCR_EC_PRIV_EN1) Privilege Enable 1 Register  Reset Value */

#define PCR_EC_PRIV_EN1_INT_PRIV_EN_Pos     0                                              /**< (PCR_EC_PRIV_EN1) Interrupt Privilege Enable Position */
#define PCR_EC_PRIV_EN1_INT_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN1_INT_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) Interrupt Privilege Enable Mask */
#define PCR_EC_PRIV_EN1_INT_PRIV_EN         PCR_EC_PRIV_EN1_INT_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_INT_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PECI_PRIV_EN_Pos    1                                              /**< (PCR_EC_PRIV_EN1) PECI Privilege Enable Position */
#define PCR_EC_PRIV_EN1_PECI_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PECI_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PECI Privilege Enable Mask */
#define PCR_EC_PRIV_EN1_PECI_PRIV_EN        PCR_EC_PRIV_EN1_PECI_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PECI_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Pos   2                                              /**< (PCR_EC_PRIV_EN1) TACH0 Privilege Enable (TACH0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) TACH0 Privilege Enable (TACH0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH0_PRIV_EN       PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_TACH0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Pos    4                                              /**< (PCR_EC_PRIV_EN1) PWM0 Privilege Enable (PWM0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PWM0 Privilege Enable (PWM0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM0_PRIV_EN        PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PWM0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PMC_PRIV_EN_Pos     5                                              /**< (PCR_EC_PRIV_EN1) PMC Privilege Enable (PMC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PMC_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN1_PMC_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PMC Privilege Enable (PMC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PMC_PRIV_EN         PCR_EC_PRIV_EN1_PMC_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PMC_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_DMA_PRIV_EN_Pos     6                                              /**< (PCR_EC_PRIV_EN1) DMA Privilege Enable (DMA_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_DMA_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN1_DMA_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) DMA Privilege Enable (DMA_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_DMA_PRIV_EN         PCR_EC_PRIV_EN1_DMA_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_DMA_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Pos    7                                              /**< (PCR_EC_PRIV_EN1) TFDP Privilege Enable (TFDP_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) TFDP Privilege Enable (TFDP_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TFDP_PRIV_EN        PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_TFDP_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_WDT_PRIV_EN_Pos     9                                              /**< (PCR_EC_PRIV_EN1) WDT Reset Privilege (WDT_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_WDT_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN1_WDT_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) WDT Reset Privilege (WDT_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_WDT_PRIV_EN         PCR_EC_PRIV_EN1_WDT_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_WDT_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Pos    10                                             /**< (PCR_EC_PRIV_EN1) SMB0 Reset Privilege (SMB0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) SMB0 Reset Privilege (SMB0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_SMB0_PRIV_EN        PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_SMB0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Pos   12                                             /**< (PCR_EC_PRIV_EN1) TACH2 Privilege Enable (TACH2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) TACH2 Privilege Enable (TACH2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH2_PRIV_EN       PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_TACH2_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Pos   14                                             /**< (PCR_EC_PRIV_EN1) TACH4 Privilege Enable (TACH4_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) TACH4 Privilege Enable (TACH4_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH4_PRIV_EN       PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_TACH4_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Pos   15                                             /**< (PCR_EC_PRIV_EN1) TACH5 Privilege Enable (TACH5_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) TACH5 Privilege Enable (TACH5_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH5_PRIV_EN       PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_TACH5_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Pos   16                                             /**< (PCR_EC_PRIV_EN1) TACH6 Privilege Enable (TACH6_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) TACH6 Privilege Enable (TACH6_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH6_PRIV_EN       PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_TACH6_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Pos   17                                             /**< (PCR_EC_PRIV_EN1) TACH7 Privilege Enable (TACH7_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) TACH7 Privilege Enable (TACH7_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TACH7_PRIV_EN       PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_TACH7_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Pos    20                                             /**< (PCR_EC_PRIV_EN1) PWM1 Privilege Enable (PWM1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PWM1 Privilege Enable (PWM1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM1_PRIV_EN        PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PWM1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Pos    21                                             /**< (PCR_EC_PRIV_EN1) PWM2 Privilege Enable (PWM2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PWM2 Privilege Enable (PWM2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM2_PRIV_EN        PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PWM2_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Pos    22                                             /**< (PCR_EC_PRIV_EN1) PWM3 Privilege Enable (PWM3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PWM3 Privilege Enable (PWM3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM3_PRIV_EN        PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PWM3_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Pos    23                                             /**< (PCR_EC_PRIV_EN1) PWM4 Privilege Enable (PWM4_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PWM4 Privilege Enable (PWM4_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM4_PRIV_EN        PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PWM4_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Pos    24                                             /**< (PCR_EC_PRIV_EN1) PWM5 Privilege Enable (PWM5_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PWM5 Privilege Enable (PWM5_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM5_PRIV_EN        PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PWM5_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Pos    25                                             /**< (PCR_EC_PRIV_EN1) PWM6 Privilege Enable (PWM6_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PWM6 Privilege Enable (PWM6_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM6_PRIV_EN        PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PWM6_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Pos    26                                             /**< (PCR_EC_PRIV_EN1) PWM7 Privilege Enable (PWM7_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PWM7 Privilege Enable (PWM7_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM7_PRIV_EN        PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PWM7_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Pos    27                                             /**< (PCR_EC_PRIV_EN1) PWM8 Privilege Enable (PWM8_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) PWM8 Privilege Enable (PWM8_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_PWM8_PRIV_EN        PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_PWM8_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Pos  29                                             /**< (PCR_EC_PRIV_EN1) EC Register Bank Privilege Enable (EC_REG_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Msk  (_U_(0x1) << PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) EC Register Bank Privilege Enable (EC_REG_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_EC_REG_PRIV_EN      PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_EC_REG_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Pos 30                                             /**< (PCR_EC_PRIV_EN1) TIMER16_0 Privilege Enable (TIMER16_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) TIMER16_0 Privilege Enable (TIMER16_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN     PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_TMR16_0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Pos 31                                             /**< (PCR_EC_PRIV_EN1) TIMER16_1 Privilege Enable (TIMER16_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN1) TIMER16_1 Privilege Enable (TIMER16_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN     PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN1_TMR16_1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN1_MASK                _U_(0xEFF3D6F7)                                /**< \deprecated (PCR_EC_PRIV_EN1) Register MASK  (Use PCR_EC_PRIV_EN1_Msk instead)  */
#define PCR_EC_PRIV_EN1_Msk                 _U_(0xEFF3D6F7)                                /**< (PCR_EC_PRIV_EN1) Register Mask  */


/* -------- PCR_EC_PRIV_EN2 : (PCR Offset: 0xf8) (R/W 32) Privilege Enable 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IMAP0_PRIV_EN:1;           /**< bit:      0  IMAP 0 Privilege Enable (IMAP0_PRIV_EN)  */
    uint32_t UART0_PRIV_EN:1;           /**< bit:      1  UART 0 Privilege Enable                  */
    uint32_t UART1_PRIV_EN:1;           /**< bit:      2  UART 1 Privilege Enable                  */
    uint32_t IMAP1_PRIV_EN:1;           /**< bit:      3  IMAP 1 Privilege Enable (IMAP1_PRIV_EN)  */
    uint32_t IMAP2_PRIV_EN:1;           /**< bit:      4  IMAP 2 Privilege Enable (IMAP2_PRIV_EN)  */
    uint32_t :6;                        /**< bit:  5..10  Reserved */
    uint32_t PARLPRT_PRIV_EN:1;         /**< bit:     11  UART 1 RESET Enable                      */
    uint32_t :1;                        /**< bit:     12  Reserved */
    uint32_t ACPI_EC0_PRIV_EN:1;        /**< bit:     13  ACPI EC 0 Privilege Enable (ACPI_EC_0_PRIV_EN) */
    uint32_t ACPI_EC1_PRIV_EN:1;        /**< bit:     14  ACPI EC 1 Privilege Enable (ACPI_EC_1_PRIV_EN) */
    uint32_t ACPI_PM1_PRIV_EN:1;        /**< bit:     15  ACPI PM1 Privilege Enable (ACPI_PM1_PRIV_EN) */
    uint32_t :1;                        /**< bit:     16  Reserved */
    uint32_t MBX_PRIV_EN:1;             /**< bit:     17  Mailbox Privilege Enable (MBX_PRIV_EN)   */
    uint32_t RTC_PRIV_EN:1;             /**< bit:     18  RTC Privilege Enable (RTC_PRIV_EN)       */
    uint32_t ESPI2AHB_PRIV_EN:1;        /**< bit:     19  eSPI to AHB Privilege Enable (ESPI2AHB_PRIV_EN) */
    uint32_t :1;                        /**< bit:     20  Reserved */
    uint32_t ACPI_EC_2_PRIV_EN:1;       /**< bit:     21  ACPI EC 2 Privilege Enable (ACPI_EC_2_PRIV_EN) */
    uint32_t ACPI_EC_3_PRIV_EN:1;       /**< bit:     22  ACPI EC 3 Privilege Enable (ACPI_EC_3_PRIV_EN) */
    uint32_t ACPI_EC_4_PRIV_EN:1;       /**< bit:     23  ACPI EC 4 Privilege Enable (ACPI_EC_4_PRIV_EN) */
    uint32_t :1;                        /**< bit:     24  Reserved */
    uint32_t PORT_80_0_PRIV_EN:1;       /**< bit:     25  Port 80 0 Privilege Enable               */
    uint32_t ERPMC_PRIV_EN:1;           /**< bit:     26  ESPI RPMC Privilege Enable               */
    uint32_t SAFB_PRIV_EN:1;            /**< bit:     27  SAF Bridge Privilege Enable              */
    uint32_t UART2_PRIV_EN:1;           /**< bit:     28  UART 2 Privilege Enable                  */
    uint32_t GLUE_PRIV_EN:1;            /**< bit:     29  GLUE Privilege Enable                    */
    uint32_t UART3_PRIV_EN:1;           /**< bit:     30  UART 3 Privilege Enable                  */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_EC_PRIV_EN2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_EC_PRIV_EN2_OFFSET              (0xF8)                                        /**<  (PCR_EC_PRIV_EN2) Privilege Enable 2 Register  Offset */
#define PCR_EC_PRIV_EN2_RESETVALUE          _U_(0x00)                                     /**<  (PCR_EC_PRIV_EN2) Privilege Enable 2 Register  Reset Value */

#define PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Pos   0                                              /**< (PCR_EC_PRIV_EN2) IMAP 0 Privilege Enable (IMAP0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) IMAP 0 Privilege Enable (IMAP0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_IMAP0_PRIV_EN       PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_IMAP0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_UART0_PRIV_EN_Pos   1                                              /**< (PCR_EC_PRIV_EN2) UART 0 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_UART0_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN2_UART0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) UART 0 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_UART0_PRIV_EN       PCR_EC_PRIV_EN2_UART0_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_UART0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_UART1_PRIV_EN_Pos   2                                              /**< (PCR_EC_PRIV_EN2) UART 1 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_UART1_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN2_UART1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) UART 1 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_UART1_PRIV_EN       PCR_EC_PRIV_EN2_UART1_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_UART1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Pos   3                                              /**< (PCR_EC_PRIV_EN2) IMAP 1 Privilege Enable (IMAP1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) IMAP 1 Privilege Enable (IMAP1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_IMAP1_PRIV_EN       PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_IMAP1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Pos   4                                              /**< (PCR_EC_PRIV_EN2) IMAP 2 Privilege Enable (IMAP2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) IMAP 2 Privilege Enable (IMAP2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_IMAP2_PRIV_EN       PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_IMAP2_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Pos 11                                             /**< (PCR_EC_PRIV_EN2) UART 1 RESET Enable Position */
#define PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) UART 1 RESET Enable Mask */
#define PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN     PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_PARLPRT_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Pos 13                                             /**< (PCR_EC_PRIV_EN2) ACPI EC 0 Privilege Enable (ACPI_EC_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) ACPI EC 0 Privilege Enable (ACPI_EC_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN    PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_ACPI_EC0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Pos 14                                             /**< (PCR_EC_PRIV_EN2) ACPI EC 1 Privilege Enable (ACPI_EC_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) ACPI EC 1 Privilege Enable (ACPI_EC_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN    PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_ACPI_EC1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Pos 15                                             /**< (PCR_EC_PRIV_EN2) ACPI PM1 Privilege Enable (ACPI_PM1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) ACPI PM1 Privilege Enable (ACPI_PM1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN    PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_ACPI_PM1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_MBX_PRIV_EN_Pos     17                                             /**< (PCR_EC_PRIV_EN2) Mailbox Privilege Enable (MBX_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_MBX_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN2_MBX_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) Mailbox Privilege Enable (MBX_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_MBX_PRIV_EN         PCR_EC_PRIV_EN2_MBX_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_MBX_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_RTC_PRIV_EN_Pos     18                                             /**< (PCR_EC_PRIV_EN2) RTC Privilege Enable (RTC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_RTC_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN2_RTC_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) RTC Privilege Enable (RTC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_RTC_PRIV_EN         PCR_EC_PRIV_EN2_RTC_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_RTC_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Pos 19                                             /**< (PCR_EC_PRIV_EN2) eSPI to AHB Privilege Enable (ESPI2AHB_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) eSPI to AHB Privilege Enable (ESPI2AHB_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN    PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_ESPI2AHB_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Pos 21                                             /**< (PCR_EC_PRIV_EN2) ACPI EC 2 Privilege Enable (ACPI_EC_2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) ACPI EC 2 Privilege Enable (ACPI_EC_2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN   PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_ACPI_EC_2_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Pos 22                                             /**< (PCR_EC_PRIV_EN2) ACPI EC 3 Privilege Enable (ACPI_EC_3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) ACPI EC 3 Privilege Enable (ACPI_EC_3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN   PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_ACPI_EC_3_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Pos 23                                             /**< (PCR_EC_PRIV_EN2) ACPI EC 4 Privilege Enable (ACPI_EC_4_PRIV_EN) Position */
#define PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) ACPI EC 4 Privilege Enable (ACPI_EC_4_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN   PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_ACPI_EC_4_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Pos 25                                             /**< (PCR_EC_PRIV_EN2) Port 80 0 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) Port 80 0 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN   PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_PORT_80_0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Pos   26                                             /**< (PCR_EC_PRIV_EN2) ESPI RPMC Privilege Enable Position */
#define PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) ESPI RPMC Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_ERPMC_PRIV_EN       PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_ERPMC_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Pos    27                                             /**< (PCR_EC_PRIV_EN2) SAF Bridge Privilege Enable Position */
#define PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) SAF Bridge Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_SAFB_PRIV_EN        PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_SAFB_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_UART2_PRIV_EN_Pos   28                                             /**< (PCR_EC_PRIV_EN2) UART 2 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_UART2_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN2_UART2_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) UART 2 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_UART2_PRIV_EN       PCR_EC_PRIV_EN2_UART2_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_UART2_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Pos    29                                             /**< (PCR_EC_PRIV_EN2) GLUE Privilege Enable Position */
#define PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) GLUE Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_GLUE_PRIV_EN        PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_GLUE_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_UART3_PRIV_EN_Pos   30                                             /**< (PCR_EC_PRIV_EN2) UART 3 Privilege Enable Position */
#define PCR_EC_PRIV_EN2_UART3_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN2_UART3_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN2) UART 3 Privilege Enable Mask */
#define PCR_EC_PRIV_EN2_UART3_PRIV_EN       PCR_EC_PRIV_EN2_UART3_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN2_UART3_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN2_MASK                _U_(0x7EEEE81F)                                /**< \deprecated (PCR_EC_PRIV_EN2) Register MASK  (Use PCR_EC_PRIV_EN2_Msk instead)  */
#define PCR_EC_PRIV_EN2_Msk                 _U_(0x7EEEE81F)                                /**< (PCR_EC_PRIV_EN2) Register Mask  */


/* -------- PCR_EC_PRIV_EN3 : (PCR Offset: 0xfc) (R/W 32) Privilege Enable 3 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PWRGAD0_PRIV_EN:1;         /**< bit:      0  Power Guard 0 Privilege Enable (PWRGAD0_PRIV_EN) */
    uint32_t PWRGAD1_PRIV_EN:1;         /**< bit:      1  Power Guard 1 Privilege Enable (PWRGAD1_PRIV_EN) */
    uint32_t :1;                        /**< bit:      2  Reserved */
    uint32_t ADC_PRIV_EN:1;             /**< bit:      3  ADC Privilege Enable (ADC_PRIV_EN)       */
    uint32_t :1;                        /**< bit:      4  Reserved */
    uint32_t PS2_0_PRIV_EN:1;           /**< bit:      5  PS2_0 Privilege Enable (PS2_0_PRIV_EN)   */
    uint32_t PS2_1_PRIV_EN:1;           /**< bit:      6  PS2_1 Privilege Enable (PS2_1_PRIV_EN)   */
    uint32_t :2;                        /**< bit:   7..8  Reserved */
    uint32_t GPSPI_0_PRIV_EN:1;         /**< bit:      9  GPSPI 0 Privilege Enable (GPSPI_0_PRIV_EN) */
    uint32_t HTM_0_PRIV_EN:1;           /**< bit:     10  Hibernation TIMER 0 Privilege Enable (HTM_0_PRIV_EN) */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t RPM2PWM0_PRIV_EN:1;        /**< bit:     12  RPM to PWM 0 Privilege Enable (RPM2PWM0_PRIV_EN) */
    uint32_t SMB1_PRIV_EN:1;            /**< bit:     13  SMB1 Privilege Enable (SMB1_PRIV_EN)     */
    uint32_t SMB2_PRIV_EN:1;            /**< bit:     14  SMB2 Privilege Enable (SMB2_PRIV_EN)     */
    uint32_t SMB3_PRIV_EN:1;            /**< bit:     15  SMB3 Privilege Enable (SMB3_PRIV_EN)     */
    uint32_t LED0_PRIV_EN:1;            /**< bit:     16  LED0 Privilege Enable (LED0_PRIV_EN)     */
    uint32_t LED1_PRIV_EN:1;            /**< bit:     17  LED1 Privilege Enable (LED1_PRIV_EN)     */
    uint32_t :1;                        /**< bit:     18  Reserved */
    uint32_t BC_LINK0_PRIV_EN:1;        /**< bit:     19  BC_LINK0 Privilege Enable (BC_LINK0_PRIV_EN) */
    uint32_t SMB_4_PRIV_EN:1;           /**< bit:     20  SMB 4 Privilege Enable (SMB_4_PRIV_EN)   */
    uint32_t TMR16_2_PRIV_EN:1;         /**< bit:     21  TIMER16_2 Privilege Enable (TIMER16_2_PRIV_EN) */
    uint32_t TMR16_3_PRIV_EN:1;         /**< bit:     22  TIMER16_3 Privilege Enable (TIMER16_3_PRIV_EN) */
    uint32_t TMR32_0_PRIV_EN:1;         /**< bit:     23  TIMER32_0 Privilege Enable (TIMER32_0_PRIV_EN) */
    uint32_t TMR32_1_PRIV_EN:1;         /**< bit:     24  TIMER32_1 Privilege Enable (TIMER32_1_PRIV_EN) */
    uint32_t LED3_PRIV_EN:1;            /**< bit:     25  LED3 Privilege Enable (LED3_PRIV_EN)     */
    uint32_t CRYPTO_PRIV_EN:1;          /**< bit:     26  CRYPTO Privilege Enable                  */
    uint32_t LED4_PRIV_EN:1;            /**< bit:     27  LED4 Privilege Enable                    */
    uint32_t LED5_PRIV_EN:1;            /**< bit:     28  LED5 Privilege Enable                    */
    uint32_t HTM_1_PRIV_EN:1;           /**< bit:     29  Hibernation TIMER 1 Privilege Enable (HTM_1_PRIV_EN) */
    uint32_t CCTIMER_PRIV_EN:1;         /**< bit:     30  Capture Compare Timer Privilege Enable (CCTIMER_PRIV_EN) */
    uint32_t PWM9_PRIV_EN:1;            /**< bit:     31  PWM9 Privilege Enable (PWM9_PRIV_EN)     */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_EC_PRIV_EN3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_EC_PRIV_EN3_OFFSET              (0xFC)                                        /**<  (PCR_EC_PRIV_EN3) Privilege Enable 3 Register  Offset */
#define PCR_EC_PRIV_EN3_RESETVALUE          _U_(0x00)                                     /**<  (PCR_EC_PRIV_EN3) Privilege Enable 3 Register  Reset Value */

#define PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Pos 0                                              /**< (PCR_EC_PRIV_EN3) Power Guard 0 Privilege Enable (PWRGAD0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) Power Guard 0 Privilege Enable (PWRGAD0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN     PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_PWRGAD0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Pos 1                                              /**< (PCR_EC_PRIV_EN3) Power Guard 1 Privilege Enable (PWRGAD1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) Power Guard 1 Privilege Enable (PWRGAD1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN     PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_PWRGAD1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_ADC_PRIV_EN_Pos     3                                              /**< (PCR_EC_PRIV_EN3) ADC Privilege Enable (ADC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_ADC_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN3_ADC_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) ADC Privilege Enable (ADC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_ADC_PRIV_EN         PCR_EC_PRIV_EN3_ADC_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_ADC_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Pos   5                                              /**< (PCR_EC_PRIV_EN3) PS2_0 Privilege Enable (PS2_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) PS2_0 Privilege Enable (PS2_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PS2_0_PRIV_EN       PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_PS2_0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Pos   6                                              /**< (PCR_EC_PRIV_EN3) PS2_1 Privilege Enable (PS2_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) PS2_1 Privilege Enable (PS2_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PS2_1_PRIV_EN       PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_PS2_1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Pos 9                                              /**< (PCR_EC_PRIV_EN3) GPSPI 0 Privilege Enable (GPSPI_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) GPSPI 0 Privilege Enable (GPSPI_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN     PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_GPSPI_0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Pos   10                                             /**< (PCR_EC_PRIV_EN3) Hibernation TIMER 0 Privilege Enable (HTM_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) Hibernation TIMER 0 Privilege Enable (HTM_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_HTM_0_PRIV_EN       PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_HTM_0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Pos 12                                             /**< (PCR_EC_PRIV_EN3) RPM to PWM 0 Privilege Enable (RPM2PWM0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) RPM to PWM 0 Privilege Enable (RPM2PWM0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN    PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_RPM2PWM0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Pos    13                                             /**< (PCR_EC_PRIV_EN3) SMB1 Privilege Enable (SMB1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) SMB1 Privilege Enable (SMB1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_SMB1_PRIV_EN        PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_SMB1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Pos    14                                             /**< (PCR_EC_PRIV_EN3) SMB2 Privilege Enable (SMB2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) SMB2 Privilege Enable (SMB2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_SMB2_PRIV_EN        PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_SMB2_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Pos    15                                             /**< (PCR_EC_PRIV_EN3) SMB3 Privilege Enable (SMB3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) SMB3 Privilege Enable (SMB3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_SMB3_PRIV_EN        PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_SMB3_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_LED0_PRIV_EN_Pos    16                                             /**< (PCR_EC_PRIV_EN3) LED0 Privilege Enable (LED0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_LED0_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN3_LED0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) LED0 Privilege Enable (LED0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_LED0_PRIV_EN        PCR_EC_PRIV_EN3_LED0_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_LED0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_LED1_PRIV_EN_Pos    17                                             /**< (PCR_EC_PRIV_EN3) LED1 Privilege Enable (LED1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_LED1_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN3_LED1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) LED1 Privilege Enable (LED1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_LED1_PRIV_EN        PCR_EC_PRIV_EN3_LED1_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_LED1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Pos 19                                             /**< (PCR_EC_PRIV_EN3) BC_LINK0 Privilege Enable (BC_LINK0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) BC_LINK0 Privilege Enable (BC_LINK0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN    PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_BC_LINK0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Pos   20                                             /**< (PCR_EC_PRIV_EN3) SMB 4 Privilege Enable (SMB_4_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) SMB 4 Privilege Enable (SMB_4_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_SMB_4_PRIV_EN       PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_SMB_4_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Pos 21                                             /**< (PCR_EC_PRIV_EN3) TIMER16_2 Privilege Enable (TIMER16_2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) TIMER16_2 Privilege Enable (TIMER16_2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN     PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_TMR16_2_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Pos 22                                             /**< (PCR_EC_PRIV_EN3) TIMER16_3 Privilege Enable (TIMER16_3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) TIMER16_3 Privilege Enable (TIMER16_3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN     PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_TMR16_3_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Pos 23                                             /**< (PCR_EC_PRIV_EN3) TIMER32_0 Privilege Enable (TIMER32_0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) TIMER32_0 Privilege Enable (TIMER32_0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN     PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_TMR32_0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Pos 24                                             /**< (PCR_EC_PRIV_EN3) TIMER32_1 Privilege Enable (TIMER32_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) TIMER32_1 Privilege Enable (TIMER32_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN     PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_TMR32_1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_LED3_PRIV_EN_Pos    25                                             /**< (PCR_EC_PRIV_EN3) LED3 Privilege Enable (LED3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_LED3_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN3_LED3_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) LED3 Privilege Enable (LED3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_LED3_PRIV_EN        PCR_EC_PRIV_EN3_LED3_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_LED3_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Pos  26                                             /**< (PCR_EC_PRIV_EN3) CRYPTO Privilege Enable Position */
#define PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Msk  (_U_(0x1) << PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) CRYPTO Privilege Enable Mask */
#define PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN      PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_CRYPTO_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_LED4_PRIV_EN_Pos    27                                             /**< (PCR_EC_PRIV_EN3) LED4 Privilege Enable Position */
#define PCR_EC_PRIV_EN3_LED4_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN3_LED4_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) LED4 Privilege Enable Mask */
#define PCR_EC_PRIV_EN3_LED4_PRIV_EN        PCR_EC_PRIV_EN3_LED4_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_LED4_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_LED5_PRIV_EN_Pos    28                                             /**< (PCR_EC_PRIV_EN3) LED5 Privilege Enable Position */
#define PCR_EC_PRIV_EN3_LED5_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN3_LED5_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) LED5 Privilege Enable Mask */
#define PCR_EC_PRIV_EN3_LED5_PRIV_EN        PCR_EC_PRIV_EN3_LED5_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_LED5_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Pos   29                                             /**< (PCR_EC_PRIV_EN3) Hibernation TIMER 1 Privilege Enable (HTM_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) Hibernation TIMER 1 Privilege Enable (HTM_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_HTM_1_PRIV_EN       PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_HTM_1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Pos 30                                             /**< (PCR_EC_PRIV_EN3) Capture Compare Timer Privilege Enable (CCTIMER_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) Capture Compare Timer Privilege Enable (CCTIMER_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN     PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_CCTIMER_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Pos    31                                             /**< (PCR_EC_PRIV_EN3) PWM9 Privilege Enable (PWM9_PRIV_EN) Position */
#define PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN3) PWM9 Privilege Enable (PWM9_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN3_PWM9_PRIV_EN        PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN3_PWM9_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN3_MASK                _U_(0xFFFBF66B)                                /**< \deprecated (PCR_EC_PRIV_EN3) Register MASK  (Use PCR_EC_PRIV_EN3_Msk instead)  */
#define PCR_EC_PRIV_EN3_Msk                 _U_(0xFFFBF66B)                                /**< (PCR_EC_PRIV_EN3) Register Mask  */


/* -------- PCR_EC_PRIV_EN4 : (PCR Offset: 0x100) (R/W 32) Privilege Enable 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t CNTTIM0_PRIV_EN:1;         /**< bit:      2  Counter Timer 0 Privilege Enable (CNTTIM0_PRIV_EN) */
    uint32_t CNTTIM1_PRIV_EN:1;         /**< bit:      3  Counter Timer 1 Privilege Enable (CNTTIM1_PRIV_EN) */
    uint32_t CNTTIM2_PRIV_EN:1;         /**< bit:      4  Counter Timer 2 Privilege Enable (CNTTIM2_PRIV_EN) */
    uint32_t CNTTIM3_PRIV_EN:1;         /**< bit:      5  Counter Timer 3 Privilege Enable (CNTTIM3_PRIV_EN) */
    uint32_t RTOS_PRIV_EN:1;            /**< bit:      6  RTOS Privilege Enable (RTOS_PRIV_EN)     */
    uint32_t RPM2PWM1_PRIV_EN:1;        /**< bit:      7  RPM to PWM 1 Privilege Enable (RPM2PWM1_PRIV_EN) */
    uint32_t QMSPI_PRIV_EN:1;           /**< bit:      8  Quad Master SPI Privilege Enable         */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t RC_ID0_PRIV_EN:1;          /**< bit:     10  RC_ID0 Privilege Enable (RC_ID0_PRIV_EN) */
    uint32_t RC_ID1_PRIV_EN:1;          /**< bit:     11  RC_ID1 Privilege Enable (RC_ID1_PRIV_EN) */
    uint32_t RC_ID2_PRIV_EN:1;          /**< bit:     12  RC_ID2 Privilege Enable (RC_ID2_PRIV_EN) */
    uint32_t :3;                        /**< bit: 13..15  Reserved */
    uint32_t SPI_TRGT_PRIV_EN:1;        /**< bit:     16  SPI Target Privilege Enable (SPI_TRGT_PRIV_EN) */
    uint32_t VCI_REG_PRIV_EN:1;         /**< bit:     17  VCI Register Privilege Enable (VCI_REG_PRIV_EN) */
    uint32_t VBAT_MEM_PRIV_EN:1;        /**< bit:     18  VBAT Memory Privilege Enable (VBAT_MEM_PRIV_EN) */
    uint32_t RTC_WT_PRIV_EN:1;          /**< bit:     19  RTC WC Privilege Enable (RTC_WC_PRIV_EN) */
    uint32_t VCI_PRIV_EN:1;             /**< bit:     20  VCI Privilege Enable (VCI_PRIV_EN)       */
    uint32_t :1;                        /**< bit:     21  Reserved */
    uint32_t GPSPI_1_PRIV_EN:1;         /**< bit:     22  GPSPI 1 Privilege Enable (GPSPI_1_PRIV_EN) */
    uint32_t :2;                        /**< bit: 23..24  Reserved */
    uint32_t I3CHST_PRIV_EN:1;          /**< bit:     25  I3C Host Privilege Enable (I3CHST_PRIV_EN) */
    uint32_t I3CSEC_PRIV_EN:1;          /**< bit:     26  I3C Secondary Controller Privilege Enable (I3CSEC_PRIV_EN) */
    uint32_t :1;                        /**< bit:     27  Reserved */
    uint32_t BROM_TMR_PRIV_EN:1;        /**< bit:     28  Boot ROM Timer Privilege Enable (BROM_TMR_PRIV_EN) */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_EC_PRIV_EN4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_EC_PRIV_EN4_OFFSET              (0x100)                                       /**<  (PCR_EC_PRIV_EN4) Privilege Enable 4 Register  Offset */
#define PCR_EC_PRIV_EN4_RESETVALUE          _U_(0x00)                                     /**<  (PCR_EC_PRIV_EN4) Privilege Enable 4 Register  Reset Value */

#define PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Pos 2                                              /**< (PCR_EC_PRIV_EN4) Counter Timer 0 Privilege Enable (CNTTIM0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) Counter Timer 0 Privilege Enable (CNTTIM0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN     PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_CNTTIM0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Pos 3                                              /**< (PCR_EC_PRIV_EN4) Counter Timer 1 Privilege Enable (CNTTIM1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) Counter Timer 1 Privilege Enable (CNTTIM1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN     PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_CNTTIM1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Pos 4                                              /**< (PCR_EC_PRIV_EN4) Counter Timer 2 Privilege Enable (CNTTIM2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) Counter Timer 2 Privilege Enable (CNTTIM2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN     PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_CNTTIM2_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Pos 5                                              /**< (PCR_EC_PRIV_EN4) Counter Timer 3 Privilege Enable (CNTTIM3_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) Counter Timer 3 Privilege Enable (CNTTIM3_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN     PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_CNTTIM3_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Pos    6                                              /**< (PCR_EC_PRIV_EN4) RTOS Privilege Enable (RTOS_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Msk    (_U_(0x1) << PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) RTOS Privilege Enable (RTOS_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RTOS_PRIV_EN        PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_RTOS_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Pos 7                                              /**< (PCR_EC_PRIV_EN4) RPM to PWM 1 Privilege Enable (RPM2PWM1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) RPM to PWM 1 Privilege Enable (RPM2PWM1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN    PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_RPM2PWM1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Pos   8                                              /**< (PCR_EC_PRIV_EN4) Quad Master SPI Privilege Enable Position */
#define PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Msk   (_U_(0x1) << PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) Quad Master SPI Privilege Enable Mask */
#define PCR_EC_PRIV_EN4_QMSPI_PRIV_EN       PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_QMSPI_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Pos  10                                             /**< (PCR_EC_PRIV_EN4) RC_ID0 Privilege Enable (RC_ID0_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Msk  (_U_(0x1) << PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) RC_ID0 Privilege Enable (RC_ID0_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN      PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_RC_ID0_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Pos  11                                             /**< (PCR_EC_PRIV_EN4) RC_ID1 Privilege Enable (RC_ID1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Msk  (_U_(0x1) << PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) RC_ID1 Privilege Enable (RC_ID1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN      PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_RC_ID1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Pos  12                                             /**< (PCR_EC_PRIV_EN4) RC_ID2 Privilege Enable (RC_ID2_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Msk  (_U_(0x1) << PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) RC_ID2 Privilege Enable (RC_ID2_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN      PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_RC_ID2_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Pos 16                                             /**< (PCR_EC_PRIV_EN4) SPI Target Privilege Enable (SPI_TRGT_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) SPI Target Privilege Enable (SPI_TRGT_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN    PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_SPI_TRGT_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Pos 17                                             /**< (PCR_EC_PRIV_EN4) VCI Register Privilege Enable (VCI_REG_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) VCI Register Privilege Enable (VCI_REG_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN     PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_VCI_REG_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Pos 18                                             /**< (PCR_EC_PRIV_EN4) VBAT Memory Privilege Enable (VBAT_MEM_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) VBAT Memory Privilege Enable (VBAT_MEM_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN    PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_VBAT_MEM_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Pos  19                                             /**< (PCR_EC_PRIV_EN4) RTC WC Privilege Enable (RTC_WC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Msk  (_U_(0x1) << PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) RTC WC Privilege Enable (RTC_WC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN      PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_RTC_WT_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_VCI_PRIV_EN_Pos     20                                             /**< (PCR_EC_PRIV_EN4) VCI Privilege Enable (VCI_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_VCI_PRIV_EN_Msk     (_U_(0x1) << PCR_EC_PRIV_EN4_VCI_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) VCI Privilege Enable (VCI_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_VCI_PRIV_EN         PCR_EC_PRIV_EN4_VCI_PRIV_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_VCI_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Pos 22                                             /**< (PCR_EC_PRIV_EN4) GPSPI 1 Privilege Enable (GPSPI_1_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) GPSPI 1 Privilege Enable (GPSPI_1_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN     PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_GPSPI_1_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Pos  25                                             /**< (PCR_EC_PRIV_EN4) I3C Host Privilege Enable (I3CHST_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Msk  (_U_(0x1) << PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) I3C Host Privilege Enable (I3CHST_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_I3CHST_PRIV_EN      PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_I3CHST_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Pos  26                                             /**< (PCR_EC_PRIV_EN4) I3C Secondary Controller Privilege Enable (I3CSEC_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Msk  (_U_(0x1) << PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) I3C Secondary Controller Privilege Enable (I3CSEC_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN      PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_I3CSEC_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Pos 28                                             /**< (PCR_EC_PRIV_EN4) Boot ROM Timer Privilege Enable (BROM_TMR_PRIV_EN) Position */
#define PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Msk (_U_(0x1) << PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Pos)  /**< (PCR_EC_PRIV_EN4) Boot ROM Timer Privilege Enable (BROM_TMR_PRIV_EN) Mask */
#define PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN    PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_EC_PRIV_EN4_BROM_TMR_PRIV_EN_Msk instead */
#define PCR_EC_PRIV_EN4_MASK                _U_(0x165F1DFC)                                /**< \deprecated (PCR_EC_PRIV_EN4) Register MASK  (Use PCR_EC_PRIV_EN4_Msk instead)  */
#define PCR_EC_PRIV_EN4_Msk                 _U_(0x165F1DFC)                                /**< (PCR_EC_PRIV_EN4) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PCR hardware registers */
typedef struct {  /* The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip. */
  RwReg   SYS_SLP_CTRL;   /**< (PCR Offset: 0x00) System Sleep Control */
  RwReg   PROC_CLK_CTRL;  /**< (PCR Offset: 0x04) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) */
  RwReg   SLOW_CLK_CTRL;  /**< (PCR Offset: 0x08) Configures the EC_CLK clock domain */
  RwReg   OSC_ID;         /**< (PCR Offset: 0x0C) Oscillator ID Register */
  RwReg   PWR_RST_STS;    /**< (PCR Offset: 0x10) PCR Power Reset Status Register */
  RwReg   PWR_RST_CTRL;   /**< (PCR Offset: 0x14) Power Reset Control Register */
  RwReg   SYS_RST;        /**< (PCR Offset: 0x18) System Reset Register */
  __I  uint8_t                        Reserved1[8];
  RwReg   PRIV_EN_LOCK;   /**< (PCR Offset: 0x24) Peripheral Privilege Register */
  __I  uint8_t                        Reserved2[8];
  RwReg   SLP_EN_0;       /**< (PCR Offset: 0x30) Sleep Enable 0 Register */
  RwReg   SLP_EN_1;       /**< (PCR Offset: 0x34) Sleep Enable 1 Register */
  RwReg   SLP_EN_2;       /**< (PCR Offset: 0x38) Sleep Enable 2 Register */
  RwReg   SLP_EN_3;       /**< (PCR Offset: 0x3C) Sleep Enable 3 Register */
  RwReg   SLP_EN_4;       /**< (PCR Offset: 0x40) Sleep Enable 4 Register */
  __I  uint8_t                        Reserved3[12];
  RwReg   CLK_REQ_0;      /**< (PCR Offset: 0x50) Clock Required 0 Register */
  RwReg   CLK_REQ_1;      /**< (PCR Offset: 0x54) Clock Required 1 Register */
  RwReg   CLK_REQ_2;      /**< (PCR Offset: 0x58) Clock Required 2 Register */
  RwReg   CLK_REQ_3;      /**< (PCR Offset: 0x5C) Clock Required 3 Register */
  RwReg   CLK_REQ_4;      /**< (PCR Offset: 0x60) Clock Required 4 Register */
  __I  uint8_t                        Reserved4[12];
  RwReg   RST_EN_0;       /**< (PCR Offset: 0x70) Reset Enable 0 Register */
  RwReg   RST_EN_1;       /**< (PCR Offset: 0x74) Reset Enable 1 Register */
  RwReg   RST_EN_2;       /**< (PCR Offset: 0x78) Reset Enable 2 Register */
  RwReg   RST_EN_3;       /**< (PCR Offset: 0x7C) Reset Enable 3 Register */
  RwReg   RST_EN_4;       /**< (PCR Offset: 0x80) Reset Enable 4 Register */
  RwReg   PERIPH_RST_EN_LOCK; /**< (PCR Offset: 0x84) LOCK Register */
  RwReg   SFT_VBAT_POR;   /**< (PCR Offset: 0x88) SOFT VBAT Register */
  RwReg   PLL_REF;        /**< (PCR Offset: 0x8C) PLL reference clock select. */
  __I  uint8_t                        Reserved5[4];
  RoReg   REG_CTRL_RUN;   /**< (PCR Offset: 0x94) Regulator Control Running Register */
  RoReg   REG_CTRL_SLP;   /**< (PCR Offset: 0x98) Regulator Control Sleeping Register */
  RoReg   REG_TIM;        /**< (PCR Offset: 0x9C) Regulator Time Register */
  __I  uint8_t                        Reserved6[4];
  RoReg   BNDGP_CTRL_RUN; /**< (PCR Offset: 0xA4) Bandgap Control Running Register */
  RoReg   BNDGP_CTRL_SLP; /**< (PCR Offset: 0xA8) Bandgap Control Sleeping Register */
  __I  uint8_t                        Reserved7[20];
  RoReg   CLK_PRD;        /**< (PCR Offset: 0xC0) 32KHz Period Counter Register */
  RoReg   CLK_HGHPLS;     /**< (PCR Offset: 0xC4) 32KHz Clock High Pulse Register */
  RoReg   CLK_MINPRD;     /**< (PCR Offset: 0xC8) 32KHz Clock Min Period Register */
  RwReg   CLK_MAXPRD;     /**< (PCR Offset: 0xCC) 32KHz Clock Max Period Register */
  RoReg   CLK_DTYVRTN;    /**< (PCR Offset: 0xD0) 32KHz Clock Duty Variation Register */
  RwReg   CLK_MAXDTYVRTN; /**< (PCR Offset: 0xD4) 32KHz Maximum Clock Duty Variation Register */
  RoReg   CLK_VLDCNT;     /**< (PCR Offset: 0xD8) 32KHz Clock Valid Count Register */
  RwReg   CLK_VLDMIN;     /**< (PCR Offset: 0xDC) 32KHz Clock Valid Minimum Count Register */
  RwReg   CLK_32KHZ_CTRL; /**< (PCR Offset: 0xE0) 32KHz Clock Control Register */
  RwReg   CLK_STS;        /**< (PCR Offset: 0xE4) 32KHz Clock Monitor Status Register */
  RwReg   CLK_INT_EN;     /**< (PCR Offset: 0xE8) 32KHz Clock Monitor Interrupt Enable Register */
  __I  uint8_t                        Reserved8[4];
  RwReg   EC_PRIV_EN0;    /**< (PCR Offset: 0xF0) Privilege Enable 0 Register */
  RwReg   EC_PRIV_EN1;    /**< (PCR Offset: 0xF4) Privilege Enable 1 Register */
  RwReg   EC_PRIV_EN2;    /**< (PCR Offset: 0xF8) Privilege Enable 2 Register */
  RwReg   EC_PRIV_EN3;    /**< (PCR Offset: 0xFC) Privilege Enable 3 Register */
  RwReg   EC_PRIV_EN4;    /**< (PCR Offset: 0x100) Privilege Enable 4 Register */
} Pcr;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PCR hardware registers */
typedef struct {  /* The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip. */
  __IO PCR_SYS_SLP_CTRL_Type          SYS_SLP_CTRL;   /**< Offset: 0x00 (R/W  32) System Sleep Control */
  __IO PCR_PROC_CLK_CTRL_Type         PROC_CLK_CTRL;  /**< Offset: 0x04 (R/W  32) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) */
  __IO PCR_SLOW_CLK_CTRL_Type         SLOW_CLK_CTRL;  /**< Offset: 0x08 (R/W  32) Configures the EC_CLK clock domain */
  __IO PCR_OSC_ID_Type                OSC_ID;         /**< Offset: 0x0C (R/W  32) Oscillator ID Register */
  __IO PCR_PWR_RST_STS_Type           PWR_RST_STS;    /**< Offset: 0x10 (R/W  32) PCR Power Reset Status Register */
  __IO PCR_PWR_RST_CTRL_Type          PWR_RST_CTRL;   /**< Offset: 0x14 (R/W  32) Power Reset Control Register */
  __IO PCR_SYS_RST_Type               SYS_RST;        /**< Offset: 0x18 (R/W  32) System Reset Register */
  __I  uint8_t                        Reserved1[8];
  __IO PCR_PRIV_EN_LOCK_Type          PRIV_EN_LOCK;   /**< Offset: 0x24 (R/W  32) Peripheral Privilege Register */
  __I  uint8_t                        Reserved2[8];
  __IO PCR_SLP_EN_0_Type              SLP_EN_0;       /**< Offset: 0x30 (R/W  32) Sleep Enable 0 Register */
  __IO PCR_SLP_EN_1_Type              SLP_EN_1;       /**< Offset: 0x34 (R/W  32) Sleep Enable 1 Register */
  __IO PCR_SLP_EN_2_Type              SLP_EN_2;       /**< Offset: 0x38 (R/W  32) Sleep Enable 2 Register */
  __IO PCR_SLP_EN_3_Type              SLP_EN_3;       /**< Offset: 0x3C (R/W  32) Sleep Enable 3 Register */
  __IO PCR_SLP_EN_4_Type              SLP_EN_4;       /**< Offset: 0x40 (R/W  32) Sleep Enable 4 Register */
  __I  uint8_t                        Reserved3[12];
  __IO PCR_CLK_REQ_0_Type             CLK_REQ_0;      /**< Offset: 0x50 (R/W  32) Clock Required 0 Register */
  __IO PCR_CLK_REQ_1_Type             CLK_REQ_1;      /**< Offset: 0x54 (R/W  32) Clock Required 1 Register */
  __IO PCR_CLK_REQ_2_Type             CLK_REQ_2;      /**< Offset: 0x58 (R/W  32) Clock Required 2 Register */
  __IO PCR_CLK_REQ_3_Type             CLK_REQ_3;      /**< Offset: 0x5C (R/W  32) Clock Required 3 Register */
  __IO PCR_CLK_REQ_4_Type             CLK_REQ_4;      /**< Offset: 0x60 (R/W  32) Clock Required 4 Register */
  __I  uint8_t                        Reserved4[12];
  __IO PCR_RST_EN_0_Type              RST_EN_0;       /**< Offset: 0x70 (R/W  32) Reset Enable 0 Register */
  __IO PCR_RST_EN_1_Type              RST_EN_1;       /**< Offset: 0x74 (R/W  32) Reset Enable 1 Register */
  __IO PCR_RST_EN_2_Type              RST_EN_2;       /**< Offset: 0x78 (R/W  32) Reset Enable 2 Register */
  __IO PCR_RST_EN_3_Type              RST_EN_3;       /**< Offset: 0x7C (R/W  32) Reset Enable 3 Register */
  __IO PCR_RST_EN_4_Type              RST_EN_4;       /**< Offset: 0x80 (R/W  32) Reset Enable 4 Register */
  __IO PCR_PERIPH_RST_EN_LOCK_Type    PERIPH_RST_EN_LOCK; /**< Offset: 0x84 (R/W  32) LOCK Register */
  __IO PCR_SFT_VBAT_POR_Type          SFT_VBAT_POR;   /**< Offset: 0x88 (R/W  32) SOFT VBAT Register */
  __IO PCR_PLL_REF_Type               PLL_REF;        /**< Offset: 0x8C (R/W  32) PLL reference clock select. */
  __I  uint8_t                        Reserved5[4];
  __I  PCR_REG_CTRL_RUN_Type          REG_CTRL_RUN;   /**< Offset: 0x94 (R/   32) Regulator Control Running Register */
  __I  PCR_REG_CTRL_SLP_Type          REG_CTRL_SLP;   /**< Offset: 0x98 (R/   32) Regulator Control Sleeping Register */
  __I  PCR_REG_TIM_Type               REG_TIM;        /**< Offset: 0x9C (R/   32) Regulator Time Register */
  __I  uint8_t                        Reserved6[4];
  __I  PCR_BNDGP_CTRL_RUN_Type        BNDGP_CTRL_RUN; /**< Offset: 0xA4 (R/   32) Bandgap Control Running Register */
  __I  PCR_BNDGP_CTRL_SLP_Type        BNDGP_CTRL_SLP; /**< Offset: 0xA8 (R/   32) Bandgap Control Sleeping Register */
  __I  uint8_t                        Reserved7[20];
  __I  PCR_CLK_PRD_Type               CLK_PRD;        /**< Offset: 0xC0 (R/   32) 32KHz Period Counter Register */
  __I  PCR_CLK_HGHPLS_Type            CLK_HGHPLS;     /**< Offset: 0xC4 (R/   32) 32KHz Clock High Pulse Register */
  __I  PCR_CLK_MINPRD_Type            CLK_MINPRD;     /**< Offset: 0xC8 (R/   32) 32KHz Clock Min Period Register */
  __IO PCR_CLK_MAXPRD_Type            CLK_MAXPRD;     /**< Offset: 0xCC (R/W  32) 32KHz Clock Max Period Register */
  __I  PCR_CLK_DTYVRTN_Type           CLK_DTYVRTN;    /**< Offset: 0xD0 (R/   32) 32KHz Clock Duty Variation Register */
  __IO PCR_CLK_MAXDTYVRTN_Type        CLK_MAXDTYVRTN; /**< Offset: 0xD4 (R/W  32) 32KHz Maximum Clock Duty Variation Register */
  __I  PCR_CLK_VLDCNT_Type            CLK_VLDCNT;     /**< Offset: 0xD8 (R/   32) 32KHz Clock Valid Count Register */
  __IO PCR_CLK_VLDMIN_Type            CLK_VLDMIN;     /**< Offset: 0xDC (R/W  32) 32KHz Clock Valid Minimum Count Register */
  __IO PCR_CLK_32KHZ_CTRL_Type        CLK_32KHZ_CTRL; /**< Offset: 0xE0 (R/W  32) 32KHz Clock Control Register */
  __IO PCR_CLK_STS_Type               CLK_STS;        /**< Offset: 0xE4 (R/W  32) 32KHz Clock Monitor Status Register */
  __IO PCR_CLK_INT_EN_Type            CLK_INT_EN;     /**< Offset: 0xE8 (R/W  32) 32KHz Clock Monitor Interrupt Enable Register */
  __I  uint8_t                        Reserved8[4];
  __IO PCR_EC_PRIV_EN0_Type           EC_PRIV_EN0;    /**< Offset: 0xF0 (R/W  32) Privilege Enable 0 Register */
  __IO PCR_EC_PRIV_EN1_Type           EC_PRIV_EN1;    /**< Offset: 0xF4 (R/W  32) Privilege Enable 1 Register */
  __IO PCR_EC_PRIV_EN2_Type           EC_PRIV_EN2;    /**< Offset: 0xF8 (R/W  32) Privilege Enable 2 Register */
  __IO PCR_EC_PRIV_EN3_Type           EC_PRIV_EN3;    /**< Offset: 0xFC (R/W  32) Privilege Enable 3 Register */
  __IO PCR_EC_PRIV_EN4_Type           EC_PRIV_EN4;    /**< Offset: 0x100 (R/W  32) Privilege Enable 4 Register */
} Pcr;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip. */

#endif /* _MEC155x_PCR_COMPONENT_H_ */
