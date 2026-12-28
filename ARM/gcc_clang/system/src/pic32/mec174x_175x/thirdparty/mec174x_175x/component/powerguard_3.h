/*
 * Component description for POWERGUARD
 *
 * Copyright (c) 2026 Microchip Technology Inc. and its subsidiaries.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

/*  file generated from device description file (ATDF) version 2025-07-15T06:10:00Z  */
#ifndef _MEC175xB_POWERGUARD_COMPONENT_H_
#define _MEC175xB_POWERGUARD_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                   SOFTWARE API DEFINITION FOR POWERGUARD                   */
/* ************************************************************************** */

/* -------- POWERGUARD_LPF1_FREQ_CUTOFF_RATE : (POWERGUARD Offset: 0x00) (R/W 32) LPF1 Frequency Cut-off Rate Register -------- */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_RESETVALUE _UINT32_(0x00)                                       /*  (POWERGUARD_LPF1_FREQ_CUTOFF_RATE) LPF1 Frequency Cut-off Rate Register  Reset Value */

#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_CUTOFF_FREQ_Pos _UINT32_(0)                                          /* (POWERGUARD_LPF1_FREQ_CUTOFF_RATE) The cutoff frequency for the Linear Predictive Filter 1. Position */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_CUTOFF_FREQ_Msk (_UINT32_(0xFFFFF) << POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_CUTOFF_FREQ_Pos) /* (POWERGUARD_LPF1_FREQ_CUTOFF_RATE) The cutoff frequency for the Linear Predictive Filter 1. Mask */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_CUTOFF_FREQ(value) (POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_CUTOFF_FREQ_Msk & (_UINT32_(value) << POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_CUTOFF_FREQ_Pos)) /* Assignment of value for LPF1_CUTOFF_FREQ in the POWERGUARD_LPF1_FREQ_CUTOFF_RATE register */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_WEIGHT_Pos _UINT32_(20)                                         /* (POWERGUARD_LPF1_FREQ_CUTOFF_RATE) This bit controls the weight parameter W in the First Order Average Equation and the weight parameter W2 in the Second Order Average Equation for Linear Predictive Filter 1. Position */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_WEIGHT_Msk (_UINT32_(0x1) << POWERGUARD_LPF1_FREQ_CUTOFF_RATE_WEIGHT_Pos) /* (POWERGUARD_LPF1_FREQ_CUTOFF_RATE) This bit controls the weight parameter W in the First Order Average Equation and the weight parameter W2 in the Second Order Average Equation for Linear Predictive Filter 1. Mask */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_WEIGHT(value) (POWERGUARD_LPF1_FREQ_CUTOFF_RATE_WEIGHT_Msk & (_UINT32_(value) << POWERGUARD_LPF1_FREQ_CUTOFF_RATE_WEIGHT_Pos)) /* Assignment of value for WEIGHT in the POWERGUARD_LPF1_FREQ_CUTOFF_RATE register */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Pos _UINT32_(21)                                         /* (POWERGUARD_LPF1_FREQ_CUTOFF_RATE) FILTER_ENABLE  This bit controls the LPF1 sampling rate. Position */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Msk (_UINT32_(0x1) << POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Pos) /* (POWERGUARD_LPF1_FREQ_CUTOFF_RATE) FILTER_ENABLE  This bit controls the LPF1 sampling rate. Mask */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC(value) (POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Msk & (_UINT32_(value) << POWERGUARD_LPF1_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Pos)) /* Assignment of value for LPF1_SAMPLE_EQ_ADC in the POWERGUARD_LPF1_FREQ_CUTOFF_RATE register */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_Msk  _UINT32_(0x003FFFFF)                                 /* (POWERGUARD_LPF1_FREQ_CUTOFF_RATE) Register Mask  */


/* -------- POWERGUARD_LPF2_FREQ_CUTOFF_RATE : (POWERGUARD Offset: 0x04) (R/W 32) LPF2 Frequency Cut-off Rate Register -------- */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_RESETVALUE _UINT32_(0x00)                                       /*  (POWERGUARD_LPF2_FREQ_CUTOFF_RATE) LPF2 Frequency Cut-off Rate Register  Reset Value */

#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF2_CUTOFF_FREQ_Pos _UINT32_(0)                                          /* (POWERGUARD_LPF2_FREQ_CUTOFF_RATE) The cutoff frequency for the Linear Predictive Filter 2. Position */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF2_CUTOFF_FREQ_Msk (_UINT32_(0xFFFFF) << POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF2_CUTOFF_FREQ_Pos) /* (POWERGUARD_LPF2_FREQ_CUTOFF_RATE) The cutoff frequency for the Linear Predictive Filter 2. Mask */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF2_CUTOFF_FREQ(value) (POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF2_CUTOFF_FREQ_Msk & (_UINT32_(value) << POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF2_CUTOFF_FREQ_Pos)) /* Assignment of value for LPF2_CUTOFF_FREQ in the POWERGUARD_LPF2_FREQ_CUTOFF_RATE register */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_WEIGHT_Pos _UINT32_(20)                                         /* (POWERGUARD_LPF2_FREQ_CUTOFF_RATE) This bit controls the weight parameter W in the First Order Average Equation and the weight parameter W2 in the Second Order Average Equation for Linear Predictive Filter 1. Position */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_WEIGHT_Msk (_UINT32_(0x1) << POWERGUARD_LPF2_FREQ_CUTOFF_RATE_WEIGHT_Pos) /* (POWERGUARD_LPF2_FREQ_CUTOFF_RATE) This bit controls the weight parameter W in the First Order Average Equation and the weight parameter W2 in the Second Order Average Equation for Linear Predictive Filter 1. Mask */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_WEIGHT(value) (POWERGUARD_LPF2_FREQ_CUTOFF_RATE_WEIGHT_Msk & (_UINT32_(value) << POWERGUARD_LPF2_FREQ_CUTOFF_RATE_WEIGHT_Pos)) /* Assignment of value for WEIGHT in the POWERGUARD_LPF2_FREQ_CUTOFF_RATE register */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Pos _UINT32_(21)                                         /* (POWERGUARD_LPF2_FREQ_CUTOFF_RATE) FILTER_ENABLE  This bit controls the LPF1 sampling rate. Position */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Msk (_UINT32_(0x1) << POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Pos) /* (POWERGUARD_LPF2_FREQ_CUTOFF_RATE) FILTER_ENABLE  This bit controls the LPF1 sampling rate. Mask */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC(value) (POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Msk & (_UINT32_(value) << POWERGUARD_LPF2_FREQ_CUTOFF_RATE_LPF1_SAMPLE_EQ_ADC_Pos)) /* Assignment of value for LPF1_SAMPLE_EQ_ADC in the POWERGUARD_LPF2_FREQ_CUTOFF_RATE register */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_Msk  _UINT32_(0x003FFFFF)                                 /* (POWERGUARD_LPF2_FREQ_CUTOFF_RATE) Register Mask  */


/* -------- POWERGUARD_DATA_REG : (POWERGUARD Offset: 0x08) (R/W 32) Data Register -------- */
#define POWERGUARD_DATA_REG_RESETVALUE        _UINT32_(0x00)                                       /*  (POWERGUARD_DATA_REG) Data Register  Reset Value */

#define POWERGUARD_DATA_REG_SELECTED_BYTE0_Pos _UINT32_(0)                                          /* (POWERGUARD_DATA_REG) The contents of this read-only field is controlled by the value written into the DATA_MUX_SELECT field in the Control And Status Register. Position */
#define POWERGUARD_DATA_REG_SELECTED_BYTE0_Msk (_UINT32_(0xFF) << POWERGUARD_DATA_REG_SELECTED_BYTE0_Pos) /* (POWERGUARD_DATA_REG) The contents of this read-only field is controlled by the value written into the DATA_MUX_SELECT field in the Control And Status Register. Mask */
#define POWERGUARD_DATA_REG_SELECTED_BYTE0(value) (POWERGUARD_DATA_REG_SELECTED_BYTE0_Msk & (_UINT32_(value) << POWERGUARD_DATA_REG_SELECTED_BYTE0_Pos)) /* Assignment of value for SELECTED_BYTE0 in the POWERGUARD_DATA_REG register */
#define POWERGUARD_DATA_REG_LPF1_OUTPUT_DAT_Pos _UINT32_(8)                                          /* (POWERGUARD_DATA_REG) Data output of 1st Order LPF. Position */
#define POWERGUARD_DATA_REG_LPF1_OUTPUT_DAT_Msk (_UINT32_(0xFF) << POWERGUARD_DATA_REG_LPF1_OUTPUT_DAT_Pos) /* (POWERGUARD_DATA_REG) Data output of 1st Order LPF. Mask */
#define POWERGUARD_DATA_REG_LPF1_OUTPUT_DAT(value) (POWERGUARD_DATA_REG_LPF1_OUTPUT_DAT_Msk & (_UINT32_(value) << POWERGUARD_DATA_REG_LPF1_OUTPUT_DAT_Pos)) /* Assignment of value for LPF1_OUTPUT_DAT in the POWERGUARD_DATA_REG register */
#define POWERGUARD_DATA_REG_LPF2_OUTPUT_DATA_Pos _UINT32_(16)                                         /* (POWERGUARD_DATA_REG) Data output of 2nd Order LPF. Position */
#define POWERGUARD_DATA_REG_LPF2_OUTPUT_DATA_Msk (_UINT32_(0xFF) << POWERGUARD_DATA_REG_LPF2_OUTPUT_DATA_Pos) /* (POWERGUARD_DATA_REG) Data output of 2nd Order LPF. Mask */
#define POWERGUARD_DATA_REG_LPF2_OUTPUT_DATA(value) (POWERGUARD_DATA_REG_LPF2_OUTPUT_DATA_Msk & (_UINT32_(value) << POWERGUARD_DATA_REG_LPF2_OUTPUT_DATA_Pos)) /* Assignment of value for LPF2_OUTPUT_DATA in the POWERGUARD_DATA_REG register */
#define POWERGUARD_DATA_REG_TEST_WRITE_DATA_Pos _UINT32_(24)                                         /* (POWERGUARD_DATA_REG) When the TEST_DATA_MUX_SELECT bit in the Control And Status Register is a 1, writes to this register are used as the ADC sample data. Position */
#define POWERGUARD_DATA_REG_TEST_WRITE_DATA_Msk (_UINT32_(0xFF) << POWERGUARD_DATA_REG_TEST_WRITE_DATA_Pos) /* (POWERGUARD_DATA_REG) When the TEST_DATA_MUX_SELECT bit in the Control And Status Register is a 1, writes to this register are used as the ADC sample data. Mask */
#define POWERGUARD_DATA_REG_TEST_WRITE_DATA(value) (POWERGUARD_DATA_REG_TEST_WRITE_DATA_Msk & (_UINT32_(value) << POWERGUARD_DATA_REG_TEST_WRITE_DATA_Pos)) /* Assignment of value for TEST_WRITE_DATA in the POWERGUARD_DATA_REG register */
#define POWERGUARD_DATA_REG_Msk               _UINT32_(0xFFFFFFFF)                                 /* (POWERGUARD_DATA_REG) Register Mask  */


/* -------- POWERGUARD_THRESHOLD_LIMIT : (POWERGUARD Offset: 0x0C) (R/W 32) Threshold Limit Register. -------- */
#define POWERGUARD_THRESHOLD_LIMIT_RESETVALUE _UINT32_(0x00)                                       /*  (POWERGUARD_THRESHOLD_LIMIT) Threshold Limit Register.  Reset Value */

#define POWERGUARD_THRESHOLD_LIMIT_BIAS_Pos   _UINT32_(0)                                          /* (POWERGUARD_THRESHOLD_LIMIT) The contents of this field are added to both THRESHOLD_HIGH and THRESHOLD_LOW when generating the comparison thresholds for the high-side and low-side comparators, respectively. Position */
#define POWERGUARD_THRESHOLD_LIMIT_BIAS_Msk   (_UINT32_(0xFF) << POWERGUARD_THRESHOLD_LIMIT_BIAS_Pos) /* (POWERGUARD_THRESHOLD_LIMIT) The contents of this field are added to both THRESHOLD_HIGH and THRESHOLD_LOW when generating the comparison thresholds for the high-side and low-side comparators, respectively. Mask */
#define POWERGUARD_THRESHOLD_LIMIT_BIAS(value) (POWERGUARD_THRESHOLD_LIMIT_BIAS_Msk & (_UINT32_(value) << POWERGUARD_THRESHOLD_LIMIT_BIAS_Pos)) /* Assignment of value for BIAS in the POWERGUARD_THRESHOLD_LIMIT register */
#define POWERGUARD_THRESHOLD_LIMIT_HYSTERESIS_Pos _UINT32_(11)                                         /* (POWERGUARD_THRESHOLD_LIMIT) The contents of this field is added or subtracted both comparator thresholds, based on the hysteresis settings for the comparators. Position */
#define POWERGUARD_THRESHOLD_LIMIT_HYSTERESIS_Msk (_UINT32_(0x1F) << POWERGUARD_THRESHOLD_LIMIT_HYSTERESIS_Pos) /* (POWERGUARD_THRESHOLD_LIMIT) The contents of this field is added or subtracted both comparator thresholds, based on the hysteresis settings for the comparators. Mask */
#define POWERGUARD_THRESHOLD_LIMIT_HYSTERESIS(value) (POWERGUARD_THRESHOLD_LIMIT_HYSTERESIS_Msk & (_UINT32_(value) << POWERGUARD_THRESHOLD_LIMIT_HYSTERESIS_Pos)) /* Assignment of value for HYSTERESIS in the POWERGUARD_THRESHOLD_LIMIT register */
#define POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_LOW_Pos _UINT32_(16)                                         /* (POWERGUARD_THRESHOLD_LIMIT) This field contains the base value for setting the comparison threshold for the low-side comparator. Position */
#define POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_LOW_Msk (_UINT32_(0xFF) << POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_LOW_Pos) /* (POWERGUARD_THRESHOLD_LIMIT) This field contains the base value for setting the comparison threshold for the low-side comparator. Mask */
#define POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_LOW(value) (POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_LOW_Msk & (_UINT32_(value) << POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_LOW_Pos)) /* Assignment of value for THRESHOLD_LOW in the POWERGUARD_THRESHOLD_LIMIT register */
#define POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_HIGH_Pos _UINT32_(24)                                         /* (POWERGUARD_THRESHOLD_LIMIT) This field contains the base value for setting the comparison threshold for the high-side comparator. Position */
#define POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_HIGH_Msk (_UINT32_(0xFF) << POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_HIGH_Pos) /* (POWERGUARD_THRESHOLD_LIMIT) This field contains the base value for setting the comparison threshold for the high-side comparator. Mask */
#define POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_HIGH(value) (POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_HIGH_Msk & (_UINT32_(value) << POWERGUARD_THRESHOLD_LIMIT_THRESHOLD_HIGH_Pos)) /* Assignment of value for THRESHOLD_HIGH in the POWERGUARD_THRESHOLD_LIMIT register */
#define POWERGUARD_THRESHOLD_LIMIT_Msk        _UINT32_(0xFFFFF8FF)                                 /* (POWERGUARD_THRESHOLD_LIMIT) Register Mask  */


/* -------- POWERGUARD_LOW_TIMER : (POWERGUARD Offset: 0x10) (R/W 32) Low Timer Register -------- */
#define POWERGUARD_LOW_TIMER_RESETVALUE       _UINT32_(0x00)                                       /*  (POWERGUARD_LOW_TIMER) Low Timer Register  Reset Value */

#define POWERGUARD_LOW_TIMER_LOW_TIMER_COUNTER_Pos _UINT32_(0)                                          /* (POWERGUARD_LOW_TIMER) Reads of this field provides the current count of the low-side timer. Position */
#define POWERGUARD_LOW_TIMER_LOW_TIMER_COUNTER_Msk (_UINT32_(0xFFF) << POWERGUARD_LOW_TIMER_LOW_TIMER_COUNTER_Pos) /* (POWERGUARD_LOW_TIMER) Reads of this field provides the current count of the low-side timer. Mask */
#define POWERGUARD_LOW_TIMER_LOW_TIMER_COUNTER(value) (POWERGUARD_LOW_TIMER_LOW_TIMER_COUNTER_Msk & (_UINT32_(value) << POWERGUARD_LOW_TIMER_LOW_TIMER_COUNTER_Pos)) /* Assignment of value for LOW_TIMER_COUNTER in the POWERGUARD_LOW_TIMER register */
#define POWERGUARD_LOW_TIMER_LOW_TIMER_LOAD_Pos _UINT32_(12)                                         /* (POWERGUARD_LOW_TIMER) The value written into this field is the Load Count value for the LOW_TIMER_COUNTER. Position */
#define POWERGUARD_LOW_TIMER_LOW_TIMER_LOAD_Msk (_UINT32_(0xFFF) << POWERGUARD_LOW_TIMER_LOW_TIMER_LOAD_Pos) /* (POWERGUARD_LOW_TIMER) The value written into this field is the Load Count value for the LOW_TIMER_COUNTER. Mask */
#define POWERGUARD_LOW_TIMER_LOW_TIMER_LOAD(value) (POWERGUARD_LOW_TIMER_LOW_TIMER_LOAD_Msk & (_UINT32_(value) << POWERGUARD_LOW_TIMER_LOW_TIMER_LOAD_Pos)) /* Assignment of value for LOW_TIMER_LOAD in the POWERGUARD_LOW_TIMER register */
#define POWERGUARD_LOW_TIMER_TEST_BIT_Pos     _UINT32_(30)                                         /* (POWERGUARD_LOW_TIMER) All writes to this register should clear this test bit to 0. Position */
#define POWERGUARD_LOW_TIMER_TEST_BIT_Msk     (_UINT32_(0x1) << POWERGUARD_LOW_TIMER_TEST_BIT_Pos) /* (POWERGUARD_LOW_TIMER) All writes to this register should clear this test bit to 0. Mask */
#define POWERGUARD_LOW_TIMER_TEST_BIT(value)  (POWERGUARD_LOW_TIMER_TEST_BIT_Msk & (_UINT32_(value) << POWERGUARD_LOW_TIMER_TEST_BIT_Pos)) /* Assignment of value for TEST_BIT in the POWERGUARD_LOW_TIMER register */
#define POWERGUARD_LOW_TIMER_LOW_TIMER_RECOVERY_OPTIONS_Pos _UINT32_(31)                                         /* (POWERGUARD_LOW_TIMER) Recovery mode for the low-side timer. Position */
#define POWERGUARD_LOW_TIMER_LOW_TIMER_RECOVERY_OPTIONS_Msk (_UINT32_(0x1) << POWERGUARD_LOW_TIMER_LOW_TIMER_RECOVERY_OPTIONS_Pos) /* (POWERGUARD_LOW_TIMER) Recovery mode for the low-side timer. Mask */
#define POWERGUARD_LOW_TIMER_LOW_TIMER_RECOVERY_OPTIONS(value) (POWERGUARD_LOW_TIMER_LOW_TIMER_RECOVERY_OPTIONS_Msk & (_UINT32_(value) << POWERGUARD_LOW_TIMER_LOW_TIMER_RECOVERY_OPTIONS_Pos)) /* Assignment of value for LOW_TIMER_RECOVERY_OPTIONS in the POWERGUARD_LOW_TIMER register */
#define POWERGUARD_LOW_TIMER_Msk              _UINT32_(0xC0FFFFFF)                                 /* (POWERGUARD_LOW_TIMER) Register Mask  */


/* -------- POWERGUARD_HIGH_TIMER : (POWERGUARD Offset: 0x14) (R/W 32) High Timer Register -------- */
#define POWERGUARD_HIGH_TIMER_RESETVALUE      _UINT32_(0x00)                                       /*  (POWERGUARD_HIGH_TIMER) High Timer Register  Reset Value */

#define POWERGUARD_HIGH_TIMER_HIGH_TIMER_COUNTER_Pos _UINT32_(0)                                          /* (POWERGUARD_HIGH_TIMER) Reads of this field provides the current count of the high-side timer. Position */
#define POWERGUARD_HIGH_TIMER_HIGH_TIMER_COUNTER_Msk (_UINT32_(0xFFF) << POWERGUARD_HIGH_TIMER_HIGH_TIMER_COUNTER_Pos) /* (POWERGUARD_HIGH_TIMER) Reads of this field provides the current count of the high-side timer. Mask */
#define POWERGUARD_HIGH_TIMER_HIGH_TIMER_COUNTER(value) (POWERGUARD_HIGH_TIMER_HIGH_TIMER_COUNTER_Msk & (_UINT32_(value) << POWERGUARD_HIGH_TIMER_HIGH_TIMER_COUNTER_Pos)) /* Assignment of value for HIGH_TIMER_COUNTER in the POWERGUARD_HIGH_TIMER register */
#define POWERGUARD_HIGH_TIMER_HIGH_TIMER_LOAD_Pos _UINT32_(12)                                         /* (POWERGUARD_HIGH_TIMER) The value written into this field is the Load Count value for the HIGH_TIMER_COUNTER. Position */
#define POWERGUARD_HIGH_TIMER_HIGH_TIMER_LOAD_Msk (_UINT32_(0xFFF) << POWERGUARD_HIGH_TIMER_HIGH_TIMER_LOAD_Pos) /* (POWERGUARD_HIGH_TIMER) The value written into this field is the Load Count value for the HIGH_TIMER_COUNTER. Mask */
#define POWERGUARD_HIGH_TIMER_HIGH_TIMER_LOAD(value) (POWERGUARD_HIGH_TIMER_HIGH_TIMER_LOAD_Msk & (_UINT32_(value) << POWERGUARD_HIGH_TIMER_HIGH_TIMER_LOAD_Pos)) /* Assignment of value for HIGH_TIMER_LOAD in the POWERGUARD_HIGH_TIMER register */
#define POWERGUARD_HIGH_TIMER_TEST_BIT_Pos    _UINT32_(30)                                         /* (POWERGUARD_HIGH_TIMER) All writes to this register should clear this test bit to 0. Position */
#define POWERGUARD_HIGH_TIMER_TEST_BIT_Msk    (_UINT32_(0x1) << POWERGUARD_HIGH_TIMER_TEST_BIT_Pos) /* (POWERGUARD_HIGH_TIMER) All writes to this register should clear this test bit to 0. Mask */
#define POWERGUARD_HIGH_TIMER_TEST_BIT(value) (POWERGUARD_HIGH_TIMER_TEST_BIT_Msk & (_UINT32_(value) << POWERGUARD_HIGH_TIMER_TEST_BIT_Pos)) /* Assignment of value for TEST_BIT in the POWERGUARD_HIGH_TIMER register */
#define POWERGUARD_HIGH_TIMER_HIGH_TIMER_RECOVERY_OPTIONS_Pos _UINT32_(31)                                         /* (POWERGUARD_HIGH_TIMER) Recovery mode for the high-side timer. Position */
#define POWERGUARD_HIGH_TIMER_HIGH_TIMER_RECOVERY_OPTIONS_Msk (_UINT32_(0x1) << POWERGUARD_HIGH_TIMER_HIGH_TIMER_RECOVERY_OPTIONS_Pos) /* (POWERGUARD_HIGH_TIMER) Recovery mode for the high-side timer. Mask */
#define POWERGUARD_HIGH_TIMER_HIGH_TIMER_RECOVERY_OPTIONS(value) (POWERGUARD_HIGH_TIMER_HIGH_TIMER_RECOVERY_OPTIONS_Msk & (_UINT32_(value) << POWERGUARD_HIGH_TIMER_HIGH_TIMER_RECOVERY_OPTIONS_Pos)) /* Assignment of value for HIGH_TIMER_RECOVERY_OPTIONS in the POWERGUARD_HIGH_TIMER register */
#define POWERGUARD_HIGH_TIMER_Msk             _UINT32_(0xC0FFFFFF)                                 /* (POWERGUARD_HIGH_TIMER) Register Mask  */


/* -------- POWERGUARD_CTRL_STS : (POWERGUARD Offset: 0x18) (R/W 32) Control and Status Register. -------- */
#define POWERGUARD_CTRL_STS_RESETVALUE        _UINT32_(0x00)                                       /*  (POWERGUARD_CTRL_STS) Control and Status Register.  Reset Value */

#define POWERGUARD_CTRL_STS_CTMER_OUT_HI_ENABLE_Pos _UINT32_(0)                                          /* (POWERGUARD_CTRL_STS) The high-side timer output enable bit. Position */
#define POWERGUARD_CTRL_STS_CTMER_OUT_HI_ENABLE_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_CTMER_OUT_HI_ENABLE_Pos) /* (POWERGUARD_CTRL_STS) The high-side timer output enable bit. Mask */
#define POWERGUARD_CTRL_STS_CTMER_OUT_HI_ENABLE(value) (POWERGUARD_CTRL_STS_CTMER_OUT_HI_ENABLE_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_CTMER_OUT_HI_ENABLE_Pos)) /* Assignment of value for CTMER_OUT_HI_ENABLE in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_CTMER_OUT_LO_ENABLE_Pos _UINT32_(1)                                          /* (POWERGUARD_CTRL_STS) The low-side timer output enable bit. Position */
#define POWERGUARD_CTRL_STS_CTMER_OUT_LO_ENABLE_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_CTMER_OUT_LO_ENABLE_Pos) /* (POWERGUARD_CTRL_STS) The low-side timer output enable bit. Mask */
#define POWERGUARD_CTRL_STS_CTMER_OUT_LO_ENABLE(value) (POWERGUARD_CTRL_STS_CTMER_OUT_LO_ENABLE_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_CTMER_OUT_LO_ENABLE_Pos)) /* Assignment of value for CTMER_OUT_LO_ENABLE in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_FORCE_PROCHOT_ENABLE_Pos _UINT32_(2)                                          /* (POWERGUARD_CTRL_STS) FORCE_PROCHOT Enable bit Position */
#define POWERGUARD_CTRL_STS_FORCE_PROCHOT_ENABLE_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_FORCE_PROCHOT_ENABLE_Pos) /* (POWERGUARD_CTRL_STS) FORCE_PROCHOT Enable bit Mask */
#define POWERGUARD_CTRL_STS_FORCE_PROCHOT_ENABLE(value) (POWERGUARD_CTRL_STS_FORCE_PROCHOT_ENABLE_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_FORCE_PROCHOT_ENABLE_Pos)) /* Assignment of value for FORCE_PROCHOT_ENABLE in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_MANUAL_RECOVERY_Pos _UINT32_(3)                                          /* (POWERGUARD_CTRL_STS) This bit is set to '1b' if either high-side timer or the low-side timer is configured for Manual Recovery Mode and the timer times out and asserts. Position */
#define POWERGUARD_CTRL_STS_MANUAL_RECOVERY_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_MANUAL_RECOVERY_Pos) /* (POWERGUARD_CTRL_STS) This bit is set to '1b' if either high-side timer or the low-side timer is configured for Manual Recovery Mode and the timer times out and asserts. Mask */
#define POWERGUARD_CTRL_STS_MANUAL_RECOVERY(value) (POWERGUARD_CTRL_STS_MANUAL_RECOVERY_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_MANUAL_RECOVERY_Pos)) /* Assignment of value for MANUAL_RECOVERY in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_DATA_MUX_SELECT_Pos _UINT32_(4)                                          /* (POWERGUARD_CTRL_STS) The field controls the read data accessible of the SELECTED_- BYTE0 field of the Data Register. Position */
#define POWERGUARD_CTRL_STS_DATA_MUX_SELECT_Msk (_UINT32_(0x7) << POWERGUARD_CTRL_STS_DATA_MUX_SELECT_Pos) /* (POWERGUARD_CTRL_STS) The field controls the read data accessible of the SELECTED_- BYTE0 field of the Data Register. Mask */
#define POWERGUARD_CTRL_STS_DATA_MUX_SELECT(value) (POWERGUARD_CTRL_STS_DATA_MUX_SELECT_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_DATA_MUX_SELECT_Pos)) /* Assignment of value for DATA_MUX_SELECT in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_PROCHOT_GATE_Pos  _UINT32_(7)                                          /* (POWERGUARD_CTRL_STS) This bit controls the effect of the VCI_OVRD_IN pin on the PROCHOT_IO# Output. Position */
#define POWERGUARD_CTRL_STS_PROCHOT_GATE_Msk  (_UINT32_(0x1) << POWERGUARD_CTRL_STS_PROCHOT_GATE_Pos) /* (POWERGUARD_CTRL_STS) This bit controls the effect of the VCI_OVRD_IN pin on the PROCHOT_IO# Output. Mask */
#define POWERGUARD_CTRL_STS_PROCHOT_GATE(value) (POWERGUARD_CTRL_STS_PROCHOT_GATE_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_PROCHOT_GATE_Pos)) /* Assignment of value for PROCHOT_GATE in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_TEST_DATA_MUX_SELECT_Pos _UINT32_(8)                                          /* (POWERGUARD_CTRL_STS) This bit controls the source of the ADC sample data to the Second Order LPF. Position */
#define POWERGUARD_CTRL_STS_TEST_DATA_MUX_SELECT_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_TEST_DATA_MUX_SELECT_Pos) /* (POWERGUARD_CTRL_STS) This bit controls the source of the ADC sample data to the Second Order LPF. Mask */
#define POWERGUARD_CTRL_STS_TEST_DATA_MUX_SELECT(value) (POWERGUARD_CTRL_STS_TEST_DATA_MUX_SELECT_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_TEST_DATA_MUX_SELECT_Pos)) /* Assignment of value for TEST_DATA_MUX_SELECT in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_PROCHOT_DATA_MUX_SELECT_Pos _UINT32_(9)                                          /* (POWERGUARD_CTRL_STS) This field controls the source of the Prochot Data Mux. Position */
#define POWERGUARD_CTRL_STS_PROCHOT_DATA_MUX_SELECT_Msk (_UINT32_(0x3) << POWERGUARD_CTRL_STS_PROCHOT_DATA_MUX_SELECT_Pos) /* (POWERGUARD_CTRL_STS) This field controls the source of the Prochot Data Mux. Mask */
#define POWERGUARD_CTRL_STS_PROCHOT_DATA_MUX_SELECT(value) (POWERGUARD_CTRL_STS_PROCHOT_DATA_MUX_SELECT_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_PROCHOT_DATA_MUX_SELECT_Pos)) /* Assignment of value for PROCHOT_DATA_MUX_SELECT in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_LOW_COMPARATOR_HYSTERESIS_MODE_Pos _UINT32_(11)                                         /* (POWERGUARD_CTRL_STS) This bit selects Hysteresis Mode for the low-side comparator. Position */
#define POWERGUARD_CTRL_STS_LOW_COMPARATOR_HYSTERESIS_MODE_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_LOW_COMPARATOR_HYSTERESIS_MODE_Pos) /* (POWERGUARD_CTRL_STS) This bit selects Hysteresis Mode for the low-side comparator. Mask */
#define POWERGUARD_CTRL_STS_LOW_COMPARATOR_HYSTERESIS_MODE(value) (POWERGUARD_CTRL_STS_LOW_COMPARATOR_HYSTERESIS_MODE_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_LOW_COMPARATOR_HYSTERESIS_MODE_Pos)) /* Assignment of value for LOW_COMPARATOR_HYSTERESIS_MODE in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_HIGH_COMPARATOR_HYSTERESIS_MODE_Pos _UINT32_(12)                                         /* (POWERGUARD_CTRL_STS) This bit selects Hysteresis Mode for the high-side comparator. Position */
#define POWERGUARD_CTRL_STS_HIGH_COMPARATOR_HYSTERESIS_MODE_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_HIGH_COMPARATOR_HYSTERESIS_MODE_Pos) /* (POWERGUARD_CTRL_STS) This bit selects Hysteresis Mode for the high-side comparator. Mask */
#define POWERGUARD_CTRL_STS_HIGH_COMPARATOR_HYSTERESIS_MODE(value) (POWERGUARD_CTRL_STS_HIGH_COMPARATOR_HYSTERESIS_MODE_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_HIGH_COMPARATOR_HYSTERESIS_MODE_Pos)) /* Assignment of value for HIGH_COMPARATOR_HYSTERESIS_MODE in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_TEST1_Pos         _UINT32_(16)                                         /* (POWERGUARD_CTRL_STS) All writes to this register should clear this test bit to 0. Position */
#define POWERGUARD_CTRL_STS_TEST1_Msk         (_UINT32_(0x1) << POWERGUARD_CTRL_STS_TEST1_Pos)     /* (POWERGUARD_CTRL_STS) All writes to this register should clear this test bit to 0. Mask */
#define POWERGUARD_CTRL_STS_TEST1(value)      (POWERGUARD_CTRL_STS_TEST1_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_TEST1_Pos)) /* Assignment of value for TEST1 in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_TEST2_Pos         _UINT32_(17)                                         /* (POWERGUARD_CTRL_STS) All writes to this register should clear this test bit to 0. Position */
#define POWERGUARD_CTRL_STS_TEST2_Msk         (_UINT32_(0x1) << POWERGUARD_CTRL_STS_TEST2_Pos)     /* (POWERGUARD_CTRL_STS) All writes to this register should clear this test bit to 0. Mask */
#define POWERGUARD_CTRL_STS_TEST2(value)      (POWERGUARD_CTRL_STS_TEST2_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_TEST2_Pos)) /* Assignment of value for TEST2 in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_TEST3_Pos         _UINT32_(18)                                         /* (POWERGUARD_CTRL_STS) All writes to this register should clear this test bit to 0. Position */
#define POWERGUARD_CTRL_STS_TEST3_Msk         (_UINT32_(0x3) << POWERGUARD_CTRL_STS_TEST3_Pos)     /* (POWERGUARD_CTRL_STS) All writes to this register should clear this test bit to 0. Mask */
#define POWERGUARD_CTRL_STS_TEST3(value)      (POWERGUARD_CTRL_STS_TEST3_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_TEST3_Pos)) /* Assignment of value for TEST3 in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_TEST4_Pos         _UINT32_(20)                                         /* (POWERGUARD_CTRL_STS) All writes to this register should clear this test bit to 0. Position */
#define POWERGUARD_CTRL_STS_TEST4_Msk         (_UINT32_(0x3) << POWERGUARD_CTRL_STS_TEST4_Pos)     /* (POWERGUARD_CTRL_STS) All writes to this register should clear this test bit to 0. Mask */
#define POWERGUARD_CTRL_STS_TEST4(value)      (POWERGUARD_CTRL_STS_TEST4_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_TEST4_Pos)) /* Assignment of value for TEST4 in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_BLOCK_DISABLE_Pos _UINT32_(22)                                         /* (POWERGUARD_CTRL_STS) When this bit is set to '1b' the PowerGuard block is disabled and placed in a low power state. Position */
#define POWERGUARD_CTRL_STS_BLOCK_DISABLE_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_BLOCK_DISABLE_Pos) /* (POWERGUARD_CTRL_STS) When this bit is set to '1b' the PowerGuard block is disabled and placed in a low power state. Mask */
#define POWERGUARD_CTRL_STS_BLOCK_DISABLE(value) (POWERGUARD_CTRL_STS_BLOCK_DISABLE_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_BLOCK_DISABLE_Pos)) /* Assignment of value for BLOCK_DISABLE in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_BLOCK_RESET_Pos   _UINT32_(23)                                         /* (POWERGUARD_CTRL_STS) When this bit is set to '1b' the entire block is reset. Position */
#define POWERGUARD_CTRL_STS_BLOCK_RESET_Msk   (_UINT32_(0x1) << POWERGUARD_CTRL_STS_BLOCK_RESET_Pos) /* (POWERGUARD_CTRL_STS) When this bit is set to '1b' the entire block is reset. Mask */
#define POWERGUARD_CTRL_STS_BLOCK_RESET(value) (POWERGUARD_CTRL_STS_BLOCK_RESET_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_BLOCK_RESET_Pos)) /* Assignment of value for BLOCK_RESET in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_CTMR_OUT_LO_Pos   _UINT32_(24)                                         /* (POWERGUARD_CTRL_STS) Status bit of the low-side timer. Position */
#define POWERGUARD_CTRL_STS_CTMR_OUT_LO_Msk   (_UINT32_(0x1) << POWERGUARD_CTRL_STS_CTMR_OUT_LO_Pos) /* (POWERGUARD_CTRL_STS) Status bit of the low-side timer. Mask */
#define POWERGUARD_CTRL_STS_CTMR_OUT_LO(value) (POWERGUARD_CTRL_STS_CTMR_OUT_LO_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_CTMR_OUT_LO_Pos)) /* Assignment of value for CTMR_OUT_LO in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_CTMR_OUT_HI_Pos   _UINT32_(25)                                         /* (POWERGUARD_CTRL_STS) Status bit of the high-side timer. Position */
#define POWERGUARD_CTRL_STS_CTMR_OUT_HI_Msk   (_UINT32_(0x1) << POWERGUARD_CTRL_STS_CTMR_OUT_HI_Pos) /* (POWERGUARD_CTRL_STS) Status bit of the high-side timer. Mask */
#define POWERGUARD_CTRL_STS_CTMR_OUT_HI(value) (POWERGUARD_CTRL_STS_CTMR_OUT_HI_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_CTMR_OUT_HI_Pos)) /* Assignment of value for CTMR_OUT_HI in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_MAN_RECOVERY_OUT_Pos _UINT32_(26)                                         /* (POWERGUARD_CTRL_STS) If both the high-side timer and the low-side timer are configured for Manual Recovery Mode, this bit reports the status of the timer contribution to the ORing Logic. Position */
#define POWERGUARD_CTRL_STS_MAN_RECOVERY_OUT_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_MAN_RECOVERY_OUT_Pos) /* (POWERGUARD_CTRL_STS) If both the high-side timer and the low-side timer are configured for Manual Recovery Mode, this bit reports the status of the timer contribution to the ORing Logic. Mask */
#define POWERGUARD_CTRL_STS_MAN_RECOVERY_OUT(value) (POWERGUARD_CTRL_STS_MAN_RECOVERY_OUT_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_MAN_RECOVERY_OUT_Pos)) /* Assignment of value for MAN_RECOVERY_OUT in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_FORCE_PROCHOT_Pos _UINT32_(27)                                         /* (POWERGUARD_CTRL_STS) Inverted copy of the current state of the input signal FORCE_PROCHOT# from the PROCHOT PWM. Position */
#define POWERGUARD_CTRL_STS_FORCE_PROCHOT_Msk (_UINT32_(0x1) << POWERGUARD_CTRL_STS_FORCE_PROCHOT_Pos) /* (POWERGUARD_CTRL_STS) Inverted copy of the current state of the input signal FORCE_PROCHOT# from the PROCHOT PWM. Mask */
#define POWERGUARD_CTRL_STS_FORCE_PROCHOT(value) (POWERGUARD_CTRL_STS_FORCE_PROCHOT_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_FORCE_PROCHOT_Pos)) /* Assignment of value for FORCE_PROCHOT in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_COUT_LO_Pos       _UINT32_(28)                                         /* (POWERGUARD_CTRL_STS) Current output of the low-side comparator. Position */
#define POWERGUARD_CTRL_STS_COUT_LO_Msk       (_UINT32_(0x1) << POWERGUARD_CTRL_STS_COUT_LO_Pos)   /* (POWERGUARD_CTRL_STS) Current output of the low-side comparator. Mask */
#define POWERGUARD_CTRL_STS_COUT_LO(value)    (POWERGUARD_CTRL_STS_COUT_LO_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_COUT_LO_Pos)) /* Assignment of value for COUT_LO in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_COUT_HI_Pos       _UINT32_(29)                                         /* (POWERGUARD_CTRL_STS) Current output of the high-side comparator. Position */
#define POWERGUARD_CTRL_STS_COUT_HI_Msk       (_UINT32_(0x1) << POWERGUARD_CTRL_STS_COUT_HI_Pos)   /* (POWERGUARD_CTRL_STS) Current output of the high-side comparator. Mask */
#define POWERGUARD_CTRL_STS_COUT_HI(value)    (POWERGUARD_CTRL_STS_COUT_HI_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_COUT_HI_Pos)) /* Assignment of value for COUT_HI in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_PROCHOT_OUT_Pos   _UINT32_(30)                                         /* (POWERGUARD_CTRL_STS) Current output of the ORing Logic. Position */
#define POWERGUARD_CTRL_STS_PROCHOT_OUT_Msk   (_UINT32_(0x1) << POWERGUARD_CTRL_STS_PROCHOT_OUT_Pos) /* (POWERGUARD_CTRL_STS) Current output of the ORing Logic. Mask */
#define POWERGUARD_CTRL_STS_PROCHOT_OUT(value) (POWERGUARD_CTRL_STS_PROCHOT_OUT_Msk & (_UINT32_(value) << POWERGUARD_CTRL_STS_PROCHOT_OUT_Pos)) /* Assignment of value for PROCHOT_OUT in the POWERGUARD_CTRL_STS register */
#define POWERGUARD_CTRL_STS_Msk               _UINT32_(0x7FFF1FFF)                                 /* (POWERGUARD_CTRL_STS) Register Mask  */


/* -------- POWERGUARD_INT_STATUS : (POWERGUARD Offset: 0x1C) (R/W 32) PowerGuard Interrupt Status Register -------- */
#define POWERGUARD_INT_STATUS_RESETVALUE      _UINT32_(0x00)                                       /*  (POWERGUARD_INT_STATUS) PowerGuard Interrupt Status Register  Reset Value */

#define POWERGUARD_INT_STATUS_CT_HI_H2L_Pos   _UINT32_(0)                                          /* (POWERGUARD_INT_STATUS) This bit is set to 1b when the CTMR_OUT_HI in the Control And Status Register transitions from '1b' to '0b'. (R/WC) Position */
#define POWERGUARD_INT_STATUS_CT_HI_H2L_Msk   (_UINT32_(0x1) << POWERGUARD_INT_STATUS_CT_HI_H2L_Pos) /* (POWERGUARD_INT_STATUS) This bit is set to 1b when the CTMR_OUT_HI in the Control And Status Register transitions from '1b' to '0b'. (R/WC) Mask */
#define POWERGUARD_INT_STATUS_CT_HI_H2L(value) (POWERGUARD_INT_STATUS_CT_HI_H2L_Msk & (_UINT32_(value) << POWERGUARD_INT_STATUS_CT_HI_H2L_Pos)) /* Assignment of value for CT_HI_H2L in the POWERGUARD_INT_STATUS register */
#define POWERGUARD_INT_STATUS_CT_LO_H2L_Pos   _UINT32_(1)                                          /* (POWERGUARD_INT_STATUS) This bit is set to 1b when the CTMR_OUT_LO in the Control And Status Register transitions from '1b' to '0b'. (R/WC) Position */
#define POWERGUARD_INT_STATUS_CT_LO_H2L_Msk   (_UINT32_(0x1) << POWERGUARD_INT_STATUS_CT_LO_H2L_Pos) /* (POWERGUARD_INT_STATUS) This bit is set to 1b when the CTMR_OUT_LO in the Control And Status Register transitions from '1b' to '0b'. (R/WC) Mask */
#define POWERGUARD_INT_STATUS_CT_LO_H2L(value) (POWERGUARD_INT_STATUS_CT_LO_H2L_Msk & (_UINT32_(value) << POWERGUARD_INT_STATUS_CT_LO_H2L_Pos)) /* Assignment of value for CT_LO_H2L in the POWERGUARD_INT_STATUS register */
#define POWERGUARD_INT_STATUS_CT_HI_L2H_Pos   _UINT32_(2)                                          /* (POWERGUARD_INT_STATUS) This bit is set to 1b when the CTMR_OUT_HI in the Control And Status Register transitions from '0b' to '1b'. (R/WC) Position */
#define POWERGUARD_INT_STATUS_CT_HI_L2H_Msk   (_UINT32_(0x1) << POWERGUARD_INT_STATUS_CT_HI_L2H_Pos) /* (POWERGUARD_INT_STATUS) This bit is set to 1b when the CTMR_OUT_HI in the Control And Status Register transitions from '0b' to '1b'. (R/WC) Mask */
#define POWERGUARD_INT_STATUS_CT_HI_L2H(value) (POWERGUARD_INT_STATUS_CT_HI_L2H_Msk & (_UINT32_(value) << POWERGUARD_INT_STATUS_CT_HI_L2H_Pos)) /* Assignment of value for CT_HI_L2H in the POWERGUARD_INT_STATUS register */
#define POWERGUARD_INT_STATUS_CT_LO_L2H_Pos   _UINT32_(3)                                          /* (POWERGUARD_INT_STATUS) This bit is set to 1b when the CTMR_OUT_LO in the Control And Status Register transitions from '0b' to '1b'. (R/WC) Position */
#define POWERGUARD_INT_STATUS_CT_LO_L2H_Msk   (_UINT32_(0x1) << POWERGUARD_INT_STATUS_CT_LO_L2H_Pos) /* (POWERGUARD_INT_STATUS) This bit is set to 1b when the CTMR_OUT_LO in the Control And Status Register transitions from '0b' to '1b'. (R/WC) Mask */
#define POWERGUARD_INT_STATUS_CT_LO_L2H(value) (POWERGUARD_INT_STATUS_CT_LO_L2H_Msk & (_UINT32_(value) << POWERGUARD_INT_STATUS_CT_LO_L2H_Pos)) /* Assignment of value for CT_LO_L2H in the POWERGUARD_INT_STATUS register */
#define POWERGUARD_INT_STATUS_FORCE_PROCHOT_Pos _UINT32_(4)                                          /* (POWERGUARD_INT_STATUS) This bit is set to '1b' if the FORCE_PROCHOT# input from the PROCHOT PWM is low (asserted). (R/WC) Position */
#define POWERGUARD_INT_STATUS_FORCE_PROCHOT_Msk (_UINT32_(0x1) << POWERGUARD_INT_STATUS_FORCE_PROCHOT_Pos) /* (POWERGUARD_INT_STATUS) This bit is set to '1b' if the FORCE_PROCHOT# input from the PROCHOT PWM is low (asserted). (R/WC) Mask */
#define POWERGUARD_INT_STATUS_FORCE_PROCHOT(value) (POWERGUARD_INT_STATUS_FORCE_PROCHOT_Msk & (_UINT32_(value) << POWERGUARD_INT_STATUS_FORCE_PROCHOT_Pos)) /* Assignment of value for FORCE_PROCHOT in the POWERGUARD_INT_STATUS register */
#define POWERGUARD_INT_STATUS_Msk             _UINT32_(0x0000001F)                                 /* (POWERGUARD_INT_STATUS) Register Mask  */


/* -------- POWERGUARD_IEN : (POWERGUARD Offset: 0x20) (R/W 32) PowerGuard Interrupt Enable Register -------- */
#define POWERGUARD_IEN_RESETVALUE             _UINT32_(0x00)                                       /*  (POWERGUARD_IEN) PowerGuard Interrupt Enable Register  Reset Value */

#define POWERGUARD_IEN_CT_HI_H2L_ENABLE_Pos   _UINT32_(0)                                          /* (POWERGUARD_IEN) This bit is used to enable/disable the CTMR_OUT_HI interrupt. Position */
#define POWERGUARD_IEN_CT_HI_H2L_ENABLE_Msk   (_UINT32_(0x1) << POWERGUARD_IEN_CT_HI_H2L_ENABLE_Pos) /* (POWERGUARD_IEN) This bit is used to enable/disable the CTMR_OUT_HI interrupt. Mask */
#define POWERGUARD_IEN_CT_HI_H2L_ENABLE(value) (POWERGUARD_IEN_CT_HI_H2L_ENABLE_Msk & (_UINT32_(value) << POWERGUARD_IEN_CT_HI_H2L_ENABLE_Pos)) /* Assignment of value for CT_HI_H2L_ENABLE in the POWERGUARD_IEN register */
#define POWERGUARD_IEN_CT_LO_H2L_ENABLE_Pos   _UINT32_(1)                                          /* (POWERGUARD_IEN) This bit is used to enable/disable the CTMR_OUT_LO interrupt. Position */
#define POWERGUARD_IEN_CT_LO_H2L_ENABLE_Msk   (_UINT32_(0x1) << POWERGUARD_IEN_CT_LO_H2L_ENABLE_Pos) /* (POWERGUARD_IEN) This bit is used to enable/disable the CTMR_OUT_LO interrupt. Mask */
#define POWERGUARD_IEN_CT_LO_H2L_ENABLE(value) (POWERGUARD_IEN_CT_LO_H2L_ENABLE_Msk & (_UINT32_(value) << POWERGUARD_IEN_CT_LO_H2L_ENABLE_Pos)) /* Assignment of value for CT_LO_H2L_ENABLE in the POWERGUARD_IEN register */
#define POWERGUARD_IEN_CT_HI_L2H_ENABLE_Pos   _UINT32_(2)                                          /* (POWERGUARD_IEN) This bit is used to enable/disable the CTMR_OUT_HI interrupt. Position */
#define POWERGUARD_IEN_CT_HI_L2H_ENABLE_Msk   (_UINT32_(0x1) << POWERGUARD_IEN_CT_HI_L2H_ENABLE_Pos) /* (POWERGUARD_IEN) This bit is used to enable/disable the CTMR_OUT_HI interrupt. Mask */
#define POWERGUARD_IEN_CT_HI_L2H_ENABLE(value) (POWERGUARD_IEN_CT_HI_L2H_ENABLE_Msk & (_UINT32_(value) << POWERGUARD_IEN_CT_HI_L2H_ENABLE_Pos)) /* Assignment of value for CT_HI_L2H_ENABLE in the POWERGUARD_IEN register */
#define POWERGUARD_IEN_CT_LO_L2H_ENABLE_Pos   _UINT32_(3)                                          /* (POWERGUARD_IEN) This bit is used to enable/disable the CTMR_OUT_LO interrupt. Position */
#define POWERGUARD_IEN_CT_LO_L2H_ENABLE_Msk   (_UINT32_(0x1) << POWERGUARD_IEN_CT_LO_L2H_ENABLE_Pos) /* (POWERGUARD_IEN) This bit is used to enable/disable the CTMR_OUT_LO interrupt. Mask */
#define POWERGUARD_IEN_CT_LO_L2H_ENABLE(value) (POWERGUARD_IEN_CT_LO_L2H_ENABLE_Msk & (_UINT32_(value) << POWERGUARD_IEN_CT_LO_L2H_ENABLE_Pos)) /* Assignment of value for CT_LO_L2H_ENABLE in the POWERGUARD_IEN register */
#define POWERGUARD_IEN_FORCE_PROCHOT_ENABLE_Pos _UINT32_(4)                                          /* (POWERGUARD_IEN) This bit is used to enable/disable the FORCE_PROCHOT# interrupt. Position */
#define POWERGUARD_IEN_FORCE_PROCHOT_ENABLE_Msk (_UINT32_(0x1) << POWERGUARD_IEN_FORCE_PROCHOT_ENABLE_Pos) /* (POWERGUARD_IEN) This bit is used to enable/disable the FORCE_PROCHOT# interrupt. Mask */
#define POWERGUARD_IEN_FORCE_PROCHOT_ENABLE(value) (POWERGUARD_IEN_FORCE_PROCHOT_ENABLE_Msk & (_UINT32_(value) << POWERGUARD_IEN_FORCE_PROCHOT_ENABLE_Pos)) /* Assignment of value for FORCE_PROCHOT_ENABLE in the POWERGUARD_IEN register */
#define POWERGUARD_IEN_Msk                    _UINT32_(0x0000001F)                                 /* (POWERGUARD_IEN) Register Mask  */


/* POWERGUARD register offsets definitions */
#define POWERGUARD_LPF1_FREQ_CUTOFF_RATE_REG_OFST _UINT32_(0x00)      /* (POWERGUARD_LPF1_FREQ_CUTOFF_RATE) LPF1 Frequency Cut-off Rate Register Offset */
#define POWERGUARD_LPF2_FREQ_CUTOFF_RATE_REG_OFST _UINT32_(0x04)      /* (POWERGUARD_LPF2_FREQ_CUTOFF_RATE) LPF2 Frequency Cut-off Rate Register Offset */
#define POWERGUARD_DATA_REG_REG_OFST   _UINT32_(0x08)      /* (POWERGUARD_DATA_REG) Data Register Offset */
#define POWERGUARD_THRESHOLD_LIMIT_REG_OFST _UINT32_(0x0C)      /* (POWERGUARD_THRESHOLD_LIMIT) Threshold Limit Register. Offset */
#define POWERGUARD_LOW_TIMER_REG_OFST  _UINT32_(0x10)      /* (POWERGUARD_LOW_TIMER) Low Timer Register Offset */
#define POWERGUARD_HIGH_TIMER_REG_OFST _UINT32_(0x14)      /* (POWERGUARD_HIGH_TIMER) High Timer Register Offset */
#define POWERGUARD_CTRL_STS_REG_OFST   _UINT32_(0x18)      /* (POWERGUARD_CTRL_STS) Control and Status Register. Offset */
#define POWERGUARD_INT_STATUS_REG_OFST _UINT32_(0x1C)      /* (POWERGUARD_INT_STATUS) PowerGuard Interrupt Status Register Offset */
#define POWERGUARD_IEN_REG_OFST        _UINT32_(0x20)      /* (POWERGUARD_IEN) PowerGuard Interrupt Enable Register Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* POWERGUARD register API structure */
typedef struct
{  /* This block monitors PowerGuard output signals (or locked rotor signals) from        various types of fans, and determines their speed. */
  __IO  uint32_t                       POWERGUARD_LPF1_FREQ_CUTOFF_RATE; /* Offset: 0x00 (R/W  32) LPF1 Frequency Cut-off Rate Register */
  __IO  uint32_t                       POWERGUARD_LPF2_FREQ_CUTOFF_RATE; /* Offset: 0x04 (R/W  32) LPF2 Frequency Cut-off Rate Register */
  __IO  uint32_t                       POWERGUARD_DATA_REG; /* Offset: 0x08 (R/W  32) Data Register */
  __IO  uint32_t                       POWERGUARD_THRESHOLD_LIMIT; /* Offset: 0x0C (R/W  32) Threshold Limit Register. */
  __IO  uint32_t                       POWERGUARD_LOW_TIMER; /* Offset: 0x10 (R/W  32) Low Timer Register */
  __IO  uint32_t                       POWERGUARD_HIGH_TIMER; /* Offset: 0x14 (R/W  32) High Timer Register */
  __IO  uint32_t                       POWERGUARD_CTRL_STS; /* Offset: 0x18 (R/W  32) Control and Status Register. */
  __IO  uint32_t                       POWERGUARD_INT_STATUS; /* Offset: 0x1C (R/W  32) PowerGuard Interrupt Status Register */
  __IO  uint32_t                       POWERGUARD_IEN;     /* Offset: 0x20 (R/W  32) PowerGuard Interrupt Enable Register */
} powerguard_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_POWERGUARD_COMPONENT_H_ */
