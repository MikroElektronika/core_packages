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

/* file generated from device description version 2020-03-24T11:15:30Z */
#ifndef _MEC1527_PCR_COMPONENT_H_
#define _MEC1527_PCR_COMPONENT_H_
#define _MEC1527_PCR_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1527_PCR The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip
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
    uint32_t SLP_MOD:1;                 /**< bit:      0  Selects the System Sleep mode            */
    uint32_t :1;                        /**< bit:      1  Reserved */
    uint32_t TEST:1;                    /**< bit:      2  Test bit                                 */
    uint32_t SLP_ALL:1;                 /**< bit:      3  Initiates the System Sleep mode          */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SYS_SLP_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SYS_SLP_CTRL_OFFSET             (0x00)                                        /**<  (PCR_SYS_SLP_CTRL) System Sleep Control  Offset */
#define PCR_SYS_SLP_CTRL_RESETVALUE         _U_(0x00)                                     /**<  (PCR_SYS_SLP_CTRL) System Sleep Control  Reset Value */

#define PCR_SYS_SLP_CTRL_SLP_MOD_Pos        0                                              /**< (PCR_SYS_SLP_CTRL) Selects the System Sleep mode Position */
#define PCR_SYS_SLP_CTRL_SLP_MOD_Msk        (_U_(0x1) << PCR_SYS_SLP_CTRL_SLP_MOD_Pos)     /**< (PCR_SYS_SLP_CTRL) Selects the System Sleep mode Mask */
#define PCR_SYS_SLP_CTRL_SLP_MOD            PCR_SYS_SLP_CTRL_SLP_MOD_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SYS_SLP_CTRL_SLP_MOD_Msk instead */
#define PCR_SYS_SLP_CTRL_TEST_Pos           2                                              /**< (PCR_SYS_SLP_CTRL) Test bit Position */
#define PCR_SYS_SLP_CTRL_TEST_Msk           (_U_(0x1) << PCR_SYS_SLP_CTRL_TEST_Pos)        /**< (PCR_SYS_SLP_CTRL) Test bit Mask */
#define PCR_SYS_SLP_CTRL_TEST               PCR_SYS_SLP_CTRL_TEST_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SYS_SLP_CTRL_TEST_Msk instead */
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
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_1_Val _U_(0x1)                                       /**< (PCR_PROC_CLK_CTRL) 1: divide 48 MHz Ring Oscillator by 1  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_3_Val _U_(0x3)                                       /**< (PCR_PROC_CLK_CTRL) 3: divide 48 MHz Ring Oscillator by 3  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_4_Val _U_(0x4)                                       /**< (PCR_PROC_CLK_CTRL) 4: divide 48 MHz Ring Oscillator by 4  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_16_Val _U_(0x10)                                      /**< (PCR_PROC_CLK_CTRL) 16: divide 48 MHz Ring Oscillator by 16  */
#define   PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_48_Val _U_(0x30)                                      /**< (PCR_PROC_CLK_CTRL) 48: divide 48 MHz Ring Oscillator by 48  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_1   (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_1_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 1: divide 48 MHz Ring Oscillator by 1 Position  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_3   (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_3_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 3: divide 48 MHz Ring Oscillator by 3 Position  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_4   (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_4_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 4: divide 48 MHz Ring Oscillator by 4 Position  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_16  (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_16_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 16: divide 48 MHz Ring Oscillator by 16 Position  */
#define PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_48  (PCR_PROC_CLK_CTRL_DIV_DIVIDE_BY_48_Val << PCR_PROC_CLK_CTRL_DIV_Pos)  /**< (PCR_PROC_CLK_CTRL) 48: divide 48 MHz Ring Oscillator by 48 Position  */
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
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t VCC_PWRGD_STS:1;           /**< bit:      2  Indicates the status of VCC_PWRGD. 0 = PWRGD not asserted. 1 = PWRGD asserte. */
    uint32_t RST_H_STS:1;               /**< bit:      3  Indicates the status of RESET_VCC. 0 = reset active. 1 = reset not active. */
    uint32_t RST_VTR_STS:1;             /**< bit:      4  Indicates the status of RESET_VTR. 0 = reset active. 1 = reset not active.(R/W1C) */
    uint32_t VBAT_RST_STS:1;            /**< bit:      5  VBAT reset status 0 = No reset occurred while VTR was off or since the last time this bit was cleared. 1 = A reset occurred.(R/WC) */
    uint32_t RST_SYS_STS:1;             /**< bit:      6  Indicates the status of RESET_SYS.(R/W1C)\n                0 = No reset occurred since the last time this bit was cleared.\n                1 = A reset occurred. */
    uint32_t JTAG_RST_STS:1;            /**< bit:      7  Indicates status of JTAG_TRST# pin.\n                0 = No JTAG reset occurred since the last time this bit was cleared.\n                1 = A reset occurred because of a JTAG command. */
    uint32_t WDT_EVENT:1;               /**< bit:      8  Indicates that a WDT_EVENT happened. (R/W1C)\n                0 = Not active.\n                1 = A WDT_EVENT occured. */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t ACTIVE_32K:1;              /**< bit:     10  ACTIVE_32K (32K_ACTIVE)                  */
    uint32_t PCICLK_ACTIVE:1;           /**< bit:     11  PCICLK_ACTIVE (PCICLK_ACTIVE)            */
    uint32_t ESPI_CLK_ACTIVE:1;         /**< bit:     12  ESPI_CLK_ACTIVE                          */
    uint32_t :19;                       /**< bit: 13..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_PWR_RST_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_PWR_RST_STS_OFFSET              (0x10)                                        /**<  (PCR_PWR_RST_STS) PCR Power Reset Status Register  Offset */
#define PCR_PWR_RST_STS_RESETVALUE          _U_(0x50)                                     /**<  (PCR_PWR_RST_STS) PCR Power Reset Status Register  Reset Value */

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
#define PCR_PWR_RST_STS_RST_SYS_STS_Pos     6                                              /**< (PCR_PWR_RST_STS) Indicates the status of RESET_SYS.(R/W1C)\n                0 = No reset occurred since the last time this bit was cleared.\n                1 = A reset occurred. Position */
#define PCR_PWR_RST_STS_RST_SYS_STS_Msk     (_U_(0x1) << PCR_PWR_RST_STS_RST_SYS_STS_Pos)  /**< (PCR_PWR_RST_STS) Indicates the status of RESET_SYS.(R/W1C)\n                0 = No reset occurred since the last time this bit was cleared.\n                1 = A reset occurred. Mask */
#define PCR_PWR_RST_STS_RST_SYS_STS         PCR_PWR_RST_STS_RST_SYS_STS_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_RST_SYS_STS_Msk instead */
#define PCR_PWR_RST_STS_JTAG_RST_STS_Pos    7                                              /**< (PCR_PWR_RST_STS) Indicates status of JTAG_TRST# pin.\n                0 = No JTAG reset occurred since the last time this bit was cleared.\n                1 = A reset occurred because of a JTAG command. Position */
#define PCR_PWR_RST_STS_JTAG_RST_STS_Msk    (_U_(0x1) << PCR_PWR_RST_STS_JTAG_RST_STS_Pos)  /**< (PCR_PWR_RST_STS) Indicates status of JTAG_TRST# pin.\n                0 = No JTAG reset occurred since the last time this bit was cleared.\n                1 = A reset occurred because of a JTAG command. Mask */
#define PCR_PWR_RST_STS_JTAG_RST_STS        PCR_PWR_RST_STS_JTAG_RST_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_JTAG_RST_STS_Msk instead */
#define PCR_PWR_RST_STS_WDT_EVENT_Pos       8                                              /**< (PCR_PWR_RST_STS) Indicates that a WDT_EVENT happened. (R/W1C)\n                0 = Not active.\n                1 = A WDT_EVENT occured. Position */
#define PCR_PWR_RST_STS_WDT_EVENT_Msk       (_U_(0x1) << PCR_PWR_RST_STS_WDT_EVENT_Pos)    /**< (PCR_PWR_RST_STS) Indicates that a WDT_EVENT happened. (R/W1C)\n                0 = Not active.\n                1 = A WDT_EVENT occured. Mask */
#define PCR_PWR_RST_STS_WDT_EVENT           PCR_PWR_RST_STS_WDT_EVENT_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_WDT_EVENT_Msk instead */
#define PCR_PWR_RST_STS_ACTIVE_32K_Pos      10                                             /**< (PCR_PWR_RST_STS) ACTIVE_32K (32K_ACTIVE) Position */
#define PCR_PWR_RST_STS_ACTIVE_32K_Msk      (_U_(0x1) << PCR_PWR_RST_STS_ACTIVE_32K_Pos)   /**< (PCR_PWR_RST_STS) ACTIVE_32K (32K_ACTIVE) Mask */
#define PCR_PWR_RST_STS_ACTIVE_32K          PCR_PWR_RST_STS_ACTIVE_32K_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_ACTIVE_32K_Msk instead */
#define PCR_PWR_RST_STS_PCICLK_ACTIVE_Pos   11                                             /**< (PCR_PWR_RST_STS) PCICLK_ACTIVE (PCICLK_ACTIVE) Position */
#define PCR_PWR_RST_STS_PCICLK_ACTIVE_Msk   (_U_(0x1) << PCR_PWR_RST_STS_PCICLK_ACTIVE_Pos)  /**< (PCR_PWR_RST_STS) PCICLK_ACTIVE (PCICLK_ACTIVE) Mask */
#define PCR_PWR_RST_STS_PCICLK_ACTIVE       PCR_PWR_RST_STS_PCICLK_ACTIVE_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_PCICLK_ACTIVE_Msk instead */
#define PCR_PWR_RST_STS_ESPI_CLK_ACTIVE_Pos 12                                             /**< (PCR_PWR_RST_STS) ESPI_CLK_ACTIVE Position */
#define PCR_PWR_RST_STS_ESPI_CLK_ACTIVE_Msk (_U_(0x1) << PCR_PWR_RST_STS_ESPI_CLK_ACTIVE_Pos)  /**< (PCR_PWR_RST_STS) ESPI_CLK_ACTIVE Mask */
#define PCR_PWR_RST_STS_ESPI_CLK_ACTIVE     PCR_PWR_RST_STS_ESPI_CLK_ACTIVE_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_PWR_RST_STS_ESPI_CLK_ACTIVE_Msk instead */
#define PCR_PWR_RST_STS_MASK                _U_(0x1DFC)                                    /**< \deprecated (PCR_PWR_RST_STS) Register MASK  (Use PCR_PWR_RST_STS_Msk instead)  */
#define PCR_PWR_RST_STS_Msk                 _U_(0x1DFC)                                    /**< (PCR_PWR_RST_STS) Register Mask  */


/* -------- PCR_PWR_RST_CTRL : (PCR Offset: 0x14) (R/W 32) Power Reset Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PWR_INV:1;                 /**< bit:      0  Used by FW to control internal RESET_VCC signal function and external PWROK pin. This bit is read-only when VCC_PWRGD\n      is de-asserted low. */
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

#define PCR_PWR_RST_CTRL_PWR_INV_Pos        0                                              /**< (PCR_PWR_RST_CTRL) Used by FW to control internal RESET_VCC signal function and external PWROK pin. This bit is read-only when VCC_PWRGD\n      is de-asserted low. Position */
#define PCR_PWR_RST_CTRL_PWR_INV_Msk        (_U_(0x1) << PCR_PWR_RST_CTRL_PWR_INV_Pos)     /**< (PCR_PWR_RST_CTRL) Used by FW to control internal RESET_VCC signal function and external PWROK pin. This bit is read-only when VCC_PWRGD\n      is de-asserted low. Mask */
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
    uint32_t TACH1_SLP_EN:1;            /**< bit:     11  TACH1 Sleep Enable (TACH1_SLP_EN)        */
    uint32_t TACH2_SLP_EN:1;            /**< bit:     12  TACH2 Sleep Enable (TACH2_SLP_EN)        */
    uint32_t TACH3_SLP_EN:1;            /**< bit:     13  TACH3 Sleep Enable (TACH3_SLP_EN)        */
    uint32_t :6;                        /**< bit: 14..19  Reserved */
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
#define PCR_SLP_EN_1_TACH1_SLP_EN_Pos       11                                             /**< (PCR_SLP_EN_1) TACH1 Sleep Enable (TACH1_SLP_EN) Position */
#define PCR_SLP_EN_1_TACH1_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_1_TACH1_SLP_EN_Pos)    /**< (PCR_SLP_EN_1) TACH1 Sleep Enable (TACH1_SLP_EN) Mask */
#define PCR_SLP_EN_1_TACH1_SLP_EN           PCR_SLP_EN_1_TACH1_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_TACH1_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_TACH2_SLP_EN_Pos       12                                             /**< (PCR_SLP_EN_1) TACH2 Sleep Enable (TACH2_SLP_EN) Position */
#define PCR_SLP_EN_1_TACH2_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_1_TACH2_SLP_EN_Pos)    /**< (PCR_SLP_EN_1) TACH2 Sleep Enable (TACH2_SLP_EN) Mask */
#define PCR_SLP_EN_1_TACH2_SLP_EN           PCR_SLP_EN_1_TACH2_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_TACH2_SLP_EN_Msk instead */
#define PCR_SLP_EN_1_TACH3_SLP_EN_Pos       13                                             /**< (PCR_SLP_EN_1) TACH3 Sleep Enable (TACH3_SLP_EN) Position */
#define PCR_SLP_EN_1_TACH3_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_1_TACH3_SLP_EN_Pos)    /**< (PCR_SLP_EN_1) TACH3 Sleep Enable (TACH3_SLP_EN) Mask */
#define PCR_SLP_EN_1_TACH3_SLP_EN           PCR_SLP_EN_1_TACH3_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_1_TACH3_SLP_EN_Msk instead */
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
#define PCR_SLP_EN_1_MASK                   _U_(0xEFF03DF7)                                /**< \deprecated (PCR_SLP_EN_1) Register MASK  (Use PCR_SLP_EN_1_Msk instead)  */
#define PCR_SLP_EN_1_Msk                    _U_(0xEFF03DF7)                                /**< (PCR_SLP_EN_1) Register Mask  */


/* -------- PCR_SLP_EN_2 : (PCR Offset: 0x38) (R/W 32) Sleep Enable 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :1;                        /**< bit:      0  Reserved */
    uint32_t UART0_SLP_EN:1;            /**< bit:      1  UART 0 Sleep Enable                      */
    uint32_t UART1_SLP_EN:1;            /**< bit:      2  UART 1 Sleep Enable                      */
    uint32_t :16;                       /**< bit:  3..18  Reserved */
    uint32_t ESPI_SLP_EN:1;             /**< bit:     19  eSPI Sleep Enable                        */
    uint32_t :7;                        /**< bit: 20..26  Reserved */
    uint32_t SAF_BRDG_SLP_EN:1;         /**< bit:     27  SAF BRIDGE Sleep Enable                  */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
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
#define PCR_SLP_EN_2_ESPI_SLP_EN_Pos        19                                             /**< (PCR_SLP_EN_2) eSPI Sleep Enable Position */
#define PCR_SLP_EN_2_ESPI_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_2_ESPI_SLP_EN_Pos)     /**< (PCR_SLP_EN_2) eSPI Sleep Enable Mask */
#define PCR_SLP_EN_2_ESPI_SLP_EN            PCR_SLP_EN_2_ESPI_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_ESPI_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Pos    27                                             /**< (PCR_SLP_EN_2) SAF BRIDGE Sleep Enable Position */
#define PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Msk    (_U_(0x1) << PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Pos)  /**< (PCR_SLP_EN_2) SAF BRIDGE Sleep Enable Mask */
#define PCR_SLP_EN_2_SAF_BRDG_SLP_EN        PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_2_SAF_BRDG_SLP_EN_Msk instead */
#define PCR_SLP_EN_2_MASK                   _U_(0x8080006)                                 /**< \deprecated (PCR_SLP_EN_2) Register MASK  (Use PCR_SLP_EN_2_Msk instead)  */
#define PCR_SLP_EN_2_Msk                    _U_(0x8080006)                                 /**< (PCR_SLP_EN_2) Register Mask  */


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
    uint32_t :3;                        /**< bit:   7..9  Reserved */
    uint32_t HTM_0_SLP_EN:1;            /**< bit:     10  Hibernation Timer 0 Sleep Enable (HTM_0_SLP_EN) */
    uint32_t :2;                        /**< bit: 11..12  Reserved */
    uint32_t SMB1_SLP_EN:1;             /**< bit:     13  SMB1 Sleep Enable (SMB1_SLP_EN)          */
    uint32_t SMB2_SLP_EN:1;             /**< bit:     14  SMB2 Sleep Enable (SMB2_SLP_EN)          */
    uint32_t SMB3_SLP_EN:1;             /**< bit:     15  SMB3 Sleep Enable (SMB3_SLP_EN)          */
    uint32_t LED0_SLP_EN:1;             /**< bit:     16  LED0 Sleep Enable (LED0_SLP_EN)          */
    uint32_t LED1_SLP_EN:1;             /**< bit:     17  LED1 Sleep Enable (LED1_SLP_EN)          */
    uint32_t LED2_SLP_EN:1;             /**< bit:     18  LED2 Sleep Enable (LED2_SLP_EN)          */
    uint32_t :1;                        /**< bit:     19  Reserved */
    uint32_t SMB4_SLP_EN:1;             /**< bit:     20  SMB4 Sleep Enable (SMB4_SLP_EN)          */
    uint32_t :2;                        /**< bit: 21..22  Reserved */
    uint32_t TMR32_0_SLP_EN:1;          /**< bit:     23  TIMER32_0 Sleep Enable (TIMER32_0_SLP_EN) */
    uint32_t TMR32_1_SLP_EN:1;          /**< bit:     24  TIMER32_1 Sleep Enable (TIMER32_1_SLP_EN) */
    uint32_t :1;                        /**< bit:     25  Reserved */
    uint32_t PKE_SLP_EN:1;              /**< bit:     26  PKE Sleep Enable                         */
    uint32_t RNG_SLP_EN:1;              /**< bit:     27  RNG Sleep Enable                         */
    uint32_t AES_HASH_SLP_EN:1;         /**< bit:     28  AES_HASH Sleep Enable                    */
    uint32_t HTM_1_SLP_EN:1;            /**< bit:     29  Hibernation TIMER 1 Sleep Enable (HTM_1_SLP_EN) */
    uint32_t CCT_SLP_EN:1;              /**< bit:     30  Capture Compare Timer Sleep Enable (CCTIMER_SLP_EN) */
    uint32_t :1;                        /**< bit:     31  Reserved */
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
#define PCR_SLP_EN_3_HTM_0_SLP_EN_Pos       10                                             /**< (PCR_SLP_EN_3) Hibernation Timer 0 Sleep Enable (HTM_0_SLP_EN) Position */
#define PCR_SLP_EN_3_HTM_0_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_3_HTM_0_SLP_EN_Pos)    /**< (PCR_SLP_EN_3) Hibernation Timer 0 Sleep Enable (HTM_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_HTM_0_SLP_EN           PCR_SLP_EN_3_HTM_0_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_HTM_0_SLP_EN_Msk instead */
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
#define PCR_SLP_EN_3_LED2_SLP_EN_Pos        18                                             /**< (PCR_SLP_EN_3) LED2 Sleep Enable (LED2_SLP_EN) Position */
#define PCR_SLP_EN_3_LED2_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_LED2_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) LED2 Sleep Enable (LED2_SLP_EN) Mask */
#define PCR_SLP_EN_3_LED2_SLP_EN            PCR_SLP_EN_3_LED2_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_LED2_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_SMB4_SLP_EN_Pos        20                                             /**< (PCR_SLP_EN_3) SMB4 Sleep Enable (SMB4_SLP_EN) Position */
#define PCR_SLP_EN_3_SMB4_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_3_SMB4_SLP_EN_Pos)     /**< (PCR_SLP_EN_3) SMB4 Sleep Enable (SMB4_SLP_EN) Mask */
#define PCR_SLP_EN_3_SMB4_SLP_EN            PCR_SLP_EN_3_SMB4_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_SMB4_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_TMR32_0_SLP_EN_Pos     23                                             /**< (PCR_SLP_EN_3) TIMER32_0 Sleep Enable (TIMER32_0_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR32_0_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_3_TMR32_0_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) TIMER32_0 Sleep Enable (TIMER32_0_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR32_0_SLP_EN         PCR_SLP_EN_3_TMR32_0_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_TMR32_0_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_TMR32_1_SLP_EN_Pos     24                                             /**< (PCR_SLP_EN_3) TIMER32_1 Sleep Enable (TIMER32_1_SLP_EN) Position */
#define PCR_SLP_EN_3_TMR32_1_SLP_EN_Msk     (_U_(0x1) << PCR_SLP_EN_3_TMR32_1_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) TIMER32_1 Sleep Enable (TIMER32_1_SLP_EN) Mask */
#define PCR_SLP_EN_3_TMR32_1_SLP_EN         PCR_SLP_EN_3_TMR32_1_SLP_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_TMR32_1_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_PKE_SLP_EN_Pos         26                                             /**< (PCR_SLP_EN_3) PKE Sleep Enable Position */
#define PCR_SLP_EN_3_PKE_SLP_EN_Msk         (_U_(0x1) << PCR_SLP_EN_3_PKE_SLP_EN_Pos)      /**< (PCR_SLP_EN_3) PKE Sleep Enable Mask */
#define PCR_SLP_EN_3_PKE_SLP_EN             PCR_SLP_EN_3_PKE_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_PKE_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_RNG_SLP_EN_Pos         27                                             /**< (PCR_SLP_EN_3) RNG Sleep Enable Position */
#define PCR_SLP_EN_3_RNG_SLP_EN_Msk         (_U_(0x1) << PCR_SLP_EN_3_RNG_SLP_EN_Pos)      /**< (PCR_SLP_EN_3) RNG Sleep Enable Mask */
#define PCR_SLP_EN_3_RNG_SLP_EN             PCR_SLP_EN_3_RNG_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_RNG_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_AES_HASH_SLP_EN_Pos    28                                             /**< (PCR_SLP_EN_3) AES_HASH Sleep Enable Position */
#define PCR_SLP_EN_3_AES_HASH_SLP_EN_Msk    (_U_(0x1) << PCR_SLP_EN_3_AES_HASH_SLP_EN_Pos)  /**< (PCR_SLP_EN_3) AES_HASH Sleep Enable Mask */
#define PCR_SLP_EN_3_AES_HASH_SLP_EN        PCR_SLP_EN_3_AES_HASH_SLP_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_AES_HASH_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_HTM_1_SLP_EN_Pos       29                                             /**< (PCR_SLP_EN_3) Hibernation TIMER 1 Sleep Enable (HTM_1_SLP_EN) Position */
#define PCR_SLP_EN_3_HTM_1_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_3_HTM_1_SLP_EN_Pos)    /**< (PCR_SLP_EN_3) Hibernation TIMER 1 Sleep Enable (HTM_1_SLP_EN) Mask */
#define PCR_SLP_EN_3_HTM_1_SLP_EN           PCR_SLP_EN_3_HTM_1_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_HTM_1_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_CCT_SLP_EN_Pos         30                                             /**< (PCR_SLP_EN_3) Capture Compare Timer Sleep Enable (CCTIMER_SLP_EN) Position */
#define PCR_SLP_EN_3_CCT_SLP_EN_Msk         (_U_(0x1) << PCR_SLP_EN_3_CCT_SLP_EN_Pos)      /**< (PCR_SLP_EN_3) Capture Compare Timer Sleep Enable (CCTIMER_SLP_EN) Mask */
#define PCR_SLP_EN_3_CCT_SLP_EN             PCR_SLP_EN_3_CCT_SLP_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_3_CCT_SLP_EN_Msk instead */
#define PCR_SLP_EN_3_MASK                   _U_(0x7D97E468)                                /**< \deprecated (PCR_SLP_EN_3) Register MASK  (Use PCR_SLP_EN_3_Msk instead)  */
#define PCR_SLP_EN_3_Msk                    _U_(0x7D97E468)                                /**< (PCR_SLP_EN_3) Register Mask  */


/* -------- PCR_SLP_EN_4 : (PCR Offset: 0x40) (R/W 32) Sleep Enable 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :8;                        /**< bit:   0..7  Reserved */
    uint32_t QMSPI_SLP_EN:1;            /**< bit:      8  Quad Master SPI Sleep Enable             */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t I2C5_SLP_EN:1;             /**< bit:     10  I2C5 Sleep Enable (I2C5_SLP_EN)          */
    uint32_t I2C6_SLP_EN:1;             /**< bit:     11  I2C6 Sleep Enable (I2C6_SLP_EN)          */
    uint32_t I2C7_SLP_EN:1;             /**< bit:     12  I2C7 Sleep Enable (I2C7_SLP_EN)          */
    uint32_t :19;                       /**< bit: 13..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_SLP_EN_4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_SLP_EN_4_OFFSET                 (0x40)                                        /**<  (PCR_SLP_EN_4) Sleep Enable 4 Register  Offset */
#define PCR_SLP_EN_4_RESETVALUE             _U_(0x00)                                     /**<  (PCR_SLP_EN_4) Sleep Enable 4 Register  Reset Value */

#define PCR_SLP_EN_4_QMSPI_SLP_EN_Pos       8                                              /**< (PCR_SLP_EN_4) Quad Master SPI Sleep Enable Position */
#define PCR_SLP_EN_4_QMSPI_SLP_EN_Msk       (_U_(0x1) << PCR_SLP_EN_4_QMSPI_SLP_EN_Pos)    /**< (PCR_SLP_EN_4) Quad Master SPI Sleep Enable Mask */
#define PCR_SLP_EN_4_QMSPI_SLP_EN           PCR_SLP_EN_4_QMSPI_SLP_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_QMSPI_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_I2C5_SLP_EN_Pos        10                                             /**< (PCR_SLP_EN_4) I2C5 Sleep Enable (I2C5_SLP_EN) Position */
#define PCR_SLP_EN_4_I2C5_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_4_I2C5_SLP_EN_Pos)     /**< (PCR_SLP_EN_4) I2C5 Sleep Enable (I2C5_SLP_EN) Mask */
#define PCR_SLP_EN_4_I2C5_SLP_EN            PCR_SLP_EN_4_I2C5_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_I2C5_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_I2C6_SLP_EN_Pos        11                                             /**< (PCR_SLP_EN_4) I2C6 Sleep Enable (I2C6_SLP_EN) Position */
#define PCR_SLP_EN_4_I2C6_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_4_I2C6_SLP_EN_Pos)     /**< (PCR_SLP_EN_4) I2C6 Sleep Enable (I2C6_SLP_EN) Mask */
#define PCR_SLP_EN_4_I2C6_SLP_EN            PCR_SLP_EN_4_I2C6_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_I2C6_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_I2C7_SLP_EN_Pos        12                                             /**< (PCR_SLP_EN_4) I2C7 Sleep Enable (I2C7_SLP_EN) Position */
#define PCR_SLP_EN_4_I2C7_SLP_EN_Msk        (_U_(0x1) << PCR_SLP_EN_4_I2C7_SLP_EN_Pos)     /**< (PCR_SLP_EN_4) I2C7 Sleep Enable (I2C7_SLP_EN) Mask */
#define PCR_SLP_EN_4_I2C7_SLP_EN            PCR_SLP_EN_4_I2C7_SLP_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_SLP_EN_4_I2C7_SLP_EN_Msk instead */
#define PCR_SLP_EN_4_MASK                   _U_(0x1D00)                                    /**< \deprecated (PCR_SLP_EN_4) Register MASK  (Use PCR_SLP_EN_4_Msk instead)  */
#define PCR_SLP_EN_4_Msk                    _U_(0x1D00)                                    /**< (PCR_SLP_EN_4) Register Mask  */


/* -------- PCR_CLK_REQ_0 : (PCR Offset: 0x50) (R/W 32) Clock Required 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t JTAG_STAP_CLK_REQ:1;       /**< bit:      0  JTAG STAP Enable                         */
    uint32_t OTP_CLK_REQ:1;             /**< bit:      1  OTP Enable                               */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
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
#define PCR_CLK_REQ_0_MASK                  _U_(0x03)                                      /**< \deprecated (PCR_CLK_REQ_0) Register MASK  (Use PCR_CLK_REQ_0_Msk instead)  */
#define PCR_CLK_REQ_0_Msk                   _U_(0x03)                                      /**< (PCR_CLK_REQ_0) Register Mask  */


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
    uint32_t :6;                        /**< bit: 14..19  Reserved */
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
#define PCR_CLK_REQ_1_MASK                  _U_(0xEFF03FF7)                                /**< \deprecated (PCR_CLK_REQ_1) Register MASK  (Use PCR_CLK_REQ_1_Msk instead)  */
#define PCR_CLK_REQ_1_Msk                   _U_(0xEFF03FF7)                                /**< (PCR_CLK_REQ_1) Register Mask  */


/* -------- PCR_CLK_REQ_2 : (PCR Offset: 0x58) (R/W 32) Clock Required 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IMAP_CLK_REQ:1;            /**< bit:      0  IMAP Clock Required (IMAP_CLK_REQ)       */
    uint32_t UART0_CLK_REQ:1;           /**< bit:      1  UART 0 Clock Required                    */
    uint32_t UART1_CLK_REQ:1;           /**< bit:      2  UART 1 Clock Required                    */
    uint32_t :9;                        /**< bit:  3..11  Reserved */
    uint32_t GLBL_CFG_CLK_REQ:1;        /**< bit:     12  GLBL_CFG (GLBL_CFG_CLK_REQ)              */
    uint32_t :3;                        /**< bit: 13..15  Reserved */
    uint32_t KBCEM_CLK_REQ:1;           /**< bit:     16  8042EM Clock Required (8042EM_CLK_REQ)   */
    uint32_t :1;                        /**< bit:     17  Reserved */
    uint32_t RTC_CLK_REQ:1;             /**< bit:     18  RTC Clock Required (RTC_CLK_REQ)         */
    uint32_t ESPI_CLK_REQ:1;            /**< bit:     19  eSPI Clock Required                      */
    uint32_t :7;                        /**< bit: 20..26  Reserved */
    uint32_t SAF_BRDG_CLK_REQ:1;        /**< bit:     27  SAF BRIDGE Clock Required                */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_REQ_2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_REQ_2_OFFSET                (0x58)                                        /**<  (PCR_CLK_REQ_2) Clock Required 2 Register  Offset */
#define PCR_CLK_REQ_2_RESETVALUE            _U_(0x00)                                     /**<  (PCR_CLK_REQ_2) Clock Required 2 Register  Reset Value */

#define PCR_CLK_REQ_2_IMAP_CLK_REQ_Pos      0                                              /**< (PCR_CLK_REQ_2) IMAP Clock Required (IMAP_CLK_REQ) Position */
#define PCR_CLK_REQ_2_IMAP_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_2_IMAP_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_2) IMAP Clock Required (IMAP_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_IMAP_CLK_REQ          PCR_CLK_REQ_2_IMAP_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_IMAP_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_UART0_CLK_REQ_Pos     1                                              /**< (PCR_CLK_REQ_2) UART 0 Clock Required Position */
#define PCR_CLK_REQ_2_UART0_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_2_UART0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) UART 0 Clock Required Mask */
#define PCR_CLK_REQ_2_UART0_CLK_REQ         PCR_CLK_REQ_2_UART0_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_UART0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_UART1_CLK_REQ_Pos     2                                              /**< (PCR_CLK_REQ_2) UART 1 Clock Required Position */
#define PCR_CLK_REQ_2_UART1_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_2_UART1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) UART 1 Clock Required Mask */
#define PCR_CLK_REQ_2_UART1_CLK_REQ         PCR_CLK_REQ_2_UART1_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_UART1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Pos  12                                             /**< (PCR_CLK_REQ_2) GLBL_CFG (GLBL_CFG_CLK_REQ) Position */
#define PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Msk  (_U_(0x1) << PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) GLBL_CFG (GLBL_CFG_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ      PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_GLBL_CFG_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_KBCEM_CLK_REQ_Pos     16                                             /**< (PCR_CLK_REQ_2) 8042EM Clock Required (8042EM_CLK_REQ) Position */
#define PCR_CLK_REQ_2_KBCEM_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_2_KBCEM_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) 8042EM Clock Required (8042EM_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_KBCEM_CLK_REQ         PCR_CLK_REQ_2_KBCEM_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_KBCEM_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_RTC_CLK_REQ_Pos       18                                             /**< (PCR_CLK_REQ_2) RTC Clock Required (RTC_CLK_REQ) Position */
#define PCR_CLK_REQ_2_RTC_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_2_RTC_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_2) RTC Clock Required (RTC_CLK_REQ) Mask */
#define PCR_CLK_REQ_2_RTC_CLK_REQ           PCR_CLK_REQ_2_RTC_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_RTC_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_ESPI_CLK_REQ_Pos      19                                             /**< (PCR_CLK_REQ_2) eSPI Clock Required Position */
#define PCR_CLK_REQ_2_ESPI_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_2_ESPI_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_2) eSPI Clock Required Mask */
#define PCR_CLK_REQ_2_ESPI_CLK_REQ          PCR_CLK_REQ_2_ESPI_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_ESPI_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Pos  27                                             /**< (PCR_CLK_REQ_2) SAF BRIDGE Clock Required Position */
#define PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Msk  (_U_(0x1) << PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_2) SAF BRIDGE Clock Required Mask */
#define PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ      PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_2_SAF_BRDG_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_2_MASK                  _U_(0x80D1007)                                 /**< \deprecated (PCR_CLK_REQ_2) Register MASK  (Use PCR_CLK_REQ_2_Msk instead)  */
#define PCR_CLK_REQ_2_Msk                   _U_(0x80D1007)                                 /**< (PCR_CLK_REQ_2) Register Mask  */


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
    uint32_t :3;                        /**< bit:   7..9  Reserved */
    uint32_t HTM0_CLK_REQ:1;            /**< bit:     10  Hibernation TIMER 0 Clock Required (HTM_0_CLK_REQ) */
    uint32_t KMS_CLK_REQ:1;             /**< bit:     11  KEYSCAN Clock Required (KMS_CLK_REQ)     */
    uint32_t :1;                        /**< bit:     12  Reserved */
    uint32_t SMB1_CLK_REQ:1;            /**< bit:     13  SMB1 Clock Required (SMB1_CLK_REQ)       */
    uint32_t SMB2_CLK_REQ:1;            /**< bit:     14  SMB2 Clock Required (SMB2_CLK_REQ)       */
    uint32_t SMB3_CLK_REQ:1;            /**< bit:     15  SMB3 Clock Required (SMB3_CLK_REQ)       */
    uint32_t LED0_CLK_REQ:1;            /**< bit:     16  LED0 Clock Required (LED0_CLK_REQ)       */
    uint32_t LED1_CLK_REQ:1;            /**< bit:     17  LED1 Clock Required (LED1_CLK_REQ)       */
    uint32_t LED2_CLK_REQ:1;            /**< bit:     18  LED2 Clock Required (LED2_CLK_REQ)       */
    uint32_t :1;                        /**< bit:     19  Reserved */
    uint32_t SMB_4_CLK_REQ:1;           /**< bit:     20  SMB 4 Clock Required (SMB_4_CLK_REQ)     */
    uint32_t :2;                        /**< bit: 21..22  Reserved */
    uint32_t TMR32_0_CLK_REQ:1;         /**< bit:     23  TIMER32_0 Clock Required (TIMER32_0_CLK_REQ) */
    uint32_t TMR32_1_CLK_REQ:1;         /**< bit:     24  TIMER32_1 Clock Required (TIMER32_1_CLK_REQ) */
    uint32_t :1;                        /**< bit:     25  Reserved */
    uint32_t PKE_CLK_REQ:1;             /**< bit:     26  PKE Clock Required                       */
    uint32_t RNG_CLK_REQ:1;             /**< bit:     27  RNG Clock Required                       */
    uint32_t AES_HASH_CLK_REQ:1;        /**< bit:     28  AES_HASH Clock Required                  */
    uint32_t HTM_1_CLK_REQ:1;           /**< bit:     29  Hibernation TIMER 1 Clock Required (HTM_1_CLK_REQ) */
    uint32_t CCTIMER_CLK_REQ:1;         /**< bit:     30  Capture Compare Timer Clock Required (CCTIMER_CLK_REQ) */
    uint32_t :1;                        /**< bit:     31  Reserved */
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
#define PCR_CLK_REQ_3_HTM0_CLK_REQ_Pos      10                                             /**< (PCR_CLK_REQ_3) Hibernation TIMER 0 Clock Required (HTM_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_HTM0_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_HTM0_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) Hibernation TIMER 0 Clock Required (HTM_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_HTM0_CLK_REQ          PCR_CLK_REQ_3_HTM0_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_HTM0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_KMS_CLK_REQ_Pos       11                                             /**< (PCR_CLK_REQ_3) KEYSCAN Clock Required (KMS_CLK_REQ) Position */
#define PCR_CLK_REQ_3_KMS_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_3_KMS_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_3) KEYSCAN Clock Required (KMS_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_KMS_CLK_REQ           PCR_CLK_REQ_3_KMS_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_KMS_CLK_REQ_Msk instead */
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
#define PCR_CLK_REQ_3_LED2_CLK_REQ_Pos      18                                             /**< (PCR_CLK_REQ_3) LED2 Clock Required (LED2_CLK_REQ) Position */
#define PCR_CLK_REQ_3_LED2_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_3_LED2_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_3) LED2 Clock Required (LED2_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_LED2_CLK_REQ          PCR_CLK_REQ_3_LED2_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_LED2_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_SMB_4_CLK_REQ_Pos     20                                             /**< (PCR_CLK_REQ_3) SMB 4 Clock Required (SMB_4_CLK_REQ) Position */
#define PCR_CLK_REQ_3_SMB_4_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_3_SMB_4_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) SMB 4 Clock Required (SMB_4_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_SMB_4_CLK_REQ         PCR_CLK_REQ_3_SMB_4_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_SMB_4_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Pos   23                                             /**< (PCR_CLK_REQ_3) TIMER32_0 Clock Required (TIMER32_0_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) TIMER32_0 Clock Required (TIMER32_0_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR32_0_CLK_REQ       PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_TMR32_0_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Pos   24                                             /**< (PCR_CLK_REQ_3) TIMER32_1 Clock Required (TIMER32_1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) TIMER32_1 Clock Required (TIMER32_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_TMR32_1_CLK_REQ       PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_TMR32_1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_PKE_CLK_REQ_Pos       26                                             /**< (PCR_CLK_REQ_3) PKE Clock Required Position */
#define PCR_CLK_REQ_3_PKE_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_3_PKE_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_3) PKE Clock Required Mask */
#define PCR_CLK_REQ_3_PKE_CLK_REQ           PCR_CLK_REQ_3_PKE_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_PKE_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_RNG_CLK_REQ_Pos       27                                             /**< (PCR_CLK_REQ_3) RNG Clock Required Position */
#define PCR_CLK_REQ_3_RNG_CLK_REQ_Msk       (_U_(0x1) << PCR_CLK_REQ_3_RNG_CLK_REQ_Pos)    /**< (PCR_CLK_REQ_3) RNG Clock Required Mask */
#define PCR_CLK_REQ_3_RNG_CLK_REQ           PCR_CLK_REQ_3_RNG_CLK_REQ_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_RNG_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_AES_HASH_CLK_REQ_Pos  28                                             /**< (PCR_CLK_REQ_3) AES_HASH Clock Required Position */
#define PCR_CLK_REQ_3_AES_HASH_CLK_REQ_Msk  (_U_(0x1) << PCR_CLK_REQ_3_AES_HASH_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) AES_HASH Clock Required Mask */
#define PCR_CLK_REQ_3_AES_HASH_CLK_REQ      PCR_CLK_REQ_3_AES_HASH_CLK_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_AES_HASH_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_HTM_1_CLK_REQ_Pos     29                                             /**< (PCR_CLK_REQ_3) Hibernation TIMER 1 Clock Required (HTM_1_CLK_REQ) Position */
#define PCR_CLK_REQ_3_HTM_1_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_3_HTM_1_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) Hibernation TIMER 1 Clock Required (HTM_1_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_HTM_1_CLK_REQ         PCR_CLK_REQ_3_HTM_1_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_HTM_1_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Pos   30                                             /**< (PCR_CLK_REQ_3) Capture Compare Timer Clock Required (CCTIMER_CLK_REQ) Position */
#define PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Msk   (_U_(0x1) << PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_3) Capture Compare Timer Clock Required (CCTIMER_CLK_REQ) Mask */
#define PCR_CLK_REQ_3_CCTIMER_CLK_REQ       PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_3_CCTIMER_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_3_MASK                  _U_(0x7D97EC68)                                /**< \deprecated (PCR_CLK_REQ_3) Register MASK  (Use PCR_CLK_REQ_3_Msk instead)  */
#define PCR_CLK_REQ_3_Msk                   _U_(0x7D97EC68)                                /**< (PCR_CLK_REQ_3) Register Mask  */


/* -------- PCR_CLK_REQ_4 : (PCR Offset: 0x60) (R/W 32) Clock Required 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :6;                        /**< bit:   0..5  Reserved */
    uint32_t RTOS_CLK_REQ:1;            /**< bit:      6  RTOS Clock Required (RTOS_CLK_REQ)       */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t QMSPI_CLK_REQ:1;           /**< bit:      8  Quad Master SPI Clock Required           */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t I2C5_CLK_REQ:1;            /**< bit:     10  I2C5 Clock Required (I2C5_CLK_REQ)       */
    uint32_t I2C6_CLK_REQ:1;            /**< bit:     11  I2C6 Clock Required (I2C6_CLK_REQ)       */
    uint32_t I2C7_CLK_REQ:1;            /**< bit:     12  I2C7 Clock Required (I2C7_CLK_REQ)       */
    uint32_t :3;                        /**< bit: 13..15  Reserved */
    uint32_t SPI_SLAVE_CLK_REQ:1;       /**< bit:     16  SPI SLAVE Clock Required (SPI_SLAVE_CLK_REQ) */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_CLK_REQ_4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_CLK_REQ_4_OFFSET                (0x60)                                        /**<  (PCR_CLK_REQ_4) Clock Required 4 Register  Offset */
#define PCR_CLK_REQ_4_RESETVALUE            _U_(0x00)                                     /**<  (PCR_CLK_REQ_4) Clock Required 4 Register  Reset Value */

#define PCR_CLK_REQ_4_RTOS_CLK_REQ_Pos      6                                              /**< (PCR_CLK_REQ_4) RTOS Clock Required (RTOS_CLK_REQ) Position */
#define PCR_CLK_REQ_4_RTOS_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_4_RTOS_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_4) RTOS Clock Required (RTOS_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_RTOS_CLK_REQ          PCR_CLK_REQ_4_RTOS_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_RTOS_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_QMSPI_CLK_REQ_Pos     8                                              /**< (PCR_CLK_REQ_4) Quad Master SPI Clock Required Position */
#define PCR_CLK_REQ_4_QMSPI_CLK_REQ_Msk     (_U_(0x1) << PCR_CLK_REQ_4_QMSPI_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) Quad Master SPI Clock Required Mask */
#define PCR_CLK_REQ_4_QMSPI_CLK_REQ         PCR_CLK_REQ_4_QMSPI_CLK_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_QMSPI_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_I2C5_CLK_REQ_Pos      10                                             /**< (PCR_CLK_REQ_4) I2C5 Clock Required (I2C5_CLK_REQ) Position */
#define PCR_CLK_REQ_4_I2C5_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_4_I2C5_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_4) I2C5 Clock Required (I2C5_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_I2C5_CLK_REQ          PCR_CLK_REQ_4_I2C5_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_I2C5_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_I2C6_CLK_REQ_Pos      11                                             /**< (PCR_CLK_REQ_4) I2C6 Clock Required (I2C6_CLK_REQ) Position */
#define PCR_CLK_REQ_4_I2C6_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_4_I2C6_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_4) I2C6 Clock Required (I2C6_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_I2C6_CLK_REQ          PCR_CLK_REQ_4_I2C6_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_I2C6_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_I2C7_CLK_REQ_Pos      12                                             /**< (PCR_CLK_REQ_4) I2C7 Clock Required (I2C7_CLK_REQ) Position */
#define PCR_CLK_REQ_4_I2C7_CLK_REQ_Msk      (_U_(0x1) << PCR_CLK_REQ_4_I2C7_CLK_REQ_Pos)   /**< (PCR_CLK_REQ_4) I2C7 Clock Required (I2C7_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_I2C7_CLK_REQ          PCR_CLK_REQ_4_I2C7_CLK_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_I2C7_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_SPI_SLAVE_CLK_REQ_Pos 16                                             /**< (PCR_CLK_REQ_4) SPI SLAVE Clock Required (SPI_SLAVE_CLK_REQ) Position */
#define PCR_CLK_REQ_4_SPI_SLAVE_CLK_REQ_Msk (_U_(0x1) << PCR_CLK_REQ_4_SPI_SLAVE_CLK_REQ_Pos)  /**< (PCR_CLK_REQ_4) SPI SLAVE Clock Required (SPI_SLAVE_CLK_REQ) Mask */
#define PCR_CLK_REQ_4_SPI_SLAVE_CLK_REQ     PCR_CLK_REQ_4_SPI_SLAVE_CLK_REQ_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_CLK_REQ_4_SPI_SLAVE_CLK_REQ_Msk instead */
#define PCR_CLK_REQ_4_MASK                  _U_(0x11D40)                                   /**< \deprecated (PCR_CLK_REQ_4) Register MASK  (Use PCR_CLK_REQ_4_Msk instead)  */
#define PCR_CLK_REQ_4_Msk                   _U_(0x11D40)                                   /**< (PCR_CLK_REQ_4) Register Mask  */


/* -------- PCR_RST_EN_0 : (PCR Offset: 0x70) (R/W 32) Reset Enable 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :1;                        /**< bit:      0  Reserved */
    uint32_t OTP_RST_EN:1;              /**< bit:      1  OTP Reset Enable                         */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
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
#define PCR_RST_EN_0_MASK                   _U_(0x02)                                      /**< \deprecated (PCR_RST_EN_0) Register MASK  (Use PCR_RST_EN_0_Msk instead)  */
#define PCR_RST_EN_0_Msk                    _U_(0x02)                                      /**< (PCR_RST_EN_0) Register Mask  */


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
    uint32_t TACH1_RST_EN:1;            /**< bit:     11  TACH1 Reset Enable (TACH1_RST_EN)        */
    uint32_t TACH2_RST_EN:1;            /**< bit:     12  TACH2 Reset Enable (TACH2_RST_EN)        */
    uint32_t TACH3_RST_EN:1;            /**< bit:     13  TACH3 Reset Enable (TACH3_RST_EN)        */
    uint32_t :6;                        /**< bit: 14..19  Reserved */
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
#define PCR_RST_EN_1_TACH1_RST_EN_Pos       11                                             /**< (PCR_RST_EN_1) TACH1 Reset Enable (TACH1_RST_EN) Position */
#define PCR_RST_EN_1_TACH1_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_1_TACH1_RST_EN_Pos)    /**< (PCR_RST_EN_1) TACH1 Reset Enable (TACH1_RST_EN) Mask */
#define PCR_RST_EN_1_TACH1_RST_EN           PCR_RST_EN_1_TACH1_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TACH1_RST_EN_Msk instead */
#define PCR_RST_EN_1_TACH2_RST_EN_Pos       12                                             /**< (PCR_RST_EN_1) TACH2 Reset Enable (TACH2_RST_EN) Position */
#define PCR_RST_EN_1_TACH2_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_1_TACH2_RST_EN_Pos)    /**< (PCR_RST_EN_1) TACH2 Reset Enable (TACH2_RST_EN) Mask */
#define PCR_RST_EN_1_TACH2_RST_EN           PCR_RST_EN_1_TACH2_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TACH2_RST_EN_Msk instead */
#define PCR_RST_EN_1_TACH3_RST_EN_Pos       13                                             /**< (PCR_RST_EN_1) TACH3 Reset Enable (TACH3_RST_EN) Position */
#define PCR_RST_EN_1_TACH3_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_1_TACH3_RST_EN_Pos)    /**< (PCR_RST_EN_1) TACH3 Reset Enable (TACH3_RST_EN) Mask */
#define PCR_RST_EN_1_TACH3_RST_EN           PCR_RST_EN_1_TACH3_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_1_TACH3_RST_EN_Msk instead */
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
#define PCR_RST_EN_1_MASK                   _U_(0xCFF03ED7)                                /**< \deprecated (PCR_RST_EN_1) Register MASK  (Use PCR_RST_EN_1_Msk instead)  */
#define PCR_RST_EN_1_Msk                    _U_(0xCFF03ED7)                                /**< (PCR_RST_EN_1) Register Mask  */


/* -------- PCR_RST_EN_2 : (PCR Offset: 0x78) (R/W 32) Reset Enable 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IMAP_RST_EN:1;             /**< bit:      0  IMAP Reset Enable (IMAP_RST_EN)          */
    uint32_t UART0_RST_EN:1;            /**< bit:      1  UART 0 Reset Enable                      */
    uint32_t UART1_RST_EN:1;            /**< bit:      2  UART 1 Reset Enable                      */
    uint32_t :10;                       /**< bit:  3..12  Reserved */
    uint32_t ACPI_EC0_RST_EN:1;         /**< bit:     13  ACPI EC 0 Reset Enable (ACPI_EC_0_RST_EN) */
    uint32_t ACPI_EC1_RST_EN:1;         /**< bit:     14  ACPI EC 1 Reset Enable (ACPI_EC_1_RST_EN) */
    uint32_t ACPI_PM1_RST_EN:1;         /**< bit:     15  ACPI PM1 Reset Enable (ACPI_PM1_RST_EN)  */
    uint32_t KBCEM_RST_EN:1;            /**< bit:     16  8042EM Reset Enable (8042EM_RST_EN)      */
    uint32_t MBX_RST_EN:1;              /**< bit:     17  Mailbox Reset Enable (MBX_RST_EN)        */
    uint32_t RTC_RST_EN:1;              /**< bit:     18  RTC Reset Enable (RTC_RST_EN)            */
    uint32_t :1;                        /**< bit:     19  Reserved */
    uint32_t SCRATCH_32_RST_EN:1;       /**< bit:     20  SCRATCH 32 Reset Enable                  */
    uint32_t ACPI_EC_2_RST_EN:1;        /**< bit:     21  ACPI EC 2 Reset Enable (ACPI_EC_2_RST_EN) */
    uint32_t ACPI_EC_3_RST_EN:1;        /**< bit:     22  ACPI EC 3 Reset Enable (ACPI_EC_3_RST_EN) */
    uint32_t :2;                        /**< bit: 23..24  Reserved */
    uint32_t PORT_80_0_RST_EN:1;        /**< bit:     25  Port 80 0 Reset Enable                   */
    uint32_t PORT_80_1_RST_EN:1;        /**< bit:     26  Port 80 1 Reset Enable                   */
    uint32_t :5;                        /**< bit: 27..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_RST_EN_2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_RST_EN_2_OFFSET                 (0x78)                                        /**<  (PCR_RST_EN_2) Reset Enable 2 Register  Offset */
#define PCR_RST_EN_2_RESETVALUE             _U_(0x00)                                     /**<  (PCR_RST_EN_2) Reset Enable 2 Register  Reset Value */

#define PCR_RST_EN_2_IMAP_RST_EN_Pos        0                                              /**< (PCR_RST_EN_2) IMAP Reset Enable (IMAP_RST_EN) Position */
#define PCR_RST_EN_2_IMAP_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_2_IMAP_RST_EN_Pos)     /**< (PCR_RST_EN_2) IMAP Reset Enable (IMAP_RST_EN) Mask */
#define PCR_RST_EN_2_IMAP_RST_EN            PCR_RST_EN_2_IMAP_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_IMAP_RST_EN_Msk instead */
#define PCR_RST_EN_2_UART0_RST_EN_Pos       1                                              /**< (PCR_RST_EN_2) UART 0 Reset Enable Position */
#define PCR_RST_EN_2_UART0_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_UART0_RST_EN_Pos)    /**< (PCR_RST_EN_2) UART 0 Reset Enable Mask */
#define PCR_RST_EN_2_UART0_RST_EN           PCR_RST_EN_2_UART0_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_UART0_RST_EN_Msk instead */
#define PCR_RST_EN_2_UART1_RST_EN_Pos       2                                              /**< (PCR_RST_EN_2) UART 1 Reset Enable Position */
#define PCR_RST_EN_2_UART1_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_UART1_RST_EN_Pos)    /**< (PCR_RST_EN_2) UART 1 Reset Enable Mask */
#define PCR_RST_EN_2_UART1_RST_EN           PCR_RST_EN_2_UART1_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_UART1_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_EC0_RST_EN_Pos    13                                             /**< (PCR_RST_EN_2) ACPI EC 0 Reset Enable (ACPI_EC_0_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC0_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_2_ACPI_EC0_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI EC 0 Reset Enable (ACPI_EC_0_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC0_RST_EN        PCR_RST_EN_2_ACPI_EC0_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_EC0_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_EC1_RST_EN_Pos    14                                             /**< (PCR_RST_EN_2) ACPI EC 1 Reset Enable (ACPI_EC_1_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC1_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_2_ACPI_EC1_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI EC 1 Reset Enable (ACPI_EC_1_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC1_RST_EN        PCR_RST_EN_2_ACPI_EC1_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_EC1_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_PM1_RST_EN_Pos    15                                             /**< (PCR_RST_EN_2) ACPI PM1 Reset Enable (ACPI_PM1_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_PM1_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_2_ACPI_PM1_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI PM1 Reset Enable (ACPI_PM1_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_PM1_RST_EN        PCR_RST_EN_2_ACPI_PM1_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_PM1_RST_EN_Msk instead */
#define PCR_RST_EN_2_KBCEM_RST_EN_Pos       16                                             /**< (PCR_RST_EN_2) 8042EM Reset Enable (8042EM_RST_EN) Position */
#define PCR_RST_EN_2_KBCEM_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_2_KBCEM_RST_EN_Pos)    /**< (PCR_RST_EN_2) 8042EM Reset Enable (8042EM_RST_EN) Mask */
#define PCR_RST_EN_2_KBCEM_RST_EN           PCR_RST_EN_2_KBCEM_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_KBCEM_RST_EN_Msk instead */
#define PCR_RST_EN_2_MBX_RST_EN_Pos         17                                             /**< (PCR_RST_EN_2) Mailbox Reset Enable (MBX_RST_EN) Position */
#define PCR_RST_EN_2_MBX_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_2_MBX_RST_EN_Pos)      /**< (PCR_RST_EN_2) Mailbox Reset Enable (MBX_RST_EN) Mask */
#define PCR_RST_EN_2_MBX_RST_EN             PCR_RST_EN_2_MBX_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_MBX_RST_EN_Msk instead */
#define PCR_RST_EN_2_RTC_RST_EN_Pos         18                                             /**< (PCR_RST_EN_2) RTC Reset Enable (RTC_RST_EN) Position */
#define PCR_RST_EN_2_RTC_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_2_RTC_RST_EN_Pos)      /**< (PCR_RST_EN_2) RTC Reset Enable (RTC_RST_EN) Mask */
#define PCR_RST_EN_2_RTC_RST_EN             PCR_RST_EN_2_RTC_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_RTC_RST_EN_Msk instead */
#define PCR_RST_EN_2_SCRATCH_32_RST_EN_Pos  20                                             /**< (PCR_RST_EN_2) SCRATCH 32 Reset Enable Position */
#define PCR_RST_EN_2_SCRATCH_32_RST_EN_Msk  (_U_(0x1) << PCR_RST_EN_2_SCRATCH_32_RST_EN_Pos)  /**< (PCR_RST_EN_2) SCRATCH 32 Reset Enable Mask */
#define PCR_RST_EN_2_SCRATCH_32_RST_EN      PCR_RST_EN_2_SCRATCH_32_RST_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_SCRATCH_32_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_EC_2_RST_EN_Pos   21                                             /**< (PCR_RST_EN_2) ACPI EC 2 Reset Enable (ACPI_EC_2_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC_2_RST_EN_Msk   (_U_(0x1) << PCR_RST_EN_2_ACPI_EC_2_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI EC 2 Reset Enable (ACPI_EC_2_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC_2_RST_EN       PCR_RST_EN_2_ACPI_EC_2_RST_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_EC_2_RST_EN_Msk instead */
#define PCR_RST_EN_2_ACPI_EC_3_RST_EN_Pos   22                                             /**< (PCR_RST_EN_2) ACPI EC 3 Reset Enable (ACPI_EC_3_RST_EN) Position */
#define PCR_RST_EN_2_ACPI_EC_3_RST_EN_Msk   (_U_(0x1) << PCR_RST_EN_2_ACPI_EC_3_RST_EN_Pos)  /**< (PCR_RST_EN_2) ACPI EC 3 Reset Enable (ACPI_EC_3_RST_EN) Mask */
#define PCR_RST_EN_2_ACPI_EC_3_RST_EN       PCR_RST_EN_2_ACPI_EC_3_RST_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_ACPI_EC_3_RST_EN_Msk instead */
#define PCR_RST_EN_2_PORT_80_0_RST_EN_Pos   25                                             /**< (PCR_RST_EN_2) Port 80 0 Reset Enable Position */
#define PCR_RST_EN_2_PORT_80_0_RST_EN_Msk   (_U_(0x1) << PCR_RST_EN_2_PORT_80_0_RST_EN_Pos)  /**< (PCR_RST_EN_2) Port 80 0 Reset Enable Mask */
#define PCR_RST_EN_2_PORT_80_0_RST_EN       PCR_RST_EN_2_PORT_80_0_RST_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_PORT_80_0_RST_EN_Msk instead */
#define PCR_RST_EN_2_PORT_80_1_RST_EN_Pos   26                                             /**< (PCR_RST_EN_2) Port 80 1 Reset Enable Position */
#define PCR_RST_EN_2_PORT_80_1_RST_EN_Msk   (_U_(0x1) << PCR_RST_EN_2_PORT_80_1_RST_EN_Pos)  /**< (PCR_RST_EN_2) Port 80 1 Reset Enable Mask */
#define PCR_RST_EN_2_PORT_80_1_RST_EN       PCR_RST_EN_2_PORT_80_1_RST_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_2_PORT_80_1_RST_EN_Msk instead */
#define PCR_RST_EN_2_MASK                   _U_(0x677E007)                                 /**< \deprecated (PCR_RST_EN_2) Register MASK  (Use PCR_RST_EN_2_Msk instead)  */
#define PCR_RST_EN_2_Msk                    _U_(0x677E007)                                 /**< (PCR_RST_EN_2) Register Mask  */


/* -------- PCR_RST_EN_3 : (PCR Offset: 0x7c) (R/W 32) Reset Enable 3 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :3;                        /**< bit:   0..2  Reserved */
    uint32_t ADC_RST_EN:1;              /**< bit:      3  ADC Reset Enable (ADC_RST_EN)            */
    uint32_t :1;                        /**< bit:      4  Reserved */
    uint32_t PS2_0_RST_EN:1;            /**< bit:      5  PS2_0 Reset Enable (PS2_0_RST_EN)        */
    uint32_t PS2_1_RST_EN:1;            /**< bit:      6  PS2_1 Reset Enable (PS2_1_RST_EN)        */
    uint32_t :3;                        /**< bit:   7..9  Reserved */
    uint32_t HTM_0_RST_EN:1;            /**< bit:     10  Hibernation TIMER 0 Reset Enable (HTM_0_RST_EN) */
    uint32_t KMS_RST_EN:1;              /**< bit:     11  KEYSCAN Reset Enable (KMS_RST_EN)        */
    uint32_t :1;                        /**< bit:     12  Reserved */
    uint32_t SMB1_RST_EN:1;             /**< bit:     13  SMB1 Reset Enable (SMB1_RST_EN)          */
    uint32_t SMB2_RST_EN:1;             /**< bit:     14  SMB2 Reset Enable (SMB2_RST_EN)          */
    uint32_t SMB3_RST_EN:1;             /**< bit:     15  SMB3 Reset Enable (SMB3_RST_EN)          */
    uint32_t LED0_RST_EN:1;             /**< bit:     16  LED0 Reset Enable (LED0_RST_EN)          */
    uint32_t LED1_RST_EN:1;             /**< bit:     17  LED1 Reset Enable (LED1_RST_EN)          */
    uint32_t LED2_RST_EN:1;             /**< bit:     18  LED2 Reset Enable (LED2_RST_EN)          */
    uint32_t :1;                        /**< bit:     19  Reserved */
    uint32_t SMB_4_RST_EN:1;            /**< bit:     20  SMB 4 Reset Enable (SMB_4_RST_EN)        */
    uint32_t :2;                        /**< bit: 21..22  Reserved */
    uint32_t TMR32_0_RST_EN:1;          /**< bit:     23  TIMER32_0 Reset Enable (TIMER32_0_RST_EN) */
    uint32_t TMR32_1_RST_EN:1;          /**< bit:     24  TIMER32_1 Reset Enable (TIMER32_1_RST_EN) */
    uint32_t :1;                        /**< bit:     25  Reserved */
    uint32_t PKE_RST_EN:1;              /**< bit:     26  PKE Reset Enable                         */
    uint32_t RNG_RST_EN:1;              /**< bit:     27  RNG Reset Enable                         */
    uint32_t AES_HASH_RST_EN:1;         /**< bit:     28  AES_HASH Reset Enable                    */
    uint32_t HTM_1_RST_EN:1;            /**< bit:     29  Hibernation TIMER 1 Reset Enable (HTM_1_RST_EN) */
    uint32_t CCTIMER_RST_EN:1;          /**< bit:     30  Capture Compare Timer Reset Enable (CCTIMER_RST_EN) */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_RST_EN_3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_RST_EN_3_OFFSET                 (0x7C)                                        /**<  (PCR_RST_EN_3) Reset Enable 3 Register  Offset */
#define PCR_RST_EN_3_RESETVALUE             _U_(0x00)                                     /**<  (PCR_RST_EN_3) Reset Enable 3 Register  Reset Value */

#define PCR_RST_EN_3_ADC_RST_EN_Pos         3                                              /**< (PCR_RST_EN_3) ADC Reset Enable (ADC_RST_EN) Position */
#define PCR_RST_EN_3_ADC_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_3_ADC_RST_EN_Pos)      /**< (PCR_RST_EN_3) ADC Reset Enable (ADC_RST_EN) Mask */
#define PCR_RST_EN_3_ADC_RST_EN             PCR_RST_EN_3_ADC_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_ADC_RST_EN_Msk instead */
#define PCR_RST_EN_3_PS2_0_RST_EN_Pos       5                                              /**< (PCR_RST_EN_3) PS2_0 Reset Enable (PS2_0_RST_EN) Position */
#define PCR_RST_EN_3_PS2_0_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_PS2_0_RST_EN_Pos)    /**< (PCR_RST_EN_3) PS2_0 Reset Enable (PS2_0_RST_EN) Mask */
#define PCR_RST_EN_3_PS2_0_RST_EN           PCR_RST_EN_3_PS2_0_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_PS2_0_RST_EN_Msk instead */
#define PCR_RST_EN_3_PS2_1_RST_EN_Pos       6                                              /**< (PCR_RST_EN_3) PS2_1 Reset Enable (PS2_1_RST_EN) Position */
#define PCR_RST_EN_3_PS2_1_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_PS2_1_RST_EN_Pos)    /**< (PCR_RST_EN_3) PS2_1 Reset Enable (PS2_1_RST_EN) Mask */
#define PCR_RST_EN_3_PS2_1_RST_EN           PCR_RST_EN_3_PS2_1_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_PS2_1_RST_EN_Msk instead */
#define PCR_RST_EN_3_HTM_0_RST_EN_Pos       10                                             /**< (PCR_RST_EN_3) Hibernation TIMER 0 Reset Enable (HTM_0_RST_EN) Position */
#define PCR_RST_EN_3_HTM_0_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_HTM_0_RST_EN_Pos)    /**< (PCR_RST_EN_3) Hibernation TIMER 0 Reset Enable (HTM_0_RST_EN) Mask */
#define PCR_RST_EN_3_HTM_0_RST_EN           PCR_RST_EN_3_HTM_0_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_HTM_0_RST_EN_Msk instead */
#define PCR_RST_EN_3_KMS_RST_EN_Pos         11                                             /**< (PCR_RST_EN_3) KEYSCAN Reset Enable (KMS_RST_EN) Position */
#define PCR_RST_EN_3_KMS_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_3_KMS_RST_EN_Pos)      /**< (PCR_RST_EN_3) KEYSCAN Reset Enable (KMS_RST_EN) Mask */
#define PCR_RST_EN_3_KMS_RST_EN             PCR_RST_EN_3_KMS_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_KMS_RST_EN_Msk instead */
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
#define PCR_RST_EN_3_LED2_RST_EN_Pos        18                                             /**< (PCR_RST_EN_3) LED2 Reset Enable (LED2_RST_EN) Position */
#define PCR_RST_EN_3_LED2_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_3_LED2_RST_EN_Pos)     /**< (PCR_RST_EN_3) LED2 Reset Enable (LED2_RST_EN) Mask */
#define PCR_RST_EN_3_LED2_RST_EN            PCR_RST_EN_3_LED2_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_LED2_RST_EN_Msk instead */
#define PCR_RST_EN_3_SMB_4_RST_EN_Pos       20                                             /**< (PCR_RST_EN_3) SMB 4 Reset Enable (SMB_4_RST_EN) Position */
#define PCR_RST_EN_3_SMB_4_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_SMB_4_RST_EN_Pos)    /**< (PCR_RST_EN_3) SMB 4 Reset Enable (SMB_4_RST_EN) Mask */
#define PCR_RST_EN_3_SMB_4_RST_EN           PCR_RST_EN_3_SMB_4_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_SMB_4_RST_EN_Msk instead */
#define PCR_RST_EN_3_TMR32_0_RST_EN_Pos     23                                             /**< (PCR_RST_EN_3) TIMER32_0 Reset Enable (TIMER32_0_RST_EN) Position */
#define PCR_RST_EN_3_TMR32_0_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_TMR32_0_RST_EN_Pos)  /**< (PCR_RST_EN_3) TIMER32_0 Reset Enable (TIMER32_0_RST_EN) Mask */
#define PCR_RST_EN_3_TMR32_0_RST_EN         PCR_RST_EN_3_TMR32_0_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_TMR32_0_RST_EN_Msk instead */
#define PCR_RST_EN_3_TMR32_1_RST_EN_Pos     24                                             /**< (PCR_RST_EN_3) TIMER32_1 Reset Enable (TIMER32_1_RST_EN) Position */
#define PCR_RST_EN_3_TMR32_1_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_TMR32_1_RST_EN_Pos)  /**< (PCR_RST_EN_3) TIMER32_1 Reset Enable (TIMER32_1_RST_EN) Mask */
#define PCR_RST_EN_3_TMR32_1_RST_EN         PCR_RST_EN_3_TMR32_1_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_TMR32_1_RST_EN_Msk instead */
#define PCR_RST_EN_3_PKE_RST_EN_Pos         26                                             /**< (PCR_RST_EN_3) PKE Reset Enable Position */
#define PCR_RST_EN_3_PKE_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_3_PKE_RST_EN_Pos)      /**< (PCR_RST_EN_3) PKE Reset Enable Mask */
#define PCR_RST_EN_3_PKE_RST_EN             PCR_RST_EN_3_PKE_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_PKE_RST_EN_Msk instead */
#define PCR_RST_EN_3_RNG_RST_EN_Pos         27                                             /**< (PCR_RST_EN_3) RNG Reset Enable Position */
#define PCR_RST_EN_3_RNG_RST_EN_Msk         (_U_(0x1) << PCR_RST_EN_3_RNG_RST_EN_Pos)      /**< (PCR_RST_EN_3) RNG Reset Enable Mask */
#define PCR_RST_EN_3_RNG_RST_EN             PCR_RST_EN_3_RNG_RST_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_RNG_RST_EN_Msk instead */
#define PCR_RST_EN_3_AES_HASH_RST_EN_Pos    28                                             /**< (PCR_RST_EN_3) AES_HASH Reset Enable Position */
#define PCR_RST_EN_3_AES_HASH_RST_EN_Msk    (_U_(0x1) << PCR_RST_EN_3_AES_HASH_RST_EN_Pos)  /**< (PCR_RST_EN_3) AES_HASH Reset Enable Mask */
#define PCR_RST_EN_3_AES_HASH_RST_EN        PCR_RST_EN_3_AES_HASH_RST_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_AES_HASH_RST_EN_Msk instead */
#define PCR_RST_EN_3_HTM_1_RST_EN_Pos       29                                             /**< (PCR_RST_EN_3) Hibernation TIMER 1 Reset Enable (HTM_1_RST_EN) Position */
#define PCR_RST_EN_3_HTM_1_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_3_HTM_1_RST_EN_Pos)    /**< (PCR_RST_EN_3) Hibernation TIMER 1 Reset Enable (HTM_1_RST_EN) Mask */
#define PCR_RST_EN_3_HTM_1_RST_EN           PCR_RST_EN_3_HTM_1_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_HTM_1_RST_EN_Msk instead */
#define PCR_RST_EN_3_CCTIMER_RST_EN_Pos     30                                             /**< (PCR_RST_EN_3) Capture Compare Timer Reset Enable (CCTIMER_RST_EN) Position */
#define PCR_RST_EN_3_CCTIMER_RST_EN_Msk     (_U_(0x1) << PCR_RST_EN_3_CCTIMER_RST_EN_Pos)  /**< (PCR_RST_EN_3) Capture Compare Timer Reset Enable (CCTIMER_RST_EN) Mask */
#define PCR_RST_EN_3_CCTIMER_RST_EN         PCR_RST_EN_3_CCTIMER_RST_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_3_CCTIMER_RST_EN_Msk instead */
#define PCR_RST_EN_3_MASK                   _U_(0x7D97EC68)                                /**< \deprecated (PCR_RST_EN_3) Register MASK  (Use PCR_RST_EN_3_Msk instead)  */
#define PCR_RST_EN_3_Msk                    _U_(0x7D97EC68)                                /**< (PCR_RST_EN_3) Register Mask  */


/* -------- PCR_RST_EN_4 : (PCR Offset: 0x80) (R/W 32) Reset Enable 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :6;                        /**< bit:   0..5  Reserved */
    uint32_t RTOS_RST_EN:1;             /**< bit:      6  RTOS Reset Enable (RTOS_RST_EN)          */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t QMSPI_RST_EN:1;            /**< bit:      8  Quad Master SPI Reset Enable             */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t I2C5_RST_EN:1;             /**< bit:     10  I2C5 Reset Enable (I2C5_RST_EN)          */
    uint32_t I2C6_RST_EN:1;             /**< bit:     11  I2C6 Reset Enable (I2C6_RST_EN)          */
    uint32_t I2C7_RST_EN:1;             /**< bit:     12  I2C7 Reset Enable (I2C7_RST_EN)          */
    uint32_t :3;                        /**< bit: 13..15  Reserved */
    uint32_t SPI_SLAVE_RST_EN:1;        /**< bit:     16  SPI SLAVE Reset Enable (SPI_SLAVE_RST_EN) */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_RST_EN_4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_RST_EN_4_OFFSET                 (0x80)                                        /**<  (PCR_RST_EN_4) Reset Enable 4 Register  Offset */
#define PCR_RST_EN_4_RESETVALUE             _U_(0x00)                                     /**<  (PCR_RST_EN_4) Reset Enable 4 Register  Reset Value */

#define PCR_RST_EN_4_RTOS_RST_EN_Pos        6                                              /**< (PCR_RST_EN_4) RTOS Reset Enable (RTOS_RST_EN) Position */
#define PCR_RST_EN_4_RTOS_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_4_RTOS_RST_EN_Pos)     /**< (PCR_RST_EN_4) RTOS Reset Enable (RTOS_RST_EN) Mask */
#define PCR_RST_EN_4_RTOS_RST_EN            PCR_RST_EN_4_RTOS_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_RTOS_RST_EN_Msk instead */
#define PCR_RST_EN_4_QMSPI_RST_EN_Pos       8                                              /**< (PCR_RST_EN_4) Quad Master SPI Reset Enable Position */
#define PCR_RST_EN_4_QMSPI_RST_EN_Msk       (_U_(0x1) << PCR_RST_EN_4_QMSPI_RST_EN_Pos)    /**< (PCR_RST_EN_4) Quad Master SPI Reset Enable Mask */
#define PCR_RST_EN_4_QMSPI_RST_EN           PCR_RST_EN_4_QMSPI_RST_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_QMSPI_RST_EN_Msk instead */
#define PCR_RST_EN_4_I2C5_RST_EN_Pos        10                                             /**< (PCR_RST_EN_4) I2C5 Reset Enable (I2C5_RST_EN) Position */
#define PCR_RST_EN_4_I2C5_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_4_I2C5_RST_EN_Pos)     /**< (PCR_RST_EN_4) I2C5 Reset Enable (I2C5_RST_EN) Mask */
#define PCR_RST_EN_4_I2C5_RST_EN            PCR_RST_EN_4_I2C5_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_I2C5_RST_EN_Msk instead */
#define PCR_RST_EN_4_I2C6_RST_EN_Pos        11                                             /**< (PCR_RST_EN_4) I2C6 Reset Enable (I2C6_RST_EN) Position */
#define PCR_RST_EN_4_I2C6_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_4_I2C6_RST_EN_Pos)     /**< (PCR_RST_EN_4) I2C6 Reset Enable (I2C6_RST_EN) Mask */
#define PCR_RST_EN_4_I2C6_RST_EN            PCR_RST_EN_4_I2C6_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_I2C6_RST_EN_Msk instead */
#define PCR_RST_EN_4_I2C7_RST_EN_Pos        12                                             /**< (PCR_RST_EN_4) I2C7 Reset Enable (I2C7_RST_EN) Position */
#define PCR_RST_EN_4_I2C7_RST_EN_Msk        (_U_(0x1) << PCR_RST_EN_4_I2C7_RST_EN_Pos)     /**< (PCR_RST_EN_4) I2C7 Reset Enable (I2C7_RST_EN) Mask */
#define PCR_RST_EN_4_I2C7_RST_EN            PCR_RST_EN_4_I2C7_RST_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_I2C7_RST_EN_Msk instead */
#define PCR_RST_EN_4_SPI_SLAVE_RST_EN_Pos   16                                             /**< (PCR_RST_EN_4) SPI SLAVE Reset Enable (SPI_SLAVE_RST_EN) Position */
#define PCR_RST_EN_4_SPI_SLAVE_RST_EN_Msk   (_U_(0x1) << PCR_RST_EN_4_SPI_SLAVE_RST_EN_Pos)  /**< (PCR_RST_EN_4) SPI SLAVE Reset Enable (SPI_SLAVE_RST_EN) Mask */
#define PCR_RST_EN_4_SPI_SLAVE_RST_EN       PCR_RST_EN_4_SPI_SLAVE_RST_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_RST_EN_4_SPI_SLAVE_RST_EN_Msk instead */
#define PCR_RST_EN_4_MASK                   _U_(0x11D40)                                   /**< \deprecated (PCR_RST_EN_4) Register MASK  (Use PCR_RST_EN_4_Msk instead)  */
#define PCR_RST_EN_4_Msk                    _U_(0x11D40)                                   /**< (PCR_RST_EN_4) Register Mask  */


/* -------- PCR_LOCK_REG : (PCR Offset: 0x84) (R/W 32) LOCK Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PCR_RST_EN_LOCK:32;        /**< bit:  0..31  PCR Reset Enable Lock Register.          */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_LOCK_REG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_LOCK_REG_OFFSET                 (0x84)                                        /**<  (PCR_LOCK_REG) LOCK Register  Offset */
#define PCR_LOCK_REG_RESETVALUE             _U_(0xA6382D4D)                               /**<  (PCR_LOCK_REG) LOCK Register  Reset Value */

#define PCR_LOCK_REG_PCR_RST_EN_LOCK_Pos    0                                              /**< (PCR_LOCK_REG) PCR Reset Enable Lock Register. Position */
#define PCR_LOCK_REG_PCR_RST_EN_LOCK_Msk    (_U_(0xFFFFFFFF) << PCR_LOCK_REG_PCR_RST_EN_LOCK_Pos)  /**< (PCR_LOCK_REG) PCR Reset Enable Lock Register. Mask */
#define PCR_LOCK_REG_PCR_RST_EN_LOCK(value) (PCR_LOCK_REG_PCR_RST_EN_LOCK_Msk & ((value) << PCR_LOCK_REG_PCR_RST_EN_LOCK_Pos))
#define PCR_LOCK_REG_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (PCR_LOCK_REG) Register MASK  (Use PCR_LOCK_REG_Msk instead)  */
#define PCR_LOCK_REG_Msk                    _U_(0xFFFFFFFF)                                /**< (PCR_LOCK_REG) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PCR hardware registers */
typedef struct {  /* The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip */
  RwReg   SYS_SLP_CTRL;   /**< (PCR Offset: 0x00) System Sleep Control */
  RwReg   PROC_CLK_CTRL;  /**< (PCR Offset: 0x04) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) */
  RwReg   SLOW_CLK_CTRL;  /**< (PCR Offset: 0x08) Configures the EC_CLK clock domain */
  RwReg   OSC_ID;         /**< (PCR Offset: 0x0C) Oscillator ID Register */
  RwReg   PWR_RST_STS;    /**< (PCR Offset: 0x10) PCR Power Reset Status Register */
  RwReg   PWR_RST_CTRL;   /**< (PCR Offset: 0x14) Power Reset Control Register */
  RwReg   SYS_RST;        /**< (PCR Offset: 0x18) System Reset Register */
  __I  uint8_t                        Reserved1[20];
  RwReg   SLP_EN_0;       /**< (PCR Offset: 0x30) Sleep Enable 0 Register */
  RwReg   SLP_EN_1;       /**< (PCR Offset: 0x34) Sleep Enable 1 Register */
  RwReg   SLP_EN_2;       /**< (PCR Offset: 0x38) Sleep Enable 2 Register */
  RwReg   SLP_EN_3;       /**< (PCR Offset: 0x3C) Sleep Enable 3 Register */
  RwReg   SLP_EN_4;       /**< (PCR Offset: 0x40) Sleep Enable 4 Register */
  __I  uint8_t                        Reserved2[12];
  RwReg   CLK_REQ_0;      /**< (PCR Offset: 0x50) Clock Required 0 Register */
  RwReg   CLK_REQ_1;      /**< (PCR Offset: 0x54) Clock Required 1 Register */
  RwReg   CLK_REQ_2;      /**< (PCR Offset: 0x58) Clock Required 2 Register */
  RwReg   CLK_REQ_3;      /**< (PCR Offset: 0x5C) Clock Required 3 Register */
  RwReg   CLK_REQ_4;      /**< (PCR Offset: 0x60) Clock Required 4 Register */
  __I  uint8_t                        Reserved3[12];
  RwReg   RST_EN_0;       /**< (PCR Offset: 0x70) Reset Enable 0 Register */
  RwReg   RST_EN_1;       /**< (PCR Offset: 0x74) Reset Enable 1 Register */
  RwReg   RST_EN_2;       /**< (PCR Offset: 0x78) Reset Enable 2 Register */
  RwReg   RST_EN_3;       /**< (PCR Offset: 0x7C) Reset Enable 3 Register */
  RwReg   RST_EN_4;       /**< (PCR Offset: 0x80) Reset Enable 4 Register */
  RwReg   LOCK_REG;       /**< (PCR Offset: 0x84) LOCK Register */
} Pcr;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PCR hardware registers */
typedef struct {  /* The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip */
  __IO PCR_SYS_SLP_CTRL_Type          SYS_SLP_CTRL;   /**< Offset: 0x00 (R/W  32) System Sleep Control */
  __IO PCR_PROC_CLK_CTRL_Type         PROC_CLK_CTRL;  /**< Offset: 0x04 (R/W  32) Processor Clock Control Register [7:0] Processor Clock Divide Value (PROC_DIV) */
  __IO PCR_SLOW_CLK_CTRL_Type         SLOW_CLK_CTRL;  /**< Offset: 0x08 (R/W  32) Configures the EC_CLK clock domain */
  __IO PCR_OSC_ID_Type                OSC_ID;         /**< Offset: 0x0C (R/W  32) Oscillator ID Register */
  __IO PCR_PWR_RST_STS_Type           PWR_RST_STS;    /**< Offset: 0x10 (R/W  32) PCR Power Reset Status Register */
  __IO PCR_PWR_RST_CTRL_Type          PWR_RST_CTRL;   /**< Offset: 0x14 (R/W  32) Power Reset Control Register */
  __IO PCR_SYS_RST_Type               SYS_RST;        /**< Offset: 0x18 (R/W  32) System Reset Register */
  __I  uint8_t                        Reserved1[20];
  __IO PCR_SLP_EN_0_Type              SLP_EN_0;       /**< Offset: 0x30 (R/W  32) Sleep Enable 0 Register */
  __IO PCR_SLP_EN_1_Type              SLP_EN_1;       /**< Offset: 0x34 (R/W  32) Sleep Enable 1 Register */
  __IO PCR_SLP_EN_2_Type              SLP_EN_2;       /**< Offset: 0x38 (R/W  32) Sleep Enable 2 Register */
  __IO PCR_SLP_EN_3_Type              SLP_EN_3;       /**< Offset: 0x3C (R/W  32) Sleep Enable 3 Register */
  __IO PCR_SLP_EN_4_Type              SLP_EN_4;       /**< Offset: 0x40 (R/W  32) Sleep Enable 4 Register */
  __I  uint8_t                        Reserved2[12];
  __IO PCR_CLK_REQ_0_Type             CLK_REQ_0;      /**< Offset: 0x50 (R/W  32) Clock Required 0 Register */
  __IO PCR_CLK_REQ_1_Type             CLK_REQ_1;      /**< Offset: 0x54 (R/W  32) Clock Required 1 Register */
  __IO PCR_CLK_REQ_2_Type             CLK_REQ_2;      /**< Offset: 0x58 (R/W  32) Clock Required 2 Register */
  __IO PCR_CLK_REQ_3_Type             CLK_REQ_3;      /**< Offset: 0x5C (R/W  32) Clock Required 3 Register */
  __IO PCR_CLK_REQ_4_Type             CLK_REQ_4;      /**< Offset: 0x60 (R/W  32) Clock Required 4 Register */
  __I  uint8_t                        Reserved3[12];
  __IO PCR_RST_EN_0_Type              RST_EN_0;       /**< Offset: 0x70 (R/W  32) Reset Enable 0 Register */
  __IO PCR_RST_EN_1_Type              RST_EN_1;       /**< Offset: 0x74 (R/W  32) Reset Enable 1 Register */
  __IO PCR_RST_EN_2_Type              RST_EN_2;       /**< Offset: 0x78 (R/W  32) Reset Enable 2 Register */
  __IO PCR_RST_EN_3_Type              RST_EN_3;       /**< Offset: 0x7C (R/W  32) Reset Enable 3 Register */
  __IO PCR_RST_EN_4_Type              RST_EN_4;       /**< Offset: 0x80 (R/W  32) Reset Enable 4 Register */
  __IO PCR_LOCK_REG_Type              LOCK_REG;       /**< Offset: 0x84 (R/W  32) LOCK Register */
} Pcr;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The Power, Clocks, and Resets (PCR) Section identifies clock sources, and reset inputs to the chip */

#endif /* _MEC1527_PCR_COMPONENT_H_ */
