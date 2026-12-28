/*
 * Copyright (c) 2026 MikroElektronika d.o.o. All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/*!
 * @file  mcu.h
 * @brief Renesas SmartBond DA14585 device header.
 * @note  Generated for MikroE implementation from the register tables of the data sheet DA14585 Revision 3.4, 14-Mar-2022.
 */

#ifndef DA14585_H
#define DA14585_H

#ifdef __cplusplus
extern "C" {
#endif

/* Interrupt numbers */

typedef enum
{
    Reset_IRQn                   = -15,
    NonMaskableInt_IRQn          = -14,
    HardFault_IRQn               = -13,
    SVCall_IRQn                  = -5,
    PendSV_IRQn                  = -2,
    SysTick_IRQn                 = -1,
    BLE_WAKEUP_LP_IRQn           = 0,
    BLE_GEN_IRQn                 = 1,
    UART_IRQn                    = 2,
    UART2_IRQn                   = 3,
    I2C_IRQn                     = 4,
    SPI_IRQn                     = 5,
    ADC_IRQn                     = 6,
    KEYBRD_IRQn                  = 7,
    BLE_RF_DIAG_IRQn             = 8,
    RF_CAL_IRQn                  = 9,
    GPIO0_IRQn                   = 10,
    GPIO1_IRQn                   = 11,
    GPIO2_IRQn                   = 12,
    GPIO3_IRQn                   = 13,
    GPIO4_IRQn                   = 14,
    SWTIM_IRQn                   = 15,
    WKUP_QUADEC_IRQn             = 16,
    PCM_IRQn                     = 17,
    SRC_IN_IRQn                  = 18,
    SRC_OUT_IRQn                 = 19,
    DMA_IRQn                     = 20
} IRQn_Type;

#define __CM0_REV            0x0000U
#define __MPU_PRESENT             0U
#define __VTOR_PRESENT            0U
#define __NVIC_PRIO_BITS          2U
#define __Vendor_SysTickConfig    0U
#include "core_cm0.h"

#include <stdint.h>

/* Registers */
typedef struct
{
    __IOM uint16_t CLK_REF_SEL_REG;                                /* 0x000 */
    __IOM uint16_t CLK_REF_CNT_REG;                                /* 0x002 */
    __IM  uint16_t CLK_REF_VAL_L_REG;                              /* 0x004 */
    __IM  uint16_t CLK_REF_VAL_H_REG;                              /* 0x006 */
} ANAMISC_Type;

typedef struct
{
    __IOM uint32_t SRC1_CTRL_REG;                                  /* 0x000 */
    __IOM uint32_t SRC1_IN_FS_REG;                                 /* 0x004 */
    __IOM uint32_t SRC1_OUT_FS_REG;                                /* 0x008 */
    __IOM uint32_t SRC1_IN1_REG;                                   /* 0x00C */
    __IOM uint32_t SRC1_IN2_REG;                                   /* 0x010 */
    __IM  uint32_t SRC1_OUT1_REG;                                  /* 0x014 */
    __IM  uint32_t SRC1_OUT2_REG;                                  /* 0x018 */
    __IOM uint32_t APU_MUX_REG;                                    /* 0x01C */
    __IOM uint32_t COEF10_SET1_REG;                                /* 0x020 */
    __IOM uint32_t COEF32_SET1_REG;                                /* 0x024 */
    __IOM uint32_t COEF54_SET1_REG;                                /* 0x028 */
    __IOM uint32_t COEF76_SET1_REG;                                /* 0x02C */
    __IOM uint32_t COEF98_SET1_REG;                                /* 0x030 */
    __IOM uint32_t COEF0A_SET1_REG;                                /* 0x034 */
    __IM  uint32_t RESERVED0[50];
    __IOM uint32_t PCM1_CTRL_REG;                                  /* 0x100 */
    __IM  uint32_t PCM1_IN1_REG;                                   /* 0x104 */
    __IM  uint32_t PCM1_IN2_REG;                                   /* 0x108 */
    __IOM uint32_t PCM1_OUT1_REG;                                  /* 0x10C */
    __IOM uint32_t PCM1_OUT2_REG;                                  /* 0x110 */
} APU_Type;

typedef struct
{
    __IOM uint32_t BLE_RWBLECNTL_REG;                              /* 0x000 */
    __IM  uint32_t BLE_VERSION_REG;                                /* 0x004 */
    __IM  uint32_t BLE_RWBLECONF_REG;                              /* 0x008 */
    __IOM uint32_t BLE_INTCNTL_REG;                                /* 0x00C */
    __IM  uint32_t BLE_INTSTAT_REG;                                /* 0x010 */
    __IM  uint32_t BLE_INTRAWSTAT_REG;                             /* 0x014 */
    __IOM uint32_t BLE_INTACK_REG;                                 /* 0x018 */
    __IM  uint32_t BLE_BASETIMECNT_REG;                            /* 0x01C */
    __IM  uint32_t BLE_FINETIMECNT_REG;                            /* 0x020 */
    __IOM uint32_t BLE_BDADDRL_REG;                                /* 0x024 */
    __IOM uint32_t BLE_BDADDRU_REG;                                /* 0x028 */
    __IOM uint32_t BLE_CURRENTRXDESCPTR_REG;                       /* 0x02C */
    __IOM uint32_t BLE_DEEPSLCNTL_REG;                             /* 0x030 */
    __IOM uint32_t BLE_DEEPSLWKUP_REG;                             /* 0x034 */
    __IM  uint32_t BLE_DEEPSLSTAT_REG;                             /* 0x038 */
    __IOM uint32_t BLE_ENBPRESET_REG;                              /* 0x03C */
    __IOM uint32_t BLE_FINECNTCORR_REG;                            /* 0x040 */
    __IOM uint32_t BLE_BASETIMECNTCORR_REG;                        /* 0x044 */
    __IM  uint32_t RESERVED0[2];
    __IOM uint32_t BLE_DIAGCNTL_REG;                               /* 0x050 */
    __IM  uint32_t BLE_DIAGSTAT_REG;                               /* 0x054 */
    __IOM uint32_t BLE_DEBUGADDMAX_REG;                            /* 0x058 */
    __IOM uint32_t BLE_DEBUGADDMIN_REG;                            /* 0x05C */
    __IM  uint32_t BLE_ERRORTYPESTAT_REG;                          /* 0x060 */
    __IOM uint32_t BLE_SWPROFILING_REG;                            /* 0x064 */
    __IM  uint32_t RESERVED1[2];
    __IOM uint32_t BLE_RADIOCNTL0_REG;                             /* 0x070 */
    __IOM uint32_t BLE_RADIOCNTL1_REG;                             /* 0x074 */
    __IOM uint32_t BLE_RADIOCNTL2_REG;                             /* 0x078 */
    __IOM uint32_t BLE_RADIOCNTL3_REG;                             /* 0x07C */
    __IOM uint32_t BLE_RADIOPWRUPDN_REG;                           /* 0x080 */
    __IM  uint32_t RESERVED2[3];
    __IOM uint32_t BLE_ADVCHMAP_REG;                               /* 0x090 */
    __IM  uint32_t RESERVED3[3];
    __IOM uint32_t BLE_ADVTIM_REG;                                 /* 0x0A0 */
    __IM  uint32_t BLE_ACTSCANSTAT_REG;                            /* 0x0A4 */
    __IM  uint32_t RESERVED4[2];
    __IOM uint32_t BLE_WLPUBADDPTR_REG;                            /* 0x0B0 */
    __IOM uint32_t BLE_WLPRIVADDPTR_REG;                           /* 0x0B4 */
    __IOM uint32_t BLE_WLNBDEV_REG;                                /* 0x0B8 */
    __IM  uint32_t RESERVED5;
    __IOM uint32_t BLE_AESCNTL_REG;                                /* 0x0C0 */
    __IOM uint32_t BLE_AESKEY31_0_REG;                             /* 0x0C4 */
    __IOM uint32_t BLE_AESKEY63_32_REG;                            /* 0x0C8 */
    __IOM uint32_t BLE_AESKEY95_64_REG;                            /* 0x0CC */
    __IOM uint32_t BLE_AESKEY127_96_REG;                           /* 0x0D0 */
    __IOM uint32_t BLE_AESPTR_REG;                                 /* 0x0D4 */
    __IM  uint32_t BLE_TXMICVAL_REG;                               /* 0x0D8 */
    __IM  uint32_t BLE_RXMICVAL_REG;                               /* 0x0DC */
    __IOM uint32_t BLE_RFTESTCNTL_REG;                             /* 0x0E0 */
    __IM  uint32_t BLE_RFTESTTXSTAT_REG;                           /* 0x0E4 */
    __IM  uint32_t BLE_RFTESTRXSTAT_REG;                           /* 0x0E8 */
    __IM  uint32_t RESERVED6;
    __IOM uint32_t BLE_TIMGENCNTL_REG;                             /* 0x0F0 */
    __IOM uint32_t BLE_GROSSTIMTGT_REG;                            /* 0x0F4 */
    __IOM uint32_t BLE_FINETIMTGT_REG;                             /* 0x0F8 */
    __IOM uint32_t BLE_SAMPLECLK_REG;                              /* 0x0FC */
    __IOM uint32_t BLE_COEXIFCNTL0_REG;                            /* 0x100 */
    __IOM uint32_t BLE_COEXIFCNTL1_REG;                            /* 0x104 */
    __IOM uint32_t BLE_BLEMPRIO0_REG;                              /* 0x108 */
    __IOM uint32_t BLE_BLEMPRIO1_REG;                              /* 0x10C */
    __IM  uint32_t RESERVED7[60];
    __IOM uint32_t BLE_CNTL2_REG;                                  /* 0x200 */
    __IM  uint32_t RESERVED8;
    __IOM uint32_t BLE_EM_BASE_REG;                                /* 0x208 */
    __IOM uint32_t BLE_DIAGCNTL2_REG;                              /* 0x20C */
    __IOM uint32_t BLE_DIAGCNTL3_REG;                              /* 0x210 */
} BLE_Type;

typedef struct
{
    __IOM uint16_t CLK_AMBA_REG;                                   /* 0x000 */
    __IOM uint16_t CLK_FREQ_TRIM_REG;                              /* 0x002 */
    __IOM uint16_t CLK_PER_REG;                                    /* 0x004 */
    __IM  uint16_t RESERVED0;
    __IOM uint16_t CLK_RADIO_REG;                                  /* 0x008 */
    __IOM uint16_t CLK_CTRL_REG;                                   /* 0x00A */
    __IM  uint16_t RESERVED1[2];
    __IOM uint16_t PMU_CTRL_REG;                                   /* 0x010 */
    __IOM uint16_t SYS_CTRL_REG;                                   /* 0x012 */
    __IM  uint16_t SYS_STAT_REG;                                   /* 0x014 */
    __IOM uint16_t TRIM_CTRL_REG;                                  /* 0x016 */
    __IM  uint16_t RESERVED2[4];
    __IOM uint16_t CLK_32K_REG;                                    /* 0x020 */
    __IOM uint16_t CLK_16M_REG;                                    /* 0x022 */
    __IOM uint16_t CLK_RCX20K_REG;                                 /* 0x024 */
    __IM  uint16_t RESERVED3;
    __IOM uint16_t BANDGAP_REG;                                    /* 0x028 */
    __IOM uint16_t ANA_STATUS_REG;                                 /* 0x02A */
    __IM  uint16_t RESERVED4[10];
    __IOM uint16_t POR_PIN_REG;                                    /* 0x040 */
    __IOM uint16_t POR_TIMER_REG;                                  /* 0x042 */
} CRG_Type;

typedef struct
{
    __IOM uint16_t PCM_DIV_REG;                                    /* 0x000 */
    __IOM uint16_t PCM_FDIV_REG;                                   /* 0x002 */
    __IOM uint16_t PDM_DIV_REG;                                    /* 0x004 */
    __IOM uint16_t SRC_DIV_REG;                                    /* 0x006 */
} PCM_Type;

typedef struct
{
    __IOM uint16_t DCDC_CTRL_REG;                                  /* 0x000 */
    __IOM uint16_t DCDC_CTRL2_REG;                                 /* 0x002 */
    __IOM uint16_t DCDC_CTRL3_REG;                                 /* 0x004 */
} DCDC_Type;

typedef struct
{
    __IOM uint16_t DMA0_A_STARTL_REG;                              /* 0x000 */
    __IOM uint16_t DMA0_A_STARTH_REG;                              /* 0x002 */
    __IOM uint16_t DMA0_B_STARTL_REG;                              /* 0x004 */
    __IOM uint16_t DMA0_B_STARTH_REG;                              /* 0x006 */
    __IOM uint16_t DMA0_INT_REG;                                   /* 0x008 */
    __IOM uint16_t DMA0_LEN_REG;                                   /* 0x00A */
    __IOM uint16_t DMA0_CTRL_REG;                                  /* 0x00C */
    __IM  uint16_t DMA0_IDX_REG;                                   /* 0x00E */
    __IOM uint16_t DMA1_A_STARTL_REG;                              /* 0x010 */
    __IOM uint16_t DMA1_A_STARTH_REG;                              /* 0x012 */
    __IOM uint16_t DMA1_B_STARTL_REG;                              /* 0x014 */
    __IOM uint16_t DMA1_B_STARTH_REG;                              /* 0x016 */
    __IOM uint16_t DMA1_INT_REG;                                   /* 0x018 */
    __IOM uint16_t DMA1_LEN_REG;                                   /* 0x01A */
    __IOM uint16_t DMA1_CTRL_REG;                                  /* 0x01C */
    __IM  uint16_t DMA1_IDX_REG;                                   /* 0x01E */
    __IOM uint16_t DMA2_A_STARTL_REG;                              /* 0x020 */
    __IOM uint16_t DMA2_A_STARTH_REG;                              /* 0x022 */
    __IOM uint16_t DMA2_B_STARTL_REG;                              /* 0x024 */
    __IOM uint16_t DMA2_B_STARTH_REG;                              /* 0x026 */
    __IOM uint16_t DMA2_INT_REG;                                   /* 0x028 */
    __IOM uint16_t DMA2_LEN_REG;                                   /* 0x02A */
    __IOM uint16_t DMA2_CTRL_REG;                                  /* 0x02C */
    __IM  uint16_t DMA2_IDX_REG;                                   /* 0x02E */
    __IOM uint16_t DMA3_A_STARTL_REG;                              /* 0x030 */
    __IOM uint16_t DMA3_A_STARTH_REG;                              /* 0x032 */
    __IOM uint16_t DMA3_B_STARTL_REG;                              /* 0x034 */
    __IOM uint16_t DMA3_B_STARTH_REG;                              /* 0x036 */
    __IOM uint16_t DMA3_INT_REG;                                   /* 0x038 */
    __IOM uint16_t DMA3_LEN_REG;                                   /* 0x03A */
    __IOM uint16_t DMA3_CTRL_REG;                                  /* 0x03C */
    __IM  uint16_t DMA3_IDX_REG;                                   /* 0x03E */
    __IM  uint16_t RESERVED0[32];
    __IOM uint16_t DMA_REQ_MUX_REG;                                /* 0x080 */
    __IM  uint16_t DMA_INT_STATUS_REG;                             /* 0x082 */
    __IOM uint16_t DMA_CLEAR_INT_REG;                              /* 0x084 */
} DMA_Type;

typedef struct
{
    __IOM uint16_t GP_ADC_CTRL_REG;                                /* 0x000 */
    __IOM uint16_t GP_ADC_CTRL2_REG;                               /* 0x002 */
    __IOM uint16_t GP_ADC_OFFP_REG;                                /* 0x004 */
    __IOM uint16_t GP_ADC_OFFN_REG;                                /* 0x006 */
    __IOM uint16_t GP_ADC_CLEAR_INT_REG;                           /* 0x008 */
    __IOM uint16_t GP_ADC_RESULT_REG;                              /* 0x00A */
    __IOM uint16_t GP_ADC_DELAY_REG;                               /* 0x00C */
    __IOM uint16_t GP_ADC_DELAY2_REG;                              /* 0x00E */
} GPADC_Type;

typedef struct
{
    __IOM uint16_t P0_DATA_REG;                                    /* 0x000 */
    __IOM uint16_t P0_SET_DATA_REG;                                /* 0x002 */
    __IOM uint16_t P0_RESET_DATA_REG;                              /* 0x004 */
    __IOM uint16_t P00_MODE_REG;                                   /* 0x006 */
    __IOM uint16_t P01_MODE_REG;                                   /* 0x008 */
    __IOM uint16_t P02_MODE_REG;                                   /* 0x00A */
    __IOM uint16_t P03_MODE_REG;                                   /* 0x00C */
    __IOM uint16_t P04_MODE_REG;                                   /* 0x00E */
    __IOM uint16_t P05_MODE_REG;                                   /* 0x010 */
    __IOM uint16_t P06_MODE_REG;                                   /* 0x012 */
    __IOM uint16_t P07_MODE_REG;                                   /* 0x014 */
    __IM  uint16_t RESERVED0[5];
    __IOM uint16_t P1_DATA_REG;                                    /* 0x020 */
    __IOM uint16_t P1_SET_DATA_REG;                                /* 0x022 */
    __IOM uint16_t P1_RESET_DATA_REG;                              /* 0x024 */
    __IOM uint16_t P10_MODE_REG;                                   /* 0x026 */
    __IOM uint16_t P11_MODE_REG;                                   /* 0x028 */
    __IOM uint16_t P12_MODE_REG;                                   /* 0x02A */
    __IOM uint16_t P13_MODE_REG;                                   /* 0x02C */
    __IOM uint16_t P14_MODE_REG;                                   /* 0x02E */
    __IOM uint16_t P15_MODE_REG;                                   /* 0x030 */
    __IM  uint16_t RESERVED1[7];
    __IOM uint16_t P2_DATA_REG;                                    /* 0x040 */
    __IOM uint16_t P2_SET_DATA_REG;                                /* 0x042 */
    __IOM uint16_t P2_RESET_DATA_REG;                              /* 0x044 */
    __IOM uint16_t P20_MODE_REG;                                   /* 0x046 */
    __IOM uint16_t P21_MODE_REG;                                   /* 0x048 */
    __IOM uint16_t P22_MODE_REG;                                   /* 0x04A */
    __IOM uint16_t P23_MODE_REG;                                   /* 0x04C */
    __IOM uint16_t P24_MODE_REG;                                   /* 0x04E */
    __IOM uint16_t P25_MODE_REG;                                   /* 0x050 */
    __IOM uint16_t P26_MODE_REG;                                   /* 0x052 */
    __IOM uint16_t P27_MODE_REG;                                   /* 0x054 */
    __IOM uint16_t P28_MODE_REG;                                   /* 0x056 */
    __IOM uint16_t P29_MODE_REG;                                   /* 0x058 */
    __IM  uint16_t RESERVED2[11];
    __IOM uint16_t P01_PADPWR_CTRL_REG;                            /* 0x070 */
    __IOM uint16_t P2_PADPWR_CTRL_REG;                             /* 0x072 */
    __IOM uint16_t P3_PADPWR_CTRL_REG;                             /* 0x074 */
    __IM  uint16_t RESERVED3[5];
    __IOM uint16_t P3_DATA_REG;                                    /* 0x080 */
    __IOM uint16_t P3_SET_DATA_REG;                                /* 0x082 */
    __IOM uint16_t P3_RESET_DATA_REG;                              /* 0x084 */
    __IOM uint16_t P30_MODE_REG;                                   /* 0x086 */
    __IOM uint16_t P31_MODE_REG;                                   /* 0x088 */
    __IOM uint16_t P32_MODE_REG;                                   /* 0x08A */
    __IOM uint16_t P33_MODE_REG;                                   /* 0x08C */
    __IOM uint16_t P34_MODE_REG;                                   /* 0x08E */
    __IOM uint16_t P35_MODE_REG;                                   /* 0x090 */
    __IOM uint16_t P36_MODE_REG;                                   /* 0x092 */
    __IOM uint16_t P37_MODE_REG;                                   /* 0x094 */
} GPIO_Type;

typedef struct
{
    __IOM uint16_t SET_FREEZE_REG;                                 /* 0x000 */
    __IOM uint16_t RESET_FREEZE_REG;                               /* 0x002 */
    __IOM uint16_t DEBUG_REG;                                      /* 0x004 */
    __IOM uint16_t GP_STATUS_REG;                                  /* 0x006 */
    __IOM uint16_t GP_CONTROL_REG;                                 /* 0x008 */
    __IOM uint16_t BLE_FINECNT_SAMP_REG;                           /* 0x00A */
} GPREG_Type;

typedef struct
{
    __IOM uint16_t I2C_CON_REG;                                    /* 0x000 */
    __IM  uint16_t RESERVED0;
    __IOM uint16_t I2C_TAR_REG;                                    /* 0x004 */
    __IM  uint16_t RESERVED1;
    __IOM uint16_t I2C_SAR_REG;                                    /* 0x008 */
    __IM  uint16_t RESERVED2[3];
    __IOM uint16_t I2C_DATA_CMD_REG;                               /* 0x010 */
    __IM  uint16_t RESERVED3;
    __IOM uint16_t I2C_SS_SCL_HCNT_REG;                            /* 0x014 */
    __IM  uint16_t RESERVED4;
    __IOM uint16_t I2C_SS_SCL_LCNT_REG;                            /* 0x018 */
    __IM  uint16_t RESERVED5;
    __IOM uint16_t I2C_FS_SCL_HCNT_REG;                            /* 0x01C */
    __IM  uint16_t RESERVED6;
    __IOM uint16_t I2C_FS_SCL_LCNT_REG;                            /* 0x020 */
    __IM  uint16_t RESERVED7[5];
    __IOM uint16_t I2C_INTR_STAT_REG;                              /* 0x02C */
    __IM  uint16_t RESERVED8;
    __IOM uint16_t I2C_INTR_MASK_REG;                              /* 0x030 */
    __IM  uint16_t RESERVED9;
    __IOM uint16_t I2C_RAW_INTR_STAT_REG;                          /* 0x034 */
    __IM  uint16_t RESERVED10;
    __IOM uint16_t I2C_RX_TL_REG;                                  /* 0x038 */
    __IM  uint16_t RESERVED11;
    __IOM uint16_t I2C_TX_TL_REG;                                  /* 0x03C */
    __IM  uint16_t RESERVED12;
    __IOM uint16_t I2C_CLR_INTR_REG;                               /* 0x040 */
    __IM  uint16_t RESERVED13;
    __IOM uint16_t I2C_CLR_RX_UNDER_REG;                           /* 0x044 */
    __IM  uint16_t RESERVED14;
    __IOM uint16_t I2C_CLR_RX_OVER_REG;                            /* 0x048 */
    __IM  uint16_t RESERVED15;
    __IOM uint16_t I2C_CLR_TX_OVER_REG;                            /* 0x04C */
    __IM  uint16_t RESERVED16;
    __IOM uint16_t I2C_CLR_RD_REQ_REG;                             /* 0x050 */
    __IM  uint16_t RESERVED17;
    __IOM uint16_t I2C_CLR_TX_ABRT_REG;                            /* 0x054 */
    __IM  uint16_t RESERVED18;
    __IOM uint16_t I2C_CLR_RX_DONE_REG;                            /* 0x058 */
    __IM  uint16_t RESERVED19;
    __IOM uint16_t I2C_CLR_ACTIVITY_REG;                           /* 0x05C */
    __IM  uint16_t RESERVED20;
    __IOM uint16_t I2C_CLR_STOP_DET_REG;                           /* 0x060 */
    __IM  uint16_t RESERVED21;
    __IOM uint16_t I2C_CLR_START_DET_REG;                          /* 0x064 */
    __IM  uint16_t RESERVED22;
    __IOM uint16_t I2C_CLR_GEN_CALL_REG;                           /* 0x068 */
    __IM  uint16_t RESERVED23;
    __IOM uint16_t I2C_ENABLE_REG;                                 /* 0x06C */
    __IM  uint16_t RESERVED24;
    __IOM uint16_t I2C_STATUS_REG;                                 /* 0x070 */
    __IM  uint16_t RESERVED25;
    __IOM uint16_t I2C_TXFLR_REG;                                  /* 0x074 */
    __IM  uint16_t RESERVED26;
    __IOM uint16_t I2C_RXFLR_REG;                                  /* 0x078 */
    __IM  uint16_t RESERVED27;
    __IOM uint16_t I2C_SDA_HOLD_REG;                               /* 0x07C */
    __IM  uint16_t RESERVED28;
    __IM  uint16_t I2C_TX_ABRT_SOURCE_REG;                         /* 0x080 */
    __IM  uint16_t RESERVED29[3];
    __IOM uint16_t I2C_DMA_CR_REG;                                 /* 0x088 */
    __IM  uint16_t RESERVED30;
    __IOM uint16_t I2C_DMA_TDLR_REG;                               /* 0x08C */
    __IM  uint16_t RESERVED31;
    __IOM uint16_t I2C_DMA_RDLR_REG;                               /* 0x090 */
    __IM  uint16_t RESERVED32;
    __IOM uint16_t I2C_SDA_SETUP_REG;                              /* 0x094 */
    __IM  uint16_t RESERVED33;
    __IOM uint16_t I2C_ACK_GENERAL_CALL_REG;                       /* 0x098 */
    __IM  uint16_t RESERVED34;
    __IOM uint16_t I2C_ENABLE_STATUS_REG;                          /* 0x09C */
    __IM  uint16_t RESERVED35;
    __IOM uint16_t I2C_IC_FS_SPKLEN_REG;                           /* 0x0A0 */
} I2C_Type;

typedef struct
{
    __IOM uint16_t GPIO_IRQ0_IN_SEL_REG;                           /* 0x000 */
    __IOM uint16_t GPIO_IRQ1_IN_SEL_REG;                           /* 0x002 */
    __IOM uint16_t GPIO_IRQ2_IN_SEL_REG;                           /* 0x004 */
    __IOM uint16_t GPIO_IRQ3_IN_SEL_REG;                           /* 0x006 */
    __IOM uint16_t GPIO_IRQ4_IN_SEL_REG;                           /* 0x008 */
    __IM  uint16_t RESERVED0;
    __IOM uint16_t GPIO_DEBOUNCE_REG;                              /* 0x00C */
    __IOM uint16_t GPIO_RESET_IRQ_REG;                             /* 0x00E */
    __IOM uint16_t GPIO_INT_LEVEL_CTRL_REG;                        /* 0x010 */
    __IOM uint16_t KBRD_IRQ_IN_SEL0_REG;                           /* 0x012 */
    __IOM uint16_t KBRD_IRQ_IN_SEL1_REG;                           /* 0x014 */
    __IOM uint16_t KBRD_IRQ_IN_SEL2_REG;                           /* 0x016 */
} KBRD_Type;

typedef struct
{
    __IOM uint32_t OTPC_MODE_REG;                                  /* 0x000 */
    __IOM uint32_t OTPC_PCTRL_REG;                                 /* 0x004 */
    __IOM uint32_t OTPC_STAT_REG;                                  /* 0x008 */
    __IOM uint32_t OTPC_AHBADR_REG;                                /* 0x00C */
    __IOM uint32_t OTPC_CELADR_REG;                                /* 0x010 */
    __IOM uint32_t OTPC_NWORDS_REG;                                /* 0x014 */
    __IOM uint32_t OTPC_FFPRT_REG;                                 /* 0x018 */
    __IM  uint32_t OTPC_FFRD_REG;                                  /* 0x01C */
    __IOM uint32_t OTPC_PWORDL_REG;                                /* 0x020 */
    __IOM uint32_t OTPC_PWORDH_REG;                                /* 0x024 */
    __IOM uint32_t OTPC_TIM1_REG;                                  /* 0x028 */
    __IOM uint32_t OTPC_TIM2_REG;                                  /* 0x02C */
    __IM  uint32_t RESERVED0;
    __IOM uint32_t OTPC_BCSTS_REG;                                 /* 0x034 */
} OTPC_Type;

typedef struct
{
    __IOM uint16_t QDEC_CTRL_REG;                                  /* 0x000 */
    __IM  uint16_t QDEC_XCNT_REG;                                  /* 0x002 */
    __IM  uint16_t QDEC_YCNT_REG;                                  /* 0x004 */
    __IOM uint16_t QDEC_CLOCKDIV_REG;                              /* 0x006 */
    __IOM uint16_t QDEC_CTRL2_REG;                                 /* 0x008 */
    __IM  uint16_t QDEC_ZCNT_REG;                                  /* 0x00A */
} QDEC_Type;

typedef struct
{
    __IOM uint16_t SPI_CTRL_REG;                                   /* 0x000 */
    __IOM uint16_t SPI_RX_TX_REG0;                                 /* 0x002 */
    __IOM uint16_t SPI_RX_TX_REG1;                                 /* 0x004 */
    __IOM uint16_t SPI_CLEAR_INT_REG;                              /* 0x006 */
    __IOM uint16_t SPI_CTRL_REG1;                                  /* 0x008 */
} SPI_Type;

typedef struct
{
    __IOM uint16_t TIMER0_CTRL_REG;                                /* 0x000 */
    __IOM uint16_t TIMER0_ON_REG;                                  /* 0x002 */
    __IOM uint16_t TIMER0_RELOAD_M_REG;                            /* 0x004 */
    __IOM uint16_t TIMER0_RELOAD_N_REG;                            /* 0x006 */
    __IOM uint16_t PWM2_DUTY_CYCLE;                                /* 0x008 */
    __IOM uint16_t PWM3_DUTY_CYCLE;                                /* 0x00A */
    __IOM uint16_t PWM4_DUTY_CYCLE;                                /* 0x00C */
    __IOM uint16_t TRIPLE_PWM_FREQUENCY;                           /* 0x00E */
    __IOM uint16_t TRIPLE_PWM_CTRL_REG;                            /* 0x010 */
} TIMER0_2_Type;

typedef struct
{
    __IOM uint16_t UART_RBR_THR_DLL_REG;                           /* 0x000 */
    __IM  uint16_t RESERVED0;
    __IOM uint16_t UART_IER_DLH_REG;                               /* 0x004 */
    __IM  uint16_t RESERVED1;
    __IOM uint16_t UART_IIR_FCR_REG;                               /* 0x008 */
    __IM  uint16_t RESERVED2;
    __IOM uint16_t UART_LCR_REG;                                   /* 0x00C */
    __IM  uint16_t RESERVED3;
    __IOM uint16_t UART_MCR_REG;                                   /* 0x010 */
    __IM  uint16_t RESERVED4;
    __IOM uint16_t UART_LSR_REG;                                   /* 0x014 */
    __IM  uint16_t RESERVED5;
    __IOM uint16_t UART_MSR_REG;                                   /* 0x018 */
    __IM  uint16_t RESERVED6;
    __IOM uint16_t UART_SCR_REG;                                   /* 0x01C */
    __IM  uint16_t RESERVED7[9];
    __IOM uint16_t UART_SRBR_STHR0_REG;                            /* 0x030 */
    __IM  uint16_t RESERVED8;
    __IOM uint16_t UART_SRBR_STHR1_REG;                            /* 0x034 */
    __IM  uint16_t RESERVED9;
    __IOM uint16_t UART_SRBR_STHR2_REG;                            /* 0x038 */
    __IM  uint16_t RESERVED10;
    __IOM uint16_t UART_SRBR_STHR3_REG;                            /* 0x03C */
    __IM  uint16_t RESERVED11;
    __IOM uint16_t UART_SRBR_STHR4_REG;                            /* 0x040 */
    __IM  uint16_t RESERVED12;
    __IOM uint16_t UART_SRBR_STHR5_REG;                            /* 0x044 */
    __IM  uint16_t RESERVED13;
    __IOM uint16_t UART_SRBR_STHR6_REG;                            /* 0x048 */
    __IM  uint16_t RESERVED14;
    __IOM uint16_t UART_SRBR_STHR7_REG;                            /* 0x04C */
    __IM  uint16_t RESERVED15;
    __IOM uint16_t UART_SRBR_STHR8_REG;                            /* 0x050 */
    __IM  uint16_t RESERVED16;
    __IOM uint16_t UART_SRBR_STHR9_REG;                            /* 0x054 */
    __IM  uint16_t RESERVED17;
    __IOM uint16_t UART_SRBR_STHR10_REG;                           /* 0x058 */
    __IM  uint16_t RESERVED18;
    __IOM uint16_t UART_SRBR_STHR11_REG;                           /* 0x05C */
    __IM  uint16_t RESERVED19;
    __IOM uint16_t UART_SRBR_STHR12_REG;                           /* 0x060 */
    __IM  uint16_t RESERVED20;
    __IOM uint16_t UART_SRBR_STHR13_REG;                           /* 0x064 */
    __IM  uint16_t RESERVED21;
    __IOM uint16_t UART_SRBR_STHR14_REG;                           /* 0x068 */
    __IM  uint16_t RESERVED22;
    __IOM uint16_t UART_SRBR_STHR15_REG;                           /* 0x06C */
    __IM  uint16_t RESERVED23;
    __IM  uint16_t UART_FAR_REG;                                   /* 0x070 */
    __IM  uint16_t RESERVED24[5];
    __IOM uint16_t UART_USR_REG;                                   /* 0x07C */
    __IM  uint16_t RESERVED25;
    __IM  uint16_t UART_TFL_REG;                                   /* 0x080 */
    __IM  uint16_t RESERVED26;
    __IM  uint16_t UART_RFL_REG;                                   /* 0x084 */
    __IM  uint16_t RESERVED27;
    __IOM uint16_t UART_SRR_REG;                                   /* 0x088 */
    __IM  uint16_t RESERVED28;
    __IOM uint16_t UART_SRTS_REG;                                  /* 0x08C */
    __IM  uint16_t RESERVED29;
    __IOM uint16_t UART_SBCR_REG;                                  /* 0x090 */
    __IM  uint16_t RESERVED30;
    __IOM uint16_t UART_SDMAM_REG;                                 /* 0x094 */
    __IM  uint16_t RESERVED31;
    __IOM uint16_t UART_SFE_REG;                                   /* 0x098 */
    __IM  uint16_t RESERVED32;
    __IOM uint16_t UART_SRT_REG;                                   /* 0x09C */
    __IM  uint16_t RESERVED33;
    __IOM uint16_t UART_STET_REG;                                  /* 0x0A0 */
    __IM  uint16_t RESERVED34;
    __IOM uint16_t UART_HTX_REG;                                   /* 0x0A4 */
    __IM  uint16_t RESERVED35;
    __IOM uint16_t UART_DMASA_REG;                                 /* 0x0A8 */
    __IM  uint16_t RESERVED36[11];
    __IOM uint16_t UART_DLF_REG;                                   /* 0x0C0 */
    __IM  uint16_t RESERVED37[25];
    __IM  uint16_t UART_CPR_REG;                                   /* 0x0F4 */
    __IM  uint16_t RESERVED38;
    __IM  uint16_t UART_UCV_REG;                                   /* 0x0F8 */
    __IM  uint16_t RESERVED39;
    __IM  uint16_t UART_CTR_REG;                                   /* 0x0FC */
} UART_Type;

typedef struct
{
    __IOM uint16_t UART2_RBR_THR_DLL_REG;                          /* 0x000 */
    __IM  uint16_t RESERVED0;
    __IOM uint16_t UART2_IER_DLH_REG;                              /* 0x004 */
    __IM  uint16_t RESERVED1;
    __IOM uint16_t UART2_IIR_FCR_REG;                              /* 0x008 */
    __IM  uint16_t RESERVED2;
    __IOM uint16_t UART2_LCR_REG;                                  /* 0x00C */
    __IM  uint16_t RESERVED3;
    __IOM uint16_t UART2_MCR_REG;                                  /* 0x010 */
    __IM  uint16_t RESERVED4;
    __IOM uint16_t UART2_LSR_REG;                                  /* 0x014 */
    __IM  uint16_t RESERVED5;
    __IOM uint16_t UART2_MSR_REG;                                  /* 0x018 */
    __IM  uint16_t RESERVED6;
    __IOM uint16_t UART2_SCR_REG;                                  /* 0x01C */
    __IM  uint16_t RESERVED7[9];
    __IOM uint16_t UART2_SRBR_STHR0_REG;                           /* 0x030 */
    __IM  uint16_t RESERVED8;
    __IOM uint16_t UART2_SRBR_STHR1_REG;                           /* 0x034 */
    __IM  uint16_t RESERVED9;
    __IOM uint16_t UART2_SRBR_STHR2_REG;                           /* 0x038 */
    __IM  uint16_t RESERVED10;
    __IOM uint16_t UART2_SRBR_STHR3_REG;                           /* 0x03C */
    __IM  uint16_t RESERVED11;
    __IOM uint16_t UART2_SRBR_STHR4_REG;                           /* 0x040 */
    __IM  uint16_t RESERVED12;
    __IOM uint16_t UART2_SRBR_STHR5_REG;                           /* 0x044 */
    __IM  uint16_t RESERVED13;
    __IOM uint16_t UART2_SRBR_STHR6_REG;                           /* 0x048 */
    __IM  uint16_t RESERVED14;
    __IOM uint16_t UART2_SRBR_STHR7_REG;                           /* 0x04C */
    __IM  uint16_t RESERVED15;
    __IOM uint16_t UART2_SRBR_STHR8_REG;                           /* 0x050 */
    __IM  uint16_t RESERVED16;
    __IOM uint16_t UART2_SRBR_STHR9_REG;                           /* 0x054 */
    __IM  uint16_t RESERVED17;
    __IOM uint16_t UART2_SRBR_STHR10_REG;                          /* 0x058 */
    __IM  uint16_t RESERVED18;
    __IOM uint16_t UART2_SRBR_STHR11_REG;                          /* 0x05C */
    __IM  uint16_t RESERVED19;
    __IOM uint16_t UART2_SRBR_STHR12_REG;                          /* 0x060 */
    __IM  uint16_t RESERVED20;
    __IOM uint16_t UART2_SRBR_STHR13_REG;                          /* 0x064 */
    __IM  uint16_t RESERVED21;
    __IOM uint16_t UART2_SRBR_STHR14_REG;                          /* 0x068 */
    __IM  uint16_t RESERVED22;
    __IOM uint16_t UART2_SRBR_STHR15_REG;                          /* 0x06C */
    __IM  uint16_t RESERVED23;
    __IM  uint16_t UART2_FAR_REG;                                  /* 0x070 */
    __IM  uint16_t RESERVED24[5];
    __IOM uint16_t UART2_USR_REG;                                  /* 0x07C */
    __IM  uint16_t RESERVED25;
    __IM  uint16_t UART2_TFL_REG;                                  /* 0x080 */
    __IM  uint16_t RESERVED26;
    __IM  uint16_t UART2_RFL_REG;                                  /* 0x084 */
    __IM  uint16_t RESERVED27;
    __IOM uint16_t UART2_SRR_REG;                                  /* 0x088 */
    __IM  uint16_t RESERVED28;
    __IOM uint16_t UART2_SRTS_REG;                                 /* 0x08C */
    __IM  uint16_t RESERVED29;
    __IOM uint16_t UART2_SBCR_REG;                                 /* 0x090 */
    __IM  uint16_t RESERVED30;
    __IOM uint16_t UART2_SDMAM_REG;                                /* 0x094 */
    __IM  uint16_t RESERVED31;
    __IOM uint16_t UART2_SFE_REG;                                  /* 0x098 */
    __IM  uint16_t RESERVED32;
    __IOM uint16_t UART2_SRT_REG;                                  /* 0x09C */
    __IM  uint16_t RESERVED33;
    __IOM uint16_t UART2_STET_REG;                                 /* 0x0A0 */
    __IM  uint16_t RESERVED34;
    __IOM uint16_t UART2_HTX_REG;                                  /* 0x0A4 */
    __IM  uint16_t RESERVED35;
    __IOM uint16_t UART2_DMASA_REG;                                /* 0x0A8 */
    __IM  uint16_t RESERVED36[11];
    __IOM uint16_t UART2_DLF_REG;                                  /* 0x0C0 */
    __IM  uint16_t RESERVED37[25];
    __IM  uint16_t UART2_CPR_REG;                                  /* 0x0F4 */
    __IM  uint16_t RESERVED38;
    __IM  uint16_t UART2_UCV_REG;                                  /* 0x0F8 */
    __IM  uint16_t RESERVED39;
    __IM  uint16_t UART2_CTR_REG;                                  /* 0x0FC */
} UART2_Type;

typedef struct
{
    __IM  uint8_t CHIP_ID1_REG;                                    /* 0x000 */
    __IM  uint8_t CHIP_ID2_REG;                                    /* 0x001 */
    __IM  uint8_t CHIP_ID3_REG;                                    /* 0x002 */
    __IM  uint8_t CHIP_SWC_REG;                                    /* 0x003 */
    __IM  uint8_t CHIP_REVISION_REG;                               /* 0x004 */
} VERSION_Type;

typedef struct
{
    __IOM uint16_t WKUP_CTRL_REG;                                  /* 0x000 */
    __IOM uint16_t WKUP_COMPARE_REG;                               /* 0x002 */
    __IOM uint16_t WKUP_RESET_IRQ_REG;                             /* 0x004 */
    __IOM uint16_t WKUP_COUNTER_REG;                               /* 0x006 */
    __IOM uint16_t WKUP_RESET_CNTR_REG;                            /* 0x008 */
    __IOM uint16_t WKUP_SELECT_P0_REG;                             /* 0x00A */
    __IOM uint16_t WKUP_SELECT_P1_REG;                             /* 0x00C */
    __IOM uint16_t WKUP_SELECT_P2_REG;                             /* 0x00E */
    __IOM uint16_t WKUP_SELECT_P3_REG;                             /* 0x010 */
    __IOM uint16_t WKUP_POL_P0_REG;                                /* 0x012 */
    __IOM uint16_t WKUP_POL_P1_REG;                                /* 0x014 */
    __IOM uint16_t WKUP_POL_P2_REG;                                /* 0x016 */
    __IOM uint16_t WKUP_POL_P3_REG;                                /* 0x018 */
} WKUP_Type;

typedef struct
{
    __IOM uint16_t WATCHDOG_REG;                                   /* 0x000 */
    __IOM uint16_t WATCHDOG_CTRL_REG;                              /* 0x002 */
} WDOG_Type;

/* Instances */
#define ANAMISC_BASE             (0x50001600UL)
#define APU_BASE                 (0x50004000UL)
#define BLE_BASE                 (0x40000000UL)
#define CRG_BASE                 (0x50000000UL)
#define PCM_BASE                 (0x50001C40UL)
#define DCDC_BASE                (0x50000080UL)
#define DMA_BASE                 (0x50003600UL)
#define GPADC_BASE               (0x50001500UL)
#define GPIO_BASE                (0x50003000UL)
#define GPREG_BASE               (0x50003300UL)
#define I2C_BASE                 (0x50001300UL)
#define KBRD_BASE                (0x50001400UL)
#define OTPC_BASE                (0x07F40000UL)
#define QDEC_BASE                (0x50000200UL)
#define SPI_BASE                 (0x50001200UL)
#define TIMER0_2_BASE            (0x50003400UL)
#define UART_BASE                (0x50001000UL)
#define UART2_BASE               (0x50001100UL)
#define VERSION_BASE             (0x50003200UL)
#define WKUP_BASE                (0x50000100UL)
#define WDOG_BASE                (0x50003100UL)

#define ANAMISC                  ((ANAMISC_Type *) ANAMISC_BASE)
#define APU                      ((APU_Type *) APU_BASE)
#define BLE                      ((BLE_Type *) BLE_BASE)
#define CRG                      ((CRG_Type *) CRG_BASE)
#define PCM                      ((PCM_Type *) PCM_BASE)
#define DCDC                     ((DCDC_Type *) DCDC_BASE)
#define DMA                      ((DMA_Type *) DMA_BASE)
#define GPADC                    ((GPADC_Type *) GPADC_BASE)
#define GPIO                     ((GPIO_Type *) GPIO_BASE)
#define GPREG                    ((GPREG_Type *) GPREG_BASE)
#define I2C                      ((I2C_Type *) I2C_BASE)
#define KBRD                     ((KBRD_Type *) KBRD_BASE)
#define OTPC                     ((OTPC_Type *) OTPC_BASE)
#define QDEC                     ((QDEC_Type *) QDEC_BASE)
#define SPI                      ((SPI_Type *) SPI_BASE)
#define TIMER0_2                 ((TIMER0_2_Type *) TIMER0_2_BASE)
#define UART                     ((UART_Type *) UART_BASE)
#define UART2                    ((UART2_Type *) UART2_BASE)
#define VERSION                  ((VERSION_Type *) VERSION_BASE)
#define WKUP                     ((WKUP_Type *) WKUP_BASE)
#define WDOG                     ((WDOG_Type *) WDOG_BASE)

/* Bit fields */
#define ANAMISC_CLK_REF_SEL_REG_REF_CAL_START_Pos                        (2UL)
#define ANAMISC_CLK_REF_SEL_REG_REF_CAL_START_Msk                        (0x4UL)
#define ANAMISC_CLK_REF_SEL_REG_REF_CLK_SEL_Pos                          (0UL)
#define ANAMISC_CLK_REF_SEL_REG_REF_CLK_SEL_Msk                          (0x3UL)
#define ANAMISC_CLK_REF_CNT_REG_REF_CNT_VAL_Pos                          (0UL)
#define ANAMISC_CLK_REF_CNT_REG_REF_CNT_VAL_Msk                          (0xFFFFUL)
#define ANAMISC_CLK_REF_VAL_L_REG_XTAL_CNT_VAL_Pos                       (0UL)
#define ANAMISC_CLK_REF_VAL_L_REG_XTAL_CNT_VAL_Msk                       (0xFFFFUL)
#define ANAMISC_CLK_REF_VAL_H_REG_XTAL_CNT_VAL_Pos                       (0UL)
#define ANAMISC_CLK_REF_VAL_H_REG_XTAL_CNT_VAL_Msk                       (0xFFFFUL)
#define APU_SRC1_CTRL_REG_SRC_PDM_DO_DEL_Pos                             (30UL)
#define APU_SRC1_CTRL_REG_SRC_PDM_DO_DEL_Msk                             (0xC0000000UL)
#define APU_SRC1_CTRL_REG_SRC_PDM_MODE_Pos                               (28UL)
#define APU_SRC1_CTRL_REG_SRC_PDM_MODE_Msk                               (0x30000000UL)
#define APU_SRC1_CTRL_REG_SRC_PDM_DI_DEL_Pos                             (26UL)
#define APU_SRC1_CTRL_REG_SRC_PDM_DI_DEL_Msk                             (0xC000000UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_FLOWCLR_Pos                            (25UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_FLOWCLR_Msk                            (0x2000000UL)
#define APU_SRC1_CTRL_REG_SRC_IN_FLOWCLR_Pos                             (24UL)
#define APU_SRC1_CTRL_REG_SRC_IN_FLOWCLR_Msk                             (0x1000000UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_UNFLOW_Pos                             (23UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_UNFLOW_Msk                             (0x800000UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_OVFLOW_Pos                             (22UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_OVFLOW_Msk                             (0x400000UL)
#define APU_SRC1_CTRL_REG_SRC_IN_UNFLOW_Pos                              (21UL)
#define APU_SRC1_CTRL_REG_SRC_IN_UNFLOW_Msk                              (0x200000UL)
#define APU_SRC1_CTRL_REG_SRC_IN_OVFLOW_Pos                              (20UL)
#define APU_SRC1_CTRL_REG_SRC_IN_OVFLOW_Msk                              (0x100000UL)
#define APU_SRC1_CTRL_REG_SRC_RESYNC_Pos                                 (19UL)
#define APU_SRC1_CTRL_REG_SRC_RESYNC_Msk                                 (0x80000UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_OK_Pos                                 (18UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_OK_Msk                                 (0x40000UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_US_Pos                                 (16UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_US_Msk                                 (0x30000UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_CAL_BYPASS_Pos                         (14UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_CAL_BYPASS_Msk                         (0x4000UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_AMODE_Pos                              (13UL)
#define APU_SRC1_CTRL_REG_SRC_OUT_AMODE_Msk                              (0x2000UL)
#define APU_SRC1_CTRL_REG_SRC_DITHER_DISABLE_Pos                         (7UL)
#define APU_SRC1_CTRL_REG_SRC_DITHER_DISABLE_Msk                         (0x80UL)
#define APU_SRC1_CTRL_REG_SRC_IN_OK_Pos                                  (6UL)
#define APU_SRC1_CTRL_REG_SRC_IN_OK_Msk                                  (0x40UL)
#define APU_SRC1_CTRL_REG_SRC_IN_DS_Pos                                  (4UL)
#define APU_SRC1_CTRL_REG_SRC_IN_DS_Msk                                  (0x30UL)
#define APU_SRC1_CTRL_REG_SRC_IN_CAL_BYPASS_Pos                          (2UL)
#define APU_SRC1_CTRL_REG_SRC_IN_CAL_BYPASS_Msk                          (0x4UL)
#define APU_SRC1_CTRL_REG_SRC_IN_AMODE_Pos                               (1UL)
#define APU_SRC1_CTRL_REG_SRC_IN_AMODE_Msk                               (0x2UL)
#define APU_SRC1_CTRL_REG_SRC_EN_Pos                                     (0UL)
#define APU_SRC1_CTRL_REG_SRC_EN_Msk                                     (0x1UL)
#define APU_SRC1_IN_FS_REG_SRC_IN_FS_Pos                                 (0UL)
#define APU_SRC1_IN_FS_REG_SRC_IN_FS_Msk                                 (0xFFFFFFUL)
#define APU_SRC1_OUT_FS_REG_SRC_OUT_FS_Pos                               (0UL)
#define APU_SRC1_OUT_FS_REG_SRC_OUT_FS_Msk                               (0xFFFFFFUL)
#define APU_SRC1_IN1_REG_SRC_IN_Pos                                      (8UL)
#define APU_SRC1_IN1_REG_SRC_IN_Msk                                      (0xFFFFFF00UL)
#define APU_SRC1_IN2_REG_SRC_IN_Pos                                      (8UL)
#define APU_SRC1_IN2_REG_SRC_IN_Msk                                      (0xFFFFFF00UL)
#define APU_SRC1_OUT1_REG_SRC_OUT_Pos                                    (8UL)
#define APU_SRC1_OUT1_REG_SRC_OUT_Msk                                    (0xFFFFFF00UL)
#define APU_SRC1_OUT2_REG_SRC_OUT_Pos                                    (8UL)
#define APU_SRC1_OUT2_REG_SRC_OUT_Msk                                    (0xFFFFFF00UL)
#define APU_APU_MUX_REG_PDM1_MUX_IN_Pos                                  (6UL)
#define APU_APU_MUX_REG_PDM1_MUX_IN_Msk                                  (0x40UL)
#define APU_APU_MUX_REG_PCM1_MUX_IN_Pos                                  (3UL)
#define APU_APU_MUX_REG_PCM1_MUX_IN_Msk                                  (0x38UL)
#define APU_APU_MUX_REG_SRC1_MUX_IN_Pos                                  (0UL)
#define APU_APU_MUX_REG_SRC1_MUX_IN_Msk                                  (0x7UL)
#define APU_COEF10_SET1_REG_SRC_COEF1_Pos                                (16UL)
#define APU_COEF10_SET1_REG_SRC_COEF1_Msk                                (0xFFFF0000UL)
#define APU_COEF10_SET1_REG_SRC_COEF0_Pos                                (0UL)
#define APU_COEF10_SET1_REG_SRC_COEF0_Msk                                (0xFFFFUL)
#define APU_COEF32_SET1_REG_SRC_COEF3_Pos                                (16UL)
#define APU_COEF32_SET1_REG_SRC_COEF3_Msk                                (0xFFFF0000UL)
#define APU_COEF32_SET1_REG_SRC_COEF2_Pos                                (0UL)
#define APU_COEF32_SET1_REG_SRC_COEF2_Msk                                (0xFFFFUL)
#define APU_COEF54_SET1_REG_SRC_COEF5_Pos                                (16UL)
#define APU_COEF54_SET1_REG_SRC_COEF5_Msk                                (0xFFFF0000UL)
#define APU_COEF54_SET1_REG_SRC_COEF4_Pos                                (0UL)
#define APU_COEF54_SET1_REG_SRC_COEF4_Msk                                (0xFFFFUL)
#define APU_COEF76_SET1_REG_SRC_COEF7_Pos                                (16UL)
#define APU_COEF76_SET1_REG_SRC_COEF7_Msk                                (0xFFFF0000UL)
#define APU_COEF76_SET1_REG_SRC_COEF6_Pos                                (0UL)
#define APU_COEF76_SET1_REG_SRC_COEF6_Msk                                (0xFFFFUL)
#define APU_COEF98_SET1_REG_SRC_COEF9_Pos                                (16UL)
#define APU_COEF98_SET1_REG_SRC_COEF9_Msk                                (0xFFFF0000UL)
#define APU_COEF98_SET1_REG_SRC_COEF8_Pos                                (0UL)
#define APU_COEF98_SET1_REG_SRC_COEF8_Msk                                (0xFFFFUL)
#define APU_COEF0A_SET1_REG_SRC_COEF10_Pos                               (0UL)
#define APU_COEF0A_SET1_REG_SRC_COEF10_Msk                               (0xFFFFUL)
#define APU_PCM1_CTRL_REG_PCM_FSC_DIV_Pos                                (20UL)
#define APU_PCM1_CTRL_REG_PCM_FSC_DIV_Msk                                (0xFFF00000UL)
#define APU_PCM1_CTRL_REG_PCM_FSC_EDGE_Pos                               (16UL)
#define APU_PCM1_CTRL_REG_PCM_FSC_EDGE_Msk                               (0x10000UL)
#define APU_PCM1_CTRL_REG_PCM_CH_DEL_Pos                                 (11UL)
#define APU_PCM1_CTRL_REG_PCM_CH_DEL_Msk                                 (0xF800UL)
#define APU_PCM1_CTRL_REG_PCM_CLK_BIT_Pos                                (10UL)
#define APU_PCM1_CTRL_REG_PCM_CLK_BIT_Msk                                (0x400UL)
#define APU_PCM1_CTRL_REG_PCM_FSCINV_Pos                                 (9UL)
#define APU_PCM1_CTRL_REG_PCM_FSCINV_Msk                                 (0x200UL)
#define APU_PCM1_CTRL_REG_PCM_CLKINV_Pos                                 (8UL)
#define APU_PCM1_CTRL_REG_PCM_CLKINV_Msk                                 (0x100UL)
#define APU_PCM1_CTRL_REG_PCM_PPOD_Pos                                   (7UL)
#define APU_PCM1_CTRL_REG_PCM_PPOD_Msk                                   (0x80UL)
#define APU_PCM1_CTRL_REG_PCM_FSCDEL_Pos                                 (6UL)
#define APU_PCM1_CTRL_REG_PCM_FSCDEL_Msk                                 (0x40UL)
#define APU_PCM1_CTRL_REG_PCM_FSCLEN_Pos                                 (2UL)
#define APU_PCM1_CTRL_REG_PCM_FSCLEN_Msk                                 (0x3CUL)
#define APU_PCM1_CTRL_REG_PCM_MASTER_Pos                                 (1UL)
#define APU_PCM1_CTRL_REG_PCM_MASTER_Msk                                 (0x2UL)
#define APU_PCM1_CTRL_REG_PCM_EN_Pos                                     (0UL)
#define APU_PCM1_CTRL_REG_PCM_EN_Msk                                     (0x1UL)
#define APU_PCM1_IN1_REG_PCM_IN_Pos                                      (0UL)
#define APU_PCM1_IN1_REG_PCM_IN_Msk                                      (0xFFFFFFFFUL)
#define APU_PCM1_IN2_REG_PCM_IN_Pos                                      (0UL)
#define APU_PCM1_IN2_REG_PCM_IN_Msk                                      (0xFFFFFFFFUL)
#define APU_PCM1_OUT1_REG_PCM_OUT_Pos                                    (0UL)
#define APU_PCM1_OUT1_REG_PCM_OUT_Msk                                    (0xFFFFFFFFUL)
#define APU_PCM1_OUT2_REG_PCM_OUT_Pos                                    (0UL)
#define APU_PCM1_OUT2_REG_PCM_OUT_Msk                                    (0xFFFFFFFFUL)
#define BLE_BLE_RWBLECNTL_REG_MASTER_SOFT_RST_Pos                        (31UL)
#define BLE_BLE_RWBLECNTL_REG_MASTER_SOFT_RST_Msk                        (0x80000000UL)
#define BLE_BLE_RWBLECNTL_REG_MASTER_TGSOFT_RST_Pos                      (30UL)
#define BLE_BLE_RWBLECNTL_REG_MASTER_TGSOFT_RST_Msk                      (0x40000000UL)
#define BLE_BLE_RWBLECNTL_REG_REG_SOFT_RST_Pos                           (29UL)
#define BLE_BLE_RWBLECNTL_REG_REG_SOFT_RST_Msk                           (0x20000000UL)
#define BLE_BLE_RWBLECNTL_REG_SWINT_REQ_Pos                              (28UL)
#define BLE_BLE_RWBLECNTL_REG_SWINT_REQ_Msk                              (0x10000000UL)
#define BLE_BLE_RWBLECNTL_REG_RFTEST_ABORT_Pos                           (26UL)
#define BLE_BLE_RWBLECNTL_REG_RFTEST_ABORT_Msk                           (0x4000000UL)
#define BLE_BLE_RWBLECNTL_REG_ADVERT_ABORT_Pos                           (25UL)
#define BLE_BLE_RWBLECNTL_REG_ADVERT_ABORT_Msk                           (0x2000000UL)
#define BLE_BLE_RWBLECNTL_REG_SCAN_ABORT_Pos                             (24UL)
#define BLE_BLE_RWBLECNTL_REG_SCAN_ABORT_Msk                             (0x1000000UL)
#define BLE_BLE_RWBLECNTL_REG_MD_DSB_Pos                                 (22UL)
#define BLE_BLE_RWBLECNTL_REG_MD_DSB_Msk                                 (0x400000UL)
#define BLE_BLE_RWBLECNTL_REG_SN_DSB_Pos                                 (21UL)
#define BLE_BLE_RWBLECNTL_REG_SN_DSB_Msk                                 (0x200000UL)
#define BLE_BLE_RWBLECNTL_REG_NESN_DSB_Pos                               (20UL)
#define BLE_BLE_RWBLECNTL_REG_NESN_DSB_Msk                               (0x100000UL)
#define BLE_BLE_RWBLECNTL_REG_CRYPT_DSB_Pos                              (19UL)
#define BLE_BLE_RWBLECNTL_REG_CRYPT_DSB_Msk                              (0x80000UL)
#define BLE_BLE_RWBLECNTL_REG_WHIT_DSB_Pos                               (18UL)
#define BLE_BLE_RWBLECNTL_REG_WHIT_DSB_Msk                               (0x40000UL)
#define BLE_BLE_RWBLECNTL_REG_CRC_DSB_Pos                                (17UL)
#define BLE_BLE_RWBLECNTL_REG_CRC_DSB_Msk                                (0x20000UL)
#define BLE_BLE_RWBLECNTL_REG_HOP_REMAP_DSB_Pos                          (16UL)
#define BLE_BLE_RWBLECNTL_REG_HOP_REMAP_DSB_Msk                          (0x10000UL)
#define BLE_BLE_RWBLECNTL_REG_ADVERTFILT_EN_Pos                          (9UL)
#define BLE_BLE_RWBLECNTL_REG_ADVERTFILT_EN_Msk                          (0x200UL)
#define BLE_BLE_RWBLECNTL_REG_RWBLE_EN_Pos                               (8UL)
#define BLE_BLE_RWBLECNTL_REG_RWBLE_EN_Msk                               (0x100UL)
#define BLE_BLE_RWBLECNTL_REG_RXWINSZDEF_Pos                             (4UL)
#define BLE_BLE_RWBLECNTL_REG_RXWINSZDEF_Msk                             (0xF0UL)
#define BLE_BLE_RWBLECNTL_REG_SYNCERR_Pos                                (0UL)
#define BLE_BLE_RWBLECNTL_REG_SYNCERR_Msk                                (0x7UL)
#define BLE_BLE_VERSION_REG_TYP_Pos                                      (24UL)
#define BLE_BLE_VERSION_REG_TYP_Msk                                      (0xFF000000UL)
#define BLE_BLE_VERSION_REG_REL_Pos                                      (16UL)
#define BLE_BLE_VERSION_REG_REL_Msk                                      (0xFF0000UL)
#define BLE_BLE_VERSION_REG_UPG_Pos                                      (8UL)
#define BLE_BLE_VERSION_REG_UPG_Msk                                      (0xFF00UL)
#define BLE_BLE_VERSION_REG_BUILD_Pos                                    (0UL)
#define BLE_BLE_VERSION_REG_BUILD_Msk                                    (0xFFUL)
#define BLE_BLE_RWBLECONF_REG_ADD_WIDTH_Pos                              (24UL)
#define BLE_BLE_RWBLECONF_REG_ADD_WIDTH_Msk                              (0x3F000000UL)
#define BLE_BLE_RWBLECONF_REG_RFIF_Pos                                   (16UL)
#define BLE_BLE_RWBLECONF_REG_RFIF_Msk                                   (0x7F0000UL)
#define BLE_BLE_RWBLECONF_REG_CLK_SEL_Pos                                (8UL)
#define BLE_BLE_RWBLECONF_REG_CLK_SEL_Msk                                (0x3F00UL)
#define BLE_BLE_RWBLECONF_REG_DECIPHER_Pos                               (6UL)
#define BLE_BLE_RWBLECONF_REG_DECIPHER_Msk                               (0x40UL)
#define BLE_BLE_RWBLECONF_REG_DMMODE_Pos                                 (5UL)
#define BLE_BLE_RWBLECONF_REG_DMMODE_Msk                                 (0x20UL)
#define BLE_BLE_RWBLECONF_REG_INTMODE_Pos                                (4UL)
#define BLE_BLE_RWBLECONF_REG_INTMODE_Msk                                (0x10UL)
#define BLE_BLE_RWBLECONF_REG_COEX_Pos                                   (3UL)
#define BLE_BLE_RWBLECONF_REG_COEX_Msk                                   (0x8UL)
#define BLE_BLE_RWBLECONF_REG_USEDBG_Pos                                 (2UL)
#define BLE_BLE_RWBLECONF_REG_USEDBG_Msk                                 (0x4UL)
#define BLE_BLE_RWBLECONF_REG_USECRYPT_Pos                               (1UL)
#define BLE_BLE_RWBLECONF_REG_USECRYPT_Msk                               (0x2UL)
#define BLE_BLE_RWBLECONF_REG_BUSWIDTH_Pos                               (0UL)
#define BLE_BLE_RWBLECONF_REG_BUSWIDTH_Msk                               (0x1UL)
#define BLE_BLE_INTCNTL_REG_CSCNTDEVMSK_Pos                              (15UL)
#define BLE_BLE_INTCNTL_REG_CSCNTDEVMSK_Msk                              (0x8000UL)
#define BLE_BLE_INTCNTL_REG_SWINTMSK_Pos                                 (9UL)
#define BLE_BLE_INTCNTL_REG_SWINTMSK_Msk                                 (0x200UL)
#define BLE_BLE_INTCNTL_REG_EVENTAPFAINTMSK_Pos                          (8UL)
#define BLE_BLE_INTCNTL_REG_EVENTAPFAINTMSK_Msk                          (0x100UL)
#define BLE_BLE_INTCNTL_REG_FINETGTIMINTMSK_Pos                          (7UL)
#define BLE_BLE_INTCNTL_REG_FINETGTIMINTMSK_Msk                          (0x80UL)
#define BLE_BLE_INTCNTL_REG_GROSSTGTIMINTMSK_Pos                         (6UL)
#define BLE_BLE_INTCNTL_REG_GROSSTGTIMINTMSK_Msk                         (0x40UL)
#define BLE_BLE_INTCNTL_REG_ERRORINTMSK_Pos                              (5UL)
#define BLE_BLE_INTCNTL_REG_ERRORINTMSK_Msk                              (0x20UL)
#define BLE_BLE_INTCNTL_REG_CRYPTINTMSK_Pos                              (4UL)
#define BLE_BLE_INTCNTL_REG_CRYPTINTMSK_Msk                              (0x10UL)
#define BLE_BLE_INTCNTL_REG_EVENTINTMSK_Pos                              (3UL)
#define BLE_BLE_INTCNTL_REG_EVENTINTMSK_Msk                              (0x8UL)
#define BLE_BLE_INTCNTL_REG_SLPINTMSK_Pos                                (2UL)
#define BLE_BLE_INTCNTL_REG_SLPINTMSK_Msk                                (0x4UL)
#define BLE_BLE_INTCNTL_REG_RXINTMSK_Pos                                 (1UL)
#define BLE_BLE_INTCNTL_REG_RXINTMSK_Msk                                 (0x2UL)
#define BLE_BLE_INTCNTL_REG_CSCNTINTMSK_Pos                              (0UL)
#define BLE_BLE_INTCNTL_REG_CSCNTINTMSK_Msk                              (0x1UL)
#define BLE_BLE_INTSTAT_REG_SWINTSTAT_Pos                                (9UL)
#define BLE_BLE_INTSTAT_REG_SWINTSTAT_Msk                                (0x200UL)
#define BLE_BLE_INTSTAT_REG_EVENTAPFAINTSTAT_Pos                         (8UL)
#define BLE_BLE_INTSTAT_REG_EVENTAPFAINTSTAT_Msk                         (0x100UL)
#define BLE_BLE_INTSTAT_REG_FINETGTIMINTSTAT_Pos                         (7UL)
#define BLE_BLE_INTSTAT_REG_FINETGTIMINTSTAT_Msk                         (0x80UL)
#define BLE_BLE_INTSTAT_REG_GROSSTGTIMINTSTAT_Pos                        (6UL)
#define BLE_BLE_INTSTAT_REG_GROSSTGTIMINTSTAT_Msk                        (0x40UL)
#define BLE_BLE_INTSTAT_REG_ERRORINTSTAT_Pos                             (5UL)
#define BLE_BLE_INTSTAT_REG_ERRORINTSTAT_Msk                             (0x20UL)
#define BLE_BLE_INTSTAT_REG_CRYPTINTSTAT_Pos                             (4UL)
#define BLE_BLE_INTSTAT_REG_CRYPTINTSTAT_Msk                             (0x10UL)
#define BLE_BLE_INTSTAT_REG_EVENTINTSTAT_Pos                             (3UL)
#define BLE_BLE_INTSTAT_REG_EVENTINTSTAT_Msk                             (0x8UL)
#define BLE_BLE_INTSTAT_REG_SLPINTSTAT_Pos                               (2UL)
#define BLE_BLE_INTSTAT_REG_SLPINTSTAT_Msk                               (0x4UL)
#define BLE_BLE_INTSTAT_REG_RXINTSTAT_Pos                                (1UL)
#define BLE_BLE_INTSTAT_REG_RXINTSTAT_Msk                                (0x2UL)
#define BLE_BLE_INTSTAT_REG_CSCNTINTSTAT_Pos                             (0UL)
#define BLE_BLE_INTSTAT_REG_CSCNTINTSTAT_Msk                             (0x1UL)
#define BLE_BLE_INTRAWSTAT_REG_SWINTRAWSTAT_Pos                          (9UL)
#define BLE_BLE_INTRAWSTAT_REG_SWINTRAWSTAT_Msk                          (0x200UL)
#define BLE_BLE_INTRAWSTAT_REG_EVENTAPFAINTRAWSTAT_Pos                   (8UL)
#define BLE_BLE_INTRAWSTAT_REG_EVENTAPFAINTRAWSTAT_Msk                   (0x100UL)
#define BLE_BLE_INTRAWSTAT_REG_FINETGTIMINTRAWSTAT_Pos                   (7UL)
#define BLE_BLE_INTRAWSTAT_REG_FINETGTIMINTRAWSTAT_Msk                   (0x80UL)
#define BLE_BLE_INTRAWSTAT_REG_GROSSTGTIMINTRAWSTAT_Pos                  (6UL)
#define BLE_BLE_INTRAWSTAT_REG_GROSSTGTIMINTRAWSTAT_Msk                  (0x40UL)
#define BLE_BLE_INTRAWSTAT_REG_ERRORINTRAWSTAT_Pos                       (5UL)
#define BLE_BLE_INTRAWSTAT_REG_ERRORINTRAWSTAT_Msk                       (0x20UL)
#define BLE_BLE_INTRAWSTAT_REG_CRYPTINTRAWSTAT_Pos                       (4UL)
#define BLE_BLE_INTRAWSTAT_REG_CRYPTINTRAWSTAT_Msk                       (0x10UL)
#define BLE_BLE_INTRAWSTAT_REG_EVENTINTRAWSTAT_Pos                       (3UL)
#define BLE_BLE_INTRAWSTAT_REG_EVENTINTRAWSTAT_Msk                       (0x8UL)
#define BLE_BLE_INTRAWSTAT_REG_SLPINTRAWSTAT_Pos                         (2UL)
#define BLE_BLE_INTRAWSTAT_REG_SLPINTRAWSTAT_Msk                         (0x4UL)
#define BLE_BLE_INTRAWSTAT_REG_RXINTRAWSTAT_Pos                          (1UL)
#define BLE_BLE_INTRAWSTAT_REG_RXINTRAWSTAT_Msk                          (0x2UL)
#define BLE_BLE_INTRAWSTAT_REG_CSCNTINTRAWSTAT_Pos                       (0UL)
#define BLE_BLE_INTRAWSTAT_REG_CSCNTINTRAWSTAT_Msk                       (0x1UL)
#define BLE_BLE_INTACK_REG_SWINTACK_Pos                                  (9UL)
#define BLE_BLE_INTACK_REG_SWINTACK_Msk                                  (0x200UL)
#define BLE_BLE_INTACK_REG_EVENTAPFAINTACK_Pos                           (8UL)
#define BLE_BLE_INTACK_REG_EVENTAPFAINTACK_Msk                           (0x100UL)
#define BLE_BLE_INTACK_REG_FINETGTIMINTACK_Pos                           (7UL)
#define BLE_BLE_INTACK_REG_FINETGTIMINTACK_Msk                           (0x80UL)
#define BLE_BLE_INTACK_REG_GROSSTGTIMINTACK_Pos                          (6UL)
#define BLE_BLE_INTACK_REG_GROSSTGTIMINTACK_Msk                          (0x40UL)
#define BLE_BLE_INTACK_REG_ERRORINTACK_Pos                               (5UL)
#define BLE_BLE_INTACK_REG_ERRORINTACK_Msk                               (0x20UL)
#define BLE_BLE_INTACK_REG_CRYPTINTACK_Pos                               (4UL)
#define BLE_BLE_INTACK_REG_CRYPTINTACK_Msk                               (0x10UL)
#define BLE_BLE_INTACK_REG_EVENTINTACK_Pos                               (3UL)
#define BLE_BLE_INTACK_REG_EVENTINTACK_Msk                               (0x8UL)
#define BLE_BLE_INTACK_REG_SLPINTACK_Pos                                 (2UL)
#define BLE_BLE_INTACK_REG_SLPINTACK_Msk                                 (0x4UL)
#define BLE_BLE_INTACK_REG_RXINTACK_Pos                                  (1UL)
#define BLE_BLE_INTACK_REG_RXINTACK_Msk                                  (0x2UL)
#define BLE_BLE_INTACK_REG_CSCNTINTACK_Pos                               (0UL)
#define BLE_BLE_INTACK_REG_CSCNTINTACK_Msk                               (0x1UL)
#define BLE_BLE_BASETIMECNT_REG_BASETIMECNT_Pos                          (0UL)
#define BLE_BLE_BASETIMECNT_REG_BASETIMECNT_Msk                          (0x7FFFFFFUL)
#define BLE_BLE_FINETIMECNT_REG_FINECNT_Pos                              (0UL)
#define BLE_BLE_FINETIMECNT_REG_FINECNT_Msk                              (0x3FFUL)
#define BLE_BLE_BDADDRL_REG_BDADDRL_Pos                                  (0UL)
#define BLE_BLE_BDADDRL_REG_BDADDRL_Msk                                  (0xFFFFFFFFUL)
#define BLE_BLE_BDADDRU_REG_PRIV_NPUB_Pos                                (16UL)
#define BLE_BLE_BDADDRU_REG_PRIV_NPUB_Msk                                (0x10000UL)
#define BLE_BLE_BDADDRU_REG_BDADDRU_Pos                                  (0UL)
#define BLE_BLE_BDADDRU_REG_BDADDRU_Msk                                  (0xFFFFUL)
#define BLE_BLE_CURRENTRXDESCPTR_REG_ETPTR_Pos                           (16UL)
#define BLE_BLE_CURRENTRXDESCPTR_REG_ETPTR_Msk                           (0xFFFF0000UL)
#define BLE_BLE_CURRENTRXDESCPTR_REG_CURRENTRXDESCPTR_Pos                (0UL)
#define BLE_BLE_CURRENTRXDESCPTR_REG_CURRENTRXDESCPTR_Msk                (0x7FFFUL)
#define BLE_BLE_DEEPSLCNTL_REG_EXTWKUPDSB_Pos                            (31UL)
#define BLE_BLE_DEEPSLCNTL_REG_EXTWKUPDSB_Msk                            (0x80000000UL)
#define BLE_BLE_DEEPSLCNTL_REG_DEEP_SLEEP_STAT_Pos                       (15UL)
#define BLE_BLE_DEEPSLCNTL_REG_DEEP_SLEEP_STAT_Msk                       (0x8000UL)
#define BLE_BLE_DEEPSLCNTL_REG_SOFT_WAKEUP_REQ_Pos                       (4UL)
#define BLE_BLE_DEEPSLCNTL_REG_SOFT_WAKEUP_REQ_Msk                       (0x10UL)
#define BLE_BLE_DEEPSLCNTL_REG_DEEP_SLEEP_CORR_EN_Pos                    (3UL)
#define BLE_BLE_DEEPSLCNTL_REG_DEEP_SLEEP_CORR_EN_Msk                    (0x8UL)
#define BLE_BLE_DEEPSLCNTL_REG_DEEP_SLEEP_ON_Pos                         (2UL)
#define BLE_BLE_DEEPSLCNTL_REG_DEEP_SLEEP_ON_Msk                         (0x4UL)
#define BLE_BLE_DEEPSLCNTL_REG_DEEP_SLEEP_IRQ_EN_Pos                     (0UL)
#define BLE_BLE_DEEPSLCNTL_REG_DEEP_SLEEP_IRQ_EN_Msk                     (0x3UL)
#define BLE_BLE_DEEPSLWKUP_REG_DEEPSLTIME_Pos                            (0UL)
#define BLE_BLE_DEEPSLWKUP_REG_DEEPSLTIME_Msk                            (0xFFFFFFFFUL)
#define BLE_BLE_DEEPSLSTAT_REG_DEEPSLDUR_Pos                             (0UL)
#define BLE_BLE_DEEPSLSTAT_REG_DEEPSLDUR_Msk                             (0xFFFFFFFFUL)
#define BLE_BLE_ENBPRESET_REG_TWEXT_Pos                                  (21UL)
#define BLE_BLE_ENBPRESET_REG_TWEXT_Msk                                  (0xFFE00000UL)
#define BLE_BLE_ENBPRESET_REG_TWIRQ_SET_Pos                              (10UL)
#define BLE_BLE_ENBPRESET_REG_TWIRQ_SET_Msk                              (0x1FFC00UL)
#define BLE_BLE_ENBPRESET_REG_TWIRQ_RESET_Pos                            (0UL)
#define BLE_BLE_ENBPRESET_REG_TWIRQ_RESET_Msk                            (0x3FFUL)
#define BLE_BLE_FINECNTCORR_REG_FINECNTCORR_Pos                          (0UL)
#define BLE_BLE_FINECNTCORR_REG_FINECNTCORR_Msk                          (0x3FFUL)
#define BLE_BLE_BASETIMECNTCORR_REG_BASETIMECNTCORR_Pos                  (0UL)
#define BLE_BLE_BASETIMECNTCORR_REG_BASETIMECNTCORR_Msk                  (0x7FFFFFFUL)
#define BLE_BLE_DIAGCNTL_REG_DIAG3_EN_Pos                                (31UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG3_EN_Msk                                (0x80000000UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG3_Pos                                   (24UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG3_Msk                                   (0x3F000000UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG2_EN_Pos                                (23UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG2_EN_Msk                                (0x800000UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG2_Pos                                   (16UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG2_Msk                                   (0x3F0000UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG1_EN_Pos                                (15UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG1_EN_Msk                                (0x8000UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG1_Pos                                   (8UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG1_Msk                                   (0x3F00UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG0_EN_Pos                                (7UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG0_EN_Msk                                (0x80UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG0_Pos                                   (0UL)
#define BLE_BLE_DIAGCNTL_REG_DIAG0_Msk                                   (0x3FUL)
#define BLE_BLE_DIAGSTAT_REG_DIAG3STAT_Pos                               (24UL)
#define BLE_BLE_DIAGSTAT_REG_DIAG3STAT_Msk                               (0xFF000000UL)
#define BLE_BLE_DIAGSTAT_REG_DIAG2STAT_Pos                               (16UL)
#define BLE_BLE_DIAGSTAT_REG_DIAG2STAT_Msk                               (0xFF0000UL)
#define BLE_BLE_DIAGSTAT_REG_DIAG1STAT_Pos                               (8UL)
#define BLE_BLE_DIAGSTAT_REG_DIAG1STAT_Msk                               (0xFF00UL)
#define BLE_BLE_DIAGSTAT_REG_DIAG0STAT_Pos                               (0UL)
#define BLE_BLE_DIAGSTAT_REG_DIAG0STAT_Msk                               (0xFFUL)
#define BLE_BLE_DEBUGADDMAX_REG_REG_ADDMAX_Pos                           (16UL)
#define BLE_BLE_DEBUGADDMAX_REG_REG_ADDMAX_Msk                           (0xFFFF0000UL)
#define BLE_BLE_DEBUGADDMAX_REG_EM_ADDMAX_Pos                            (0UL)
#define BLE_BLE_DEBUGADDMAX_REG_EM_ADDMAX_Msk                            (0xFFFFUL)
#define BLE_BLE_DEBUGADDMIN_REG_REG_ADDMIN_Pos                           (16UL)
#define BLE_BLE_DEBUGADDMIN_REG_REG_ADDMIN_Msk                           (0xFFFF0000UL)
#define BLE_BLE_DEBUGADDMIN_REG_EM_ADDMIN_Pos                            (0UL)
#define BLE_BLE_DEBUGADDMIN_REG_EM_ADDMIN_Msk                            (0xFFFFUL)
#define BLE_BLE_ERRORTYPESTAT_REG_CONCEVTIRQ_ERROR_Pos                   (17UL)
#define BLE_BLE_ERRORTYPESTAT_REG_CONCEVTIRQ_ERROR_Msk                   (0x20000UL)
#define BLE_BLE_ERRORTYPESTAT_REG_RXDATA_PTR_ERROR_Pos                   (16UL)
#define BLE_BLE_ERRORTYPESTAT_REG_RXDATA_PTR_ERROR_Msk                   (0x10000UL)
#define BLE_BLE_ERRORTYPESTAT_REG_TXDATA_PTR_ERROR_Pos                   (15UL)
#define BLE_BLE_ERRORTYPESTAT_REG_TXDATA_PTR_ERROR_Msk                   (0x8000UL)
#define BLE_BLE_ERRORTYPESTAT_REG_RXDESC_EMPTY_ERROR_Pos                 (14UL)
#define BLE_BLE_ERRORTYPESTAT_REG_RXDESC_EMPTY_ERROR_Msk                 (0x4000UL)
#define BLE_BLE_ERRORTYPESTAT_REG_TXDESC_EMPTY_ERROR_Pos                 (13UL)
#define BLE_BLE_ERRORTYPESTAT_REG_TXDESC_EMPTY_ERROR_Msk                 (0x2000UL)
#define BLE_BLE_ERRORTYPESTAT_REG_CSFORMAT_ERROR_Pos                     (12UL)
#define BLE_BLE_ERRORTYPESTAT_REG_CSFORMAT_ERROR_Msk                     (0x1000UL)
#define BLE_BLE_ERRORTYPESTAT_REG_LLCHMAP_ERROR_Pos                      (11UL)
#define BLE_BLE_ERRORTYPESTAT_REG_LLCHMAP_ERROR_Msk                      (0x800UL)
#define BLE_BLE_ERRORTYPESTAT_REG_ADV_UNDERRUN_Pos                       (10UL)
#define BLE_BLE_ERRORTYPESTAT_REG_ADV_UNDERRUN_Msk                       (0x400UL)
#define BLE_BLE_ERRORTYPESTAT_REG_IFS_UNDERRUN_Pos                       (9UL)
#define BLE_BLE_ERRORTYPESTAT_REG_IFS_UNDERRUN_Msk                       (0x200UL)
#define BLE_BLE_ERRORTYPESTAT_REG_WHITELIST_ERROR_Pos                    (8UL)
#define BLE_BLE_ERRORTYPESTAT_REG_WHITELIST_ERROR_Msk                    (0x100UL)
#define BLE_BLE_ERRORTYPESTAT_REG_EVT_CNTL_APFM_ERROR_Pos                (7UL)
#define BLE_BLE_ERRORTYPESTAT_REG_EVT_CNTL_APFM_ERROR_Msk                (0x80UL)
#define BLE_BLE_ERRORTYPESTAT_REG_EVT_SCHDL_APFM_ERROR_Pos               (6UL)
#define BLE_BLE_ERRORTYPESTAT_REG_EVT_SCHDL_APFM_ERROR_Msk               (0x40UL)
#define BLE_BLE_ERRORTYPESTAT_REG_EVT_SCHDL_ENTRY_ERROR_Pos              (5UL)
#define BLE_BLE_ERRORTYPESTAT_REG_EVT_SCHDL_ENTRY_ERROR_Msk              (0x20UL)
#define BLE_BLE_ERRORTYPESTAT_REG_EVT_SCHDL_EMACC_ERROR_Pos              (4UL)
#define BLE_BLE_ERRORTYPESTAT_REG_EVT_SCHDL_EMACC_ERROR_Msk              (0x10UL)
#define BLE_BLE_ERRORTYPESTAT_REG_RADIO_EMACC_ERROR_Pos                  (3UL)
#define BLE_BLE_ERRORTYPESTAT_REG_RADIO_EMACC_ERROR_Msk                  (0x8UL)
#define BLE_BLE_ERRORTYPESTAT_REG_PKTCNTL_EMACC_ERROR_Pos                (2UL)
#define BLE_BLE_ERRORTYPESTAT_REG_PKTCNTL_EMACC_ERROR_Msk                (0x4UL)
#define BLE_BLE_ERRORTYPESTAT_REG_RXCRYPT_ERROR_Pos                      (1UL)
#define BLE_BLE_ERRORTYPESTAT_REG_RXCRYPT_ERROR_Msk                      (0x2UL)
#define BLE_BLE_ERRORTYPESTAT_REG_TXCRYPT_ERROR_Pos                      (0UL)
#define BLE_BLE_ERRORTYPESTAT_REG_TXCRYPT_ERROR_Msk                      (0x1UL)
#define BLE_BLE_SWPROFILING_REG_SWPROFVAL_Pos                            (0UL)
#define BLE_BLE_SWPROFILING_REG_SWPROFVAL_Msk                            (0xFFFFFFFFUL)
#define BLE_BLE_RADIOCNTL1_REG_XRFSEL_Pos                                (16UL)
#define BLE_BLE_RADIOCNTL1_REG_XRFSEL_Msk                                (0x1F0000UL)
#define BLE_BLE_RADIOPWRUPDN_REG_RTRIP_DELAY_Pos                         (24UL)
#define BLE_BLE_RADIOPWRUPDN_REG_RTRIP_DELAY_Msk                         (0x7F000000UL)
#define BLE_BLE_RADIOPWRUPDN_REG_RXPWRUP_Pos                             (16UL)
#define BLE_BLE_RADIOPWRUPDN_REG_RXPWRUP_Msk                             (0xFF0000UL)
#define BLE_BLE_RADIOPWRUPDN_REG_TXPWRDN_Pos                             (8UL)
#define BLE_BLE_RADIOPWRUPDN_REG_TXPWRDN_Msk                             (0xF00UL)
#define BLE_BLE_RADIOPWRUPDN_REG_TXPWRUP_Pos                             (0UL)
#define BLE_BLE_RADIOPWRUPDN_REG_TXPWRUP_Msk                             (0xFFUL)
#define BLE_BLE_ADVCHMAP_REG_ADVCHMAP_Pos                                (0UL)
#define BLE_BLE_ADVCHMAP_REG_ADVCHMAP_Msk                                (0x7UL)
#define BLE_BLE_ADVTIM_REG_ADVINT_Pos                                    (0UL)
#define BLE_BLE_ADVTIM_REG_ADVINT_Msk                                    (0x3FFFUL)
#define BLE_BLE_ACTSCANSTAT_REG_BACKOFF_Pos                              (16UL)
#define BLE_BLE_ACTSCANSTAT_REG_BACKOFF_Msk                              (0x1FF0000UL)
#define BLE_BLE_ACTSCANSTAT_REG_UPPERLIMIT_Pos                           (0UL)
#define BLE_BLE_ACTSCANSTAT_REG_UPPERLIMIT_Msk                           (0x1FFUL)
#define BLE_BLE_WLPUBADDPTR_REG_WLPUBADDPTR_Pos                          (0UL)
#define BLE_BLE_WLPUBADDPTR_REG_WLPUBADDPTR_Msk                          (0xFFFFUL)
#define BLE_BLE_WLPRIVADDPTR_REG_WLPRIVADDPTR_Pos                        (0UL)
#define BLE_BLE_WLPRIVADDPTR_REG_WLPRIVADDPTR_Msk                        (0xFFFFUL)
#define BLE_BLE_WLNBDEV_REG_NBPRIVDEV_Pos                                (8UL)
#define BLE_BLE_WLNBDEV_REG_NBPRIVDEV_Msk                                (0xFF00UL)
#define BLE_BLE_WLNBDEV_REG_NBPUBDEV_Pos                                 (0UL)
#define BLE_BLE_WLNBDEV_REG_NBPUBDEV_Msk                                 (0xFFUL)
#define BLE_BLE_AESCNTL_REG_AES_MODE_Pos                                 (1UL)
#define BLE_BLE_AESCNTL_REG_AES_MODE_Msk                                 (0x2UL)
#define BLE_BLE_AESCNTL_REG_AES_START_Pos                                (0UL)
#define BLE_BLE_AESCNTL_REG_AES_START_Msk                                (0x1UL)
#define BLE_BLE_AESKEY31_0_REG_AESKEY31_0_Pos                            (0UL)
#define BLE_BLE_AESKEY31_0_REG_AESKEY31_0_Msk                            (0xFFFFFFFFUL)
#define BLE_BLE_AESKEY63_32_REG_AESKEY63_32_Pos                          (0UL)
#define BLE_BLE_AESKEY63_32_REG_AESKEY63_32_Msk                          (0xFFFFFFFFUL)
#define BLE_BLE_AESKEY95_64_REG_AESKEY95_64_Pos                          (0UL)
#define BLE_BLE_AESKEY95_64_REG_AESKEY95_64_Msk                          (0xFFFFFFFFUL)
#define BLE_BLE_AESKEY127_96_REG_AESKEY127_96_Pos                        (0UL)
#define BLE_BLE_AESKEY127_96_REG_AESKEY127_96_Msk                        (0xFFFFFFFFUL)
#define BLE_BLE_AESPTR_REG_AESPTR_Pos                                    (0UL)
#define BLE_BLE_AESPTR_REG_AESPTR_Msk                                    (0xFFFFUL)
#define BLE_BLE_TXMICVAL_REG_TXMICVAL_Pos                                (0UL)
#define BLE_BLE_TXMICVAL_REG_TXMICVAL_Msk                                (0xFFFFFFFFUL)
#define BLE_BLE_RXMICVAL_REG_RXMICVAL_Pos                                (0UL)
#define BLE_BLE_RXMICVAL_REG_RXMICVAL_Msk                                (0xFFFFFFFFUL)
#define BLE_BLE_RFTESTCNTL_REG_INFINITERX_Pos                            (31UL)
#define BLE_BLE_RFTESTCNTL_REG_INFINITERX_Msk                            (0x80000000UL)
#define BLE_BLE_RFTESTCNTL_REG_RXPKTCNTEN_Pos                            (27UL)
#define BLE_BLE_RFTESTCNTL_REG_RXPKTCNTEN_Msk                            (0x8000000UL)
#define BLE_BLE_RFTESTCNTL_REG_INFINITETX_Pos                            (15UL)
#define BLE_BLE_RFTESTCNTL_REG_INFINITETX_Msk                            (0x8000UL)
#define BLE_BLE_RFTESTCNTL_REG_TXLENGTHSRC_Pos                           (14UL)
#define BLE_BLE_RFTESTCNTL_REG_TXLENGTHSRC_Msk                           (0x4000UL)
#define BLE_BLE_RFTESTCNTL_REG_PRBSTYPE_Pos                              (13UL)
#define BLE_BLE_RFTESTCNTL_REG_PRBSTYPE_Msk                              (0x2000UL)
#define BLE_BLE_RFTESTCNTL_REG_TXPLDSRC_Pos                              (12UL)
#define BLE_BLE_RFTESTCNTL_REG_TXPLDSRC_Msk                              (0x1000UL)
#define BLE_BLE_RFTESTCNTL_REG_TXPKTCNTEN_Pos                            (11UL)
#define BLE_BLE_RFTESTCNTL_REG_TXPKTCNTEN_Msk                            (0x800UL)
#define BLE_BLE_RFTESTCNTL_REG_TXLENGTH_Pos                              (0UL)
#define BLE_BLE_RFTESTCNTL_REG_TXLENGTH_Msk                              (0x1FFUL)
#define BLE_BLE_RFTESTTXSTAT_REG_TXPKTCNT_Pos                            (0UL)
#define BLE_BLE_RFTESTTXSTAT_REG_TXPKTCNT_Msk                            (0xFFFFFFFFUL)
#define BLE_BLE_RFTESTRXSTAT_REG_RXPKTCNT_Pos                            (0UL)
#define BLE_BLE_RFTESTRXSTAT_REG_RXPKTCNT_Msk                            (0xFFFFFFFFUL)
#define BLE_BLE_TIMGENCNTL_REG_APFM_EN_Pos                               (31UL)
#define BLE_BLE_TIMGENCNTL_REG_APFM_EN_Msk                               (0x80000000UL)
#define BLE_BLE_TIMGENCNTL_REG_PREFETCHABORT_TIME_Pos                    (16UL)
#define BLE_BLE_TIMGENCNTL_REG_PREFETCHABORT_TIME_Msk                    (0x3FF0000UL)
#define BLE_BLE_TIMGENCNTL_REG_PREFETCH_TIME_Pos                         (0UL)
#define BLE_BLE_TIMGENCNTL_REG_PREFETCH_TIME_Msk                         (0x1FFUL)
#define BLE_BLE_GROSSTIMTGT_REG_GROSSTARGET_Pos                          (0UL)
#define BLE_BLE_GROSSTIMTGT_REG_GROSSTARGET_Msk                          (0x7FFFFFUL)
#define BLE_BLE_FINETIMTGT_REG_FINETARGET_Pos                            (0UL)
#define BLE_BLE_FINETIMTGT_REG_FINETARGET_Msk                            (0x7FFFFFFUL)
#define BLE_BLE_SAMPLECLK_REG_SAMP_Pos                                   (0UL)
#define BLE_BLE_SAMPLECLK_REG_SAMP_Msk                                   (0x1UL)
#define BLE_BLE_COEXIFCNTL0_REG_WLCRXPRIOMODE_Pos                        (20UL)
#define BLE_BLE_COEXIFCNTL0_REG_WLCRXPRIOMODE_Msk                        (0x300000UL)
#define BLE_BLE_COEXIFCNTL0_REG_WLCTXPRIOMODE_Pos                        (16UL)
#define BLE_BLE_COEXIFCNTL0_REG_WLCTXPRIOMODE_Msk                        (0x30000UL)
#define BLE_BLE_COEXIFCNTL0_REG_WLANTXMSK_Pos                            (6UL)
#define BLE_BLE_COEXIFCNTL0_REG_WLANTXMSK_Msk                            (0xC0UL)
#define BLE_BLE_COEXIFCNTL0_REG_WLANRXMSK_Pos                            (4UL)
#define BLE_BLE_COEXIFCNTL0_REG_WLANRXMSK_Msk                            (0x30UL)
#define BLE_BLE_COEXIFCNTL0_REG_SYNCGEN_EN_Pos                           (1UL)
#define BLE_BLE_COEXIFCNTL0_REG_SYNCGEN_EN_Msk                           (0x2UL)
#define BLE_BLE_COEXIFCNTL0_REG_COEX_EN_Pos                              (0UL)
#define BLE_BLE_COEXIFCNTL0_REG_COEX_EN_Msk                              (0x1UL)
#define BLE_BLE_COEXIFCNTL1_REG_WLCPRXTHR_Pos                            (24UL)
#define BLE_BLE_COEXIFCNTL1_REG_WLCPRXTHR_Msk                            (0x1F000000UL)
#define BLE_BLE_COEXIFCNTL1_REG_WLCPTXTHR_Pos                            (16UL)
#define BLE_BLE_COEXIFCNTL1_REG_WLCPTXTHR_Msk                            (0x1F0000UL)
#define BLE_BLE_COEXIFCNTL1_REG_WLCPDURATION_Pos                         (8UL)
#define BLE_BLE_COEXIFCNTL1_REG_WLCPDURATION_Msk                         (0x7F00UL)
#define BLE_BLE_COEXIFCNTL1_REG_WLCPDELAY_Pos                            (0UL)
#define BLE_BLE_COEXIFCNTL1_REG_WLCPDELAY_Msk                            (0x7FUL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM7_Pos                                  (28UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM7_Msk                                  (0xF0000000UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM6_Pos                                  (24UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM6_Msk                                  (0xF000000UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM5_Pos                                  (20UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM5_Msk                                  (0xF00000UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM4_Pos                                  (16UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM4_Msk                                  (0xF0000UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM3_Pos                                  (12UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM3_Msk                                  (0xF000UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM2_Pos                                  (8UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM2_Msk                                  (0xF00UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM1_Pos                                  (4UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM1_Msk                                  (0xF0UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM0_Pos                                  (0UL)
#define BLE_BLE_BLEMPRIO0_REG_BLEM0_Msk                                  (0xFUL)
#define BLE_BLE_BLEMPRIO1_REG_BLEMDEFAULT_Pos                            (28UL)
#define BLE_BLE_BLEMPRIO1_REG_BLEMDEFAULT_Msk                            (0xF0000000UL)
#define BLE_BLE_CNTL2_REG_BLE_RSSI_SEL_Pos                               (21UL)
#define BLE_BLE_CNTL2_REG_BLE_RSSI_SEL_Msk                               (0x200000UL)
#define BLE_BLE_CNTL2_REG_WAKEUPLPSTAT_Pos                               (20UL)
#define BLE_BLE_CNTL2_REG_WAKEUPLPSTAT_Msk                               (0x100000UL)
#define BLE_BLE_CNTL2_REG_SW_RPL_SPI_Pos                                 (19UL)
#define BLE_BLE_CNTL2_REG_SW_RPL_SPI_Msk                                 (0x80000UL)
#define BLE_BLE_CNTL2_REG_BB_ONLY_Pos                                    (18UL)
#define BLE_BLE_CNTL2_REG_BB_ONLY_Msk                                    (0x40000UL)
#define BLE_BLE_CNTL2_REG_BLE_PTI_SOURCE_SEL_Pos                         (17UL)
#define BLE_BLE_CNTL2_REG_BLE_PTI_SOURCE_SEL_Msk                         (0x20000UL)
#define BLE_BLE_CNTL2_REG_BLE_CLK_SEL_Pos                                (9UL)
#define BLE_BLE_CNTL2_REG_BLE_CLK_SEL_Msk                                (0x7E00UL)
#define BLE_BLE_CNTL2_REG_RADIO_PWRDN_ALLOW_Pos                          (8UL)
#define BLE_BLE_CNTL2_REG_RADIO_PWRDN_ALLOW_Msk                          (0x100UL)
#define BLE_BLE_CNTL2_REG_MON_LP_CLK_Pos                                 (7UL)
#define BLE_BLE_CNTL2_REG_MON_LP_CLK_Msk                                 (0x80UL)
#define BLE_BLE_CNTL2_REG_BLE_CLK_STAT_Pos                               (6UL)
#define BLE_BLE_CNTL2_REG_BLE_CLK_STAT_Msk                               (0x40UL)
#define BLE_BLE_CNTL2_REG_BLE_DIAG_OVR_Pos                               (3UL)
#define BLE_BLE_CNTL2_REG_BLE_DIAG_OVR_Msk                               (0x8UL)
#define BLE_BLE_CNTL2_REG_EMACCERRMSK_Pos                                (2UL)
#define BLE_BLE_CNTL2_REG_EMACCERRMSK_Msk                                (0x4UL)
#define BLE_BLE_CNTL2_REG_EMACCERRACK_Pos                                (1UL)
#define BLE_BLE_CNTL2_REG_EMACCERRACK_Msk                                (0x2UL)
#define BLE_BLE_CNTL2_REG_EMACCERRSTAT_Pos                               (0UL)
#define BLE_BLE_CNTL2_REG_EMACCERRSTAT_Msk                               (0x1UL)
#define BLE_BLE_EM_BASE_REG_BLE_EM_BASE_16_10_Pos                        (10UL)
#define BLE_BLE_EM_BASE_REG_BLE_EM_BASE_16_10_Msk                        (0x1FC00UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG7_EN_Pos                               (31UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG7_EN_Msk                               (0x80000000UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG7_Pos                                  (24UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG7_Msk                                  (0x3F000000UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG6_EN_Pos                               (23UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG6_EN_Msk                               (0x800000UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG6_Pos                                  (16UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG6_Msk                                  (0x3F0000UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG5_EN_Pos                               (15UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG5_EN_Msk                               (0x8000UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG5_Pos                                  (8UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG5_Msk                                  (0x3F00UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG4_EN_Pos                               (7UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG4_EN_Msk                               (0x80UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG4_Pos                                  (0UL)
#define BLE_BLE_DIAGCNTL2_REG_DIAG4_Msk                                  (0x3FUL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG7_INV_Pos                              (31UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG7_INV_Msk                              (0x80000000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG7_BIT_Pos                              (28UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG7_BIT_Msk                              (0x70000000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG6_INV_Pos                              (27UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG6_INV_Msk                              (0x8000000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG6_BIT_Pos                              (24UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG6_BIT_Msk                              (0x7000000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG5_INV_Pos                              (23UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG5_INV_Msk                              (0x800000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG5_BIT_Pos                              (20UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG5_BIT_Msk                              (0x700000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG4_INV_Pos                              (19UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG4_INV_Msk                              (0x80000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG4_BIT_Pos                              (16UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG4_BIT_Msk                              (0x70000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG3_INV_Pos                              (15UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG3_INV_Msk                              (0x8000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG3_BIT_Pos                              (12UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG3_BIT_Msk                              (0x7000UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG2_INV_Pos                              (11UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG2_INV_Msk                              (0x800UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG2_BIT_Pos                              (8UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG2_BIT_Msk                              (0x700UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG1_INV_Pos                              (7UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG1_INV_Msk                              (0x80UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG1_BIT_Pos                              (4UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG1_BIT_Msk                              (0x70UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG0_INV_Pos                              (3UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG0_INV_Msk                              (0x8UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG0_BIT_Pos                              (0UL)
#define BLE_BLE_DIAGCNTL3_REG_DIAG0_BIT_Msk                              (0x7UL)
#define CRG_CLK_AMBA_REG_OTP_ENABLE_Pos                                  (7UL)
#define CRG_CLK_AMBA_REG_OTP_ENABLE_Msk                                  (0x80UL)
#define CRG_CLK_AMBA_REG_PCLK_DIV_Pos                                    (4UL)
#define CRG_CLK_AMBA_REG_PCLK_DIV_Msk                                    (0x30UL)
#define CRG_CLK_AMBA_REG_HCLK_DIV_Pos                                    (0UL)
#define CRG_CLK_AMBA_REG_HCLK_DIV_Msk                                    (0x3UL)
#define CRG_CLK_FREQ_TRIM_REG_COARSE_ADJ_Pos                             (8UL)
#define CRG_CLK_FREQ_TRIM_REG_COARSE_ADJ_Msk                             (0x700UL)
#define CRG_CLK_FREQ_TRIM_REG_FINE_ADJ_Pos                               (0UL)
#define CRG_CLK_FREQ_TRIM_REG_FINE_ADJ_Msk                               (0xFFUL)
#define CRG_CLK_PER_REG_QUAD_ENABLE_Pos                                  (15UL)
#define CRG_CLK_PER_REG_QUAD_ENABLE_Msk                                  (0x8000UL)
#define CRG_CLK_PER_REG_SPI_ENABLE_Pos                                   (11UL)
#define CRG_CLK_PER_REG_SPI_ENABLE_Msk                                   (0x800UL)
#define CRG_CLK_PER_REG_SPI_DIV_Pos                                      (8UL)
#define CRG_CLK_PER_REG_SPI_DIV_Msk                                      (0x300UL)
#define CRG_CLK_PER_REG_UART1_ENABLE_Pos                                 (7UL)
#define CRG_CLK_PER_REG_UART1_ENABLE_Msk                                 (0x80UL)
#define CRG_CLK_PER_REG_UART2_ENABLE_Pos                                 (6UL)
#define CRG_CLK_PER_REG_UART2_ENABLE_Msk                                 (0x40UL)
#define CRG_CLK_PER_REG_I2C_ENABLE_Pos                                   (5UL)
#define CRG_CLK_PER_REG_I2C_ENABLE_Msk                                   (0x20UL)
#define CRG_CLK_PER_REG_WAKEUPCT_ENABLE_Pos                              (4UL)
#define CRG_CLK_PER_REG_WAKEUPCT_ENABLE_Msk                              (0x10UL)
#define CRG_CLK_PER_REG_TMR_ENABLE_Pos                                   (3UL)
#define CRG_CLK_PER_REG_TMR_ENABLE_Msk                                   (0x8UL)
#define CRG_CLK_PER_REG_TMR_DIV_Pos                                      (0UL)
#define CRG_CLK_PER_REG_TMR_DIV_Msk                                      (0x3UL)
#define CRG_CLK_RADIO_REG_BLE_ENABLE_Pos                                 (7UL)
#define CRG_CLK_RADIO_REG_BLE_ENABLE_Msk                                 (0x80UL)
#define CRG_CLK_RADIO_REG_BLE_LP_RESET_Pos                               (6UL)
#define CRG_CLK_RADIO_REG_BLE_LP_RESET_Msk                               (0x40UL)
#define CRG_CLK_RADIO_REG_BLE_DIV_Pos                                    (4UL)
#define CRG_CLK_RADIO_REG_BLE_DIV_Msk                                    (0x30UL)
#define CRG_CLK_RADIO_REG_RFCU_ENABLE_Pos                                (3UL)
#define CRG_CLK_RADIO_REG_RFCU_ENABLE_Msk                                (0x8UL)
#define CRG_CLK_RADIO_REG_RFCU_DIV_Pos                                   (0UL)
#define CRG_CLK_RADIO_REG_RFCU_DIV_Msk                                   (0x3UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_XTAL16M_Pos                          (7UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_XTAL16M_Msk                          (0x80UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_RC16M_Pos                            (6UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_RC16M_Msk                            (0x40UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_32K_Pos                              (5UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_32K_Msk                              (0x20UL)
#define CRG_CLK_CTRL_REG_XTAL16M_SPIKE_FLT_DISABLE_Pos                   (3UL)
#define CRG_CLK_CTRL_REG_XTAL16M_SPIKE_FLT_DISABLE_Msk                   (0x8UL)
#define CRG_CLK_CTRL_REG_XTAL16M_DISABLE_Pos                             (2UL)
#define CRG_CLK_CTRL_REG_XTAL16M_DISABLE_Msk                             (0x4UL)
#define CRG_CLK_CTRL_REG_SYS_CLK_SEL_Pos                                 (0UL)
#define CRG_CLK_CTRL_REG_SYS_CLK_SEL_Msk                                 (0x3UL)
#define CRG_PMU_CTRL_REG_RETENTION_MODE_Pos                              (8UL)
#define CRG_PMU_CTRL_REG_RETENTION_MODE_Msk                              (0xF00UL)
#define CRG_PMU_CTRL_REG_FORCE_BOOST_Pos                                 (7UL)
#define CRG_PMU_CTRL_REG_FORCE_BOOST_Msk                                 (0x80UL)
#define CRG_PMU_CTRL_REG_FORCE_BUCK_Pos                                  (6UL)
#define CRG_PMU_CTRL_REG_FORCE_BUCK_Msk                                  (0x40UL)
#define CRG_PMU_CTRL_REG_OTP_COPY_DIV_Pos                                (4UL)
#define CRG_PMU_CTRL_REG_OTP_COPY_DIV_Msk                                (0x30UL)
#define CRG_PMU_CTRL_REG_RADIO_SLEEP_Pos                                 (2UL)
#define CRG_PMU_CTRL_REG_RADIO_SLEEP_Msk                                 (0x4UL)
#define CRG_PMU_CTRL_REG_PERIPH_SLEEP_Pos                                (1UL)
#define CRG_PMU_CTRL_REG_PERIPH_SLEEP_Msk                                (0x2UL)
#define CRG_PMU_CTRL_REG_RESET_ON_WAKEUP_Pos                             (0UL)
#define CRG_PMU_CTRL_REG_RESET_ON_WAKEUP_Msk                             (0x1UL)
#define CRG_SYS_CTRL_REG_SW_RESET_Pos                                    (15UL)
#define CRG_SYS_CTRL_REG_SW_RESET_Msk                                    (0x8000UL)
#define CRG_SYS_CTRL_REG_TIMEOUT_DISABLE_Pos                             (9UL)
#define CRG_SYS_CTRL_REG_TIMEOUT_DISABLE_Msk                             (0x200UL)
#define CRG_SYS_CTRL_REG_DEBUGGER_ENABLE_Pos                             (7UL)
#define CRG_SYS_CTRL_REG_DEBUGGER_ENABLE_Msk                             (0x80UL)
#define CRG_SYS_CTRL_REG_OTPC_RESET_REQ_Pos                              (6UL)
#define CRG_SYS_CTRL_REG_OTPC_RESET_REQ_Msk                              (0x40UL)
#define CRG_SYS_CTRL_REG_PAD_LATCH_EN_Pos                                (5UL)
#define CRG_SYS_CTRL_REG_PAD_LATCH_EN_Msk                                (0x20UL)
#define CRG_SYS_CTRL_REG_OTP_COPY_Pos                                    (4UL)
#define CRG_SYS_CTRL_REG_OTP_COPY_Msk                                    (0x10UL)
#define CRG_SYS_CTRL_REG_CLK32_SOURCE_Pos                                (3UL)
#define CRG_SYS_CTRL_REG_CLK32_SOURCE_Msk                                (0x8UL)
#define CRG_SYS_CTRL_REG_DEV_PHASE_Pos                                   (2UL)
#define CRG_SYS_CTRL_REG_DEV_PHASE_Msk                                   (0x4UL)
#define CRG_SYS_CTRL_REG_REMAP_ADR0_Pos                                  (0UL)
#define CRG_SYS_CTRL_REG_REMAP_ADR0_Msk                                  (0x3UL)
#define CRG_SYS_STAT_REG_XTAL16_SETTLED_Pos                              (7UL)
#define CRG_SYS_STAT_REG_XTAL16_SETTLED_Msk                              (0x80UL)
#define CRG_SYS_STAT_REG_XTAL16_TRIM_READY_Pos                           (6UL)
#define CRG_SYS_STAT_REG_XTAL16_TRIM_READY_Msk                           (0x40UL)
#define CRG_SYS_STAT_REG_DBG_IS_UP_Pos                                   (5UL)
#define CRG_SYS_STAT_REG_DBG_IS_UP_Msk                                   (0x20UL)
#define CRG_SYS_STAT_REG_DBG_IS_DOWN_Pos                                 (4UL)
#define CRG_SYS_STAT_REG_DBG_IS_DOWN_Msk                                 (0x10UL)
#define CRG_SYS_STAT_REG_PER_IS_UP_Pos                                   (3UL)
#define CRG_SYS_STAT_REG_PER_IS_UP_Msk                                   (0x8UL)
#define CRG_SYS_STAT_REG_PER_IS_DOWN_Pos                                 (2UL)
#define CRG_SYS_STAT_REG_PER_IS_DOWN_Msk                                 (0x4UL)
#define CRG_SYS_STAT_REG_RAD_IS_UP_Pos                                   (1UL)
#define CRG_SYS_STAT_REG_RAD_IS_UP_Msk                                   (0x2UL)
#define CRG_SYS_STAT_REG_RAD_IS_DOWN_Pos                                 (0UL)
#define CRG_SYS_STAT_REG_RAD_IS_DOWN_Msk                                 (0x1UL)
#define CRG_TRIM_CTRL_REG_TRIM_TIME_Pos                                  (4UL)
#define CRG_TRIM_CTRL_REG_TRIM_TIME_Msk                                  (0xF0UL)
#define CRG_TRIM_CTRL_REG_SETTLE_TIME_Pos                                (0UL)
#define CRG_TRIM_CTRL_REG_SETTLE_TIME_Msk                                (0xFUL)
#define CRG_CLK_32K_REG_XTAL32K_DISABLE_AMPREG_Pos                       (12UL)
#define CRG_CLK_32K_REG_XTAL32K_DISABLE_AMPREG_Msk                       (0x1000UL)
#define CRG_CLK_32K_REG_RC32K_TRIM_Pos                                   (8UL)
#define CRG_CLK_32K_REG_RC32K_TRIM_Msk                                   (0xF00UL)
#define CRG_CLK_32K_REG_RC32K_ENABLE_Pos                                 (7UL)
#define CRG_CLK_32K_REG_RC32K_ENABLE_Msk                                 (0x80UL)
#define CRG_CLK_32K_REG_XTAL32K_CUR_Pos                                  (3UL)
#define CRG_CLK_32K_REG_XTAL32K_CUR_Msk                                  (0x78UL)
#define CRG_CLK_32K_REG_XTAL32K_RBIAS_Pos                                (1UL)
#define CRG_CLK_32K_REG_XTAL32K_RBIAS_Msk                                (0x6UL)
#define CRG_CLK_32K_REG_XTAL32K_ENABLE_Pos                               (0UL)
#define CRG_CLK_32K_REG_XTAL32K_ENABLE_Msk                               (0x1UL)
#define CRG_CLK_16M_REG_XTAL16_NOISE_FILT_ENABLE_Pos                     (9UL)
#define CRG_CLK_16M_REG_XTAL16_NOISE_FILT_ENABLE_Msk                     (0x200UL)
#define CRG_CLK_16M_REG_XTAL16_BIAS_SH_ENABLE_Pos                        (8UL)
#define CRG_CLK_16M_REG_XTAL16_BIAS_SH_ENABLE_Msk                        (0x100UL)
#define CRG_CLK_16M_REG_XTAL16_CUR_SET_Pos                               (5UL)
#define CRG_CLK_16M_REG_XTAL16_CUR_SET_Msk                               (0xE0UL)
#define CRG_CLK_16M_REG_RC16M_TRIM_Pos                                   (1UL)
#define CRG_CLK_16M_REG_RC16M_TRIM_Msk                                   (0x1EUL)
#define CRG_CLK_16M_REG_RC16M_ENABLE_Pos                                 (0UL)
#define CRG_CLK_16M_REG_RC16M_ENABLE_Msk                                 (0x1UL)
#define CRG_CLK_RCX20K_REG_RCX20K_SELECT_Pos                             (12UL)
#define CRG_CLK_RCX20K_REG_RCX20K_SELECT_Msk                             (0x1000UL)
#define CRG_CLK_RCX20K_REG_RCX20K_ENABLE_Pos                             (11UL)
#define CRG_CLK_RCX20K_REG_RCX20K_ENABLE_Msk                             (0x800UL)
#define CRG_CLK_RCX20K_REG_RCX20K_LOWF_Pos                               (10UL)
#define CRG_CLK_RCX20K_REG_RCX20K_LOWF_Msk                               (0x400UL)
#define CRG_CLK_RCX20K_REG_RCX20K_BIAS_Pos                               (8UL)
#define CRG_CLK_RCX20K_REG_RCX20K_BIAS_Msk                               (0x300UL)
#define CRG_CLK_RCX20K_REG_RCX20K_NTC_Pos                                (4UL)
#define CRG_CLK_RCX20K_REG_RCX20K_NTC_Msk                                (0xF0UL)
#define CRG_CLK_RCX20K_REG_RCX20K_TRIM_Pos                               (0UL)
#define CRG_CLK_RCX20K_REG_RCX20K_TRIM_Msk                               (0xFUL)
#define CRG_BANDGAP_REG_BGR_LOWPOWER_Pos                                 (14UL)
#define CRG_BANDGAP_REG_BGR_LOWPOWER_Msk                                 (0x4000UL)
#define CRG_BANDGAP_REG_LDO_RET_TRIM_Pos                                 (10UL)
#define CRG_BANDGAP_REG_LDO_RET_TRIM_Msk                                 (0x3C00UL)
#define CRG_BANDGAP_REG_BGR_ITRIM_Pos                                    (5UL)
#define CRG_BANDGAP_REG_BGR_ITRIM_Msk                                    (0x3E0UL)
#define CRG_BANDGAP_REG_BGR_TRIM_Pos                                     (0UL)
#define CRG_BANDGAP_REG_BGR_TRIM_Msk                                     (0x1FUL)
#define CRG_ANA_STATUS_REG_BOOST_SELECTED_Pos                            (9UL)
#define CRG_ANA_STATUS_REG_BOOST_SELECTED_Msk                            (0x200UL)
#define CRG_ANA_STATUS_REG_BANDGAP_OK_Pos                                (7UL)
#define CRG_ANA_STATUS_REG_BANDGAP_OK_Msk                                (0x80UL)
#define CRG_ANA_STATUS_REG_BOOST_VBAT_OK_Pos                             (6UL)
#define CRG_ANA_STATUS_REG_BOOST_VBAT_OK_Msk                             (0x40UL)
#define CRG_ANA_STATUS_REG_LDO_ANA_OK_Pos                                (5UL)
#define CRG_ANA_STATUS_REG_LDO_ANA_OK_Msk                                (0x20UL)
#define CRG_ANA_STATUS_REG_LDO_VDD_OK_Pos                                (4UL)
#define CRG_ANA_STATUS_REG_LDO_VDD_OK_Msk                                (0x10UL)
#define CRG_ANA_STATUS_REG_VDCDC_OK_Pos                                  (2UL)
#define CRG_ANA_STATUS_REG_VDCDC_OK_Msk                                  (0x4UL)
#define CRG_ANA_STATUS_REG_VBAT1V_OK_Pos                                 (1UL)
#define CRG_ANA_STATUS_REG_VBAT1V_OK_Msk                                 (0x2UL)
#define CRG_ANA_STATUS_REG_VBAT1V_AVAILABLE_Pos                          (0UL)
#define CRG_ANA_STATUS_REG_VBAT1V_AVAILABLE_Msk                          (0x1UL)
#define CRG_POR_PIN_REG_POR_PIN_POLARITY_Pos                             (7UL)
#define CRG_POR_PIN_REG_POR_PIN_POLARITY_Msk                             (0x80UL)
#define CRG_POR_PIN_REG_POR_PIN_SELECT_Pos                               (0UL)
#define CRG_POR_PIN_REG_POR_PIN_SELECT_Msk                               (0x3FUL)
#define CRG_POR_TIMER_REG_POR_TIME_Pos                                   (0UL)
#define CRG_POR_TIMER_REG_POR_TIME_Msk                                   (0x7FUL)
#define PCM_PCM_DIV_REG_CLK_PCM_EN_Pos                                   (12UL)
#define PCM_PCM_DIV_REG_CLK_PCM_EN_Msk                                   (0x1000UL)
#define PCM_PCM_DIV_REG_PCM_DIV_Pos                                      (0UL)
#define PCM_PCM_DIV_REG_PCM_DIV_Msk                                      (0xFFFUL)
#define PCM_PCM_FDIV_REG_PCM_FDIV_Pos                                    (0UL)
#define PCM_PCM_FDIV_REG_PCM_FDIV_Msk                                    (0xFFFFUL)
#define PCM_PDM_DIV_REG_PDM_MASTER_MODE_Pos                              (9UL)
#define PCM_PDM_DIV_REG_PDM_MASTER_MODE_Msk                              (0x200UL)
#define PCM_PDM_DIV_REG_CLK_PDM_EN_Pos                                   (8UL)
#define PCM_PDM_DIV_REG_CLK_PDM_EN_Msk                                   (0x100UL)
#define PCM_PDM_DIV_REG_PDM_DIV_Pos                                      (0UL)
#define PCM_PDM_DIV_REG_PDM_DIV_Msk                                      (0xFFUL)
#define PCM_SRC_DIV_REG_CLK_SRC_EN_Pos                                   (8UL)
#define PCM_SRC_DIV_REG_CLK_SRC_EN_Msk                                   (0x100UL)
#define PCM_SRC_DIV_REG_SRC_DIV_Pos                                      (0UL)
#define PCM_SRC_DIV_REG_SRC_DIV_Msk                                      (0xFFUL)
#define DCDC_DCDC_CTRL_REG_DCDC_TUNE_Pos                                 (14UL)
#define DCDC_DCDC_CTRL_REG_DCDC_TUNE_Msk                                 (0xC000UL)
#define DCDC_DCDC_CTRL_REG_DCDC_DRIVE_OSW_Pos                            (12UL)
#define DCDC_DCDC_CTRL_REG_DCDC_DRIVE_OSW_Msk                            (0x3000UL)
#define DCDC_DCDC_CTRL_REG_DCDC_DRIVE_PSW_Pos                            (10UL)
#define DCDC_DCDC_CTRL_REG_DCDC_DRIVE_PSW_Msk                            (0xC00UL)
#define DCDC_DCDC_CTRL_REG_DCDC_DRIVE_NSW_Pos                            (8UL)
#define DCDC_DCDC_CTRL_REG_DCDC_DRIVE_NSW_Msk                            (0x300UL)
#define DCDC_DCDC_CTRL_REG_DCDC_MODE_Pos                                 (5UL)
#define DCDC_DCDC_CTRL_REG_DCDC_MODE_Msk                                 (0xE0UL)
#define DCDC_DCDC_CTRL_REG_DCDC_VBAT1V_LEV_Pos                           (1UL)
#define DCDC_DCDC_CTRL_REG_DCDC_VBAT1V_LEV_Msk                           (0xEUL)
#define DCDC_DCDC_CTRL2_REG_DCDC_VOLT_LEV_Pos                            (12UL)
#define DCDC_DCDC_CTRL2_REG_DCDC_VOLT_LEV_Msk                            (0xF000UL)
#define DCDC_DCDC_CTRL2_REG_DCDC_VBAT3V_LE_Pos                           (9UL)
#define DCDC_DCDC_CTRL2_REG_DCDC_VBAT3V_LE_Msk                           (0xE00UL)
#define DCDC_DCDC_CTRL2_REG_DCDC_TON_Pos                                 (7UL)
#define DCDC_DCDC_CTRL2_REG_DCDC_TON_Msk                                 (0x180UL)
#define DCDC_DCDC_CTRL2_REG_DCDC_CUR_LIM_Pos                             (3UL)
#define DCDC_DCDC_CTRL2_REG_DCDC_CUR_LIM_Msk                             (0x78UL)
#define DCDC_DCDC_CTRL2_REG_DCDC_AUTO_CAL_Pos                            (0UL)
#define DCDC_DCDC_CTRL2_REG_DCDC_AUTO_CAL_Msk                            (0x7UL)
#define DCDC_DCDC_CTRL3_REG_DCDC_TIMEOUT_Pos                             (3UL)
#define DCDC_DCDC_CTRL3_REG_DCDC_TIMEOUT_Msk                             (0x18UL)
#define DCDC_DCDC_CTRL3_REG_DCDC_IDLE_CLK_Pos                            (1UL)
#define DCDC_DCDC_CTRL3_REG_DCDC_IDLE_CLK_Msk                            (0x6UL)
#define DCDC_DCDC_CTRL3_REG_BUCK_ENABLE_Pos                              (0UL)
#define DCDC_DCDC_CTRL3_REG_BUCK_ENABLE_Msk                              (0x1UL)
#define DMA_DMA0_A_STARTL_REG_DMA0_A_STARTL_Pos                          (0UL)
#define DMA_DMA0_A_STARTL_REG_DMA0_A_STARTL_Msk                          (0xFFFFUL)
#define DMA_DMA0_A_STARTH_REG_DMA0_A_STARTH_Pos                          (0UL)
#define DMA_DMA0_A_STARTH_REG_DMA0_A_STARTH_Msk                          (0xFFFFUL)
#define DMA_DMA0_B_STARTL_REG_DMA0_B_STARTL_Pos                          (0UL)
#define DMA_DMA0_B_STARTL_REG_DMA0_B_STARTL_Msk                          (0xFFFFUL)
#define DMA_DMA0_B_STARTH_REG_DMA0_B_STARTH_Pos                          (0UL)
#define DMA_DMA0_B_STARTH_REG_DMA0_B_STARTH_Msk                          (0xFFFFUL)
#define DMA_DMA0_INT_REG_DMA0_INT_Pos                                    (0UL)
#define DMA_DMA0_INT_REG_DMA0_INT_Msk                                    (0xFFFFUL)
#define DMA_DMA0_LEN_REG_DMA0_LEN_Pos                                    (0UL)
#define DMA_DMA0_LEN_REG_DMA0_LEN_Msk                                    (0xFFFFUL)
#define DMA_DMA0_CTRL_REG_REQ_SENSE_Pos                                  (13UL)
#define DMA_DMA0_CTRL_REG_REQ_SENSE_Msk                                  (0x2000UL)
#define DMA_DMA0_CTRL_REG_DMA_INIT_Pos                                   (12UL)
#define DMA_DMA0_CTRL_REG_DMA_INIT_Msk                                   (0x1000UL)
#define DMA_DMA0_CTRL_REG_DMA_IDLE_Pos                                   (11UL)
#define DMA_DMA0_CTRL_REG_DMA_IDLE_Msk                                   (0x800UL)
#define DMA_DMA0_CTRL_REG_DMA_PRIO_Pos                                   (8UL)
#define DMA_DMA0_CTRL_REG_DMA_PRIO_Msk                                   (0x700UL)
#define DMA_DMA0_CTRL_REG_CIRCULAR_Pos                                   (7UL)
#define DMA_DMA0_CTRL_REG_CIRCULAR_Msk                                   (0x80UL)
#define DMA_DMA0_CTRL_REG_AINC_Pos                                       (6UL)
#define DMA_DMA0_CTRL_REG_AINC_Msk                                       (0x40UL)
#define DMA_DMA0_CTRL_REG_BINC_Pos                                       (5UL)
#define DMA_DMA0_CTRL_REG_BINC_Msk                                       (0x20UL)
#define DMA_DMA0_CTRL_REG_DREQ_MODE_Pos                                  (4UL)
#define DMA_DMA0_CTRL_REG_DREQ_MODE_Msk                                  (0x10UL)
#define DMA_DMA0_CTRL_REG_IRQ_ENABLE_Pos                                 (3UL)
#define DMA_DMA0_CTRL_REG_IRQ_ENABLE_Msk                                 (0x8UL)
#define DMA_DMA0_CTRL_REG_BW_Pos                                         (1UL)
#define DMA_DMA0_CTRL_REG_BW_Msk                                         (0x6UL)
#define DMA_DMA0_CTRL_REG_DMA_ON_Pos                                     (0UL)
#define DMA_DMA0_CTRL_REG_DMA_ON_Msk                                     (0x1UL)
#define DMA_DMA0_IDX_REG_DMA0_IDX_Pos                                    (0UL)
#define DMA_DMA0_IDX_REG_DMA0_IDX_Msk                                    (0xFFFFUL)
#define DMA_DMA1_A_STARTL_REG_DMA1_A_STARTL_Pos                          (0UL)
#define DMA_DMA1_A_STARTL_REG_DMA1_A_STARTL_Msk                          (0xFFFFUL)
#define DMA_DMA1_A_STARTH_REG_DMA1_A_STARTH_Pos                          (0UL)
#define DMA_DMA1_A_STARTH_REG_DMA1_A_STARTH_Msk                          (0xFFFFUL)
#define DMA_DMA1_B_STARTL_REG_DMA1_B_STARTL_Pos                          (0UL)
#define DMA_DMA1_B_STARTL_REG_DMA1_B_STARTL_Msk                          (0xFFFFUL)
#define DMA_DMA1_B_STARTH_REG_DMA1_B_STARTH_Pos                          (0UL)
#define DMA_DMA1_B_STARTH_REG_DMA1_B_STARTH_Msk                          (0xFFFFUL)
#define DMA_DMA1_INT_REG_DMA1_INT_Pos                                    (0UL)
#define DMA_DMA1_INT_REG_DMA1_INT_Msk                                    (0xFFFFUL)
#define DMA_DMA1_LEN_REG_DMA1_LEN_Pos                                    (0UL)
#define DMA_DMA1_LEN_REG_DMA1_LEN_Msk                                    (0xFFFFUL)
#define DMA_DMA1_CTRL_REG_REQ_SENSE_Pos                                  (13UL)
#define DMA_DMA1_CTRL_REG_REQ_SENSE_Msk                                  (0x2000UL)
#define DMA_DMA1_CTRL_REG_DMA_INIT_Pos                                   (12UL)
#define DMA_DMA1_CTRL_REG_DMA_INIT_Msk                                   (0x1000UL)
#define DMA_DMA1_CTRL_REG_DMA_IDLE_Pos                                   (11UL)
#define DMA_DMA1_CTRL_REG_DMA_IDLE_Msk                                   (0x800UL)
#define DMA_DMA1_CTRL_REG_DMA_PRIO_Pos                                   (8UL)
#define DMA_DMA1_CTRL_REG_DMA_PRIO_Msk                                   (0x700UL)
#define DMA_DMA1_CTRL_REG_CIRCULAR_Pos                                   (7UL)
#define DMA_DMA1_CTRL_REG_CIRCULAR_Msk                                   (0x80UL)
#define DMA_DMA1_CTRL_REG_AINC_Pos                                       (6UL)
#define DMA_DMA1_CTRL_REG_AINC_Msk                                       (0x40UL)
#define DMA_DMA1_CTRL_REG_BINC_Pos                                       (5UL)
#define DMA_DMA1_CTRL_REG_BINC_Msk                                       (0x20UL)
#define DMA_DMA1_CTRL_REG_DREQ_MODE_Pos                                  (4UL)
#define DMA_DMA1_CTRL_REG_DREQ_MODE_Msk                                  (0x10UL)
#define DMA_DMA1_CTRL_REG_IRQ_ENABLE_Pos                                 (3UL)
#define DMA_DMA1_CTRL_REG_IRQ_ENABLE_Msk                                 (0x8UL)
#define DMA_DMA1_CTRL_REG_BW_Pos                                         (1UL)
#define DMA_DMA1_CTRL_REG_BW_Msk                                         (0x6UL)
#define DMA_DMA1_CTRL_REG_DMA_ON_Pos                                     (0UL)
#define DMA_DMA1_CTRL_REG_DMA_ON_Msk                                     (0x1UL)
#define DMA_DMA1_IDX_REG_DMA1_IDX_Pos                                    (0UL)
#define DMA_DMA1_IDX_REG_DMA1_IDX_Msk                                    (0xFFFFUL)
#define DMA_DMA2_A_STARTL_REG_DMA2_A_STARTL_Pos                          (0UL)
#define DMA_DMA2_A_STARTL_REG_DMA2_A_STARTL_Msk                          (0xFFFFUL)
#define DMA_DMA2_A_STARTH_REG_DMA2_A_STARTH_Pos                          (0UL)
#define DMA_DMA2_A_STARTH_REG_DMA2_A_STARTH_Msk                          (0xFFFFUL)
#define DMA_DMA2_B_STARTL_REG_DMA2_B_STARTL_Pos                          (0UL)
#define DMA_DMA2_B_STARTL_REG_DMA2_B_STARTL_Msk                          (0xFFFFUL)
#define DMA_DMA2_B_STARTH_REG_DMA2_B_STARTH_Pos                          (0UL)
#define DMA_DMA2_B_STARTH_REG_DMA2_B_STARTH_Msk                          (0xFFFFUL)
#define DMA_DMA2_INT_REG_DMA2_INT_Pos                                    (0UL)
#define DMA_DMA2_INT_REG_DMA2_INT_Msk                                    (0xFFFFUL)
#define DMA_DMA2_LEN_REG_DMA2_LEN_Pos                                    (0UL)
#define DMA_DMA2_LEN_REG_DMA2_LEN_Msk                                    (0xFFFFUL)
#define DMA_DMA2_CTRL_REG_REQ_SENSE_Pos                                  (13UL)
#define DMA_DMA2_CTRL_REG_REQ_SENSE_Msk                                  (0x2000UL)
#define DMA_DMA2_CTRL_REG_DMA_INIT_Pos                                   (12UL)
#define DMA_DMA2_CTRL_REG_DMA_INIT_Msk                                   (0x1000UL)
#define DMA_DMA2_CTRL_REG_DMA_IDLE_Pos                                   (11UL)
#define DMA_DMA2_CTRL_REG_DMA_IDLE_Msk                                   (0x800UL)
#define DMA_DMA2_CTRL_REG_DMA_PRIO_Pos                                   (8UL)
#define DMA_DMA2_CTRL_REG_DMA_PRIO_Msk                                   (0x700UL)
#define DMA_DMA2_CTRL_REG_CIRCULAR_Pos                                   (7UL)
#define DMA_DMA2_CTRL_REG_CIRCULAR_Msk                                   (0x80UL)
#define DMA_DMA2_CTRL_REG_AINC_Pos                                       (6UL)
#define DMA_DMA2_CTRL_REG_AINC_Msk                                       (0x40UL)
#define DMA_DMA2_CTRL_REG_BINC_Pos                                       (5UL)
#define DMA_DMA2_CTRL_REG_BINC_Msk                                       (0x20UL)
#define DMA_DMA2_CTRL_REG_DREQ_MODE_Pos                                  (4UL)
#define DMA_DMA2_CTRL_REG_DREQ_MODE_Msk                                  (0x10UL)
#define DMA_DMA2_CTRL_REG_IRQ_ENABLE_Pos                                 (3UL)
#define DMA_DMA2_CTRL_REG_IRQ_ENABLE_Msk                                 (0x8UL)
#define DMA_DMA2_CTRL_REG_BW_Pos                                         (1UL)
#define DMA_DMA2_CTRL_REG_BW_Msk                                         (0x6UL)
#define DMA_DMA2_CTRL_REG_DMA_ON_Pos                                     (0UL)
#define DMA_DMA2_CTRL_REG_DMA_ON_Msk                                     (0x1UL)
#define DMA_DMA2_IDX_REG_DMA2_IDX_Pos                                    (0UL)
#define DMA_DMA2_IDX_REG_DMA2_IDX_Msk                                    (0xFFFFUL)
#define DMA_DMA3_A_STARTL_REG_DMA3_A_STARTL_Pos                          (0UL)
#define DMA_DMA3_A_STARTL_REG_DMA3_A_STARTL_Msk                          (0xFFFFUL)
#define DMA_DMA3_A_STARTH_REG_DMA3_A_STARTH_Pos                          (0UL)
#define DMA_DMA3_A_STARTH_REG_DMA3_A_STARTH_Msk                          (0xFFFFUL)
#define DMA_DMA3_B_STARTL_REG_DMA3_B_STARTL_Pos                          (0UL)
#define DMA_DMA3_B_STARTL_REG_DMA3_B_STARTL_Msk                          (0xFFFFUL)
#define DMA_DMA3_B_STARTH_REG_DMA3_B_STARTH_Pos                          (0UL)
#define DMA_DMA3_B_STARTH_REG_DMA3_B_STARTH_Msk                          (0xFFFFUL)
#define DMA_DMA3_INT_REG_DMA3_INT_Pos                                    (0UL)
#define DMA_DMA3_INT_REG_DMA3_INT_Msk                                    (0xFFFFUL)
#define DMA_DMA3_LEN_REG_DMA3_LEN_Pos                                    (0UL)
#define DMA_DMA3_LEN_REG_DMA3_LEN_Msk                                    (0xFFFFUL)
#define DMA_DMA3_CTRL_REG_REQ_SENSE_Pos                                  (13UL)
#define DMA_DMA3_CTRL_REG_REQ_SENSE_Msk                                  (0x2000UL)
#define DMA_DMA3_CTRL_REG_DMA_INIT_Pos                                   (12UL)
#define DMA_DMA3_CTRL_REG_DMA_INIT_Msk                                   (0x1000UL)
#define DMA_DMA3_CTRL_REG_DMA_IDLE_Pos                                   (11UL)
#define DMA_DMA3_CTRL_REG_DMA_IDLE_Msk                                   (0x800UL)
#define DMA_DMA3_CTRL_REG_DMA_PRIO_Pos                                   (8UL)
#define DMA_DMA3_CTRL_REG_DMA_PRIO_Msk                                   (0x700UL)
#define DMA_DMA3_CTRL_REG_CIRCULAR_Pos                                   (7UL)
#define DMA_DMA3_CTRL_REG_CIRCULAR_Msk                                   (0x80UL)
#define DMA_DMA3_CTRL_REG_AINC_Pos                                       (6UL)
#define DMA_DMA3_CTRL_REG_AINC_Msk                                       (0x40UL)
#define DMA_DMA3_CTRL_REG_BINC_Pos                                       (5UL)
#define DMA_DMA3_CTRL_REG_BINC_Msk                                       (0x20UL)
#define DMA_DMA3_CTRL_REG_DREQ_MODE_Pos                                  (4UL)
#define DMA_DMA3_CTRL_REG_DREQ_MODE_Msk                                  (0x10UL)
#define DMA_DMA3_CTRL_REG_IRQ_ENABLE_Pos                                 (3UL)
#define DMA_DMA3_CTRL_REG_IRQ_ENABLE_Msk                                 (0x8UL)
#define DMA_DMA3_CTRL_REG_BW_Pos                                         (1UL)
#define DMA_DMA3_CTRL_REG_BW_Msk                                         (0x6UL)
#define DMA_DMA3_CTRL_REG_DMA_ON_Pos                                     (0UL)
#define DMA_DMA3_CTRL_REG_DMA_ON_Msk                                     (0x1UL)
#define DMA_DMA3_IDX_REG_DMA3_IDX_Pos                                    (0UL)
#define DMA_DMA3_IDX_REG_DMA3_IDX_Msk                                    (0xFFFFUL)
#define DMA_DMA_REQ_MUX_REG_DMA23_SEL_Pos                                (4UL)
#define DMA_DMA_REQ_MUX_REG_DMA23_SEL_Msk                                (0xF0UL)
#define DMA_DMA_REQ_MUX_REG_DMA01_SEL_Pos                                (0UL)
#define DMA_DMA_REQ_MUX_REG_DMA01_SEL_Msk                                (0xFUL)
#define DMA_DMA_INT_STATUS_REG_DMA_IRQ_CH3_Pos                           (3UL)
#define DMA_DMA_INT_STATUS_REG_DMA_IRQ_CH3_Msk                           (0x8UL)
#define DMA_DMA_INT_STATUS_REG_DMA_IRQ_CH2_Pos                           (2UL)
#define DMA_DMA_INT_STATUS_REG_DMA_IRQ_CH2_Msk                           (0x4UL)
#define DMA_DMA_INT_STATUS_REG_DMA_IRQ_CH1_Pos                           (1UL)
#define DMA_DMA_INT_STATUS_REG_DMA_IRQ_CH1_Msk                           (0x2UL)
#define DMA_DMA_INT_STATUS_REG_DMA_IRQ_CH0_Pos                           (0UL)
#define DMA_DMA_INT_STATUS_REG_DMA_IRQ_CH0_Msk                           (0x1UL)
#define DMA_DMA_CLEAR_INT_REG_DMA_RST_IRQ_CH3_Pos                        (3UL)
#define DMA_DMA_CLEAR_INT_REG_DMA_RST_IRQ_CH3_Msk                        (0x8UL)
#define DMA_DMA_CLEAR_INT_REG_DMA_RST_IRQ_CH2_Pos                        (2UL)
#define DMA_DMA_CLEAR_INT_REG_DMA_RST_IRQ_CH2_Msk                        (0x4UL)
#define DMA_DMA_CLEAR_INT_REG_DMA_RST_IRQ_CH1_Pos                        (1UL)
#define DMA_DMA_CLEAR_INT_REG_DMA_RST_IRQ_CH1_Msk                        (0x2UL)
#define DMA_DMA_CLEAR_INT_REG_DMA_RST_IRQ_CH0_Pos                        (0UL)
#define DMA_DMA_CLEAR_INT_REG_DMA_RST_IRQ_CH0_Msk                        (0x1UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_LDO_ZERO_Pos                        (15UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_LDO_ZERO_Msk                        (0x8000UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_LDO_EN_Pos                          (14UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_LDO_EN_Msk                          (0x4000UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_CHOP_Pos                            (13UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_CHOP_Msk                            (0x2000UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_MUTE_Pos                            (12UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_MUTE_Msk                            (0x1000UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SE_Pos                              (11UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SE_Msk                              (0x800UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SIGN_Pos                            (10UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SIGN_Msk                            (0x400UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SEL_Pos                             (6UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SEL_Msk                             (0x3C0UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_MINT_Pos                            (5UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_MINT_Msk                            (0x20UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_INT_Pos                             (4UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_INT_Msk                             (0x10UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_CLK_SEL_Pos                         (3UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_CLK_SEL_Msk                         (0x8UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_TEST_Pos                            (2UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_TEST_Msk                            (0x4UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_START_Pos                           (1UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_START_Msk                           (0x2UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_EN_Pos                              (0UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_EN_Msk                              (0x1UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_I20U_Pos                           (3UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_I20U_Msk                           (0x8UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_IDYN_Pos                           (2UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_IDYN_Msk                           (0x4UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_ATTN3X_Pos                         (1UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_ATTN3X_Msk                         (0x2UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_DELAY_EN_Pos                       (0UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_DELAY_EN_Msk                       (0x1UL)
#define GPADC_GP_ADC_OFFP_REG_GP_ADC_OFFP_Pos                            (0UL)
#define GPADC_GP_ADC_OFFP_REG_GP_ADC_OFFP_Msk                            (0x3FFUL)
#define GPADC_GP_ADC_OFFN_REG_GP_ADC_OFFN_Pos                            (0UL)
#define GPADC_GP_ADC_OFFN_REG_GP_ADC_OFFN_Msk                            (0x3FFUL)
#define GPADC_GP_ADC_CLEAR_INT_REG_GP_ADC_CLR_INT_Pos                    (0UL)
#define GPADC_GP_ADC_CLEAR_INT_REG_GP_ADC_CLR_INT_Msk                    (0xFFFFUL)
#define GPADC_GP_ADC_RESULT_REG_GP_ADC_VAL_Pos                           (0UL)
#define GPADC_GP_ADC_RESULT_REG_GP_ADC_VAL_Msk                           (0x3FFUL)
#define GPADC_GP_ADC_DELAY_REG_DEL_LDO_EN_Pos                            (0UL)
#define GPADC_GP_ADC_DELAY_REG_DEL_LDO_EN_Msk                            (0xFFUL)
#define GPADC_GP_ADC_DELAY2_REG_DEL_ADC_START_Pos                        (8UL)
#define GPADC_GP_ADC_DELAY2_REG_DEL_ADC_START_Msk                        (0xFF00UL)
#define GPADC_GP_ADC_DELAY2_REG_DEL_ADC_EN_Pos                           (0UL)
#define GPADC_GP_ADC_DELAY2_REG_DEL_ADC_EN_Msk                           (0xFFUL)
#define GPIO_P0_DATA_REG_P0_DATA_Pos                                     (0UL)
#define GPIO_P0_DATA_REG_P0_DATA_Msk                                     (0xFFUL)
#define GPIO_P0_SET_DATA_REG_P0_SET_Pos                                  (0UL)
#define GPIO_P0_SET_DATA_REG_P0_SET_Msk                                  (0xFFUL)
#define GPIO_P0_RESET_DATA_REG_P0_RESET_Pos                              (0UL)
#define GPIO_P0_RESET_DATA_REG_P0_RESET_Msk                              (0xFFUL)
#define GPIO_P00_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P00_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P00_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P00_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P01_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P01_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P01_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P01_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P02_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P02_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P02_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P02_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P03_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P03_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P03_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P03_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P04_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P04_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P04_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P04_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P05_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P05_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P05_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P05_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P06_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P06_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P06_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P06_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P07_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P07_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P07_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P07_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P1_DATA_REG_P1_DATA_Pos                                     (0UL)
#define GPIO_P1_DATA_REG_P1_DATA_Msk                                     (0xFFUL)
#define GPIO_P1_SET_DATA_REG_P1_SET_Pos                                  (0UL)
#define GPIO_P1_SET_DATA_REG_P1_SET_Msk                                  (0xFFUL)
#define GPIO_P1_RESET_DATA_REG_P1_RESET_Pos                              (0UL)
#define GPIO_P1_RESET_DATA_REG_P1_RESET_Msk                              (0xFFUL)
#define GPIO_P10_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P10_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P10_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P10_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P11_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P11_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P11_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P11_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P12_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P12_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P12_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P12_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P13_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P13_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P13_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P13_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P14_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P14_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P14_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P14_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P15_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P15_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P15_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P15_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P2_DATA_REG_P2_DATA_Pos                                     (0UL)
#define GPIO_P2_DATA_REG_P2_DATA_Msk                                     (0x3FFUL)
#define GPIO_P2_SET_DATA_REG_P2_SET_Pos                                  (0UL)
#define GPIO_P2_SET_DATA_REG_P2_SET_Msk                                  (0x3FFUL)
#define GPIO_P2_RESET_DATA_REG_P2_RESET_Pos                              (0UL)
#define GPIO_P2_RESET_DATA_REG_P2_RESET_Msk                              (0x3FFUL)
#define GPIO_P20_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P20_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P20_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P20_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P21_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P21_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P21_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P21_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P22_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P22_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P22_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P22_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P23_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P23_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P23_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P23_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P24_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P24_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P24_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P24_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P25_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P25_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P25_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P25_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P26_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P26_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P26_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P26_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P27_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P27_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P27_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P27_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P28_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P28_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P28_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P28_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P29_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P29_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P29_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P29_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P01_PADPWR_CTRL_REG_P1_OUT_CTRL_Pos                         (8UL)
#define GPIO_P01_PADPWR_CTRL_REG_P1_OUT_CTRL_Msk                         (0x3F00UL)
#define GPIO_P01_PADPWR_CTRL_REG_P0_OUT_CTRL_Pos                         (0UL)
#define GPIO_P01_PADPWR_CTRL_REG_P0_OUT_CTRL_Msk                         (0xFFUL)
#define GPIO_P2_PADPWR_CTRL_REG_P2_OUT_CTRL_Pos                          (0UL)
#define GPIO_P2_PADPWR_CTRL_REG_P2_OUT_CTRL_Msk                          (0x3FFUL)
#define GPIO_P3_PADPWR_CTRL_REG_P3_OUT_CTRL_Pos                          (0UL)
#define GPIO_P3_PADPWR_CTRL_REG_P3_OUT_CTRL_Msk                          (0xFFUL)
#define GPIO_P3_DATA_REG_P3_DATA_Pos                                     (0UL)
#define GPIO_P3_DATA_REG_P3_DATA_Msk                                     (0xFFUL)
#define GPIO_P3_SET_DATA_REG_P3_SET_Pos                                  (0UL)
#define GPIO_P3_SET_DATA_REG_P3_SET_Msk                                  (0xFFUL)
#define GPIO_P3_RESET_DATA_REG_P3_RESET_Pos                              (0UL)
#define GPIO_P3_RESET_DATA_REG_P3_RESET_Msk                              (0xFFUL)
#define GPIO_P30_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P30_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P30_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P30_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P31_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P31_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P31_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P31_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P32_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P32_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P32_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P32_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P33_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P33_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P33_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P33_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P34_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P34_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P34_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P34_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P35_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P35_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P35_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P35_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P36_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P36_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P36_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P36_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P37_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P37_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P37_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P37_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPREG_SET_FREEZE_REG_FRZ_DMA_Pos                                 (4UL)
#define GPREG_SET_FREEZE_REG_FRZ_DMA_Msk                                 (0x10UL)
#define GPREG_SET_FREEZE_REG_FRZ_WDOG_Pos                                (3UL)
#define GPREG_SET_FREEZE_REG_FRZ_WDOG_Msk                                (0x8UL)
#define GPREG_SET_FREEZE_REG_FRZ_BLETIM_Pos                              (2UL)
#define GPREG_SET_FREEZE_REG_FRZ_BLETIM_Msk                              (0x4UL)
#define GPREG_SET_FREEZE_REG_FRZ_SWTIM_Pos                               (1UL)
#define GPREG_SET_FREEZE_REG_FRZ_SWTIM_Msk                               (0x2UL)
#define GPREG_SET_FREEZE_REG_FRZ_WKUPTIM_Pos                             (0UL)
#define GPREG_SET_FREEZE_REG_FRZ_WKUPTIM_Msk                             (0x1UL)
#define GPREG_RESET_FREEZE_REG_FRZ_DMA_Pos                               (4UL)
#define GPREG_RESET_FREEZE_REG_FRZ_DMA_Msk                               (0x10UL)
#define GPREG_RESET_FREEZE_REG_FRZ_WDOG_Pos                              (3UL)
#define GPREG_RESET_FREEZE_REG_FRZ_WDOG_Msk                              (0x8UL)
#define GPREG_RESET_FREEZE_REG_FRZ_BLETIM_Pos                            (2UL)
#define GPREG_RESET_FREEZE_REG_FRZ_BLETIM_Msk                            (0x4UL)
#define GPREG_RESET_FREEZE_REG_FRZ_SWTIM_Pos                             (1UL)
#define GPREG_RESET_FREEZE_REG_FRZ_SWTIM_Msk                             (0x2UL)
#define GPREG_RESET_FREEZE_REG_FRZ_WKUPTIM_Pos                           (0UL)
#define GPREG_RESET_FREEZE_REG_FRZ_WKUPTIM_Msk                           (0x1UL)
#define GPREG_DEBUG_REG_DEBUGS_FREEZE_EN_Pos                             (0UL)
#define GPREG_DEBUG_REG_DEBUGS_FREEZE_EN_Msk                             (0x1UL)
#define GPREG_GP_STATUS_REG_CAL_PHASE_Pos                                (0UL)
#define GPREG_GP_STATUS_REG_CAL_PHASE_Msk                                (0x1UL)
#define GPREG_GP_CONTROL_REG_CPU_DMA_BUS_PRIO_Pos                        (4UL)
#define GPREG_GP_CONTROL_REG_CPU_DMA_BUS_PRIO_Msk                        (0x10UL)
#define GPREG_GP_CONTROL_REG_BLE_WAKEUP_LP_IRQ_Pos                       (2UL)
#define GPREG_GP_CONTROL_REG_BLE_WAKEUP_LP_IRQ_Msk                       (0x4UL)
#define GPREG_GP_CONTROL_REG_BLE_WAKEUP_REQ_Pos                          (0UL)
#define GPREG_GP_CONTROL_REG_BLE_WAKEUP_REQ_Msk                          (0x1UL)
#define GPREG_BLE_FINECNT_SAMP_REG_BLE_FINECNT_SAMP_Pos                  (0UL)
#define GPREG_BLE_FINECNT_SAMP_REG_BLE_FINECNT_SAMP_Msk                  (0x3FFUL)
#define I2C_I2C_CON_REG_I2C_SLAVE_DISABLE_Pos                            (6UL)
#define I2C_I2C_CON_REG_I2C_SLAVE_DISABLE_Msk                            (0x40UL)
#define I2C_I2C_CON_REG_I2C_RESTART_EN_Pos                               (5UL)
#define I2C_I2C_CON_REG_I2C_RESTART_EN_Msk                               (0x20UL)
#define I2C_I2C_CON_REG_I2C_10BITADDR_MASTER_Pos                         (4UL)
#define I2C_I2C_CON_REG_I2C_10BITADDR_MASTER_Msk                         (0x10UL)
#define I2C_I2C_CON_REG_I2C_10BITADDR_SLAVE_Pos                          (3UL)
#define I2C_I2C_CON_REG_I2C_10BITADDR_SLAVE_Msk                          (0x8UL)
#define I2C_I2C_CON_REG_I2C_SPEED_Pos                                    (1UL)
#define I2C_I2C_CON_REG_I2C_SPEED_Msk                                    (0x6UL)
#define I2C_I2C_CON_REG_I2C_MASTER_MODE_Pos                              (0UL)
#define I2C_I2C_CON_REG_I2C_MASTER_MODE_Msk                              (0x1UL)
#define I2C_I2C_TAR_REG_SPECIAL_Pos                                      (11UL)
#define I2C_I2C_TAR_REG_SPECIAL_Msk                                      (0x800UL)
#define I2C_I2C_TAR_REG_GC_OR_START_Pos                                  (10UL)
#define I2C_I2C_TAR_REG_GC_OR_START_Msk                                  (0x400UL)
#define I2C_I2C_TAR_REG_IC_TAR_Pos                                       (0UL)
#define I2C_I2C_TAR_REG_IC_TAR_Msk                                       (0x3FFUL)
#define I2C_I2C_SAR_REG_IC_SAR_Pos                                       (0UL)
#define I2C_I2C_SAR_REG_IC_SAR_Msk                                       (0x3FFUL)
#define I2C_I2C_DATA_CMD_REG_CMD_Pos                                     (8UL)
#define I2C_I2C_DATA_CMD_REG_CMD_Msk                                     (0x100UL)
#define I2C_I2C_DATA_CMD_REG_DAT_Pos                                     (0UL)
#define I2C_I2C_DATA_CMD_REG_DAT_Msk                                     (0xFFUL)
#define I2C_I2C_SS_SCL_HCNT_REG_IC_SS_SCL_HCNT_Pos                       (0UL)
#define I2C_I2C_SS_SCL_HCNT_REG_IC_SS_SCL_HCNT_Msk                       (0xFFFFUL)
#define I2C_I2C_SS_SCL_LCNT_REG_IC_SS_SCL_LCNT_Pos                       (0UL)
#define I2C_I2C_SS_SCL_LCNT_REG_IC_SS_SCL_LCNT_Msk                       (0xFFFFUL)
#define I2C_I2C_FS_SCL_HCNT_REG_IC_FS_SCL_HCNT_Pos                       (0UL)
#define I2C_I2C_FS_SCL_HCNT_REG_IC_FS_SCL_HCNT_Msk                       (0xFFFFUL)
#define I2C_I2C_FS_SCL_LCNT_REG_IC_FS_SCL_LCNT_Pos                       (0UL)
#define I2C_I2C_FS_SCL_LCNT_REG_IC_FS_SCL_LCNT_Msk                       (0xFFFFUL)
#define I2C_I2C_INTR_STAT_REG_R_GEN_CALL_Pos                             (11UL)
#define I2C_I2C_INTR_STAT_REG_R_GEN_CALL_Msk                             (0x800UL)
#define I2C_I2C_INTR_STAT_REG_R_START_DET_Pos                            (10UL)
#define I2C_I2C_INTR_STAT_REG_R_START_DET_Msk                            (0x400UL)
#define I2C_I2C_INTR_STAT_REG_R_STOP_DET_Pos                             (9UL)
#define I2C_I2C_INTR_STAT_REG_R_STOP_DET_Msk                             (0x200UL)
#define I2C_I2C_INTR_STAT_REG_R_ACTIVITY_Pos                             (8UL)
#define I2C_I2C_INTR_STAT_REG_R_ACTIVITY_Msk                             (0x100UL)
#define I2C_I2C_INTR_STAT_REG_R_RX_DONE_Pos                              (7UL)
#define I2C_I2C_INTR_STAT_REG_R_RX_DONE_Msk                              (0x80UL)
#define I2C_I2C_INTR_STAT_REG_R_TX_ABRT_Pos                              (6UL)
#define I2C_I2C_INTR_STAT_REG_R_TX_ABRT_Msk                              (0x40UL)
#define I2C_I2C_INTR_STAT_REG_R_RD_REQ_Pos                               (5UL)
#define I2C_I2C_INTR_STAT_REG_R_RD_REQ_Msk                               (0x20UL)
#define I2C_I2C_INTR_STAT_REG_R_TX_EMPTY_Pos                             (4UL)
#define I2C_I2C_INTR_STAT_REG_R_TX_EMPTY_Msk                             (0x10UL)
#define I2C_I2C_INTR_STAT_REG_R_TX_OVER_Pos                              (3UL)
#define I2C_I2C_INTR_STAT_REG_R_TX_OVER_Msk                              (0x8UL)
#define I2C_I2C_INTR_STAT_REG_R_RX_FULL_Pos                              (2UL)
#define I2C_I2C_INTR_STAT_REG_R_RX_FULL_Msk                              (0x4UL)
#define I2C_I2C_INTR_STAT_REG_R_RX_OVER_Pos                              (1UL)
#define I2C_I2C_INTR_STAT_REG_R_RX_OVER_Msk                              (0x2UL)
#define I2C_I2C_INTR_STAT_REG_R_RX_UNDER_Pos                             (0UL)
#define I2C_I2C_INTR_STAT_REG_R_RX_UNDER_Msk                             (0x1UL)
#define I2C_I2C_INTR_MASK_REG_M_GEN_CALL_Pos                             (11UL)
#define I2C_I2C_INTR_MASK_REG_M_GEN_CALL_Msk                             (0x800UL)
#define I2C_I2C_INTR_MASK_REG_M_START_DET_Pos                            (10UL)
#define I2C_I2C_INTR_MASK_REG_M_START_DET_Msk                            (0x400UL)
#define I2C_I2C_INTR_MASK_REG_M_STOP_DET_Pos                             (9UL)
#define I2C_I2C_INTR_MASK_REG_M_STOP_DET_Msk                             (0x200UL)
#define I2C_I2C_INTR_MASK_REG_M_ACTIVITY_Pos                             (8UL)
#define I2C_I2C_INTR_MASK_REG_M_ACTIVITY_Msk                             (0x100UL)
#define I2C_I2C_INTR_MASK_REG_M_RX_DONE_Pos                              (7UL)
#define I2C_I2C_INTR_MASK_REG_M_RX_DONE_Msk                              (0x80UL)
#define I2C_I2C_INTR_MASK_REG_M_TX_ABRT_Pos                              (6UL)
#define I2C_I2C_INTR_MASK_REG_M_TX_ABRT_Msk                              (0x40UL)
#define I2C_I2C_INTR_MASK_REG_M_RD_REQ_Pos                               (5UL)
#define I2C_I2C_INTR_MASK_REG_M_RD_REQ_Msk                               (0x20UL)
#define I2C_I2C_INTR_MASK_REG_M_TX_EMPTY_Pos                             (4UL)
#define I2C_I2C_INTR_MASK_REG_M_TX_EMPTY_Msk                             (0x10UL)
#define I2C_I2C_INTR_MASK_REG_M_TX_OVER_Pos                              (3UL)
#define I2C_I2C_INTR_MASK_REG_M_TX_OVER_Msk                              (0x8UL)
#define I2C_I2C_INTR_MASK_REG_M_RX_FULL_Pos                              (2UL)
#define I2C_I2C_INTR_MASK_REG_M_RX_FULL_Msk                              (0x4UL)
#define I2C_I2C_INTR_MASK_REG_M_RX_OVER_Pos                              (1UL)
#define I2C_I2C_INTR_MASK_REG_M_RX_OVER_Msk                              (0x2UL)
#define I2C_I2C_INTR_MASK_REG_M_RX_UNDER_Pos                             (0UL)
#define I2C_I2C_INTR_MASK_REG_M_RX_UNDER_Msk                             (0x1UL)
#define I2C_I2C_RAW_INTR_STAT_REG_GEN_CALL_Pos                           (11UL)
#define I2C_I2C_RAW_INTR_STAT_REG_GEN_CALL_Msk                           (0x800UL)
#define I2C_I2C_RAW_INTR_STAT_REG_START_DET_Pos                          (10UL)
#define I2C_I2C_RAW_INTR_STAT_REG_START_DET_Msk                          (0x400UL)
#define I2C_I2C_RAW_INTR_STAT_REG_STOP_DET_Pos                           (9UL)
#define I2C_I2C_RAW_INTR_STAT_REG_STOP_DET_Msk                           (0x200UL)
#define I2C_I2C_RAW_INTR_STAT_REG_ACTIVITY_Pos                           (8UL)
#define I2C_I2C_RAW_INTR_STAT_REG_ACTIVITY_Msk                           (0x100UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RX_DONE_Pos                            (7UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RX_DONE_Msk                            (0x80UL)
#define I2C_I2C_RAW_INTR_STAT_REG_TX_ABRT_Pos                            (6UL)
#define I2C_I2C_RAW_INTR_STAT_REG_TX_ABRT_Msk                            (0x40UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RD_REQ_Pos                             (5UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RD_REQ_Msk                             (0x20UL)
#define I2C_I2C_RAW_INTR_STAT_REG_TX_EMPTY_Pos                           (4UL)
#define I2C_I2C_RAW_INTR_STAT_REG_TX_EMPTY_Msk                           (0x10UL)
#define I2C_I2C_RAW_INTR_STAT_REG_TX_OVER_Pos                            (3UL)
#define I2C_I2C_RAW_INTR_STAT_REG_TX_OVER_Msk                            (0x8UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RX_FULL_Pos                            (2UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RX_FULL_Msk                            (0x4UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RX_OVER_Pos                            (1UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RX_OVER_Msk                            (0x2UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RX_UNDER_Pos                           (0UL)
#define I2C_I2C_RAW_INTR_STAT_REG_RX_UNDER_Msk                           (0x1UL)
#define I2C_I2C_RX_TL_REG_RX_TL_Pos                                      (0UL)
#define I2C_I2C_RX_TL_REG_RX_TL_Msk                                      (0x1FUL)
#define I2C_I2C_TX_TL_REG_RX_TL_Pos                                      (0UL)
#define I2C_I2C_TX_TL_REG_RX_TL_Msk                                      (0x1FUL)
#define I2C_I2C_CLR_INTR_REG_CLR_INTR_Pos                                (0UL)
#define I2C_I2C_CLR_INTR_REG_CLR_INTR_Msk                                (0x1UL)
#define I2C_I2C_CLR_RX_UNDER_REG_CLR_RX_UNDER_Pos                        (0UL)
#define I2C_I2C_CLR_RX_UNDER_REG_CLR_RX_UNDER_Msk                        (0x1UL)
#define I2C_I2C_CLR_RX_OVER_REG_CLR_RX_OVER_Pos                          (0UL)
#define I2C_I2C_CLR_RX_OVER_REG_CLR_RX_OVER_Msk                          (0x1UL)
#define I2C_I2C_CLR_TX_OVER_REG_CLR_TX_OVER_Pos                          (0UL)
#define I2C_I2C_CLR_TX_OVER_REG_CLR_TX_OVER_Msk                          (0x1UL)
#define I2C_I2C_CLR_RD_REQ_REG_CLR_RD_REQ_Pos                            (0UL)
#define I2C_I2C_CLR_RD_REQ_REG_CLR_RD_REQ_Msk                            (0x1UL)
#define I2C_I2C_CLR_TX_ABRT_REG_CLR_TX_ABRT_Pos                          (0UL)
#define I2C_I2C_CLR_TX_ABRT_REG_CLR_TX_ABRT_Msk                          (0x1UL)
#define I2C_I2C_CLR_RX_DONE_REG_CLR_RX_DONE_Pos                          (0UL)
#define I2C_I2C_CLR_RX_DONE_REG_CLR_RX_DONE_Msk                          (0x1UL)
#define I2C_I2C_CLR_ACTIVITY_REG_CLR_ACTIVITY_Pos                        (0UL)
#define I2C_I2C_CLR_ACTIVITY_REG_CLR_ACTIVITY_Msk                        (0x1UL)
#define I2C_I2C_CLR_STOP_DET_REG_CLR_ACTIVITY_Pos                        (0UL)
#define I2C_I2C_CLR_STOP_DET_REG_CLR_ACTIVITY_Msk                        (0x1UL)
#define I2C_I2C_CLR_START_DET_REG_CLR_START_DET_Pos                      (0UL)
#define I2C_I2C_CLR_START_DET_REG_CLR_START_DET_Msk                      (0x1UL)
#define I2C_I2C_CLR_GEN_CALL_REG_CLR_GEN_CALL_Pos                        (0UL)
#define I2C_I2C_CLR_GEN_CALL_REG_CLR_GEN_CALL_Msk                        (0x1UL)
#define I2C_I2C_ENABLE_REG_CTRL_ENABLE_Pos                               (0UL)
#define I2C_I2C_ENABLE_REG_CTRL_ENABLE_Msk                               (0x1UL)
#define I2C_I2C_STATUS_REG_SLV_ACTIVITY_Pos                              (6UL)
#define I2C_I2C_STATUS_REG_SLV_ACTIVITY_Msk                              (0x40UL)
#define I2C_I2C_STATUS_REG_MST_ACTIVITY_Pos                              (5UL)
#define I2C_I2C_STATUS_REG_MST_ACTIVITY_Msk                              (0x20UL)
#define I2C_I2C_STATUS_REG_RFF_Pos                                       (4UL)
#define I2C_I2C_STATUS_REG_RFF_Msk                                       (0x10UL)
#define I2C_I2C_STATUS_REG_RFNE_Pos                                      (3UL)
#define I2C_I2C_STATUS_REG_RFNE_Msk                                      (0x8UL)
#define I2C_I2C_STATUS_REG_TFE_Pos                                       (2UL)
#define I2C_I2C_STATUS_REG_TFE_Msk                                       (0x4UL)
#define I2C_I2C_STATUS_REG_TFNF_Pos                                      (1UL)
#define I2C_I2C_STATUS_REG_TFNF_Msk                                      (0x2UL)
#define I2C_I2C_STATUS_REG_I2C_ACTIVITY_Pos                              (0UL)
#define I2C_I2C_STATUS_REG_I2C_ACTIVITY_Msk                              (0x1UL)
#define I2C_I2C_TXFLR_REG_TXFLR_Pos                                      (0UL)
#define I2C_I2C_TXFLR_REG_TXFLR_Msk                                      (0x3FUL)
#define I2C_I2C_RXFLR_REG_RXFLR_Pos                                      (0UL)
#define I2C_I2C_RXFLR_REG_RXFLR_Msk                                      (0x3FUL)
#define I2C_I2C_SDA_HOLD_REG_IC_SDA_HOLD_Pos                             (0UL)
#define I2C_I2C_SDA_HOLD_REG_IC_SDA_HOLD_Msk                             (0xFFFFUL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SLVRD_INTX_Pos                   (15UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SLVRD_INTX_Msk                   (0x8000UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SLV_ARBLOST_Pos                  (14UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SLV_ARBLOST_Msk                  (0x4000UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SLVFLUSH_TXFIFO_Pos              (13UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SLVFLUSH_TXFIFO_Msk              (0x2000UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ARB_LOST_Pos                          (12UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ARB_LOST_Msk                          (0x1000UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_MASTER_DIS_Pos                   (11UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_MASTER_DIS_Msk                   (0x800UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_10B_RD_NORSTRT_Pos               (10UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_10B_RD_NORSTRT_Msk               (0x400UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SBYTE_NORSTRT_Pos                (9UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SBYTE_NORSTRT_Msk                (0x200UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_HS_NORSTRT_Pos                   (8UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_HS_NORSTRT_Msk                   (0x100UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SBYTE_ACKDET_Pos                 (7UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_SBYTE_ACKDET_Msk                 (0x80UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_HS_ACKDET_Pos                    (6UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_HS_ACKDET_Msk                    (0x40UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_GCALL_READ_Pos                   (5UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_GCALL_READ_Msk                   (0x20UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_GCALL_NOACK_Pos                  (4UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_GCALL_NOACK_Msk                  (0x10UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_TXDATA_NOACK_Pos                 (3UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_TXDATA_NOACK_Msk                 (0x8UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_10ADDR2_NOACK_Pos                (2UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_10ADDR2_NOACK_Msk                (0x4UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_10ADDR1_NOACK_Pos                (1UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_10ADDR1_NOACK_Msk                (0x2UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_7B_ADDR_NOACK_Pos                (0UL)
#define I2C_I2C_TX_ABRT_SOURCE_REG_ABRT_7B_ADDR_NOACK_Msk                (0x1UL)
#define I2C_I2C_DMA_CR_REG_TDMAE_Pos                                     (1UL)
#define I2C_I2C_DMA_CR_REG_TDMAE_Msk                                     (0x2UL)
#define I2C_I2C_DMA_CR_REG_RDMAE_Pos                                     (0UL)
#define I2C_I2C_DMA_CR_REG_RDMAE_Msk                                     (0x1UL)
#define I2C_I2C_DMA_TDLR_REG_DMATDL_Pos                                  (0UL)
#define I2C_I2C_DMA_TDLR_REG_DMATDL_Msk                                  (0x1FUL)
#define I2C_I2C_DMA_RDLR_REG_DMARDL_Pos                                  (0UL)
#define I2C_I2C_DMA_RDLR_REG_DMARDL_Msk                                  (0x1FUL)
#define I2C_I2C_SDA_SETUP_REG_SDA_SETUP_Pos                              (0UL)
#define I2C_I2C_SDA_SETUP_REG_SDA_SETUP_Msk                              (0xFFUL)
#define I2C_I2C_ACK_GENERAL_CALL_REG_ACK_GEN_CALL_Pos                    (0UL)
#define I2C_I2C_ACK_GENERAL_CALL_REG_ACK_GEN_CALL_Msk                    (0x1UL)
#define I2C_I2C_ENABLE_STATUS_REG_SLV_RX_DATA_LOST_Pos                   (2UL)
#define I2C_I2C_ENABLE_STATUS_REG_SLV_RX_DATA_LOST_Msk                   (0x4UL)
#define I2C_I2C_ENABLE_STATUS_REG_SLV_DISABLED_WHILE_BUSY_Pos            (1UL)
#define I2C_I2C_ENABLE_STATUS_REG_SLV_DISABLED_WHILE_BUSY_Msk            (0x2UL)
#define I2C_I2C_ENABLE_STATUS_REG_IC_EN_Pos                              (0UL)
#define I2C_I2C_ENABLE_STATUS_REG_IC_EN_Msk                              (0x1UL)
#define I2C_I2C_IC_FS_SPKLEN_REG_IC_FS_SPKLEN_Pos                        (0UL)
#define I2C_I2C_IC_FS_SPKLEN_REG_IC_FS_SPKLEN_Msk                        (0xFFUL)
#define KBRD_GPIO_IRQ0_IN_SEL_REG_KBRD_IRQ0_SEL_Pos                      (0UL)
#define KBRD_GPIO_IRQ0_IN_SEL_REG_KBRD_IRQ0_SEL_Msk                      (0x3FUL)
#define KBRD_GPIO_IRQ1_IN_SEL_REG_KBRD_IRQ1_SEL_Pos                      (0UL)
#define KBRD_GPIO_IRQ1_IN_SEL_REG_KBRD_IRQ1_SEL_Msk                      (0x3FUL)
#define KBRD_GPIO_IRQ2_IN_SEL_REG_KBRD_IRQ2_SEL_Pos                      (0UL)
#define KBRD_GPIO_IRQ2_IN_SEL_REG_KBRD_IRQ2_SEL_Msk                      (0x3FUL)
#define KBRD_GPIO_IRQ3_IN_SEL_REG_KBRD_IRQ3_SEL_Pos                      (0UL)
#define KBRD_GPIO_IRQ3_IN_SEL_REG_KBRD_IRQ3_SEL_Msk                      (0x3FUL)
#define KBRD_GPIO_IRQ4_IN_SEL_REG_KBRD_IRQ4_SEL_Pos                      (0UL)
#define KBRD_GPIO_IRQ4_IN_SEL_REG_KBRD_IRQ4_SEL_Msk                      (0x3FUL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE_KBRD_Pos                       (13UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE_KBRD_Msk                       (0x2000UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE4_Pos                           (12UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE4_Msk                           (0x1000UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE3_Pos                           (11UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE3_Msk                           (0x800UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE2_Pos                           (10UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE2_Msk                           (0x400UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE1_Pos                           (9UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE1_Msk                           (0x200UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE0_Pos                           (8UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE0_Msk                           (0x100UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_VALUE_Pos                             (0UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_VALUE_Msk                             (0x3FUL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_KBRD_IRQ_Pos                       (5UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_KBRD_IRQ_Msk                       (0x20UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO4_IRQ_Pos                      (4UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO4_IRQ_Msk                      (0x10UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO3_IRQ_Pos                      (3UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO3_IRQ_Msk                      (0x8UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO2_IRQ_Pos                      (2UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO2_IRQ_Msk                      (0x4UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO1_IRQ_Pos                      (1UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO1_IRQ_Msk                      (0x2UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO0_IRQ_Pos                      (0UL)
#define KBRD_GPIO_RESET_IRQ_REG_RESET_GPIO0_IRQ_Msk                      (0x1UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn4_Pos                    (12UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn4_Msk                    (0x1000UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn3_Pos                    (11UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn3_Msk                    (0x800UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn2_Pos                    (10UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn2_Msk                    (0x400UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn1_Pos                    (9UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn1_Msk                    (0x200UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn0_Pos                    (8UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn0_Msk                    (0x100UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL4_Pos                    (4UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL4_Msk                    (0x10UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL3_Pos                    (3UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL3_Msk                    (0x8UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL2_Pos                    (2UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL2_Msk                    (0x4UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL1_Pos                    (1UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL1_Msk                    (0x2UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL0_Pos                    (0UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_INPUT_LEVEL0_Msk                    (0x1UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_REL_Pos                           (15UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_REL_Msk                           (0x8000UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_LEVEL_Pos                         (14UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_LEVEL_Msk                         (0x4000UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KEY_REPEAT_Pos                         (8UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KEY_REPEAT_Msk                         (0x3F00UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P07_EN_Pos                        (7UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P07_EN_Msk                        (0x80UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P06_EN_Pos                        (6UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P06_EN_Msk                        (0x40UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P05_EN_Pos                        (5UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P05_EN_Msk                        (0x20UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P04_EN_Pos                        (4UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P04_EN_Msk                        (0x10UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P03_EN_Pos                        (3UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P03_EN_Msk                        (0x8UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P02_EN_Pos                        (2UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P02_EN_Msk                        (0x4UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P01_EN_Pos                        (1UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P01_EN_Msk                        (0x2UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P00_EN_Pos                        (0UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P00_EN_Msk                        (0x1UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P15_EN_Pos                        (15UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P15_EN_Msk                        (0x8000UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P14_EN_Pos                        (14UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P14_EN_Msk                        (0x4000UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P13_EN_Pos                        (13UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P13_EN_Msk                        (0x2000UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P12_EN_Pos                        (12UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P12_EN_Msk                        (0x1000UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P11_EN_Pos                        (11UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P11_EN_Msk                        (0x800UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P10_EN_Pos                        (10UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P10_EN_Msk                        (0x400UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P29_EN_Pos                        (9UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P29_EN_Msk                        (0x200UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P28_EN_Pos                        (8UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P28_EN_Msk                        (0x100UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P27_EN_Pos                        (7UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P27_EN_Msk                        (0x80UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P26_EN_Pos                        (6UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P26_EN_Msk                        (0x40UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P25_EN_Pos                        (5UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P25_EN_Msk                        (0x20UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P24_EN_Pos                        (4UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P24_EN_Msk                        (0x10UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P23_EN_Pos                        (3UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P23_EN_Msk                        (0x8UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P22_EN_Pos                        (2UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P22_EN_Msk                        (0x4UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P21_EN_Pos                        (1UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P21_EN_Msk                        (0x2UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P20_EN_Pos                        (0UL)
#define KBRD_KBRD_IRQ_IN_SEL1_REG_KBRD_P20_EN_Msk                        (0x1UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P37_EN_Pos                        (7UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P37_EN_Msk                        (0x80UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P36_EN_Pos                        (6UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P36_EN_Msk                        (0x40UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P35_EN_Pos                        (5UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P35_EN_Msk                        (0x20UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P34_EN_Pos                        (4UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P34_EN_Msk                        (0x10UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P33_EN_Pos                        (3UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P33_EN_Msk                        (0x8UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P32_EN_Pos                        (2UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P32_EN_Msk                        (0x4UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P31_EN_Pos                        (1UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P31_EN_Msk                        (0x2UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P30_EN_Pos                        (0UL)
#define KBRD_KBRD_IRQ_IN_SEL2_REG_KBRD_P30_EN_Msk                        (0x1UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_BCHK_THR_Pos                        (12UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_BCHK_THR_Msk                        (0x7000UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_BCHK_ALG_Pos                        (10UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_BCHK_ALG_Msk                        (0xC00UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_RLD_RR_REQ_Pos                      (9UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_RLD_RR_REQ_Msk                      (0x200UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_USE_SP_ROWS_Pos                     (8UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_USE_SP_ROWS_Msk                     (0x100UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_ERR_RESP_DIS_Pos                    (6UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_ERR_RESP_DIS_Msk                    (0x40UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_FIFO_FLUSH_Pos                      (5UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_FIFO_FLUSH_Msk                      (0x20UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_USE_DMA_Pos                         (4UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_USE_DMA_Msk                         (0x10UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_MODE_Pos                            (0UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_MODE_Msk                            (0x7UL)
#define OTPC_OTPC_PCTRL_REG_OTPC_PCTRL_PSTART_Pos                        (15UL)
#define OTPC_OTPC_PCTRL_REG_OTPC_PCTRL_PSTART_Msk                        (0x8000UL)
#define OTPC_OTPC_PCTRL_REG_OTPC_PCTRL_PRETRY_Pos                        (14UL)
#define OTPC_OTPC_PCTRL_REG_OTPC_PCTRL_PRETRY_Msk                        (0x4000UL)
#define OTPC_OTPC_PCTRL_REG_OTPC_PCTRL_WADDR_Pos                         (0UL)
#define OTPC_OTPC_PCTRL_REG_OTPC_PCTRL_WADDR_Msk                         (0x1FFFUL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_NWORDS_Pos                          (16UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_NWORDS_Msk                          (0x3FFF0000UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_FWORDS_Pos                          (8UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_FWORDS_Msk                          (0xF00UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_RERROR_Pos                          (7UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_RERROR_Msk                          (0x80UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_ARDY_Pos                            (6UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_ARDY_Msk                            (0x40UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_TERROR_Pos                          (5UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_TERROR_Msk                          (0x20UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_TRDY_Pos                            (4UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_TRDY_Msk                            (0x10UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PZERO_Pos                           (3UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PZERO_Msk                           (0x8UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PERR_COR_Pos                        (2UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PERR_COR_Msk                        (0x4UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PERR_UNC_Pos                        (1UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PERR_UNC_Msk                        (0x2UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PRDY_Pos                            (0UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PRDY_Msk                            (0x1UL)
#define OTPC_OTPC_AHBADR_REG_OTPC_AHBADR_Pos                             (2UL)
#define OTPC_OTPC_AHBADR_REG_OTPC_AHBADR_Msk                             (0xFFFFFFFCUL)
#define OTPC_OTPC_CELADR_REG_OTPC_CELADR_LV_Pos                          (16UL)
#define OTPC_OTPC_CELADR_REG_OTPC_CELADR_LV_Msk                          (0x3FFF0000UL)
#define OTPC_OTPC_CELADR_REG_OTPC_CELADR_Pos                             (0UL)
#define OTPC_OTPC_CELADR_REG_OTPC_CELADR_Msk                             (0x3FFFUL)
#define OTPC_OTPC_NWORDS_REG_OTPC_NWORDS_Pos                             (0UL)
#define OTPC_OTPC_NWORDS_REG_OTPC_NWORDS_Msk                             (0x3FFFUL)
#define OTPC_OTPC_FFPRT_REG_OTPC_FFPRT_Pos                               (0UL)
#define OTPC_OTPC_FFPRT_REG_OTPC_FFPRT_Msk                               (0xFFFFFFFFUL)
#define OTPC_OTPC_FFRD_REG_OTPC_FFRD_Pos                                 (0UL)
#define OTPC_OTPC_FFRD_REG_OTPC_FFRD_Msk                                 (0xFFFFFFFFUL)
#define OTPC_OTPC_PWORDL_REG_OTPC_PWORDL_Pos                             (0UL)
#define OTPC_OTPC_PWORDL_REG_OTPC_PWORDL_Msk                             (0xFFFFFFFFUL)
#define OTPC_OTPC_PWORDH_REG_OTPC_PWORDH_Pos                             (0UL)
#define OTPC_OTPC_PWORDH_REG_OTPC_PWORDH_Msk                             (0xFFFFFFFFUL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_25NS_Pos                       (31UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_25NS_Msk                       (0x80000000UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_200NS_Pos                      (27UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_200NS_Msk                      (0x78000000UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_500NS_Pos                      (22UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_500NS_Msk                      (0x7C00000UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_1US_Pos                        (16UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_1US_Msk                        (0x3F0000UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_PW_Pos                         (8UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_PW_Msk                         (0xFF00UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_CADX_Pos                       (0UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_CADX_Msk                       (0xFFUL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_RDENL_PROT_Pos                      (23UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_RDENL_PROT_Msk                      (0x800000UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_CC_T_BCHK_Pos                       (16UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_CC_T_BCHK_Msk                       (0x7F0000UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_CC_STBY_THR_Pos                     (0UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_CC_STBY_THR_Msk                     (0x3FFUL)
#define OTPC_OTPC_BCSTS_REG_OTPC_BCHK_BEQ2_WCNT_Pos                      (16UL)
#define OTPC_OTPC_BCSTS_REG_OTPC_BCHK_BEQ2_WCNT_Msk                      (0x3FFF0000UL)
#define OTPC_OTPC_BCSTS_REG_OTPC_BCHK_EQ1_WCNT_Pos                       (0UL)
#define OTPC_OTPC_BCSTS_REG_OTPC_BCHK_EQ1_WCNT_Msk                       (0x3FFFUL)
#define QDEC_QDEC_CTRL_REG_QD_IRQ_THRES_Pos                              (3UL)
#define QDEC_QDEC_CTRL_REG_QD_IRQ_THRES_Msk                              (0x3F8UL)
#define QDEC_QDEC_CTRL_REG_QD_IRQ_STATUS_Pos                             (2UL)
#define QDEC_QDEC_CTRL_REG_QD_IRQ_STATUS_Msk                             (0x4UL)
#define QDEC_QDEC_CTRL_REG_QD_IRQ_CLR_Pos                                (1UL)
#define QDEC_QDEC_CTRL_REG_QD_IRQ_CLR_Msk                                (0x2UL)
#define QDEC_QDEC_CTRL_REG_QD_IRQ_MASK_Pos                               (0UL)
#define QDEC_QDEC_CTRL_REG_QD_IRQ_MASK_Msk                               (0x1UL)
#define QDEC_QDEC_XCNT_REG_X_counter_Pos                                 (0UL)
#define QDEC_QDEC_XCNT_REG_X_counter_Msk                                 (0xFFFFUL)
#define QDEC_QDEC_YCNT_REG_Y_counter_Pos                                 (0UL)
#define QDEC_QDEC_YCNT_REG_Y_counter_Msk                                 (0xFFFFUL)
#define QDEC_QDEC_CTRL2_REG_CHZ_PORT_SEL_Pos                             (8UL)
#define QDEC_QDEC_CTRL2_REG_CHZ_PORT_SEL_Msk                             (0xF00UL)
#define QDEC_QDEC_CTRL2_REG_CHY_PORT_SEL_Pos                             (4UL)
#define QDEC_QDEC_CTRL2_REG_CHY_PORT_SEL_Msk                             (0xF0UL)
#define QDEC_QDEC_CTRL2_REG_CHX_PORT_SEL_Pos                             (0UL)
#define QDEC_QDEC_CTRL2_REG_CHX_PORT_SEL_Msk                             (0xFUL)
#define QDEC_QDEC_ZCNT_REG_Z_counter_Pos                                 (0UL)
#define QDEC_QDEC_ZCNT_REG_Z_counter_Msk                                 (0xFFFFUL)
#define SPI_SPI_CTRL_REG_SPI_EN_CTRL_Pos                                 (15UL)
#define SPI_SPI_CTRL_REG_SPI_EN_CTRL_Msk                                 (0x8000UL)
#define SPI_SPI_CTRL_REG_SPI_MINT_Pos                                    (14UL)
#define SPI_SPI_CTRL_REG_SPI_MINT_Msk                                    (0x4000UL)
#define SPI_SPI_CTRL_REG_SPI_INT_BIT_Pos                                 (13UL)
#define SPI_SPI_CTRL_REG_SPI_INT_BIT_Msk                                 (0x2000UL)
#define SPI_SPI_CTRL_REG_SPI_DI_Pos                                      (12UL)
#define SPI_SPI_CTRL_REG_SPI_DI_Msk                                      (0x1000UL)
#define SPI_SPI_CTRL_REG_SPI_TXH_Pos                                     (11UL)
#define SPI_SPI_CTRL_REG_SPI_TXH_Msk                                     (0x800UL)
#define SPI_SPI_CTRL_REG_SPI_FORCE_DO_Pos                                (10UL)
#define SPI_SPI_CTRL_REG_SPI_FORCE_DO_Msk                                (0x400UL)
#define SPI_SPI_CTRL_REG_SPI_RST_Pos                                     (9UL)
#define SPI_SPI_CTRL_REG_SPI_RST_Msk                                     (0x200UL)
#define SPI_SPI_CTRL_REG_SPI_WORD_Pos                                    (7UL)
#define SPI_SPI_CTRL_REG_SPI_WORD_Msk                                    (0x180UL)
#define SPI_SPI_CTRL_REG_SPI_SMN_Pos                                     (6UL)
#define SPI_SPI_CTRL_REG_SPI_SMN_Msk                                     (0x40UL)
#define SPI_SPI_CTRL_REG_SPI_DO_Pos                                      (5UL)
#define SPI_SPI_CTRL_REG_SPI_DO_Msk                                      (0x20UL)
#define SPI_SPI_CTRL_REG_SPI_CLK_Pos                                     (3UL)
#define SPI_SPI_CTRL_REG_SPI_CLK_Msk                                     (0x18UL)
#define SPI_SPI_CTRL_REG_SPI_POL_Pos                                     (2UL)
#define SPI_SPI_CTRL_REG_SPI_POL_Msk                                     (0x4UL)
#define SPI_SPI_CTRL_REG_SPI_PHA_Pos                                     (1UL)
#define SPI_SPI_CTRL_REG_SPI_PHA_Msk                                     (0x2UL)
#define SPI_SPI_CTRL_REG_SPI_ON_Pos                                      (0UL)
#define SPI_SPI_CTRL_REG_SPI_ON_Msk                                      (0x1UL)
#define SPI_SPI_RX_TX_REG0_SPI_DATA0_Pos                                 (0UL)
#define SPI_SPI_RX_TX_REG0_SPI_DATA0_Msk                                 (0xFFFFUL)
#define SPI_SPI_RX_TX_REG1_SPI_DATA1_Pos                                 (0UL)
#define SPI_SPI_RX_TX_REG1_SPI_DATA1_Msk                                 (0xFFFFUL)
#define SPI_SPI_CLEAR_INT_REG_SPI_CLEAR_INT_Pos                          (0UL)
#define SPI_SPI_CLEAR_INT_REG_SPI_CLEAR_INT_Msk                          (0xFFFFUL)
#define SPI_SPI_CTRL_REG1_SPI_9BIT_VAL_Pos                               (4UL)
#define SPI_SPI_CTRL_REG1_SPI_9BIT_VAL_Msk                               (0x10UL)
#define SPI_SPI_CTRL_REG1_SPI_BUSY_Pos                                   (3UL)
#define SPI_SPI_CTRL_REG1_SPI_BUSY_Msk                                   (0x8UL)
#define SPI_SPI_CTRL_REG1_SPI_PRIORITY_Pos                               (2UL)
#define SPI_SPI_CTRL_REG1_SPI_PRIORITY_Msk                               (0x4UL)
#define SPI_SPI_CTRL_REG1_SPI_FIFO_MODE_Pos                              (0UL)
#define SPI_SPI_CTRL_REG1_SPI_FIFO_MODE_Msk                              (0x3UL)
#define TIMER0_2_TIMER0_CTRL_REG_PWM_MODE_Pos                            (3UL)
#define TIMER0_2_TIMER0_CTRL_REG_PWM_MODE_Msk                            (0x8UL)
#define TIMER0_2_TIMER0_CTRL_REG_TIM0_CLK_DIV_Pos                        (2UL)
#define TIMER0_2_TIMER0_CTRL_REG_TIM0_CLK_DIV_Msk                        (0x4UL)
#define TIMER0_2_TIMER0_CTRL_REG_TIM0_CLK_SEL_Pos                        (1UL)
#define TIMER0_2_TIMER0_CTRL_REG_TIM0_CLK_SEL_Msk                        (0x2UL)
#define TIMER0_2_TIMER0_CTRL_REG_TIM0_CTRL_Pos                           (0UL)
#define TIMER0_2_TIMER0_CTRL_REG_TIM0_CTRL_Msk                           (0x1UL)
#define TIMER0_2_TIMER0_ON_REG_TIM0_ON_Pos                               (0UL)
#define TIMER0_2_TIMER0_ON_REG_TIM0_ON_Msk                               (0xFFFFUL)
#define TIMER0_2_TIMER0_RELOAD_M_REG_TIM0_M_Pos                          (0UL)
#define TIMER0_2_TIMER0_RELOAD_M_REG_TIM0_M_Msk                          (0xFFFFUL)
#define TIMER0_2_TIMER0_RELOAD_N_REG_TIM0_N_Pos                          (0UL)
#define TIMER0_2_TIMER0_RELOAD_N_REG_TIM0_N_Msk                          (0xFFFFUL)
#define TIMER0_2_PWM2_DUTY_CYCLE_DUTY_CYCLE_Pos                          (0UL)
#define TIMER0_2_PWM2_DUTY_CYCLE_DUTY_CYCLE_Msk                          (0x3FFFUL)
#define TIMER0_2_PWM3_DUTY_CYCLE_DUTY_CYCLE_Pos                          (0UL)
#define TIMER0_2_PWM3_DUTY_CYCLE_DUTY_CYCLE_Msk                          (0x3FFFUL)
#define TIMER0_2_PWM4_DUTY_CYCLE_DUTY_CYCLE_Pos                          (0UL)
#define TIMER0_2_PWM4_DUTY_CYCLE_DUTY_CYCLE_Msk                          (0x3FFFUL)
#define TIMER0_2_TRIPLE_PWM_FREQUENCY_FREQ_Pos                           (0UL)
#define TIMER0_2_TRIPLE_PWM_FREQUENCY_FREQ_Msk                           (0x3FFFUL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_HW_PAUSE_EN_Pos                     (2UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_HW_PAUSE_EN_Msk                     (0x4UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_SW_PAUSE_EN_Pos                     (1UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_SW_PAUSE_EN_Msk                     (0x2UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_TRIPLE_PWM_ENABLE_Pos               (0UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_TRIPLE_PWM_ENABLE_Msk               (0x1UL)
#define UART_UART_RBR_THR_DLL_REG_RBR_THR_DLL_Pos                        (0UL)
#define UART_UART_RBR_THR_DLL_REG_RBR_THR_DLL_Msk                        (0xFFUL)
#define UART_UART_IER_DLH_REG_PTIME_dlh7_Pos                             (7UL)
#define UART_UART_IER_DLH_REG_PTIME_dlh7_Msk                             (0x80UL)
#define UART_UART_IER_DLH_REG_EDSSI_dlh3_Pos                             (3UL)
#define UART_UART_IER_DLH_REG_EDSSI_dlh3_Msk                             (0x8UL)
#define UART_UART_IER_DLH_REG_ELSI_dhl2_Pos                              (2UL)
#define UART_UART_IER_DLH_REG_ELSI_dhl2_Msk                              (0x4UL)
#define UART_UART_IER_DLH_REG_ETBEI_dlh1_Pos                             (1UL)
#define UART_UART_IER_DLH_REG_ETBEI_dlh1_Msk                             (0x2UL)
#define UART_UART_IER_DLH_REG_ERBFI_dlh0_Pos                             (0UL)
#define UART_UART_IER_DLH_REG_ERBFI_dlh0_Msk                             (0x1UL)
#define UART_UART_IIR_FCR_REG_IIR_FCR_Pos                                (0UL)
#define UART_UART_IIR_FCR_REG_IIR_FCR_Msk                                (0xFFFFUL)
#define UART_UART_LCR_REG_UART_DLAB_Pos                                  (7UL)
#define UART_UART_LCR_REG_UART_DLAB_Msk                                  (0x80UL)
#define UART_UART_LCR_REG_UART_BC_Pos                                    (6UL)
#define UART_UART_LCR_REG_UART_BC_Msk                                    (0x40UL)
#define UART_UART_LCR_REG_UART_EPS_Pos                                   (4UL)
#define UART_UART_LCR_REG_UART_EPS_Msk                                   (0x10UL)
#define UART_UART_LCR_REG_UART_PEN_Pos                                   (3UL)
#define UART_UART_LCR_REG_UART_PEN_Msk                                   (0x8UL)
#define UART_UART_LCR_REG_UART_STOP_Pos                                  (2UL)
#define UART_UART_LCR_REG_UART_STOP_Msk                                  (0x4UL)
#define UART_UART_LCR_REG_UART_DLS_Pos                                   (0UL)
#define UART_UART_LCR_REG_UART_DLS_Msk                                   (0x3UL)
#define UART_UART_MCR_REG_UART_SIRE_Pos                                  (6UL)
#define UART_UART_MCR_REG_UART_SIRE_Msk                                  (0x40UL)
#define UART_UART_MCR_REG_UART_AFCE_Pos                                  (5UL)
#define UART_UART_MCR_REG_UART_AFCE_Msk                                  (0x20UL)
#define UART_UART_MCR_REG_UART_LB_Pos                                    (4UL)
#define UART_UART_MCR_REG_UART_LB_Msk                                    (0x10UL)
#define UART_UART_MCR_REG_UART_OUT2_Pos                                  (3UL)
#define UART_UART_MCR_REG_UART_OUT2_Msk                                  (0x8UL)
#define UART_UART_MCR_REG_UART_OUT1_Pos                                  (2UL)
#define UART_UART_MCR_REG_UART_OUT1_Msk                                  (0x4UL)
#define UART_UART_MCR_REG_UART_RTS_Pos                                   (1UL)
#define UART_UART_MCR_REG_UART_RTS_Msk                                   (0x2UL)
#define UART_UART_LSR_REG_UART_RFE_Pos                                   (7UL)
#define UART_UART_LSR_REG_UART_RFE_Msk                                   (0x80UL)
#define UART_UART_LSR_REG_UART_TEMT_Pos                                  (6UL)
#define UART_UART_LSR_REG_UART_TEMT_Msk                                  (0x40UL)
#define UART_UART_LSR_REG_UART_THRE_Pos                                  (5UL)
#define UART_UART_LSR_REG_UART_THRE_Msk                                  (0x20UL)
#define UART_UART_LSR_REG_UART_BI_Pos                                    (4UL)
#define UART_UART_LSR_REG_UART_BI_Msk                                    (0x10UL)
#define UART_UART_LSR_REG_UART_FE_Pos                                    (3UL)
#define UART_UART_LSR_REG_UART_FE_Msk                                    (0x8UL)
#define UART_UART_LSR_REG_UART_PE_Pos                                    (2UL)
#define UART_UART_LSR_REG_UART_PE_Msk                                    (0x4UL)
#define UART_UART_LSR_REG_UART_OE_Pos                                    (1UL)
#define UART_UART_LSR_REG_UART_OE_Msk                                    (0x2UL)
#define UART_UART_LSR_REG_UART_DR_Pos                                    (0UL)
#define UART_UART_LSR_REG_UART_DR_Msk                                    (0x1UL)
#define UART_UART_MSR_REG_UART_CTS_Pos                                   (4UL)
#define UART_UART_MSR_REG_UART_CTS_Msk                                   (0x10UL)
#define UART_UART_MSR_REG_UART_DCTS_Pos                                  (0UL)
#define UART_UART_MSR_REG_UART_DCTS_Msk                                  (0x1UL)
#define UART_UART_SCR_REG_UART_SCRATCH_PAD_Pos                           (0UL)
#define UART_UART_SCR_REG_UART_SCRATCH_PAD_Msk                           (0xFFUL)
#define UART_UART_SRBR_STHR0_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR0_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR1_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR1_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR2_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR2_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR3_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR3_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR4_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR4_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR5_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR5_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR6_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR6_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR7_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR7_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR8_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR8_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR9_REG_SRBR_STHRx_Pos                          (0UL)
#define UART_UART_SRBR_STHR9_REG_SRBR_STHRx_Msk                          (0xFFUL)
#define UART_UART_SRBR_STHR10_REG_SRBR_STHRx_Pos                         (0UL)
#define UART_UART_SRBR_STHR10_REG_SRBR_STHRx_Msk                         (0xFFUL)
#define UART_UART_SRBR_STHR11_REG_SRBR_STHRx_Pos                         (0UL)
#define UART_UART_SRBR_STHR11_REG_SRBR_STHRx_Msk                         (0xFFUL)
#define UART_UART_SRBR_STHR12_REG_SRBR_STHRx_Pos                         (0UL)
#define UART_UART_SRBR_STHR12_REG_SRBR_STHRx_Msk                         (0xFFUL)
#define UART_UART_SRBR_STHR13_REG_SRBR_STHRx_Pos                         (0UL)
#define UART_UART_SRBR_STHR13_REG_SRBR_STHRx_Msk                         (0xFFUL)
#define UART_UART_SRBR_STHR14_REG_SRBR_STHRx_Pos                         (0UL)
#define UART_UART_SRBR_STHR14_REG_SRBR_STHRx_Msk                         (0xFFUL)
#define UART_UART_SRBR_STHR15_REG_SRBR_STHRx_Pos                         (0UL)
#define UART_UART_SRBR_STHR15_REG_SRBR_STHRx_Msk                         (0xFFUL)
#define UART_UART_FAR_REG_UART_FAR_Pos                                   (0UL)
#define UART_UART_FAR_REG_UART_FAR_Msk                                   (0x1UL)
#define UART_UART_USR_REG_UART_RFF_Pos                                   (4UL)
#define UART_UART_USR_REG_UART_RFF_Msk                                   (0x10UL)
#define UART_UART_USR_REG_UART_RFNE_Pos                                  (3UL)
#define UART_UART_USR_REG_UART_RFNE_Msk                                  (0x8UL)
#define UART_UART_USR_REG_UART_TFE_Pos                                   (2UL)
#define UART_UART_USR_REG_UART_TFE_Msk                                   (0x4UL)
#define UART_UART_USR_REG_UART_TFNF_Pos                                  (1UL)
#define UART_UART_USR_REG_UART_TFNF_Msk                                  (0x2UL)
#define UART_UART_USR_REG_UART_BUSY_Pos                                  (0UL)
#define UART_UART_USR_REG_UART_BUSY_Msk                                  (0x1UL)
#define UART_UART_TFL_REG_UART_TRANSMIT_FIFO_LEVEL_Pos                   (0UL)
#define UART_UART_TFL_REG_UART_TRANSMIT_FIFO_LEVEL_Msk                   (0xFFFFUL)
#define UART_UART_RFL_REG_UART_RECEIVE_FIFO_LEVEL_Pos                    (0UL)
#define UART_UART_RFL_REG_UART_RECEIVE_FIFO_LEVEL_Msk                    (0xFFFFUL)
#define UART_UART_SRR_REG_UART_XFR_Pos                                   (2UL)
#define UART_UART_SRR_REG_UART_XFR_Msk                                   (0x4UL)
#define UART_UART_SRR_REG_UART_RFR_Pos                                   (1UL)
#define UART_UART_SRR_REG_UART_RFR_Msk                                   (0x2UL)
#define UART_UART_SRR_REG_UART_UR_Pos                                    (0UL)
#define UART_UART_SRR_REG_UART_UR_Msk                                    (0x1UL)
#define UART_UART_SRTS_REG_UART_SHADOW_REQUEST_TO_SEND_Pos               (0UL)
#define UART_UART_SRTS_REG_UART_SHADOW_REQUEST_TO_SEND_Msk               (0x1UL)
#define UART_UART_SBCR_REG_UART_SHADOW_BREAK_CONTROL_Pos                 (0UL)
#define UART_UART_SBCR_REG_UART_SHADOW_BREAK_CONTROL_Msk                 (0x1UL)
#define UART_UART_SDMAM_REG_UART_SHADOW_DMA_MODE_Pos                     (0UL)
#define UART_UART_SDMAM_REG_UART_SHADOW_DMA_MODE_Msk                     (0x1UL)
#define UART_UART_SFE_REG_UART_SHADOW_FIFO_ENABLE_Pos                    (0UL)
#define UART_UART_SFE_REG_UART_SHADOW_FIFO_ENABLE_Msk                    (0x1UL)
#define UART_UART_SRT_REG_UART_SHADOW_RCVR_TRIGGER_Pos                   (0UL)
#define UART_UART_SRT_REG_UART_SHADOW_RCVR_TRIGGER_Msk                   (0x3UL)
#define UART_UART_STET_REG_UART_SHADOW_TX_EMPTY_TRIGGER_Pos              (0UL)
#define UART_UART_STET_REG_UART_SHADOW_TX_EMPTY_TRIGGER_Msk              (0x3UL)
#define UART_UART_HTX_REG_UART_HALT_TX_Pos                               (0UL)
#define UART_UART_HTX_REG_UART_HALT_TX_Msk                               (0x1UL)
#define UART_UART_DMASA_REG_DMASA_Pos                                    (0UL)
#define UART_UART_DMASA_REG_DMASA_Msk                                    (0x1UL)
#define UART_UART_DLF_REG_UART_DLF_Pos                                   (0UL)
#define UART_UART_DLF_REG_UART_DLF_Msk                                   (0xFUL)
#define UART_UART_CPR_REG_CPR_Pos                                        (0UL)
#define UART_UART_CPR_REG_CPR_Msk                                        (0xFFFFUL)
#define UART_UART_UCV_REG_UCV_Pos                                        (0UL)
#define UART_UART_UCV_REG_UCV_Msk                                        (0xFFFFUL)
#define UART_UART_CTR_REG_CTR_Pos                                        (0UL)
#define UART_UART_CTR_REG_CTR_Msk                                        (0xFFFFUL)
#define UART2_UART2_RBR_THR_DLL_REG_RBR_THR_DLL_Pos                      (0UL)
#define UART2_UART2_RBR_THR_DLL_REG_RBR_THR_DLL_Msk                      (0xFFUL)
#define UART2_UART2_IER_DLH_REG_PTIME_dlh7_Pos                           (7UL)
#define UART2_UART2_IER_DLH_REG_PTIME_dlh7_Msk                           (0x80UL)
#define UART2_UART2_IER_DLH_REG_EDSSI_dlh3_Pos                           (3UL)
#define UART2_UART2_IER_DLH_REG_EDSSI_dlh3_Msk                           (0x8UL)
#define UART2_UART2_IER_DLH_REG_ELSI_dhl2_Pos                            (2UL)
#define UART2_UART2_IER_DLH_REG_ELSI_dhl2_Msk                            (0x4UL)
#define UART2_UART2_IER_DLH_REG_ETBEI_dlh1_Pos                           (1UL)
#define UART2_UART2_IER_DLH_REG_ETBEI_dlh1_Msk                           (0x2UL)
#define UART2_UART2_IER_DLH_REG_ERBFI_dlh0_Pos                           (0UL)
#define UART2_UART2_IER_DLH_REG_ERBFI_dlh0_Msk                           (0x1UL)
#define UART2_UART2_IIR_FCR_REG_IIR_FCR_Pos                              (0UL)
#define UART2_UART2_IIR_FCR_REG_IIR_FCR_Msk                              (0xFFFFUL)
#define UART2_UART2_LCR_REG_UART_DLAB_Pos                                (7UL)
#define UART2_UART2_LCR_REG_UART_DLAB_Msk                                (0x80UL)
#define UART2_UART2_LCR_REG_UART_BC_Pos                                  (6UL)
#define UART2_UART2_LCR_REG_UART_BC_Msk                                  (0x40UL)
#define UART2_UART2_LCR_REG_UART_EPS_Pos                                 (4UL)
#define UART2_UART2_LCR_REG_UART_EPS_Msk                                 (0x10UL)
#define UART2_UART2_LCR_REG_UART_PEN_Pos                                 (3UL)
#define UART2_UART2_LCR_REG_UART_PEN_Msk                                 (0x8UL)
#define UART2_UART2_LCR_REG_UART_STOP_Pos                                (2UL)
#define UART2_UART2_LCR_REG_UART_STOP_Msk                                (0x4UL)
#define UART2_UART2_LCR_REG_UART_DLS_Pos                                 (0UL)
#define UART2_UART2_LCR_REG_UART_DLS_Msk                                 (0x3UL)
#define UART2_UART2_MCR_REG_UART_SIRE_Pos                                (6UL)
#define UART2_UART2_MCR_REG_UART_SIRE_Msk                                (0x40UL)
#define UART2_UART2_MCR_REG_UART_AFCE_Pos                                (5UL)
#define UART2_UART2_MCR_REG_UART_AFCE_Msk                                (0x20UL)
#define UART2_UART2_MCR_REG_UART_LB_Pos                                  (4UL)
#define UART2_UART2_MCR_REG_UART_LB_Msk                                  (0x10UL)
#define UART2_UART2_MCR_REG_UART_OUT2_Pos                                (3UL)
#define UART2_UART2_MCR_REG_UART_OUT2_Msk                                (0x8UL)
#define UART2_UART2_MCR_REG_UART_OUT1_Pos                                (2UL)
#define UART2_UART2_MCR_REG_UART_OUT1_Msk                                (0x4UL)
#define UART2_UART2_MCR_REG_UART_RTS_Pos                                 (1UL)
#define UART2_UART2_MCR_REG_UART_RTS_Msk                                 (0x2UL)
#define UART2_UART2_LSR_REG_UART_RFE_Pos                                 (7UL)
#define UART2_UART2_LSR_REG_UART_RFE_Msk                                 (0x80UL)
#define UART2_UART2_LSR_REG_UART_TEMT_Pos                                (6UL)
#define UART2_UART2_LSR_REG_UART_TEMT_Msk                                (0x40UL)
#define UART2_UART2_LSR_REG_UART_THRE_Pos                                (5UL)
#define UART2_UART2_LSR_REG_UART_THRE_Msk                                (0x20UL)
#define UART2_UART2_LSR_REG_UART_BI_Pos                                  (4UL)
#define UART2_UART2_LSR_REG_UART_BI_Msk                                  (0x10UL)
#define UART2_UART2_LSR_REG_UART_FE_Pos                                  (3UL)
#define UART2_UART2_LSR_REG_UART_FE_Msk                                  (0x8UL)
#define UART2_UART2_LSR_REG_UART_PE_Pos                                  (2UL)
#define UART2_UART2_LSR_REG_UART_PE_Msk                                  (0x4UL)
#define UART2_UART2_LSR_REG_UART_OE_Pos                                  (1UL)
#define UART2_UART2_LSR_REG_UART_OE_Msk                                  (0x2UL)
#define UART2_UART2_LSR_REG_UART_DR_Pos                                  (0UL)
#define UART2_UART2_LSR_REG_UART_DR_Msk                                  (0x1UL)
#define UART2_UART2_MSR_REG_UART_CTS_Pos                                 (4UL)
#define UART2_UART2_MSR_REG_UART_CTS_Msk                                 (0x10UL)
#define UART2_UART2_MSR_REG_UART_DCTS_Pos                                (0UL)
#define UART2_UART2_MSR_REG_UART_DCTS_Msk                                (0x1UL)
#define UART2_UART2_SCR_REG_UART_SCRATCH_PAD_Pos                         (0UL)
#define UART2_UART2_SCR_REG_UART_SCRATCH_PAD_Msk                         (0xFFUL)
#define UART2_UART2_SRBR_STHR0_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR0_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR1_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR1_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR2_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR2_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR3_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR3_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR4_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR4_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR5_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR5_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR6_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR6_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR7_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR7_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR8_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR8_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR9_REG_SRBR_STHRx_Pos                        (0UL)
#define UART2_UART2_SRBR_STHR9_REG_SRBR_STHRx_Msk                        (0xFFUL)
#define UART2_UART2_SRBR_STHR10_REG_SRBR_STHRx_Pos                       (0UL)
#define UART2_UART2_SRBR_STHR10_REG_SRBR_STHRx_Msk                       (0xFFUL)
#define UART2_UART2_SRBR_STHR11_REG_SRBR_STHRx_Pos                       (0UL)
#define UART2_UART2_SRBR_STHR11_REG_SRBR_STHRx_Msk                       (0xFFUL)
#define UART2_UART2_SRBR_STHR12_REG_SRBR_STHRx_Pos                       (0UL)
#define UART2_UART2_SRBR_STHR12_REG_SRBR_STHRx_Msk                       (0xFFUL)
#define UART2_UART2_SRBR_STHR13_REG_SRBR_STHRx_Pos                       (0UL)
#define UART2_UART2_SRBR_STHR13_REG_SRBR_STHRx_Msk                       (0xFFUL)
#define UART2_UART2_SRBR_STHR14_REG_SRBR_STHRx_Pos                       (0UL)
#define UART2_UART2_SRBR_STHR14_REG_SRBR_STHRx_Msk                       (0xFFUL)
#define UART2_UART2_SRBR_STHR15_REG_SRBR_STHRx_Pos                       (0UL)
#define UART2_UART2_SRBR_STHR15_REG_SRBR_STHRx_Msk                       (0xFFUL)
#define UART2_UART2_FAR_REG_UART_FAR_Pos                                 (0UL)
#define UART2_UART2_FAR_REG_UART_FAR_Msk                                 (0x1UL)
#define UART2_UART2_USR_REG_UART_RFF_Pos                                 (4UL)
#define UART2_UART2_USR_REG_UART_RFF_Msk                                 (0x10UL)
#define UART2_UART2_USR_REG_UART_RFNE_Pos                                (3UL)
#define UART2_UART2_USR_REG_UART_RFNE_Msk                                (0x8UL)
#define UART2_UART2_USR_REG_UART_TFE_Pos                                 (2UL)
#define UART2_UART2_USR_REG_UART_TFE_Msk                                 (0x4UL)
#define UART2_UART2_USR_REG_UART_TFNF_Pos                                (1UL)
#define UART2_UART2_USR_REG_UART_TFNF_Msk                                (0x2UL)
#define UART2_UART2_USR_REG_UART_BUSY_Pos                                (0UL)
#define UART2_UART2_USR_REG_UART_BUSY_Msk                                (0x1UL)
#define UART2_UART2_TFL_REG_UART_TRANSMIT_FIFO_LEVEL_Pos                 (0UL)
#define UART2_UART2_TFL_REG_UART_TRANSMIT_FIFO_LEVEL_Msk                 (0xFFFFUL)
#define UART2_UART2_RFL_REG_UART_RECEIVE_FIFO_LEVEL_Pos                  (0UL)
#define UART2_UART2_RFL_REG_UART_RECEIVE_FIFO_LEVEL_Msk                  (0xFFFFUL)
#define UART2_UART2_SRR_REG_UART_XFR_Pos                                 (2UL)
#define UART2_UART2_SRR_REG_UART_XFR_Msk                                 (0x4UL)
#define UART2_UART2_SRR_REG_UART_RFR_Pos                                 (1UL)
#define UART2_UART2_SRR_REG_UART_RFR_Msk                                 (0x2UL)
#define UART2_UART2_SRR_REG_UART_UR_Pos                                  (0UL)
#define UART2_UART2_SRR_REG_UART_UR_Msk                                  (0x1UL)
#define UART2_UART2_SRTS_REG_UART_SHADOW_REQUEST_TO_SEND_Pos             (0UL)
#define UART2_UART2_SRTS_REG_UART_SHADOW_REQUEST_TO_SEND_Msk             (0x1UL)
#define UART2_UART2_SBCR_REG_UART_SHADOW_BREAK_CONTROL_Pos               (0UL)
#define UART2_UART2_SBCR_REG_UART_SHADOW_BREAK_CONTROL_Msk               (0x1UL)
#define UART2_UART2_SDMAM_REG_UART_SHADOW_DMA_MODE_Pos                   (0UL)
#define UART2_UART2_SDMAM_REG_UART_SHADOW_DMA_MODE_Msk                   (0x1UL)
#define UART2_UART2_SFE_REG_UART_SHADOW_FIFO_ENABLE_Pos                  (0UL)
#define UART2_UART2_SFE_REG_UART_SHADOW_FIFO_ENABLE_Msk                  (0x1UL)
#define UART2_UART2_SRT_REG_UART_SHADOW_RCVR_TRIGGER_Pos                 (0UL)
#define UART2_UART2_SRT_REG_UART_SHADOW_RCVR_TRIGGER_Msk                 (0x3UL)
#define UART2_UART2_STET_REG_UART_SHADOW_TX_EMPTY_TRIGGER_Pos            (0UL)
#define UART2_UART2_STET_REG_UART_SHADOW_TX_EMPTY_TRIGGER_Msk            (0x3UL)
#define UART2_UART2_HTX_REG_UART_HALT_TX_Pos                             (0UL)
#define UART2_UART2_HTX_REG_UART_HALT_TX_Msk                             (0x1UL)
#define UART2_UART2_DMASA_REG_DMASA_Pos                                  (0UL)
#define UART2_UART2_DMASA_REG_DMASA_Msk                                  (0x1UL)
#define UART2_UART2_DLF_REG_UART_DLF_Pos                                 (0UL)
#define UART2_UART2_DLF_REG_UART_DLF_Msk                                 (0xFUL)
#define UART2_UART2_CPR_REG_CPR_Pos                                      (0UL)
#define UART2_UART2_CPR_REG_CPR_Msk                                      (0xFFFFUL)
#define UART2_UART2_UCV_REG_UCV_Pos                                      (0UL)
#define UART2_UART2_UCV_REG_UCV_Msk                                      (0xFFFFUL)
#define UART2_UART2_CTR_REG_CTR_Pos                                      (0UL)
#define UART2_UART2_CTR_REG_CTR_Msk                                      (0xFFFFUL)
#define VERSION_CHIP_ID1_REG_CHIP_ID1_Pos                                (0UL)
#define VERSION_CHIP_ID1_REG_CHIP_ID1_Msk                                (0xFFUL)
#define VERSION_CHIP_ID2_REG_CHIP_ID2_Pos                                (0UL)
#define VERSION_CHIP_ID2_REG_CHIP_ID2_Msk                                (0xFFUL)
#define VERSION_CHIP_ID3_REG_CHIP_ID3_Pos                                (0UL)
#define VERSION_CHIP_ID3_REG_CHIP_ID3_Msk                                (0xFFUL)
#define VERSION_CHIP_SWC_REG_CHIP_SWC_Pos                                (0UL)
#define VERSION_CHIP_SWC_REG_CHIP_SWC_Msk                                (0xFUL)
#define VERSION_CHIP_REVISION_REG_REVISION_ID_Pos                        (0UL)
#define VERSION_CHIP_REVISION_REG_REVISION_ID_Msk                        (0xFFUL)
#define WKUP_WKUP_CTRL_REG_WKUP_ENABLE_IRQ_Pos                           (7UL)
#define WKUP_WKUP_CTRL_REG_WKUP_ENABLE_IRQ_Msk                           (0x80UL)
#define WKUP_WKUP_CTRL_REG_WKUP_SFT_KEYHIT_Pos                           (6UL)
#define WKUP_WKUP_CTRL_REG_WKUP_SFT_KEYHIT_Msk                           (0x40UL)
#define WKUP_WKUP_CTRL_REG_WKUP_DEB_VALUE_Pos                            (0UL)
#define WKUP_WKUP_CTRL_REG_WKUP_DEB_VALUE_Msk                            (0x3FUL)
#define WKUP_WKUP_COMPARE_REG_COMPARE_Pos                                (0UL)
#define WKUP_WKUP_COMPARE_REG_COMPARE_Msk                                (0xFFUL)
#define WKUP_WKUP_RESET_IRQ_REG_WKUP_IRQ_RST_Pos                         (0UL)
#define WKUP_WKUP_RESET_IRQ_REG_WKUP_IRQ_RST_Msk                         (0xFFFFUL)
#define WKUP_WKUP_COUNTER_REG_EVENT_VALUE_Pos                            (0UL)
#define WKUP_WKUP_COUNTER_REG_EVENT_VALUE_Msk                            (0xFFUL)
#define WKUP_WKUP_RESET_CNTR_REG_WKUP_CNTR_RST_Pos                       (0UL)
#define WKUP_WKUP_RESET_CNTR_REG_WKUP_CNTR_RST_Msk                       (0xFFFFUL)
#define WKUP_WKUP_SELECT_P0_REG_WKUP_SELECT_P0_Pos                       (0UL)
#define WKUP_WKUP_SELECT_P0_REG_WKUP_SELECT_P0_Msk                       (0xFFUL)
#define WKUP_WKUP_SELECT_P1_REG_WKUP_SELECT_P1_Pos                       (0UL)
#define WKUP_WKUP_SELECT_P1_REG_WKUP_SELECT_P1_Msk                       (0x3FUL)
#define WKUP_WKUP_SELECT_P2_REG_WKUP_SELECT_P2_Pos                       (0UL)
#define WKUP_WKUP_SELECT_P2_REG_WKUP_SELECT_P2_Msk                       (0x3FFUL)
#define WKUP_WKUP_SELECT_P3_REG_WKUP_SELECT_P3_Pos                       (0UL)
#define WKUP_WKUP_SELECT_P3_REG_WKUP_SELECT_P3_Msk                       (0xFFUL)
#define WKUP_WKUP_POL_P0_REG_WKUP_POL_P0_Pos                             (0UL)
#define WKUP_WKUP_POL_P0_REG_WKUP_POL_P0_Msk                             (0xFFUL)
#define WKUP_WKUP_POL_P1_REG_WKUP_POL_P1_Pos                             (0UL)
#define WKUP_WKUP_POL_P1_REG_WKUP_POL_P1_Msk                             (0x3FUL)
#define WKUP_WKUP_POL_P2_REG_WKUP_POL_P2_Pos                             (0UL)
#define WKUP_WKUP_POL_P2_REG_WKUP_POL_P2_Msk                             (0x3FFUL)
#define WKUP_WKUP_POL_P3_REG_WKUP_POL_P3_Pos                             (0UL)
#define WKUP_WKUP_POL_P3_REG_WKUP_POL_P3_Msk                             (0xFFUL)
#define WDOG_WATCHDOG_REG_WDOG_WEN_Pos                                   (9UL)
#define WDOG_WATCHDOG_REG_WDOG_WEN_Msk                                   (0xFE00UL)
#define WDOG_WATCHDOG_REG_WDOG_VAL_NEG_Pos                               (8UL)
#define WDOG_WATCHDOG_REG_WDOG_VAL_NEG_Msk                               (0x100UL)
#define WDOG_WATCHDOG_REG_WDOG_VAL_Pos                                   (0UL)
#define WDOG_WATCHDOG_REG_WDOG_VAL_Msk                                   (0xFFUL)
#define WDOG_WATCHDOG_CTRL_REG_NMI_RST_Pos                               (0UL)
#define WDOG_WATCHDOG_CTRL_REG_NMI_RST_Msk                               (0x1UL)

#ifdef __cplusplus
}
#endif

#endif /* DA14585_H */
