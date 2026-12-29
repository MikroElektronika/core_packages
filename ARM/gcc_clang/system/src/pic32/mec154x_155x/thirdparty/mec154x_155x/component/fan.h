/*
 * Component description for FAN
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
#ifndef _MEC154x_FAN_COMPONENT_H_
#define _MEC154x_FAN_COMPONENT_H_
#define _MEC154x_FAN_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_FAN The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR FAN */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define FAN_107                        /**< (FAN) Module ID */
#define REV_FAN 0x10                   /**< (FAN) Module revision */

/* -------- FAN_SETNG : (FAN Offset: 0x00) (R/W 16) The Fan Driver Setting used to control the output of the Fan Driver. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t :6;                        /**< bit:   0..5  Reserved */
    uint16_t FAN_SETNG:10;              /**< bit:  6..15  The Fan Driver Setting used to control the output of the Fan Driver. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} FAN_SETNG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_SETNG_OFFSET                    (0x00)                                        /**<  (FAN_SETNG) The Fan Driver Setting used to control the output of the Fan Driver.  Offset */
#define FAN_SETNG_RESETVALUE                _U_(0x00)                                     /**<  (FAN_SETNG) The Fan Driver Setting used to control the output of the Fan Driver.  Reset Value */

#define FAN_SETNG_FAN_SETNG_Pos             6                                              /**< (FAN_SETNG) The Fan Driver Setting used to control the output of the Fan Driver. Position */
#define FAN_SETNG_FAN_SETNG_Msk             (_U_(0x3FF) << FAN_SETNG_FAN_SETNG_Pos)        /**< (FAN_SETNG) The Fan Driver Setting used to control the output of the Fan Driver. Mask */
#define FAN_SETNG_FAN_SETNG(value)          (FAN_SETNG_FAN_SETNG_Msk & ((value) << FAN_SETNG_FAN_SETNG_Pos))
#define FAN_SETNG_MASK                      _U_(0xFFC0)                                    /**< \deprecated (FAN_SETNG) Register MASK  (Use FAN_SETNG_Msk instead)  */
#define FAN_SETNG_Msk                       _U_(0xFFC0)                                    /**< (FAN_SETNG) Register Mask  */


/* -------- FAN_CNFG : (FAN Offset: 0x02) (R/W 16) The Fan Configuration Register controls the general operation of the RPM based Fan Control Algorithm used by the fan driver. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t UPDATE:3;                  /**< bit:   0..2  Determines the base time between fan driver updates. The Update Time, along with the Fan Step Register, is used to control       the ramp rate of the drive response to provide a cleaner transition of the actual fan operation as the desired fan speed changes.           7=1600ms          6=1200ms                  5=800ms            4=500ms            3=400ms                   2=300ms                 1=200ms                 0=100ms              Note: This ramp rate control applies for all changes to the active PWM output including when the RPM based Fan Speed Control Algorithm       is disabled. */
    uint16_t EDGES:2;                   /**< bit:   3..4  Determines the minimum number of edges that must be detected on the TACH signal to determine a single rotation. A typical      fan measured 5 edges (for a 2-pole fan). Increasing the number of edges measured with respect to the number of poles of the fan will         cause the TACH Reading registers to indicate a fan speed that is higher or lower than the actual speed. In order for the FSC Algorithm       to operate correctly, the TACH Target must be updated by the user to accommodate this shift. The Effective Tach Multiplier is used as        a direct multiplier term that is applied to the Actual RPM to achieve the Reported RPM. It should only be applied if the number of        edges measured does not match the number of edges expected based on the number of poles of the fan (which is fixed for any given fan). */
    uint16_t RANGE:2;                   /**< bit:   5..6  Adjusts the range of reported and programmed tachometer reading values. The RANGE bits determine the weighting of all        TACH values (including the Valid TACH Count, TACH Target, and TACH reading).      3=Reported Minimum RPM: 4000. Tach Count Multiplier: 1               2=Reported Minimum RPM: 2000. Tach Count Multiplier: 2                1=Reported Minimum RPM: 1000. Tach Count Multiplier: 4                0=Reported Minimum RPM: 500. Tach Count Multiplier: 8 */
    uint16_t EN_ALGO:1;                 /**< bit:      7  Enables the RPM based Fan Control Algorithm.                  1=The control circuitry is enabled and the Fan Driver output will be automatically updated to maintain the programmed fan speed        as indicated by the TACH Target Register.        0=The control circuitry is disabled and the fan driver output is determined by the Fan Driver Setting Register. */
    uint16_t :1;                        /**< bit:      8  Reserved */
    uint16_t POLARITY:1;                /**< bit:      9  Determines the polarity of the PWM driver. This does NOT affect the drive setting registers. A setting of 0% drive will      still correspond to 0% drive independent of the polarity.      1 - The Polarity of the PWM driver is inverted. A drive setting of 00h will cause the output to be set at 100% duty cycle and       a drive setting of FFh will cause the output to be set at 0% duty cycle.       0 - the Polarity of the PWM driver is normal. A drive setting of 00h will cause the output to be set at 0% duty cycle and      a drive setting of FFh will cause the output to be set at 100% duty cycle. */
    uint16_t ERR_RNG:2;                 /**< bit: 10..11  Control some of the advanced options that affect the error window. When the measured fan speed is within the programmed         error window around the target speed, the fan drive setting is not updated. These bits only apply if the Fan Speed Control Algorithm is used.            3=200 RPM               2=100 RPM               1=50 RPM              0=0 RPM */
    uint16_t DER_OPT:2;                 /**< bit: 12..13  Control some of the advanced options that affect the derivative portion of the RPM based fan control algorithm.        These bits only apply if the Fan Speed Control Algorithm is used. */
    uint16_t DIS_GLITCH:1;              /**< bit:     14  Disables the low pass glitch filter that removes high frequency noise injected on the TACH pin.       1 - The glitch filter is disabled.      0 - The glitch filter is enabled. */
    uint16_t EN_RRC:1;                  /**< bit:     15  Enables the ramp rate control circuitry during the Manual Mode of operation.        1=The ramp rate control circuitry for the Manual Mode of operation is enabled. The PWM setting will follow the ramp rate controls       as determined by the Fan Step and Update Time settings. The maximum PWM step is capped at the Fan Step setting and is updated        based on the Update Time as given by the field UPDATE.         0=The ramp rate control circuitry for the Manual Mode of operation is disabled. When the Fan Drive Setting values are changed        and the RPM based Fan Control Algorithm is disabled, the fan driver will be set to the new setting immediately. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} FAN_CNFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_CNFG_OFFSET                     (0x02)                                        /**<  (FAN_CNFG) The Fan Configuration Register controls the general operation of the RPM based Fan Control Algorithm used by the fan driver.  Offset */
#define FAN_CNFG_RESETVALUE                 _U_(0x342B)                                   /**<  (FAN_CNFG) The Fan Configuration Register controls the general operation of the RPM based Fan Control Algorithm used by the fan driver.  Reset Value */

#define FAN_CNFG_UPDATE_Pos                 0                                              /**< (FAN_CNFG) Determines the base time between fan driver updates. The Update Time, along with the Fan Step Register, is used to control       the ramp rate of the drive response to provide a cleaner transition of the actual fan operation as the desired fan speed changes.           7=1600ms          6=1200ms                  5=800ms            4=500ms            3=400ms                   2=300ms                 1=200ms                 0=100ms              Note: This ramp rate control applies for all changes to the active PWM output including when the RPM based Fan Speed Control Algorithm       is disabled. Position */
#define FAN_CNFG_UPDATE_Msk                 (_U_(0x7) << FAN_CNFG_UPDATE_Pos)              /**< (FAN_CNFG) Determines the base time between fan driver updates. The Update Time, along with the Fan Step Register, is used to control       the ramp rate of the drive response to provide a cleaner transition of the actual fan operation as the desired fan speed changes.           7=1600ms          6=1200ms                  5=800ms            4=500ms            3=400ms                   2=300ms                 1=200ms                 0=100ms              Note: This ramp rate control applies for all changes to the active PWM output including when the RPM based Fan Speed Control Algorithm       is disabled. Mask */
#define FAN_CNFG_UPDATE(value)              (FAN_CNFG_UPDATE_Msk & ((value) << FAN_CNFG_UPDATE_Pos))
#define   FAN_CNFG_UPDATE_BASE_TIME_1600ms_Val _U_(0x7)                                       /**< (FAN_CNFG) 7=1600ms  */
#define   FAN_CNFG_UPDATE_BASE_TIME_1200ms_Val _U_(0x6)                                       /**< (FAN_CNFG) 6=1200ms  */
#define   FAN_CNFG_UPDATE_BASE_TIME_800ms_Val _U_(0x5)                                       /**< (FAN_CNFG) 5=800ms  */
#define   FAN_CNFG_UPDATE_BASE_TIME_500ms_Val _U_(0x4)                                       /**< (FAN_CNFG) 4=500ms  */
#define   FAN_CNFG_UPDATE_BASE_TIME_400ms_Val _U_(0x3)                                       /**< (FAN_CNFG) 3=400ms  */
#define   FAN_CNFG_UPDATE_BASE_TIME_300ms_Val _U_(0x2)                                       /**< (FAN_CNFG) 2=300ms  */
#define   FAN_CNFG_UPDATE_BASE_TIME_200ms_Val _U_(0x1)                                       /**< (FAN_CNFG) 1=200ms  */
#define   FAN_CNFG_UPDATE_BASE_TIME_100ms_Val _U_(0x0)                                       /**< (FAN_CNFG) 0=100ms  */
#define FAN_CNFG_UPDATE_BASE_TIME_1600ms    (FAN_CNFG_UPDATE_BASE_TIME_1600ms_Val << FAN_CNFG_UPDATE_Pos)  /**< (FAN_CNFG) 7=1600ms Position  */
#define FAN_CNFG_UPDATE_BASE_TIME_1200ms    (FAN_CNFG_UPDATE_BASE_TIME_1200ms_Val << FAN_CNFG_UPDATE_Pos)  /**< (FAN_CNFG) 6=1200ms Position  */
#define FAN_CNFG_UPDATE_BASE_TIME_800ms     (FAN_CNFG_UPDATE_BASE_TIME_800ms_Val << FAN_CNFG_UPDATE_Pos)  /**< (FAN_CNFG) 5=800ms Position  */
#define FAN_CNFG_UPDATE_BASE_TIME_500ms     (FAN_CNFG_UPDATE_BASE_TIME_500ms_Val << FAN_CNFG_UPDATE_Pos)  /**< (FAN_CNFG) 4=500ms Position  */
#define FAN_CNFG_UPDATE_BASE_TIME_400ms     (FAN_CNFG_UPDATE_BASE_TIME_400ms_Val << FAN_CNFG_UPDATE_Pos)  /**< (FAN_CNFG) 3=400ms Position  */
#define FAN_CNFG_UPDATE_BASE_TIME_300ms     (FAN_CNFG_UPDATE_BASE_TIME_300ms_Val << FAN_CNFG_UPDATE_Pos)  /**< (FAN_CNFG) 2=300ms Position  */
#define FAN_CNFG_UPDATE_BASE_TIME_200ms     (FAN_CNFG_UPDATE_BASE_TIME_200ms_Val << FAN_CNFG_UPDATE_Pos)  /**< (FAN_CNFG) 1=200ms Position  */
#define FAN_CNFG_UPDATE_BASE_TIME_100ms     (FAN_CNFG_UPDATE_BASE_TIME_100ms_Val << FAN_CNFG_UPDATE_Pos)  /**< (FAN_CNFG) 0=100ms Position  */
#define FAN_CNFG_EDGES_Pos                  3                                              /**< (FAN_CNFG) Determines the minimum number of edges that must be detected on the TACH signal to determine a single rotation. A typical      fan measured 5 edges (for a 2-pole fan). Increasing the number of edges measured with respect to the number of poles of the fan will         cause the TACH Reading registers to indicate a fan speed that is higher or lower than the actual speed. In order for the FSC Algorithm       to operate correctly, the TACH Target must be updated by the user to accommodate this shift. The Effective Tach Multiplier is used as        a direct multiplier term that is applied to the Actual RPM to achieve the Reported RPM. It should only be applied if the number of        edges measured does not match the number of edges expected based on the number of poles of the fan (which is fixed for any given fan). Position */
#define FAN_CNFG_EDGES_Msk                  (_U_(0x3) << FAN_CNFG_EDGES_Pos)               /**< (FAN_CNFG) Determines the minimum number of edges that must be detected on the TACH signal to determine a single rotation. A typical      fan measured 5 edges (for a 2-pole fan). Increasing the number of edges measured with respect to the number of poles of the fan will         cause the TACH Reading registers to indicate a fan speed that is higher or lower than the actual speed. In order for the FSC Algorithm       to operate correctly, the TACH Target must be updated by the user to accommodate this shift. The Effective Tach Multiplier is used as        a direct multiplier term that is applied to the Actual RPM to achieve the Reported RPM. It should only be applied if the number of        edges measured does not match the number of edges expected based on the number of poles of the fan (which is fixed for any given fan). Mask */
#define FAN_CNFG_EDGES(value)               (FAN_CNFG_EDGES_Msk & ((value) << FAN_CNFG_EDGES_Pos))
#define FAN_CNFG_RANGE_Pos                  5                                              /**< (FAN_CNFG) Adjusts the range of reported and programmed tachometer reading values. The RANGE bits determine the weighting of all        TACH values (including the Valid TACH Count, TACH Target, and TACH reading).      3=Reported Minimum RPM: 4000. Tach Count Multiplier: 1               2=Reported Minimum RPM: 2000. Tach Count Multiplier: 2                1=Reported Minimum RPM: 1000. Tach Count Multiplier: 4                0=Reported Minimum RPM: 500. Tach Count Multiplier: 8 Position */
#define FAN_CNFG_RANGE_Msk                  (_U_(0x3) << FAN_CNFG_RANGE_Pos)               /**< (FAN_CNFG) Adjusts the range of reported and programmed tachometer reading values. The RANGE bits determine the weighting of all        TACH values (including the Valid TACH Count, TACH Target, and TACH reading).      3=Reported Minimum RPM: 4000. Tach Count Multiplier: 1               2=Reported Minimum RPM: 2000. Tach Count Multiplier: 2                1=Reported Minimum RPM: 1000. Tach Count Multiplier: 4                0=Reported Minimum RPM: 500. Tach Count Multiplier: 8 Mask */
#define FAN_CNFG_RANGE(value)               (FAN_CNFG_RANGE_Msk & ((value) << FAN_CNFG_RANGE_Pos))
#define   FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_8_Val _U_(0x3)                                       /**< (FAN_CNFG) 3=Reported Minimum RPM: 4000. Tach Count Multiplier: 8  */
#define   FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_4_Val _U_(0x2)                                       /**< (FAN_CNFG) 2=Reported Minimum RPM: 2000. Tach Count Multiplier: 4  */
#define   FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_2_Val _U_(0x1)                                       /**< (FAN_CNFG) 1=Reported Minimum RPM: 1000. Tach Count Multiplier: 2  */
#define   FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_1_Val _U_(0x0)                                       /**< (FAN_CNFG) 0=Reported Minimum RPM:  500. Tach Count Multiplier: 1  */
#define FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_8 (FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_8_Val << FAN_CNFG_RANGE_Pos)  /**< (FAN_CNFG) 3=Reported Minimum RPM: 4000. Tach Count Multiplier: 8 Position  */
#define FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_4 (FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_4_Val << FAN_CNFG_RANGE_Pos)  /**< (FAN_CNFG) 2=Reported Minimum RPM: 2000. Tach Count Multiplier: 4 Position  */
#define FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_2 (FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_2_Val << FAN_CNFG_RANGE_Pos)  /**< (FAN_CNFG) 1=Reported Minimum RPM: 1000. Tach Count Multiplier: 2 Position  */
#define FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_1 (FAN_CNFG_RANGE_TACH_COUNT_MULTIPLIER_1_Val << FAN_CNFG_RANGE_Pos)  /**< (FAN_CNFG) 0=Reported Minimum RPM:  500. Tach Count Multiplier: 1 Position  */
#define FAN_CNFG_EN_ALGO_Pos                7                                              /**< (FAN_CNFG) Enables the RPM based Fan Control Algorithm.                  1=The control circuitry is enabled and the Fan Driver output will be automatically updated to maintain the programmed fan speed        as indicated by the TACH Target Register.        0=The control circuitry is disabled and the fan driver output is determined by the Fan Driver Setting Register. Position */
#define FAN_CNFG_EN_ALGO_Msk                (_U_(0x1) << FAN_CNFG_EN_ALGO_Pos)             /**< (FAN_CNFG) Enables the RPM based Fan Control Algorithm.                  1=The control circuitry is enabled and the Fan Driver output will be automatically updated to maintain the programmed fan speed        as indicated by the TACH Target Register.        0=The control circuitry is disabled and the fan driver output is determined by the Fan Driver Setting Register. Mask */
#define FAN_CNFG_EN_ALGO                    FAN_CNFG_EN_ALGO_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use FAN_CNFG_EN_ALGO_Msk instead */
#define FAN_CNFG_POLARITY_Pos               9                                              /**< (FAN_CNFG) Determines the polarity of the PWM driver. This does NOT affect the drive setting registers. A setting of 0% drive will      still correspond to 0% drive independent of the polarity.      1 - The Polarity of the PWM driver is inverted. A drive setting of 00h will cause the output to be set at 100% duty cycle and       a drive setting of FFh will cause the output to be set at 0% duty cycle.       0 - the Polarity of the PWM driver is normal. A drive setting of 00h will cause the output to be set at 0% duty cycle and      a drive setting of FFh will cause the output to be set at 100% duty cycle. Position */
#define FAN_CNFG_POLARITY_Msk               (_U_(0x1) << FAN_CNFG_POLARITY_Pos)            /**< (FAN_CNFG) Determines the polarity of the PWM driver. This does NOT affect the drive setting registers. A setting of 0% drive will      still correspond to 0% drive independent of the polarity.      1 - The Polarity of the PWM driver is inverted. A drive setting of 00h will cause the output to be set at 100% duty cycle and       a drive setting of FFh will cause the output to be set at 0% duty cycle.       0 - the Polarity of the PWM driver is normal. A drive setting of 00h will cause the output to be set at 0% duty cycle and      a drive setting of FFh will cause the output to be set at 100% duty cycle. Mask */
#define FAN_CNFG_POLARITY                   FAN_CNFG_POLARITY_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use FAN_CNFG_POLARITY_Msk instead */
#define FAN_CNFG_ERR_RNG_Pos                10                                             /**< (FAN_CNFG) Control some of the advanced options that affect the error window. When the measured fan speed is within the programmed         error window around the target speed, the fan drive setting is not updated. These bits only apply if the Fan Speed Control Algorithm is used.            3=200 RPM               2=100 RPM               1=50 RPM              0=0 RPM Position */
#define FAN_CNFG_ERR_RNG_Msk                (_U_(0x3) << FAN_CNFG_ERR_RNG_Pos)             /**< (FAN_CNFG) Control some of the advanced options that affect the error window. When the measured fan speed is within the programmed         error window around the target speed, the fan drive setting is not updated. These bits only apply if the Fan Speed Control Algorithm is used.            3=200 RPM               2=100 RPM               1=50 RPM              0=0 RPM Mask */
#define FAN_CNFG_ERR_RNG(value)             (FAN_CNFG_ERR_RNG_Msk & ((value) << FAN_CNFG_ERR_RNG_Pos))
#define   FAN_CNFG_ERR_RNG_RPM_200_Val      _U_(0x3)                                       /**< (FAN_CNFG) 3=200 RPM  */
#define   FAN_CNFG_ERR_RNG_RPM_100_Val      _U_(0x2)                                       /**< (FAN_CNFG) 2=100 RPM  */
#define   FAN_CNFG_ERR_RNG_RPM_50_Val       _U_(0x1)                                       /**< (FAN_CNFG) 1=50 RPM  */
#define   FAN_CNFG_ERR_RNG_RPM_0_Val        _U_(0x0)                                       /**< (FAN_CNFG) 0=0 RPM  */
#define FAN_CNFG_ERR_RNG_RPM_200            (FAN_CNFG_ERR_RNG_RPM_200_Val << FAN_CNFG_ERR_RNG_Pos)  /**< (FAN_CNFG) 3=200 RPM Position  */
#define FAN_CNFG_ERR_RNG_RPM_100            (FAN_CNFG_ERR_RNG_RPM_100_Val << FAN_CNFG_ERR_RNG_Pos)  /**< (FAN_CNFG) 2=100 RPM Position  */
#define FAN_CNFG_ERR_RNG_RPM_50             (FAN_CNFG_ERR_RNG_RPM_50_Val << FAN_CNFG_ERR_RNG_Pos)  /**< (FAN_CNFG) 1=50 RPM Position  */
#define FAN_CNFG_ERR_RNG_RPM_0              (FAN_CNFG_ERR_RNG_RPM_0_Val << FAN_CNFG_ERR_RNG_Pos)  /**< (FAN_CNFG) 0=0 RPM Position  */
#define FAN_CNFG_DER_OPT_Pos                12                                             /**< (FAN_CNFG) Control some of the advanced options that affect the derivative portion of the RPM based fan control algorithm.        These bits only apply if the Fan Speed Control Algorithm is used. Position */
#define FAN_CNFG_DER_OPT_Msk                (_U_(0x3) << FAN_CNFG_DER_OPT_Pos)             /**< (FAN_CNFG) Control some of the advanced options that affect the derivative portion of the RPM based fan control algorithm.        These bits only apply if the Fan Speed Control Algorithm is used. Mask */
#define FAN_CNFG_DER_OPT(value)             (FAN_CNFG_DER_OPT_Msk & ((value) << FAN_CNFG_DER_OPT_Pos))
#define FAN_CNFG_DIS_GLITCH_Pos             14                                             /**< (FAN_CNFG) Disables the low pass glitch filter that removes high frequency noise injected on the TACH pin.       1 - The glitch filter is disabled.      0 - The glitch filter is enabled. Position */
#define FAN_CNFG_DIS_GLITCH_Msk             (_U_(0x1) << FAN_CNFG_DIS_GLITCH_Pos)          /**< (FAN_CNFG) Disables the low pass glitch filter that removes high frequency noise injected on the TACH pin.       1 - The glitch filter is disabled.      0 - The glitch filter is enabled. Mask */
#define FAN_CNFG_DIS_GLITCH                 FAN_CNFG_DIS_GLITCH_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use FAN_CNFG_DIS_GLITCH_Msk instead */
#define FAN_CNFG_EN_RRC_Pos                 15                                             /**< (FAN_CNFG) Enables the ramp rate control circuitry during the Manual Mode of operation.        1=The ramp rate control circuitry for the Manual Mode of operation is enabled. The PWM setting will follow the ramp rate controls       as determined by the Fan Step and Update Time settings. The maximum PWM step is capped at the Fan Step setting and is updated        based on the Update Time as given by the field UPDATE.         0=The ramp rate control circuitry for the Manual Mode of operation is disabled. When the Fan Drive Setting values are changed        and the RPM based Fan Control Algorithm is disabled, the fan driver will be set to the new setting immediately. Position */
#define FAN_CNFG_EN_RRC_Msk                 (_U_(0x1) << FAN_CNFG_EN_RRC_Pos)              /**< (FAN_CNFG) Enables the ramp rate control circuitry during the Manual Mode of operation.        1=The ramp rate control circuitry for the Manual Mode of operation is enabled. The PWM setting will follow the ramp rate controls       as determined by the Fan Step and Update Time settings. The maximum PWM step is capped at the Fan Step setting and is updated        based on the Update Time as given by the field UPDATE.         0=The ramp rate control circuitry for the Manual Mode of operation is disabled. When the Fan Drive Setting values are changed        and the RPM based Fan Control Algorithm is disabled, the fan driver will be set to the new setting immediately. Mask */
#define FAN_CNFG_EN_RRC                     FAN_CNFG_EN_RRC_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use FAN_CNFG_EN_RRC_Msk instead */
#define FAN_CNFG_MASK                       _U_(0xFEFF)                                    /**< \deprecated (FAN_CNFG) Register MASK  (Use FAN_CNFG_Msk instead)  */
#define FAN_CNFG_Msk                        _U_(0xFEFF)                                    /**< (FAN_CNFG) Register Mask  */


/* -------- FAN_PWM_DIVIDE : (FAN Offset: 0x04) (R/W 8) PWM Divide -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PWM_DIVIDE:8;              /**< bit:   0..7  The PWM Divide value determines the final frequency of the PWM driver. The driver base frequency is divided by the      PWM Divide value to determine the final frequency. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} FAN_PWM_DIVIDE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_PWM_DIVIDE_OFFSET               (0x04)                                        /**<  (FAN_PWM_DIVIDE) PWM Divide  Offset */
#define FAN_PWM_DIVIDE_RESETVALUE           _U_(0x01)                                     /**<  (FAN_PWM_DIVIDE) PWM Divide  Reset Value */

#define FAN_PWM_DIVIDE_PWM_DIVIDE_Pos       0                                              /**< (FAN_PWM_DIVIDE) The PWM Divide value determines the final frequency of the PWM driver. The driver base frequency is divided by the      PWM Divide value to determine the final frequency. Position */
#define FAN_PWM_DIVIDE_PWM_DIVIDE_Msk       (_U_(0xFF) << FAN_PWM_DIVIDE_PWM_DIVIDE_Pos)   /**< (FAN_PWM_DIVIDE) The PWM Divide value determines the final frequency of the PWM driver. The driver base frequency is divided by the      PWM Divide value to determine the final frequency. Mask */
#define FAN_PWM_DIVIDE_PWM_DIVIDE(value)    (FAN_PWM_DIVIDE_PWM_DIVIDE_Msk & ((value) << FAN_PWM_DIVIDE_PWM_DIVIDE_Pos))
#define FAN_PWM_DIVIDE_MASK                 _U_(0xFF)                                      /**< \deprecated (FAN_PWM_DIVIDE) Register MASK  (Use FAN_PWM_DIVIDE_Msk instead)  */
#define FAN_PWM_DIVIDE_Msk                  _U_(0xFF)                                      /**< (FAN_PWM_DIVIDE) Register Mask  */


/* -------- FAN_GAIN : (FAN Offset: 0x05) (R/W 8) Gain Register stores the gain terms used by the proportional and integral portions of the RPM based Fan Control Algorithm. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  GAINP:2;                   /**< bit:   0..1  The proportional gain term.       Gain Factor:          3=8x             2=4x              1=2x             0=1x */
    uint8_t  GAINI:2;                   /**< bit:   2..3  The integral gain term.        Gain Factor:                3=8x               2=4x                 1=2x                 0=1x */
    uint8_t  GAIND:2;                   /**< bit:   4..5  The derivative gain term.      Gain Factor:       3=8x           2=4x           1=2x              0=1x */
    uint8_t  :2;                        /**< bit:   6..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} FAN_GAIN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_GAIN_OFFSET                     (0x05)                                        /**<  (FAN_GAIN) Gain Register stores the gain terms used by the proportional and integral portions of the RPM based Fan Control Algorithm.  Offset */
#define FAN_GAIN_RESETVALUE                 _U_(0x2A)                                     /**<  (FAN_GAIN) Gain Register stores the gain terms used by the proportional and integral portions of the RPM based Fan Control Algorithm.  Reset Value */

#define FAN_GAIN_GAINP_Pos                  0                                              /**< (FAN_GAIN) The proportional gain term.       Gain Factor:          3=8x             2=4x              1=2x             0=1x Position */
#define FAN_GAIN_GAINP_Msk                  (_U_(0x3) << FAN_GAIN_GAINP_Pos)               /**< (FAN_GAIN) The proportional gain term.       Gain Factor:          3=8x             2=4x              1=2x             0=1x Mask */
#define FAN_GAIN_GAINP(value)               (FAN_GAIN_GAINP_Msk & ((value) << FAN_GAIN_GAINP_Pos))
#define   FAN_GAIN_GAINP_GAINP_8X_Val       _U_(0x3)                                       /**< (FAN_GAIN) Gain Factor: 3=8x  */
#define   FAN_GAIN_GAINP_GAINP_4X_Val       _U_(0x2)                                       /**< (FAN_GAIN) Gain Factor: 2=4x  */
#define   FAN_GAIN_GAINP_GAINP_2X_Val       _U_(0x1)                                       /**< (FAN_GAIN) Gain Factor: 1=2x  */
#define   FAN_GAIN_GAINP_GAINP_1X_Val       _U_(0x0)                                       /**< (FAN_GAIN) Gain Factor: 0=1x  */
#define FAN_GAIN_GAINP_GAINP_8X             (FAN_GAIN_GAINP_GAINP_8X_Val << FAN_GAIN_GAINP_Pos)  /**< (FAN_GAIN) Gain Factor: 3=8x Position  */
#define FAN_GAIN_GAINP_GAINP_4X             (FAN_GAIN_GAINP_GAINP_4X_Val << FAN_GAIN_GAINP_Pos)  /**< (FAN_GAIN) Gain Factor: 2=4x Position  */
#define FAN_GAIN_GAINP_GAINP_2X             (FAN_GAIN_GAINP_GAINP_2X_Val << FAN_GAIN_GAINP_Pos)  /**< (FAN_GAIN) Gain Factor: 1=2x Position  */
#define FAN_GAIN_GAINP_GAINP_1X             (FAN_GAIN_GAINP_GAINP_1X_Val << FAN_GAIN_GAINP_Pos)  /**< (FAN_GAIN) Gain Factor: 0=1x Position  */
#define FAN_GAIN_GAINI_Pos                  2                                              /**< (FAN_GAIN) The integral gain term.        Gain Factor:                3=8x               2=4x                 1=2x                 0=1x Position */
#define FAN_GAIN_GAINI_Msk                  (_U_(0x3) << FAN_GAIN_GAINI_Pos)               /**< (FAN_GAIN) The integral gain term.        Gain Factor:                3=8x               2=4x                 1=2x                 0=1x Mask */
#define FAN_GAIN_GAINI(value)               (FAN_GAIN_GAINI_Msk & ((value) << FAN_GAIN_GAINI_Pos))
#define   FAN_GAIN_GAINI_GAINI_8X_Val       _U_(0x3)                                       /**< (FAN_GAIN) Gain Factor: 3=8x  */
#define   FAN_GAIN_GAINI_GAINI_4X_Val       _U_(0x2)                                       /**< (FAN_GAIN) Gain Factor: 2=4x  */
#define   FAN_GAIN_GAINI_GAINI_2X_Val       _U_(0x1)                                       /**< (FAN_GAIN) Gain Factor: 1=2x  */
#define   FAN_GAIN_GAINI_GAINI_1X_Val       _U_(0x0)                                       /**< (FAN_GAIN) Gain Factor: 0=1x  */
#define FAN_GAIN_GAINI_GAINI_8X             (FAN_GAIN_GAINI_GAINI_8X_Val << FAN_GAIN_GAINI_Pos)  /**< (FAN_GAIN) Gain Factor: 3=8x Position  */
#define FAN_GAIN_GAINI_GAINI_4X             (FAN_GAIN_GAINI_GAINI_4X_Val << FAN_GAIN_GAINI_Pos)  /**< (FAN_GAIN) Gain Factor: 2=4x Position  */
#define FAN_GAIN_GAINI_GAINI_2X             (FAN_GAIN_GAINI_GAINI_2X_Val << FAN_GAIN_GAINI_Pos)  /**< (FAN_GAIN) Gain Factor: 1=2x Position  */
#define FAN_GAIN_GAINI_GAINI_1X             (FAN_GAIN_GAINI_GAINI_1X_Val << FAN_GAIN_GAINI_Pos)  /**< (FAN_GAIN) Gain Factor: 0=1x Position  */
#define FAN_GAIN_GAIND_Pos                  4                                              /**< (FAN_GAIN) The derivative gain term.      Gain Factor:       3=8x           2=4x           1=2x              0=1x Position */
#define FAN_GAIN_GAIND_Msk                  (_U_(0x3) << FAN_GAIN_GAIND_Pos)               /**< (FAN_GAIN) The derivative gain term.      Gain Factor:       3=8x           2=4x           1=2x              0=1x Mask */
#define FAN_GAIN_GAIND(value)               (FAN_GAIN_GAIND_Msk & ((value) << FAN_GAIN_GAIND_Pos))
#define   FAN_GAIN_GAIND_GAIND_8X_Val       _U_(0x3)                                       /**< (FAN_GAIN) Gain Factor: 3=8x  */
#define   FAN_GAIN_GAIND_GAIND_4X_Val       _U_(0x2)                                       /**< (FAN_GAIN) Gain Factor: 2=4x  */
#define   FAN_GAIN_GAIND_GAIND_2X_Val       _U_(0x1)                                       /**< (FAN_GAIN) Gain Factor: 1=2x  */
#define   FAN_GAIN_GAIND_GAIND_1X_Val       _U_(0x0)                                       /**< (FAN_GAIN) Gain Factor: 0=1x  */
#define FAN_GAIN_GAIND_GAIND_8X             (FAN_GAIN_GAIND_GAIND_8X_Val << FAN_GAIN_GAIND_Pos)  /**< (FAN_GAIN) Gain Factor: 3=8x Position  */
#define FAN_GAIN_GAIND_GAIND_4X             (FAN_GAIN_GAIND_GAIND_4X_Val << FAN_GAIN_GAIND_Pos)  /**< (FAN_GAIN) Gain Factor: 2=4x Position  */
#define FAN_GAIN_GAIND_GAIND_2X             (FAN_GAIN_GAIND_GAIND_2X_Val << FAN_GAIN_GAIND_Pos)  /**< (FAN_GAIN) Gain Factor: 1=2x Position  */
#define FAN_GAIN_GAIND_GAIND_1X             (FAN_GAIN_GAIND_GAIND_1X_Val << FAN_GAIN_GAIND_Pos)  /**< (FAN_GAIN) Gain Factor: 0=1x Position  */
#define FAN_GAIN_MASK                       _U_(0x3F)                                      /**< \deprecated (FAN_GAIN) Register MASK  (Use FAN_GAIN_Msk instead)  */
#define FAN_GAIN_Msk                        _U_(0x3F)                                      /**< (FAN_GAIN) Register Mask  */


/* -------- FAN_SPN_UP_CNFG : (FAN Offset: 0x06) (R/W 8) The Fan Spin Up Configuration Register controls the settings of Spin Up Routine. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  SPINUP_TIME:2;             /**< bit:   0..1  Determines the maximum Spin Time that the Spin Up Routine will run for. If a valid tachometer measurement is not           detected before the Spin Time has elapsed, an interrupt will be generated. When the RPM based Fan Control Algorithm is active,         the fan driver will attempt to re-start the fan immediately after the end of the last spin up attempt.               3=2 seconds               2=1 second                 1=500 ms               0=250 ms */
    uint8_t  SPIN_LVL:3;                /**< bit:   2..4  Determines the final drive level that is used by the Spin Up Routine.       7=65%             6=60%           5=55%            4=50%               3=45%            2=40%            1=35%           0=30% */
    uint8_t  NOKICK:1;                  /**< bit:      5  Determines if the Spin Up Routine will drive the fan to 100% duty cycle for 1/4 of the programmed spin up time before            driving it at the programmed level.              1=The Spin Up Routine will not drive the PWM to 100%. It will set the drive at the programmed spin level for the entire duration of         the programmed spin up time         0=The Spin Up Routine will drive the PWM to 100% for 1/4 of the programmed spin up time before reverting to the programmed spin level. */
    uint8_t  DRV_FAIL_CNT:2;            /**< bit:   6..7  Determines how many update cycles are used for the Drive Fail detection function. This circuitry determines whether the      fan can be driven to the desired Tach target. These settings only apply if the Fan Speed Control Algorithm is enabled.        3=Drive Fail detection circuitry will count for 64 update periods       2=Drive Fail detection circuitry will count for 32 update periods         1=Drive Fail detection circuitry will count for 16 update periods          0=Drive Fail detection circuitry is disabled. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} FAN_SPN_UP_CNFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_SPN_UP_CNFG_OFFSET              (0x06)                                        /**<  (FAN_SPN_UP_CNFG) The Fan Spin Up Configuration Register controls the settings of Spin Up Routine.  Offset */
#define FAN_SPN_UP_CNFG_RESETVALUE          _U_(0x19)                                     /**<  (FAN_SPN_UP_CNFG) The Fan Spin Up Configuration Register controls the settings of Spin Up Routine.  Reset Value */

#define FAN_SPN_UP_CNFG_SPINUP_TIME_Pos     0                                              /**< (FAN_SPN_UP_CNFG) Determines the maximum Spin Time that the Spin Up Routine will run for. If a valid tachometer measurement is not           detected before the Spin Time has elapsed, an interrupt will be generated. When the RPM based Fan Control Algorithm is active,         the fan driver will attempt to re-start the fan immediately after the end of the last spin up attempt.               3=2 seconds               2=1 second                 1=500 ms               0=250 ms Position */
#define FAN_SPN_UP_CNFG_SPINUP_TIME_Msk     (_U_(0x3) << FAN_SPN_UP_CNFG_SPINUP_TIME_Pos)  /**< (FAN_SPN_UP_CNFG) Determines the maximum Spin Time that the Spin Up Routine will run for. If a valid tachometer measurement is not           detected before the Spin Time has elapsed, an interrupt will be generated. When the RPM based Fan Control Algorithm is active,         the fan driver will attempt to re-start the fan immediately after the end of the last spin up attempt.               3=2 seconds               2=1 second                 1=500 ms               0=250 ms Mask */
#define FAN_SPN_UP_CNFG_SPINUP_TIME(value)  (FAN_SPN_UP_CNFG_SPINUP_TIME_Msk & ((value) << FAN_SPN_UP_CNFG_SPINUP_TIME_Pos))
#define   FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_2_SEC_Val _U_(0x3)                                       /**< (FAN_SPN_UP_CNFG) 3=2 seconds  */
#define   FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_1_SEC_Val _U_(0x2)                                       /**< (FAN_SPN_UP_CNFG) 2=1 second  */
#define   FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_500_MSEC_Val _U_(0x1)                                       /**< (FAN_SPN_UP_CNFG) 1=500 ms  */
#define   FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_250_MSEC_Val _U_(0x0)                                       /**< (FAN_SPN_UP_CNFG) 0=250 ms  */
#define FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_2_SEC (FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_2_SEC_Val << FAN_SPN_UP_CNFG_SPINUP_TIME_Pos)  /**< (FAN_SPN_UP_CNFG) 3=2 seconds Position  */
#define FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_1_SEC (FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_1_SEC_Val << FAN_SPN_UP_CNFG_SPINUP_TIME_Pos)  /**< (FAN_SPN_UP_CNFG) 2=1 second Position  */
#define FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_500_MSEC (FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_500_MSEC_Val << FAN_SPN_UP_CNFG_SPINUP_TIME_Pos)  /**< (FAN_SPN_UP_CNFG) 1=500 ms Position  */
#define FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_250_MSEC (FAN_SPN_UP_CNFG_SPINUP_TIME_SPINUP_250_MSEC_Val << FAN_SPN_UP_CNFG_SPINUP_TIME_Pos)  /**< (FAN_SPN_UP_CNFG) 0=250 ms Position  */
#define FAN_SPN_UP_CNFG_SPIN_LVL_Pos        2                                              /**< (FAN_SPN_UP_CNFG) Determines the final drive level that is used by the Spin Up Routine.       7=65%             6=60%           5=55%            4=50%               3=45%            2=40%            1=35%           0=30% Position */
#define FAN_SPN_UP_CNFG_SPIN_LVL_Msk        (_U_(0x7) << FAN_SPN_UP_CNFG_SPIN_LVL_Pos)     /**< (FAN_SPN_UP_CNFG) Determines the final drive level that is used by the Spin Up Routine.       7=65%             6=60%           5=55%            4=50%               3=45%            2=40%            1=35%           0=30% Mask */
#define FAN_SPN_UP_CNFG_SPIN_LVL(value)     (FAN_SPN_UP_CNFG_SPIN_LVL_Msk & ((value) << FAN_SPN_UP_CNFG_SPIN_LVL_Pos))
#define   FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_65_Val _U_(0x7)                                       /**< (FAN_SPN_UP_CNFG) 7=65%  */
#define   FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_60_Val _U_(0x6)                                       /**< (FAN_SPN_UP_CNFG) 6=60%  */
#define   FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_55_Val _U_(0x5)                                       /**< (FAN_SPN_UP_CNFG) 5=55%  */
#define   FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_50_Val _U_(0x4)                                       /**< (FAN_SPN_UP_CNFG) 4=50%  */
#define   FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_45_Val _U_(0x3)                                       /**< (FAN_SPN_UP_CNFG) 3=45%  */
#define   FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_40_Val _U_(0x2)                                       /**< (FAN_SPN_UP_CNFG) 2=40%  */
#define   FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_35_Val _U_(0x1)                                       /**< (FAN_SPN_UP_CNFG) 1=35%  */
#define   FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_30_Val _U_(0x0)                                       /**< (FAN_SPN_UP_CNFG) 0=30%  */
#define FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_65 (FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_65_Val << FAN_SPN_UP_CNFG_SPIN_LVL_Pos)  /**< (FAN_SPN_UP_CNFG) 7=65% Position  */
#define FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_60 (FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_60_Val << FAN_SPN_UP_CNFG_SPIN_LVL_Pos)  /**< (FAN_SPN_UP_CNFG) 6=60% Position  */
#define FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_55 (FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_55_Val << FAN_SPN_UP_CNFG_SPIN_LVL_Pos)  /**< (FAN_SPN_UP_CNFG) 5=55% Position  */
#define FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_50 (FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_50_Val << FAN_SPN_UP_CNFG_SPIN_LVL_Pos)  /**< (FAN_SPN_UP_CNFG) 4=50% Position  */
#define FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_45 (FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_45_Val << FAN_SPN_UP_CNFG_SPIN_LVL_Pos)  /**< (FAN_SPN_UP_CNFG) 3=45% Position  */
#define FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_40 (FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_40_Val << FAN_SPN_UP_CNFG_SPIN_LVL_Pos)  /**< (FAN_SPN_UP_CNFG) 2=40% Position  */
#define FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_35 (FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_35_Val << FAN_SPN_UP_CNFG_SPIN_LVL_Pos)  /**< (FAN_SPN_UP_CNFG) 1=35% Position  */
#define FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_30 (FAN_SPN_UP_CNFG_SPIN_LVL_SPIN_LVL_30_Val << FAN_SPN_UP_CNFG_SPIN_LVL_Pos)  /**< (FAN_SPN_UP_CNFG) 0=30% Position  */
#define FAN_SPN_UP_CNFG_NOKICK_Pos          5                                              /**< (FAN_SPN_UP_CNFG) Determines if the Spin Up Routine will drive the fan to 100% duty cycle for 1/4 of the programmed spin up time before            driving it at the programmed level.              1=The Spin Up Routine will not drive the PWM to 100%. It will set the drive at the programmed spin level for the entire duration of         the programmed spin up time         0=The Spin Up Routine will drive the PWM to 100% for 1/4 of the programmed spin up time before reverting to the programmed spin level. Position */
#define FAN_SPN_UP_CNFG_NOKICK_Msk          (_U_(0x1) << FAN_SPN_UP_CNFG_NOKICK_Pos)       /**< (FAN_SPN_UP_CNFG) Determines if the Spin Up Routine will drive the fan to 100% duty cycle for 1/4 of the programmed spin up time before            driving it at the programmed level.              1=The Spin Up Routine will not drive the PWM to 100%. It will set the drive at the programmed spin level for the entire duration of         the programmed spin up time         0=The Spin Up Routine will drive the PWM to 100% for 1/4 of the programmed spin up time before reverting to the programmed spin level. Mask */
#define FAN_SPN_UP_CNFG_NOKICK              FAN_SPN_UP_CNFG_NOKICK_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use FAN_SPN_UP_CNFG_NOKICK_Msk instead */
#define FAN_SPN_UP_CNFG_DRV_FAIL_CNT_Pos    6                                              /**< (FAN_SPN_UP_CNFG) Determines how many update cycles are used for the Drive Fail detection function. This circuitry determines whether the      fan can be driven to the desired Tach target. These settings only apply if the Fan Speed Control Algorithm is enabled.        3=Drive Fail detection circuitry will count for 64 update periods       2=Drive Fail detection circuitry will count for 32 update periods         1=Drive Fail detection circuitry will count for 16 update periods          0=Drive Fail detection circuitry is disabled. Position */
#define FAN_SPN_UP_CNFG_DRV_FAIL_CNT_Msk    (_U_(0x3) << FAN_SPN_UP_CNFG_DRV_FAIL_CNT_Pos)  /**< (FAN_SPN_UP_CNFG) Determines how many update cycles are used for the Drive Fail detection function. This circuitry determines whether the      fan can be driven to the desired Tach target. These settings only apply if the Fan Speed Control Algorithm is enabled.        3=Drive Fail detection circuitry will count for 64 update periods       2=Drive Fail detection circuitry will count for 32 update periods         1=Drive Fail detection circuitry will count for 16 update periods          0=Drive Fail detection circuitry is disabled. Mask */
#define FAN_SPN_UP_CNFG_DRV_FAIL_CNT(value) (FAN_SPN_UP_CNFG_DRV_FAIL_CNT_Msk & ((value) << FAN_SPN_UP_CNFG_DRV_FAIL_CNT_Pos))
#define   FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_64_PERIOD_Val _U_(0x3)                                       /**< (FAN_SPN_UP_CNFG) 3=Drive Fail detection circuitry will count for 64 update periods  */
#define   FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_32_PERIOD_Val _U_(0x2)                                       /**< (FAN_SPN_UP_CNFG) 2=Drive Fail detection circuitry will count for 32 update periods  */
#define   FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_16_PERIOD_Val _U_(0x1)                                       /**< (FAN_SPN_UP_CNFG) 1=Drive Fail detection circuitry will count for 16 update periods  */
#define   FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_DIS_Val _U_(0x0)                                       /**< (FAN_SPN_UP_CNFG) 0=Drive Fail detection circuitry is disabled.  */
#define FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_64_PERIOD (FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_64_PERIOD_Val << FAN_SPN_UP_CNFG_DRV_FAIL_CNT_Pos)  /**< (FAN_SPN_UP_CNFG) 3=Drive Fail detection circuitry will count for 64 update periods Position  */
#define FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_32_PERIOD (FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_32_PERIOD_Val << FAN_SPN_UP_CNFG_DRV_FAIL_CNT_Pos)  /**< (FAN_SPN_UP_CNFG) 2=Drive Fail detection circuitry will count for 32 update periods Position  */
#define FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_16_PERIOD (FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_16_PERIOD_Val << FAN_SPN_UP_CNFG_DRV_FAIL_CNT_Pos)  /**< (FAN_SPN_UP_CNFG) 1=Drive Fail detection circuitry will count for 16 update periods Position  */
#define FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_DIS (FAN_SPN_UP_CNFG_DRV_FAIL_CNT_DRIVE_FAIL_CNT_DIS_Val << FAN_SPN_UP_CNFG_DRV_FAIL_CNT_Pos)  /**< (FAN_SPN_UP_CNFG) 0=Drive Fail detection circuitry is disabled. Position  */
#define FAN_SPN_UP_CNFG_MASK                _U_(0xFF)                                      /**< \deprecated (FAN_SPN_UP_CNFG) Register MASK  (Use FAN_SPN_UP_CNFG_Msk instead)  */
#define FAN_SPN_UP_CNFG_Msk                 _U_(0xFF)                                      /**< (FAN_SPN_UP_CNFG) Register Mask  */


/* -------- FAN_STEP : (FAN Offset: 0x07) (R/W 8) FAN_STEP The Fan Step value represents the maximum step size the fan driver will take between update times -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  FAN_STEP:8;                /**< bit:   0..7  The Fan Step value represents the maximum step size the fan driver will take between update times.      When the PWM_BASE frequency range field in the PWM Driver Base Frequency Register is set to the value 1, 2 or 3, this 8-bit field        is added to the 10-bit PWM duty cycle, for a maximum step size of 25%. When the PWM_BASE field is set to 0, the PWM operates in        an 8-bit mode. In 8-bit mode, this 8-bit field is added to the 8-bit duty cycle, for a maximum step size of 100%. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} FAN_STEP_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_STEP_OFFSET                     (0x07)                                        /**<  (FAN_STEP) FAN_STEP The Fan Step value represents the maximum step size the fan driver will take between update times  Offset */
#define FAN_STEP_RESETVALUE                 _U_(0x10)                                     /**<  (FAN_STEP) FAN_STEP The Fan Step value represents the maximum step size the fan driver will take between update times  Reset Value */

#define FAN_STEP_FAN_STEP_Pos               0                                              /**< (FAN_STEP) The Fan Step value represents the maximum step size the fan driver will take between update times.      When the PWM_BASE frequency range field in the PWM Driver Base Frequency Register is set to the value 1, 2 or 3, this 8-bit field        is added to the 10-bit PWM duty cycle, for a maximum step size of 25%. When the PWM_BASE field is set to 0, the PWM operates in        an 8-bit mode. In 8-bit mode, this 8-bit field is added to the 8-bit duty cycle, for a maximum step size of 100%. Position */
#define FAN_STEP_FAN_STEP_Msk               (_U_(0xFF) << FAN_STEP_FAN_STEP_Pos)           /**< (FAN_STEP) The Fan Step value represents the maximum step size the fan driver will take between update times.      When the PWM_BASE frequency range field in the PWM Driver Base Frequency Register is set to the value 1, 2 or 3, this 8-bit field        is added to the 10-bit PWM duty cycle, for a maximum step size of 25%. When the PWM_BASE field is set to 0, the PWM operates in        an 8-bit mode. In 8-bit mode, this 8-bit field is added to the 8-bit duty cycle, for a maximum step size of 100%. Mask */
#define FAN_STEP_FAN_STEP(value)            (FAN_STEP_FAN_STEP_Msk & ((value) << FAN_STEP_FAN_STEP_Pos))
#define FAN_STEP_MASK                       _U_(0xFF)                                      /**< \deprecated (FAN_STEP) Register MASK  (Use FAN_STEP_Msk instead)  */
#define FAN_STEP_Msk                        _U_(0xFF)                                      /**< (FAN_STEP) Register Mask  */


/* -------- FAN_MIN_DRV : (FAN Offset: 0x08) (R/W 8) the minimum drive setting for the RPM based Fan Control Algorithm. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  MIN_DRIVE:8;               /**< bit:   0..7  The minimum drive setting.               */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} FAN_MIN_DRV_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_MIN_DRV_OFFSET                  (0x08)                                        /**<  (FAN_MIN_DRV) the minimum drive setting for the RPM based Fan Control Algorithm.  Offset */
#define FAN_MIN_DRV_RESETVALUE              _U_(0x66)                                     /**<  (FAN_MIN_DRV) the minimum drive setting for the RPM based Fan Control Algorithm.  Reset Value */

#define FAN_MIN_DRV_MIN_DRIVE_Pos           0                                              /**< (FAN_MIN_DRV) The minimum drive setting. Position */
#define FAN_MIN_DRV_MIN_DRIVE_Msk           (_U_(0xFF) << FAN_MIN_DRV_MIN_DRIVE_Pos)       /**< (FAN_MIN_DRV) The minimum drive setting. Mask */
#define FAN_MIN_DRV_MIN_DRIVE(value)        (FAN_MIN_DRV_MIN_DRIVE_Msk & ((value) << FAN_MIN_DRV_MIN_DRIVE_Pos))
#define FAN_MIN_DRV_MASK                    _U_(0xFF)                                      /**< \deprecated (FAN_MIN_DRV) Register MASK  (Use FAN_MIN_DRV_Msk instead)  */
#define FAN_MIN_DRV_Msk                     _U_(0xFF)                                      /**< (FAN_MIN_DRV) Register Mask  */


/* -------- FAN_VALID_TCH_CNT : (FAN Offset: 0x09) (R/W 8) The maximum TACH Reading Register value to indicate that the fan is spinning properly. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  VALID_TACH_CNT:8;          /**< bit:   0..7  The maximum TACH Reading Register value to indicate that the fan is spinning properly. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} FAN_VALID_TCH_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_VALID_TCH_CNT_OFFSET            (0x09)                                        /**<  (FAN_VALID_TCH_CNT) The maximum TACH Reading Register value to indicate that the fan is spinning properly.  Offset */
#define FAN_VALID_TCH_CNT_RESETVALUE        _U_(0xF5)                                     /**<  (FAN_VALID_TCH_CNT) The maximum TACH Reading Register value to indicate that the fan is spinning properly.  Reset Value */

#define FAN_VALID_TCH_CNT_VALID_TACH_CNT_Pos 0                                              /**< (FAN_VALID_TCH_CNT) The maximum TACH Reading Register value to indicate that the fan is spinning properly. Position */
#define FAN_VALID_TCH_CNT_VALID_TACH_CNT_Msk (_U_(0xFF) << FAN_VALID_TCH_CNT_VALID_TACH_CNT_Pos)  /**< (FAN_VALID_TCH_CNT) The maximum TACH Reading Register value to indicate that the fan is spinning properly. Mask */
#define FAN_VALID_TCH_CNT_VALID_TACH_CNT(value) (FAN_VALID_TCH_CNT_VALID_TACH_CNT_Msk & ((value) << FAN_VALID_TCH_CNT_VALID_TACH_CNT_Pos))
#define FAN_VALID_TCH_CNT_MASK              _U_(0xFF)                                      /**< \deprecated (FAN_VALID_TCH_CNT) Register MASK  (Use FAN_VALID_TCH_CNT_Msk instead)  */
#define FAN_VALID_TCH_CNT_Msk               _U_(0xFF)                                      /**< (FAN_VALID_TCH_CNT) Register Mask  */


/* -------- FAN_DRV_FAL_BND : (FAN Offset: 0x0a) (R/W 16) The number of Tach counts used by the Fan Drive Fail detection circuitry -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t :3;                        /**< bit:   0..2  Reserved */
    uint16_t FAN_DRIVE_FAIL_BAND:13;    /**< bit:  3..15  The number of Tach counts used by the Fan Drive Fail detection circuitry. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} FAN_DRV_FAL_BND_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_DRV_FAL_BND_OFFSET              (0x0A)                                        /**<  (FAN_DRV_FAL_BND) The number of Tach counts used by the Fan Drive Fail detection circuitry  Offset */
#define FAN_DRV_FAL_BND_RESETVALUE          _U_(0x00)                                     /**<  (FAN_DRV_FAL_BND) The number of Tach counts used by the Fan Drive Fail detection circuitry  Reset Value */

#define FAN_DRV_FAL_BND_FAN_DRIVE_FAIL_BAND_Pos 3                                              /**< (FAN_DRV_FAL_BND) The number of Tach counts used by the Fan Drive Fail detection circuitry. Position */
#define FAN_DRV_FAL_BND_FAN_DRIVE_FAIL_BAND_Msk (_U_(0x1FFF) << FAN_DRV_FAL_BND_FAN_DRIVE_FAIL_BAND_Pos)  /**< (FAN_DRV_FAL_BND) The number of Tach counts used by the Fan Drive Fail detection circuitry. Mask */
#define FAN_DRV_FAL_BND_FAN_DRIVE_FAIL_BAND(value) (FAN_DRV_FAL_BND_FAN_DRIVE_FAIL_BAND_Msk & ((value) << FAN_DRV_FAL_BND_FAN_DRIVE_FAIL_BAND_Pos))
#define FAN_DRV_FAL_BND_MASK                _U_(0xFFF8)                                    /**< \deprecated (FAN_DRV_FAL_BND) Register MASK  (Use FAN_DRV_FAL_BND_Msk instead)  */
#define FAN_DRV_FAL_BND_Msk                 _U_(0xFFF8)                                    /**< (FAN_DRV_FAL_BND) Register Mask  */


/* -------- FAN_TACH_TRGT : (FAN Offset: 0x0c) (R/W 16) The target tachometer value. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t :3;                        /**< bit:   0..2  Reserved */
    uint16_t TACH_TARGET:13;            /**< bit:  3..15  The target tachometer value.             */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} FAN_TACH_TRGT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_TACH_TRGT_OFFSET                (0x0C)                                        /**<  (FAN_TACH_TRGT) The target tachometer value.  Offset */
#define FAN_TACH_TRGT_RESETVALUE            _U_(0x00)                                     /**<  (FAN_TACH_TRGT) The target tachometer value.  Reset Value */

#define FAN_TACH_TRGT_TACH_TARGET_Pos       3                                              /**< (FAN_TACH_TRGT) The target tachometer value. Position */
#define FAN_TACH_TRGT_TACH_TARGET_Msk       (_U_(0x1FFF) << FAN_TACH_TRGT_TACH_TARGET_Pos)  /**< (FAN_TACH_TRGT) The target tachometer value. Mask */
#define FAN_TACH_TRGT_TACH_TARGET(value)    (FAN_TACH_TRGT_TACH_TARGET_Msk & ((value) << FAN_TACH_TRGT_TACH_TARGET_Pos))
#define FAN_TACH_TRGT_MASK                  _U_(0xFFF8)                                    /**< \deprecated (FAN_TACH_TRGT) Register MASK  (Use FAN_TACH_TRGT_Msk instead)  */
#define FAN_TACH_TRGT_Msk                   _U_(0xFFF8)                                    /**< (FAN_TACH_TRGT) Register Mask  */


/* -------- FAN_TACH_RDNG : (FAN Offset: 0x0e) (R/W 16) [15:3] The current tachometer reading value. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t :3;                        /**< bit:   0..2  Reserved */
    uint16_t TACH_READING:13;           /**< bit:  3..15  The current tachometer reading value.    */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} FAN_TACH_RDNG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_TACH_RDNG_OFFSET                (0x0E)                                        /**<  (FAN_TACH_RDNG) [15:3] The current tachometer reading value.  Offset */
#define FAN_TACH_RDNG_RESETVALUE            _U_(0x00)                                     /**<  (FAN_TACH_RDNG) [15:3] The current tachometer reading value.  Reset Value */

#define FAN_TACH_RDNG_TACH_READING_Pos      3                                              /**< (FAN_TACH_RDNG) The current tachometer reading value. Position */
#define FAN_TACH_RDNG_TACH_READING_Msk      (_U_(0x1FFF) << FAN_TACH_RDNG_TACH_READING_Pos)  /**< (FAN_TACH_RDNG) The current tachometer reading value. Mask */
#define FAN_TACH_RDNG_TACH_READING(value)   (FAN_TACH_RDNG_TACH_READING_Msk & ((value) << FAN_TACH_RDNG_TACH_READING_Pos))
#define FAN_TACH_RDNG_MASK                  _U_(0xFFF8)                                    /**< \deprecated (FAN_TACH_RDNG) Register MASK  (Use FAN_TACH_RDNG_Msk instead)  */
#define FAN_TACH_RDNG_Msk                   _U_(0xFFF8)                                    /**< (FAN_TACH_RDNG) Register Mask  */


/* -------- FAN_DRV_BS_FREQ : (FAN Offset: 0x10) (R/W 8) [1:0] Determines the frequency range of the PWM fan driver -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PWM_BASE:2;                /**< bit:   0..1  Determines the frequency range of the PWM fan driver (when enabled). PWM resolution is 10-bit, except when this field        is set to '0b', when it is 8-bit.                 3=2.34KHz                 2=4.67KHz                 1=23.4KHz                0=26.8KHz */
    uint8_t  :6;                        /**< bit:   2..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} FAN_DRV_BS_FREQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_DRV_BS_FREQ_OFFSET              (0x10)                                        /**<  (FAN_DRV_BS_FREQ) [1:0] Determines the frequency range of the PWM fan driver  Offset */
#define FAN_DRV_BS_FREQ_RESETVALUE          _U_(0x00)                                     /**<  (FAN_DRV_BS_FREQ) [1:0] Determines the frequency range of the PWM fan driver  Reset Value */

#define FAN_DRV_BS_FREQ_PWM_BASE_Pos        0                                              /**< (FAN_DRV_BS_FREQ) Determines the frequency range of the PWM fan driver (when enabled). PWM resolution is 10-bit, except when this field        is set to '0b', when it is 8-bit.                 3=2.34KHz                 2=4.67KHz                 1=23.4KHz                0=26.8KHz Position */
#define FAN_DRV_BS_FREQ_PWM_BASE_Msk        (_U_(0x3) << FAN_DRV_BS_FREQ_PWM_BASE_Pos)     /**< (FAN_DRV_BS_FREQ) Determines the frequency range of the PWM fan driver (when enabled). PWM resolution is 10-bit, except when this field        is set to '0b', when it is 8-bit.                 3=2.34KHz                 2=4.67KHz                 1=23.4KHz                0=26.8KHz Mask */
#define FAN_DRV_BS_FREQ_PWM_BASE(value)     (FAN_DRV_BS_FREQ_PWM_BASE_Msk & ((value) << FAN_DRV_BS_FREQ_PWM_BASE_Pos))
#define   FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_2KHZ_Val _U_(0x3)                                       /**< (FAN_DRV_BS_FREQ) 3=2.34KHz  */
#define   FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_4KHZ_Val _U_(0x2)                                       /**< (FAN_DRV_BS_FREQ) 2=4.67KHz  */
#define   FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_23KHZ_Val _U_(0x1)                                       /**< (FAN_DRV_BS_FREQ) 1=23.4KHz  */
#define   FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_26KHZ_Val _U_(0x0)                                       /**< (FAN_DRV_BS_FREQ) 0=26.8KHz  */
#define FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_2KHZ (FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_2KHZ_Val << FAN_DRV_BS_FREQ_PWM_BASE_Pos)  /**< (FAN_DRV_BS_FREQ) 3=2.34KHz Position  */
#define FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_4KHZ (FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_4KHZ_Val << FAN_DRV_BS_FREQ_PWM_BASE_Pos)  /**< (FAN_DRV_BS_FREQ) 2=4.67KHz Position  */
#define FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_23KHZ (FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_23KHZ_Val << FAN_DRV_BS_FREQ_PWM_BASE_Pos)  /**< (FAN_DRV_BS_FREQ) 1=23.4KHz Position  */
#define FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_26KHZ (FAN_DRV_BS_FREQ_PWM_BASE_PWM_FAN_FREQ_26KHZ_Val << FAN_DRV_BS_FREQ_PWM_BASE_Pos)  /**< (FAN_DRV_BS_FREQ) 0=26.8KHz Position  */
#define FAN_DRV_BS_FREQ_MASK                _U_(0x03)                                      /**< \deprecated (FAN_DRV_BS_FREQ) Register MASK  (Use FAN_DRV_BS_FREQ_Msk instead)  */
#define FAN_DRV_BS_FREQ_Msk                 _U_(0x03)                                      /**< (FAN_DRV_BS_FREQ) Register Mask  */


/* -------- FAN_STS : (FAN Offset: 0x11) (R/W 8) The bits in this register are routed to interrupts. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  FAN_STALL:1;               /**< bit:      0  The bit Indicates that the tachometer measurement on the Fan detects a stalled fan.  (R/WC)       0 - Stalled fan not detected.               1 - Stalled fan detected. */
    uint8_t  FAN_SPIN:1;                /**< bit:      1  The bit Indicates that the Spin up Routine for the Fan could not detect a valid tachometer reading within its maximum           time window. (R/WC)            1 - The Spin up Routine for the Fan could not detect a valid tachometer reading within its maximum time window.          0 - The Spin up Routine for the Fan detected a valid tachometer reading within its maximum time window. */
    uint8_t  :3;                        /**< bit:   2..4  Reserved */
    uint8_t  DRIVE_FAIL:1;              /**< bit:      5  The bit Indicates that the RPM-based Fan Speed Control Algorithm cannot drive the Fan to the desired target setting at       maximum drive. (R/WC)        1- The RPM-based Fan Speed Control Algorithm cannot drive Fan to the desired target setting at maximum drive.                0- The RPM-based Fan Speed Control Algorithm can drive Fan to the desired target setting. */
    uint8_t  :2;                        /**< bit:   6..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} FAN_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define FAN_STS_OFFSET                      (0x11)                                        /**<  (FAN_STS) The bits in this register are routed to interrupts.  Offset */
#define FAN_STS_RESETVALUE                  _U_(0x00)                                     /**<  (FAN_STS) The bits in this register are routed to interrupts.  Reset Value */

#define FAN_STS_FAN_STALL_Pos               0                                              /**< (FAN_STS) The bit Indicates that the tachometer measurement on the Fan detects a stalled fan.  (R/WC)       0 - Stalled fan not detected.               1 - Stalled fan detected. Position */
#define FAN_STS_FAN_STALL_Msk               (_U_(0x1) << FAN_STS_FAN_STALL_Pos)            /**< (FAN_STS) The bit Indicates that the tachometer measurement on the Fan detects a stalled fan.  (R/WC)       0 - Stalled fan not detected.               1 - Stalled fan detected. Mask */
#define FAN_STS_FAN_STALL                   FAN_STS_FAN_STALL_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use FAN_STS_FAN_STALL_Msk instead */
#define FAN_STS_FAN_SPIN_Pos                1                                              /**< (FAN_STS) The bit Indicates that the Spin up Routine for the Fan could not detect a valid tachometer reading within its maximum           time window. (R/WC)            1 - The Spin up Routine for the Fan could not detect a valid tachometer reading within its maximum time window.          0 - The Spin up Routine for the Fan detected a valid tachometer reading within its maximum time window. Position */
#define FAN_STS_FAN_SPIN_Msk                (_U_(0x1) << FAN_STS_FAN_SPIN_Pos)             /**< (FAN_STS) The bit Indicates that the Spin up Routine for the Fan could not detect a valid tachometer reading within its maximum           time window. (R/WC)            1 - The Spin up Routine for the Fan could not detect a valid tachometer reading within its maximum time window.          0 - The Spin up Routine for the Fan detected a valid tachometer reading within its maximum time window. Mask */
#define FAN_STS_FAN_SPIN                    FAN_STS_FAN_SPIN_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use FAN_STS_FAN_SPIN_Msk instead */
#define FAN_STS_DRIVE_FAIL_Pos              5                                              /**< (FAN_STS) The bit Indicates that the RPM-based Fan Speed Control Algorithm cannot drive the Fan to the desired target setting at       maximum drive. (R/WC)        1- The RPM-based Fan Speed Control Algorithm cannot drive Fan to the desired target setting at maximum drive.                0- The RPM-based Fan Speed Control Algorithm can drive Fan to the desired target setting. Position */
#define FAN_STS_DRIVE_FAIL_Msk              (_U_(0x1) << FAN_STS_DRIVE_FAIL_Pos)           /**< (FAN_STS) The bit Indicates that the RPM-based Fan Speed Control Algorithm cannot drive the Fan to the desired target setting at       maximum drive. (R/WC)        1- The RPM-based Fan Speed Control Algorithm cannot drive Fan to the desired target setting at maximum drive.                0- The RPM-based Fan Speed Control Algorithm can drive Fan to the desired target setting. Mask */
#define FAN_STS_DRIVE_FAIL                  FAN_STS_DRIVE_FAIL_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use FAN_STS_DRIVE_FAIL_Msk instead */
#define FAN_STS_MASK                        _U_(0x23)                                      /**< \deprecated (FAN_STS) Register MASK  (Use FAN_STS_Msk instead)  */
#define FAN_STS_Msk                         _U_(0x23)                                      /**< (FAN_STS) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief FAN hardware registers */
typedef struct {  /* The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts          the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. */
  RwReg16 FAN_SETNG;      /**< (FAN Offset: 0x00) The Fan Driver Setting used to control the output of the Fan Driver. */
  RwReg16 CNFG;           /**< (FAN Offset: 0x02) The Fan Configuration Register controls the general operation of the RPM based Fan Control Algorithm used by the fan driver. */
  RwReg8  PWM_DIVIDE;     /**< (FAN Offset: 0x04) PWM Divide */
  RwReg8  GAIN;           /**< (FAN Offset: 0x05) Gain Register stores the gain terms used by the proportional and integral portions of the RPM based Fan Control Algorithm. */
  RwReg8  SPN_UP_CNFG;    /**< (FAN Offset: 0x06) The Fan Spin Up Configuration Register controls the settings of Spin Up Routine. */
  RwReg8  FAN_STEP;       /**< (FAN Offset: 0x07) FAN_STEP The Fan Step value represents the maximum step size the fan driver will take between update times */
  RwReg8  MIN_DRV;        /**< (FAN Offset: 0x08) the minimum drive setting for the RPM based Fan Control Algorithm. */
  RwReg8  VALID_TCH_CNT;  /**< (FAN Offset: 0x09) The maximum TACH Reading Register value to indicate that the fan is spinning properly. */
  RwReg16 FAN_DRV_FAL_BND; /**< (FAN Offset: 0x0A) The number of Tach counts used by the Fan Drive Fail detection circuitry */
  RwReg16 TACH_TRGT;      /**< (FAN Offset: 0x0C) The target tachometer value. */
  RwReg16 TACH_RDNG;      /**< (FAN Offset: 0x0E) [15:3] The current tachometer reading value. */
  RwReg8  DRV_BS_FREQ;    /**< (FAN Offset: 0x10) [1:0] Determines the frequency range of the PWM fan driver */
  RwReg8  STS;            /**< (FAN Offset: 0x11) The bits in this register are routed to interrupts. */
} Fan;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief FAN hardware registers */
typedef struct {  /* The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts          the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. */
  __IO FAN_SETNG_Type                 FAN_SETNG;      /**< Offset: 0x00 (R/W  16) The Fan Driver Setting used to control the output of the Fan Driver. */
  __IO FAN_CNFG_Type                  CNFG;           /**< Offset: 0x02 (R/W  16) The Fan Configuration Register controls the general operation of the RPM based Fan Control Algorithm used by the fan driver. */
  __IO FAN_PWM_DIVIDE_Type            PWM_DIVIDE;     /**< Offset: 0x04 (R/W   8) PWM Divide */
  __IO FAN_GAIN_Type                  GAIN;           /**< Offset: 0x05 (R/W   8) Gain Register stores the gain terms used by the proportional and integral portions of the RPM based Fan Control Algorithm. */
  __IO FAN_SPN_UP_CNFG_Type           SPN_UP_CNFG;    /**< Offset: 0x06 (R/W   8) The Fan Spin Up Configuration Register controls the settings of Spin Up Routine. */
  __IO FAN_STEP_Type                  FAN_STEP;       /**< Offset: 0x07 (R/W   8) FAN_STEP The Fan Step value represents the maximum step size the fan driver will take between update times */
  __IO FAN_MIN_DRV_Type               MIN_DRV;        /**< Offset: 0x08 (R/W   8) the minimum drive setting for the RPM based Fan Control Algorithm. */
  __IO FAN_VALID_TCH_CNT_Type         VALID_TCH_CNT;  /**< Offset: 0x09 (R/W   8) The maximum TACH Reading Register value to indicate that the fan is spinning properly. */
  __IO FAN_DRV_FAL_BND_Type           FAN_DRV_FAL_BND; /**< Offset: 0x0A (R/W  16) The number of Tach counts used by the Fan Drive Fail detection circuitry */
  __IO FAN_TACH_TRGT_Type             TACH_TRGT;      /**< Offset: 0x0C (R/W  16) The target tachometer value. */
  __IO FAN_TACH_RDNG_Type             TACH_RDNG;      /**< Offset: 0x0E (R/W  16) [15:3] The current tachometer reading value. */
  __IO FAN_DRV_BS_FREQ_Type           DRV_BS_FREQ;    /**< Offset: 0x10 (R/W   8) [1:0] Determines the frequency range of the PWM fan driver */
  __IO FAN_STS_Type                   STS;            /**< Offset: 0x11 (R/W   8) The bits in this register are routed to interrupts. */
} Fan;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The RPM-PWM Interface is an RPM based Fan Control Algorithm that monitors the fan's speed and automatically adjusts       the drive to maintain the desired fan speed. This RPM based Fan Control Algorithm controls a PWM output based on a tachometer input. */

#endif /* _MEC154x_FAN_COMPONENT_H_ */
