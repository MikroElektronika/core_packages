/*
 * Copyright (c) 2026 MikroElektronika d.o.o. All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/*!
 * @file  mcu.h
 * @brief Renesas SmartBond DA14533 device header.
 * @note  Generated for MikroE implementation from the register tables of the data sheet DA14533 Revision 3.3, 12-May-2026.
 */

#ifndef DA14533_H
#define DA14533_H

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
    TIM1_IRQn                    = 17,
    RTC_IRQn                     = 18,
    DMA_IRQn                     = 19,
    XTAL32RDY_IRQn               = 20
} IRQn_Type;

#define __CM0PLUS_REV            0x0001U
#define __MPU_PRESENT             0U
#define __VTOR_PRESENT            0U
#define __NVIC_PRIO_BITS          2U
#define __Vendor_SysTickConfig    0U
#include "core_cm0plus.h"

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
    __IM  uint32_t RESERVED1[3];
    __IOM uint32_t BLE_RADIOCNTL1_REG;                             /* 0x074 */
    __IM  uint32_t RESERVED2[2];
    __IOM uint32_t BLE_RADIOPWRUPDN_REG;                           /* 0x080 */
    __IM  uint32_t RESERVED3[3];
    __IOM uint32_t BLE_ADVCHMAP_REG;                               /* 0x090 */
    __IM  uint32_t RESERVED4[3];
    __IOM uint32_t BLE_ADVTIM_REG;                                 /* 0x0A0 */
    __IM  uint32_t BLE_ACTSCANSTAT_REG;                            /* 0x0A4 */
    __IM  uint32_t RESERVED5[2];
    __IOM uint32_t BLE_WLPUBADDPTR_REG;                            /* 0x0B0 */
    __IOM uint32_t BLE_WLPRIVADDPTR_REG;                           /* 0x0B4 */
    __IOM uint32_t BLE_WLNBDEV_REG;                                /* 0x0B8 */
    __IM  uint32_t RESERVED6;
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
    __IM  uint32_t RESERVED7;
    __IOM uint32_t BLE_TIMGENCNTL_REG;                             /* 0x0F0 */
    __IOM uint32_t BLE_GROSSTIMTGT_REG;                            /* 0x0F4 */
    __IOM uint32_t BLE_FINETIMTGT_REG;                             /* 0x0F8 */
    __IOM uint32_t BLE_SAMPLECLK_REG;                              /* 0x0FC */
    __IOM uint32_t BLE_COEXIFCNTL0_REG;                            /* 0x100 */
    __IOM uint32_t BLE_COEXIFCNTL1_REG;                            /* 0x104 */
    __IOM uint32_t BLE_BLEMPRIO0_REG;                              /* 0x108 */
    __IOM uint32_t BLE_BLEMPRIO1_REG;                              /* 0x10C */
    __IM  uint32_t RESERVED8[60];
    __IOM uint32_t BLE_CNTL2_REG;                                  /* 0x200 */
    __IM  uint32_t RESERVED9;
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
    __IOM uint16_t RAM_PWR_CTRL_REG;                               /* 0x018 */
    __IM  uint16_t RESERVED2[3];
    __IOM uint16_t CLK_RC32K_REG;                                  /* 0x020 */
    __IOM uint16_t CLK_XTAL32K_REG;                                /* 0x022 */
    __IOM uint16_t CLK_RC32M_REG;                                  /* 0x024 */
    __IOM uint16_t CLK_RCX_REG;                                    /* 0x026 */
    __IOM uint16_t BANDGAP_REG;                                    /* 0x028 */
    __IM  uint16_t ANA_STATUS_REG;                                 /* 0x02A */
    __IM  uint16_t RESERVED3[2];
    __IOM uint16_t XTAL32M_START_REG;                              /* 0x030 */
    __IM  uint16_t XTAL32M_TRSTAT_REG;                             /* 0x032 */
    __IOM uint16_t XTALRDY_CTRL_REG;                               /* 0x034 */
    __IM  uint16_t RESERVED4;
    __IOM uint16_t XTAL32M_CTRL0_REG;                              /* 0x038 */
    __IM  uint16_t RESERVED5[3];
    __IOM uint16_t POR_PIN_REG;                                    /* 0x040 */
    __IOM uint16_t POR_TIMER_REG;                                  /* 0x042 */
    __IM  uint16_t RESERVED6[6];
    __IOM uint16_t PMU_SLEEP_REG;                                  /* 0x050 */
    __IOM uint16_t POWER_CTRL_REG;                                 /* 0x052 */
    __IOM uint16_t POWER_LEVEL_REG;                                /* 0x054 */
    __IOM uint16_t DCDC_SLP_CTRL_REG;                              /* 0x056 */
    __IOM uint16_t LDO_CORE_LEVEL_REG;                             /* 0x058 */
} CRG_Type;

typedef struct
{
    __IOM uint16_t DCDC_CTRL_REG;                                  /* 0x000 */
    __IOM uint16_t DCDC_CTRL1_REG;                                 /* 0x002 */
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
    __IOM uint16_t GP_ADC_CTRL3_REG;                               /* 0x004 */
    __IOM uint16_t GP_ADC_SEL_REG;                                 /* 0x006 */
    __IOM uint16_t GP_ADC_OFFP_REG;                                /* 0x008 */
    __IOM uint16_t GP_ADC_OFFN_REG;                                /* 0x00A */
    __IM  uint16_t RESERVED0;
    __IOM uint16_t GP_ADC_CLEAR_INT_REG;                           /* 0x00E */
    __IM  uint16_t GP_ADC_RESULT_REG;                              /* 0x010 */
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
    __IOM uint16_t P08_MODE_REG;                                   /* 0x016 */
    __IOM uint16_t P09_MODE_REG;                                   /* 0x018 */
    __IOM uint16_t P010_MODE_REG;                                  /* 0x01A */
    __IOM uint16_t P011_MODE_REG;                                  /* 0x01C */
    __IOM uint16_t PAD_WEAK_CTRL_REG;                              /* 0x01E */
    __IM  uint16_t RESERVED0[17];
    __IOM uint16_t TEST_CTRL5_REG;                                 /* 0x042 */
} GPIO_Type;

typedef struct
{
    __IOM uint16_t SET_FREEZE_REG;                                 /* 0x000 */
    __IOM uint16_t RESET_FREEZE_REG;                               /* 0x002 */
    __IOM uint16_t DEBUG_REG;                                      /* 0x004 */
    __IOM uint16_t GP_STATUS_REG;                                  /* 0x006 */
    __IOM uint16_t GP_CONTROL_REG;                                 /* 0x008 */
    __IOM uint16_t BLE_TIMER_REG;                                  /* 0x00A */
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
    __IOM uint16_t KBRD_CTRL_REG;                                  /* 0x014 */
} KBRD_Type;

typedef struct
{
    __IOM uint16_t HWR_CTRL_REG;                                   /* 0x000 */
    __IM  uint16_t RESERVED0;
    __IOM uint16_t RESET_STAT_REG;                                 /* 0x004 */
    __IM  uint16_t RESERVED1;
    __IOM uint16_t RAM_LPMX_REG;                                   /* 0x008 */
    __IM  uint16_t RESERVED2;
    __IOM uint16_t PAD_LATCH_REG;                                  /* 0x00C */
    __IM  uint16_t RESERVED3;
    __IOM uint16_t HIBERN_CTRL_REG;                                /* 0x010 */
    __IM  uint16_t RESERVED4;
    __IOM uint16_t PULL_HW_BYPASS_REG;                             /* 0x014 */
    __IM  uint16_t RESERVED5[5];
    __IOM uint16_t POWER_AON_CTRL_REG;                             /* 0x020 */
    __IM  uint16_t RESERVED6;
    __IOM uint16_t GP_DATA_REG;                                    /* 0x024 */
} CRG_AON_Type;

typedef struct
{
    __IOM uint32_t OTPC_MODE_REG;                                  /* 0x000 */
    __IOM uint32_t OTPC_STAT_REG;                                  /* 0x004 */
    __IOM uint32_t OTPC_PADDR_REG;                                 /* 0x008 */
    __IOM uint32_t OTPC_PWORD_REG;                                 /* 0x00C */
    __IOM uint32_t OTPC_TIM1_REG;                                  /* 0x010 */
    __IOM uint32_t OTPC_TIM2_REG;                                  /* 0x014 */
    __IOM uint32_t OTPC_AHBADR_REG;                                /* 0x018 */
    __IOM uint32_t OTPC_CELADR_REG;                                /* 0x01C */
    __IOM uint32_t OTPC_NWORDS_REG;                                /* 0x020 */
} OTPC_Type;

typedef struct
{
    __IOM uint16_t QDEC_CTRL_REG;                                  /* 0x000 */
    __IM  uint16_t QDEC_XCNT_REG;                                  /* 0x002 */
    __IM  uint16_t QDEC_YCNT_REG;                                  /* 0x004 */
    __IOM uint16_t QDEC_CLOCKDIV_REG;                              /* 0x006 */
    __IOM uint16_t QDEC_CTRL2_REG;                                 /* 0x008 */
    __IM  uint16_t QDEC_ZCNT_REG;                                  /* 0x00A */
    __IM  uint16_t QDEC_EVENT_CNT_REG;                             /* 0x00C */
} QDEC_Type;

typedef struct
{
    __IOM uint32_t RTC_CONTROL_REG;                                /* 0x000 */
    __IOM uint32_t RTC_HOUR_MODE_REG;                              /* 0x004 */
    __IOM uint32_t RTC_TIME_REG;                                   /* 0x008 */
    __IOM uint32_t RTC_CALENDAR_REG;                               /* 0x00C */
    __IOM uint32_t RTC_TIME_ALARM_REG;                             /* 0x010 */
    __IOM uint32_t RTC_CALENDAR_ALARM_REG;                         /* 0x014 */
    __IOM uint32_t RTC_ALARM_ENABLE_REG;                           /* 0x018 */
    __IM  uint32_t RTC_EVENT_FLAGS_REG;                            /* 0x01C */
    __IOM uint32_t RTC_INTERRUPT_ENABLE_REG;                       /* 0x020 */
    __IOM uint32_t RTC_INTERRUPT_DISABLE_REG;                      /* 0x024 */
    __IM  uint32_t RTC_INTERRUPT_MASK_REG;                         /* 0x028 */
    __IM  uint32_t RTC_STATUS_REG;                                 /* 0x02C */
    __IOM uint32_t RTC_KEEP_RTC_REG;                               /* 0x030 */
} RTC_Type;

typedef struct
{
    __IOM uint32_t CLK_RTCDIV_REG;                                 /* 0x000 */
} CRG_TIM_Type;

typedef struct
{
    __IOM uint16_t SPI_CTRL_REG;                                   /* 0x000 */
    __IM  uint16_t RESERVED0;
    __IOM uint16_t SPI_CONFIG_REG;                                 /* 0x004 */
    __IM  uint16_t RESERVED1;
    __IOM uint16_t SPI_CLOCK_REG;                                  /* 0x008 */
    __IM  uint16_t RESERVED2;
    __IOM uint16_t SPI_FIFO_CONFIG_REG;                            /* 0x00C */
    __IM  uint16_t RESERVED3;
    __IOM uint16_t SPI_IRQ_MASK_REG;                               /* 0x010 */
    __IM  uint16_t RESERVED4;
    __IM  uint16_t SPI_STATUS_REG;                                 /* 0x014 */
    __IM  uint16_t RESERVED5;
    __IM  uint16_t SPI_FIFO_STATUS_REG;                            /* 0x018 */
    __IM  uint16_t RESERVED6;
    __IM  uint16_t SPI_FIFO_READ_REG;                              /* 0x01C */
    __IM  uint16_t RESERVED7;
    __IOM uint16_t SPI_FIFO_WRITE_REG;                             /* 0x020 */
    __IM  uint16_t RESERVED8;
    __IOM uint16_t SPI_CS_CONFIG_REG;                              /* 0x024 */
    __IM  uint16_t RESERVED9;
    __IOM uint16_t SPI_FIFO_HIGH_REG;                              /* 0x028 */
    __IM  uint16_t RESERVED10;
    __IOM uint16_t SPI_TXBUFFER_FORCE_L_REG;                       /* 0x02C */
    __IM  uint16_t RESERVED11;
    __IOM uint16_t SPI_TXBUFFER_FORCE_H_REG;                       /* 0x030 */
    __IM  uint16_t RESERVED12;
    __IOM uint16_t SPI_PAUSE_CTRL_REG;                             /* 0x034 */
} SPI_Type;

typedef struct
{
    __IOM uint16_t TIMER0_CTRL_REG;                                /* 0x000 */
    __IOM uint16_t TIMER0_ON_REG;                                  /* 0x002 */
    __IOM uint16_t TIMER0_RELOAD_M_REG;                            /* 0x004 */
    __IOM uint16_t TIMER0_RELOAD_N_REG;                            /* 0x006 */
    __IOM uint16_t TRIPLE_PWM_FREQUENCY;                           /* 0x008 */
    __IOM uint16_t PWM2_START_CYCLE;                               /* 0x00A */
    __IOM uint16_t PWM3_START_CYCLE;                               /* 0x00C */
    __IOM uint16_t PWM4_START_CYCLE;                               /* 0x00E */
    __IOM uint16_t PWM5_START_CYCLE;                               /* 0x010 */
    __IOM uint16_t PWM6_START_CYCLE;                               /* 0x012 */
    __IOM uint16_t PWM7_START_CYCLE;                               /* 0x014 */
    __IOM uint16_t PWM2_END_CYCLE;                                 /* 0x016 */
    __IOM uint16_t PWM3_END_CYCLE;                                 /* 0x018 */
    __IOM uint16_t PWM4_END_CYCLE;                                 /* 0x01A */
    __IOM uint16_t PWM5_END_CYCLE;                                 /* 0x01C */
    __IOM uint16_t PWM6_END_CYCLE;                                 /* 0x01E */
    __IOM uint16_t PWM7_END_CYCLE;                                 /* 0x020 */
    __IOM uint16_t TRIPLE_PWM_CTRL_REG;                            /* 0x022 */
} TIMER0_2_Type;

typedef struct
{
    __IOM uint32_t TIMER1_CTRL_REG;                                /* 0x000 */
    __IOM uint32_t TIMER1_CAPTURE_REG;                             /* 0x004 */
    __IM  uint32_t TIMER1_STATUS_REG;                              /* 0x008 */
    __IM  uint32_t TIMER1_CAPCNT1_VALUE_REG;                       /* 0x00C */
    __IM  uint32_t TIMER1_CAPCNT2_VALUE_REG;                       /* 0x010 */
    __IOM uint32_t TIMER1_CLR_EVENT_REG;                           /* 0x014 */
} TIMER1_Type;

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
    __IM  uint16_t RESERVED37[27];
    __IM  uint16_t UART_UCV_REG;                                   /* 0x0F8 */
    __IM  uint16_t UART_UCV_HIGH_REG;                              /* 0x0FA */
    __IM  uint16_t UART_CTR_REG;                                   /* 0x0FC */
    __IM  uint16_t UART_CTR_HIGH_REG;                              /* 0x0FE */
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
    __IM  uint16_t RESERVED5[3];
    __IOM uint16_t UART2_SCR_REG;                                  /* 0x01C */
    __IM  uint16_t RESERVED6[9];
    __IOM uint16_t UART2_SRBR_STHR0_REG;                           /* 0x030 */
    __IM  uint16_t RESERVED7;
    __IOM uint16_t UART2_SRBR_STHR1_REG;                           /* 0x034 */
    __IM  uint16_t RESERVED8;
    __IOM uint16_t UART2_SRBR_STHR2_REG;                           /* 0x038 */
    __IM  uint16_t RESERVED9;
    __IOM uint16_t UART2_SRBR_STHR3_REG;                           /* 0x03C */
    __IM  uint16_t RESERVED10;
    __IOM uint16_t UART2_SRBR_STHR4_REG;                           /* 0x040 */
    __IM  uint16_t RESERVED11;
    __IOM uint16_t UART2_SRBR_STHR5_REG;                           /* 0x044 */
    __IM  uint16_t RESERVED12;
    __IOM uint16_t UART2_SRBR_STHR6_REG;                           /* 0x048 */
    __IM  uint16_t RESERVED13;
    __IOM uint16_t UART2_SRBR_STHR7_REG;                           /* 0x04C */
    __IM  uint16_t RESERVED14;
    __IOM uint16_t UART2_SRBR_STHR8_REG;                           /* 0x050 */
    __IM  uint16_t RESERVED15;
    __IOM uint16_t UART2_SRBR_STHR9_REG;                           /* 0x054 */
    __IM  uint16_t RESERVED16;
    __IOM uint16_t UART2_SRBR_STHR10_REG;                          /* 0x058 */
    __IM  uint16_t RESERVED17;
    __IOM uint16_t UART2_SRBR_STHR11_REG;                          /* 0x05C */
    __IM  uint16_t RESERVED18;
    __IOM uint16_t UART2_SRBR_STHR12_REG;                          /* 0x060 */
    __IM  uint16_t RESERVED19;
    __IOM uint16_t UART2_SRBR_STHR13_REG;                          /* 0x064 */
    __IM  uint16_t RESERVED20;
    __IOM uint16_t UART2_SRBR_STHR14_REG;                          /* 0x068 */
    __IM  uint16_t RESERVED21;
    __IOM uint16_t UART2_SRBR_STHR15_REG;                          /* 0x06C */
    __IM  uint16_t RESERVED22;
    __IM  uint16_t UART2_FAR_REG;                                  /* 0x070 */
    __IM  uint16_t RESERVED23[5];
    __IOM uint16_t UART2_USR_REG;                                  /* 0x07C */
    __IM  uint16_t RESERVED24;
    __IM  uint16_t UART2_TFL_REG;                                  /* 0x080 */
    __IM  uint16_t RESERVED25;
    __IM  uint16_t UART2_RFL_REG;                                  /* 0x084 */
    __IM  uint16_t RESERVED26;
    __IOM uint16_t UART2_SRR_REG;                                  /* 0x088 */
    __IM  uint16_t RESERVED27[3];
    __IOM uint16_t UART2_SBCR_REG;                                 /* 0x090 */
    __IM  uint16_t RESERVED28;
    __IOM uint16_t UART2_SDMAM_REG;                                /* 0x094 */
    __IM  uint16_t RESERVED29;
    __IOM uint16_t UART2_SFE_REG;                                  /* 0x098 */
    __IM  uint16_t RESERVED30;
    __IOM uint16_t UART2_SRT_REG;                                  /* 0x09C */
    __IM  uint16_t RESERVED31;
    __IOM uint16_t UART2_STET_REG;                                 /* 0x0A0 */
    __IM  uint16_t RESERVED32;
    __IOM uint16_t UART2_HTX_REG;                                  /* 0x0A4 */
    __IM  uint16_t RESERVED33;
    __IOM uint16_t UART2_DMASA_REG;                                /* 0x0A8 */
    __IM  uint16_t RESERVED34[11];
    __IOM uint16_t UART2_DLF_REG;                                  /* 0x0C0 */
    __IM  uint16_t RESERVED35[27];
    __IM  uint16_t UART2_UCV_REG;                                  /* 0x0F8 */
    __IM  uint16_t UART2_UCV_HIGH_REG;                             /* 0x0FA */
    __IM  uint16_t UART2_CTR_REG;                                  /* 0x0FC */
    __IM  uint16_t UART2_CTR_HIGH_REG;                             /* 0x0FE */
} UART2_Type;

typedef struct
{
    __IM  uint16_t CHIP_ID1_REG;                                   /* 0x000 */
    __IM  uint16_t RESERVED0;
    __IM  uint16_t CHIP_ID2_REG;                                   /* 0x004 */
    __IM  uint16_t RESERVED1;
    __IM  uint16_t CHIP_ID3_REG;                                   /* 0x008 */
    __IM  uint16_t RESERVED2;
    __IM  uint16_t CHIP_ID4_REG;                                   /* 0x00C */
} VERSION_Type;

typedef struct
{
    __IOM uint16_t WKUP_CTRL_REG;                                  /* 0x000 */
    __IOM uint16_t WKUP_COMPARE_REG;                               /* 0x002 */
    __IOM uint16_t WKUP_IRQ_STATUS_REG;                            /* 0x004 */
    __IM  uint16_t WKUP_COUNTER_REG;                               /* 0x006 */
    __IOM uint16_t WKUP_SELECT_GPIO_REG;                           /* 0x008 */
    __IOM uint16_t WKUP2_SELECT_GPIO_REG;                          /* 0x00A */
    __IOM uint16_t WKUP_POL_GPIO_REG;                              /* 0x00C */
    __IOM uint16_t WKUP2_POL_GPIO_REG;                             /* 0x00E */
} WKUP_Type;

typedef struct
{
    __IOM uint16_t WATCHDOG_REG;                                   /* 0x000 */
    __IOM uint16_t WATCHDOG_CTRL_REG;                              /* 0x002 */
} WDOG_Type;

/* Instances */
#define ANAMISC_BASE             (0x50001600UL)
#define BLE_BASE                 (0x40000000UL)
#define CRG_BASE                 (0x50000000UL)
#define DCDC_BASE                (0x50000080UL)
#define DMA_BASE                 (0x50003600UL)
#define GPADC_BASE               (0x50001500UL)
#define GPIO_BASE                (0x50003000UL)
#define GPREG_BASE               (0x50003300UL)
#define I2C_BASE                 (0x50001300UL)
#define KBRD_BASE                (0x50001400UL)
#define CRG_AON_BASE             (0x50000300UL)
#define OTPC_BASE                (0x07F40000UL)
#define QDEC_BASE                (0x50000200UL)
#define RTC_BASE                 (0x50004100UL)
#define CRG_TIM_BASE             (0x5000424CUL)
#define SPI_BASE                 (0x50001200UL)
#define TIMER0_2_BASE            (0x50003400UL)
#define TIMER1_BASE              (0x50004000UL)
#define UART_BASE                (0x50001000UL)
#define UART2_BASE               (0x50001100UL)
#define VERSION_BASE             (0x50003200UL)
#define WKUP_BASE                (0x50000100UL)
#define WDOG_BASE                (0x50003100UL)

#define ANAMISC                  ((ANAMISC_Type *) ANAMISC_BASE)
#define BLE                      ((BLE_Type *) BLE_BASE)
#define CRG                      ((CRG_Type *) CRG_BASE)
#define DCDC                     ((DCDC_Type *) DCDC_BASE)
#define DMA                      ((DMA_Type *) DMA_BASE)
#define GPADC                    ((GPADC_Type *) GPADC_BASE)
#define GPIO                     ((GPIO_Type *) GPIO_BASE)
#define GPREG                    ((GPREG_Type *) GPREG_BASE)
#define I2C                      ((I2C_Type *) I2C_BASE)
#define KBRD                     ((KBRD_Type *) KBRD_BASE)
#define CRG_AON                  ((CRG_AON_Type *) CRG_AON_BASE)
#define OTPC                     ((OTPC_Type *) OTPC_BASE)
#define QDEC                     ((QDEC_Type *) QDEC_BASE)
#define RTC                      ((RTC_Type *) RTC_BASE)
#define CRG_TIM                  ((CRG_TIM_Type *) CRG_TIM_BASE)
#define SPI                      ((SPI_Type *) SPI_BASE)
#define TIMER0_2                 ((TIMER0_2_Type *) TIMER0_2_BASE)
#define TIMER1                   ((TIMER1_Type *) TIMER1_BASE)
#define UART                     ((UART_Type *) UART_BASE)
#define UART2                    ((UART2_Type *) UART2_BASE)
#define VERSION                  ((VERSION_Type *) VERSION_BASE)
#define WKUP                     ((WKUP_Type *) WKUP_BASE)
#define WDOG                     ((WDOG_Type *) WDOG_BASE)

/* Bit fields */
#define ANAMISC_CLK_REF_SEL_REG_EXT_CNT_EN_SEL_Pos                       (3UL)
#define ANAMISC_CLK_REF_SEL_REG_EXT_CNT_EN_SEL_Msk                       (0x8UL)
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
#define BLE_BLE_CNTL2_REG_BLE_PHY_ERR_MSK_N_Pos                          (24UL)
#define BLE_BLE_CNTL2_REG_BLE_PHY_ERR_MSK_N_Msk                          (0x1000000UL)
#define BLE_BLE_CNTL2_REG_BLE_ARP_ERR_MSK_N_Pos                          (23UL)
#define BLE_BLE_CNTL2_REG_BLE_ARP_ERR_MSK_N_Msk                          (0x800000UL)
#define BLE_BLE_CNTL2_REG_BLE_ARP_PHY_ERR_STAT_Pos                       (22UL)
#define BLE_BLE_CNTL2_REG_BLE_ARP_PHY_ERR_STAT_Msk                       (0x400000UL)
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
#define CRG_CLK_FREQ_TRIM_REG_XTAL32M_TRIM_Pos                           (0UL)
#define CRG_CLK_FREQ_TRIM_REG_XTAL32M_TRIM_Msk                           (0xFFUL)
#define CRG_CLK_PER_REG_QUAD_ENABLE_Pos                                  (11UL)
#define CRG_CLK_PER_REG_QUAD_ENABLE_Msk                                  (0x800UL)
#define CRG_CLK_PER_REG_SPI_ENABLE_Pos                                   (10UL)
#define CRG_CLK_PER_REG_SPI_ENABLE_Msk                                   (0x400UL)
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
#define CRG_CLK_CTRL_REG_RUNNING_AT_XTAL32M_Pos                          (7UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_XTAL32M_Msk                          (0x80UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_RC32M_Pos                            (6UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_RC32M_Msk                            (0x40UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_LP_CLK_Pos                           (5UL)
#define CRG_CLK_CTRL_REG_RUNNING_AT_LP_CLK_Msk                           (0x20UL)
#define CRG_CLK_CTRL_REG_LP_CLK_SEL_Pos                                  (3UL)
#define CRG_CLK_CTRL_REG_LP_CLK_SEL_Msk                                  (0x18UL)
#define CRG_CLK_CTRL_REG_XTAL32M_DISABLE_Pos                             (2UL)
#define CRG_CLK_CTRL_REG_XTAL32M_DISABLE_Msk                             (0x4UL)
#define CRG_CLK_CTRL_REG_SYS_CLK_SEL_Pos                                 (0UL)
#define CRG_CLK_CTRL_REG_SYS_CLK_SEL_Msk                                 (0x3UL)
#define CRG_PMU_CTRL_REG_MAP_BANDGAP_EN_Pos                              (6UL)
#define CRG_PMU_CTRL_REG_MAP_BANDGAP_EN_Msk                              (0x40UL)
#define CRG_PMU_CTRL_REG_OTP_COPY_DIV_Pos                                (4UL)
#define CRG_PMU_CTRL_REG_OTP_COPY_DIV_Msk                                (0x30UL)
#define CRG_PMU_CTRL_REG_RADIO_SLEEP_Pos                                 (2UL)
#define CRG_PMU_CTRL_REG_RADIO_SLEEP_Msk                                 (0x4UL)
#define CRG_PMU_CTRL_REG_TIM_SLEEP_Pos                                   (1UL)
#define CRG_PMU_CTRL_REG_TIM_SLEEP_Msk                                   (0x2UL)
#define CRG_PMU_CTRL_REG_RESET_ON_WAKEUP_Pos                             (0UL)
#define CRG_PMU_CTRL_REG_RESET_ON_WAKEUP_Msk                             (0x1UL)
#define CRG_SYS_CTRL_REG_SW_RESET_Pos                                    (15UL)
#define CRG_SYS_CTRL_REG_SW_RESET_Msk                                    (0x8000UL)
#define CRG_SYS_CTRL_REG_TIMEOUT_DISABLE_Pos                             (10UL)
#define CRG_SYS_CTRL_REG_TIMEOUT_DISABLE_Msk                             (0x400UL)
#define CRG_SYS_CTRL_REG_DEBUGGER_ENABLE_Pos                             (7UL)
#define CRG_SYS_CTRL_REG_DEBUGGER_ENABLE_Msk                             (0x180UL)
#define CRG_SYS_CTRL_REG_OTPC_RESET_REQ_Pos                              (6UL)
#define CRG_SYS_CTRL_REG_OTPC_RESET_REQ_Msk                              (0x40UL)
#define CRG_SYS_CTRL_REG_OTP_COPY_Pos                                    (4UL)
#define CRG_SYS_CTRL_REG_OTP_COPY_Msk                                    (0x10UL)
#define CRG_SYS_CTRL_REG_DEV_PHASE_Pos                                   (2UL)
#define CRG_SYS_CTRL_REG_DEV_PHASE_Msk                                   (0x4UL)
#define CRG_SYS_CTRL_REG_REMAP_ADR0_Pos                                  (0UL)
#define CRG_SYS_CTRL_REG_REMAP_ADR0_Msk                                  (0x3UL)
#define CRG_SYS_STAT_REG_XTAL32M_SETTLED_Pos                             (7UL)
#define CRG_SYS_STAT_REG_XTAL32M_SETTLED_Msk                             (0x80UL)
#define CRG_SYS_STAT_REG_XTAL32M_TRIM_READY_Pos                          (6UL)
#define CRG_SYS_STAT_REG_XTAL32M_TRIM_READY_Msk                          (0x40UL)
#define CRG_SYS_STAT_REG_DBG_IS_UP_Pos                                   (4UL)
#define CRG_SYS_STAT_REG_DBG_IS_UP_Msk                                   (0x10UL)
#define CRG_SYS_STAT_REG_TIM_IS_UP_Pos                                   (3UL)
#define CRG_SYS_STAT_REG_TIM_IS_UP_Msk                                   (0x8UL)
#define CRG_SYS_STAT_REG_TIM_IS_DOWN_Pos                                 (2UL)
#define CRG_SYS_STAT_REG_TIM_IS_DOWN_Msk                                 (0x4UL)
#define CRG_SYS_STAT_REG_RAD_IS_UP_Pos                                   (1UL)
#define CRG_SYS_STAT_REG_RAD_IS_UP_Msk                                   (0x2UL)
#define CRG_SYS_STAT_REG_RAD_IS_DOWN_Pos                                 (0UL)
#define CRG_SYS_STAT_REG_RAD_IS_DOWN_Msk                                 (0x1UL)
#define CRG_TRIM_CTRL_REG_XTAL_SETTLE_N_Pos                              (8UL)
#define CRG_TRIM_CTRL_REG_XTAL_SETTLE_N_Msk                              (0x3F00UL)
#define CRG_TRIM_CTRL_REG_XTAL_TRIM_SELECT_Pos                           (6UL)
#define CRG_TRIM_CTRL_REG_XTAL_TRIM_SELECT_Msk                           (0xC0UL)
#define CRG_TRIM_CTRL_REG_XTAL_COUNT_N_Pos                               (0UL)
#define CRG_TRIM_CTRL_REG_XTAL_COUNT_N_Msk                               (0x3FUL)
#define CRG_RAM_PWR_CTRL_REG_RAM2_PWR_CTRL_Pos                           (2UL)
#define CRG_RAM_PWR_CTRL_REG_RAM2_PWR_CTRL_Msk                           (0xCUL)
#define CRG_RAM_PWR_CTRL_REG_RAM1_PWR_CTRL_Pos                           (0UL)
#define CRG_RAM_PWR_CTRL_REG_RAM1_PWR_CTRL_Msk                           (0x3UL)
#define CRG_CLK_RC32K_REG_RC32K_TRIM_Pos                                 (1UL)
#define CRG_CLK_RC32K_REG_RC32K_TRIM_Msk                                 (0x1EUL)
#define CRG_CLK_RC32K_REG_RC32K_DISABLE_Pos                              (0UL)
#define CRG_CLK_RC32K_REG_RC32K_DISABLE_Msk                              (0x1UL)
#define CRG_CLK_XTAL32K_REG_XTAL32K_DISABLE_AMPREG_Pos                   (7UL)
#define CRG_CLK_XTAL32K_REG_XTAL32K_DISABLE_AMPREG_Msk                   (0x80UL)
#define CRG_CLK_XTAL32K_REG_XTAL32K_CUR_Pos                              (3UL)
#define CRG_CLK_XTAL32K_REG_XTAL32K_CUR_Msk                              (0x78UL)
#define CRG_CLK_XTAL32K_REG_XTAL32K_RBIAS_Pos                            (1UL)
#define CRG_CLK_XTAL32K_REG_XTAL32K_RBIAS_Msk                            (0x6UL)
#define CRG_CLK_XTAL32K_REG_XTAL32K_ENABLE_Pos                           (0UL)
#define CRG_CLK_XTAL32K_REG_XTAL32K_ENABLE_Msk                           (0x1UL)
#define CRG_CLK_RC32M_REG_RC32M_COSC_Pos                                 (7UL)
#define CRG_CLK_RC32M_REG_RC32M_COSC_Msk                                 (0x780UL)
#define CRG_CLK_RC32M_REG_RC32M_RANGE_Pos                                (5UL)
#define CRG_CLK_RC32M_REG_RC32M_RANGE_Msk                                (0x60UL)
#define CRG_CLK_RC32M_REG_RC32M_BIAS_Pos                                 (1UL)
#define CRG_CLK_RC32M_REG_RC32M_BIAS_Msk                                 (0x1EUL)
#define CRG_CLK_RC32M_REG_RC32M_DISABLE_Pos                              (0UL)
#define CRG_CLK_RC32M_REG_RC32M_DISABLE_Msk                              (0x1UL)
#define CRG_CLK_RCX_REG_RCX_BIAS_Pos                                     (8UL)
#define CRG_CLK_RCX_REG_RCX_BIAS_Msk                                     (0xF00UL)
#define CRG_CLK_RCX_REG_RCX_C0_Pos                                       (7UL)
#define CRG_CLK_RCX_REG_RCX_C0_Msk                                       (0x80UL)
#define CRG_CLK_RCX_REG_RCX_CADJUST_Pos                                  (2UL)
#define CRG_CLK_RCX_REG_RCX_CADJUST_Msk                                  (0x7CUL)
#define CRG_CLK_RCX_REG_RCX_RADJUST_Pos                                  (1UL)
#define CRG_CLK_RCX_REG_RCX_RADJUST_Msk                                  (0x2UL)
#define CRG_CLK_RCX_REG_RCX_ENABLE_Pos                                   (0UL)
#define CRG_CLK_RCX_REG_RCX_ENABLE_Msk                                   (0x1UL)
#define CRG_BANDGAP_REG_BGR_ITRIM_Pos                                    (5UL)
#define CRG_BANDGAP_REG_BGR_ITRIM_Msk                                    (0x3E0UL)
#define CRG_BANDGAP_REG_BGR_TRIM_Pos                                     (0UL)
#define CRG_BANDGAP_REG_BGR_TRIM_Msk                                     (0x1FUL)
#define CRG_ANA_STATUS_REG_DCDC_SLP_INTERVAL_STAT_Pos                    (13UL)
#define CRG_ANA_STATUS_REG_DCDC_SLP_INTERVAL_STAT_Msk                    (0x2000UL)
#define CRG_ANA_STATUS_REG_CLKLESS_WAKEUP_STAT_Pos                       (12UL)
#define CRG_ANA_STATUS_REG_CLKLESS_WAKEUP_STAT_Msk                       (0x1000UL)
#define CRG_ANA_STATUS_REG_LDO_GPADC_OK_Pos                              (10UL)
#define CRG_ANA_STATUS_REG_LDO_GPADC_OK_Msk                              (0x400UL)
#define CRG_ANA_STATUS_REG_LDO_XTAL_OK_Pos                               (9UL)
#define CRG_ANA_STATUS_REG_LDO_XTAL_OK_Msk                               (0x200UL)
#define CRG_ANA_STATUS_REG_BOOST_SELECTED_Pos                            (8UL)
#define CRG_ANA_STATUS_REG_BOOST_SELECTED_Msk                            (0x100UL)
#define CRG_ANA_STATUS_REG_POR_VBAT_HIGH_Pos                             (7UL)
#define CRG_ANA_STATUS_REG_POR_VBAT_HIGH_Msk                             (0x80UL)
#define CRG_ANA_STATUS_REG_POR_VBAT_LOW_Pos                              (6UL)
#define CRG_ANA_STATUS_REG_POR_VBAT_LOW_Msk                              (0x40UL)
#define CRG_ANA_STATUS_REG_BANDGAP_OK_Pos                                (5UL)
#define CRG_ANA_STATUS_REG_BANDGAP_OK_Msk                                (0x20UL)
#define CRG_ANA_STATUS_REG_COMP_VBAT_HIGH_NOK_Pos                        (4UL)
#define CRG_ANA_STATUS_REG_COMP_VBAT_HIGH_NOK_Msk                        (0x10UL)
#define CRG_ANA_STATUS_REG_COMP_VBAT_HIGH_OK_Pos                         (3UL)
#define CRG_ANA_STATUS_REG_COMP_VBAT_HIGH_OK_Msk                         (0x8UL)
#define CRG_ANA_STATUS_REG_DCDC_OK_Pos                                   (2UL)
#define CRG_ANA_STATUS_REG_DCDC_OK_Msk                                   (0x4UL)
#define CRG_ANA_STATUS_REG_LDO_LOW_OK_Pos                                (1UL)
#define CRG_ANA_STATUS_REG_LDO_LOW_OK_Msk                                (0x2UL)
#define CRG_ANA_STATUS_REG_LDO_CORE_OK_Pos                               (0UL)
#define CRG_ANA_STATUS_REG_LDO_CORE_OK_Msk                               (0x1UL)
#define CRG_XTAL32M_START_REG_XTAL32M_RAMP_Pos                           (8UL)
#define CRG_XTAL32M_START_REG_XTAL32M_RAMP_Msk                           (0xFF00UL)
#define CRG_XTAL32M_START_REG_XTAL32M_START_Pos                          (0UL)
#define CRG_XTAL32M_START_REG_XTAL32M_START_Msk                          (0xFFUL)
#define CRG_XTAL32M_TRSTAT_REG_XTAL32M_TRSTAT_Pos                        (0UL)
#define CRG_XTAL32M_TRSTAT_REG_XTAL32M_TRSTAT_Msk                        (0xFFUL)
#define CRG_XTALRDY_CTRL_REG_XTALRDY_CNT_Pos                             (0UL)
#define CRG_XTALRDY_CTRL_REG_XTALRDY_CNT_Msk                             (0xFFUL)
#define CRG_XTAL32M_CTRL0_REG_CMP_BIAS_LVL_Pos                           (8UL)
#define CRG_XTAL32M_CTRL0_REG_CMP_BIAS_LVL_Msk                           (0x100UL)
#define CRG_XTAL32M_CTRL0_REG_CORE_AMPL_TRIM_Pos                         (5UL)
#define CRG_XTAL32M_CTRL0_REG_CORE_AMPL_TRIM_Msk                         (0xE0UL)
#define CRG_XTAL32M_CTRL0_REG_CORE_CUR_SET_Pos                           (2UL)
#define CRG_XTAL32M_CTRL0_REG_CORE_CUR_SET_Msk                           (0x1CUL)
#define CRG_XTAL32M_CTRL0_REG_CORE_AMPL_REG_NULLBIAS_Pos                 (1UL)
#define CRG_XTAL32M_CTRL0_REG_CORE_AMPL_REG_NULLBIAS_Msk                 (0x2UL)
#define CRG_XTAL32M_CTRL0_REG_DCBLOCK_ENABLE_Pos                         (0UL)
#define CRG_XTAL32M_CTRL0_REG_DCBLOCK_ENABLE_Msk                         (0x1UL)
#define CRG_POR_PIN_REG_POR_PIN_POLARITY_Pos                             (7UL)
#define CRG_POR_PIN_REG_POR_PIN_POLARITY_Msk                             (0x80UL)
#define CRG_POR_PIN_REG_POR_PIN_SELECT_Pos                               (0UL)
#define CRG_POR_PIN_REG_POR_PIN_SELECT_Msk                               (0xFUL)
#define CRG_POR_TIMER_REG_POR_TIME_Pos                                   (0UL)
#define CRG_POR_TIMER_REG_POR_TIME_Msk                                   (0x7FUL)
#define CRG_PMU_SLEEP_REG_BG_REFRESH_INTERVAL_Pos                        (0UL)
#define CRG_PMU_SLEEP_REG_BG_REFRESH_INTERVAL_Msk                        (0xFFFUL)
#define CRG_POWER_CTRL_REG_VBAT_HL_CONNECT_MODE_Pos                      (15UL)
#define CRG_POWER_CTRL_REG_VBAT_HL_CONNECT_MODE_Msk                      (0x8000UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_HIGH_HYST_DIS_Pos                    (14UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_HIGH_HYST_DIS_Msk                    (0x4000UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_HIGH_HYST_SEL_Pos                    (13UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_HIGH_HYST_SEL_Msk                    (0x2000UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_HIGH_DISABLE_Pos                     (12UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_HIGH_DISABLE_Msk                     (0x1000UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_LOW_HYST_DIS_Pos                     (11UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_LOW_HYST_DIS_Msk                     (0x800UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_LOW_HYST_SEL_Pos                     (10UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_LOW_HYST_SEL_Msk                     (0x400UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_LOW_DISABLE_Pos                      (9UL)
#define CRG_POWER_CTRL_REG_POR_VBAT_LOW_DISABLE_Msk                      (0x200UL)
#define CRG_POWER_CTRL_REG_CP_DISABLE_Pos                                (8UL)
#define CRG_POWER_CTRL_REG_CP_DISABLE_Msk                                (0x100UL)
#define CRG_POWER_CTRL_REG_LDO_VREF_HOLD_FORCE_Pos                       (7UL)
#define CRG_POWER_CTRL_REG_LDO_VREF_HOLD_FORCE_Msk                       (0x80UL)
#define CRG_POWER_CTRL_REG_LDO_LOW_CTRL_REG_Pos                          (5UL)
#define CRG_POWER_CTRL_REG_LDO_LOW_CTRL_REG_Msk                          (0x60UL)
#define CRG_POWER_CTRL_REG_LDO_CORE_DISABLE_Pos                          (4UL)
#define CRG_POWER_CTRL_REG_LDO_CORE_DISABLE_Msk                          (0x10UL)
#define CRG_POWER_CTRL_REG_LDO_CORE_RET_ENABLE_Pos                       (3UL)
#define CRG_POWER_CTRL_REG_LDO_CORE_RET_ENABLE_Msk                       (0x8UL)
#define CRG_POWER_CTRL_REG_VBAT_HL_CONNECT_Pos                           (2UL)
#define CRG_POWER_CTRL_REG_VBAT_HL_CONNECT_Msk                           (0x4UL)
#define CRG_POWER_CTRL_REG_CMP_VBAT_HIGH_OK_ENABLE_Pos                   (1UL)
#define CRG_POWER_CTRL_REG_CMP_VBAT_HIGH_OK_ENABLE_Msk                   (0x2UL)
#define CRG_POWER_CTRL_REG_CMP_VBAT_HIGH_NOK_ENABLE_Pos                  (0UL)
#define CRG_POWER_CTRL_REG_CMP_VBAT_HIGH_NOK_ENABLE_Msk                  (0x1UL)
#define CRG_POWER_LEVEL_REG_DCDC_TRIM_Pos                                (11UL)
#define CRG_POWER_LEVEL_REG_DCDC_TRIM_Msk                                (0x3800UL)
#define CRG_POWER_LEVEL_REG_DCDC_LEVEL_Pos                               (9UL)
#define CRG_POWER_LEVEL_REG_DCDC_LEVEL_Msk                               (0x600UL)
#define CRG_POWER_LEVEL_REG_LDO_XTAL_TRIM_Pos                            (4UL)
#define CRG_POWER_LEVEL_REG_LDO_XTAL_TRIM_Msk                            (0x70UL)
#define CRG_POWER_LEVEL_REG_LDO_LOW_TRIM_Pos                             (1UL)
#define CRG_POWER_LEVEL_REG_LDO_LOW_TRIM_Msk                             (0xEUL)
#define CRG_DCDC_SLP_CTRL_REG_DCDC_SLP_OFFSET_Pos                        (5UL)
#define CRG_DCDC_SLP_CTRL_REG_DCDC_SLP_OFFSET_Msk                        (0xE0UL)
#define CRG_DCDC_SLP_CTRL_REG_DCDC_SLP_UPDATE_INTERVAL_Pos               (4UL)
#define CRG_DCDC_SLP_CTRL_REG_DCDC_SLP_UPDATE_INTERVAL_Msk               (0x10UL)
#define CRG_DCDC_SLP_CTRL_REG_DCDC_SLP_INTERVAL_Pos                      (1UL)
#define CRG_DCDC_SLP_CTRL_REG_DCDC_SLP_INTERVAL_Msk                      (0xEUL)
#define CRG_DCDC_SLP_CTRL_REG_DCDC_SLP_ENABLE_Pos                        (0UL)
#define CRG_DCDC_SLP_CTRL_REG_DCDC_SLP_ENABLE_Msk                        (0x1UL)
#define CRG_LDO_CORE_LEVEL_REG_LDO_CORE_LEVEL_Pos                        (0UL)
#define CRG_LDO_CORE_LEVEL_REG_LDO_CORE_LEVEL_Msk                        (0x7UL)
#define DCDC_DCDC_CTRL_REG_DCDC_ILIM_MAX_Pos                             (12UL)
#define DCDC_DCDC_CTRL_REG_DCDC_ILIM_MAX_Msk                             (0xF000UL)
#define DCDC_DCDC_CTRL_REG_DCDC_ILIM_MIN_Pos                             (8UL)
#define DCDC_DCDC_CTRL_REG_DCDC_ILIM_MIN_Msk                             (0xF00UL)
#define DCDC_DCDC_CTRL_REG_DCDC_OK_CLR_CNT_Pos                           (6UL)
#define DCDC_DCDC_CTRL_REG_DCDC_OK_CLR_CNT_Msk                           (0xC0UL)
#define DCDC_DCDC_CTRL_REG_DCDC_TIMEOUT_Pos                              (3UL)
#define DCDC_DCDC_CTRL_REG_DCDC_TIMEOUT_Msk                              (0x38UL)
#define DCDC_DCDC_CTRL_REG_DCDC_CLK_DIV_Pos                              (1UL)
#define DCDC_DCDC_CTRL_REG_DCDC_CLK_DIV_Msk                              (0x6UL)
#define DCDC_DCDC_CTRL_REG_DCDC_ENABLE_Pos                               (0UL)
#define DCDC_DCDC_CTRL_REG_DCDC_ENABLE_Msk                               (0x1UL)
#define DCDC_DCDC_CTRL1_REG_DCDC_LEVEL1V1_BUMP_Pos                       (5UL)
#define DCDC_DCDC_CTRL1_REG_DCDC_LEVEL1V1_BUMP_Msk                       (0x20UL)
#define DCDC_DCDC_CTRL1_REG_DCDC_FIX_ILIM_SLP_Pos                        (4UL)
#define DCDC_DCDC_CTRL1_REG_DCDC_FIX_ILIM_SLP_Msk                        (0x10UL)
#define DCDC_DCDC_CTRL1_REG_DCDC_ILIM_SLP_Pos                            (0UL)
#define DCDC_DCDC_CTRL1_REG_DCDC_ILIM_SLP_Msk                            (0xFUL)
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
#define GPADC_GP_ADC_CTRL_REG_DIE_TEMP_EN_Pos                            (12UL)
#define GPADC_GP_ADC_CTRL_REG_DIE_TEMP_EN_Msk                            (0x1000UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_LDO_HOLD_Pos                        (10UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_LDO_HOLD_Msk                        (0x400UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_CHOP_Pos                            (9UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_CHOP_Msk                            (0x200UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SIGN_Pos                            (8UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SIGN_Msk                            (0x100UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_MUTE_Pos                            (7UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_MUTE_Msk                            (0x80UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SE_Pos                              (6UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_SE_Msk                              (0x40UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_MINT_Pos                            (5UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_MINT_Msk                            (0x20UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_INT_Pos                             (4UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_INT_Msk                             (0x10UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_DMA_EN_Pos                          (3UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_DMA_EN_Msk                          (0x8UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_CONT_Pos                            (2UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_CONT_Msk                            (0x4UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_START_Pos                           (1UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_START_Msk                           (0x2UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_EN_Pos                              (0UL)
#define GPADC_GP_ADC_CTRL_REG_GP_ADC_EN_Msk                              (0x1UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_STORE_DEL_Pos                      (13UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_STORE_DEL_Msk                      (0xE000UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_SMPL_TIME_Pos                      (9UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_SMPL_TIME_Msk                      (0x1E00UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_CONV_NRS_Pos                       (6UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_CONV_NRS_Msk                       (0x1C0UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_I20U_Pos                           (2UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_I20U_Msk                           (0x4UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_ATTN_Pos                           (0UL)
#define GPADC_GP_ADC_CTRL2_REG_GP_ADC_ATTN_Msk                           (0x3UL)
#define GPADC_GP_ADC_CTRL3_REG_GP_ADC_INTERVAL_Pos                       (8UL)
#define GPADC_GP_ADC_CTRL3_REG_GP_ADC_INTERVAL_Msk                       (0xFF00UL)
#define GPADC_GP_ADC_CTRL3_REG_GP_ADC_EN_DEL_Pos                         (0UL)
#define GPADC_GP_ADC_CTRL3_REG_GP_ADC_EN_DEL_Msk                         (0xFFUL)
#define GPADC_GP_ADC_SEL_REG_GP_ADC_SEL_P_Pos                            (4UL)
#define GPADC_GP_ADC_SEL_REG_GP_ADC_SEL_P_Msk                            (0x70UL)
#define GPADC_GP_ADC_SEL_REG_GP_ADC_SEL_N_Pos                            (0UL)
#define GPADC_GP_ADC_SEL_REG_GP_ADC_SEL_N_Msk                            (0x7UL)
#define GPADC_GP_ADC_OFFP_REG_GP_ADC_OFFP_Pos                            (0UL)
#define GPADC_GP_ADC_OFFP_REG_GP_ADC_OFFP_Msk                            (0x3FFUL)
#define GPADC_GP_ADC_OFFN_REG_GP_ADC_OFFN_Pos                            (0UL)
#define GPADC_GP_ADC_OFFN_REG_GP_ADC_OFFN_Msk                            (0x3FFUL)
#define GPADC_GP_ADC_CLEAR_INT_REG_GP_ADC_CLR_INT_Pos                    (0UL)
#define GPADC_GP_ADC_CLEAR_INT_REG_GP_ADC_CLR_INT_Msk                    (0xFFFFUL)
#define GPADC_GP_ADC_RESULT_REG_GP_ADC_VAL_Pos                           (0UL)
#define GPADC_GP_ADC_RESULT_REG_GP_ADC_VAL_Msk                           (0xFFFFUL)
#define GPIO_P0_DATA_REG_P0_DATA_Pos                                     (0UL)
#define GPIO_P0_DATA_REG_P0_DATA_Msk                                     (0xFFFUL)
#define GPIO_P0_SET_DATA_REG_P0_SET_Pos                                  (0UL)
#define GPIO_P0_SET_DATA_REG_P0_SET_Msk                                  (0xFFFUL)
#define GPIO_P0_RESET_DATA_REG_P0_RESET_Pos                              (0UL)
#define GPIO_P0_RESET_DATA_REG_P0_RESET_Msk                              (0xFFFUL)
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
#define GPIO_P08_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P08_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P08_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P08_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P09_MODE_REG_PUPD_Pos                                       (8UL)
#define GPIO_P09_MODE_REG_PUPD_Msk                                       (0x300UL)
#define GPIO_P09_MODE_REG_PID_Pos                                        (0UL)
#define GPIO_P09_MODE_REG_PID_Msk                                        (0x1FUL)
#define GPIO_P010_MODE_REG_PUPD_Pos                                      (8UL)
#define GPIO_P010_MODE_REG_PUPD_Msk                                      (0x300UL)
#define GPIO_P010_MODE_REG_PID_Pos                                       (0UL)
#define GPIO_P010_MODE_REG_PID_Msk                                       (0x1FUL)
#define GPIO_P011_MODE_REG_PUPD_Pos                                      (8UL)
#define GPIO_P011_MODE_REG_PUPD_Msk                                      (0x300UL)
#define GPIO_P011_MODE_REG_PID_Pos                                       (0UL)
#define GPIO_P011_MODE_REG_PID_Msk                                       (0x1FUL)
#define GPIO_PAD_WEAK_CTRL_REG_PAD_LOW_DRV_Pos                           (0UL)
#define GPIO_PAD_WEAK_CTRL_REG_PAD_LOW_DRV_Msk                           (0xFFFUL)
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
#define GPREG_GP_CONTROL_REG_BLE_TIMER_DATA_CTRL_Pos                     (5UL)
#define GPREG_GP_CONTROL_REG_BLE_TIMER_DATA_CTRL_Msk                     (0x60UL)
#define GPREG_GP_CONTROL_REG_CPU_DMA_BUS_PRIO_Pos                        (4UL)
#define GPREG_GP_CONTROL_REG_CPU_DMA_BUS_PRIO_Msk                        (0x10UL)
#define GPREG_GP_CONTROL_REG_BLE_WAKEUP_LP_IRQ_Pos                       (2UL)
#define GPREG_GP_CONTROL_REG_BLE_WAKEUP_LP_IRQ_Msk                       (0x4UL)
#define GPREG_GP_CONTROL_REG_BLE_WAKEUP_REQ_Pos                          (0UL)
#define GPREG_GP_CONTROL_REG_BLE_WAKEUP_REQ_Msk                          (0x1UL)
#define GPREG_BLE_TIMER_REG_BLE_TIMER_DATA_Pos                           (0UL)
#define GPREG_BLE_TIMER_REG_BLE_TIMER_DATA_Msk                           (0x3FFUL)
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
#define I2C_I2C_DATA_CMD_REG_I2C_RESTART_Pos                             (10UL)
#define I2C_I2C_DATA_CMD_REG_I2C_RESTART_Msk                             (0x400UL)
#define I2C_I2C_DATA_CMD_REG_I2C_STOP_Pos                                (9UL)
#define I2C_I2C_DATA_CMD_REG_I2C_STOP_Msk                                (0x200UL)
#define I2C_I2C_DATA_CMD_REG_I2C_CMD_Pos                                 (8UL)
#define I2C_I2C_DATA_CMD_REG_I2C_CMD_Msk                                 (0x100UL)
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
#define I2C_I2C_CLR_STOP_DET_REG_CLR_STOP_DET_Pos                        (0UL)
#define I2C_I2C_CLR_STOP_DET_REG_CLR_STOP_DET_Msk                        (0x1UL)
#define I2C_I2C_CLR_START_DET_REG_CLR_START_DET_Pos                      (0UL)
#define I2C_I2C_CLR_START_DET_REG_CLR_START_DET_Msk                      (0x1UL)
#define I2C_I2C_CLR_GEN_CALL_REG_CLR_GEN_CALL_Pos                        (0UL)
#define I2C_I2C_CLR_GEN_CALL_REG_CLR_GEN_CALL_Msk                        (0x1UL)
#define I2C_I2C_ENABLE_REG_I2C_ABORT_Pos                                 (1UL)
#define I2C_I2C_ENABLE_REG_I2C_ABORT_Msk                                 (0x2UL)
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
#define KBRD_GPIO_IRQ0_IN_SEL_REG_KBRD_IRQ0_SEL_Msk                      (0xFUL)
#define KBRD_GPIO_IRQ1_IN_SEL_REG_KBRD_IRQ1_SEL_Pos                      (0UL)
#define KBRD_GPIO_IRQ1_IN_SEL_REG_KBRD_IRQ1_SEL_Msk                      (0xFUL)
#define KBRD_GPIO_IRQ2_IN_SEL_REG_KBRD_IRQ2_SEL_Pos                      (0UL)
#define KBRD_GPIO_IRQ2_IN_SEL_REG_KBRD_IRQ2_SEL_Msk                      (0xFUL)
#define KBRD_GPIO_IRQ3_IN_SEL_REG_KBRD_IRQ3_SEL_Pos                      (0UL)
#define KBRD_GPIO_IRQ3_IN_SEL_REG_KBRD_IRQ3_SEL_Msk                      (0xFUL)
#define KBRD_GPIO_IRQ4_IN_SEL_REG_KBRD_IRQ4_SEL_Pos                      (0UL)
#define KBRD_GPIO_IRQ4_IN_SEL_REG_KBRD_IRQ4_SEL_Msk                      (0xFUL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE_KBRD_Pos                       (11UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE_KBRD_Msk                       (0x800UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE4_Pos                           (10UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE4_Msk                           (0x400UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE3_Pos                           (9UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE3_Msk                           (0x200UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE2_Pos                           (8UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE2_Msk                           (0x100UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE1_Pos                           (7UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE1_Msk                           (0x80UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE0_Pos                           (6UL)
#define KBRD_GPIO_DEBOUNCE_REG_DEB_ENABLE0_Msk                           (0x40UL)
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
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn4_Pos                    (9UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn4_Msk                    (0x200UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn3_Pos                    (8UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn3_Msk                    (0x100UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn2_Pos                    (7UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn2_Msk                    (0x80UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn1_Pos                    (6UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn1_Msk                    (0x40UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn0_Pos                    (5UL)
#define KBRD_GPIO_INT_LEVEL_CTRL_REG_EDGE_LEVELn0_Msk                    (0x20UL)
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
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P11_EN_Pos                        (11UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P11_EN_Msk                        (0x800UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P10_EN_Pos                        (10UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P10_EN_Msk                        (0x400UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P09_EN_Pos                        (9UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P09_EN_Msk                        (0x200UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P08_EN_Pos                        (8UL)
#define KBRD_KBRD_IRQ_IN_SEL0_REG_KBRD_P08_EN_Msk                        (0x100UL)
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
#define KBRD_KBRD_CTRL_REG_KBRD_REL_Pos                                  (7UL)
#define KBRD_KBRD_CTRL_REG_KBRD_REL_Msk                                  (0x80UL)
#define KBRD_KBRD_CTRL_REG_KBRD_LEVEL_Pos                                (6UL)
#define KBRD_KBRD_CTRL_REG_KBRD_LEVEL_Msk                                (0x40UL)
#define KBRD_KBRD_CTRL_REG_KEY_REPEAT_Pos                                (0UL)
#define KBRD_KBRD_CTRL_REG_KEY_REPEAT_Msk                                (0x3FUL)
#define CRG_AON_HWR_CTRL_REG_DISABLE_HWR_Pos                             (0UL)
#define CRG_AON_HWR_CTRL_REG_DISABLE_HWR_Msk                             (0x1UL)
#define CRG_AON_RESET_STAT_REG_WDOGRESET_STAT_Pos                        (3UL)
#define CRG_AON_RESET_STAT_REG_WDOGRESET_STAT_Msk                        (0x8UL)
#define CRG_AON_RESET_STAT_REG_SWRESET_STAT_Pos                          (2UL)
#define CRG_AON_RESET_STAT_REG_SWRESET_STAT_Msk                          (0x4UL)
#define CRG_AON_RESET_STAT_REG_HWRESET_STAT_Pos                          (1UL)
#define CRG_AON_RESET_STAT_REG_HWRESET_STAT_Msk                          (0x2UL)
#define CRG_AON_RESET_STAT_REG_PORESET_STAT_Pos                          (0UL)
#define CRG_AON_RESET_STAT_REG_PORESET_STAT_Msk                          (0x1UL)
#define CRG_AON_RAM_LPMX_REG_RAMx_LPMX_Pos                               (0UL)
#define CRG_AON_RAM_LPMX_REG_RAMx_LPMX_Msk                               (0x7UL)
#define CRG_AON_PAD_LATCH_REG_PAD_LATCH_EN_Pos                           (0UL)
#define CRG_AON_PAD_LATCH_REG_PAD_LATCH_EN_Msk                           (0x1UL)
#define CRG_AON_HIBERN_CTRL_REG_HIBERN_WKUP_MASK_Pos                     (2UL)
#define CRG_AON_HIBERN_CTRL_REG_HIBERN_WKUP_MASK_Msk                     (0x7CUL)
#define CRG_AON_HIBERN_CTRL_REG_HIBERN_WKUP_POLARITY_Pos                 (1UL)
#define CRG_AON_HIBERN_CTRL_REG_HIBERN_WKUP_POLARITY_Msk                 (0x2UL)
#define CRG_AON_HIBERN_CTRL_REG_HIBERNATION_ENABLE_Pos                   (0UL)
#define CRG_AON_HIBERN_CTRL_REG_HIBERNATION_ENABLE_Msk                   (0x1UL)
#define CRG_AON_PULL_HW_BYPASS_REG_PULL_HW_BYPASS_Pos                    (0UL)
#define CRG_AON_PULL_HW_BYPASS_REG_PULL_HW_BYPASS_Msk                    (0x1UL)
#define CRG_AON_POWER_AON_CTRL_REG_LDO_RET_TRIM_Pos                      (10UL)
#define CRG_AON_POWER_AON_CTRL_REG_LDO_RET_TRIM_Msk                      (0x3C00UL)
#define CRG_AON_POWER_AON_CTRL_REG_CMP_VCONT_SLP_DISABLE_Pos             (9UL)
#define CRG_AON_POWER_AON_CTRL_REG_CMP_VCONT_SLP_DISABLE_Msk             (0x200UL)
#define CRG_AON_POWER_AON_CTRL_REG_BOOST_MODE_FORCE_Pos                  (7UL)
#define CRG_AON_POWER_AON_CTRL_REG_BOOST_MODE_FORCE_Msk                  (0x180UL)
#define CRG_AON_POWER_AON_CTRL_REG_CHARGE_VBAT_DISABLE_Pos               (6UL)
#define CRG_AON_POWER_AON_CTRL_REG_CHARGE_VBAT_DISABLE_Msk               (0x40UL)
#define CRG_AON_POWER_AON_CTRL_REG_POR_VBAT_HIGH_RST_MASK_Pos            (3UL)
#define CRG_AON_POWER_AON_CTRL_REG_POR_VBAT_HIGH_RST_MASK_Msk            (0x8UL)
#define CRG_AON_POWER_AON_CTRL_REG_POR_VBAT_LOW_RST_MASK_Pos             (2UL)
#define CRG_AON_POWER_AON_CTRL_REG_POR_VBAT_LOW_RST_MASK_Msk             (0x4UL)
#define CRG_AON_POWER_AON_CTRL_REG_VBAT_HL_CONNECT_RES_CTRL_Pos          (0UL)
#define CRG_AON_POWER_AON_CTRL_REG_VBAT_HL_CONNECT_RES_CTRL_Msk          (0x3UL)
#define CRG_AON_GP_DATA_REG_P03_P04_FILT_DIS_Pos                         (7UL)
#define CRG_AON_GP_DATA_REG_P03_P04_FILT_DIS_Msk                         (0x80UL)
#define CRG_AON_GP_DATA_REG_FORCE_RCX_VDD_Pos                            (6UL)
#define CRG_AON_GP_DATA_REG_FORCE_RCX_VDD_Msk                            (0x40UL)
#define CRG_AON_GP_DATA_REG_FORCE_RCX_VREF_Pos                           (5UL)
#define CRG_AON_GP_DATA_REG_FORCE_RCX_VREF_Msk                           (0x20UL)
#define CRG_AON_GP_DATA_REG_SW_GP_DATA_Pos                               (0UL)
#define CRG_AON_GP_DATA_REG_SW_GP_DATA_Msk                               (0xFUL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_PRG_SEL_Pos                         (6UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_PRG_SEL_Msk                         (0x1C0UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_HT_MARG_EN_Pos                      (5UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_HT_MARG_EN_Msk                      (0x20UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_USE_TST_ROW_Pos                     (4UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_USE_TST_ROW_Msk                     (0x10UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_MODE_Pos                            (0UL)
#define OTPC_OTPC_MODE_REG_OTPC_MODE_MODE_Msk                            (0x7UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_MRDY_Pos                            (2UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_MRDY_Msk                            (0x4UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PBUF_EMPTY_Pos                      (1UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PBUF_EMPTY_Msk                      (0x2UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PRDY_Pos                            (0UL)
#define OTPC_OTPC_STAT_REG_OTPC_STAT_PRDY_Msk                            (0x1UL)
#define OTPC_OTPC_PADDR_REG_OTPC_PADDR_Pos                               (0UL)
#define OTPC_OTPC_PADDR_REG_OTPC_PADDR_Msk                               (0xFFFUL)
#define OTPC_OTPC_PWORD_REG_OTPC_PWORD_Pos                               (0UL)
#define OTPC_OTPC_PWORD_REG_OTPC_PWORD_Msk                               (0xFFFFFFFFUL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_US_T_CSP_Pos                        (24UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_US_T_CSP_Msk                        (0x7F000000UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_US_T_CS_Pos                         (20UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_US_T_CS_Msk                         (0xF00000UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_US_T_PL_Pos                         (16UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_US_T_PL_Msk                         (0xF0000UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_RD_Pos                         (12UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_RD_Msk                         (0xF000UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_20NS_Pos                       (8UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_20NS_Msk                       (0x700UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_1US_Pos                        (0UL)
#define OTPC_OTPC_TIM1_REG_OTPC_TIM1_CC_T_1US_Msk                        (0xFFUL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_ADD_CC_EN_Pos                    (31UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_ADD_CC_EN_Msk                    (0x80000000UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_SAS_Pos                        (29UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_SAS_Msk                        (0x60000000UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PPH_Pos                        (24UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PPH_Msk                        (0x1F000000UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_VDS_Pos                        (21UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_VDS_Msk                        (0xE00000UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PPS_Pos                        (16UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PPS_Msk                        (0x1F0000UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PPR_Pos                        (8UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PPR_Msk                        (0x7F00UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PWI_Pos                        (5UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PWI_Msk                        (0xE0UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PW_Pos                         (0UL)
#define OTPC_OTPC_TIM2_REG_OTPC_TIM2_US_T_PW_Msk                         (0x1FUL)
#define OTPC_OTPC_AHBADR_REG_OTPC_AHBADR_Pos                             (2UL)
#define OTPC_OTPC_AHBADR_REG_OTPC_AHBADR_Msk                             (0xFFFCUL)
#define OTPC_OTPC_CELADR_REG_OTPC_CELADR_Pos                             (0UL)
#define OTPC_OTPC_CELADR_REG_OTPC_CELADR_Msk                             (0xFFFUL)
#define OTPC_OTPC_NWORDS_REG_OTPC_NWORDS_Pos                             (0UL)
#define OTPC_OTPC_NWORDS_REG_OTPC_NWORDS_Msk                             (0xFFFUL)
#define QDEC_QDEC_CTRL_REG_QDEC_IRQ_THRES_Pos                            (3UL)
#define QDEC_QDEC_CTRL_REG_QDEC_IRQ_THRES_Msk                            (0x7F8UL)
#define QDEC_QDEC_CTRL_REG_QDEC_IRQ_STATUS_Pos                           (2UL)
#define QDEC_QDEC_CTRL_REG_QDEC_IRQ_STATUS_Msk                           (0x4UL)
#define QDEC_QDEC_CTRL_REG_QDEC_EVENT_CNT_CLR_Pos                        (1UL)
#define QDEC_QDEC_CTRL_REG_QDEC_EVENT_CNT_CLR_Msk                        (0x2UL)
#define QDEC_QDEC_CTRL_REG_QDEC_IRQ_ENABLE_Pos                           (0UL)
#define QDEC_QDEC_CTRL_REG_QDEC_IRQ_ENABLE_Msk                           (0x1UL)
#define QDEC_QDEC_XCNT_REG_QDEC_X_CNT_Pos                                (0UL)
#define QDEC_QDEC_XCNT_REG_QDEC_X_CNT_Msk                                (0xFFFFUL)
#define QDEC_QDEC_YCNT_REG_QDEC_Y_CNT_Pos                                (0UL)
#define QDEC_QDEC_YCNT_REG_QDEC_Y_CNT_Msk                                (0xFFFFUL)
#define QDEC_QDEC_CLOCKDIV_REG_QDEC_PRESCALER_EN_Pos                     (10UL)
#define QDEC_QDEC_CLOCKDIV_REG_QDEC_PRESCALER_EN_Msk                     (0x400UL)
#define QDEC_QDEC_CLOCKDIV_REG_QDEC_CLOCKDIV_Pos                         (0UL)
#define QDEC_QDEC_CLOCKDIV_REG_QDEC_CLOCKDIV_Msk                         (0x3FFUL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHZ_EVENT_MODE_Pos                      (11UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHZ_EVENT_MODE_Msk                      (0x800UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHY_EVENT_MODE_Pos                      (10UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHY_EVENT_MODE_Msk                      (0x400UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHX_EVENT_MODE_Pos                      (9UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHX_EVENT_MODE_Msk                      (0x200UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHZ_PORT_SEL_Pos                        (6UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHZ_PORT_SEL_Msk                        (0x1C0UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHY_PORT_SEL_Pos                        (3UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHY_PORT_SEL_Msk                        (0x38UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHX_PORT_SEL_Pos                        (0UL)
#define QDEC_QDEC_CTRL2_REG_QDEC_CHX_PORT_SEL_Msk                        (0x7UL)
#define QDEC_QDEC_ZCNT_REG_QDEC_Z_CNT_Pos                                (0UL)
#define QDEC_QDEC_ZCNT_REG_QDEC_Z_CNT_Msk                                (0xFFFFUL)
#define QDEC_QDEC_EVENT_CNT_REG_QDEC_EVENT_CNT_Pos                       (0UL)
#define QDEC_QDEC_EVENT_CNT_REG_QDEC_EVENT_CNT_Msk                       (0xFFUL)
#define RTC_RTC_CONTROL_REG_RTC_CAL_DISABLE_Pos                          (1UL)
#define RTC_RTC_CONTROL_REG_RTC_CAL_DISABLE_Msk                          (0x2UL)
#define RTC_RTC_CONTROL_REG_RTC_TIME_DISABLE_Pos                         (0UL)
#define RTC_RTC_CONTROL_REG_RTC_TIME_DISABLE_Msk                         (0x1UL)
#define RTC_RTC_HOUR_MODE_REG_RTC_HMS_Pos                                (0UL)
#define RTC_RTC_HOUR_MODE_REG_RTC_HMS_Msk                                (0x1UL)
#define RTC_RTC_TIME_REG_RTC_TIME_CH_Pos                                 (31UL)
#define RTC_RTC_TIME_REG_RTC_TIME_CH_Msk                                 (0x80000000UL)
#define RTC_RTC_TIME_REG_RTC_TIME_PM_Pos                                 (30UL)
#define RTC_RTC_TIME_REG_RTC_TIME_PM_Msk                                 (0x40000000UL)
#define RTC_RTC_TIME_REG_RTC_TIME_HR_T_Pos                               (28UL)
#define RTC_RTC_TIME_REG_RTC_TIME_HR_T_Msk                               (0x30000000UL)
#define RTC_RTC_TIME_REG_RTC_TIME_HR_U_Pos                               (24UL)
#define RTC_RTC_TIME_REG_RTC_TIME_HR_U_Msk                               (0xF000000UL)
#define RTC_RTC_TIME_REG_RTC_TIME_M_T_Pos                                (20UL)
#define RTC_RTC_TIME_REG_RTC_TIME_M_T_Msk                                (0x700000UL)
#define RTC_RTC_TIME_REG_RTC_TIME_M_U_Pos                                (16UL)
#define RTC_RTC_TIME_REG_RTC_TIME_M_U_Msk                                (0xF0000UL)
#define RTC_RTC_TIME_REG_RTC_TIME_S_T_Pos                                (12UL)
#define RTC_RTC_TIME_REG_RTC_TIME_S_T_Msk                                (0x7000UL)
#define RTC_RTC_TIME_REG_RTC_TIME_S_U_Pos                                (8UL)
#define RTC_RTC_TIME_REG_RTC_TIME_S_U_Msk                                (0xF00UL)
#define RTC_RTC_TIME_REG_RTC_TIME_H_T_Pos                                (4UL)
#define RTC_RTC_TIME_REG_RTC_TIME_H_T_Msk                                (0xF0UL)
#define RTC_RTC_TIME_REG_RTC_TIME_H_U_Pos                                (0UL)
#define RTC_RTC_TIME_REG_RTC_TIME_H_U_Msk                                (0xFUL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_CH_Pos                              (31UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_CH_Msk                              (0x80000000UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_C_T_Pos                             (28UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_C_T_Msk                             (0x30000000UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_C_U_Pos                             (24UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_C_U_Msk                             (0xF000000UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_Y_T_Pos                             (20UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_Y_T_Msk                             (0xF00000UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_Y_U_Pos                             (16UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_Y_U_Msk                             (0xF0000UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_D_T_Pos                             (12UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_D_T_Msk                             (0x3000UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_D_U_Pos                             (8UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_D_U_Msk                             (0xF00UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_M_T_Pos                             (7UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_M_T_Msk                             (0x80UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_M_U_Pos                             (3UL)
#define RTC_RTC_CALENDAR_REG_RTC_CAL_M_U_Msk                             (0x78UL)
#define RTC_RTC_CALENDAR_REG_RTC_DAY_Pos                                 (0UL)
#define RTC_RTC_CALENDAR_REG_RTC_DAY_Msk                                 (0x7UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_PM_Pos                           (30UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_PM_Msk                           (0x40000000UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_HR_T_Pos                         (28UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_HR_T_Msk                         (0x30000000UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_HR_U_Pos                         (24UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_HR_U_Msk                         (0xF000000UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_M_T_Pos                          (20UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_M_T_Msk                          (0x700000UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_M_U_Pos                          (16UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_M_U_Msk                          (0xF0000UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_S_T_Pos                          (12UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_S_T_Msk                          (0x7000UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_S_U_Pos                          (8UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_S_U_Msk                          (0xF00UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_H_T_Pos                          (4UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_H_T_Msk                          (0xF0UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_H_U_Pos                          (0UL)
#define RTC_RTC_TIME_ALARM_REG_RTC_TIME_H_U_Msk                          (0xFUL)
#define RTC_RTC_CALENDAR_ALARM_REG_RTC_CAL_D_T_Pos                       (12UL)
#define RTC_RTC_CALENDAR_ALARM_REG_RTC_CAL_D_T_Msk                       (0x3000UL)
#define RTC_RTC_CALENDAR_ALARM_REG_RTC_CAL_D_U_Pos                       (8UL)
#define RTC_RTC_CALENDAR_ALARM_REG_RTC_CAL_D_U_Msk                       (0xF00UL)
#define RTC_RTC_CALENDAR_ALARM_REG_RTC_CAL_M_T_Pos                       (7UL)
#define RTC_RTC_CALENDAR_ALARM_REG_RTC_CAL_M_T_Msk                       (0x80UL)
#define RTC_RTC_CALENDAR_ALARM_REG_RTC_CAL_M_U_Pos                       (3UL)
#define RTC_RTC_CALENDAR_ALARM_REG_RTC_CAL_M_U_Msk                       (0x78UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_MNTH_EN_Pos                   (5UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_MNTH_EN_Msk                   (0x20UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_DATE_EN_Pos                   (4UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_DATE_EN_Msk                   (0x10UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_HOUR_EN_Pos                   (3UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_HOUR_EN_Msk                   (0x8UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_MIN_EN_Pos                    (2UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_MIN_EN_Msk                    (0x4UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_SEC_EN_Pos                    (1UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_SEC_EN_Msk                    (0x2UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_HOS_EN_Pos                    (0UL)
#define RTC_RTC_ALARM_ENABLE_REG_RTC_ALARM_HOS_EN_Msk                    (0x1UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_ALRM_Pos                       (6UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_ALRM_Msk                       (0x40UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_MNTH_Pos                       (5UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_MNTH_Msk                       (0x20UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_DATE_Pos                       (4UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_DATE_Msk                       (0x10UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_HOUR_Pos                       (3UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_HOUR_Msk                       (0x8UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_MIN_Pos                        (2UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_MIN_Msk                        (0x4UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_SEC_Pos                        (1UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_SEC_Msk                        (0x2UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_HOS_Pos                        (0UL)
#define RTC_RTC_EVENT_FLAGS_REG_RTC_EVENT_HOS_Msk                        (0x1UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_ALRM_INT_EN_Pos                 (6UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_ALRM_INT_EN_Msk                 (0x40UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_MNTH_INT_EN_Pos                 (5UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_MNTH_INT_EN_Msk                 (0x20UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_DATE_INT_EN_Pos                 (4UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_DATE_INT_EN_Msk                 (0x10UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_HOUR_INT_EN_Pos                 (3UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_HOUR_INT_EN_Msk                 (0x8UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_MIN_INT_EN_Pos                  (2UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_MIN_INT_EN_Msk                  (0x4UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_SEC_INT_EN_Pos                  (1UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_SEC_INT_EN_Msk                  (0x2UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_HOS_INT_EN_Pos                  (0UL)
#define RTC_RTC_INTERRUPT_ENABLE_REG_RTC_HOS_INT_EN_Msk                  (0x1UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_ALRM_INT_DIS_Pos               (6UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_ALRM_INT_DIS_Msk               (0x40UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_MNTH_INT_DIS_Pos               (5UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_MNTH_INT_DIS_Msk               (0x20UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_DATE_INT_DIS_Pos               (4UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_DATE_INT_DIS_Msk               (0x10UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_HOUR_INT_DIS_Pos               (3UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_HOUR_INT_DIS_Msk               (0x8UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_MIN_INT_DIS_Pos                (2UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_MIN_INT_DIS_Msk                (0x4UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_SEC_INT_DIS_Pos                (1UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_SEC_INT_DIS_Msk                (0x2UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_HOS_INT_DIS_Pos                (0UL)
#define RTC_RTC_INTERRUPT_DISABLE_REG_RTC_HOS_INT_DIS_Msk                (0x1UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_ALRM_INT_MSK_Pos                  (6UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_ALRM_INT_MSK_Msk                  (0x40UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_MNTH_INT_MSK_Pos                  (5UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_MNTH_INT_MSK_Msk                  (0x20UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_DATE_INT_MSK_Pos                  (4UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_DATE_INT_MSK_Msk                  (0x10UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_HOUR_INT_MSK_Pos                  (3UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_HOUR_INT_MSK_Msk                  (0x8UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_MIN_INT_MSK_Pos                   (2UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_MIN_INT_MSK_Msk                   (0x4UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_SEC_INT_MSK_Pos                   (1UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_SEC_INT_MSK_Msk                   (0x2UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_HOS_INT_MSK_Pos                   (0UL)
#define RTC_RTC_INTERRUPT_MASK_REG_RTC_HOS_INT_MSK_Msk                   (0x1UL)
#define RTC_RTC_STATUS_REG_RTC_VALID_CAL_ALM_Pos                         (3UL)
#define RTC_RTC_STATUS_REG_RTC_VALID_CAL_ALM_Msk                         (0x8UL)
#define RTC_RTC_STATUS_REG_RTC_VALID_TIME_ALM_Pos                        (2UL)
#define RTC_RTC_STATUS_REG_RTC_VALID_TIME_ALM_Msk                        (0x4UL)
#define RTC_RTC_STATUS_REG_RTC_VALID_CAL_Pos                             (1UL)
#define RTC_RTC_STATUS_REG_RTC_VALID_CAL_Msk                             (0x2UL)
#define RTC_RTC_STATUS_REG_RTC_VALID_TIME_Pos                            (0UL)
#define RTC_RTC_STATUS_REG_RTC_VALID_TIME_Msk                            (0x1UL)
#define RTC_RTC_KEEP_RTC_REG_RTC_KEEP_Pos                                (0UL)
#define RTC_RTC_KEEP_RTC_REG_RTC_KEEP_Msk                                (0x1UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_RESET_REQ_Pos                         (21UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_RESET_REQ_Msk                         (0x200000UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_DIV_ENABLE_Pos                        (20UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_DIV_ENABLE_Msk                        (0x100000UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_DIV_DENOM_Pos                         (19UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_DIV_DENOM_Msk                         (0x80000UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_DIV_INT_Pos                           (10UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_DIV_INT_Msk                           (0x7FC00UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_DIV_FRAC_Pos                          (0UL)
#define CRG_TIM_CLK_RTCDIV_REG_RTC_DIV_FRAC_Msk                          (0x3FFUL)
#define SPI_SPI_CTRL_REG_SPI_SWAP_BYTES_Pos                              (7UL)
#define SPI_SPI_CTRL_REG_SPI_SWAP_BYTES_Msk                              (0x80UL)
#define SPI_SPI_CTRL_REG_SPI_CAPTURE_AT_NEXT_EDGE_Pos                    (6UL)
#define SPI_SPI_CTRL_REG_SPI_CAPTURE_AT_NEXT_EDGE_Msk                    (0x40UL)
#define SPI_SPI_CTRL_REG_SPI_FIFO_RESET_Pos                              (5UL)
#define SPI_SPI_CTRL_REG_SPI_FIFO_RESET_Msk                              (0x20UL)
#define SPI_SPI_CTRL_REG_SPI_DMA_RX_EN_Pos                               (4UL)
#define SPI_SPI_CTRL_REG_SPI_DMA_RX_EN_Msk                               (0x10UL)
#define SPI_SPI_CTRL_REG_SPI_DMA_TX_EN_Pos                               (3UL)
#define SPI_SPI_CTRL_REG_SPI_DMA_TX_EN_Msk                               (0x8UL)
#define SPI_SPI_CTRL_REG_SPI_RX_EN_Pos                                   (2UL)
#define SPI_SPI_CTRL_REG_SPI_RX_EN_Msk                                   (0x4UL)
#define SPI_SPI_CTRL_REG_SPI_TX_EN_Pos                                   (1UL)
#define SPI_SPI_CTRL_REG_SPI_TX_EN_Msk                                   (0x2UL)
#define SPI_SPI_CTRL_REG_SPI_EN_Pos                                      (0UL)
#define SPI_SPI_CTRL_REG_SPI_EN_Msk                                      (0x1UL)
#define SPI_SPI_CONFIG_REG_SPI_SLAVE_EN_Pos                              (7UL)
#define SPI_SPI_CONFIG_REG_SPI_SLAVE_EN_Msk                              (0x80UL)
#define SPI_SPI_CONFIG_REG_SPI_WORD_LENGTH_Pos                           (2UL)
#define SPI_SPI_CONFIG_REG_SPI_WORD_LENGTH_Msk                           (0x7CUL)
#define SPI_SPI_CONFIG_REG_SPI_MODE_Pos                                  (0UL)
#define SPI_SPI_CONFIG_REG_SPI_MODE_Msk                                  (0x3UL)
#define SPI_SPI_CLOCK_REG_SPI_MASTER_CLK_MODE_Pos                        (7UL)
#define SPI_SPI_CLOCK_REG_SPI_MASTER_CLK_MODE_Msk                        (0x80UL)
#define SPI_SPI_CLOCK_REG_SPI_CLK_DIV_Pos                                (0UL)
#define SPI_SPI_CLOCK_REG_SPI_CLK_DIV_Msk                                (0x7FUL)
#define SPI_SPI_FIFO_CONFIG_REG_SPI_RX_TL_Pos                            (4UL)
#define SPI_SPI_FIFO_CONFIG_REG_SPI_RX_TL_Msk                            (0xF0UL)
#define SPI_SPI_FIFO_CONFIG_REG_SPI_TX_TL_Pos                            (0UL)
#define SPI_SPI_FIFO_CONFIG_REG_SPI_TX_TL_Msk                            (0xFUL)
#define SPI_SPI_IRQ_MASK_REG_SPI_IRQ_MASK_RX_FULL_Pos                    (1UL)
#define SPI_SPI_IRQ_MASK_REG_SPI_IRQ_MASK_RX_FULL_Msk                    (0x2UL)
#define SPI_SPI_IRQ_MASK_REG_SPI_IRQ_MASK_TX_EMPTY_Pos                   (0UL)
#define SPI_SPI_IRQ_MASK_REG_SPI_IRQ_MASK_TX_EMPTY_Msk                   (0x1UL)
#define SPI_SPI_STATUS_REG_SPI_STATUS_RX_FULL_Pos                        (1UL)
#define SPI_SPI_STATUS_REG_SPI_STATUS_RX_FULL_Msk                        (0x2UL)
#define SPI_SPI_STATUS_REG_SPI_STATUS_TX_EMPTY_Pos                       (0UL)
#define SPI_SPI_STATUS_REG_SPI_STATUS_TX_EMPTY_Msk                       (0x1UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_TRANSACTION_ACTIVE_Pos               (15UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_TRANSACTION_ACTIVE_Msk               (0x8000UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_RX_FIFO_OVFL_Pos                     (14UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_RX_FIFO_OVFL_Msk                     (0x4000UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_STATUS_TX_FULL_Pos                   (13UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_STATUS_TX_FULL_Msk                   (0x2000UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_STATUS_RX_EMPTY_Pos                  (12UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_STATUS_RX_EMPTY_Msk                  (0x1000UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_TX_FIFO_LEVEL_Pos                    (6UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_TX_FIFO_LEVEL_Msk                    (0xFC0UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_RX_FIFO_LEVEL_Pos                    (0UL)
#define SPI_SPI_FIFO_STATUS_REG_SPI_RX_FIFO_LEVEL_Msk                    (0x3FUL)
#define SPI_SPI_FIFO_READ_REG_SPI_FIFO_READ_Pos                          (0UL)
#define SPI_SPI_FIFO_READ_REG_SPI_FIFO_READ_Msk                          (0xFFFFUL)
#define SPI_SPI_FIFO_WRITE_REG_SPI_FIFO_WRITE_Pos                        (0UL)
#define SPI_SPI_FIFO_WRITE_REG_SPI_FIFO_WRITE_Msk                        (0xFFFFUL)
#define SPI_SPI_CS_CONFIG_REG_SPI_CS_SELECT_Pos                          (0UL)
#define SPI_SPI_CS_CONFIG_REG_SPI_CS_SELECT_Msk                          (0x7UL)
#define SPI_SPI_FIFO_HIGH_REG_SPI_FIFO_HIGH_Pos                          (0UL)
#define SPI_SPI_FIFO_HIGH_REG_SPI_FIFO_HIGH_Msk                          (0xFFFFUL)
#define SPI_SPI_TXBUFFER_FORCE_L_REG_SPI_TXBUFFER_FORCE_L_Pos            (0UL)
#define SPI_SPI_TXBUFFER_FORCE_L_REG_SPI_TXBUFFER_FORCE_L_Msk            (0xFFFFUL)
#define SPI_SPI_TXBUFFER_FORCE_H_REG_SPI_TXBUFFER_FORCE_H_Pos            (0UL)
#define SPI_SPI_TXBUFFER_FORCE_H_REG_SPI_TXBUFFER_FORCE_H_Msk            (0xFFFFUL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_DATA_RDY_IS_MISO_Pos            (12UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_DATA_RDY_IS_MISO_Msk            (0x1000UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_READY_ACTIVE_HIGH_Pos           (11UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_READY_ACTIVE_HIGH_Msk           (0x800UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_CLOCK_EN_Pos                    (10UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_CLOCK_EN_Msk                    (0x400UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_DATA_READY_EN_Pos               (9UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_DATA_READY_EN_Msk               (0x200UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_EN_Pos                          (8UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_EN_Msk                          (0x100UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_CLOCKS_Pos                      (0UL)
#define SPI_SPI_PAUSE_CTRL_REG_SPI_PAUSE_CLOCKS_Msk                      (0xFFUL)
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
#define TIMER0_2_TRIPLE_PWM_FREQUENCY_PWM_FREQ_Pos                       (0UL)
#define TIMER0_2_TRIPLE_PWM_FREQUENCY_PWM_FREQ_Msk                       (0x3FFFUL)
#define TIMER0_2_PWM2_START_CYCLE_START_CYCLE_Pos                        (0UL)
#define TIMER0_2_PWM2_START_CYCLE_START_CYCLE_Msk                        (0x3FFFUL)
#define TIMER0_2_PWM3_START_CYCLE_START_CYCLE_Pos                        (0UL)
#define TIMER0_2_PWM3_START_CYCLE_START_CYCLE_Msk                        (0x3FFFUL)
#define TIMER0_2_PWM4_START_CYCLE_START_CYCLE_Pos                        (0UL)
#define TIMER0_2_PWM4_START_CYCLE_START_CYCLE_Msk                        (0x3FFFUL)
#define TIMER0_2_PWM5_START_CYCLE_START_CYCLE_Pos                        (0UL)
#define TIMER0_2_PWM5_START_CYCLE_START_CYCLE_Msk                        (0x3FFFUL)
#define TIMER0_2_PWM6_START_CYCLE_START_CYCLE_Pos                        (0UL)
#define TIMER0_2_PWM6_START_CYCLE_START_CYCLE_Msk                        (0x3FFFUL)
#define TIMER0_2_PWM7_START_CYCLE_START_CYCLE_Pos                        (0UL)
#define TIMER0_2_PWM7_START_CYCLE_START_CYCLE_Msk                        (0x3FFFUL)
#define TIMER0_2_PWM2_END_CYCLE_END_CYCLE_Pos                            (0UL)
#define TIMER0_2_PWM2_END_CYCLE_END_CYCLE_Msk                            (0x3FFFUL)
#define TIMER0_2_PWM3_END_CYCLE_END_CYCLE_Pos                            (0UL)
#define TIMER0_2_PWM3_END_CYCLE_END_CYCLE_Msk                            (0x3FFFUL)
#define TIMER0_2_PWM4_END_CYCLE_END_CYCLE_Pos                            (0UL)
#define TIMER0_2_PWM4_END_CYCLE_END_CYCLE_Msk                            (0x3FFFUL)
#define TIMER0_2_PWM5_END_CYCLE_END_CYCLE_Pos                            (0UL)
#define TIMER0_2_PWM5_END_CYCLE_END_CYCLE_Msk                            (0x3FFFUL)
#define TIMER0_2_PWM6_END_CYCLE_END_CYCLE_Pos                            (0UL)
#define TIMER0_2_PWM6_END_CYCLE_END_CYCLE_Msk                            (0x3FFFUL)
#define TIMER0_2_PWM7_END_CYCLE_END_CYCLE_Pos                            (0UL)
#define TIMER0_2_PWM7_END_CYCLE_END_CYCLE_Msk                            (0x3FFFUL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_TRIPLE_PWM_CLK_SEL_Pos              (3UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_TRIPLE_PWM_CLK_SEL_Msk              (0x8UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_HW_PAUSE_EN_Pos                     (2UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_HW_PAUSE_EN_Msk                     (0x4UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_SW_PAUSE_EN_Pos                     (1UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_SW_PAUSE_EN_Msk                     (0x2UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_TRIPLE_PWM_ENABLE_Pos               (0UL)
#define TIMER0_2_TRIPLE_PWM_CTRL_REG_TRIPLE_PWM_ENABLE_Msk               (0x1UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_CLK_EN_Pos                         (16UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_CLK_EN_Msk                         (0x10000UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_USE_SYS_CLK_Pos                    (15UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_USE_SYS_CLK_Msk                    (0x8000UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_FREE_RUN_MODE_EN_Pos               (14UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_FREE_RUN_MODE_EN_Msk               (0x4000UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_IRQ_EN_Pos                         (13UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_IRQ_EN_Msk                         (0x2000UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_COUNT_DOWN_EN_Pos                  (12UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_COUNT_DOWN_EN_Msk                  (0x1000UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_ENABLE_Pos                         (11UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_ENABLE_Msk                         (0x800UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_RELOAD_Pos                         (0UL)
#define TIMER1_TIMER1_CTRL_REG_TIMER1_RELOAD_Msk                         (0x7FFUL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_STAMP_TYPE_Pos              (27UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_STAMP_TYPE_Msk              (0x8000000UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_PERIOD_MAX_Pos              (21UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_PERIOD_MAX_Msk              (0x7E00000UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_IRQ_EN_Pos                  (20UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_IRQ_EN_Msk                  (0x100000UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_COUNT_EN_Pos                (19UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_COUNT_EN_Msk                (0x80000UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_EVENT_FALL_EN_Pos           (18UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN2_EVENT_FALL_EN_Msk           (0x40000UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_GPIO2_CONF_Pos                  (14UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_GPIO2_CONF_Msk                  (0x3C000UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_STAMP_TYPE_Pos              (13UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_STAMP_TYPE_Msk              (0x2000UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_PERIOD_MAX_Pos              (7UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_PERIOD_MAX_Msk              (0x1F80UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_IRQ_EN_Pos                  (6UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_IRQ_EN_Msk                  (0x40UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_COUNT_EN_Pos                (5UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_COUNT_EN_Msk                (0x20UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_EVENT_FALL_EN_Pos           (4UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_IN1_EVENT_FALL_EN_Msk           (0x10UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_GPIO1_CONF_Pos                  (0UL)
#define TIMER1_TIMER1_CAPTURE_REG_TIMER1_GPIO1_CONF_Msk                  (0xFUL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_IN2_OVRFLW_Pos                   (15UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_IN2_OVRFLW_Msk                   (0x8000UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_IN1_OVRFLW_Pos                   (14UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_IN1_OVRFLW_Msk                   (0x4000UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_IN2_EVENT_Pos                    (13UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_IN2_EVENT_Msk                    (0x2000UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_IN1_EVENT_Pos                    (12UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_IN1_EVENT_Msk                    (0x1000UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_TIMER_EVENT_Pos                  (11UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_TIMER_EVENT_Msk                  (0x800UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_TIMER_VALUE_Pos                  (0UL)
#define TIMER1_TIMER1_STATUS_REG_TIMER1_TIMER_VALUE_Msk                  (0x7FFUL)
#define TIMER1_TIMER1_CAPCNT1_VALUE_REG_TIMER1_CAPCNT1_RTC_HIGH_Pos      (11UL)
#define TIMER1_TIMER1_CAPCNT1_VALUE_REG_TIMER1_CAPCNT1_RTC_HIGH_Msk      (0x3FF800UL)
#define TIMER1_TIMER1_CAPCNT1_VALUE_REG_TIMER1_CAPCNT1_VALUE_Pos         (0UL)
#define TIMER1_TIMER1_CAPCNT1_VALUE_REG_TIMER1_CAPCNT1_VALUE_Msk         (0x7FFUL)
#define TIMER1_TIMER1_CAPCNT2_VALUE_REG_TIMER1_CAPCNT2_RTC_HIGH_Pos      (11UL)
#define TIMER1_TIMER1_CAPCNT2_VALUE_REG_TIMER1_CAPCNT2_RTC_HIGH_Msk      (0x3FF800UL)
#define TIMER1_TIMER1_CAPCNT2_VALUE_REG_TIMER1_CAPCNT2_VALUE_Pos         (0UL)
#define TIMER1_TIMER1_CAPCNT2_VALUE_REG_TIMER1_CAPCNT2_VALUE_Msk         (0x7FFUL)
#define TIMER1_TIMER1_CLR_EVENT_REG_TIMER1_CLR_IN2_EVENT_Pos             (2UL)
#define TIMER1_TIMER1_CLR_EVENT_REG_TIMER1_CLR_IN2_EVENT_Msk             (0x4UL)
#define TIMER1_TIMER1_CLR_EVENT_REG_TIMER1_CLR_IN1_EVENT_Pos             (1UL)
#define TIMER1_TIMER1_CLR_EVENT_REG_TIMER1_CLR_IN1_EVENT_Msk             (0x2UL)
#define TIMER1_TIMER1_CLR_EVENT_REG_TIMER1_CLR_TIMER_EVENT_Pos           (0UL)
#define TIMER1_TIMER1_CLR_EVENT_REG_TIMER1_CLR_TIMER_EVENT_Msk           (0x1UL)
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
#define UART_UART_IIR_FCR_REG_UART_FIFOSE_RT_Pos                         (6UL)
#define UART_UART_IIR_FCR_REG_UART_FIFOSE_RT_Msk                         (0xC0UL)
#define UART_UART_IIR_FCR_REG_UART_TET_Pos                               (4UL)
#define UART_UART_IIR_FCR_REG_UART_TET_Msk                               (0x30UL)
#define UART_UART_IIR_FCR_REG_UART_IID3_DMAM_Pos                         (3UL)
#define UART_UART_IIR_FCR_REG_UART_IID3_DMAM_Msk                         (0x8UL)
#define UART_UART_IIR_FCR_REG_UART_IID2_XFIFOR_Pos                       (2UL)
#define UART_UART_IIR_FCR_REG_UART_IID2_XFIFOR_Msk                       (0x4UL)
#define UART_UART_IIR_FCR_REG_UART_IID1_RFIFOE_Pos                       (1UL)
#define UART_UART_IIR_FCR_REG_UART_IID1_RFIFOE_Msk                       (0x2UL)
#define UART_UART_IIR_FCR_REG_UART_IID0_FIFOE_Pos                        (0UL)
#define UART_UART_IIR_FCR_REG_UART_IID0_FIFOE_Msk                        (0x1UL)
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
#define UART_UART_MCR_REG_UART_AFCE_Pos                                  (5UL)
#define UART_UART_MCR_REG_UART_AFCE_Msk                                  (0x20UL)
#define UART_UART_MCR_REG_UART_LB_Pos                                    (4UL)
#define UART_UART_MCR_REG_UART_LB_Msk                                    (0x10UL)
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
#define UART_UART_TFL_REG_UART_TRANSMIT_FIFO_LEVEL_Msk                   (0x1FUL)
#define UART_UART_RFL_REG_UART_RECEIVE_FIFO_LEVEL_Pos                    (0UL)
#define UART_UART_RFL_REG_UART_RECEIVE_FIFO_LEVEL_Msk                    (0x1FUL)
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
#define UART_UART_UCV_REG_UCV_Pos                                        (0UL)
#define UART_UART_UCV_REG_UCV_Msk                                        (0xFFFFUL)
#define UART_UART_UCV_HIGH_REG_UCV_Pos                                   (0UL)
#define UART_UART_UCV_HIGH_REG_UCV_Msk                                   (0xFFFFUL)
#define UART_UART_CTR_REG_CTR_Pos                                        (0UL)
#define UART_UART_CTR_REG_CTR_Msk                                        (0xFFFFUL)
#define UART_UART_CTR_HIGH_REG_CTR_Pos                                   (0UL)
#define UART_UART_CTR_HIGH_REG_CTR_Msk                                   (0xFFFFUL)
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
#define UART2_UART2_IIR_FCR_REG_UART_FIFOSE_RT_Pos                       (6UL)
#define UART2_UART2_IIR_FCR_REG_UART_FIFOSE_RT_Msk                       (0xC0UL)
#define UART2_UART2_IIR_FCR_REG_UART_TET_Pos                             (4UL)
#define UART2_UART2_IIR_FCR_REG_UART_TET_Msk                             (0x30UL)
#define UART2_UART2_IIR_FCR_REG_UART_IID3_DMAM_Pos                       (3UL)
#define UART2_UART2_IIR_FCR_REG_UART_IID3_DMAM_Msk                       (0x8UL)
#define UART2_UART2_IIR_FCR_REG_UART_IID2_XFIFOR_Pos                     (2UL)
#define UART2_UART2_IIR_FCR_REG_UART_IID2_XFIFOR_Msk                     (0x4UL)
#define UART2_UART2_IIR_FCR_REG_UART_IID1_RFIFOE_Pos                     (1UL)
#define UART2_UART2_IIR_FCR_REG_UART_IID1_RFIFOE_Msk                     (0x2UL)
#define UART2_UART2_IIR_FCR_REG_UART_IID0_FIFOE_Pos                      (0UL)
#define UART2_UART2_IIR_FCR_REG_UART_IID0_FIFOE_Msk                      (0x1UL)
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
#define UART2_UART2_MCR_REG_UART_LB_Pos                                  (4UL)
#define UART2_UART2_MCR_REG_UART_LB_Msk                                  (0x10UL)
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
#define UART2_UART2_TFL_REG_UART_TRANSMIT_FIFO_LEVEL_Msk                 (0x1FUL)
#define UART2_UART2_RFL_REG_UART_RECEIVE_FIFO_LEVEL_Pos                  (0UL)
#define UART2_UART2_RFL_REG_UART_RECEIVE_FIFO_LEVEL_Msk                  (0x1FUL)
#define UART2_UART2_SRR_REG_UART_XFR_Pos                                 (2UL)
#define UART2_UART2_SRR_REG_UART_XFR_Msk                                 (0x4UL)
#define UART2_UART2_SRR_REG_UART_RFR_Pos                                 (1UL)
#define UART2_UART2_SRR_REG_UART_RFR_Msk                                 (0x2UL)
#define UART2_UART2_SRR_REG_UART_UR_Pos                                  (0UL)
#define UART2_UART2_SRR_REG_UART_UR_Msk                                  (0x1UL)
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
#define UART2_UART2_UCV_REG_UCV_Pos                                      (0UL)
#define UART2_UART2_UCV_REG_UCV_Msk                                      (0xFFFFUL)
#define UART2_UART2_UCV_HIGH_REG_UCV_Pos                                 (0UL)
#define UART2_UART2_UCV_HIGH_REG_UCV_Msk                                 (0xFFFFUL)
#define UART2_UART2_CTR_REG_CTR_Pos                                      (0UL)
#define UART2_UART2_CTR_REG_CTR_Msk                                      (0xFFFFUL)
#define UART2_UART2_CTR_HIGH_REG_CTR_Pos                                 (0UL)
#define UART2_UART2_CTR_HIGH_REG_CTR_Msk                                 (0xFFFFUL)
#define VERSION_CHIP_ID1_REG_CHIP_ID1_Pos                                (0UL)
#define VERSION_CHIP_ID1_REG_CHIP_ID1_Msk                                (0xFFUL)
#define VERSION_CHIP_ID2_REG_CHIP_ID2_Pos                                (0UL)
#define VERSION_CHIP_ID2_REG_CHIP_ID2_Msk                                (0xFFUL)
#define VERSION_CHIP_ID3_REG_CHIP_ID3_Pos                                (0UL)
#define VERSION_CHIP_ID3_REG_CHIP_ID3_Msk                                (0xFFUL)
#define VERSION_CHIP_ID4_REG_CHIP_ID4_Pos                                (0UL)
#define VERSION_CHIP_ID4_REG_CHIP_ID4_Msk                                (0xFFUL)
#define WKUP_WKUP_CTRL_REG_ENABLE_125US_CLK_Pos                          (9UL)
#define WKUP_WKUP_CTRL_REG_ENABLE_125US_CLK_Msk                          (0x200UL)
#define WKUP_WKUP_CTRL_REG_WKUP2_ENABLE_IRQ_Pos                          (8UL)
#define WKUP_WKUP_CTRL_REG_WKUP2_ENABLE_IRQ_Msk                          (0x100UL)
#define WKUP_WKUP_CTRL_REG_WKUP_ENABLE_IRQ_Pos                           (7UL)
#define WKUP_WKUP_CTRL_REG_WKUP_ENABLE_IRQ_Msk                           (0x80UL)
#define WKUP_WKUP_CTRL_REG_WKUP_SFT_KEYHIT_Pos                           (6UL)
#define WKUP_WKUP_CTRL_REG_WKUP_SFT_KEYHIT_Msk                           (0x40UL)
#define WKUP_WKUP_CTRL_REG_WKUP_DEB_VALUE_Pos                            (0UL)
#define WKUP_WKUP_CTRL_REG_WKUP_DEB_VALUE_Msk                            (0x3FUL)
#define WKUP_WKUP_COMPARE_REG_WKUP_COMPARE_Pos                           (0UL)
#define WKUP_WKUP_COMPARE_REG_WKUP_COMPARE_Msk                           (0xFFUL)
#define WKUP_WKUP_IRQ_STATUS_REG_WKUP2_CNTR_RST_Pos                      (3UL)
#define WKUP_WKUP_IRQ_STATUS_REG_WKUP2_CNTR_RST_Msk                      (0x8UL)
#define WKUP_WKUP_IRQ_STATUS_REG_WKUP_CNTR_RST_Pos                       (2UL)
#define WKUP_WKUP_IRQ_STATUS_REG_WKUP_CNTR_RST_Msk                       (0x4UL)
#define WKUP_WKUP_IRQ_STATUS_REG_WKUP2_IRQ_STATUS_Pos                    (1UL)
#define WKUP_WKUP_IRQ_STATUS_REG_WKUP2_IRQ_STATUS_Msk                    (0x2UL)
#define WKUP_WKUP_IRQ_STATUS_REG_WKUP_IRQ_STATUS_Pos                     (0UL)
#define WKUP_WKUP_IRQ_STATUS_REG_WKUP_IRQ_STATUS_Msk                     (0x1UL)
#define WKUP_WKUP_COUNTER_REG_EVENT2_VALUE_Pos                           (8UL)
#define WKUP_WKUP_COUNTER_REG_EVENT2_VALUE_Msk                           (0xFF00UL)
#define WKUP_WKUP_COUNTER_REG_EVENT_VALUE_Pos                            (0UL)
#define WKUP_WKUP_COUNTER_REG_EVENT_VALUE_Msk                            (0xFFUL)
#define WKUP_WKUP_SELECT_GPIO_REG_WKUP_SELECT_GPIO_Pos                   (0UL)
#define WKUP_WKUP_SELECT_GPIO_REG_WKUP_SELECT_GPIO_Msk                   (0xFFFUL)
#define WKUP_WKUP2_SELECT_GPIO_REG_WKUP2_SELECT_GPIO_Pos                 (0UL)
#define WKUP_WKUP2_SELECT_GPIO_REG_WKUP2_SELECT_GPIO_Msk                 (0xFFFUL)
#define WKUP_WKUP_POL_GPIO_REG_WKUP_POL_GPIO_Pos                         (0UL)
#define WKUP_WKUP_POL_GPIO_REG_WKUP_POL_GPIO_Msk                         (0xFFFUL)
#define WKUP_WKUP2_POL_GPIO_REG_WKUP2_POL_GPIO_Pos                       (0UL)
#define WKUP_WKUP2_POL_GPIO_REG_WKUP2_POL_GPIO_Msk                       (0xFFFUL)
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

#endif /* DA14533_H */
