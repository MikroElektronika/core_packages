/*****************************************************************************

  Copyright (C) 2026 Texas Instruments Incorporated - http://www.ti.com/

  Redistribution and use in source and binary forms, with or without
  modification, are permitted provided that the following conditions
  are met:

   Redistributions of source code must retain the above copyright
   notice, this list of conditions and the following disclaimer.

   Redistributions in binary form must reproduce the above copyright
   notice, this list of conditions and the following disclaimer in the
   documentation and/or other materials provided with the
   distribution.

   Neither the name of Texas Instruments Incorporated nor the names of
   its contributors may be used to endorse or promote products derived
   from this software without specific prior written permission.

  THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
  "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
  LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR
  A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT
  OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
  SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT
  LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
  DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
  THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
  (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
  OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

*****************************************************************************/

#ifndef hw_epi__include
#define hw_epi__include


#ifndef __CORTEX_M
  #ifdef __cplusplus
    #define __I  volatile        /*!< Defines 'read only' permissions */
  #else
    #define __I  volatile const  /*!< Defines 'read only' permissions */
  #endif
  #define __O  volatile          /*!< Defines 'write only' permissions */
  #define __IO  volatile         /*!< Defines 'read / write' permissions */

  /* following defines should be used for structure members */
  #define __IM  volatile const   /*! Defines 'read only' structure member permissions */
  #define __OM  volatile         /*! Defines 'write only' structure member permissions */
  #define __IOM  volatile        /*! Defines 'read / write' structure member permissions */
#endif

/* Use standard integer types with explicit width */
#include <stdint.h>

#ifdef __cplusplus
 extern "C" {
#endif

#if defined ( __CC_ARM )
#pragma anon_unions
#endif

/******************************************************************************
* EPI Registers
******************************************************************************/


/** @addtogroup EPI_GPCFG
  @{
*/

typedef struct {
  __IO uint32_t EPICFG;                            /* !< (@ 0x00000000) EPI Configuration */
  __IO uint32_t EPIBAUD;                           /* !< (@ 0x00000004) EPI Main Baud Rate */
  __IO uint32_t EPIBAUD2;                          /* !< (@ 0x00000008) EPI Main Baud Rate */
       uint32_t RESERVED0;
  __IO uint32_t EPIGPCFG;                          /* !< (@ 0x00000010) EPI General-Purpose Configuration */
       uint32_t RESERVED1[2];
  __IO uint32_t EPIADDRMAP;                        /* !< (@ 0x0000001C) EPI Address Map */
  __IO uint32_t EPIRSIZE0;                         /* !< (@ 0x00000020) EPI Read Size 0 */
  __IO uint32_t EPIRADDR0;                         /* !< (@ 0x00000024) EPI Read Address 0 */
  __IO uint32_t EPIRPSTD0;                         /* !< (@ 0x00000028) EPI Non-Blocking Read Data 0 */
       uint32_t RESERVED2;
  __IO uint32_t EPIRSIZE1;                         /* !< (@ 0x00000030) EPI Read Size 1 */
  __IO uint32_t EPIRADDR1;                         /* !< (@ 0x00000034) EPI Read Address 1 */
  __IO uint32_t EPIRPSTD1;                         /* !< (@ 0x00000038) EPI Non-Blocking Read Data 1 */
       uint32_t RESERVED3[9];
  __IO uint32_t EPISTAT;                           /* !< (@ 0x00000060) EPI Status */
       uint32_t RESERVED4[2];
  __IO uint32_t EPIRFIFOCNT;                       /* !< (@ 0x0000006C) EPI Read FIFO Count */
  __IO uint32_t EPIREADFIFO0;                      /* !< (@ 0x00000070) EPI Read FIFO 0 */
  __IO uint32_t EPIREADFIFO1;                      /* !< (@ 0x00000074) EPI Read FIFO 1 */
  __IO uint32_t EPIREADFIFO2;                      /* !< (@ 0x00000078) EPI Read FIFO 2 */
  __IO uint32_t EPIREADFIFO3;                      /* !< (@ 0x0000007C) EPI Read FIFO 3 */
  __IO uint32_t EPIREADFIFO4;                      /* !< (@ 0x00000080) EPI Read FIFO 4 */
  __IO uint32_t EPIREADFIFO5;                      /* !< (@ 0x00000084) EPI Read FIFO 5 */
  __IO uint32_t EPIREADFIFO6;                      /* !< (@ 0x00000088) EPI Read FIFO 6 */
  __IO uint32_t EPIREADFIFO7;                      /* !< (@ 0x0000008C) EPI Read FIFO 7 */
       uint32_t RESERVED5[92];
  __IO uint32_t EPIFIFOLVL;                        /* !< (@ 0x00000200) EPI FIFO Level Selects */
  __IO uint32_t EPIWFIFOCNT;                       /* !< (@ 0x00000204) EPI Write FIFO Count */
  __IO uint32_t EPIDMATXCNT;                       /* !< (@ 0x00000208) EPI DMA Transmit Count */
       uint32_t RESERVED6;
  __IO uint32_t EPIIM;                             /* !< (@ 0x00000210) EPI Interrupt Mask */
  __IO uint32_t EPIRIS;                            /* !< (@ 0x00000214) EPI Raw Interrupt Status */
  __IO uint32_t EPIMIS;                            /* !< (@ 0x00000218) EPI Masked Interrupt Status */
  __IO uint32_t EPIEISC;                           /* !< (@ 0x0000021C) EPI Error and Interrupt Status and Clear */
} EPI_GPCFG_Regs;

/*@}*/ /* end of group EPI_GPCFG */

/** @addtogroup EPI_HB16CFG
  @{
*/

typedef struct {
  __IO uint32_t EPICFG;                            /* !< (@ 0x00000000) EPI Configuration */
  __IO uint32_t EPIBAUD;                           /* !< (@ 0x00000004) EPI Main Baud Rate */
  __IO uint32_t EPIBAUD2;                          /* !< (@ 0x00000008) EPI Main Baud Rate */
       uint32_t RESERVED0;
  __IO uint32_t EPIHB16CFG;                        /* !< (@ 0x00000010) EPI Host-Bus 16 Configuration */
  __IO uint32_t EPIHB16CFG2;                       /* !< (@ 0x00000014) EPI Host-Bus 16 Configuration 2 */
       uint32_t RESERVED1;
  __IO uint32_t EPIADDRMAP;                        /* !< (@ 0x0000001C) EPI Address Map */
  __IO uint32_t EPIRSIZE0;                         /* !< (@ 0x00000020) EPI Read Size 0 */
  __IO uint32_t EPIRADDR0;                         /* !< (@ 0x00000024) EPI Read Address 0 */
  __IO uint32_t EPIRPSTD0;                         /* !< (@ 0x00000028) EPI Non-Blocking Read Data 0 */
       uint32_t RESERVED2;
  __IO uint32_t EPIRSIZE1;                         /* !< (@ 0x00000030) EPI Read Size 1 */
  __IO uint32_t EPIRADDR1;                         /* !< (@ 0x00000034) EPI Read Address 1 */
  __IO uint32_t EPIRPSTD1;                         /* !< (@ 0x00000038) EPI Non-Blocking Read Data 1 */
       uint32_t RESERVED3[9];
  __IO uint32_t EPISTAT;                           /* !< (@ 0x00000060) EPI Status */
       uint32_t RESERVED4[2];
  __IO uint32_t EPIRFIFOCNT;                       /* !< (@ 0x0000006C) EPI Read FIFO Count */
  __IO uint32_t EPIREADFIFO0;                      /* !< (@ 0x00000070) EPI Read FIFO 0 */
  __IO uint32_t EPIREADFIFO1;                      /* !< (@ 0x00000074) EPI Read FIFO 1 */
  __IO uint32_t EPIREADFIFO2;                      /* !< (@ 0x00000078) EPI Read FIFO 2 */
  __IO uint32_t EPIREADFIFO3;                      /* !< (@ 0x0000007C) EPI Read FIFO 3 */
  __IO uint32_t EPIREADFIFO4;                      /* !< (@ 0x00000080) EPI Read FIFO 4 */
  __IO uint32_t EPIREADFIFO5;                      /* !< (@ 0x00000084) EPI Read FIFO 5 */
  __IO uint32_t EPIREADFIFO6;                      /* !< (@ 0x00000088) EPI Read FIFO 6 */
  __IO uint32_t EPIREADFIFO7;                      /* !< (@ 0x0000008C) EPI Read FIFO 7 */
       uint32_t RESERVED5[92];
  __IO uint32_t EPIFIFOLVL;                        /* !< (@ 0x00000200) EPI FIFO Level Selects */
  __IO uint32_t EPIWFIFOCNT;                       /* !< (@ 0x00000204) EPI Write FIFO Count */
  __IO uint32_t EPIDMATXCNT;                       /* !< (@ 0x00000208) EPI DMA Transmit Count */
       uint32_t RESERVED6;
  __IO uint32_t EPIIM;                             /* !< (@ 0x00000210) EPI Interrupt Mask */
  __IO uint32_t EPIRIS;                            /* !< (@ 0x00000214) EPI Raw Interrupt Status */
  __IO uint32_t EPIMIS;                            /* !< (@ 0x00000218) EPI Masked Interrupt Status */
  __IO uint32_t EPIEISC;                           /* !< (@ 0x0000021C) EPI Error and Interrupt Status and Clear */
       uint32_t RESERVED7[58];
  __IO uint32_t EPIHB16CFG3;                       /* !< (@ 0x00000308) EPI Host-Bus 16 Configuration 3 */
  __IO uint32_t EPIHB16CFG4;                       /* !< (@ 0x0000030C) EPI Host-Bus 16 Configuration 4 */
  __IO uint32_t EPIHB16TIME;                       /* !< (@ 0x00000310) EPI Host-Bus 16 Timing Extension */
  __IO uint32_t EPIHB16TIME2;                      /* !< (@ 0x00000314) EPI Host-Bus 16 Timing Extension */
  __IO uint32_t EPIHB16TIME3;                      /* !< (@ 0x00000318) EPI Host-Bus 16 Timing Extension */
  __IO uint32_t EPIHB16TIME4;                      /* !< (@ 0x0000031C) EPI Host-Bus 16 Timing Extension */
       uint32_t RESERVED8[16];
  __IO uint32_t EPIHBPSRAM;                        /* !< (@ 0x00000360) EPI Host-Bus PSRAM */
} EPI_HB16CFG_Regs;

/*@}*/ /* end of group EPI_HB16CFG */

/** @addtogroup EPI_HB8CFG
  @{
*/

typedef struct {
  __IO uint32_t EPICFG;                            /* !< (@ 0x00000000) EPI Configuration */
  __IO uint32_t EPIBAUD;                           /* !< (@ 0x00000004) EPI Main Baud Rate */
  __IO uint32_t EPIBAUD2;                          /* !< (@ 0x00000008) EPI Main Baud Rate */
       uint32_t RESERVED0;
  __IO uint32_t EPIHB8CFG;                         /* !< (@ 0x00000010) EPI Host-Bus 8 Configuration */
  __IO uint32_t EPIHB8CFG2;                        /* !< (@ 0x00000014) EPI Host-Bus 8 Configuration 2 */
       uint32_t RESERVED1;
  __IO uint32_t EPIADDRMAP;                        /* !< (@ 0x0000001C) EPI Address Map */
  __IO uint32_t EPIRSIZE0;                         /* !< (@ 0x00000020) EPI Read Size 0 */
  __IO uint32_t EPIRADDR0;                         /* !< (@ 0x00000024) EPI Read Address 0 */
  __IO uint32_t EPIRPSTD0;                         /* !< (@ 0x00000028) EPI Non-Blocking Read Data 0 */
       uint32_t RESERVED2;
  __IO uint32_t EPIRSIZE1;                         /* !< (@ 0x00000030) EPI Read Size 1 */
  __IO uint32_t EPIRADDR1;                         /* !< (@ 0x00000034) EPI Read Address 1 */
  __IO uint32_t EPIRPSTD1;                         /* !< (@ 0x00000038) EPI Non-Blocking Read Data 1 */
       uint32_t RESERVED3[9];
  __IO uint32_t EPISTAT;                           /* !< (@ 0x00000060) EPI Status */
       uint32_t RESERVED4[2];
  __IO uint32_t EPIRFIFOCNT;                       /* !< (@ 0x0000006C) EPI Read FIFO Count */
  __IO uint32_t EPIREADFIFO0;                      /* !< (@ 0x00000070) EPI Read FIFO 0 */
  __IO uint32_t EPIREADFIFO1;                      /* !< (@ 0x00000074) EPI Read FIFO 1 */
  __IO uint32_t EPIREADFIFO2;                      /* !< (@ 0x00000078) EPI Read FIFO 2 */
  __IO uint32_t EPIREADFIFO3;                      /* !< (@ 0x0000007C) EPI Read FIFO 3 */
  __IO uint32_t EPIREADFIFO4;                      /* !< (@ 0x00000080) EPI Read FIFO 4 */
  __IO uint32_t EPIREADFIFO5;                      /* !< (@ 0x00000084) EPI Read FIFO 5 */
  __IO uint32_t EPIREADFIFO6;                      /* !< (@ 0x00000088) EPI Read FIFO 6 */
  __IO uint32_t EPIREADFIFO7;                      /* !< (@ 0x0000008C) EPI Read FIFO 7 */
       uint32_t RESERVED5[92];
  __IO uint32_t EPIFIFOLVL;                        /* !< (@ 0x00000200) EPI FIFO Level Selects */
  __IO uint32_t EPIWFIFOCNT;                       /* !< (@ 0x00000204) EPI Write FIFO Count */
  __IO uint32_t EPIDMATXCNT;                       /* !< (@ 0x00000208) EPI DMA Transmit Count */
       uint32_t RESERVED6;
  __IO uint32_t EPIIM;                             /* !< (@ 0x00000210) EPI Interrupt Mask */
  __IO uint32_t EPIRIS;                            /* !< (@ 0x00000214) EPI Raw Interrupt Status */
  __IO uint32_t EPIMIS;                            /* !< (@ 0x00000218) EPI Masked Interrupt Status */
  __IO uint32_t EPIEISC;                           /* !< (@ 0x0000021C) EPI Error and Interrupt Status and Clear */
       uint32_t RESERVED7[58];
  __IO uint32_t EPIHB8CFG3;                        /* !< (@ 0x00000308) EPI Host-Bus 8 Configuration 3 */
  __IO uint32_t EPIHB8CFG4;                        /* !< (@ 0x0000030C) EPI Host-Bus 8 Configuration 4 */
  __IO uint32_t EPIHB8TIME;                        /* !< (@ 0x00000310) EPI Host-Bus 8 Timing Extension */
  __IO uint32_t EPIHB8TIME2;                       /* !< (@ 0x00000314) EPI Host-Bus 8 Timing Extension */
  __IO uint32_t EPIHB8TIME3;                       /* !< (@ 0x00000318) EPI Host-Bus 8 Timing Extension */
  __IO uint32_t EPIHB8TIME4;                       /* !< (@ 0x0000031C) EPI Host-Bus 8 Timing Extension */
       uint32_t RESERVED8[16];
  __IO uint32_t EPIHBPSRAM;                        /* !< (@ 0x00000360) EPI Host-Bus PSRAM */
} EPI_HB8CFG_Regs;

/*@}*/ /* end of group EPI_HB8CFG */

/** @addtogroup EPI_SDRAMCFG
  @{
*/

typedef struct {
  __IO uint32_t EPICFG;                            /* !< (@ 0x00000000) EPI Configuration */
  __IO uint32_t EPIBAUD;                           /* !< (@ 0x00000004) EPI Main Baud Rate */
  __IO uint32_t EPIBAUD2;                          /* !< (@ 0x00000008) EPI Main Baud Rate */
       uint32_t RESERVED0;
  __IO uint32_t EPISDRAMCFG;                       /* !< (@ 0x00000010) EPI SDRAM Configuration */
       uint32_t RESERVED1[2];
  __IO uint32_t EPIADDRMAP;                        /* !< (@ 0x0000001C) EPI Address Map */
  __IO uint32_t EPIRSIZE0;                         /* !< (@ 0x00000020) EPI Read Size 0 */
  __IO uint32_t EPIRADDR0;                         /* !< (@ 0x00000024) EPI Read Address 0 */
  __IO uint32_t EPIRPSTD0;                         /* !< (@ 0x00000028) EPI Non-Blocking Read Data 0 */
       uint32_t RESERVED2;
  __IO uint32_t EPIRSIZE1;                         /* !< (@ 0x00000030) EPI Read Size 1 */
  __IO uint32_t EPIRADDR1;                         /* !< (@ 0x00000034) EPI Read Address 1 */
  __IO uint32_t EPIRPSTD1;                         /* !< (@ 0x00000038) EPI Non-Blocking Read Data 1 */
       uint32_t RESERVED3[9];
  __IO uint32_t EPISTAT;                           /* !< (@ 0x00000060) EPI Status */
       uint32_t RESERVED4[2];
  __IO uint32_t EPIRFIFOCNT;                       /* !< (@ 0x0000006C) EPI Read FIFO Count */
  __IO uint32_t EPIREADFIFO0;                      /* !< (@ 0x00000070) EPI Read FIFO 0 */
  __IO uint32_t EPIREADFIFO1;                      /* !< (@ 0x00000074) EPI Read FIFO 1 */
  __IO uint32_t EPIREADFIFO2;                      /* !< (@ 0x00000078) EPI Read FIFO 2 */
  __IO uint32_t EPIREADFIFO3;                      /* !< (@ 0x0000007C) EPI Read FIFO 3 */
  __IO uint32_t EPIREADFIFO4;                      /* !< (@ 0x00000080) EPI Read FIFO 4 */
  __IO uint32_t EPIREADFIFO5;                      /* !< (@ 0x00000084) EPI Read FIFO 5 */
  __IO uint32_t EPIREADFIFO6;                      /* !< (@ 0x00000088) EPI Read FIFO 6 */
  __IO uint32_t EPIREADFIFO7;                      /* !< (@ 0x0000008C) EPI Read FIFO 7 */
       uint32_t RESERVED5[92];
  __IO uint32_t EPIFIFOLVL;                        /* !< (@ 0x00000200) EPI FIFO Level Selects */
  __IO uint32_t EPIWFIFOCNT;                       /* !< (@ 0x00000204) EPI Write FIFO Count */
  __IO uint32_t EPIDMATXCNT;                       /* !< (@ 0x00000208) EPI DMA Transmit Count */
       uint32_t RESERVED6;
  __IO uint32_t EPIIM;                             /* !< (@ 0x00000210) EPI Interrupt Mask */
  __IO uint32_t EPIRIS;                            /* !< (@ 0x00000214) EPI Raw Interrupt Status */
  __IO uint32_t EPIMIS;                            /* !< (@ 0x00000218) EPI Masked Interrupt Status */
  __IO uint32_t EPIEISC;                           /* !< (@ 0x0000021C) EPI Error and Interrupt Status and Clear */
} EPI_SDRAMCFG_Regs;

/*@}*/ /* end of group EPI_SDRAMCFG */



/******************************************************************************
* EPI Register Offsets
******************************************************************************/
#define EPI_CFG                                                (0x00000000U)
#define EPI_BAUD                                               (0x00000004U)
#define EPI_BAUD2                                              (0x00000008U)
#define EPI_EPISDRAMCFG                                        (0x00000010U)
#define EPI_EPIHB8CFG                                          (0x00000010U)
#define EPI_EPIHB16CFG                                         (0x00000010U)
#define EPI_EPIGPCFG                                           (0x00000010U)
#define EPI_CFG2                                               (0x00000014U)
#define EPI_ADDRMAP                                            (0x0000001CU)
#define EPI_RSIZE0                                             (0x00000020U)
#define EPI_RADDR0                                             (0x00000024U)
#define EPI_RPSTD0                                             (0x00000028U)
#define EPI_RSIZE1                                             (0x00000030U)
#define EPI_RADDR1                                             (0x00000034U)
#define EPI_RPSTD1                                             (0x00000038U)
#define EPI_STAT                                               (0x00000060U)
#define EPI_RFIFOCNT                                           (0x0000006CU)
#define EPI_READFIFO0                                          (0x00000070U)
#define EPI_READFIFO1                                          (0x00000074U)
#define EPI_READFIFO2                                          (0x00000078U)
#define EPI_READFIFO3                                          (0x0000007CU)
#define EPI_READFIFO4                                          (0x00000080U)
#define EPI_READFIFO5                                          (0x00000084U)
#define EPI_READFIFO6                                          (0x00000088U)
#define EPI_READFIFO7                                          (0x0000008CU)
#define EPI_FIFOLVL                                            (0x00000200U)
#define EPI_WFIFOCNT                                           (0x00000204U)
#define EPI_DMATXCNT                                           (0x00000208U)
#define EPI_IM                                                 (0x00000210U)
#define EPI_RIS                                                (0x00000214U)
#define EPI_MIS                                                (0x00000218U)
#define EPI_EISC                                               (0x0000021CU)
#define EPI_CFG3                                               (0x00000308U)
#define EPI_CFG4                                               (0x0000030CU)
#define EPI_TIME                                               (0x00000310U)
#define EPI_TIME2                                              (0x00000314U)
#define EPI_TIME3                                              (0x00000318U)
#define EPI_TIME4                                              (0x0000031CU)
#define EPI_HBPSRAM                                            (0x00000360U)


#if defined ( __CC_ARM )
#pragma no_anon_unions
#endif

/******************************************************************************
* EPI Register Control Bits
******************************************************************************/

/* EPI_CFG Bits */
/* EPI_CFG[MODE] Bits */
#define EPI_CFG_MODE_OFS                                          (0)                             /* !< MODE Offset */
#define EPI_CFG_MODE_MASK                                         ((uint32_t)0x0000000FU)         /* !< Mode Select */
#define EPI_CFG_MODE_CFG_MODE_GP                                  ((uint32_t)0x00000000U)         /* !< General Purpose. General-Purpose mode. Control, address, and data pins are configured using the EPIGPCFG and EPIGPCFG2 registers. */
#define EPI_CFG_MODE_CFG_MODE_SDRAM                               ((uint32_t)0x00000001U)         /* !< SDRAM. Supports SDR SDRAM. Control, address, and data pins are configured using the EPISDRAMCFG register. */
#define EPI_CFG_MODE_CFG_MODE_HB8                                 ((uint32_t)0x00000002U)         /* !< 8-Bit Host-Bus (HB8). Host-bus 8-bit interface (also known as the MCU interface). Control, address, and data pins are configured using the EPIHB8CFG and EPIHB8CFG2 registers. */
#define EPI_CFG_MODE_CFG_MODE_HB16                                ((uint32_t)0x00000003U)         /* !< 16-Bit Host-Bus (HB16). Host-bus 16-bit interface (standard SRAM). Control, address, and data pins are configured using the EPIHB16CFG and EPIHB16CFG2 registers. */
/* EPI_CFG[BLKEN] Bits */
#define EPI_CFG_BLKEN_OFS                                         (4)                             /* !< BLKEN Offset */
#define EPI_CFG_BLKEN_MASK                                        ((uint32_t)0x00000010U)         /* !< Block Enable */
#define EPI_CFG_BLKEN_CFG_EPI_DISABLE                             ((uint32_t)0x00000000U)         /* !< The EPI controller is disabled. */
#define EPI_CFG_BLKEN_CFG_EPI_ENABLE                              ((uint32_t)0x00000010U)         /* !< The EPI controller is enabled. */
/* EPI_CFG[INTDIV] Bits */
#define EPI_CFG_INTDIV_OFS                                        (8)                             /* !< INTDIV Offset */
#define EPI_CFG_INTDIV_MASK                                       ((uint32_t)0x00000100U)         /* !< Integer Clock Divider Enable */
#define EPI_CFG_INTDIV_CFG_BAUD_DIVIDE_FORMULA                    ((uint32_t)0x00000000U)         /* !< EPIBAUD register values create formula clock divide. */
#define EPI_CFG_INTDIV_CFG_BAUD_DIVIDE_INTEGER                    ((uint32_t)0x00000100U)         /* !< EPIBAUD register values create integer clock divide. */

/* EPI_BAUD Bits */
/* EPI_BAUD[COUNT0] Bits */
#define EPI_BAUD_COUNT0_OFS                                       (0)                             /* !< COUNT0 Offset */
#define EPI_BAUD_COUNT0_MASK                                      ((uint32_t)0x0000FFFFU)         /* !< Baud Rate Counter 0 */
/* EPI_BAUD[COUNT1] Bits */
#define EPI_BAUD_COUNT1_OFS                                       (16)                            /* !< COUNT1 Offset */
#define EPI_BAUD_COUNT1_MASK                                      ((uint32_t)0xFFFF0000U)         /* !< Baud Rate Counter 1 */

/* EPI_BAUD2 Bits */
/* EPI_BAUD2[COUNT0] Bits */
#define EPI_BAUD2_COUNT0_OFS                                      (0)                             /* !< COUNT0 Offset */
#define EPI_BAUD2_COUNT0_MASK                                     ((uint32_t)0x0000FFFFU)         /* !< CS2n Baud Rate Counter 0 */
/* EPI_BAUD2[COUNT1] Bits */
#define EPI_BAUD2_COUNT1_OFS                                      (16)                            /* !< COUNT1 Offset */
#define EPI_BAUD2_COUNT1_MASK                                     ((uint32_t)0xFFFF0000U)         /* !< CS3n Baud Rate Counter 1 */

/* EPI_EPIGPCFG Bits */
/* EPI_EPIGPCFG[DSIZE] Bits */
#define EPI_EPIGPCFG_DSIZE_OFS                                                  (0)                             /* !< DSIZE Offset */
#define EPI_EPIGPCFG_DSIZE_MASK                                                 ((uint32_t)0x00000003U)         /* !< Size of Data Bus */
#define EPI_EPIGPCFG_DSIZE_GPCFG_BUS_SIZE_8                                     ((uint32_t)0x00000000U)         /* !< 8 bits wide (EPI0S0 to EPI0S7) */
#define EPI_EPIGPCFG_DSIZE_GPCFG_BUS_SIZE_16                                    ((uint32_t)0x00000001U)         /* !< 16 bits wide (EPI0S0 to EPI0S15) */
#define EPI_EPIGPCFG_DSIZE_GPCFG_BUS_SIZE_24                                    ((uint32_t)0x00000002U)         /* !< 24 bits wide (EPI0S0 to EPI0S23) */
#define EPI_EPIGPCFG_DSIZE_GPCFG_BUS_SIZE_32                                    ((uint32_t)0x00000003U)         /* !< 32 bits wide (EPI0S0 to EPI0S31)This size may not be used with an EPI clock. This value is normally used for acquisition input and actuator control as well as other general-purpose uses that require 32 bits per direction. */
/* EPI_EPIGPCFG[ASIZE] Bits */
#define EPI_EPIGPCFG_ASIZE_OFS                                                  (4)                             /* !< ASIZE Offset */
#define EPI_EPIGPCFG_ASIZE_MASK                                                 ((uint32_t)0x00000030U)         /* !< Address Bus Size */
#define EPI_EPIGPCFG_ASIZE_GPCFG_ADDR_SIZE_NONE                                 ((uint32_t)0x00000000U)         /* !< No address */
#define EPI_EPIGPCFG_ASIZE_GPCFG_ADDR_SIZE_4                                    ((uint32_t)0x00000010U)         /* !< Up to 4 bits wide. */
#define EPI_EPIGPCFG_ASIZE_GPCFG_ADDR_SIZE_12                                   ((uint32_t)0x00000020U)         /* !< Up to 12 bits wide. This size cannot be used with 24-bit data. */
#define EPI_EPIGPCFG_ASIZE_GPCFG_ADDR_SIZE_20                                   ((uint32_t)0x00000030U)         /* !< Up to 20 bits wide. This size cannot be used with data sizes other than 8. */
/* EPI_EPIGPCFG[RD2CYC] Bits */
#define EPI_EPIGPCFG_RD2CYC_OFS                                                 (18)                            /* !< RD2CYC Offset */
#define EPI_EPIGPCFG_RD2CYC_MASK                                                ((uint32_t)0x00040000U)         /* !< 2-Cycle Reads */
#define EPI_EPIGPCFG_RD2CYC_GPCFG_READ_ONE_CYCLE                                ((uint32_t)0x00000000U)         /* !< Data is captured on the EPI clock cycle with READ strobe asserted. */
#define EPI_EPIGPCFG_RD2CYC_GPCFG_READ_TWO_CYCLE                                ((uint32_t)0x00040000U)         /* !< Reads are two EPI clock cycles, with address on one EPI clock cycle (with the RD strobe asserted) and data captured on the following EPI clock cycle (with the RD strobe de-asserted). The next address (if any) is in the cycle following. */
/* EPI_EPIGPCFG[WR2CYC] Bits */
#define EPI_EPIGPCFG_WR2CYC_OFS                                                 (19)                            /* !< WR2CYC Offset */
#define EPI_EPIGPCFG_WR2CYC_MASK                                                ((uint32_t)0x00080000U)         /* !< 2-Cycle Writes */
#define EPI_EPIGPCFG_WR2CYC_GPCFG_WRITE_ONE_CYCLE                               ((uint32_t)0x00000000U)         /* !< Data is output on the same EPI clock cycle as the address. */
#define EPI_EPIGPCFG_WR2CYC_GPCFG_WRITE_TWO_CYCLE                               ((uint32_t)0x00080000U)         /* !< Writes are two EPI clock cycles long, with address on one EPI clock cycle (with the WR strobe asserted) and data written on the following EPI clock cycle (with WR strobe de-asserted). The next address (if any) is in the cycle following. */
/* EPI_EPIGPCFG[FRMCNT] Bits */
#define EPI_EPIGPCFG_FRMCNT_OFS                                                 (22)                            /* !< FRMCNT Offset */
#define EPI_EPIGPCFG_FRMCNT_MASK                                                ((uint32_t)0x03C00000U)         /* !< Frame Count */
/* EPI_EPIGPCFG[FRM50] Bits */
#define EPI_EPIGPCFG_FRM50_OFS                                                  (26)                            /* !< FRM50 Offset */
#define EPI_EPIGPCFG_FRM50_MASK                                                 ((uint32_t)0x04000000U)         /* !< 50/50 Frame */
#define EPI_EPIGPCFG_FRM50_GPCFG_FRAME_PULSE                                    ((uint32_t)0x00000000U)         /* !< The FRAME signal is output as a single pulse, and then held low for the count. */
#define EPI_EPIGPCFG_FRM50_GPCFG_FRAME_50_50                                    ((uint32_t)0x04000000U)         /* !< The FRAME signal is output as 50/50 duty cycle using count (see FRMCNT). */
/* EPI_EPIGPCFG[RDYEN] Bits */
#define EPI_EPIGPCFG_RDYEN_OFS                                                  (28)                            /* !< RDYEN Offset */
#define EPI_EPIGPCFG_RDYEN_MASK                                                 ((uint32_t)0x10000000U)         /* !< Ready Enable */
#define EPI_EPIGPCFG_RDYEN_GPCFG_IRDY_NOT_USED                                  ((uint32_t)0x00000000U)         /* !< The external peripheral does not drive an iRDY signal and is assumed to be ready always. */
#define EPI_EPIGPCFG_RDYEN_GPCFG_IRDY_ENABLE                                    ((uint32_t)0x10000000U)         /* !< The external peripheral drives an iRDY signal into pin EPI0S27. */
/* EPI_EPIGPCFG[CLKGATE] Bits */
#define EPI_EPIGPCFG_CLKGATE_OFS                                                (30)                            /* !< CLKGATE Offset */
#define EPI_EPIGPCFG_CLKGATE_MASK                                               ((uint32_t)0x40000000U)         /* !< Clock Gated */
#define EPI_EPIGPCFG_CLKGATE_GPCFG_CLK_FREE_RUN_IDLE                            ((uint32_t)0x00000000U)         /* !< The EPI clock is free running. */
#define EPI_EPIGPCFG_CLKGATE_GPCFG_CLK_FORCE_LOW_IDLE                           ((uint32_t)0x40000000U)         /* !< The EPI clock is output only when there is data to write or read (current transaction); otherwise the EPI clock is held low. */
/* EPI_EPIGPCFG[CLKPIN] Bits */
#define EPI_EPIGPCFG_CLKPIN_OFS                                                 (31)                            /* !< CLKPIN Offset */
#define EPI_EPIGPCFG_CLKPIN_MASK                                                ((uint32_t)0x80000000U)         /* !< Clock Pin */
#define EPI_EPIGPCFG_CLKPIN_GPCFG_CLK_DISABLE                                   ((uint32_t)0x00000000U)         /* !< No clock output. */
#define EPI_EPIGPCFG_CLKPIN_GPCFG_CLK_ENABLE                                    ((uint32_t)0x80000000U)         /* !< EPI0S31 functions as the EPI clock output. */

/* EPI_ADDRMAP Bits */
/* EPI_ADDRMAP[ERADR] Bits */
#define EPI_ADDRMAP_ERADR_OFS                                     (0)                             /* !< ERADR Offset */
#define EPI_ADDRMAP_ERADR_MASK                                    ((uint32_t)0x00000003U)         /* !< External RAM Address */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_NO_MAP                         ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_MAP_60000000                   ((uint32_t)0x00000001U)         /* !< At 0x60000000 */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_MAP_80000000                   ((uint32_t)0x00000002U)         /* !< At 0x80000000 */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_DUAL_MAP                       ((uint32_t)0x00000003U)         /* !< Only to be used with Host Bus quad chip select. In quad chip select mode, CS0n maps to 0x60000000 and CS1n maps to 0x80000000. */
/* EPI_ADDRMAP[ERSZ] Bits */
#define EPI_ADDRMAP_ERSZ_OFS                                      (2)                             /* !< ERSZ Offset */
#define EPI_ADDRMAP_ERSZ_MASK                                     ((uint32_t)0x0000000CU)         /* !< External RAM Size */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_256                        ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_64K                        ((uint32_t)0x00000004U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_16M                        ((uint32_t)0x00000008U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_256M                       ((uint32_t)0x0000000CU)         /* !< 256 MB; lower address range: 0x0000000 to 0xFFFFFFF */
/* EPI_ADDRMAP[EPADR] Bits */
#define EPI_ADDRMAP_EPADR_OFS                                     (4)                             /* !< EPADR Offset */
#define EPI_ADDRMAP_EPADR_MASK                                    ((uint32_t)0x00000030U)         /* !< External Peripheral Address */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_NO_MAP                      ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_MAP_60000000                ((uint32_t)0x00000010U)         /* !< External Peripheral (EPADR): maps to 0xA0000000 | External RAM (ERADR): same bit value maps to 0x60000000 (not supported on AM13E2x) */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_MAP_80000000                ((uint32_t)0x00000020U)         /* !< External Peripheral (EPADR): maps to 0xC0000000 | External RAM (ERADR): same bit value maps to 0x80000000 */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_DUAL_MAP                    ((uint32_t)0x00000030U)         /* !< Only to be used with Host Bus quad chip select. In quad chip select mode, CS2n maps to 0xA0000000 and CS3n maps to 0xC0000000. */
/* EPI_ADDRMAP[EPSZ] Bits */
#define EPI_ADDRMAP_EPSZ_OFS                                      (6)                             /* !< EPSZ Offset */
#define EPI_ADDRMAP_EPSZ_MASK                                     ((uint32_t)0x000000C0U)         /* !< External Peripheral Size */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_256                     ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_64K                     ((uint32_t)0x00000040U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_16M                     ((uint32_t)0x00000080U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_256M                    ((uint32_t)0x000000C0U)         /* !< 256 MB; lower address range: 0x0000000 to 0xFFFFFFF */
/* EPI_ADDRMAP[ECADR] Bits */
#define EPI_ADDRMAP_ECADR_OFS                                     (8)                             /* !< ECADR Offset */
#define EPI_ADDRMAP_ECADR_MASK                                    ((uint32_t)0x00000300U)         /* !< External Code Address */
#define EPI_ADDRMAP_ECADR_ADDR_CODE_NO_MAP                        ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_ECADR_ADDR_CODE_MAP_10000000                  ((uint32_t)0x00000100U)         /* !< At 0x10000000 */
/* EPI_ADDRMAP[ECSZ] Bits */
#define EPI_ADDRMAP_ECSZ_OFS                                      (10)                            /* !< ECSZ Offset */
#define EPI_ADDRMAP_ECSZ_MASK                                     ((uint32_t)0x00000C00U)         /* !< External Code Size */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_256                       ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_64K                       ((uint32_t)0x00000400U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_16M                       ((uint32_t)0x00000800U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_256M                      ((uint32_t)0x00000C00U)         /* !< 256MB; lower address range: 0x0000000 to 0x0FFFFFFF */

/* EPI_RSIZE0 Bits */
/* EPI_RSIZE0[SIZE] Bits */
#define EPI_RSIZE0_SIZE_OFS                                       (0)                             /* !< SIZE Offset */
#define EPI_RSIZE0_SIZE_MASK                                      ((uint32_t)0x00000003U)         /* !< Current Size */
#define EPI_RSIZE0_SIZE_SIZE_8_BIT                                ((uint32_t)0x00000001U)         /* !< Byte (8 bits) */
#define EPI_RSIZE0_SIZE_SIZE_16_BIT                               ((uint32_t)0x00000002U)         /* !< Half-word (16 bits) */
#define EPI_RSIZE0_SIZE_SIZE_32_BIT                               ((uint32_t)0x00000003U)         /* !< Word (32 bits) */

/* EPI_RADDR0 Bits */
/* EPI_RADDR0[ADDR] Bits */
#define EPI_RADDR0_ADDR_OFS                                       (0)                             /* !< ADDR Offset */
#define EPI_RADDR0_ADDR_MASK                                      ((uint32_t)0xFFFFFFFFU)         /* !< Current Address */

/* EPI_RPSTD0 Bits */
/* EPI_RPSTD0[POSTCNT] Bits */
#define EPI_RPSTD0_POSTCNT_OFS                                    (0)                             /* !< POSTCNT Offset */
#define EPI_RPSTD0_POSTCNT_MASK                                   ((uint32_t)0x00001FFFU)         /* !< Post Count */

/* EPI_RSIZE1 Bits */
/* EPI_RSIZE1[SIZE] Bits */
#define EPI_RSIZE1_SIZE_OFS                                       (0)                             /* !< SIZE Offset */
#define EPI_RSIZE1_SIZE_MASK                                      ((uint32_t)0x00000003U)         /* !< Current Size */
#define EPI_RSIZE1_SIZE_SIZE_8_BIT                                ((uint32_t)0x00000001U)         /* !< Byte (8 bits) */
#define EPI_RSIZE1_SIZE_SIZE_16_BIT                               ((uint32_t)0x00000002U)         /* !< Half-word (16 bits) */
#define EPI_RSIZE1_SIZE_SIZE_32_BIT                               ((uint32_t)0x00000003U)         /* !< Word (32 bits) */

/* EPI_RADDR1 Bits */
/* EPI_RADDR1[ADDR] Bits */
#define EPI_RADDR1_ADDR_OFS                                       (0)                             /* !< ADDR Offset */
#define EPI_RADDR1_ADDR_MASK                                      ((uint32_t)0xFFFFFFFFU)         /* !< Current Address */

/* EPI_RPSTD1 Bits */
/* EPI_RPSTD1[POSTCNT] Bits */
#define EPI_RPSTD1_POSTCNT_OFS                                    (0)                             /* !< POSTCNT Offset */
#define EPI_RPSTD1_POSTCNT_MASK                                   ((uint32_t)0x00001FFFU)         /* !< Post Count */

/* EPI_STAT Bits */
/* EPI_STAT[ACTIVE] Bits */
#define EPI_STAT_ACTIVE_OFS                                       (0)                             /* !< ACTIVE Offset */
#define EPI_STAT_ACTIVE_MASK                                      ((uint32_t)0x00000001U)         /* !< Register Active */
#define EPI_STAT_ACTIVE_STATUS_NON_BLOCK_READ_STD0                ((uint32_t)0x00000000U)         /* !< If NBRBUSY is set, the EPIRPSTD0 register is active.If the NBRBUSY bit is clear, then neither EPIRPSTDx register is active. */
#define EPI_STAT_ACTIVE_STATUS_NON_BLOCK_READ_STD1                ((uint32_t)0x00000001U)         /* !< The EPIRPSTD1 register is active. */
/* EPI_STAT[NBRBUSY] Bits */
#define EPI_STAT_NBRBUSY_OFS                                      (4)                             /* !< NBRBUSY Offset */
#define EPI_STAT_NBRBUSY_MASK                                     ((uint32_t)0x00000010U)         /* !< Non-Blocking Read Busy */
#define EPI_STAT_NBRBUSY_STATUS_NON_BLOCK_READ_FREE               ((uint32_t)0x00000000U)         /* !< The external interface is not performing a non-blocking read. */
#define EPI_STAT_NBRBUSY_STATUS_NON_BLOCK_READ_BUSY               ((uint32_t)0x00000010U)         /* !< The external interface is performing a non-blocking read, or if the non-blocking read is paused due to a write. */
/* EPI_STAT[WBUSY] Bits */
#define EPI_STAT_WBUSY_OFS                                        (5)                             /* !< WBUSY Offset */
#define EPI_STAT_WBUSY_MASK                                       ((uint32_t)0x00000020U)         /* !< Write Busy */
#define EPI_STAT_WBUSY_STATUS_WRITE_FREE                          ((uint32_t)0x00000000U)         /* !< The external interface is not performing a write. */
#define EPI_STAT_WBUSY_STATUS_WRITE_BUSY                          ((uint32_t)0x00000020U)         /* !< The external interface is performing a write. */
/* EPI_STAT[INITSEQ] Bits */
#define EPI_STAT_INITSEQ_OFS                                      (6)                             /* !< INITSEQ Offset */
#define EPI_STAT_INITSEQ_MASK                                     ((uint32_t)0x00000040U)         /* !< Initialization Sequence */
#define EPI_STAT_INITSEQ_STATUS_SDRAM_INIT_OKAY                   ((uint32_t)0x00000000U)         /* !< The SDRAM interface is not in the wakeup period. */
#define EPI_STAT_INITSEQ_STATUS_SDRAM_INIT_BUSY                   ((uint32_t)0x00000040U)         /* !< The SDRAM interface is running through the wakeup period (greater than 100 microseconds).If an attempt is made to read or write the SDRAM during this period, the access is held off until the wakeup period is complete. */
/* EPI_STAT[XFEMPTY] Bits */
#define EPI_STAT_XFEMPTY_OFS                                      (7)                             /* !< XFEMPTY Offset */
#define EPI_STAT_XFEMPTY_MASK                                     ((uint32_t)0x00000080U)         /* !< External FIFO Empty */
#define EPI_STAT_XFEMPTY_STATUS_EXTERNAL_FIFO_OKAY                ((uint32_t)0x00000000U)         /* !< The XFIFO is not signaling as empty. */
#define EPI_STAT_XFEMPTY_STATUS_EXTERNAL_FIFO_EMPTY               ((uint32_t)0x00000080U)         /* !< The XFIFO is signaling as empty (the FIFO empty signal is high). Attempts to read in this case are stalled until the XFIFO empty signal goes low or the counter times out as specified by the MAXWAIT field. */
/* EPI_STAT[XFFULL] Bits */
#define EPI_STAT_XFFULL_OFS                                       (8)                             /* !< XFFULL Offset */
#define EPI_STAT_XFFULL_MASK                                      ((uint32_t)0x00000100U)         /* !< External FIFO Full */
#define EPI_STAT_XFFULL_STATUS_EXTERNAL_FIFO_OKAY                 ((uint32_t)0x00000000U)         /* !< The XFIFO is not signaling as full. */
#define EPI_STAT_XFFULL_STATUS_EXTERNAL_FIFO_FULL                 ((uint32_t)0x00000100U)         /* !< The XFIFO is signaling as full (the FIFO full signal is high). Attempts to write in this case are stalled until the XFIFO full signal goes low or the counter times out as specified by the MAXWAIT field. */
/* EPI_STAT[CELOW] Bits */
#define EPI_STAT_CELOW_OFS                                        (9)                             /* !< CELOW Offset */
#define EPI_STAT_CELOW_MASK                                       ((uint32_t)0x00000200U)         /* !< Clock Enable Low */
#define EPI_STAT_CELOW_STATUS_CLK_GATE_OFF                        ((uint32_t)0x00000000U)         /* !< The external device is not gating the clock. */
#define EPI_STAT_CELOW_STATUS_CLK_GATE_ON                         ((uint32_t)0x00000200U)         /* !< The external device is gating the clock (iRDY is low). Attempts to read or write in this situation are stalled until the clock is enabled or the counter times out as specified by the MAXWAIT field. */

/* EPI_RFIFOCNT Bits */
/* EPI_RFIFOCNT[COUNT] Bits */
#define EPI_RFIFOCNT_COUNT_OFS                                    (0)                             /* !< COUNT Offset */
#define EPI_RFIFOCNT_COUNT_MASK                                   ((uint32_t)0x0000000FU)         /* !< FIFO Count. */

/* EPI_READFIFO0 Bits */
/* EPI_READFIFO0[DATA] Bits */
#define EPI_READFIFO0_DATA_OFS                                    (0)                             /* !< DATA Offset */
#define EPI_READFIFO0_DATA_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO1 Bits */
/* EPI_READFIFO1[DATA] Bits */
#define EPI_READFIFO1_DATA_OFS                                    (0)                             /* !< DATA Offset */
#define EPI_READFIFO1_DATA_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO2 Bits */
/* EPI_READFIFO2[DATA] Bits */
#define EPI_READFIFO2_DATA_OFS                                    (0)                             /* !< DATA Offset */
#define EPI_READFIFO2_DATA_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO3 Bits */
/* EPI_READFIFO3[DATA] Bits */
#define EPI_READFIFO3_DATA_OFS                                    (0)                             /* !< DATA Offset */
#define EPI_READFIFO3_DATA_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO4 Bits */
/* EPI_READFIFO4[DATA] Bits */
#define EPI_READFIFO4_DATA_OFS                                    (0)                             /* !< DATA Offset */
#define EPI_READFIFO4_DATA_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO5 Bits */
/* EPI_READFIFO5[DATA] Bits */
#define EPI_READFIFO5_DATA_OFS                                    (0)                             /* !< DATA Offset */
#define EPI_READFIFO5_DATA_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO6 Bits */
/* EPI_READFIFO6[DATA] Bits */
#define EPI_READFIFO6_DATA_OFS                                    (0)                             /* !< DATA Offset */
#define EPI_READFIFO6_DATA_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO7 Bits */
/* EPI_READFIFO7[DATA] Bits */
#define EPI_READFIFO7_DATA_OFS                                    (0)                             /* !< DATA Offset */
#define EPI_READFIFO7_DATA_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_FIFOLVL Bits */
/* EPI_FIFOLVL[RDFIFO] Bits */
#define EPI_FIFOLVL_RDFIFO_OFS                                    (0)                             /* !< RDFIFO Offset */
#define EPI_FIFOLVL_RDFIFO_MASK                                   ((uint32_t)0x00000007U)         /* !< Read FIFO */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_1_ENTRY_TRIG_READ              ((uint32_t)0x00000001U)         /* !< Trigger when there are 1 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_2_ENTRY_TRIG_READ              ((uint32_t)0x00000002U)         /* !< Trigger when there are 2 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_4_ENTRY_TRIG_READ              ((uint32_t)0x00000003U)         /* !< Trigger when there are 4 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_6_ENTRY_TRIG_READ              ((uint32_t)0x00000004U)         /* !< Trigger when there are 6 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_7_ENTRY_TRIG_READ              ((uint32_t)0x00000005U)         /* !< Trigger when there are 7 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_8_ENTRY_TRIG_READ              ((uint32_t)0x00000006U)         /* !< Trigger when there are 8 entries in the NBRFIFO. */
/* EPI_FIFOLVL[WRFIFO] Bits */
#define EPI_FIFOLVL_WRFIFO_OFS                                    (4)                             /* !< WRFIFO Offset */
#define EPI_FIFOLVL_WRFIFO_MASK                                   ((uint32_t)0x00000070U)         /* !< Write FIFO */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_WRFIFO_EMPTY_TRIG_WRITE        ((uint32_t)0x00000000U)         /* !< Interrupt is triggered while WRFIFO is empty. It will be deasserted when not empty. This encoding is optimized for burst of 4 writes. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_2_ENTRY_TRIG_WRITE             ((uint32_t)0x00000020U)         /* !< Interrupt is triggered until there are only two slots available. Thus, trigger is deasserted when there are two WRFIFO entries present. This configuration is optimized for bursts of 2. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_1_ENTRY_TRIG_WRITE             ((uint32_t)0x00000030U)         /* !< Interrupt is triggered until there is one WRFIFO entry available. This configuration expects only single writes. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_NOT_FULL_TRIG_WRITE            ((uint32_t)0x00000040U)         /* !< Trigger interrupt when WRFIFO is not full, meaning trigger will continue to assert until there are four entries in the WRFIFO. */
/* EPI_FIFOLVL[RSERR] Bits */
#define EPI_FIFOLVL_RSERR_OFS                                     (16)                            /* !< RSERR Offset */
#define EPI_FIFOLVL_RSERR_MASK                                    ((uint32_t)0x00010000U)         /* !< Read Stall Error */
#define EPI_FIFOLVL_RSERR_FIFOLVL_READ_STALL_ERR_INT_DISABLE      ((uint32_t)0x00000000U)         /* !< The Read Stalled error interrupt is disabled. Reads behave as normal and are stalled until any preceding writes have completed and the read has returned a result. */
#define EPI_FIFOLVL_RSERR_FIFOLVL_READ_STALL_ERR_INT_ENABLE       ((uint32_t)0x00010000U)         /* !< This bit enables the Read Stalled error interrupt (RSTALL in the EPIEISC register) to be generated when a read is attempted and the WFIFO is not empty. The read is still stalled during the time the WFIFO drains, but this error notifies the application that this excess delay has occurred. */
/* EPI_FIFOLVL[WFERR] Bits */
#define EPI_FIFOLVL_WFERR_OFS                                     (17)                            /* !< WFERR Offset */
#define EPI_FIFOLVL_WFERR_MASK                                    ((uint32_t)0x00020000U)         /* !< Write Full Error */
#define EPI_FIFOLVL_WFERR_FIFOLVL_WRITE_FULL_ERR_INT_DISABLE      ((uint32_t)0x00000000U)         /* !< The Write Full error interrupt is disabled. Writes are stalled when the WFIFO is full until a space becomes available but an error is not generated. Note that the Cortex-M4 write buffer may hide that stall if no other memory transactions are attempted during that time. */
#define EPI_FIFOLVL_WFERR_FIFOLVL_WRITE_FULL_ERR_INT_ENABLE       ((uint32_t)0x00020000U)         /* !< This bit enables the Write Full error interrupt (WTFULL in the EPIEISC register) to be generated when a write is attempted and the WFIFO is full. The write stalls until a WFIFO entry becomes available. */

/* EPI_WFIFOCNT Bits */
/* EPI_WFIFOCNT[WTAV] Bits */
#define EPI_WFIFOCNT_WTAV_OFS                                     (0)                             /* !< WTAV Offset */
#define EPI_WFIFOCNT_WTAV_MASK                                    ((uint32_t)0x00000007U)         /* !< Available Write Transactions. */

/* EPI_DMATXCNT Bits */
/* EPI_DMATXCNT[TXCNT] Bits */
#define EPI_DMATXCNT_TXCNT_OFS                                    (0)                             /* !< TXCNT Offset */
#define EPI_DMATXCNT_TXCNT_MASK                                   ((uint32_t)0x0000FFFFU)         /* !< DMA Count. */

/* EPI_IM Bits */
/* EPI_IM[ERRIM] Bits */
#define EPI_IM_ERRIM_OFS                                          (0)                             /* !< ERRIM Offset */
#define EPI_IM_ERRIM_MASK                                         ((uint32_t)0x00000001U)         /* !< Error Interrupt Mask */
#define EPI_IM_ERRIM_IM_ERR_MASK                                  ((uint32_t)0x00000000U)         /* !< ERRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_ERRIM_IM_ERR                                       ((uint32_t)0x00000001U)         /* !< ERRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[RDIM] Bits */
#define EPI_IM_RDIM_OFS                                           (1)                             /* !< RDIM Offset */
#define EPI_IM_RDIM_MASK                                          ((uint32_t)0x00000002U)         /* !< Read FIFO Full Interrupt Mask */
#define EPI_IM_RDIM_IM_RD_MASK                                    ((uint32_t)0x00000000U)         /* !< RDRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_RDIM_IM_RD                                         ((uint32_t)0x00000002U)         /* !< RDRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[WRIM] Bits */
#define EPI_IM_WRIM_OFS                                           (2)                             /* !< WRIM Offset */
#define EPI_IM_WRIM_MASK                                          ((uint32_t)0x00000004U)         /* !< Write FIFO Empty Interrupt Mask */
#define EPI_IM_WRIM_IM_WR_MASK                                    ((uint32_t)0x00000000U)         /* !< WRRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_WRIM_IM_WR                                         ((uint32_t)0x00000004U)         /* !< WRRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[DMARDIM] Bits */
#define EPI_IM_DMARDIM_OFS                                        (3)                             /* !< DMARDIM Offset */
#define EPI_IM_DMARDIM_MASK                                       ((uint32_t)0x00000008U)         /* !< Read uDMA Interrupt Mask */
#define EPI_IM_DMARDIM_IM_DMARD_MASK                              ((uint32_t)0x00000000U)         /* !< DMARDRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_DMARDIM_IM_DMARD                                   ((uint32_t)0x00000008U)         /* !< DMARDRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[DMAWRIM] Bits */
#define EPI_IM_DMAWRIM_OFS                                        (4)                             /* !< DMAWRIM Offset */
#define EPI_IM_DMAWRIM_MASK                                       ((uint32_t)0x00000010U)         /* !< Write uDMA Interrupt Mask */
#define EPI_IM_DMAWRIM_IM_DMAWR_MASK                              ((uint32_t)0x00000000U)         /* !< DMAWRRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_DMAWRIM_IM_DMAWR                                   ((uint32_t)0x00000010U)         /* !< DMAWRRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */

/* EPI_RIS Bits */
/* EPI_RIS[ERRRIS] Bits */
#define EPI_RIS_ERRRIS_OFS                                        (0)                             /* !< ERRRIS Offset */
#define EPI_RIS_ERRRIS_MASK                                       ((uint32_t)0x00000001U)         /* !< Error Raw Interrupt Stat Error Raw Interrupt Status */
#define EPI_RIS_ERRRIS_RIS_ERR_CLR                                ((uint32_t)0x00000000U)         /* !< An error has not occurred. */
#define EPI_RIS_ERRRIS_RIS_ERR                                    ((uint32_t)0x00000001U)         /* !< A WFIFO Full, a Read Stalled, or a Timeout error has occurred. To determine which error occurred, read the status of the EPI Error Interrupt Status and Clear (EPIEISC) register. This bit is cleared by writing a 1 to the bit in the EPIEISC register that caused the interrupt. */
/* EPI_RIS[RDRIS] Bits */
#define EPI_RIS_RDRIS_OFS                                         (1)                             /* !< RDRIS Offset */
#define EPI_RIS_RDRIS_MASK                                        ((uint32_t)0x00000002U)         /* !< Read Raw Interrupt Status */
#define EPI_RIS_RDRIS_RIS_RD_CLR                                  ((uint32_t)0x00000000U)         /* !< The number of valid entries in the NBRFIFO is below the trigger range specified by the RDFIFO field in the EPIFIFOLVL register. */
#define EPI_RIS_RDRIS_RIS_RD                                      ((uint32_t)0x00000002U)         /* !< The number of valid entries in the NBRFIFO is in the trigger range specified by the RDFIFO field in the EPIFIFOLVL register. */
/* EPI_RIS[WRRIS] Bits */
#define EPI_RIS_WRRIS_OFS                                         (2)                             /* !< WRRIS Offset */
#define EPI_RIS_WRRIS_MASK                                        ((uint32_t)0x00000004U)         /* !< Write Raw Interrupt Status */
#define EPI_RIS_WRRIS_RIS_WR_CLR                                  ((uint32_t)0x00000000U)         /* !< The number of available entries in the WFIFO is above the range specified by the WRFIFO field in the EPIFIFOLVL register. */
#define EPI_RIS_WRRIS_RIS_WR                                      ((uint32_t)0x00000004U)         /* !< The number of available entries in the WFIFO is within the trigger range specified by the WRFIFO field in the EPIFIFOLVL register. */
/* EPI_RIS[DMARDRIS] Bits */
#define EPI_RIS_DMARDRIS_OFS                                      (3)                             /* !< DMARDRIS Offset */
#define EPI_RIS_DMARDRIS_MASK                                     ((uint32_t)0x00000008U)         /* !< Read uDMA Raw Interrupt Status */
#define EPI_RIS_DMARDRIS_RIS_DMARD_CLR                            ((uint32_t)0x00000000U)         /* !< The read uDMA has not completed. */
#define EPI_RIS_DMARDRIS_RIS_DMARD                                ((uint32_t)0x00000008U)         /* !< The read uDMA has completed. */
/* EPI_RIS[DMAWRRIS] Bits */
#define EPI_RIS_DMAWRRIS_OFS                                      (4)                             /* !< DMAWRRIS Offset */
#define EPI_RIS_DMAWRRIS_MASK                                     ((uint32_t)0x00000010U)         /* !< Write uDMA Raw Interrupt Status */
#define EPI_RIS_DMAWRRIS_RIS_DMAWR_CLR                            ((uint32_t)0x00000000U)         /* !< The write uDMA has not completed. */
#define EPI_RIS_DMAWRRIS_RIS_DMAWR                                ((uint32_t)0x00000010U)         /* !< The write uDMA has completed. */

/* EPI_MIS Bits */
/* EPI_MIS[ERRMIS] Bits */
#define EPI_MIS_ERRMIS_OFS                                        (0)                             /* !< ERRMIS Offset */
#define EPI_MIS_ERRMIS_MASK                                       ((uint32_t)0x00000001U)         /* !< Error Masked Interrupt Status */
#define EPI_MIS_ERRMIS_MIS_ERR_CLR                                ((uint32_t)0x00000000U)         /* !< An error has not occurred or the interrupt is masked. */
#define EPI_MIS_ERRMIS_MIS_ERR                                    ((uint32_t)0x00000001U)         /* !< A WFIFO Full, a Read Stalled, or a Timeout error has occurred and the ERIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[RDMIS] Bits */
#define EPI_MIS_RDMIS_OFS                                         (1)                             /* !< RDMIS Offset */
#define EPI_MIS_RDMIS_MASK                                        ((uint32_t)0x00000002U)         /* !< Read Masked Interrupt Status */
#define EPI_MIS_RDMIS_MIS_RD_CLR                                  ((uint32_t)0x00000000U)         /* !< The number of valid entries in the NBRFIFO is below the range specified by the trigger level or the interrupt is masked. */
#define EPI_MIS_RDMIS_MIS_RD                                      ((uint32_t)0x00000002U)         /* !< The number of valid entries in the NBRFIFO is within the range specified by the trigger level (the RDFIFO field in the EPIFIFOLVL register) and the RDIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[WRMIS] Bits */
#define EPI_MIS_WRMIS_OFS                                         (2)                             /* !< WRMIS Offset */
#define EPI_MIS_WRMIS_MASK                                        ((uint32_t)0x00000004U)         /* !< Write Masked Interrupt Status */
#define EPI_MIS_WRMIS_MIS_WR_CLR                                  ((uint32_t)0x00000000U)         /* !< The number of available entries in the WFIFO is above the range specified by the trigger level or the interrupt is masked. */
#define EPI_MIS_WRMIS_MIS_WR                                      ((uint32_t)0x00000004U)         /* !< The number of available entries in the WFIFO is within the range specified by the trigger level (the WRFIFO field in the EPIFIFOLVL register) and the WRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[DMARDMIS] Bits */
#define EPI_MIS_DMARDMIS_OFS                                      (3)                             /* !< DMARDMIS Offset */
#define EPI_MIS_DMARDMIS_MASK                                     ((uint32_t)0x00000008U)         /* !< Read uDMA Masked Interrupt Status. */
#define EPI_MIS_DMARDMIS_MIS_DMARD_CLR                            ((uint32_t)0x00000000U)         /* !< The read uDMA has not completed or the interrupt is masked. */
#define EPI_MIS_DMARDMIS_MIS_DMARD                                ((uint32_t)0x00000008U)         /* !< The read uDMA has completed and the DMAWRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[DMAWRMIS] Bits */
#define EPI_MIS_DMAWRMIS_OFS                                      (4)                             /* !< DMAWRMIS Offset */
#define EPI_MIS_DMAWRMIS_MASK                                     ((uint32_t)0x00000010U)         /* !< Write uDMA Masked Interrupt Status. */
#define EPI_MIS_DMAWRMIS_MIS_DMAWR_CLR                            ((uint32_t)0x00000000U)         /* !< The write uDMA has not completed or the interrupt is masked. */
#define EPI_MIS_DMAWRMIS_MIS_DMAWR                                ((uint32_t)0x00000010U)         /* !< The write uDMA has completed and the DMAWRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */

/* EPI_EISC Bits */
/* EPI_EISC[TOUT] Bits */
#define EPI_EISC_TOUT_OFS                                         (0)                             /* !< TOUT Offset */
#define EPI_EISC_TOUT_MASK                                        ((uint32_t)0x00000001U)         /* !< Timeout Error. */
#define EPI_EISC_TOUT_EISC_TOUT_CLEAR                             ((uint32_t)0x00000000U)         /* !< No timeout error has occurred. */
#define EPI_EISC_TOUT_EISC_TOUT                                   ((uint32_t)0x00000001U)         /* !< A timeout error has occurred. */
/* EPI_EISC[RSTALL] Bits */
#define EPI_EISC_RSTALL_OFS                                       (1)                             /* !< RSTALL Offset */
#define EPI_EISC_RSTALL_MASK                                      ((uint32_t)0x00000002U)         /* !< Read Stalled Error. */
#define EPI_EISC_RSTALL_EISC_RSTALL_CLEAR                         ((uint32_t)0x00000000U)         /* !< The RSERR bit is not enabled or no pending reads are stalled. */
#define EPI_EISC_RSTALL_EISC_RSTALL                               ((uint32_t)0x00000002U)         /* !< The RSERR bit is enabled and a pending read is stalled due to writes in the WFIFO. */
/* EPI_EISC[WTFULL] Bits */
#define EPI_EISC_WTFULL_OFS                                       (2)                             /* !< WTFULL Offset */
#define EPI_EISC_WTFULL_MASK                                      ((uint32_t)0x00000004U)         /* !< Write FIFO Full Error. */
#define EPI_EISC_WTFULL_EISC_WTFULL_CLEAR                         ((uint32_t)0x00000000U)         /* !< The WFERR bit is not enabled or no writes are stalled. */
#define EPI_EISC_WTFULL_EISC_WTFULL                               ((uint32_t)0x00000004U)         /* !< The WFERR bit is enabled and a write is stalled due to the WFIFO being full. */
/* EPI_EISC[DMARDIC] Bits */
#define EPI_EISC_DMARDIC_OFS                                      (3)                             /* !< DMARDIC Offset */
#define EPI_EISC_DMARDIC_MASK                                     ((uint32_t)0x00000008U)         /* !< Read uDMA Interrupt Clear. */
/* EPI_EISC[DMAWRIC] Bits */
#define EPI_EISC_DMAWRIC_OFS                                      (4)                             /* !< DMAWRIC Offset */
#define EPI_EISC_DMAWRIC_MASK                                     ((uint32_t)0x00000010U)         /* !< Write uDMA Interrupt Clear. */

/* EPI_CFG Bits */
/* EPI_CFG[MODE] Bits */
#define EPI_CFG_MODE_OFS                                        (0)                             /* !< MODE Offset */
#define EPI_CFG_MODE_MASK                                       ((uint32_t)0x0000000FU)         /* !< Mode Select */
#define EPI_CFG_MODE_CFG_MODE_GP                                ((uint32_t)0x00000000U)         /* !< General Purpose. General-Purpose mode. Control, address, and data pins are configured using the EPIGPCFG and EPIGPCFG2 registers. */
#define EPI_CFG_MODE_CFG_MODE_SDRAM                             ((uint32_t)0x00000001U)         /* !< SDRAM. Supports SDR SDRAM. Control, address, and data pins are configured using the EPISDRAMCFG register. */
#define EPI_CFG_MODE_CFG_MODE_HB8                               ((uint32_t)0x00000002U)         /* !< 8-Bit Host-Bus (HB8). Host-bus 8-bit interface (also known as the MCU interface). Control, address, and data pins are configured using the EPIHB8CFG and EPIHB8CFG2 registers. */
#define EPI_CFG_MODE_CFG_MODE_HB16                              ((uint32_t)0x00000003U)         /* !< 16-Bit Host-Bus (HB16). Host-bus 16-bit interface (standard SRAM). Control, address, and data pins are configured using the EPIHB16CFG and EPIHB16CFG2 registers. */
/* EPI_CFG[BLKEN] Bits */
#define EPI_CFG_BLKEN_OFS                                       (4)                             /* !< BLKEN Offset */
#define EPI_CFG_BLKEN_MASK                                      ((uint32_t)0x00000010U)         /* !< Block Enable */
#define EPI_CFG_BLKEN_CFG_EPI_DISABLE                           ((uint32_t)0x00000000U)         /* !< The EPI controller is disabled. */
#define EPI_CFG_BLKEN_CFG_EPI_ENABLE                            ((uint32_t)0x00000010U)         /* !< The EPI controller is enabled. */
/* EPI_CFG[INTDIV] Bits */
#define EPI_CFG_INTDIV_OFS                                      (8)                             /* !< INTDIV Offset */
#define EPI_CFG_INTDIV_MASK                                     ((uint32_t)0x00000100U)         /* !< Integer Clock Divider Enable */
#define EPI_CFG_INTDIV_CFG_BAUD_DIVIDE_FORMULA                  ((uint32_t)0x00000000U)         /* !< EPIBAUD register values create formula clock divide. */
#define EPI_CFG_INTDIV_CFG_BAUD_DIVIDE_INTEGER                  ((uint32_t)0x00000100U)         /* !< EPIBAUD register values create integer clock divide. */

/* EPI_BAUD Bits */
/* EPI_BAUD[COUNT0] Bits */
#define EPI_BAUD_COUNT0_OFS                                     (0)                             /* !< COUNT0 Offset */
#define EPI_BAUD_COUNT0_MASK                                    ((uint32_t)0x0000FFFFU)         /* !< Baud Rate Counter 0 */
/* EPI_BAUD[COUNT1] Bits */
#define EPI_BAUD_COUNT1_OFS                                     (16)                            /* !< COUNT1 Offset */
#define EPI_BAUD_COUNT1_MASK                                    ((uint32_t)0xFFFF0000U)         /* !< Baud Rate Counter 1 */

/* EPI_BAUD2 Bits */
/* EPI_BAUD2[COUNT0] Bits */
#define EPI_BAUD2_COUNT0_OFS                                    (0)                             /* !< COUNT0 Offset */
#define EPI_BAUD2_COUNT0_MASK                                   ((uint32_t)0x0000FFFFU)         /* !< CS2n Baud Rate Counter 0 */
/* EPI_BAUD2[COUNT1] Bits */
#define EPI_BAUD2_COUNT1_OFS                                    (16)                            /* !< COUNT1 Offset */
#define EPI_BAUD2_COUNT1_MASK                                   ((uint32_t)0xFFFF0000U)         /* !< CS3n Baud Rate Counter 1 */

/* EPI_EPIHB16CFG Bits */
/* EPI_EPIHB16CFG[MODE] Bits */
#define EPI_EPIHB16CFG_MODE_OFS                                                 (0)                             /* !< MODE Offset */
#define EPI_EPIHB16CFG_MODE_MASK                                                ((uint32_t)0x00000003U)         /* !< Host Bus Sub-Mode */
#define EPI_EPIHB16CFG_MODE_HB16CFG_ADMUX                                       ((uint32_t)0x00000000U)         /* !< ADMUX - AD[15:0]Data and Address are muxed. */
#define EPI_EPIHB16CFG_MODE_HB16CFG_ADNONMUX                                    ((uint32_t)0x00000001U)         /* !< ADNONMUX - D[15:0]Data and address are separate. This mode is not practical in HB16 mode for normal peripherals because there are generally not enough address bits available. */
#define EPI_EPIHB16CFG_MODE_HB16CFG_CONT_READ                                   ((uint32_t)0x00000002U)         /* !< Continuous Read - D[15:0]This mode is the same as ADNONMUX, but uses address switch for multiple reads instead of OEn strobing. This mode is not practical in HB16 mode for normal SRAMs because there are generally not enough address bits available. */
#define EPI_EPIHB16CFG_MODE_HB16CFG_XFIFO                                       ((uint32_t)0x00000003U)         /* !< XFIFO - D[15:0]This mode adds XFIFO controls with sense of XFIFO full and XFIFO empty. This mode uses no address or ALE.Note that the XFIFO can only be used in asynchronous mode. */
/* EPI_EPIHB16CFG[BSEL] Bits */
#define EPI_EPIHB16CFG_BSEL_OFS                                                 (2)                             /* !< BSEL Offset */
#define EPI_EPIHB16CFG_BSEL_MASK                                                ((uint32_t)0x00000004U)         /* !< Byte Select Configuration */
#define EPI_EPIHB16CFG_BSEL_HB16CFG_NO_BYTE_SELECTS                             ((uint32_t)0x00000000U)         /* !< No Byte SelectsData is read and written as 16 bits. */
#define EPI_EPIHB16CFG_BSEL_HB16CFG_ENABLE_BYLE_SELECT                          ((uint32_t)0x00000004U)         /* !< Enable Byte SelectsTwo EPI signals function as byte select signals to allow 8-bit transfers. See for details on which EPI signals are used. */
/* EPI_EPIHB16CFG[RDWS] Bits */
#define EPI_EPIHB16CFG_RDWS_OFS                                                 (4)                             /* !< RDWS Offset */
#define EPI_EPIHB16CFG_RDWS_MASK                                                ((uint32_t)0x00000030U)         /* !< Read Wait States */
#define EPI_EPIHB16CFG_RDWS_HB16CFG_RDN2                                        ((uint32_t)0x00000000U)         /* !< Active RDn is 2 EPI clocks. */
#define EPI_EPIHB16CFG_RDWS_HB16CFG_RDN4                                        ((uint32_t)0x00000010U)         /* !< Active RDn is 4 EPI clocks. */
#define EPI_EPIHB16CFG_RDWS_HB16CFG_RDN6                                        ((uint32_t)0x00000020U)         /* !< Active RDn is 6 EPI clocks. */
#define EPI_EPIHB16CFG_RDWS_HB16CFG_RDN8                                        ((uint32_t)0x00000030U)         /* !< Active RDn is 8 EPI clocks. */
/* EPI_EPIHB16CFG[WRWS] Bits */
#define EPI_EPIHB16CFG_WRWS_OFS                                                 (6)                             /* !< WRWS Offset */
#define EPI_EPIHB16CFG_WRWS_MASK                                                ((uint32_t)0x000000C0U)         /* !< Write Wait States */
#define EPI_EPIHB16CFG_WRWS_HB16CFG_WRN2                                        ((uint32_t)0x00000000U)         /* !< Active WRn is 2 EPI clocks. */
#define EPI_EPIHB16CFG_WRWS_HB16CFG_WRN4                                        ((uint32_t)0x00000040U)         /* !< Active WRn is 4 EPI clocks. */
#define EPI_EPIHB16CFG_WRWS_HB16CFG_WRN6                                        ((uint32_t)0x00000080U)         /* !< Active WRn is 6 EPI clocks. */
#define EPI_EPIHB16CFG_WRWS_HB16CFG_WRN8                                        ((uint32_t)0x000000C0U)         /* !< Active WRn is 8 EPI clocks. */
/* EPI_EPIHB16CFG[MAXWAIT] Bits */
#define EPI_EPIHB16CFG_MAXWAIT_OFS                                              (8)                             /* !< MAXWAIT Offset */
#define EPI_EPIHB16CFG_MAXWAIT_MASK                                             ((uint32_t)0x0000FF00U)         /* !< Maximum Wait */
/* EPI_EPIHB16CFG[BURST] Bits */
#define EPI_EPIHB16CFG_BURST_OFS                                                (16)                            /* !< BURST Offset */
#define EPI_EPIHB16CFG_BURST_MASK                                               ((uint32_t)0x00010000U)         /* !< Burst Mode */
#define EPI_EPIHB16CFG_BURST_HB16CFG_BURST_MODE_DISABLE                         ((uint32_t)0x00000000U)         /* !< Burst mode is disabled. */
#define EPI_EPIHB16CFG_BURST_HB16CFG_BURST_MODE_ENABLE                          ((uint32_t)0x00010000U)         /* !< Burst mode is enabled for CS0n or single chip access. */
/* EPI_EPIHB16CFG[RDCRE] Bits */
#define EPI_EPIHB16CFG_RDCRE_OFS                                                (17)                            /* !< RDCRE Offset */
#define EPI_EPIHB16CFG_RDCRE_MASK                                               ((uint32_t)0x00020000U)         /* !< PSRAM Configuration Register Read */
#define EPI_EPIHB16CFG_RDCRE_HB16CFG_CRE_READ_FORCE_CLEAR                       ((uint32_t)0x00000000U)         /* !< No Action. */
#define EPI_EPIHB16CFG_RDCRE_HB16CFG_CRE_READ_TRIGGER                           ((uint32_t)0x00020000U)         /* !< Start CRE read transaction for CS0n. */
/* EPI_EPIHB16CFG[WRCRE] Bits */
#define EPI_EPIHB16CFG_WRCRE_OFS                                                (18)                            /* !< WRCRE Offset */
#define EPI_EPIHB16CFG_WRCRE_MASK                                               ((uint32_t)0x00040000U)         /* !< PSRAM Configuration Register Write */
#define EPI_EPIHB16CFG_WRCRE_HB16CFG_CRE_WRITE_FORCE_CLEAR                      ((uint32_t)0x00000000U)         /* !< No Action. */
#define EPI_EPIHB16CFG_WRCRE_HB16CFG_CRE_WRITE_TRIGGER                          ((uint32_t)0x00040000U)         /* !< Start CRE write transaction for CS0n. */
/* EPI_EPIHB16CFG[ALEHIGH] Bits */
#define EPI_EPIHB16CFG_ALEHIGH_OFS                                              (19)                            /* !< ALEHIGH Offset */
#define EPI_EPIHB16CFG_ALEHIGH_MASK                                             ((uint32_t)0x00080000U)         /* !< ALE Strobe Polarity */
#define EPI_EPIHB16CFG_ALEHIGH_HB16CFG_ALE_STROBE_ACTIVE_LOW                    ((uint32_t)0x00000000U)         /* !< The address latch strobe for CS0n is ALEn (active Low). */
#define EPI_EPIHB16CFG_ALEHIGH_HB16CFG_ALE_STROBE_ACTIVE_HIGH                   ((uint32_t)0x00080000U)         /* !< The address latch strobe for CS0n is ALE (active High). */
/* EPI_EPIHB16CFG[RDHIGH] Bits */
#define EPI_EPIHB16CFG_RDHIGH_OFS                                               (20)                            /* !< RDHIGH Offset */
#define EPI_EPIHB16CFG_RDHIGH_MASK                                              ((uint32_t)0x00100000U)         /* !< READ Strobe Polarity */
#define EPI_EPIHB16CFG_RDHIGH_HB16CFG_READ_STROBE_ACTIVE_LOW                    ((uint32_t)0x00000000U)         /* !< The READ strobe for CS0n is RDn (active Low). */
#define EPI_EPIHB16CFG_RDHIGH_HB16CFG_READ_STROBE_ACTIVE_HIGH                   ((uint32_t)0x00100000U)         /* !< The READ strobe for CS0n is RD (active High). */
/* EPI_EPIHB16CFG[WRHIGH] Bits */
#define EPI_EPIHB16CFG_WRHIGH_OFS                                               (21)                            /* !< WRHIGH Offset */
#define EPI_EPIHB16CFG_WRHIGH_MASK                                              ((uint32_t)0x00200000U)         /* !< WRITE Strobe Polarity */
#define EPI_EPIHB16CFG_WRHIGH_HB16CFG_WRITE_STROBE_ACTIVE_LOW                   ((uint32_t)0x00000000U)         /* !< The WRITE strobe for CS0n is WRn (active Low). */
#define EPI_EPIHB16CFG_WRHIGH_HB16CFG_WRITE_STROBE_ACTIVE_HIGH                  ((uint32_t)0x00200000U)         /* !< The WRITE strobe for CS0n is WR (active High). */
/* EPI_EPIHB16CFG[XFEEN] Bits */
#define EPI_EPIHB16CFG_XFEEN_OFS                                                (22)                            /* !< XFEEN Offset */
#define EPI_EPIHB16CFG_XFEEN_MASK                                               ((uint32_t)0x00400000U)         /* !< External FIFO EMPTY Enable */
#define EPI_EPIHB16CFG_XFEEN_HB16CFG_FIFO_EMPTY_MONITOR_OFF                     ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB16CFG_XFEEN_HB16CFG_FIFO_EMPTY_MONITOR                         ((uint32_t)0x00400000U)         /* !< An external FIFO empty signal can be used to control read cycles. If this bit is set and the FEMPTY signal is high, XFIFO reads are stalled. */
/* EPI_EPIHB16CFG[XFFEN] Bits */
#define EPI_EPIHB16CFG_XFFEN_OFS                                                (23)                            /* !< XFFEN Offset */
#define EPI_EPIHB16CFG_XFFEN_MASK                                               ((uint32_t)0x00800000U)         /* !< External FIFO FULL Enable */
#define EPI_EPIHB16CFG_XFFEN_HB16CFG_FIFO_FULL_MONITOR_OFF                      ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB16CFG_XFFEN_HB16CFG_FIFO_FULL_MONITOR                          ((uint32_t)0x00800000U)         /* !< An external FIFO full signal can be used to control write cycles. If this bit is set and the FFULL signal is high, XFIFO writes are stalled. */
/* EPI_EPIHB16CFG[IRDYINV] Bits */
#define EPI_EPIHB16CFG_IRDYINV_OFS                                              (27)                            /* !< IRDYINV Offset */
#define EPI_EPIHB16CFG_IRDYINV_MASK                                             ((uint32_t)0x08000000U)         /* !< Input Ready Invert */
#define EPI_EPIHB16CFG_IRDYINV_HB16CFG_IRDY_POLARITY_NORMAL                     ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB16CFG_IRDYINV_HB16CFG_IRDY_POLARITY_INVERT                     ((uint32_t)0x08000000U)         /* !< Invert polarity of incoming external ready. If this bit is set and the iRDY signal (EPIS032) is high the current access is stalled. */
/* EPI_EPIHB16CFG[RDYEN] Bits */
#define EPI_EPIHB16CFG_RDYEN_OFS                                                (28)                            /* !< RDYEN Offset */
#define EPI_EPIHB16CFG_RDYEN_MASK                                               ((uint32_t)0x10000000U)         /* !< Input Ready Enable */
#define EPI_EPIHB16CFG_RDYEN_HB16CFG_IRDY_EXTERNAL_DISABLE                      ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB16CFG_RDYEN_HB16CFG_IRDY_EXTERNAL_ENABLE                       ((uint32_t)0x10000000U)         /* !< An external ready (iRDY) can be used to control the continuation of the current access. If this bit is set and the iRDY signal (EPIS032) is low, the current access is stalled. */
/* EPI_EPIHB16CFG[CLKINV] Bits */
#define EPI_EPIHB16CFG_CLKINV_OFS                                               (29)                            /* !< CLKINV Offset */
#define EPI_EPIHB16CFG_CLKINV_MASK                                              ((uint32_t)0x20000000U)         /* !< Invert Output Clock Enable */
#define EPI_EPIHB16CFG_CLKINV_HB16CFG_CLK_POLARITY_NORMAL                       ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB16CFG_CLKINV_HB16CFG_CLK_POLARITY_INVERT                       ((uint32_t)0x20000000U)         /* !< Invert EPI clock to ensure the rising edge is centered for outbound signals setup and hold. Inbound signal is captured on rising edge EPI clock. */
/* EPI_EPIHB16CFG[CLKGATEI] Bits */
#define EPI_EPIHB16CFG_CLKGATEI_OFS                                             (30)                            /* !< CLKGATEI Offset */
#define EPI_EPIHB16CFG_CLKGATEI_MASK                                            ((uint32_t)0x40000000U)         /* !< Clock Gated Idle */
#define EPI_EPIHB16CFG_CLKGATEI_HB16CFG_CLK_FREE_RUN_IDLE                       ((uint32_t)0x00000000U)         /* !< The EPI clock is free running. */
#define EPI_EPIHB16CFG_CLKGATEI_HB16CFG_CLK_FORCE_LOW_IDLE                      ((uint32_t)0x40000000U)         /* !< The EPI clock is output only when there is data to write or read (current transaction); otherwise the EPI clock is held low. */
/* EPI_EPIHB16CFG[CLKGATE] Bits */
#define EPI_EPIHB16CFG_CLKGATE_OFS                                              (31)                            /* !< CLKGATE Offset */
#define EPI_EPIHB16CFG_CLKGATE_MASK                                             ((uint32_t)0x80000000U)         /* !< Clock Gated */
#define EPI_EPIHB16CFG_CLKGATE_HB16CFG_CLK_FREE_RUN                             ((uint32_t)0x00000000U)         /* !< The EPI clock is free running. */
#define EPI_EPIHB16CFG_CLKGATE_HB16CFG_CLK_FORCE_LOW                            ((uint32_t)0x80000000U)         /* !< The EPI clock is held low. */

/* EPI_CFG2 Bits */
/* EPI_CFG2[MODE] Bits */
#define EPI_CFG2_MODE_OFS                                                (0)                             /* !< MODE Offset */
#define EPI_CFG2_MODE_MASK                                               ((uint32_t)0x00000003U)         /* !< CS1n Host Bus Sub-Mode */
#define EPI_CFG2_MODE_BIT_0                                              ((uint32_t)0x00000000U)         /* !< reserved */
#define EPI_CFG2_MODE_BIT_1                                              ((uint32_t)0x00000001U)         /* !< ADNONMUX - D[15:0]Data and address are separate. This mode is not practical in HB16 mode for normal peripherals because there are generally not enough address bits available. */
/* EPI_CFG2[RDWS] Bits */
#define EPI_CFG2_RDWS_OFS                                                (4)                             /* !< RDWS Offset */
#define EPI_CFG2_RDWS_MASK                                               ((uint32_t)0x00000030U)         /* !< CS1n Read Wait States */
#define EPI_CFG2_RDWS_HB16CFG2_RDN2                                      ((uint32_t)0x00000000U)         /* !< Active RDn is 2 EPI clocks */
#define EPI_CFG2_RDWS_HB16CFG2_RDN4                                      ((uint32_t)0x00000010U)         /* !< Active RDn is 4 EPI clocks */
#define EPI_CFG2_RDWS_HB16CFG2_RDN6                                      ((uint32_t)0x00000020U)         /* !< Active RDn is 6 EPI clocks */
#define EPI_CFG2_RDWS_HB16CFG2_RDN8                                      ((uint32_t)0x00000030U)         /* !< Active RDn is 8 EPI clocks */
/* EPI_CFG2[WRWS] Bits */
#define EPI_CFG2_WRWS_OFS                                                (6)                             /* !< WRWS Offset */
#define EPI_CFG2_WRWS_MASK                                               ((uint32_t)0x000000C0U)         /* !< CS1n Write Wait States */
#define EPI_CFG2_WRWS_HB16CFG2_WRN2                                      ((uint32_t)0x00000000U)         /* !< Active WRn is 2 EPI clocks */
#define EPI_CFG2_WRWS_HB16CFG2_WRN4                                      ((uint32_t)0x00000040U)         /* !< Active WRn is 4 EPI clocks. */
#define EPI_CFG2_WRWS_HB16CFG2_WRN6                                      ((uint32_t)0x00000080U)         /* !< Active WRn is 6 EPI clocks */
#define EPI_CFG2_WRWS_HB16CFG2_WRN8                                      ((uint32_t)0x000000C0U)         /* !< Active WRn is 8 EPI clocks */
/* EPI_CFG2[BURST] Bits */
#define EPI_CFG2_BURST_OFS                                               (16)                            /* !< BURST Offset */
#define EPI_CFG2_BURST_MASK                                              ((uint32_t)0x00010000U)         /* !< CS1n Burst Mode */
#define EPI_CFG2_BURST_HB16CFG2_BURST_MODE_DISABLE                       ((uint32_t)0x00000000U)         /* !< Burst mode is disabled. */
#define EPI_CFG2_BURST_HB16CFG2_BURST_MODE_ENABLE                        ((uint32_t)0x00010000U)         /* !< Burst mode is enabled for CS1n. */
/* EPI_CFG2[RDCRE] Bits */
#define EPI_CFG2_RDCRE_OFS                                               (17)                            /* !< RDCRE Offset */
#define EPI_CFG2_RDCRE_MASK                                              ((uint32_t)0x00020000U)         /* !< CS1n PSRAM Configuration Register Read */
#define EPI_CFG2_RDCRE_HB16CFG2_CRE_READ_FORCE_CLEAR                     ((uint32_t)0x00000000U)         /* !< No Action. */
#define EPI_CFG2_RDCRE_HB16CFG2_CRE_READ_TRIGGER                         ((uint32_t)0x00020000U)         /* !< Start CRE read transaction for CS1n. */
/* EPI_CFG2[WRCRE] Bits */
#define EPI_CFG2_WRCRE_OFS                                               (18)                            /* !< WRCRE Offset */
#define EPI_CFG2_WRCRE_MASK                                              ((uint32_t)0x00040000U)         /* !< CS1n PSRAM Configuration Register Write */
#define EPI_CFG2_WRCRE_HB16CFG2_CRE_WRITE_FORCE_CLEAR                    ((uint32_t)0x00000000U)         /* !< No Action. */
#define EPI_CFG2_WRCRE_HB16CFG2_CRE_WRITE_TRIGGER                        ((uint32_t)0x00040000U)         /* !< Start CRE write transaction for CS1n. */
/* EPI_CFG2[ALEHIGH] Bits */
#define EPI_CFG2_ALEHIGH_OFS                                             (19)                            /* !< ALEHIGH Offset */
#define EPI_CFG2_ALEHIGH_MASK                                            ((uint32_t)0x00080000U)         /* !< CS1n ALE Strobe Polarity. */
#define EPI_CFG2_ALEHIGH_HB16CFG2_ALE_STROBE_ACTIVE_LOW                  ((uint32_t)0x00000000U)         /* !< The address latch strobe for CS1n accesses is ALEn (active Low). */
#define EPI_CFG2_ALEHIGH_HB16CFG2_ALE_STROBE_ACTIVE_HIGH                 ((uint32_t)0x00080000U)         /* !< The address latch strobe for CS1n accesses is ALE (active High). */
/* EPI_CFG2[RDHIGH] Bits */
#define EPI_CFG2_RDHIGH_OFS                                              (20)                            /* !< RDHIGH Offset */
#define EPI_CFG2_RDHIGH_MASK                                             ((uint32_t)0x00100000U)         /* !< CS1n READ Strobe Polarity. */
#define EPI_CFG2_RDHIGH_HB16CFG2_READ_STROBE_ACTIVE_LOW                  ((uint32_t)0x00000000U)         /* !< The READ strobe for CS1n accesses is RDn (active Low). */
#define EPI_CFG2_RDHIGH_HB16CFG2_READ_STROBE_ACTIVE_HIGH                 ((uint32_t)0x00100000U)         /* !< The READ strobe for CS1n accesses is RD (active High). */
/* EPI_CFG2[WRHIGH] Bits */
#define EPI_CFG2_WRHIGH_OFS                                              (21)                            /* !< WRHIGH Offset */
#define EPI_CFG2_WRHIGH_MASK                                             ((uint32_t)0x00200000U)         /* !< CS1n WRITE Strobe Polarity. */
#define EPI_CFG2_WRHIGH_HB16CFG2_WRITE_STROBE_ACTIVE_LOW                 ((uint32_t)0x00000000U)         /* !< The WRITE strobe for CS1n accesses is WRn (active Low). */
#define EPI_CFG2_WRHIGH_HB16CFG2_WRITE_STROBE_ACTIVE_HIGH                ((uint32_t)0x00200000U)         /* !< The WRITE strobe for CS1n accesses is WR (active High). */
/* EPI_CFG2[CSCFG] Bits */
#define EPI_CFG2_CSCFG_OFS                                               (24)                            /* !< CSCFG Offset */
#define EPI_CFG2_CSCFG_MASK                                              ((uint32_t)0x03000000U)         /* !< Chip Select Configuration */
#define EPI_CFG2_CSCFG_HB16CFG2_ALE                                      ((uint32_t)0x00000000U)         /* !< ALE Configuration. EPI0S30 is used as an address latch (ALE). When using this mode, the address and data should be muxed (HB16MODE field in the EPIHB16CFG register should be configured to 0x0). If needed, the address can be latched by external logic. */
#define EPI_CFG2_CSCFG_HB16CFG2_SINGLE_CS                                ((uint32_t)0x01000000U)         /* !< CSn Configuration. EPI0S30 is used as a Chip Select (CSn). When using this mode, the address and data should not be muxed (MODE field in the EPIHB16CFG register should be configured to 0x1). In this mode, the WR signal (EPI0S29) and the RD signal (EPI0S28) are used to latch the address when CSn is low. */
#define EPI_CFG2_CSCFG_HB16CFG2_DUAL_CS                                  ((uint32_t)0x02000000U)         /* !< Dual CSn Configuration. EPI0S30 is used as CS0n and EPI0S27 is used as CS1n. Whether CS0n or CS1n is asserted is determined by the most significant address bit for a respective external address map. This configuration can be used for a RAM bank split between 2 devices as well as when using both an external RAM and an external peripheral. */
#define EPI_CFG2_CSCFG_HB16CFG2_ALE_DUAL_CS                              ((uint32_t)0x03000000U)         /* !< ALE with Dual CSn Configuration. EPI0S30 is used as address latch (ALE), EPI0S27 is used as CS1n, and EPI0S26 is used as CS0n. Whether CS0n or CS1n is asserted is determined by the most significant address bit for a respective external address map. */
/* EPI_CFG2[CSBAUD] Bits */
#define EPI_CFG2_CSBAUD_OFS                                              (26)                            /* !< CSBAUD Offset */
#define EPI_CFG2_CSBAUD_MASK                                             ((uint32_t)0x04000000U)         /* !< Chip Select Baud Rate and Multiple Sub-Mode Config Enable */
#define EPI_CFG2_CSBAUD_HB16CFG2_SAME_BAUD                               ((uint32_t)0x00000000U)         /* !< Same Baud Rate and Same Sub-Mode. All CSn use the baud rate for the external bus that is defined by the COUNT0 field in the EPIBAUD register and the sub-mode programmed in the MODE field of the EPIHB16CFG register. */
#define EPI_CFG2_CSBAUD_HB16CFG2_DIFFERENT_BAUD                          ((uint32_t)0x04000000U)         /* !< Different Baud Rates. CS0n uses the baud rate for the external bus that is defined by the COUNT0 field in the EPIBAUD register. CS1n uses the baud rate defined by the COUNT1 field in the EPIBAUD register.CS2n uses the baud rate for the external bus that is defined by the COUNT0 field in the EPIBAUD2 register. CS3n uses the baud rate defined by the COUNT1 field in the EPIBAUD2 register.In addition, the sub-modes for each chip select are individually programmed in their respective EPIHB16CFGn registers. */
/* EPI_CFG2[CSCFGEXT] Bits */
#define EPI_CFG2_CSCFGEXT_OFS                                            (27)                            /* !< CSCFGEXT Offset */
#define EPI_CFG2_CSCFGEXT_MASK                                           ((uint32_t)0x08000000U)         /* !< Chip Select Extended Configuration. */
#define EPI_CFG2_CSCFGEXT_HB16CFG2_CSCFG_STANDARD                        ((uint32_t)0x00000000U)         /* !< CSCFG bit field is used in chip select configuration. */
#define EPI_CFG2_CSCFGEXT_HB16CFG2_CSCFG_EXTENDED                        ((uint32_t)0x08000000U)         /* !< The CSCFG bit field is extended with CSCFGEXT representing the MSB. */

/* EPI_ADDRMAP Bits */
/* EPI_ADDRMAP[ERADR] Bits */
#define EPI_ADDRMAP_ERADR_OFS                                   (0)                             /* !< ERADR Offset */
#define EPI_ADDRMAP_ERADR_MASK                                  ((uint32_t)0x00000003U)         /* !< External RAM Address */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_NO_MAP                       ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_MAP_60000000                 ((uint32_t)0x00000001U)         /* !< At 0x60000000 */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_MAP_80000000                 ((uint32_t)0x00000002U)         /* !< At 0x80000000 */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_DUAL_MAP                     ((uint32_t)0x00000003U)         /* !< Only to be used with Host Bus quad chip select. In quad chip select mode, CS0n maps to 0x60000000 and CS1n maps to 0x80000000. */
/* EPI_ADDRMAP[ERSZ] Bits */
#define EPI_ADDRMAP_ERSZ_OFS                                    (2)                             /* !< ERSZ Offset */
#define EPI_ADDRMAP_ERSZ_MASK                                   ((uint32_t)0x0000000CU)         /* !< External RAM Size */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_256                      ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_64K                      ((uint32_t)0x00000004U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_16M                      ((uint32_t)0x00000008U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_256M                     ((uint32_t)0x0000000CU)         /* !< 256 MB; lower address range: 0x0000000 to 0xFFFFFFF */
/* EPI_ADDRMAP[EPADR] Bits */
#define EPI_ADDRMAP_EPADR_OFS                                   (4)                             /* !< EPADR Offset */
#define EPI_ADDRMAP_EPADR_MASK                                  ((uint32_t)0x00000030U)         /* !< External Peripheral Address */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_NO_MAP                    ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_MAP_60000000              ((uint32_t)0x00000010U)         /* !< External Peripheral (EPADR): maps to 0xA0000000 | External RAM (ERADR): same bit value maps to 0x60000000 (not supported on AM13E2x) */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_MAP_80000000              ((uint32_t)0x00000020U)         /* !< External Peripheral (EPADR): maps to 0xC0000000 | External RAM (ERADR): same bit value maps to 0x80000000 */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_DUAL_MAP                  ((uint32_t)0x00000030U)         /* !< Only to be used with Host Bus quad chip select. In quad chip select mode, CS2n maps to 0xA0000000 and CS3n maps to 0xC0000000. */
/* EPI_ADDRMAP[EPSZ] Bits */
#define EPI_ADDRMAP_EPSZ_OFS                                    (6)                             /* !< EPSZ Offset */
#define EPI_ADDRMAP_EPSZ_MASK                                   ((uint32_t)0x000000C0U)         /* !< External Peripheral Size */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_256                   ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_64K                   ((uint32_t)0x00000040U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_16M                   ((uint32_t)0x00000080U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_256M                  ((uint32_t)0x000000C0U)         /* !< 256 MB; lower address range: 0x0000000 to 0xFFFFFFF */
/* EPI_ADDRMAP[ECADR] Bits */
#define EPI_ADDRMAP_ECADR_OFS                                   (8)                             /* !< ECADR Offset */
#define EPI_ADDRMAP_ECADR_MASK                                  ((uint32_t)0x00000300U)         /* !< External Code Address */
#define EPI_ADDRMAP_ECADR_ADDR_CODE_NO_MAP                      ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_ECADR_ADDR_CODE_MAP_10000000                ((uint32_t)0x00000100U)         /* !< At 0x10000000 */
/* EPI_ADDRMAP[ECSZ] Bits */
#define EPI_ADDRMAP_ECSZ_OFS                                    (10)                            /* !< ECSZ Offset */
#define EPI_ADDRMAP_ECSZ_MASK                                   ((uint32_t)0x00000C00U)         /* !< External Code Size */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_256                     ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_64K                     ((uint32_t)0x00000400U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_16M                     ((uint32_t)0x00000800U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_256M                    ((uint32_t)0x00000C00U)         /* !< 256MB; lower address range: 0x0000000 to 0x0FFFFFFF */

/* EPI_RSIZE0 Bits */
/* EPI_RSIZE0[SIZE] Bits */
#define EPI_RSIZE0_SIZE_OFS                                     (0)                             /* !< SIZE Offset */
#define EPI_RSIZE0_SIZE_MASK                                    ((uint32_t)0x00000003U)         /* !< Current Size */
#define EPI_RSIZE0_SIZE_SIZE_8_BIT                              ((uint32_t)0x00000001U)         /* !< Byte (8 bits) */
#define EPI_RSIZE0_SIZE_SIZE_16_BIT                             ((uint32_t)0x00000002U)         /* !< Half-word (16 bits) */
#define EPI_RSIZE0_SIZE_SIZE_32_BIT                             ((uint32_t)0x00000003U)         /* !< Word (32 bits) */

/* EPI_RADDR0 Bits */
/* EPI_RADDR0[ADDR] Bits */
#define EPI_RADDR0_ADDR_OFS                                     (0)                             /* !< ADDR Offset */
#define EPI_RADDR0_ADDR_MASK                                    ((uint32_t)0xFFFFFFFFU)         /* !< Current Address */

/* EPI_RPSTD0 Bits */
/* EPI_RPSTD0[POSTCNT] Bits */
#define EPI_RPSTD0_POSTCNT_OFS                                  (0)                             /* !< POSTCNT Offset */
#define EPI_RPSTD0_POSTCNT_MASK                                 ((uint32_t)0x00001FFFU)         /* !< Post Count */

/* EPI_RSIZE1 Bits */
/* EPI_RSIZE1[SIZE] Bits */
#define EPI_RSIZE1_SIZE_OFS                                     (0)                             /* !< SIZE Offset */
#define EPI_RSIZE1_SIZE_MASK                                    ((uint32_t)0x00000003U)         /* !< Current Size */
#define EPI_RSIZE1_SIZE_SIZE_8_BIT                              ((uint32_t)0x00000001U)         /* !< Byte (8 bits) */
#define EPI_RSIZE1_SIZE_SIZE_16_BIT                             ((uint32_t)0x00000002U)         /* !< Half-word (16 bits) */
#define EPI_RSIZE1_SIZE_SIZE_32_BIT                             ((uint32_t)0x00000003U)         /* !< Word (32 bits) */

/* EPI_RADDR1 Bits */
/* EPI_RADDR1[ADDR] Bits */
#define EPI_RADDR1_ADDR_OFS                                     (0)                             /* !< ADDR Offset */
#define EPI_RADDR1_ADDR_MASK                                    ((uint32_t)0xFFFFFFFFU)         /* !< Current Address */

/* EPI_RPSTD1 Bits */
/* EPI_RPSTD1[POSTCNT] Bits */
#define EPI_RPSTD1_POSTCNT_OFS                                  (0)                             /* !< POSTCNT Offset */
#define EPI_RPSTD1_POSTCNT_MASK                                 ((uint32_t)0x00001FFFU)         /* !< Post Count */

/* EPI_STAT Bits */
/* EPI_STAT[ACTIVE] Bits */
#define EPI_STAT_ACTIVE_OFS                                     (0)                             /* !< ACTIVE Offset */
#define EPI_STAT_ACTIVE_MASK                                    ((uint32_t)0x00000001U)         /* !< Register Active */
#define EPI_STAT_ACTIVE_STATUS_NON_BLOCK_READ_STD0              ((uint32_t)0x00000000U)         /* !< If NBRBUSY is set, the EPIRPSTD0 register is active.If the NBRBUSY bit is clear, then neither EPIRPSTDx register is active. */
#define EPI_STAT_ACTIVE_STATUS_NON_BLOCK_READ_STD1              ((uint32_t)0x00000001U)         /* !< The EPIRPSTD1 register is active. */
/* EPI_STAT[NBRBUSY] Bits */
#define EPI_STAT_NBRBUSY_OFS                                    (4)                             /* !< NBRBUSY Offset */
#define EPI_STAT_NBRBUSY_MASK                                   ((uint32_t)0x00000010U)         /* !< Non-Blocking Read Busy */
#define EPI_STAT_NBRBUSY_STATUS_NON_BLOCK_READ_FREE             ((uint32_t)0x00000000U)         /* !< The external interface is not performing a non-blocking read. */
#define EPI_STAT_NBRBUSY_STATUS_NON_BLOCK_READ_BUSY             ((uint32_t)0x00000010U)         /* !< The external interface is performing a non-blocking read, or if the non-blocking read is paused due to a write. */
/* EPI_STAT[WBUSY] Bits */
#define EPI_STAT_WBUSY_OFS                                      (5)                             /* !< WBUSY Offset */
#define EPI_STAT_WBUSY_MASK                                     ((uint32_t)0x00000020U)         /* !< Write Busy */
#define EPI_STAT_WBUSY_STATUS_WRITE_FREE                        ((uint32_t)0x00000000U)         /* !< The external interface is not performing a write. */
#define EPI_STAT_WBUSY_STATUS_WRITE_BUSY                        ((uint32_t)0x00000020U)         /* !< The external interface is performing a write. */
/* EPI_STAT[INITSEQ] Bits */
#define EPI_STAT_INITSEQ_OFS                                    (6)                             /* !< INITSEQ Offset */
#define EPI_STAT_INITSEQ_MASK                                   ((uint32_t)0x00000040U)         /* !< Initialization Sequence */
#define EPI_STAT_INITSEQ_STATUS_SDRAM_INIT_OKAY                 ((uint32_t)0x00000000U)         /* !< The SDRAM interface is not in the wakeup period. */
#define EPI_STAT_INITSEQ_STATUS_SDRAM_INIT_BUSY                 ((uint32_t)0x00000040U)         /* !< The SDRAM interface is running through the wakeup period (greater than 100 microseconds).If an attempt is made to read or write the SDRAM during this period, the access is held off until the wakeup period is complete. */
/* EPI_STAT[XFEMPTY] Bits */
#define EPI_STAT_XFEMPTY_OFS                                    (7)                             /* !< XFEMPTY Offset */
#define EPI_STAT_XFEMPTY_MASK                                   ((uint32_t)0x00000080U)         /* !< External FIFO Empty */
#define EPI_STAT_XFEMPTY_STATUS_EXTERNAL_FIFO_OKAY              ((uint32_t)0x00000000U)         /* !< The XFIFO is not signaling as empty. */
#define EPI_STAT_XFEMPTY_STATUS_EXTERNAL_FIFO_EMPTY             ((uint32_t)0x00000080U)         /* !< The XFIFO is signaling as empty (the FIFO empty signal is high). Attempts to read in this case are stalled until the XFIFO empty signal goes low or the counter times out as specified by the MAXWAIT field. */
/* EPI_STAT[XFFULL] Bits */
#define EPI_STAT_XFFULL_OFS                                     (8)                             /* !< XFFULL Offset */
#define EPI_STAT_XFFULL_MASK                                    ((uint32_t)0x00000100U)         /* !< External FIFO Full */
#define EPI_STAT_XFFULL_STATUS_EXTERNAL_FIFO_OKAY               ((uint32_t)0x00000000U)         /* !< The XFIFO is not signaling as full. */
#define EPI_STAT_XFFULL_STATUS_EXTERNAL_FIFO_FULL               ((uint32_t)0x00000100U)         /* !< The XFIFO is signaling as full (the FIFO full signal is high). Attempts to write in this case are stalled until the XFIFO full signal goes low or the counter times out as specified by the MAXWAIT field. */
/* EPI_STAT[CELOW] Bits */
#define EPI_STAT_CELOW_OFS                                      (9)                             /* !< CELOW Offset */
#define EPI_STAT_CELOW_MASK                                     ((uint32_t)0x00000200U)         /* !< Clock Enable Low */
#define EPI_STAT_CELOW_STATUS_CLK_GATE_OFF                      ((uint32_t)0x00000000U)         /* !< The external device is not gating the clock. */
#define EPI_STAT_CELOW_STATUS_CLK_GATE_ON                       ((uint32_t)0x00000200U)         /* !< The external device is gating the clock (iRDY is low). Attempts to read or write in this situation are stalled until the clock is enabled or the counter times out as specified by the MAXWAIT field. */

/* EPI_RFIFOCNT Bits */
/* EPI_RFIFOCNT[COUNT] Bits */
#define EPI_RFIFOCNT_COUNT_OFS                                  (0)                             /* !< COUNT Offset */
#define EPI_RFIFOCNT_COUNT_MASK                                 ((uint32_t)0x0000000FU)         /* !< FIFO Count. */

/* EPI_READFIFO0 Bits */
/* EPI_READFIFO0[DATA] Bits */
#define EPI_READFIFO0_DATA_OFS                                  (0)                             /* !< DATA Offset */
#define EPI_READFIFO0_DATA_MASK                                 ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO1 Bits */
/* EPI_READFIFO1[DATA] Bits */
#define EPI_READFIFO1_DATA_OFS                                  (0)                             /* !< DATA Offset */
#define EPI_READFIFO1_DATA_MASK                                 ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO2 Bits */
/* EPI_READFIFO2[DATA] Bits */
#define EPI_READFIFO2_DATA_OFS                                  (0)                             /* !< DATA Offset */
#define EPI_READFIFO2_DATA_MASK                                 ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO3 Bits */
/* EPI_READFIFO3[DATA] Bits */
#define EPI_READFIFO3_DATA_OFS                                  (0)                             /* !< DATA Offset */
#define EPI_READFIFO3_DATA_MASK                                 ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO4 Bits */
/* EPI_READFIFO4[DATA] Bits */
#define EPI_READFIFO4_DATA_OFS                                  (0)                             /* !< DATA Offset */
#define EPI_READFIFO4_DATA_MASK                                 ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO5 Bits */
/* EPI_READFIFO5[DATA] Bits */
#define EPI_READFIFO5_DATA_OFS                                  (0)                             /* !< DATA Offset */
#define EPI_READFIFO5_DATA_MASK                                 ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO6 Bits */
/* EPI_READFIFO6[DATA] Bits */
#define EPI_READFIFO6_DATA_OFS                                  (0)                             /* !< DATA Offset */
#define EPI_READFIFO6_DATA_MASK                                 ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO7 Bits */
/* EPI_READFIFO7[DATA] Bits */
#define EPI_READFIFO7_DATA_OFS                                  (0)                             /* !< DATA Offset */
#define EPI_READFIFO7_DATA_MASK                                 ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_FIFOLVL Bits */
/* EPI_FIFOLVL[RDFIFO] Bits */
#define EPI_FIFOLVL_RDFIFO_OFS                                  (0)                             /* !< RDFIFO Offset */
#define EPI_FIFOLVL_RDFIFO_MASK                                 ((uint32_t)0x00000007U)         /* !< Read FIFO */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_1_ENTRY_TRIG_READ            ((uint32_t)0x00000001U)         /* !< Trigger when there are 1 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_2_ENTRY_TRIG_READ            ((uint32_t)0x00000002U)         /* !< Trigger when there are 2 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_4_ENTRY_TRIG_READ            ((uint32_t)0x00000003U)         /* !< Trigger when there are 4 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_6_ENTRY_TRIG_READ            ((uint32_t)0x00000004U)         /* !< Trigger when there are 6 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_7_ENTRY_TRIG_READ            ((uint32_t)0x00000005U)         /* !< Trigger when there are 7 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_8_ENTRY_TRIG_READ            ((uint32_t)0x00000006U)         /* !< Trigger when there are 8 entries in the NBRFIFO. */
/* EPI_FIFOLVL[WRFIFO] Bits */
#define EPI_FIFOLVL_WRFIFO_OFS                                  (4)                             /* !< WRFIFO Offset */
#define EPI_FIFOLVL_WRFIFO_MASK                                 ((uint32_t)0x00000070U)         /* !< Write FIFO */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_WRFIFO_EMPTY_TRIG_WRITE      ((uint32_t)0x00000000U)         /* !< Interrupt is triggered while WRFIFO is empty. It will be deasserted when not empty. This encoding is optimized for burst of 4 writes. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_2_ENTRY_TRIG_WRITE           ((uint32_t)0x00000020U)         /* !< Interrupt is triggered until there are only two slots available. Thus, trigger is deasserted when there are two WRFIFO entries present. This configuration is optimized for bursts of 2. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_1_ENTRY_TRIG_WRITE           ((uint32_t)0x00000030U)         /* !< Interrupt is triggered until there is one WRFIFO entry available. This configuration expects only single writes. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_NOT_FULL_TRIG_WRITE          ((uint32_t)0x00000040U)         /* !< Trigger interrupt when WRFIFO is not full, meaning trigger will continue to assert until there are four entries in the WRFIFO. */
/* EPI_FIFOLVL[RSERR] Bits */
#define EPI_FIFOLVL_RSERR_OFS                                   (16)                            /* !< RSERR Offset */
#define EPI_FIFOLVL_RSERR_MASK                                  ((uint32_t)0x00010000U)         /* !< Read Stall Error */
#define EPI_FIFOLVL_RSERR_FIFOLVL_READ_STALL_ERR_INT_DISABLE    ((uint32_t)0x00000000U)         /* !< The Read Stalled error interrupt is disabled. Reads behave as normal and are stalled until any preceding writes have completed and the read has returned a result. */
#define EPI_FIFOLVL_RSERR_FIFOLVL_READ_STALL_ERR_INT_ENABLE     ((uint32_t)0x00010000U)         /* !< This bit enables the Read Stalled error interrupt (RSTALL in the EPIEISC register) to be generated when a read is attempted and the WFIFO is not empty. The read is still stalled during the time the WFIFO drains, but this error notifies the application that this excess delay has occurred. */
/* EPI_FIFOLVL[WFERR] Bits */
#define EPI_FIFOLVL_WFERR_OFS                                   (17)                            /* !< WFERR Offset */
#define EPI_FIFOLVL_WFERR_MASK                                  ((uint32_t)0x00020000U)         /* !< Write Full Error */
#define EPI_FIFOLVL_WFERR_FIFOLVL_WRITE_FULL_ERR_INT_DISABLE    ((uint32_t)0x00000000U)         /* !< The Write Full error interrupt is disabled. Writes are stalled when the WFIFO is full until a space becomes available but an error is not generated. Note that the Cortex-M4 write buffer may hide that stall if no other memory transactions are attempted during that time. */
#define EPI_FIFOLVL_WFERR_FIFOLVL_WRITE_FULL_ERR_INT_ENABLE     ((uint32_t)0x00020000U)         /* !< This bit enables the Write Full error interrupt (WTFULL in the EPIEISC register) to be generated when a write is attempted and the WFIFO is full. The write stalls until a WFIFO entry becomes available. */

/* EPI_WFIFOCNT Bits */
/* EPI_WFIFOCNT[WTAV] Bits */
#define EPI_WFIFOCNT_WTAV_OFS                                   (0)                             /* !< WTAV Offset */
#define EPI_WFIFOCNT_WTAV_MASK                                  ((uint32_t)0x00000007U)         /* !< Available Write Transactions. */

/* EPI_DMATXCNT Bits */
/* EPI_DMATXCNT[TXCNT] Bits */
#define EPI_DMATXCNT_TXCNT_OFS                                  (0)                             /* !< TXCNT Offset */
#define EPI_DMATXCNT_TXCNT_MASK                                 ((uint32_t)0x0000FFFFU)         /* !< DMA Count. */

/* EPI_IM Bits */
/* EPI_IM[ERRIM] Bits */
#define EPI_IM_ERRIM_OFS                                        (0)                             /* !< ERRIM Offset */
#define EPI_IM_ERRIM_MASK                                       ((uint32_t)0x00000001U)         /* !< Error Interrupt Mask */
#define EPI_IM_ERRIM_IM_ERR_MASK                                ((uint32_t)0x00000000U)         /* !< ERRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_ERRIM_IM_ERR                                     ((uint32_t)0x00000001U)         /* !< ERRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[RDIM] Bits */
#define EPI_IM_RDIM_OFS                                         (1)                             /* !< RDIM Offset */
#define EPI_IM_RDIM_MASK                                        ((uint32_t)0x00000002U)         /* !< Read FIFO Full Interrupt Mask */
#define EPI_IM_RDIM_IM_RD_MASK                                  ((uint32_t)0x00000000U)         /* !< RDRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_RDIM_IM_RD                                       ((uint32_t)0x00000002U)         /* !< RDRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[WRIM] Bits */
#define EPI_IM_WRIM_OFS                                         (2)                             /* !< WRIM Offset */
#define EPI_IM_WRIM_MASK                                        ((uint32_t)0x00000004U)         /* !< Write FIFO Empty Interrupt Mask */
#define EPI_IM_WRIM_IM_WR_MASK                                  ((uint32_t)0x00000000U)         /* !< WRRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_WRIM_IM_WR                                       ((uint32_t)0x00000004U)         /* !< WRRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[DMARDIM] Bits */
#define EPI_IM_DMARDIM_OFS                                      (3)                             /* !< DMARDIM Offset */
#define EPI_IM_DMARDIM_MASK                                     ((uint32_t)0x00000008U)         /* !< Read uDMA Interrupt Mask */
#define EPI_IM_DMARDIM_IM_DMARD_MASK                            ((uint32_t)0x00000000U)         /* !< DMARDRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_DMARDIM_IM_DMARD                                 ((uint32_t)0x00000008U)         /* !< DMARDRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[DMAWRIM] Bits */
#define EPI_IM_DMAWRIM_OFS                                      (4)                             /* !< DMAWRIM Offset */
#define EPI_IM_DMAWRIM_MASK                                     ((uint32_t)0x00000010U)         /* !< Write uDMA Interrupt Mask */
#define EPI_IM_DMAWRIM_IM_DMAWR_MASK                            ((uint32_t)0x00000000U)         /* !< DMAWRRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_DMAWRIM_IM_DMAWR                                 ((uint32_t)0x00000010U)         /* !< DMAWRRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */

/* EPI_RIS Bits */
/* EPI_RIS[ERRRIS] Bits */
#define EPI_RIS_ERRRIS_OFS                                      (0)                             /* !< ERRRIS Offset */
#define EPI_RIS_ERRRIS_MASK                                     ((uint32_t)0x00000001U)         /* !< Error Raw Interrupt Stat Error Raw Interrupt Status */
#define EPI_RIS_ERRRIS_RIS_ERR_CLR                              ((uint32_t)0x00000000U)         /* !< An error has not occurred. */
#define EPI_RIS_ERRRIS_RIS_ERR                                  ((uint32_t)0x00000001U)         /* !< A WFIFO Full, a Read Stalled, or a Timeout error has occurred. To determine which error occurred, read the status of the EPI Error Interrupt Status and Clear (EPIEISC) register. This bit is cleared by writing a 1 to the bit in the EPIEISC register that caused the interrupt. */
/* EPI_RIS[RDRIS] Bits */
#define EPI_RIS_RDRIS_OFS                                       (1)                             /* !< RDRIS Offset */
#define EPI_RIS_RDRIS_MASK                                      ((uint32_t)0x00000002U)         /* !< Read Raw Interrupt Status */
#define EPI_RIS_RDRIS_RIS_RD_CLR                                ((uint32_t)0x00000000U)         /* !< The number of valid entries in the NBRFIFO is below the trigger range specified by the RDFIFO field in the EPIFIFOLVL register. */
#define EPI_RIS_RDRIS_RIS_RD                                    ((uint32_t)0x00000002U)         /* !< The number of valid entries in the NBRFIFO is in the trigger range specified by the RDFIFO field in the EPIFIFOLVL register. */
/* EPI_RIS[WRRIS] Bits */
#define EPI_RIS_WRRIS_OFS                                       (2)                             /* !< WRRIS Offset */
#define EPI_RIS_WRRIS_MASK                                      ((uint32_t)0x00000004U)         /* !< Write Raw Interrupt Status */
#define EPI_RIS_WRRIS_RIS_WR_CLR                                ((uint32_t)0x00000000U)         /* !< The number of available entries in the WFIFO is above the range specified by the WRFIFO field in the EPIFIFOLVL register. */
#define EPI_RIS_WRRIS_RIS_WR                                    ((uint32_t)0x00000004U)         /* !< The number of available entries in the WFIFO is within the trigger range specified by the WRFIFO field in the EPIFIFOLVL register. */
/* EPI_RIS[DMARDRIS] Bits */
#define EPI_RIS_DMARDRIS_OFS                                    (3)                             /* !< DMARDRIS Offset */
#define EPI_RIS_DMARDRIS_MASK                                   ((uint32_t)0x00000008U)         /* !< Read uDMA Raw Interrupt Status */
#define EPI_RIS_DMARDRIS_RIS_DMARD_CLR                          ((uint32_t)0x00000000U)         /* !< The read uDMA has not completed. */
#define EPI_RIS_DMARDRIS_RIS_DMARD                              ((uint32_t)0x00000008U)         /* !< The read uDMA has completed. */
/* EPI_RIS[DMAWRRIS] Bits */
#define EPI_RIS_DMAWRRIS_OFS                                    (4)                             /* !< DMAWRRIS Offset */
#define EPI_RIS_DMAWRRIS_MASK                                   ((uint32_t)0x00000010U)         /* !< Write uDMA Raw Interrupt Status */
#define EPI_RIS_DMAWRRIS_RIS_DMAWR_CLR                          ((uint32_t)0x00000000U)         /* !< The write uDMA has not completed. */
#define EPI_RIS_DMAWRRIS_RIS_DMAWR                              ((uint32_t)0x00000010U)         /* !< The write uDMA has completed. */

/* EPI_MIS Bits */
/* EPI_MIS[ERRMIS] Bits */
#define EPI_MIS_ERRMIS_OFS                                      (0)                             /* !< ERRMIS Offset */
#define EPI_MIS_ERRMIS_MASK                                     ((uint32_t)0x00000001U)         /* !< Error Masked Interrupt Status */
#define EPI_MIS_ERRMIS_MIS_ERR_CLR                              ((uint32_t)0x00000000U)         /* !< An error has not occurred or the interrupt is masked. */
#define EPI_MIS_ERRMIS_MIS_ERR                                  ((uint32_t)0x00000001U)         /* !< A WFIFO Full, a Read Stalled, or a Timeout error has occurred and the ERIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[RDMIS] Bits */
#define EPI_MIS_RDMIS_OFS                                       (1)                             /* !< RDMIS Offset */
#define EPI_MIS_RDMIS_MASK                                      ((uint32_t)0x00000002U)         /* !< Read Masked Interrupt Status */
#define EPI_MIS_RDMIS_MIS_RD_CLR                                ((uint32_t)0x00000000U)         /* !< The number of valid entries in the NBRFIFO is below the range specified by the trigger level or the interrupt is masked. */
#define EPI_MIS_RDMIS_MIS_RD                                    ((uint32_t)0x00000002U)         /* !< The number of valid entries in the NBRFIFO is within the range specified by the trigger level (the RDFIFO field in the EPIFIFOLVL register) and the RDIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[WRMIS] Bits */
#define EPI_MIS_WRMIS_OFS                                       (2)                             /* !< WRMIS Offset */
#define EPI_MIS_WRMIS_MASK                                      ((uint32_t)0x00000004U)         /* !< Write Masked Interrupt Status */
#define EPI_MIS_WRMIS_MIS_WR_CLR                                ((uint32_t)0x00000000U)         /* !< The number of available entries in the WFIFO is above the range specified by the trigger level or the interrupt is masked. */
#define EPI_MIS_WRMIS_MIS_WR                                    ((uint32_t)0x00000004U)         /* !< The number of available entries in the WFIFO is within the range specified by the trigger level (the WRFIFO field in the EPIFIFOLVL register) and the WRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[DMARDMIS] Bits */
#define EPI_MIS_DMARDMIS_OFS                                    (3)                             /* !< DMARDMIS Offset */
#define EPI_MIS_DMARDMIS_MASK                                   ((uint32_t)0x00000008U)         /* !< Read uDMA Masked Interrupt Status. */
#define EPI_MIS_DMARDMIS_MIS_DMARD_CLR                          ((uint32_t)0x00000000U)         /* !< The read uDMA has not completed or the interrupt is masked. */
#define EPI_MIS_DMARDMIS_MIS_DMARD                              ((uint32_t)0x00000008U)         /* !< The read uDMA has completed and the DMAWRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[DMAWRMIS] Bits */
#define EPI_MIS_DMAWRMIS_OFS                                    (4)                             /* !< DMAWRMIS Offset */
#define EPI_MIS_DMAWRMIS_MASK                                   ((uint32_t)0x00000010U)         /* !< Write uDMA Masked Interrupt Status. */
#define EPI_MIS_DMAWRMIS_MIS_DMAWR_CLR                          ((uint32_t)0x00000000U)         /* !< The write uDMA has not completed or the interrupt is masked. */
#define EPI_MIS_DMAWRMIS_MIS_DMAWR                              ((uint32_t)0x00000010U)         /* !< The write uDMA has completed and the DMAWRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */

/* EPI_EISC Bits */
/* EPI_EISC[TOUT] Bits */
#define EPI_EISC_TOUT_OFS                                       (0)                             /* !< TOUT Offset */
#define EPI_EISC_TOUT_MASK                                      ((uint32_t)0x00000001U)         /* !< Timeout Error. */
#define EPI_EISC_TOUT_EISC_TOUT_CLEAR                           ((uint32_t)0x00000000U)         /* !< No timeout error has occurred. */
#define EPI_EISC_TOUT_EISC_TOUT                                 ((uint32_t)0x00000001U)         /* !< A timeout error has occurred. */
/* EPI_EISC[RSTALL] Bits */
#define EPI_EISC_RSTALL_OFS                                     (1)                             /* !< RSTALL Offset */
#define EPI_EISC_RSTALL_MASK                                    ((uint32_t)0x00000002U)         /* !< Read Stalled Error. */
#define EPI_EISC_RSTALL_EISC_RSTALL_CLEAR                       ((uint32_t)0x00000000U)         /* !< The RSERR bit is not enabled or no pending reads are stalled. */
#define EPI_EISC_RSTALL_EISC_RSTALL                             ((uint32_t)0x00000002U)         /* !< The RSERR bit is enabled and a pending read is stalled due to writes in the WFIFO. */
/* EPI_EISC[WTFULL] Bits */
#define EPI_EISC_WTFULL_OFS                                     (2)                             /* !< WTFULL Offset */
#define EPI_EISC_WTFULL_MASK                                    ((uint32_t)0x00000004U)         /* !< Write FIFO Full Error. */
#define EPI_EISC_WTFULL_EISC_WTFULL_CLEAR                       ((uint32_t)0x00000000U)         /* !< The WFERR bit is not enabled or no writes are stalled. */
#define EPI_EISC_WTFULL_EISC_WTFULL                             ((uint32_t)0x00000004U)         /* !< The WFERR bit is enabled and a write is stalled due to the WFIFO being full. */
/* EPI_EISC[DMARDIC] Bits */
#define EPI_EISC_DMARDIC_OFS                                    (3)                             /* !< DMARDIC Offset */
#define EPI_EISC_DMARDIC_MASK                                   ((uint32_t)0x00000008U)         /* !< Read uDMA Interrupt Clear. */
/* EPI_EISC[DMAWRIC] Bits */
#define EPI_EISC_DMAWRIC_OFS                                    (4)                             /* !< DMAWRIC Offset */
#define EPI_EISC_DMAWRIC_MASK                                   ((uint32_t)0x00000010U)         /* !< Write uDMA Interrupt Clear. */

/* EPI_CFG3 Bits */
/* EPI_CFG3[MODE] Bits */
#define EPI_CFG3_MODE_OFS                                                (0)                             /* !< MODE Offset */
#define EPI_CFG3_MODE_MASK                                               ((uint32_t)0x00000003U)         /* !< CS2n Host Bus Sub-Mode. */
#define EPI_CFG3_MODE_HB16CFG3_ADMUX                                     ((uint32_t)0x00000000U)         /* !< ADMUX - AD[7:0] Data and Address are muxed. */
#define EPI_CFG3_MODE_HB16CFG3_ADNONMUX                                  ((uint32_t)0x00000001U)         /* !< ADNONMUX - D[7:0]Data and address are separate. */
#define EPI_CFG3_MODE_HB16CFG3_CONT_READ                                 ((uint32_t)0x00000002U)         /* !< Continuous Read - D[7:0] This mode is the same as ADNONMUX, but uses address switch for multiple reads instead of OE strobing. */
/* EPI_CFG3[RDWS] Bits */
#define EPI_CFG3_RDWS_OFS                                                (4)                             /* !< RDWS Offset */
#define EPI_CFG3_RDWS_MASK                                               ((uint32_t)0x00000030U)         /* !< CS2n Read Wait States. */
#define EPI_CFG3_RDWS_HB16CFG3_RDN2                                      ((uint32_t)0x00000000U)         /* !< Active RDn is 2 EPI clocks */
#define EPI_CFG3_RDWS_HB16CFG3_RDN4                                      ((uint32_t)0x00000010U)         /* !< Active RDn is 4 EPI clocks */
#define EPI_CFG3_RDWS_HB16CFG3_RDN6                                      ((uint32_t)0x00000020U)         /* !< Active RDn is 6 EPI clocks */
#define EPI_CFG3_RDWS_HB16CFG3_RDN8                                      ((uint32_t)0x00000030U)         /* !< Active RDn is 8 EPI clocks */
/* EPI_CFG3[WRWS] Bits */
#define EPI_CFG3_WRWS_OFS                                                (6)                             /* !< WRWS Offset */
#define EPI_CFG3_WRWS_MASK                                               ((uint32_t)0x000000C0U)         /* !< CS2n Write Wait States. */
#define EPI_CFG3_WRWS_HB16CFG3_WRN2                                      ((uint32_t)0x00000000U)         /* !< Active WRn is 2 EPI clocks */
#define EPI_CFG3_WRWS_HB16CFG3_WRN4                                      ((uint32_t)0x00000040U)         /* !< Active WRn is 4 EPI clocks */
#define EPI_CFG3_WRWS_HB16CFG3_WRN6                                      ((uint32_t)0x00000080U)         /* !< Active WRn is 6 EPI clocks */
#define EPI_CFG3_WRWS_HB16CFG3_WRN8                                      ((uint32_t)0x000000C0U)         /* !< Active WRn is 8 EPI clocks */
/* EPI_CFG3[BURST] Bits */
#define EPI_CFG3_BURST_OFS                                               (16)                            /* !< BURST Offset */
#define EPI_CFG3_BURST_MASK                                              ((uint32_t)0x00010000U)         /* !< CS2n Burst Mode. */
#define EPI_CFG3_BURST_HB16CFG3_BURST_MODE_DISABLE                       ((uint32_t)0x00000000U)         /* !< Burst mode is disabled. */
#define EPI_CFG3_BURST_HB16CFG3_BURST_MODE_ENABLE                        ((uint32_t)0x00010000U)         /* !< Burst mode is enabled for CS2n. */
/* EPI_CFG3[RDCRE] Bits */
#define EPI_CFG3_RDCRE_OFS                                               (17)                            /* !< RDCRE Offset */
#define EPI_CFG3_RDCRE_MASK                                              ((uint32_t)0x00020000U)         /* !< CS2n PSRAM Configuration Register Read. */
#define EPI_CFG3_RDCRE_HB16CFG3_CRE_READ_FORCE_CLEAR                     ((uint32_t)0x00000000U)         /* !< No Action. */
#define EPI_CFG3_RDCRE_HB16CFG3_CRE_READ_TRIGGER                         ((uint32_t)0x00020000U)         /* !< Start CRE read transaction for CS2n. */
/* EPI_CFG3[WRCRE] Bits */
#define EPI_CFG3_WRCRE_OFS                                               (18)                            /* !< WRCRE Offset */
#define EPI_CFG3_WRCRE_MASK                                              ((uint32_t)0x00040000U)         /* !< CS2n PSRAM Configuration Register Write */
#define EPI_CFG3_WRCRE_HB16CFG3_CRE_WRITE_FORCE_CLEAR                    ((uint32_t)0x00000000U)         /* !< No Action. */
#define EPI_CFG3_WRCRE_HB16CFG3_CRE_WRITE_TRIGGER                        ((uint32_t)0x00040000U)         /* !< Start CRE write transaction for CS2n. */
/* EPI_CFG3[ALEHIGH] Bits */
#define EPI_CFG3_ALEHIGH_OFS                                             (19)                            /* !< ALEHIGH Offset */
#define EPI_CFG3_ALEHIGH_MASK                                            ((uint32_t)0x00080000U)         /* !< CS2n ALE Strobe Polarity */
#define EPI_CFG3_ALEHIGH_HB16CFG3_ALE_STROBE_ACTIVE_LOW                  ((uint32_t)0x00000000U)         /* !< The address latch strobe for CS2n accesses is ADVn (active Low). */
#define EPI_CFG3_ALEHIGH_HB16CFG3_ALE_STROBE_ACTIVE_HIGH                 ((uint32_t)0x00080000U)         /* !< The address latch strobe for CS2n accesses is ALE (active High). */
/* EPI_CFG3[RDHIGH] Bits */
#define EPI_CFG3_RDHIGH_OFS                                              (20)                            /* !< RDHIGH Offset */
#define EPI_CFG3_RDHIGH_MASK                                             ((uint32_t)0x00100000U)         /* !< CS2n READ Strobe Polarity */
#define EPI_CFG3_RDHIGH_HB16CFG3_READ_STROBE_ACTIVE_LOW                  ((uint32_t)0x00000000U)         /* !< The READ strobe for CS2n accesses is RDn (active Low). */
#define EPI_CFG3_RDHIGH_HB16CFG3_READ_STROBE_ACTIVE_HIGH                 ((uint32_t)0x00100000U)         /* !< The READ strobe for CS2n accesses is RD (active High). */
/* EPI_CFG3[WRHIGH] Bits */
#define EPI_CFG3_WRHIGH_OFS                                              (21)                            /* !< WRHIGH Offset */
#define EPI_CFG3_WRHIGH_MASK                                             ((uint32_t)0x00200000U)         /* !< CS2n WRITE Strobe Polarity. */
#define EPI_CFG3_WRHIGH_HB16CFG3_WRITE_STROBE_ACTIVE_LOW                 ((uint32_t)0x00000000U)         /* !< The WRITE strobe for CS2n accesses is WRn (active Low). */
#define EPI_CFG3_WRHIGH_HB16CFG3_WRITE_STROBE_ACTIVE_HIGH                ((uint32_t)0x00200000U)         /* !< The WRITE strobe for CS2n accesses is WR (active High). */

/* EPI_CFG4 Bits */
/* EPI_CFG4[MODE] Bits */
#define EPI_CFG4_MODE_OFS                                                (0)                             /* !< MODE Offset */
#define EPI_CFG4_MODE_MASK                                               ((uint32_t)0x00000003U)         /* !< CS3n Host Bus Sub-Mode. */
#define EPI_CFG4_MODE_HB16CFG4_ADMUX                                     ((uint32_t)0x00000000U)         /* !< ADMUX - AD[7:0] Data and Address are muxed. */
#define EPI_CFG4_MODE_HB16CFG4_ADNONMUX                                  ((uint32_t)0x00000001U)         /* !< ADNONMUX - D[7:0]Data and address are separate. */
#define EPI_CFG4_MODE_HB16CFG4_CONT_READ                                 ((uint32_t)0x00000002U)         /* !< Continuous Read - D[7:0] This mode is the same as ADNONMUX, but uses address switch for multiple reads instead of OE strobing. */
/* EPI_CFG4[RDWS] Bits */
#define EPI_CFG4_RDWS_OFS                                                (4)                             /* !< RDWS Offset */
#define EPI_CFG4_RDWS_MASK                                               ((uint32_t)0x00000030U)         /* !< CS3n Read Wait States. */
#define EPI_CFG4_RDWS_HB16CFG4_RDN2                                      ((uint32_t)0x00000000U)         /* !< Active RDn is 2 EPI clocks */
#define EPI_CFG4_RDWS_HB16CFG4_RDN4                                      ((uint32_t)0x00000010U)         /* !< Active RDn is 4 EPI clocks */
#define EPI_CFG4_RDWS_HB16CFG4_RDN6                                      ((uint32_t)0x00000020U)         /* !< Active RDn is 6 EPI clocks */
#define EPI_CFG4_RDWS_HB16CFG4_RDN8                                      ((uint32_t)0x00000030U)         /* !< Active RDn is 8 EPI clocks */
/* EPI_CFG4[WRWS] Bits */
#define EPI_CFG4_WRWS_OFS                                                (6)                             /* !< WRWS Offset */
#define EPI_CFG4_WRWS_MASK                                               ((uint32_t)0x000000C0U)         /* !< CS3n Write Wait States. */
#define EPI_CFG4_WRWS_HB16CFG4_WRN2                                      ((uint32_t)0x00000000U)         /* !< Active WRn is 2 EPI clocks */
#define EPI_CFG4_WRWS_HB16CFG4_WRN4                                      ((uint32_t)0x00000040U)         /* !< Active WRn is 4 EPI clocks */
#define EPI_CFG4_WRWS_HB16CFG4_WRN6                                      ((uint32_t)0x00000080U)         /* !< Active WRn is 6 EPI clocks */
#define EPI_CFG4_WRWS_HB16CFG4_WRN8                                      ((uint32_t)0x000000C0U)         /* !< Active WRn is 8 EPI clocks */
/* EPI_CFG4[BURST] Bits */
#define EPI_CFG4_BURST_OFS                                               (16)                            /* !< BURST Offset */
#define EPI_CFG4_BURST_MASK                                              ((uint32_t)0x00010000U)         /* !< CS3n Burst Mode. */
#define EPI_CFG4_BURST_HB16CFG4_BURST_MODE_DISABLE                       ((uint32_t)0x00000000U)         /* !< Burst mode is disabled. */
#define EPI_CFG4_BURST_HB16CFG4_BURST_MODE_ENABLE                        ((uint32_t)0x00010000U)         /* !< Burst mode is enabled for CS3n. */
/* EPI_CFG4[RDCRE] Bits */
#define EPI_CFG4_RDCRE_OFS                                               (17)                            /* !< RDCRE Offset */
#define EPI_CFG4_RDCRE_MASK                                              ((uint32_t)0x00020000U)         /* !< CS3n PSRAM Configuration Register Read. */
#define EPI_CFG4_RDCRE_HB16CFG4_CRE_READ_FORCE_CLEAR                     ((uint32_t)0x00000000U)         /* !< No Action. */
#define EPI_CFG4_RDCRE_HB16CFG4_CRE_READ_TRIGGER                         ((uint32_t)0x00020000U)         /* !< Start CRE read transaction for CS3n. */
/* EPI_CFG4[WRCRE] Bits */
#define EPI_CFG4_WRCRE_OFS                                               (18)                            /* !< WRCRE Offset */
#define EPI_CFG4_WRCRE_MASK                                              ((uint32_t)0x00040000U)         /* !< CS3n PSRAM Configuration Register Write. */
#define EPI_CFG4_WRCRE_HB16CFG4_CRE_WRITE_FORCE_CLEAR                    ((uint32_t)0x00000000U)         /* !< No Action. */
#define EPI_CFG4_WRCRE_HB16CFG4_CRE_WRITE_TRIGGER                        ((uint32_t)0x00040000U)         /* !< Start CRE write transaction for CS3n. */
/* EPI_CFG4[ALEHIGH] Bits */
#define EPI_CFG4_ALEHIGH_OFS                                             (19)                            /* !< ALEHIGH Offset */
#define EPI_CFG4_ALEHIGH_MASK                                            ((uint32_t)0x00080000U)         /* !< CS3n ALE Strobe Polarity */
#define EPI_CFG4_ALEHIGH_HB16CFG4_ALE_STROBE_ACTIVE_LOW                  ((uint32_t)0x00000000U)         /* !< The address latch strobe for CS3n accesses is ADVn (active Low). */
#define EPI_CFG4_ALEHIGH_HB16CFG4_ALE_STROBE_ACTIVE_HIGH                 ((uint32_t)0x00080000U)         /* !< The address latch strobe for CS3n accesses is ALE (active High). */
/* EPI_CFG4[RDHIGH] Bits */
#define EPI_CFG4_RDHIGH_OFS                                              (20)                            /* !< RDHIGH Offset */
#define EPI_CFG4_RDHIGH_MASK                                             ((uint32_t)0x00100000U)         /* !< CS3n READ Strobe Polarity. */
#define EPI_CFG4_RDHIGH_HB16CFG4_READ_STROBE_ACTIVE_LOW                  ((uint32_t)0x00000000U)         /* !< The READ strobe for CS3n accesses is RDn (active Low). */
#define EPI_CFG4_RDHIGH_HB16CFG4_READ_STROBE_ACTIVE_HIGH                 ((uint32_t)0x00100000U)         /* !< The READ strobe for CS3n accesses is RD (active High). */
/* EPI_CFG4[WRHIGH] Bits */
#define EPI_CFG4_WRHIGH_OFS                                              (21)                            /* !< WRHIGH Offset */
#define EPI_CFG4_WRHIGH_MASK                                             ((uint32_t)0x00200000U)         /* !< CS3n WRITE Strobe Polarity. */
#define EPI_CFG4_WRHIGH_HB16CFG4_WRITE_STROBE_ACTIVE_LOW                 ((uint32_t)0x00000000U)         /* !< The WRITE strobe for CS3n accesses is WRn (active Low). */
#define EPI_CFG4_WRHIGH_HB16CFG4_WRITE_STROBE_ACTIVE_HIGH                ((uint32_t)0x00200000U)         /* !< The WRITE strobe for CS3n accesses is WR (active High). */

/* EPI_TIME Bits */
/* EPI_TIME[RDWSM] Bits */
#define EPI_TIME_RDWSM_OFS                                               (0)                             /* !< RDWSM Offset */
#define EPI_TIME_RDWSM_MASK                                              ((uint32_t)0x00000001U)         /* !< Read Wait State Minus One. */
#define EPI_TIME_RDWSM_HB16TIME_RDWS_UNCHANGED                           ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the RDWS field of EPIHB16CFG. */
#define EPI_TIME_RDWSM_HB16TIME_RDWS_MINUS_ONE                           ((uint32_t)0x00000001U)         /* !< Wait state value is now (RDWS - 1) where the RDWS field is programmed in EPIHB16CFG. */
/* EPI_TIME[WRWSM] Bits */
#define EPI_TIME_WRWSM_OFS                                               (4)                             /* !< WRWSM Offset */
#define EPI_TIME_WRWSM_MASK                                              ((uint32_t)0x00000010U)         /* !< Write Wait State Minus One. */
#define EPI_TIME_WRWSM_HB16TIME_WRWS_UNCHANGED                           ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the in WRWS field in EPIHB16CFG register. */
#define EPI_TIME_WRWSM_HB16TIME_WRWS_MINUS_ONE                           ((uint32_t)0x00000010U)         /* !< Wait state value is now (WRWS - 1) where the WRWS field is programmed in EPIHB16CFG. */
/* EPI_TIME[CAPWIDTH] Bits */
#define EPI_TIME_CAPWIDTH_OFS                                            (12)                            /* !< CAPWIDTH Offset */
#define EPI_TIME_CAPWIDTH_MASK                                           ((uint32_t)0x00003000U)         /* !< CS0n Inter-transfer Capture Width */
#define EPI_TIME_CAPWIDTH_HB16TIME_DELAY_1_EPI_CLK                       ((uint32_t)0x00001000U)         /* !< 1 EPI clock. */
#define EPI_TIME_CAPWIDTH_HB16TIME_DELAY_2_EPI_CLK                       ((uint32_t)0x00002000U)         /* !< 2 EPI clock. */
/* EPI_TIME[PSRAMSZ] Bits */
#define EPI_TIME_PSRAMSZ_OFS                                             (16)                            /* !< PSRAMSZ Offset */
#define EPI_TIME_PSRAMSZ_MASK                                            ((uint32_t)0x00070000U)         /* !< PSRAM Row Size. */
#define EPI_TIME_PSRAMSZ_HB16TIME_ROW_SIZE_NO_LIMIT                      ((uint32_t)0x00000000U)         /* !< No row size limitation */
#define EPI_TIME_PSRAMSZ_HB16TIME_ROW_SIZE_128B                          ((uint32_t)0x00010000U)         /* !< 128 B */
#define EPI_TIME_PSRAMSZ_HB16TIME_ROW_SIZE_256B                          ((uint32_t)0x00020000U)         /* !< 256 B */
#define EPI_TIME_PSRAMSZ_HB16TIME_ROW_SIZE_512B                          ((uint32_t)0x00030000U)         /* !< 512 B */
#define EPI_TIME_PSRAMSZ_HB16TIME_ROW_SIZE_1024B                         ((uint32_t)0x00040000U)         /* !< 1024 B */
#define EPI_TIME_PSRAMSZ_HB16TIME_ROW_SIZE_2048B                         ((uint32_t)0x00050000U)         /* !< 2048 B */
#define EPI_TIME_PSRAMSZ_HB16TIME_ROW_SIZE_4096B                         ((uint32_t)0x00060000U)         /* !< 4096 B */
#define EPI_TIME_PSRAMSZ_HB16TIME_ROW_SIZE_8192B                         ((uint32_t)0x00070000U)         /* !< 8192 B */
/* EPI_TIME[IRDYDLY] Bits */
#define EPI_TIME_IRDYDLY_OFS                                             (24)                            /* !< IRDYDLY Offset */
#define EPI_TIME_IRDYDLY_MASK                                            ((uint32_t)0x03000000U)         /* !< CS0n Input Ready Delay */
#define EPI_TIME_IRDYDLY_HB16TIME_STALL_AFTER_1_EPI_CLK                  ((uint32_t)0x01000000U)         /* !< Stall begins one EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_TIME_IRDYDLY_HB16TIME_STALL_AFTER_2_EPI_CLK                  ((uint32_t)0x02000000U)         /* !< Stall begins two EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_TIME_IRDYDLY_HB16TIME_STALL_AFTER_3_EPI_CLK                  ((uint32_t)0x03000000U)         /* !< Stall begins three EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */

/* EPI_EPIHB16TIME2 Bits */
/* EPI_EPIHB16TIME2[RDWSM] Bits */
#define EPI_EPIHB16TIME2_RDWSM_OFS                                              (0)                             /* !< RDWSM Offset */
#define EPI_EPIHB16TIME2_RDWSM_MASK                                             ((uint32_t)0x00000001U)         /* !< CS1n Read Wait State Minus One */
#define EPI_EPIHB16TIME2_RDWSM_HB16TIME2_RDWS_UNCHANGED                         ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the RDWS field of EPIHB16CFG. */
#define EPI_EPIHB16TIME2_RDWSM_HB16TIME2_RDWS_MINUS_ONE                         ((uint32_t)0x00000001U)         /* !< Wait state value is now (RDWS - 1) where the RDWS field is programmed in EPIHB16CFG. */
/* EPI_EPIHB16TIME2[WRWSM] Bits */
#define EPI_EPIHB16TIME2_WRWSM_OFS                                              (4)                             /* !< WRWSM Offset */
#define EPI_EPIHB16TIME2_WRWSM_MASK                                             ((uint32_t)0x00000010U)         /* !< CS1n Write Wait State Minus One */
#define EPI_EPIHB16TIME2_WRWSM_HB16TIME2_WRWS_UNCHANGED                         ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the in WRWS field in EPIHB16CFG register. */
#define EPI_EPIHB16TIME2_WRWSM_HB16TIME2_WRWS_MINUS_ONE                         ((uint32_t)0x00000010U)         /* !< Wait state value is now (WRWS - 1) where the WRWS field is programmed in EPIHB16CFG. */
/* EPI_EPIHB16TIME2[CAPWIDTH] Bits */
#define EPI_EPIHB16TIME2_CAPWIDTH_OFS                                           (12)                            /* !< CAPWIDTH Offset */
#define EPI_EPIHB16TIME2_CAPWIDTH_MASK                                          ((uint32_t)0x00003000U)         /* !< CS1n Inter-transfer Capture Width */
#define EPI_EPIHB16TIME2_CAPWIDTH_HB16TIME2_DELAY_1_EPI_CLK                     ((uint32_t)0x00001000U)         /* !< 1 EPI clock. */
#define EPI_EPIHB16TIME2_CAPWIDTH_HB16TIME2_DELAY_2_EPI_CLK                     ((uint32_t)0x00002000U)         /* !< 2 EPI clock. */
/* EPI_EPIHB16TIME2[PSRAMSZ] Bits */
#define EPI_EPIHB16TIME2_PSRAMSZ_OFS                                            (16)                            /* !< PSRAMSZ Offset */
#define EPI_EPIHB16TIME2_PSRAMSZ_MASK                                           ((uint32_t)0x00070000U)         /* !< PSRAM Row Size */
#define EPI_EPIHB16TIME2_PSRAMSZ_HB16TIME2_ROW_SIZE_NO_LIMIT                    ((uint32_t)0x00000000U)         /* !< No row size limitation */
#define EPI_EPIHB16TIME2_PSRAMSZ_HB16TIME2_ROW_SIZE_128B                        ((uint32_t)0x00010000U)         /* !< 128 B */
#define EPI_EPIHB16TIME2_PSRAMSZ_HB16TIME2_ROW_SIZE_256B                        ((uint32_t)0x00020000U)         /* !< 256 B */
#define EPI_EPIHB16TIME2_PSRAMSZ_HB16TIME2_ROW_SIZE_512B                        ((uint32_t)0x00030000U)         /* !< 512 B */
#define EPI_EPIHB16TIME2_PSRAMSZ_HB16TIME2_ROW_SIZE_1024B                       ((uint32_t)0x00040000U)         /* !< 1024 B */
#define EPI_EPIHB16TIME2_PSRAMSZ_HB16TIME2_ROW_SIZE_2048B                       ((uint32_t)0x00050000U)         /* !< 2048 B */
#define EPI_EPIHB16TIME2_PSRAMSZ_HB16TIME2_ROW_SIZE_4096B                       ((uint32_t)0x00060000U)         /* !< 4096 B */
#define EPI_EPIHB16TIME2_PSRAMSZ_HB16TIME2_ROW_SIZE_8192B                       ((uint32_t)0x00070000U)         /* !< 8192 B */
/* EPI_EPIHB16TIME2[IRDYDLY] Bits */
#define EPI_EPIHB16TIME2_IRDYDLY_OFS                                            (24)                            /* !< IRDYDLY Offset */
#define EPI_EPIHB16TIME2_IRDYDLY_MASK                                           ((uint32_t)0x03000000U)         /* !< CS1n Input Ready Delay */
#define EPI_EPIHB16TIME2_IRDYDLY_HB16TIME2_STALL_AFTER_1_EPI_CLK                ((uint32_t)0x01000000U)         /* !< Stall begins one EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB16TIME2_IRDYDLY_HB16TIME2_STALL_AFTER_2_EPI_CLK                ((uint32_t)0x02000000U)         /* !< Stall begins two EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB16TIME2_IRDYDLY_HB16TIME2_STALL_AFTER_3_EPI_CLK                ((uint32_t)0x03000000U)         /* !< Stall begins three EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */

/* EPI_EPIHB16TIME3 Bits */
/* EPI_EPIHB16TIME3[RDWSM] Bits */
#define EPI_EPIHB16TIME3_RDWSM_OFS                                              (0)                             /* !< RDWSM Offset */
#define EPI_EPIHB16TIME3_RDWSM_MASK                                             ((uint32_t)0x00000001U)         /* !< CS2n Read Wait State Minus One */
#define EPI_EPIHB16TIME3_RDWSM_HB16TIME3_RDWS_UNCHANGED                         ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the RDWS field of EPIHB16CFG. */
#define EPI_EPIHB16TIME3_RDWSM_HB16TIME3_RDWS_MINUS_ONE                         ((uint32_t)0x00000001U)         /* !< Wait state value is now (RDWS - 1) where the RDWS field is programmed in EPIHB16CFG. */
/* EPI_EPIHB16TIME3[WRWSM] Bits */
#define EPI_EPIHB16TIME3_WRWSM_OFS                                              (4)                             /* !< WRWSM Offset */
#define EPI_EPIHB16TIME3_WRWSM_MASK                                             ((uint32_t)0x00000010U)         /* !< CS2n Write Wait State Minus One */
#define EPI_EPIHB16TIME3_WRWSM_HB16TIME3_WRWS_UNCHANGED                         ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the in WRWS field in EPIHB16CFG register. */
#define EPI_EPIHB16TIME3_WRWSM_HB16TIME3_WRWS_MINUS_ONE                         ((uint32_t)0x00000010U)         /* !< Wait state value is now (WRWS - 1) where the WRWS field is programmed in EPIHB16CFG. */
/* EPI_EPIHB16TIME3[CAPWIDTH] Bits */
#define EPI_EPIHB16TIME3_CAPWIDTH_OFS                                           (12)                            /* !< CAPWIDTH Offset */
#define EPI_EPIHB16TIME3_CAPWIDTH_MASK                                          ((uint32_t)0x00003000U)         /* !< CS2n Inter-transfer Capture Width */
#define EPI_EPIHB16TIME3_CAPWIDTH_HB16TIME3_DELAY_1_EPI_CLK                     ((uint32_t)0x00001000U)         /* !< 1 EPI clock. */
#define EPI_EPIHB16TIME3_CAPWIDTH_HB16TIME3_DELAY_2_EPI_CLK                     ((uint32_t)0x00002000U)         /* !< 2 EPI clock. */
/* EPI_EPIHB16TIME3[PSRAMSZ] Bits */
#define EPI_EPIHB16TIME3_PSRAMSZ_OFS                                            (16)                            /* !< PSRAMSZ Offset */
#define EPI_EPIHB16TIME3_PSRAMSZ_MASK                                           ((uint32_t)0x00070000U)         /* !< PSRAM Row Size */
#define EPI_EPIHB16TIME3_PSRAMSZ_HB16TIME3_ROW_SIZE_NO_LIMIT                    ((uint32_t)0x00000000U)         /* !< No row size limitation */
#define EPI_EPIHB16TIME3_PSRAMSZ_HB16TIME3_ROW_SIZE_128B                        ((uint32_t)0x00010000U)         /* !< 128 B */
#define EPI_EPIHB16TIME3_PSRAMSZ_HB16TIME3_ROW_SIZE_256B                        ((uint32_t)0x00020000U)         /* !< 256 B */
#define EPI_EPIHB16TIME3_PSRAMSZ_HB16TIME3_ROW_SIZE_512B                        ((uint32_t)0x00030000U)         /* !< 512 B */
#define EPI_EPIHB16TIME3_PSRAMSZ_HB16TIME3_ROW_SIZE_1024B                       ((uint32_t)0x00040000U)         /* !< 1024 B */
#define EPI_EPIHB16TIME3_PSRAMSZ_HB16TIME3_ROW_SIZE_2048B                       ((uint32_t)0x00050000U)         /* !< 2048 B */
#define EPI_EPIHB16TIME3_PSRAMSZ_HB16TIME3_ROW_SIZE_4096B                       ((uint32_t)0x00060000U)         /* !< 4096 B */
#define EPI_EPIHB16TIME3_PSRAMSZ_HB16TIME3_ROW_SIZE_8192B                       ((uint32_t)0x00070000U)         /* !< 8192 B */
/* EPI_EPIHB16TIME3[IRDYDLY] Bits */
#define EPI_EPIHB16TIME3_IRDYDLY_OFS                                            (24)                            /* !< IRDYDLY Offset */
#define EPI_EPIHB16TIME3_IRDYDLY_MASK                                           ((uint32_t)0x03000000U)         /* !< CS2n Input Ready Delay */
#define EPI_EPIHB16TIME3_IRDYDLY_HB16TIME3_STALL_AFTER_1_EPI_CLK                ((uint32_t)0x01000000U)         /* !< Stall begins one EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB16TIME3_IRDYDLY_HB16TIME3_STALL_AFTER_2_EPI_CLK                ((uint32_t)0x02000000U)         /* !< Stall begins two EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB16TIME3_IRDYDLY_HB16TIME3_STALL_AFTER_3_EPI_CLK                ((uint32_t)0x03000000U)         /* !< Stall begins three EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */

/* EPI_EPIHB16TIME4 Bits */
/* EPI_EPIHB16TIME4[RDWSM] Bits */
#define EPI_EPIHB16TIME4_RDWSM_OFS                                              (0)                             /* !< RDWSM Offset */
#define EPI_EPIHB16TIME4_RDWSM_MASK                                             ((uint32_t)0x00000001U)         /* !< CS3n Read Wait State Minus One. */
#define EPI_EPIHB16TIME4_RDWSM_HB16TIME4_RDWS_UNCHANGED                         ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the RDWS field of EPIHB16CFG. */
#define EPI_EPIHB16TIME4_RDWSM_HB16TIME4_RDWS_MINUS_ONE                         ((uint32_t)0x00000001U)         /* !< Wait state value is now (RDWS - 1) where the RDWS field is programmed in EPIHB16CFG. */
/* EPI_EPIHB16TIME4[WRWSM] Bits */
#define EPI_EPIHB16TIME4_WRWSM_OFS                                              (4)                             /* !< WRWSM Offset */
#define EPI_EPIHB16TIME4_WRWSM_MASK                                             ((uint32_t)0x00000010U)         /* !< CS3n Write Wait State Minus One. */
#define EPI_EPIHB16TIME4_WRWSM_HB16TIME4_WRWS_UNCHANGED                         ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the in WRWS field in EPIHB16CFG register. */
#define EPI_EPIHB16TIME4_WRWSM_HB16TIME4_WRWS_MINUS_ONE                         ((uint32_t)0x00000010U)         /* !< Wait state value is now (WRWS - 1) where the WRWS field is programmed in EPIHB16CFG. */
/* EPI_EPIHB16TIME4[CAPWIDTH] Bits */
#define EPI_EPIHB16TIME4_CAPWIDTH_OFS                                           (12)                            /* !< CAPWIDTH Offset */
#define EPI_EPIHB16TIME4_CAPWIDTH_MASK                                          ((uint32_t)0x00003000U)         /* !< CS3n Inter-transfer Capture Width. */
#define EPI_EPIHB16TIME4_CAPWIDTH_HB16TIME4_DELAY_1_EPI_CLK                     ((uint32_t)0x00001000U)         /* !< 1 EPI clock */
#define EPI_EPIHB16TIME4_CAPWIDTH_HB16TIME4_DELAY_2_EPI_CLK                     ((uint32_t)0x00002000U)         /* !< 2 EPI clock */
/* EPI_EPIHB16TIME4[PSRAMSZ] Bits */
#define EPI_EPIHB16TIME4_PSRAMSZ_OFS                                            (16)                            /* !< PSRAMSZ Offset */
#define EPI_EPIHB16TIME4_PSRAMSZ_MASK                                           ((uint32_t)0x00070000U)         /* !< PSRAM Row Size. */
#define EPI_EPIHB16TIME4_PSRAMSZ_HB16TIME4_ROW_SIZE_NO_LIMIT                    ((uint32_t)0x00000000U)         /* !< No row size limitation */
#define EPI_EPIHB16TIME4_PSRAMSZ_HB16TIME4_ROW_SIZE_128B                        ((uint32_t)0x00010000U)         /* !< 128 B */
#define EPI_EPIHB16TIME4_PSRAMSZ_HB16TIME4_ROW_SIZE_256B                        ((uint32_t)0x00020000U)         /* !< 256 B */
#define EPI_EPIHB16TIME4_PSRAMSZ_HB16TIME4_ROW_SIZE_512B                        ((uint32_t)0x00030000U)         /* !< 512 B */
#define EPI_EPIHB16TIME4_PSRAMSZ_HB16TIME4_ROW_SIZE_1024B                       ((uint32_t)0x00040000U)         /* !< 1024 B */
#define EPI_EPIHB16TIME4_PSRAMSZ_HB16TIME4_ROW_SIZE_2048B                       ((uint32_t)0x00050000U)         /* !< 2048 B */
#define EPI_EPIHB16TIME4_PSRAMSZ_HB16TIME4_ROW_SIZE_4096B                       ((uint32_t)0x00060000U)         /* !< 4096 B */
#define EPI_EPIHB16TIME4_PSRAMSZ_HB16TIME4_ROW_SIZE_8192B                       ((uint32_t)0x00070000U)         /* !< 8192 B */
/* EPI_EPIHB16TIME4[IRDYDLY] Bits */
#define EPI_EPIHB16TIME4_IRDYDLY_OFS                                            (24)                            /* !< IRDYDLY Offset */
#define EPI_EPIHB16TIME4_IRDYDLY_MASK                                           ((uint32_t)0x03000000U)         /* !< CS3n Input Ready Delay */
#define EPI_EPIHB16TIME4_IRDYDLY_HB16TIME4_STALL_AFTER_1_EPI_CLK                ((uint32_t)0x01000000U)         /* !< Stall begins one EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB16TIME4_IRDYDLY_HB16TIME4_STALL_AFTER_2_EPI_CLK                ((uint32_t)0x02000000U)         /* !< Stall begins two EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB16TIME4_IRDYDLY_HB16TIME4_STALL_AFTER_3_EPI_CLK                ((uint32_t)0x03000000U)         /* !< Stall begins three EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */

/* EPI_HBPSRAM Bits */
/* EPI_HBPSRAM[CR] Bits */
#define EPI_HBPSRAM_CR_OFS                                      (0)                             /* !< CR Offset */
#define EPI_HBPSRAM_CR_MASK                                     ((uint32_t)0x001FFFFFU)         /* !< PSRAM Config Register. */

/* EPI_CFG Bits */
/* EPI_CFG[MODE] Bits */
#define EPI_CFG_MODE_OFS                                         (0)                             /* !< MODE Offset */
#define EPI_CFG_MODE_MASK                                        ((uint32_t)0x0000000FU)         /* !< Mode Select */
#define EPI_CFG_MODE_CFG_MODE_GP                                 ((uint32_t)0x00000000U)         /* !< General Purpose. General-Purpose mode. Control, address, and data pins are configured using the EPIGPCFG and EPIGPCFG2 registers. */
#define EPI_CFG_MODE_CFG_MODE_SDRAM                              ((uint32_t)0x00000001U)         /* !< SDRAM. Supports SDR SDRAM. Control, address, and data pins are configured using the EPISDRAMCFG register. */
#define EPI_CFG_MODE_CFG_MODE_HB8                                ((uint32_t)0x00000002U)         /* !< 8-Bit Host-Bus (HB8). Host-bus 8-bit interface (also known as the MCU interface). Control, address, and data pins are configured using the EPIHB8CFG and EPIHB8CFG2 registers. */
#define EPI_CFG_MODE_CFG_MODE_HB16                               ((uint32_t)0x00000003U)         /* !< 16-Bit Host-Bus (HB16). Host-bus 16-bit interface (standard SRAM). Control, address, and data pins are configured using the EPIHB16CFG and EPIHB16CFG2 registers. */
/* EPI_CFG[BLKEN] Bits */
#define EPI_CFG_BLKEN_OFS                                        (4)                             /* !< BLKEN Offset */
#define EPI_CFG_BLKEN_MASK                                       ((uint32_t)0x00000010U)         /* !< Block Enable */
#define EPI_CFG_BLKEN_CFG_EPI_DISABLE                            ((uint32_t)0x00000000U)         /* !< The EPI controller is disabled. */
#define EPI_CFG_BLKEN_CFG_EPI_ENABLE                             ((uint32_t)0x00000010U)         /* !< The EPI controller is enabled. */
/* EPI_CFG[INTDIV] Bits */
#define EPI_CFG_INTDIV_OFS                                       (8)                             /* !< INTDIV Offset */
#define EPI_CFG_INTDIV_MASK                                      ((uint32_t)0x00000100U)         /* !< Integer Clock Divider Enable */
#define EPI_CFG_INTDIV_CFG_BAUD_DIVIDE_FORMULA                   ((uint32_t)0x00000000U)         /* !< EPIBAUD register values create formula clock divide. */
#define EPI_CFG_INTDIV_CFG_BAUD_DIVIDE_INTEGER                   ((uint32_t)0x00000100U)         /* !< EPIBAUD register values create integer clock divide. */

/* EPI_BAUD Bits */
/* EPI_BAUD[COUNT0] Bits */
#define EPI_BAUD_COUNT0_OFS                                      (0)                             /* !< COUNT0 Offset */
#define EPI_BAUD_COUNT0_MASK                                     ((uint32_t)0x0000FFFFU)         /* !< Baud Rate Counter 0 */
/* EPI_BAUD[COUNT1] Bits */
#define EPI_BAUD_COUNT1_OFS                                      (16)                            /* !< COUNT1 Offset */
#define EPI_BAUD_COUNT1_MASK                                     ((uint32_t)0xFFFF0000U)         /* !< Baud Rate Counter 1 */

/* EPI_BAUD2 Bits */
/* EPI_BAUD2[COUNT0] Bits */
#define EPI_BAUD2_COUNT0_OFS                                     (0)                             /* !< COUNT0 Offset */
#define EPI_BAUD2_COUNT0_MASK                                    ((uint32_t)0x0000FFFFU)         /* !< CS2n Baud Rate Counter 0 */
/* EPI_BAUD2[COUNT1] Bits */
#define EPI_BAUD2_COUNT1_OFS                                     (16)                            /* !< COUNT1 Offset */
#define EPI_BAUD2_COUNT1_MASK                                    ((uint32_t)0xFFFF0000U)         /* !< CS3n Baud Rate Counter 1 */

/* EPI_EPIHB8CFG Bits */
/* EPI_EPIHB8CFG[MODE] Bits */
#define EPI_EPIHB8CFG_MODE_OFS                                                  (0)                             /* !< MODE Offset */
#define EPI_EPIHB8CFG_MODE_MASK                                                 ((uint32_t)0x00000003U)         /* !< Host Bus Sub-Mode */
#define EPI_EPIHB8CFG_MODE_HB8CFG_ADMUX                                         ((uint32_t)0x00000000U)         /* !< ADMUX - AD[7:0]. Data and Address are muxed. */
#define EPI_EPIHB8CFG_MODE_HB8CFG_ADNONMUX                                      ((uint32_t)0x00000001U)         /* !< ADNONMUX - D[7:0]. Data and address are separate. */
#define EPI_EPIHB8CFG_MODE_HB8CFG_CONT_READ                                     ((uint32_t)0x00000002U)         /* !< Continuous Read - D[7:0]. This mode is the same as ADNONMUX, but uses address switch for multiple reads instead of OEn strobing. */
#define EPI_EPIHB8CFG_MODE_HB8CFG_XFIFO                                         ((uint32_t)0x00000003U)         /* !< XFIFO - D[7:0]. This mode adds XFIFO controls with sense of XFIFO full and XFIFO empty. This mode uses no address or ALE. The XFIFO can only be used in asynchronous mode. */
/* EPI_EPIHB8CFG[RDWS] Bits */
#define EPI_EPIHB8CFG_RDWS_OFS                                                  (4)                             /* !< RDWS Offset */
#define EPI_EPIHB8CFG_RDWS_MASK                                                 ((uint32_t)0x00000030U)         /* !< Read Wait States */
#define EPI_EPIHB8CFG_RDWS_HB8CFG_RDN2                                          ((uint32_t)0x00000000U)         /* !< Active RDn is 2 EPI clocks. */
#define EPI_EPIHB8CFG_RDWS_HB8CFG_RDN4                                          ((uint32_t)0x00000010U)         /* !< Active RDn is 4 EPI clocks. */
#define EPI_EPIHB8CFG_RDWS_HB8CFG_RDN6                                          ((uint32_t)0x00000020U)         /* !< Active RDn is 6 EPI clocks. */
#define EPI_EPIHB8CFG_RDWS_HB8CFG_RDN8                                          ((uint32_t)0x00000030U)         /* !< Active RDn is 8 EPI clocks. */
/* EPI_EPIHB8CFG[WRWS] Bits */
#define EPI_EPIHB8CFG_WRWS_OFS                                                  (6)                             /* !< WRWS Offset */
#define EPI_EPIHB8CFG_WRWS_MASK                                                 ((uint32_t)0x000000C0U)         /* !< Write Wait States */
#define EPI_EPIHB8CFG_WRWS_HB8CFG_WRN2                                          ((uint32_t)0x00000000U)         /* !< Active WRn is 2 EPI clocks. */
#define EPI_EPIHB8CFG_WRWS_HB8CFG_WRN4                                          ((uint32_t)0x00000040U)         /* !< Active WRn is 4 EPI clocks. */
#define EPI_EPIHB8CFG_WRWS_HB8CFG_WRN6                                          ((uint32_t)0x00000080U)         /* !< Active WRn is 6 EPI clocks. */
#define EPI_EPIHB8CFG_WRWS_HB8CFG_WRN8                                          ((uint32_t)0x000000C0U)         /* !< Active WRn is 8 EPI clocks. */
/* EPI_EPIHB8CFG[MAXWAIT] Bits */
#define EPI_EPIHB8CFG_MAXWAIT_OFS                                               (8)                             /* !< MAXWAIT Offset */
#define EPI_EPIHB8CFG_MAXWAIT_MASK                                              ((uint32_t)0x0000FF00U)         /* !< Maximum Wait */
/* EPI_EPIHB8CFG[ALEHIGH] Bits */
#define EPI_EPIHB8CFG_ALEHIGH_OFS                                               (19)                            /* !< ALEHIGH Offset */
#define EPI_EPIHB8CFG_ALEHIGH_MASK                                              ((uint32_t)0x00080000U)         /* !< ALE Strobe Polarity */
#define EPI_EPIHB8CFG_ALEHIGH_HB8CFG_ALE_STROBE_ACTIVE_LOW                      ((uint32_t)0x00000000U)         /* !< The address latch strobe for CS0n accesses is ALEn (active Low). */
#define EPI_EPIHB8CFG_ALEHIGH_HB8CFG_ALE_STROBE_ACTIVE_HIGH                     ((uint32_t)0x00080000U)         /* !< The address latch strobe for CS0n accesses is ALE (active High). */
/* EPI_EPIHB8CFG[RDHIGH] Bits */
#define EPI_EPIHB8CFG_RDHIGH_OFS                                                (20)                            /* !< RDHIGH Offset */
#define EPI_EPIHB8CFG_RDHIGH_MASK                                               ((uint32_t)0x00100000U)         /* !< READ Strobe Polarity */
#define EPI_EPIHB8CFG_RDHIGH_HB8CFG_READ_STROBE_ACTIVE_LOW                      ((uint32_t)0x00000000U)         /* !< The READ strobe for CS0n is RDn (active Low). */
#define EPI_EPIHB8CFG_RDHIGH_HB8CFG_READ_STROBE_ACTIVE_HIGH                     ((uint32_t)0x00100000U)         /* !< The READ strobe for CS0n is RD (active High). */
/* EPI_EPIHB8CFG[WRHIGH] Bits */
#define EPI_EPIHB8CFG_WRHIGH_OFS                                                (21)                            /* !< WRHIGH Offset */
#define EPI_EPIHB8CFG_WRHIGH_MASK                                               ((uint32_t)0x00200000U)         /* !< WRITE Strobe Polarity */
#define EPI_EPIHB8CFG_WRHIGH_HB8CFG_WRITE_STROBE_ACTIVE_LOW                     ((uint32_t)0x00000000U)         /* !< The WRITE strobe for CS0n is WRn (active Low). */
#define EPI_EPIHB8CFG_WRHIGH_HB8CFG_WRITE_STROBE_ACTIVE_HIGH                    ((uint32_t)0x00200000U)         /* !< The WRITE strobe for CS0n is WR (active High). */
/* EPI_EPIHB8CFG[XFEEN] Bits */
#define EPI_EPIHB8CFG_XFEEN_OFS                                                 (22)                            /* !< XFEEN Offset */
#define EPI_EPIHB8CFG_XFEEN_MASK                                                ((uint32_t)0x00400000U)         /* !< External FIFO EMPTY Enable */
#define EPI_EPIHB8CFG_XFEEN_HB8CFG_FIFO_EMPTY_MONITOR_OFF                       ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB8CFG_XFEEN_HB8CFG_FIFO_EMPTY_MONITOR                           ((uint32_t)0x00400000U)         /* !< An external FIFO empty signal can be used to control read cycles. If this bit is set and the FEMPTY signal is high, XFIFO reads are stalled. */
/* EPI_EPIHB8CFG[XFFEN] Bits */
#define EPI_EPIHB8CFG_XFFEN_OFS                                                 (23)                            /* !< XFFEN Offset */
#define EPI_EPIHB8CFG_XFFEN_MASK                                                ((uint32_t)0x00800000U)         /* !< External FIFO FULL Enable */
#define EPI_EPIHB8CFG_XFFEN_HB8CFG_FIFO_FULL_MONITOR_OFF                        ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB8CFG_XFFEN_HB8CFG_FIFO_FULL_MONITOR                            ((uint32_t)0x00800000U)         /* !< An external FIFO full signal can be used to control write cycles. If this bit is set and the FFULL full signal is high, XFIFO writes are stalled. */
/* EPI_EPIHB8CFG[IRDYINV] Bits */
#define EPI_EPIHB8CFG_IRDYINV_OFS                                               (27)                            /* !< IRDYINV Offset */
#define EPI_EPIHB8CFG_IRDYINV_MASK                                              ((uint32_t)0x08000000U)         /* !< Input Ready Invert */
#define EPI_EPIHB8CFG_IRDYINV_HB8CFG_IRDY_POLARITY_NORMAL                       ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB8CFG_IRDYINV_HB8CFG_IRDY_POLARITY_INVERT                       ((uint32_t)0x08000000U)         /* !< Invert the polarity of incoming external ready (iRDY signal). If this bit is set and the iRDY signal (EPIS032) is high the current access is stalled. */
/* EPI_EPIHB8CFG[RDYEN] Bits */
#define EPI_EPIHB8CFG_RDYEN_OFS                                                 (28)                            /* !< RDYEN Offset */
#define EPI_EPIHB8CFG_RDYEN_MASK                                                ((uint32_t)0x10000000U)         /* !< Input Ready Enable */
#define EPI_EPIHB8CFG_RDYEN_HB8CFG_IRDY_EXTERNAL_DISABLE                        ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB8CFG_RDYEN_HB8CFG_IRDY_EXTERNAL_ENABLE                         ((uint32_t)0x10000000U)         /* !< An external ready can be used to control the continuation of the current access. If this bit is set and the iRDY signal (EPIS032) is low, the current access is stalled. */
/* EPI_EPIHB8CFG[CLKINV] Bits */
#define EPI_EPIHB8CFG_CLKINV_OFS                                                (29)                            /* !< CLKINV Offset */
#define EPI_EPIHB8CFG_CLKINV_MASK                                               ((uint32_t)0x20000000U)         /* !< Invert Output Clock Enable */
#define EPI_EPIHB8CFG_CLKINV_HB8CFG_CLK_POLARITY_NORMAL                         ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPIHB8CFG_CLKINV_HB8CFG_CLK_POLARITY_INVERT                         ((uint32_t)0x20000000U)         /* !< Invert EPI clock to ensure the rising edge is centered for outbound signal's setup and hold. Inbound signal is captured on rising edge EPI clock. */
/* EPI_EPIHB8CFG[CLKGATEI] Bits */
#define EPI_EPIHB8CFG_CLKGATEI_OFS                                              (30)                            /* !< CLKGATEI Offset */
#define EPI_EPIHB8CFG_CLKGATEI_MASK                                             ((uint32_t)0x40000000U)         /* !< Clock Gated when Idle */
#define EPI_EPIHB8CFG_CLKGATEI_HB8CFG_CLK_FREE_RUN_IDLE                         ((uint32_t)0x00000000U)         /* !< The EPI clock is free running. */
#define EPI_EPIHB8CFG_CLKGATEI_HB8CFG_CLK_FORCE_LOW_IDLE                        ((uint32_t)0x40000000U)         /* !< The EPI clock is output only when there is data to write or read (current transaction); otherwise the EPI clock is held low. */
/* EPI_EPIHB8CFG[CLKGATE] Bits */
#define EPI_EPIHB8CFG_CLKGATE_OFS                                               (31)                            /* !< CLKGATE Offset */
#define EPI_EPIHB8CFG_CLKGATE_MASK                                              ((uint32_t)0x80000000U)         /* !< Clock Gated */
#define EPI_EPIHB8CFG_CLKGATE_HB8CFG_CLK_FREE_RUN                               ((uint32_t)0x00000000U)         /* !< The EPI clock is free running. */
#define EPI_EPIHB8CFG_CLKGATE_HB8CFG_CLK_FORCE_LOW                              ((uint32_t)0x80000000U)         /* !< The EPI clock is held low. */

/* EPI_CFG2 Bits */
/* EPI_CFG2[MODE] Bits */
#define EPI_CFG2_MODE_OFS                                                 (0)                             /* !< MODE Offset */
#define EPI_CFG2_MODE_MASK                                                ((uint32_t)0x00000003U)         /* !< CS1n Host Bus Sub-Mode */
#define EPI_CFG2_MODE_HB8CFG2_ADMUX                                       ((uint32_t)0x00000000U)         /* !< ADMUX - AD[7:0] Data and Address are muxed. */
#define EPI_CFG2_MODE_HB8CFG2_ADNONMUX                                    ((uint32_t)0x00000001U)         /* !< ADNONMUX - D[7:0]Data and address are separate. */
#define EPI_CFG2_MODE_HB8CFG2_CONT_READ                                   ((uint32_t)0x00000002U)         /* !< Continuous Read - D[7:0] This mode is the same as ADNONMUX, but uses address switch for multiple reads instead of OE strobing. */
/* EPI_CFG2[RDWS] Bits */
#define EPI_CFG2_RDWS_OFS                                                 (4)                             /* !< RDWS Offset */
#define EPI_CFG2_RDWS_MASK                                                ((uint32_t)0x00000030U)         /* !< CS1n Read Wait States */
#define EPI_CFG2_RDWS_HB8CFG2_RDN2                                        ((uint32_t)0x00000000U)         /* !< Active RDn is 2 EPI clocks */
#define EPI_CFG2_RDWS_HB8CFG2_RDN4                                        ((uint32_t)0x00000010U)         /* !< Active RDn is 4 EPI clocks */
#define EPI_CFG2_RDWS_HB8CFG2_RDN6                                        ((uint32_t)0x00000020U)         /* !< Active RDn is 6 EPI clocks */
#define EPI_CFG2_RDWS_HB8CFG2_RDN8                                        ((uint32_t)0x00000030U)         /* !< Active RDn is 8 EPI clocks */
/* EPI_CFG2[WRWS] Bits */
#define EPI_CFG2_WRWS_OFS                                                 (6)                             /* !< WRWS Offset */
#define EPI_CFG2_WRWS_MASK                                                ((uint32_t)0x000000C0U)         /* !< CS1n Write Wait States */
#define EPI_CFG2_WRWS_HB8CFG2_WRN2                                        ((uint32_t)0x00000000U)         /* !< Active WRn is 2 EPI clocks. */
#define EPI_CFG2_WRWS_HB8CFG2_WRN4                                        ((uint32_t)0x00000040U)         /* !< Active WRn is 4 EPI clocks */
#define EPI_CFG2_WRWS_HB8CFG2_WRN6                                        ((uint32_t)0x00000080U)         /* !< Active WRn is 6 EPI clocks */
#define EPI_CFG2_WRWS_HB8CFG2_WRN8                                        ((uint32_t)0x000000C0U)         /* !< Active WRn is 8 EPI clocks */
/* EPI_CFG2[ALEHIGH] Bits */
#define EPI_CFG2_ALEHIGH_OFS                                              (19)                            /* !< ALEHIGH Offset */
#define EPI_CFG2_ALEHIGH_MASK                                             ((uint32_t)0x00080000U)         /* !< CS1n ALE Strobe Polarity */
#define EPI_CFG2_ALEHIGH_HB8CFG2_ALE_STROBE_ACTIVE_LOW                    ((uint32_t)0x00000000U)         /* !< The address latch strobe for CS1n accesses is ALEn (active Low). */
#define EPI_CFG2_ALEHIGH_HB8CFG2_ALE_STROBE_ACTIVE_HIGH                   ((uint32_t)0x00080000U)         /* !< The address latch strobe for CS1n accesses is ALE (active High). */
/* EPI_CFG2[RDHIGH] Bits */
#define EPI_CFG2_RDHIGH_OFS                                               (20)                            /* !< RDHIGH Offset */
#define EPI_CFG2_RDHIGH_MASK                                              ((uint32_t)0x00100000U)         /* !< CS1n READ Strobe Polarity */
#define EPI_CFG2_RDHIGH_HB8CFG2_READ_STROBE_ACTIVE_LOW                    ((uint32_t)0x00000000U)         /* !< The READ strobe for CS1n accesses is RDn (active Low). */
#define EPI_CFG2_RDHIGH_HB8CFG2_READ_STROBE_ACTIVE_HIGH                   ((uint32_t)0x00100000U)         /* !< The READ strobe for CS1n accesses is RD (active High). */
/* EPI_CFG2[WRHIGH] Bits */
#define EPI_CFG2_WRHIGH_OFS                                               (21)                            /* !< WRHIGH Offset */
#define EPI_CFG2_WRHIGH_MASK                                              ((uint32_t)0x00200000U)         /* !< CS1n WRITE Strobe Polarity */
#define EPI_CFG2_WRHIGH_HB8CFG2_WRITE_STROBE_ACTIVE_LOW                   ((uint32_t)0x00000000U)         /* !< The WRITE strobe for CS1n accesses is WRn (active Low). */
#define EPI_CFG2_WRHIGH_HB8CFG2_WRITE_STROBE_ACTIVE_HIGH                  ((uint32_t)0x00200000U)         /* !< The WRITE strobe for CS1n accesses is WR (active High). */
/* EPI_CFG2[CSCFG] Bits */
#define EPI_CFG2_CSCFG_OFS                                                (24)                            /* !< CSCFG Offset */
#define EPI_CFG2_CSCFG_MASK                                               ((uint32_t)0x03000000U)         /* !< Chip Select Configuration. */
#define EPI_CFG2_CSCFG_HB8CFG2_ALE                                        ((uint32_t)0x00000000U)         /* !< ALE Configuration. EPI0S30 is used as an address latch (ALE). The ALE signal is generally used when the address and data are muxed (HB8MODE field in the EPIHB8CFG register is 0x0). The ALE signal is used by an external latch to hold the address through the bus cycle. */
#define EPI_CFG2_CSCFG_HB8CFG2_SINGLE_CS                                  ((uint32_t)0x01000000U)         /* !< CSn Configuration. EPI0S30 is used as a Chip Select (CSn). When using this mode, the address and data are generally not muxed (HB8MODE field in the EPIHB8CFG register is 0x1). However, if address and data muxing is needed, the WR signal (EPI0S29) and the RD signal (EPI0S28) can be used to latch the address when CSn is low. */
#define EPI_CFG2_CSCFG_HB8CFG2_DUAL_CS                                    ((uint32_t)0x02000000U)         /* !< Dual CSn Configuration. EPI0S30 is used as CS0n and EPI0S27 is used as CS1n. Whether CS0n or CS1n is asserted is determined by two methods. If only external RAM or external PER is enabled in the address map, the most significant address bit for a respective external address map controls CS0n or CS1n. If both external RAM and external PER is enabled, CS0n is mapped to PER and CS1n is mapped to RAM. This configuration can be used for a RAM bank split between 2 devices as well as when using both an external RAM and an external peripheral. */
#define EPI_CFG2_CSCFG_HB8CFG2_ALE_DUAL_CS                                ((uint32_t)0x03000000U)         /* !< ALE with Dual CSn Configuration. EPI0S30 is used as address latch (ALE), EPI0S27 is used as CS1n, and EPI0S26 is used as CS0n. Whether CS0n or CS1n is asserted is determined by the most significant address bit for a respective external address map. */
/* EPI_CFG2[CSBAUD] Bits */
#define EPI_CFG2_CSBAUD_OFS                                               (26)                            /* !< CSBAUD Offset */
#define EPI_CFG2_CSBAUD_MASK                                              ((uint32_t)0x04000000U)         /* !< Chip Select Baud Rate and Multiple Sub-Mode Config Enable */
#define EPI_CFG2_CSBAUD_HB8CFG2_SAME_BAUD                                 ((uint32_t)0x00000000U)         /* !< Same Baud Rate and Same Sub-ModeAll CSn use the baud rate for the external bus that is defined by the COUNT0 field in the EPIBAUD register and the sub-mode programmed in the MODE field of the EPIHB8CFG register. */
#define EPI_CFG2_CSBAUD_HB8CFG2_DIFFERENT_BAUD                            ((uint32_t)0x04000000U)         /* !< Different Baud RatesCS0n uses the baud rate for the external bus that is defined by the COUNT0 field in the EPIBAUD register. CS1n uses the baud rate defined by the COUNT1 field in the EPIBAUD register.CS2n uses the baud rate for the external bus that is defined by the COUNT0 field in the EPIBAUD2 register. CS3n uses the baud rate defined by the COUNT1 field in the EPIBAUD2 register.In addition, the sub-modes for each chip select are individually programmed in their respective EPIHB8CFGn registers. */
/* EPI_CFG2[CSCFGEXT] Bits */
#define EPI_CFG2_CSCFGEXT_OFS                                             (27)                            /* !< CSCFGEXT Offset */
#define EPI_CFG2_CSCFGEXT_MASK                                            ((uint32_t)0x08000000U)         /* !< Chip Select Extended Configuration */
#define EPI_CFG2_CSCFGEXT_HB8CFG2_CSCFG_STANDARD                          ((uint32_t)0x00000000U)         /* !< CSCFG bit field is used in chip select configuration. */
#define EPI_CFG2_CSCFGEXT_HB8CFG2_CSCFG_EXTENDED                          ((uint32_t)0x08000000U)         /* !< The CSCFG bit field is extended with CSCFGEXT representing the MSB. */

/* EPI_ADDRMAP Bits */
/* EPI_ADDRMAP[ERADR] Bits */
#define EPI_ADDRMAP_ERADR_OFS                                    (0)                             /* !< ERADR Offset */
#define EPI_ADDRMAP_ERADR_MASK                                   ((uint32_t)0x00000003U)         /* !< External RAM Address */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_NO_MAP                        ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_MAP_60000000                  ((uint32_t)0x00000001U)         /* !< At 0x60000000 */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_MAP_80000000                  ((uint32_t)0x00000002U)         /* !< At 0x80000000 */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_DUAL_MAP                      ((uint32_t)0x00000003U)         /* !< Only to be used with Host Bus quad chip select. In quad chip select mode, CS0n maps to 0x60000000 and CS1n maps to 0x80000000. */
/* EPI_ADDRMAP[ERSZ] Bits */
#define EPI_ADDRMAP_ERSZ_OFS                                     (2)                             /* !< ERSZ Offset */
#define EPI_ADDRMAP_ERSZ_MASK                                    ((uint32_t)0x0000000CU)         /* !< External RAM Size */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_256                       ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_64K                       ((uint32_t)0x00000004U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_16M                       ((uint32_t)0x00000008U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_256M                      ((uint32_t)0x0000000CU)         /* !< 256 MB; lower address range: 0x0000000 to 0xFFFFFFF */
/* EPI_ADDRMAP[EPADR] Bits */
#define EPI_ADDRMAP_EPADR_OFS                                    (4)                             /* !< EPADR Offset */
#define EPI_ADDRMAP_EPADR_MASK                                   ((uint32_t)0x00000030U)         /* !< External Peripheral Address */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_NO_MAP                     ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_MAP_60000000               ((uint32_t)0x00000010U)         /* !< External Peripheral (EPADR): maps to 0xA0000000 | External RAM (ERADR): same bit value maps to 0x60000000 (not supported on AM13E2x) */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_MAP_80000000               ((uint32_t)0x00000020U)         /* !< External Peripheral (EPADR): maps to 0xC0000000 | External RAM (ERADR): same bit value maps to 0x80000000 */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_DUAL_MAP                   ((uint32_t)0x00000030U)         /* !< Only to be used with Host Bus quad chip select. In quad chip select mode, CS2n maps to 0xA0000000 and CS3n maps to 0xC0000000. */
/* EPI_ADDRMAP[EPSZ] Bits */
#define EPI_ADDRMAP_EPSZ_OFS                                     (6)                             /* !< EPSZ Offset */
#define EPI_ADDRMAP_EPSZ_MASK                                    ((uint32_t)0x000000C0U)         /* !< External Peripheral Size */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_256                    ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_64K                    ((uint32_t)0x00000040U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_16M                    ((uint32_t)0x00000080U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_256M                   ((uint32_t)0x000000C0U)         /* !< 256 MB; lower address range: 0x0000000 to 0xFFFFFFF */
/* EPI_ADDRMAP[ECADR] Bits */
#define EPI_ADDRMAP_ECADR_OFS                                    (8)                             /* !< ECADR Offset */
#define EPI_ADDRMAP_ECADR_MASK                                   ((uint32_t)0x00000300U)         /* !< External Code Address */
#define EPI_ADDRMAP_ECADR_ADDR_CODE_NO_MAP                       ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_ECADR_ADDR_CODE_MAP_10000000                 ((uint32_t)0x00000100U)         /* !< At 0x10000000 */
/* EPI_ADDRMAP[ECSZ] Bits */
#define EPI_ADDRMAP_ECSZ_OFS                                     (10)                            /* !< ECSZ Offset */
#define EPI_ADDRMAP_ECSZ_MASK                                    ((uint32_t)0x00000C00U)         /* !< External Code Size */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_256                      ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_64K                      ((uint32_t)0x00000400U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_16M                      ((uint32_t)0x00000800U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_256M                     ((uint32_t)0x00000C00U)         /* !< 256MB; lower address range: 0x0000000 to 0x0FFFFFFF */

/* EPI_RSIZE0 Bits */
/* EPI_RSIZE0[SIZE] Bits */
#define EPI_RSIZE0_SIZE_OFS                                      (0)                             /* !< SIZE Offset */
#define EPI_RSIZE0_SIZE_MASK                                     ((uint32_t)0x00000003U)         /* !< Current Size */
#define EPI_RSIZE0_SIZE_SIZE_8_BIT                               ((uint32_t)0x00000001U)         /* !< Byte (8 bits) */
#define EPI_RSIZE0_SIZE_SIZE_16_BIT                              ((uint32_t)0x00000002U)         /* !< Half-word (16 bits) */
#define EPI_RSIZE0_SIZE_SIZE_32_BIT                              ((uint32_t)0x00000003U)         /* !< Word (32 bits) */

/* EPI_RADDR0 Bits */
/* EPI_RADDR0[ADDR] Bits */
#define EPI_RADDR0_ADDR_OFS                                      (0)                             /* !< ADDR Offset */
#define EPI_RADDR0_ADDR_MASK                                     ((uint32_t)0xFFFFFFFFU)         /* !< Current Address */

/* EPI_RPSTD0 Bits */
/* EPI_RPSTD0[POSTCNT] Bits */
#define EPI_RPSTD0_POSTCNT_OFS                                   (0)                             /* !< POSTCNT Offset */
#define EPI_RPSTD0_POSTCNT_MASK                                  ((uint32_t)0x00001FFFU)         /* !< Post Count */

/* EPI_RSIZE1 Bits */
/* EPI_RSIZE1[SIZE] Bits */
#define EPI_RSIZE1_SIZE_OFS                                      (0)                             /* !< SIZE Offset */
#define EPI_RSIZE1_SIZE_MASK                                     ((uint32_t)0x00000003U)         /* !< Current Size */
#define EPI_RSIZE1_SIZE_SIZE_8_BIT                               ((uint32_t)0x00000001U)         /* !< Byte (8 bits) */
#define EPI_RSIZE1_SIZE_SIZE_16_BIT                              ((uint32_t)0x00000002U)         /* !< Half-word (16 bits) */
#define EPI_RSIZE1_SIZE_SIZE_32_BIT                              ((uint32_t)0x00000003U)         /* !< Word (32 bits) */

/* EPI_RADDR1 Bits */
/* EPI_RADDR1[ADDR] Bits */
#define EPI_RADDR1_ADDR_OFS                                      (0)                             /* !< ADDR Offset */
#define EPI_RADDR1_ADDR_MASK                                     ((uint32_t)0xFFFFFFFFU)         /* !< Current Address */

/* EPI_RPSTD1 Bits */
/* EPI_RPSTD1[POSTCNT] Bits */
#define EPI_RPSTD1_POSTCNT_OFS                                   (0)                             /* !< POSTCNT Offset */
#define EPI_RPSTD1_POSTCNT_MASK                                  ((uint32_t)0x00001FFFU)         /* !< Post Count */

/* EPI_STAT Bits */
/* EPI_STAT[ACTIVE] Bits */
#define EPI_STAT_ACTIVE_OFS                                      (0)                             /* !< ACTIVE Offset */
#define EPI_STAT_ACTIVE_MASK                                     ((uint32_t)0x00000001U)         /* !< Register Active */
#define EPI_STAT_ACTIVE_STATUS_NON_BLOCK_READ_STD0               ((uint32_t)0x00000000U)         /* !< If NBRBUSY is set, the EPIRPSTD0 register is active.If the NBRBUSY bit is clear, then neither EPIRPSTDx register is active. */
#define EPI_STAT_ACTIVE_STATUS_NON_BLOCK_READ_STD1               ((uint32_t)0x00000001U)         /* !< The EPIRPSTD1 register is active. */
/* EPI_STAT[NBRBUSY] Bits */
#define EPI_STAT_NBRBUSY_OFS                                     (4)                             /* !< NBRBUSY Offset */
#define EPI_STAT_NBRBUSY_MASK                                    ((uint32_t)0x00000010U)         /* !< Non-Blocking Read Busy */
#define EPI_STAT_NBRBUSY_STATUS_NON_BLOCK_READ_FREE              ((uint32_t)0x00000000U)         /* !< The external interface is not performing a non-blocking read. */
#define EPI_STAT_NBRBUSY_STATUS_NON_BLOCK_READ_BUSY              ((uint32_t)0x00000010U)         /* !< The external interface is performing a non-blocking read, or if the non-blocking read is paused due to a write. */
/* EPI_STAT[WBUSY] Bits */
#define EPI_STAT_WBUSY_OFS                                       (5)                             /* !< WBUSY Offset */
#define EPI_STAT_WBUSY_MASK                                      ((uint32_t)0x00000020U)         /* !< Write Busy */
#define EPI_STAT_WBUSY_STATUS_WRITE_FREE                         ((uint32_t)0x00000000U)         /* !< The external interface is not performing a write. */
#define EPI_STAT_WBUSY_STATUS_WRITE_BUSY                         ((uint32_t)0x00000020U)         /* !< The external interface is performing a write. */
/* EPI_STAT[INITSEQ] Bits */
#define EPI_STAT_INITSEQ_OFS                                     (6)                             /* !< INITSEQ Offset */
#define EPI_STAT_INITSEQ_MASK                                    ((uint32_t)0x00000040U)         /* !< Initialization Sequence */
#define EPI_STAT_INITSEQ_STATUS_SDRAM_INIT_OKAY                  ((uint32_t)0x00000000U)         /* !< The SDRAM interface is not in the wakeup period. */
#define EPI_STAT_INITSEQ_STATUS_SDRAM_INIT_BUSY                  ((uint32_t)0x00000040U)         /* !< The SDRAM interface is running through the wakeup period (greater than 100 microseconds).If an attempt is made to read or write the SDRAM during this period, the access is held off until the wakeup period is complete. */
/* EPI_STAT[XFEMPTY] Bits */
#define EPI_STAT_XFEMPTY_OFS                                     (7)                             /* !< XFEMPTY Offset */
#define EPI_STAT_XFEMPTY_MASK                                    ((uint32_t)0x00000080U)         /* !< External FIFO Empty */
#define EPI_STAT_XFEMPTY_STATUS_EXTERNAL_FIFO_OKAY               ((uint32_t)0x00000000U)         /* !< The XFIFO is not signaling as empty. */
#define EPI_STAT_XFEMPTY_STATUS_EXTERNAL_FIFO_EMPTY              ((uint32_t)0x00000080U)         /* !< The XFIFO is signaling as empty (the FIFO empty signal is high). Attempts to read in this case are stalled until the XFIFO empty signal goes low or the counter times out as specified by the MAXWAIT field. */
/* EPI_STAT[XFFULL] Bits */
#define EPI_STAT_XFFULL_OFS                                      (8)                             /* !< XFFULL Offset */
#define EPI_STAT_XFFULL_MASK                                     ((uint32_t)0x00000100U)         /* !< External FIFO Full */
#define EPI_STAT_XFFULL_STATUS_EXTERNAL_FIFO_OKAY                ((uint32_t)0x00000000U)         /* !< The XFIFO is not signaling as full. */
#define EPI_STAT_XFFULL_STATUS_EXTERNAL_FIFO_FULL                ((uint32_t)0x00000100U)         /* !< The XFIFO is signaling as full (the FIFO full signal is high). Attempts to write in this case are stalled until the XFIFO full signal goes low or the counter times out as specified by the MAXWAIT field. */
/* EPI_STAT[CELOW] Bits */
#define EPI_STAT_CELOW_OFS                                       (9)                             /* !< CELOW Offset */
#define EPI_STAT_CELOW_MASK                                      ((uint32_t)0x00000200U)         /* !< Clock Enable Low */
#define EPI_STAT_CELOW_STATUS_CLK_GATE_OFF                       ((uint32_t)0x00000000U)         /* !< The external device is not gating the clock. */
#define EPI_STAT_CELOW_STATUS_CLK_GATE_ON                        ((uint32_t)0x00000200U)         /* !< The external device is gating the clock (iRDY is low). Attempts to read or write in this situation are stalled until the clock is enabled or the counter times out as specified by the MAXWAIT field. */

/* EPI_RFIFOCNT Bits */
/* EPI_RFIFOCNT[COUNT] Bits */
#define EPI_RFIFOCNT_COUNT_OFS                                   (0)                             /* !< COUNT Offset */
#define EPI_RFIFOCNT_COUNT_MASK                                  ((uint32_t)0x0000000FU)         /* !< FIFO Count. */

/* EPI_READFIFO0 Bits */
/* EPI_READFIFO0[DATA] Bits */
#define EPI_READFIFO0_DATA_OFS                                   (0)                             /* !< DATA Offset */
#define EPI_READFIFO0_DATA_MASK                                  ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO1 Bits */
/* EPI_READFIFO1[DATA] Bits */
#define EPI_READFIFO1_DATA_OFS                                   (0)                             /* !< DATA Offset */
#define EPI_READFIFO1_DATA_MASK                                  ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO2 Bits */
/* EPI_READFIFO2[DATA] Bits */
#define EPI_READFIFO2_DATA_OFS                                   (0)                             /* !< DATA Offset */
#define EPI_READFIFO2_DATA_MASK                                  ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO3 Bits */
/* EPI_READFIFO3[DATA] Bits */
#define EPI_READFIFO3_DATA_OFS                                   (0)                             /* !< DATA Offset */
#define EPI_READFIFO3_DATA_MASK                                  ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO4 Bits */
/* EPI_READFIFO4[DATA] Bits */
#define EPI_READFIFO4_DATA_OFS                                   (0)                             /* !< DATA Offset */
#define EPI_READFIFO4_DATA_MASK                                  ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO5 Bits */
/* EPI_READFIFO5[DATA] Bits */
#define EPI_READFIFO5_DATA_OFS                                   (0)                             /* !< DATA Offset */
#define EPI_READFIFO5_DATA_MASK                                  ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO6 Bits */
/* EPI_READFIFO6[DATA] Bits */
#define EPI_READFIFO6_DATA_OFS                                   (0)                             /* !< DATA Offset */
#define EPI_READFIFO6_DATA_MASK                                  ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO7 Bits */
/* EPI_READFIFO7[DATA] Bits */
#define EPI_READFIFO7_DATA_OFS                                   (0)                             /* !< DATA Offset */
#define EPI_READFIFO7_DATA_MASK                                  ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_FIFOLVL Bits */
/* EPI_FIFOLVL[RDFIFO] Bits */
#define EPI_FIFOLVL_RDFIFO_OFS                                   (0)                             /* !< RDFIFO Offset */
#define EPI_FIFOLVL_RDFIFO_MASK                                  ((uint32_t)0x00000007U)         /* !< Read FIFO */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_1_ENTRY_TRIG_READ             ((uint32_t)0x00000001U)         /* !< Trigger when there are 1 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_2_ENTRY_TRIG_READ             ((uint32_t)0x00000002U)         /* !< Trigger when there are 2 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_4_ENTRY_TRIG_READ             ((uint32_t)0x00000003U)         /* !< Trigger when there are 4 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_6_ENTRY_TRIG_READ             ((uint32_t)0x00000004U)         /* !< Trigger when there are 6 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_7_ENTRY_TRIG_READ             ((uint32_t)0x00000005U)         /* !< Trigger when there are 7 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_8_ENTRY_TRIG_READ             ((uint32_t)0x00000006U)         /* !< Trigger when there are 8 entries in the NBRFIFO. */
/* EPI_FIFOLVL[WRFIFO] Bits */
#define EPI_FIFOLVL_WRFIFO_OFS                                   (4)                             /* !< WRFIFO Offset */
#define EPI_FIFOLVL_WRFIFO_MASK                                  ((uint32_t)0x00000070U)         /* !< Write FIFO */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_WRFIFO_EMPTY_TRIG_WRITE       ((uint32_t)0x00000000U)         /* !< Interrupt is triggered while WRFIFO is empty. It will be deasserted when not empty. This encoding is optimized for burst of 4 writes. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_2_ENTRY_TRIG_WRITE            ((uint32_t)0x00000020U)         /* !< Interrupt is triggered until there are only two slots available. Thus, trigger is deasserted when there are two WRFIFO entries present. This configuration is optimized for bursts of 2. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_1_ENTRY_TRIG_WRITE            ((uint32_t)0x00000030U)         /* !< Interrupt is triggered until there is one WRFIFO entry available. This configuration expects only single writes. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_NOT_FULL_TRIG_WRITE           ((uint32_t)0x00000040U)         /* !< Trigger interrupt when WRFIFO is not full, meaning trigger will continue to assert until there are four entries in the WRFIFO. */
/* EPI_FIFOLVL[RSERR] Bits */
#define EPI_FIFOLVL_RSERR_OFS                                    (16)                            /* !< RSERR Offset */
#define EPI_FIFOLVL_RSERR_MASK                                   ((uint32_t)0x00010000U)         /* !< Read Stall Error */
#define EPI_FIFOLVL_RSERR_FIFOLVL_READ_STALL_ERR_INT_DISABLE     ((uint32_t)0x00000000U)         /* !< The Read Stalled error interrupt is disabled. Reads behave as normal and are stalled until any preceding writes have completed and the read has returned a result. */
#define EPI_FIFOLVL_RSERR_FIFOLVL_READ_STALL_ERR_INT_ENABLE      ((uint32_t)0x00010000U)         /* !< This bit enables the Read Stalled error interrupt (RSTALL in the EPIEISC register) to be generated when a read is attempted and the WFIFO is not empty. The read is still stalled during the time the WFIFO drains, but this error notifies the application that this excess delay has occurred. */
/* EPI_FIFOLVL[WFERR] Bits */
#define EPI_FIFOLVL_WFERR_OFS                                    (17)                            /* !< WFERR Offset */
#define EPI_FIFOLVL_WFERR_MASK                                   ((uint32_t)0x00020000U)         /* !< Write Full Error */
#define EPI_FIFOLVL_WFERR_FIFOLVL_WRITE_FULL_ERR_INT_DISABLE     ((uint32_t)0x00000000U)         /* !< The Write Full error interrupt is disabled. Writes are stalled when the WFIFO is full until a space becomes available but an error is not generated. Note that the Cortex-M4 write buffer may hide that stall if no other memory transactions are attempted during that time. */
#define EPI_FIFOLVL_WFERR_FIFOLVL_WRITE_FULL_ERR_INT_ENABLE      ((uint32_t)0x00020000U)         /* !< This bit enables the Write Full error interrupt (WTFULL in the EPIEISC register) to be generated when a write is attempted and the WFIFO is full. The write stalls until a WFIFO entry becomes available. */

/* EPI_WFIFOCNT Bits */
/* EPI_WFIFOCNT[WTAV] Bits */
#define EPI_WFIFOCNT_WTAV_OFS                                    (0)                             /* !< WTAV Offset */
#define EPI_WFIFOCNT_WTAV_MASK                                   ((uint32_t)0x00000007U)         /* !< Available Write Transactions. */

/* EPI_DMATXCNT Bits */
/* EPI_DMATXCNT[TXCNT] Bits */
#define EPI_DMATXCNT_TXCNT_OFS                                   (0)                             /* !< TXCNT Offset */
#define EPI_DMATXCNT_TXCNT_MASK                                  ((uint32_t)0x0000FFFFU)         /* !< DMA Count. */

/* EPI_IM Bits */
/* EPI_IM[ERRIM] Bits */
#define EPI_IM_ERRIM_OFS                                         (0)                             /* !< ERRIM Offset */
#define EPI_IM_ERRIM_MASK                                        ((uint32_t)0x00000001U)         /* !< Error Interrupt Mask */
#define EPI_IM_ERRIM_IM_ERR_MASK                                 ((uint32_t)0x00000000U)         /* !< ERRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_ERRIM_IM_ERR                                      ((uint32_t)0x00000001U)         /* !< ERRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[RDIM] Bits */
#define EPI_IM_RDIM_OFS                                          (1)                             /* !< RDIM Offset */
#define EPI_IM_RDIM_MASK                                         ((uint32_t)0x00000002U)         /* !< Read FIFO Full Interrupt Mask */
#define EPI_IM_RDIM_IM_RD_MASK                                   ((uint32_t)0x00000000U)         /* !< RDRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_RDIM_IM_RD                                        ((uint32_t)0x00000002U)         /* !< RDRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[WRIM] Bits */
#define EPI_IM_WRIM_OFS                                          (2)                             /* !< WRIM Offset */
#define EPI_IM_WRIM_MASK                                         ((uint32_t)0x00000004U)         /* !< Write FIFO Empty Interrupt Mask */
#define EPI_IM_WRIM_IM_WR_MASK                                   ((uint32_t)0x00000000U)         /* !< WRRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_WRIM_IM_WR                                        ((uint32_t)0x00000004U)         /* !< WRRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[DMARDIM] Bits */
#define EPI_IM_DMARDIM_OFS                                       (3)                             /* !< DMARDIM Offset */
#define EPI_IM_DMARDIM_MASK                                      ((uint32_t)0x00000008U)         /* !< Read uDMA Interrupt Mask */
#define EPI_IM_DMARDIM_IM_DMARD_MASK                             ((uint32_t)0x00000000U)         /* !< DMARDRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_DMARDIM_IM_DMARD                                  ((uint32_t)0x00000008U)         /* !< DMARDRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[DMAWRIM] Bits */
#define EPI_IM_DMAWRIM_OFS                                       (4)                             /* !< DMAWRIM Offset */
#define EPI_IM_DMAWRIM_MASK                                      ((uint32_t)0x00000010U)         /* !< Write uDMA Interrupt Mask */
#define EPI_IM_DMAWRIM_IM_DMAWR_MASK                             ((uint32_t)0x00000000U)         /* !< DMAWRRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_DMAWRIM_IM_DMAWR                                  ((uint32_t)0x00000010U)         /* !< DMAWRRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */

/* EPI_RIS Bits */
/* EPI_RIS[ERRRIS] Bits */
#define EPI_RIS_ERRRIS_OFS                                       (0)                             /* !< ERRRIS Offset */
#define EPI_RIS_ERRRIS_MASK                                      ((uint32_t)0x00000001U)         /* !< Error Raw Interrupt Stat Error Raw Interrupt Status */
#define EPI_RIS_ERRRIS_RIS_ERR_CLR                               ((uint32_t)0x00000000U)         /* !< An error has not occurred. */
#define EPI_RIS_ERRRIS_RIS_ERR                                   ((uint32_t)0x00000001U)         /* !< A WFIFO Full, a Read Stalled, or a Timeout error has occurred. To determine which error occurred, read the status of the EPI Error Interrupt Status and Clear (EPIEISC) register. This bit is cleared by writing a 1 to the bit in the EPIEISC register that caused the interrupt. */
/* EPI_RIS[RDRIS] Bits */
#define EPI_RIS_RDRIS_OFS                                        (1)                             /* !< RDRIS Offset */
#define EPI_RIS_RDRIS_MASK                                       ((uint32_t)0x00000002U)         /* !< Read Raw Interrupt Status */
#define EPI_RIS_RDRIS_RIS_RD_CLR                                 ((uint32_t)0x00000000U)         /* !< The number of valid entries in the NBRFIFO is below the trigger range specified by the RDFIFO field in the EPIFIFOLVL register. */
#define EPI_RIS_RDRIS_RIS_RD                                     ((uint32_t)0x00000002U)         /* !< The number of valid entries in the NBRFIFO is in the trigger range specified by the RDFIFO field in the EPIFIFOLVL register. */
/* EPI_RIS[WRRIS] Bits */
#define EPI_RIS_WRRIS_OFS                                        (2)                             /* !< WRRIS Offset */
#define EPI_RIS_WRRIS_MASK                                       ((uint32_t)0x00000004U)         /* !< Write Raw Interrupt Status */
#define EPI_RIS_WRRIS_RIS_WR_CLR                                 ((uint32_t)0x00000000U)         /* !< The number of available entries in the WFIFO is above the range specified by the WRFIFO field in the EPIFIFOLVL register. */
#define EPI_RIS_WRRIS_RIS_WR                                     ((uint32_t)0x00000004U)         /* !< The number of available entries in the WFIFO is within the trigger range specified by the WRFIFO field in the EPIFIFOLVL register. */
/* EPI_RIS[DMARDRIS] Bits */
#define EPI_RIS_DMARDRIS_OFS                                     (3)                             /* !< DMARDRIS Offset */
#define EPI_RIS_DMARDRIS_MASK                                    ((uint32_t)0x00000008U)         /* !< Read uDMA Raw Interrupt Status */
#define EPI_RIS_DMARDRIS_RIS_DMARD_CLR                           ((uint32_t)0x00000000U)         /* !< The read uDMA has not completed. */
#define EPI_RIS_DMARDRIS_RIS_DMARD                               ((uint32_t)0x00000008U)         /* !< The read uDMA has completed. */
/* EPI_RIS[DMAWRRIS] Bits */
#define EPI_RIS_DMAWRRIS_OFS                                     (4)                             /* !< DMAWRRIS Offset */
#define EPI_RIS_DMAWRRIS_MASK                                    ((uint32_t)0x00000010U)         /* !< Write uDMA Raw Interrupt Status */
#define EPI_RIS_DMAWRRIS_RIS_DMAWR_CLR                           ((uint32_t)0x00000000U)         /* !< The write uDMA has not completed. */
#define EPI_RIS_DMAWRRIS_RIS_DMAWR                               ((uint32_t)0x00000010U)         /* !< The write uDMA has completed. */

/* EPI_MIS Bits */
/* EPI_MIS[ERRMIS] Bits */
#define EPI_MIS_ERRMIS_OFS                                       (0)                             /* !< ERRMIS Offset */
#define EPI_MIS_ERRMIS_MASK                                      ((uint32_t)0x00000001U)         /* !< Error Masked Interrupt Status */
#define EPI_MIS_ERRMIS_MIS_ERR_CLR                               ((uint32_t)0x00000000U)         /* !< An error has not occurred or the interrupt is masked. */
#define EPI_MIS_ERRMIS_MIS_ERR                                   ((uint32_t)0x00000001U)         /* !< A WFIFO Full, a Read Stalled, or a Timeout error has occurred and the ERIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[RDMIS] Bits */
#define EPI_MIS_RDMIS_OFS                                        (1)                             /* !< RDMIS Offset */
#define EPI_MIS_RDMIS_MASK                                       ((uint32_t)0x00000002U)         /* !< Read Masked Interrupt Status */
#define EPI_MIS_RDMIS_MIS_RD_CLR                                 ((uint32_t)0x00000000U)         /* !< The number of valid entries in the NBRFIFO is below the range specified by the trigger level or the interrupt is masked. */
#define EPI_MIS_RDMIS_MIS_RD                                     ((uint32_t)0x00000002U)         /* !< The number of valid entries in the NBRFIFO is within the range specified by the trigger level (the RDFIFO field in the EPIFIFOLVL register) and the RDIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[WRMIS] Bits */
#define EPI_MIS_WRMIS_OFS                                        (2)                             /* !< WRMIS Offset */
#define EPI_MIS_WRMIS_MASK                                       ((uint32_t)0x00000004U)         /* !< Write Masked Interrupt Status */
#define EPI_MIS_WRMIS_MIS_WR_CLR                                 ((uint32_t)0x00000000U)         /* !< The number of available entries in the WFIFO is above the range specified by the trigger level or the interrupt is masked. */
#define EPI_MIS_WRMIS_MIS_WR                                     ((uint32_t)0x00000004U)         /* !< The number of available entries in the WFIFO is within the range specified by the trigger level (the WRFIFO field in the EPIFIFOLVL register) and the WRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[DMARDMIS] Bits */
#define EPI_MIS_DMARDMIS_OFS                                     (3)                             /* !< DMARDMIS Offset */
#define EPI_MIS_DMARDMIS_MASK                                    ((uint32_t)0x00000008U)         /* !< Read uDMA Masked Interrupt Status. */
#define EPI_MIS_DMARDMIS_MIS_DMARD_CLR                           ((uint32_t)0x00000000U)         /* !< The read uDMA has not completed or the interrupt is masked. */
#define EPI_MIS_DMARDMIS_MIS_DMARD                               ((uint32_t)0x00000008U)         /* !< The read uDMA has completed and the DMAWRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[DMAWRMIS] Bits */
#define EPI_MIS_DMAWRMIS_OFS                                     (4)                             /* !< DMAWRMIS Offset */
#define EPI_MIS_DMAWRMIS_MASK                                    ((uint32_t)0x00000010U)         /* !< Write uDMA Masked Interrupt Status. */
#define EPI_MIS_DMAWRMIS_MIS_DMAWR_CLR                           ((uint32_t)0x00000000U)         /* !< The write uDMA has not completed or the interrupt is masked. */
#define EPI_MIS_DMAWRMIS_MIS_DMAWR                               ((uint32_t)0x00000010U)         /* !< The write uDMA has completed and the DMAWRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */

/* EPI_EISC Bits */
/* EPI_EISC[TOUT] Bits */
#define EPI_EISC_TOUT_OFS                                        (0)                             /* !< TOUT Offset */
#define EPI_EISC_TOUT_MASK                                       ((uint32_t)0x00000001U)         /* !< Timeout Error. */
#define EPI_EISC_TOUT_EISC_TOUT_CLEAR                            ((uint32_t)0x00000000U)         /* !< No timeout error has occurred. */
#define EPI_EISC_TOUT_EISC_TOUT                                  ((uint32_t)0x00000001U)         /* !< A timeout error has occurred. */
/* EPI_EISC[RSTALL] Bits */
#define EPI_EISC_RSTALL_OFS                                      (1)                             /* !< RSTALL Offset */
#define EPI_EISC_RSTALL_MASK                                     ((uint32_t)0x00000002U)         /* !< Read Stalled Error. */
#define EPI_EISC_RSTALL_EISC_RSTALL_CLEAR                        ((uint32_t)0x00000000U)         /* !< The RSERR bit is not enabled or no pending reads are stalled. */
#define EPI_EISC_RSTALL_EISC_RSTALL                              ((uint32_t)0x00000002U)         /* !< The RSERR bit is enabled and a pending read is stalled due to writes in the WFIFO. */
/* EPI_EISC[WTFULL] Bits */
#define EPI_EISC_WTFULL_OFS                                      (2)                             /* !< WTFULL Offset */
#define EPI_EISC_WTFULL_MASK                                     ((uint32_t)0x00000004U)         /* !< Write FIFO Full Error. */
#define EPI_EISC_WTFULL_EISC_WTFULL_CLEAR                        ((uint32_t)0x00000000U)         /* !< The WFERR bit is not enabled or no writes are stalled. */
#define EPI_EISC_WTFULL_EISC_WTFULL                              ((uint32_t)0x00000004U)         /* !< The WFERR bit is enabled and a write is stalled due to the WFIFO being full. */
/* EPI_EISC[DMARDIC] Bits */
#define EPI_EISC_DMARDIC_OFS                                     (3)                             /* !< DMARDIC Offset */
#define EPI_EISC_DMARDIC_MASK                                    ((uint32_t)0x00000008U)         /* !< Read uDMA Interrupt Clear. */
/* EPI_EISC[DMAWRIC] Bits */
#define EPI_EISC_DMAWRIC_OFS                                     (4)                             /* !< DMAWRIC Offset */
#define EPI_EISC_DMAWRIC_MASK                                    ((uint32_t)0x00000010U)         /* !< Write uDMA Interrupt Clear. */

/* EPI_CFG3 Bits */
/* EPI_CFG3[MODE] Bits */
#define EPI_CFG3_MODE_OFS                                                 (0)                             /* !< MODE Offset */
#define EPI_CFG3_MODE_MASK                                                ((uint32_t)0x00000003U)         /* !< CS2n Host Bus Sub-Mode. */
#define EPI_CFG3_MODE_HB8CFG3_ADMUX                                       ((uint32_t)0x00000000U)         /* !< ADMUX - AD[7:0] Data and Address are muxed. */
#define EPI_CFG3_MODE_HB8CFG3_ADNONMUX                                    ((uint32_t)0x00000001U)         /* !< ADNONMUX - D[7:0]Data and address are separate. */
#define EPI_CFG3_MODE_HB8CFG3_CONT_READ                                   ((uint32_t)0x00000002U)         /* !< Continuous Read - D[7:0] This mode is the same as ADNONMUX, but uses address switch for multiple reads instead of OE strobing. */
/* EPI_CFG3[RDWS] Bits */
#define EPI_CFG3_RDWS_OFS                                                 (4)                             /* !< RDWS Offset */
#define EPI_CFG3_RDWS_MASK                                                ((uint32_t)0x00000030U)         /* !< CS2n Read Wait States. */
#define EPI_CFG3_RDWS_HB8CFG3_RDN2                                        ((uint32_t)0x00000000U)         /* !< Active RDn is 2 EPI clocks */
#define EPI_CFG3_RDWS_HB8CFG3_RDN4                                        ((uint32_t)0x00000010U)         /* !< Active RDn is 4 EPI clocks */
#define EPI_CFG3_RDWS_HB8CFG3_RDN6                                        ((uint32_t)0x00000020U)         /* !< Active RDn is 6 EPI clocks */
#define EPI_CFG3_RDWS_HB8CFG3_RDN8                                        ((uint32_t)0x00000030U)         /* !< Active RDn is 8 EPI clocks */
/* EPI_CFG3[WRWS] Bits */
#define EPI_CFG3_WRWS_OFS                                                 (6)                             /* !< WRWS Offset */
#define EPI_CFG3_WRWS_MASK                                                ((uint32_t)0x000000C0U)         /* !< CS2n Write Wait States. */
#define EPI_CFG3_WRWS_HB8CFG3_WRN2                                        ((uint32_t)0x00000000U)         /* !< Active WRn is 2 EPI clocks */
#define EPI_CFG3_WRWS_HB8CFG3_WRN4                                        ((uint32_t)0x00000040U)         /* !< Active WRn is 4 EPI clocks */
#define EPI_CFG3_WRWS_HB8CFG3_WRN6                                        ((uint32_t)0x00000080U)         /* !< Active WRn is 6 EPI clocks */
#define EPI_CFG3_WRWS_HB8CFG3_WRN8                                        ((uint32_t)0x000000C0U)         /* !< Active WRn is 8 EPI clocks */
/* EPI_CFG3[ALEHIGH] Bits */
#define EPI_CFG3_ALEHIGH_OFS                                              (19)                            /* !< ALEHIGH Offset */
#define EPI_CFG3_ALEHIGH_MASK                                             ((uint32_t)0x00080000U)         /* !< CS2n ALE Strobe Polarity. */
#define EPI_CFG3_ALEHIGH_HB8CFG3_ALE_STROBE_ACTIVE_LOW                    ((uint32_t)0x00000000U)         /* !< The address latch strobe for CS2n accesses is ADVn (active Low). */
#define EPI_CFG3_ALEHIGH_HB8CFG3_ALE_STROBE_ACTIVE_HIGH                   ((uint32_t)0x00080000U)         /* !< The address latch strobe for CS2n accesses is ALE (active High). */
/* EPI_CFG3[RDHIGH] Bits */
#define EPI_CFG3_RDHIGH_OFS                                               (20)                            /* !< RDHIGH Offset */
#define EPI_CFG3_RDHIGH_MASK                                              ((uint32_t)0x00100000U)         /* !< CS2n READ Strobe Polarity. */
#define EPI_CFG3_RDHIGH_HB8CFG3_READ_STROBE_ACTIVE_LOW                    ((uint32_t)0x00000000U)         /* !< The READ strobe for CS2n accesses is RDn (active Low). */
#define EPI_CFG3_RDHIGH_HB8CFG3_READ_STROBE_ACTIVE_HIGH                   ((uint32_t)0x00100000U)         /* !< The READ strobe for CS2n accesses is RD (active High). */
/* EPI_CFG3[WRHIGH] Bits */
#define EPI_CFG3_WRHIGH_OFS                                               (21)                            /* !< WRHIGH Offset */
#define EPI_CFG3_WRHIGH_MASK                                              ((uint32_t)0x00200000U)         /* !< CS2n WRITE Strobe Polarity. */
#define EPI_CFG3_WRHIGH_HB8CFG3_WRITE_STROBE_ACTIVE_LOW                   ((uint32_t)0x00000000U)         /* !< The WRITE strobe for CS2n accesses is WRn (active Low). */
#define EPI_CFG3_WRHIGH_HB8CFG3_WRITE_STROBE_ACTIVE_HIGH                  ((uint32_t)0x00200000U)         /* !< The WRITE strobe for CS2n accesses is WR (active High). */

/* EPI_CFG4 Bits */
/* EPI_CFG4[MODE] Bits */
#define EPI_CFG4_MODE_OFS                                                 (0)                             /* !< MODE Offset */
#define EPI_CFG4_MODE_MASK                                                ((uint32_t)0x00000003U)         /* !< CS3n Host Bus Sub-Mode. */
#define EPI_CFG4_MODE_HB8CFG4_ADMUX                                       ((uint32_t)0x00000000U)         /* !< ADMUX - AD[7:0] Data and Address are muxed. */
#define EPI_CFG4_MODE_HB8CFG4_ADNONMUX                                    ((uint32_t)0x00000001U)         /* !< ADNONMUX - D[7:0]Data and address are separate. */
#define EPI_CFG4_MODE_HB8CFG4_CONT_READ                                   ((uint32_t)0x00000002U)         /* !< Continuous Read - D[7:0] This mode is the same as ADNONMUX, but uses address switch for multiple reads instead of OE strobing. */
/* EPI_CFG4[RDWS] Bits */
#define EPI_CFG4_RDWS_OFS                                                 (4)                             /* !< RDWS Offset */
#define EPI_CFG4_RDWS_MASK                                                ((uint32_t)0x00000030U)         /* !< CS3n Read Wait States. */
#define EPI_CFG4_RDWS_HB8CFG4_RDN2                                        ((uint32_t)0x00000000U)         /* !< Active RDn is 2 EPI clocks */
#define EPI_CFG4_RDWS_HB8CFG4_RDN4                                        ((uint32_t)0x00000010U)         /* !< Active RDn is 4 EPI clocks */
#define EPI_CFG4_RDWS_HB8CFG4_RDN6                                        ((uint32_t)0x00000020U)         /* !< Active RDn is 6 EPI clocks */
#define EPI_CFG4_RDWS_HB8CFG4_RDN8                                        ((uint32_t)0x00000030U)         /* !< Active RDn is 8 EPI clocks */
/* EPI_CFG4[WRWS] Bits */
#define EPI_CFG4_WRWS_OFS                                                 (6)                             /* !< WRWS Offset */
#define EPI_CFG4_WRWS_MASK                                                ((uint32_t)0x000000C0U)         /* !< CS3n Write Wait States. */
#define EPI_CFG4_WRWS_HB8CFG4_WRN2                                        ((uint32_t)0x00000000U)         /* !< Active WRn is 2 EPI clocks */
#define EPI_CFG4_WRWS_HB8CFG4_WRN4                                        ((uint32_t)0x00000040U)         /* !< Active WRn is 4 EPI clocks */
#define EPI_CFG4_WRWS_HB8CFG4_WRN6                                        ((uint32_t)0x00000080U)         /* !< Active WRn is 6 EPI clocks */
#define EPI_CFG4_WRWS_HB8CFG4_WRN8                                        ((uint32_t)0x000000C0U)         /* !< Active WRn is 8 EPI clocks */
/* EPI_CFG4[ALEHIGH] Bits */
#define EPI_CFG4_ALEHIGH_OFS                                              (19)                            /* !< ALEHIGH Offset */
#define EPI_CFG4_ALEHIGH_MASK                                             ((uint32_t)0x00080000U)         /* !< CS3n ALE Strobe Polarity. */
#define EPI_CFG4_ALEHIGH_HB8CFG4_ALE_STROBE_ACTIVE_LOW                    ((uint32_t)0x00000000U)         /* !< The address latch strobe for CS3n accesses is ADVn (active low). */
#define EPI_CFG4_ALEHIGH_HB8CFG4_ALE_STROBE_ACTIVE_HIGH                   ((uint32_t)0x00080000U)         /* !< The address latch strobe for CS3n accesses is ALE (active high). */
/* EPI_CFG4[RDHIGH] Bits */
#define EPI_CFG4_RDHIGH_OFS                                               (20)                            /* !< RDHIGH Offset */
#define EPI_CFG4_RDHIGH_MASK                                              ((uint32_t)0x00100000U)         /* !< CS2n READ Strobe Polarity. */
#define EPI_CFG4_RDHIGH_HB8CFG4_READ_STROBE_ACTIVE_LOW                    ((uint32_t)0x00000000U)         /* !< The READ strobe for CS3n accesses is RDn (active low). */
#define EPI_CFG4_RDHIGH_HB8CFG4_READ_STROBE_ACTIVE_HIGH                   ((uint32_t)0x00100000U)         /* !< The READ strobe for CS3n accesses is RD (active high). */
/* EPI_CFG4[WRHIGH] Bits */
#define EPI_CFG4_WRHIGH_OFS                                               (21)                            /* !< WRHIGH Offset */
#define EPI_CFG4_WRHIGH_MASK                                              ((uint32_t)0x00200000U)         /* !< CS3n WRITE Strobe Polarity. */
#define EPI_CFG4_WRHIGH_HB8CFG4_WRITE_STROBE_ACTIVE_LOW                   ((uint32_t)0x00000000U)         /* !< The WRITE strobe for CS3n accesses is WRn (active low). */
#define EPI_CFG4_WRHIGH_HB8CFG4_WRITE_STROBE_ACTIVE_HIGH                  ((uint32_t)0x00200000U)         /* !< The WRITE strobe for CS3n accesses is WR (active high). */

/* EPI_TIME Bits */
/* EPI_TIME[RDWSM] Bits */
#define EPI_TIME_RDWSM_OFS                                                (0)                             /* !< RDWSM Offset */
#define EPI_TIME_RDWSM_MASK                                               ((uint32_t)0x00000001U)         /* !< Read Wait State Minus One. */
#define EPI_TIME_RDWSM_HB8TIME_RDWS_UNCHANGED                             ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the RDWS field of EPIHB8CFG. */
#define EPI_TIME_RDWSM_HB8TIME_RDWS_MINUS_ONE                             ((uint32_t)0x00000001U)         /* !< Wait state value is now (RDWS - 1) where the RDWS field is programmed in EPIHB8CFG. */
/* EPI_TIME[WRWSM] Bits */
#define EPI_TIME_WRWSM_OFS                                                (4)                             /* !< WRWSM Offset */
#define EPI_TIME_WRWSM_MASK                                               ((uint32_t)0x00000010U)         /* !< Write Wait State Minus One. */
#define EPI_TIME_WRWSM_HB8TIME_WRWS_UNCHANGED                             ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the in WRWS field in EPIHB8CFG register. */
#define EPI_TIME_WRWSM_HB8TIME_WRWS_MINUS_ONE                             ((uint32_t)0x00000010U)         /* !< Wait state value is now (WRWS - 1) where the WRWS field is programmed in EPIHB8CFG. */
/* EPI_TIME[CAPWIDTH] Bits */
#define EPI_TIME_CAPWIDTH_OFS                                             (12)                            /* !< CAPWIDTH Offset */
#define EPI_TIME_CAPWIDTH_MASK                                            ((uint32_t)0x00003000U)         /* !< CS0n Inter-transfer Capture Width. */
#define EPI_TIME_CAPWIDTH_HB8TIME_DELAY_1_EPI_CLK                         ((uint32_t)0x00001000U)         /* !< 1 EPI clock. */
#define EPI_TIME_CAPWIDTH_HB8TIME_DELAY_2_EPI_CLK                         ((uint32_t)0x00002000U)         /* !< 2 EPI clock. */
/* EPI_TIME[IRDYDLY] Bits */
#define EPI_TIME_IRDYDLY_OFS                                              (24)                            /* !< IRDYDLY Offset */
#define EPI_TIME_IRDYDLY_MASK                                             ((uint32_t)0x03000000U)         /* !< CS0n Input Ready Delay */
#define EPI_TIME_IRDYDLY_HB8TIME_STALL_AFTER_1_EPI_CLK                    ((uint32_t)0x01000000U)         /* !< Stall begins one EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_TIME_IRDYDLY_HB8TIME_STALL_AFTER_2_EPI_CLK                    ((uint32_t)0x02000000U)         /* !< Stall begins two EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_TIME_IRDYDLY_HB8TIME_STALL_AFTER_3_EPI_CLK                    ((uint32_t)0x03000000U)         /* !< Stall begins three EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */

/* EPI_EPIHB8TIME2 Bits */
/* EPI_EPIHB8TIME2[RDWSM] Bits */
#define EPI_EPIHB8TIME2_RDWSM_OFS                                               (0)                             /* !< RDWSM Offset */
#define EPI_EPIHB8TIME2_RDWSM_MASK                                              ((uint32_t)0x00000001U)         /* !< CS1n Read Wait State Minus One */
#define EPI_EPIHB8TIME2_RDWSM_HB8TIME2_RDWS_UNCHANGED                           ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the RDWS field of EPIHB8CFG. */
#define EPI_EPIHB8TIME2_RDWSM_HB8TIME2_RDWS_MINUS_ONE                           ((uint32_t)0x00000001U)         /* !< Wait state value is now (RDWS - 1) where the RDWS field is programmed in EPIHB8CFG. */
/* EPI_EPIHB8TIME2[WRWSM] Bits */
#define EPI_EPIHB8TIME2_WRWSM_OFS                                               (4)                             /* !< WRWSM Offset */
#define EPI_EPIHB8TIME2_WRWSM_MASK                                              ((uint32_t)0x00000010U)         /* !< CS1n Write Wait State Minus One */
#define EPI_EPIHB8TIME2_WRWSM_HB8TIME2_WRWS_UNCHANGED                           ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the in WRWS field in EPIHB8CFG register. */
#define EPI_EPIHB8TIME2_WRWSM_HB8TIME2_WRWS_MINUS_ONE                           ((uint32_t)0x00000010U)         /* !< Wait state value is now (WRWS - 1) where the WRWS field is programmed in EPIHB8CFG. */
/* EPI_EPIHB8TIME2[CAPWIDTH] Bits */
#define EPI_EPIHB8TIME2_CAPWIDTH_OFS                                            (12)                            /* !< CAPWIDTH Offset */
#define EPI_EPIHB8TIME2_CAPWIDTH_MASK                                           ((uint32_t)0x00003000U)         /* !< CS1n Inter-transfer Capture Width */
#define EPI_EPIHB8TIME2_CAPWIDTH_HB8TIME2_DELAY_1_EPI_CLK                       ((uint32_t)0x00001000U)         /* !< 1 EPI clock. */
#define EPI_EPIHB8TIME2_CAPWIDTH_HB8TIME2_DELAY_2_EPI_CLK                       ((uint32_t)0x00002000U)         /* !< 2 EPI clock. */
/* EPI_EPIHB8TIME2[IRDYDLY] Bits */
#define EPI_EPIHB8TIME2_IRDYDLY_OFS                                             (24)                            /* !< IRDYDLY Offset */
#define EPI_EPIHB8TIME2_IRDYDLY_MASK                                            ((uint32_t)0x03000000U)         /* !< CS1n Input Ready Delay */
#define EPI_EPIHB8TIME2_IRDYDLY_HB8TIME2_STALL_AFTER_1_EPI_CLK                  ((uint32_t)0x01000000U)         /* !< Stall begins one EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB8TIME2_IRDYDLY_HB8TIME2_STALL_AFTER_2_EPI_CLK                  ((uint32_t)0x02000000U)         /* !< Stall begins two EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB8TIME2_IRDYDLY_HB8TIME2_STALL_AFTER_3_EPI_CLK                  ((uint32_t)0x03000000U)         /* !< Stall begins three EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */

/* EPI_EPIHB8TIME3 Bits */
/* EPI_EPIHB8TIME3[RDWSM] Bits */
#define EPI_EPIHB8TIME3_RDWSM_OFS                                               (0)                             /* !< RDWSM Offset */
#define EPI_EPIHB8TIME3_RDWSM_MASK                                              ((uint32_t)0x00000001U)         /* !< CS2n Read Wait State Minus One */
#define EPI_EPIHB8TIME3_RDWSM_HB8TIME3_RDWS_UNCHANGED                           ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the RDWS field of EPIHB8CFG. */
#define EPI_EPIHB8TIME3_RDWSM_HB8TIME3_RDWS_MINUS_ONE                           ((uint32_t)0x00000001U)         /* !< Wait state value is now (RDWS - 1) where the RDWS field is programmed in EPIHB8CFG. */
/* EPI_EPIHB8TIME3[WRWSM] Bits */
#define EPI_EPIHB8TIME3_WRWSM_OFS                                               (4)                             /* !< WRWSM Offset */
#define EPI_EPIHB8TIME3_WRWSM_MASK                                              ((uint32_t)0x00000010U)         /* !< CS2n Write Wait State Minus One */
#define EPI_EPIHB8TIME3_WRWSM_HB8TIME3_WRWS_UNCHANGED                           ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the in WRWS field in EPIHB8CFG register. */
#define EPI_EPIHB8TIME3_WRWSM_HB8TIME3_WRWS_MINUS_ONE                           ((uint32_t)0x00000010U)         /* !< Wait state value is now (WRWS - 1) where the WRWS field is programmed in EPIHB8CFG. */
/* EPI_EPIHB8TIME3[CAPWIDTH] Bits */
#define EPI_EPIHB8TIME3_CAPWIDTH_OFS                                            (12)                            /* !< CAPWIDTH Offset */
#define EPI_EPIHB8TIME3_CAPWIDTH_MASK                                           ((uint32_t)0x00003000U)         /* !< CS2n Inter-transfer Capture Width */
#define EPI_EPIHB8TIME3_CAPWIDTH_HB8TIME3_DELAY_1_EPI_CLK                       ((uint32_t)0x00001000U)         /* !< 1 EPI clock. */
#define EPI_EPIHB8TIME3_CAPWIDTH_HB8TIME3_DELAY_2_EPI_CLK                       ((uint32_t)0x00002000U)         /* !< 2 EPI clock. */
/* EPI_EPIHB8TIME3[IRDYDLY] Bits */
#define EPI_EPIHB8TIME3_IRDYDLY_OFS                                             (24)                            /* !< IRDYDLY Offset */
#define EPI_EPIHB8TIME3_IRDYDLY_MASK                                            ((uint32_t)0x03000000U)         /* !< CS2n Input Ready Delay */
#define EPI_EPIHB8TIME3_IRDYDLY_HB8TIME3_STALL_AFTER_1_EPI_CLK                  ((uint32_t)0x01000000U)         /* !< Stall begins one EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB8TIME3_IRDYDLY_HB8TIME3_STALL_AFTER_2_EPI_CLK                  ((uint32_t)0x02000000U)         /* !< Stall begins two EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB8TIME3_IRDYDLY_HB8TIME3_STALL_AFTER_3_EPI_CLK                  ((uint32_t)0x03000000U)         /* !< Stall begins three EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */

/* EPI_EPIHB8TIME4 Bits */
/* EPI_EPIHB8TIME4[RDWSM] Bits */
#define EPI_EPIHB8TIME4_RDWSM_OFS                                               (0)                             /* !< RDWSM Offset */
#define EPI_EPIHB8TIME4_RDWSM_MASK                                              ((uint32_t)0x00000001U)         /* !< CS3n Read Wait State Minus One */
#define EPI_EPIHB8TIME4_RDWSM_HB8TIME4_RDWS_UNCHANGED                           ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the RDWS field of EPIHB8CFG. */
#define EPI_EPIHB8TIME4_RDWSM_HB8TIME4_RDWS_MINUS_ONE                           ((uint32_t)0x00000001U)         /* !< Wait state value is now (RDWS - 1) where the RDWS field is programmed in EPIHB8CFG. */
/* EPI_EPIHB8TIME4[WRWSM] Bits */
#define EPI_EPIHB8TIME4_WRWSM_OFS                                               (4)                             /* !< WRWSM Offset */
#define EPI_EPIHB8TIME4_WRWSM_MASK                                              ((uint32_t)0x00000010U)         /* !< CS3n Write Wait State Minus One */
#define EPI_EPIHB8TIME4_WRWSM_HB8TIME4_WRWS_UNCHANGED                           ((uint32_t)0x00000000U)         /* !< No change in the number of wait state clock cycles programmed in the in WRWS field in EPIHB8CFG register. */
#define EPI_EPIHB8TIME4_WRWSM_HB8TIME4_WRWS_MINUS_ONE                           ((uint32_t)0x00000010U)         /* !< Wait state value is now (WRWS - 1) where the WRWS field is programmed in EPIHB8CFG. */
/* EPI_EPIHB8TIME4[CAPWIDTH] Bits */
#define EPI_EPIHB8TIME4_CAPWIDTH_OFS                                            (12)                            /* !< CAPWIDTH Offset */
#define EPI_EPIHB8TIME4_CAPWIDTH_MASK                                           ((uint32_t)0x00003000U)         /* !< CS3n Inter-transfer Capture Width */
#define EPI_EPIHB8TIME4_CAPWIDTH_HB8TIME4_DELAY_1_EPI_CLK                       ((uint32_t)0x00001000U)         /* !< 1 EPI clock. */
#define EPI_EPIHB8TIME4_CAPWIDTH_HB8TIME4_DELAY_2_EPI_CLK                       ((uint32_t)0x00002000U)         /* !< 2 EPI clock. */
/* EPI_EPIHB8TIME4[IRDYDLY] Bits */
#define EPI_EPIHB8TIME4_IRDYDLY_OFS                                             (24)                            /* !< IRDYDLY Offset */
#define EPI_EPIHB8TIME4_IRDYDLY_MASK                                            ((uint32_t)0x03000000U)         /* !< CS3n Input Ready Delay */
#define EPI_EPIHB8TIME4_IRDYDLY_HB8TIME4_STALL_AFTER_1_EPI_CLK                  ((uint32_t)0x01000000U)         /* !< Stall begins one EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB8TIME4_IRDYDLY_HB8TIME4_STALL_AFTER_2_EPI_CLK                  ((uint32_t)0x02000000U)         /* !< Stall begins two EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */
#define EPI_EPIHB8TIME4_IRDYDLY_HB8TIME4_STALL_AFTER_3_EPI_CLK                  ((uint32_t)0x03000000U)         /* !< Stall begins three EPI clocks past iRDY low being sampled on the rising edge of EPIO clock. */

/* EPI_HBPSRAM Bits */
/* EPI_HBPSRAM[CR] Bits */
#define EPI_HBPSRAM_CR_OFS                                       (0)                             /* !< CR Offset */
#define EPI_HBPSRAM_CR_MASK                                      ((uint32_t)0x001FFFFFU)         /* !< PSRAM Config Register. */

/* EPI_CFG Bits */
/* EPI_CFG[MODE] Bits */
#define EPI_CFG_MODE_OFS                                       (0)                             /* !< MODE Offset */
#define EPI_CFG_MODE_MASK                                      ((uint32_t)0x0000000FU)         /* !< Mode Select */
#define EPI_CFG_MODE_CFG_MODE_GP                               ((uint32_t)0x00000000U)         /* !< General Purpose. General-Purpose mode. Control, address, and data pins are configured using the EPIGPCFG and EPIGPCFG2 registers. */
#define EPI_CFG_MODE_CFG_MODE_SDRAM                            ((uint32_t)0x00000001U)         /* !< SDRAM. Supports SDR SDRAM. Control, address, and data pins are configured using the EPISDRAMCFG register. */
#define EPI_CFG_MODE_CFG_MODE_HB8                              ((uint32_t)0x00000002U)         /* !< 8-Bit Host-Bus (HB8). Host-bus 8-bit interface (also known as the MCU interface). Control, address, and data pins are configured using the EPIHB8CFG and EPIHB8CFG2 registers. */
#define EPI_CFG_MODE_CFG_MODE_HB16                             ((uint32_t)0x00000003U)         /* !< 16-Bit Host-Bus (HB16). Host-bus 16-bit interface (standard SRAM). Control, address, and data pins are configured using the EPIHB16CFG and EPIHB16CFG2 registers. */
/* EPI_CFG[BLKEN] Bits */
#define EPI_CFG_BLKEN_OFS                                      (4)                             /* !< BLKEN Offset */
#define EPI_CFG_BLKEN_MASK                                     ((uint32_t)0x00000010U)         /* !< Block Enable */
#define EPI_CFG_BLKEN_CFG_EPI_DISABLE                          ((uint32_t)0x00000000U)         /* !< The EPI controller is disabled. */
#define EPI_CFG_BLKEN_CFG_EPI_ENABLE                           ((uint32_t)0x00000010U)         /* !< The EPI controller is enabled. */
/* EPI_CFG[INTDIV] Bits */
#define EPI_CFG_INTDIV_OFS                                     (8)                             /* !< INTDIV Offset */
#define EPI_CFG_INTDIV_MASK                                    ((uint32_t)0x00000100U)         /* !< Integer Clock Divider Enable */
#define EPI_CFG_INTDIV_CFG_BAUD_DIVIDE_FORMULA                 ((uint32_t)0x00000000U)         /* !< EPIBAUD register values create formula clock divide. */
#define EPI_CFG_INTDIV_CFG_BAUD_DIVIDE_INTEGER                 ((uint32_t)0x00000100U)         /* !< EPIBAUD register values create integer clock divide. */

/* EPI_BAUD Bits */
/* EPI_BAUD[COUNT0] Bits */
#define EPI_BAUD_COUNT0_OFS                                    (0)                             /* !< COUNT0 Offset */
#define EPI_BAUD_COUNT0_MASK                                   ((uint32_t)0x0000FFFFU)         /* !< Baud Rate Counter 0 */
/* EPI_BAUD[COUNT1] Bits */
#define EPI_BAUD_COUNT1_OFS                                    (16)                            /* !< COUNT1 Offset */
#define EPI_BAUD_COUNT1_MASK                                   ((uint32_t)0xFFFF0000U)         /* !< Baud Rate Counter 1 */

/* EPI_BAUD2 Bits */
/* EPI_BAUD2[COUNT0] Bits */
#define EPI_BAUD2_COUNT0_OFS                                   (0)                             /* !< COUNT0 Offset */
#define EPI_BAUD2_COUNT0_MASK                                  ((uint32_t)0x0000FFFFU)         /* !< CS2n Baud Rate Counter 0 */
/* EPI_BAUD2[COUNT1] Bits */
#define EPI_BAUD2_COUNT1_OFS                                   (16)                            /* !< COUNT1 Offset */
#define EPI_BAUD2_COUNT1_MASK                                  ((uint32_t)0xFFFF0000U)         /* !< CS3n Baud Rate Counter 1 */

/* EPI_EPISDRAMCFG Bits */
/* EPI_EPISDRAMCFG[SIZE] Bits */
#define EPI_EPISDRAMCFG_SIZE_OFS                                                (0)                             /* !< SIZE Offset */
#define EPI_EPISDRAMCFG_SIZE_MASK                                               ((uint32_t)0x00000003U)         /* !< Size of SDRAM */
#define EPI_EPISDRAMCFG_SIZE_SDRAMCFG_SIZE_64MBITS                              ((uint32_t)0x00000000U)         /* !< 64 megabits (8MB) */
#define EPI_EPISDRAMCFG_SIZE_SDRAMCFG_SIZE_128MBITS                             ((uint32_t)0x00000001U)         /* !< 128 megabits (16MB) */
#define EPI_EPISDRAMCFG_SIZE_SDRAMCFG_SIZE_256MBITS                             ((uint32_t)0x00000002U)         /* !< 256 megabits (32MB) */
#define EPI_EPISDRAMCFG_SIZE_SDRAMCFG_SIZE_512MBITS                             ((uint32_t)0x00000003U)         /* !< 512 megabits (64MB) */
/* EPI_EPISDRAMCFG[SLEEP] Bits */
#define EPI_EPISDRAMCFG_SLEEP_OFS                                               (9)                             /* !< SLEEP Offset */
#define EPI_EPISDRAMCFG_SLEEP_MASK                                              ((uint32_t)0x00000200U)         /* !< Sleep Mode */
#define EPI_EPISDRAMCFG_SLEEP_SDRAMCFG_SLEEP_NONE                               ((uint32_t)0x00000000U)         /* !< No effect. */
#define EPI_EPISDRAMCFG_SLEEP_SDRAMCFG_SLEEP_ON                                 ((uint32_t)0x00000200U)         /* !< The SDRAM is put into low power state, but is self-refreshed. */
/* EPI_EPISDRAMCFG[RFSH] Bits */
#define EPI_EPISDRAMCFG_RFSH_OFS                                                (16)                            /* !< RFSH Offset */
#define EPI_EPISDRAMCFG_RFSH_MASK                                               ((uint32_t)0x07FF0000U)         /* !< Refresh Counter */
/* EPI_EPISDRAMCFG[FREQ] Bits */
#define EPI_EPISDRAMCFG_FREQ_OFS                                                (30)                            /* !< FREQ Offset */
#define EPI_EPISDRAMCFG_FREQ_MASK                                               ((uint32_t)0xC0000000U)         /* !< EPI Frequency Range. */
#define EPI_EPISDRAMCFG_FREQ_SDRAMCFG_0_TO_15_MHZ                               ((uint32_t)0x00000000U)         /* !< 0 to 15 MHz */
#define EPI_EPISDRAMCFG_FREQ_SDRAMCFG_15_TO_30_MHZ                              ((uint32_t)0x40000000U)         /* !< 15 to 30 MHz */
#define EPI_EPISDRAMCFG_FREQ_SDRAMCFG_30_TO_50_MHZ                              ((uint32_t)0x80000000U)         /* !< 30 to 50 MHz */
#define EPI_EPISDRAMCFG_FREQ_SDRAMCFG_50_TO_100_MHZ                             ((uint32_t)0xC0000000U)         /* !< 50 to 100 MHz */

/* EPI_ADDRMAP Bits */
/* EPI_ADDRMAP[ERADR] Bits */
#define EPI_ADDRMAP_ERADR_OFS                                  (0)                             /* !< ERADR Offset */
#define EPI_ADDRMAP_ERADR_MASK                                 ((uint32_t)0x00000003U)         /* !< External RAM Address */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_NO_MAP                      ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_MAP_60000000                ((uint32_t)0x00000001U)         /* !< At 0x60000000 */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_MAP_80000000                ((uint32_t)0x00000002U)         /* !< At 0x80000000 */
#define EPI_ADDRMAP_ERADR_ADDR_MEM_DUAL_MAP                    ((uint32_t)0x00000003U)         /* !< Only to be used with Host Bus quad chip select. In quad chip select mode, CS0n maps to 0x60000000 and CS1n maps to 0x80000000. */
/* EPI_ADDRMAP[ERSZ] Bits */
#define EPI_ADDRMAP_ERSZ_OFS                                   (2)                             /* !< ERSZ Offset */
#define EPI_ADDRMAP_ERSZ_MASK                                  ((uint32_t)0x0000000CU)         /* !< External RAM Size */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_256                     ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_64K                     ((uint32_t)0x00000004U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_16M                     ((uint32_t)0x00000008U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_ERSZ_ADDR_MEM_SIZE_256M                    ((uint32_t)0x0000000CU)         /* !< 256 MB; lower address range: 0x0000000 to 0xFFFFFFF */
/* EPI_ADDRMAP[EPADR] Bits */
#define EPI_ADDRMAP_EPADR_OFS                                  (4)                             /* !< EPADR Offset */
#define EPI_ADDRMAP_EPADR_MASK                                 ((uint32_t)0x00000030U)         /* !< External Peripheral Address */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_NO_MAP                   ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_MAP_60000000             ((uint32_t)0x00000010U)         /* !< External Peripheral (EPADR): maps to 0xA0000000 | External RAM (ERADR): same bit value maps to 0x60000000 (not supported on AM13E2x) */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_MAP_80000000             ((uint32_t)0x00000020U)         /* !< External Peripheral (EPADR): maps to 0xC0000000 | External RAM (ERADR): same bit value maps to 0x80000000 */
#define EPI_ADDRMAP_EPADR_ADDR_PERIPH_DUAL_MAP                 ((uint32_t)0x00000030U)         /* !< Only to be used with Host Bus quad chip select. In quad chip select mode, CS2n maps to 0xA0000000 and CS3n maps to 0xC0000000. */
/* EPI_ADDRMAP[EPSZ] Bits */
#define EPI_ADDRMAP_EPSZ_OFS                                   (6)                             /* !< EPSZ Offset */
#define EPI_ADDRMAP_EPSZ_MASK                                  ((uint32_t)0x000000C0U)         /* !< External Peripheral Size */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_256                  ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_64K                  ((uint32_t)0x00000040U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_16M                  ((uint32_t)0x00000080U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_EPSZ_ADDR_PERIPH_SIZE_256M                 ((uint32_t)0x000000C0U)         /* !< 256 MB; lower address range: 0x0000000 to 0xFFFFFFF */
/* EPI_ADDRMAP[ECADR] Bits */
#define EPI_ADDRMAP_ECADR_OFS                                  (8)                             /* !< ECADR Offset */
#define EPI_ADDRMAP_ECADR_MASK                                 ((uint32_t)0x00000300U)         /* !< External Code Address */
#define EPI_ADDRMAP_ECADR_ADDR_CODE_NO_MAP                     ((uint32_t)0x00000000U)         /* !< Not mapped */
#define EPI_ADDRMAP_ECADR_ADDR_CODE_MAP_10000000               ((uint32_t)0x00000100U)         /* !< At 0x10000000 */
/* EPI_ADDRMAP[ECSZ] Bits */
#define EPI_ADDRMAP_ECSZ_OFS                                   (10)                            /* !< ECSZ Offset */
#define EPI_ADDRMAP_ECSZ_MASK                                  ((uint32_t)0x00000C00U)         /* !< External Code Size */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_256                    ((uint32_t)0x00000000U)         /* !< 256 bytes; lower address range: 0x00 to 0xFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_64K                    ((uint32_t)0x00000400U)         /* !< 64 KB; lower address range: 0x0000 to 0xFFFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_16M                    ((uint32_t)0x00000800U)         /* !< 16 MB; lower address range: 0x000000 to 0xFFFFFF */
#define EPI_ADDRMAP_ECSZ_ADDR_CODE_SIZE_256M                   ((uint32_t)0x00000C00U)         /* !< 256MB; lower address range: 0x0000000 to 0x0FFFFFFF */

/* EPI_RSIZE0 Bits */
/* EPI_RSIZE0[SIZE] Bits */
#define EPI_RSIZE0_SIZE_OFS                                    (0)                             /* !< SIZE Offset */
#define EPI_RSIZE0_SIZE_MASK                                   ((uint32_t)0x00000003U)         /* !< Current Size */
#define EPI_RSIZE0_SIZE_SIZE_8_BIT                             ((uint32_t)0x00000001U)         /* !< Byte (8 bits) */
#define EPI_RSIZE0_SIZE_SIZE_16_BIT                            ((uint32_t)0x00000002U)         /* !< Half-word (16 bits) */
#define EPI_RSIZE0_SIZE_SIZE_32_BIT                            ((uint32_t)0x00000003U)         /* !< Word (32 bits) */

/* EPI_RADDR0 Bits */
/* EPI_RADDR0[ADDR] Bits */
#define EPI_RADDR0_ADDR_OFS                                    (0)                             /* !< ADDR Offset */
#define EPI_RADDR0_ADDR_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Current Address */

/* EPI_RPSTD0 Bits */
/* EPI_RPSTD0[POSTCNT] Bits */
#define EPI_RPSTD0_POSTCNT_OFS                                 (0)                             /* !< POSTCNT Offset */
#define EPI_RPSTD0_POSTCNT_MASK                                ((uint32_t)0x00001FFFU)         /* !< Post Count */

/* EPI_RSIZE1 Bits */
/* EPI_RSIZE1[SIZE] Bits */
#define EPI_RSIZE1_SIZE_OFS                                    (0)                             /* !< SIZE Offset */
#define EPI_RSIZE1_SIZE_MASK                                   ((uint32_t)0x00000003U)         /* !< Current Size */
#define EPI_RSIZE1_SIZE_SIZE_8_BIT                             ((uint32_t)0x00000001U)         /* !< Byte (8 bits) */
#define EPI_RSIZE1_SIZE_SIZE_16_BIT                            ((uint32_t)0x00000002U)         /* !< Half-word (16 bits) */
#define EPI_RSIZE1_SIZE_SIZE_32_BIT                            ((uint32_t)0x00000003U)         /* !< Word (32 bits) */

/* EPI_RADDR1 Bits */
/* EPI_RADDR1[ADDR] Bits */
#define EPI_RADDR1_ADDR_OFS                                    (0)                             /* !< ADDR Offset */
#define EPI_RADDR1_ADDR_MASK                                   ((uint32_t)0xFFFFFFFFU)         /* !< Current Address */

/* EPI_RPSTD1 Bits */
/* EPI_RPSTD1[POSTCNT] Bits */
#define EPI_RPSTD1_POSTCNT_OFS                                 (0)                             /* !< POSTCNT Offset */
#define EPI_RPSTD1_POSTCNT_MASK                                ((uint32_t)0x00001FFFU)         /* !< Post Count */

/* EPI_STAT Bits */
/* EPI_STAT[ACTIVE] Bits */
#define EPI_STAT_ACTIVE_OFS                                    (0)                             /* !< ACTIVE Offset */
#define EPI_STAT_ACTIVE_MASK                                   ((uint32_t)0x00000001U)         /* !< Register Active */
#define EPI_STAT_ACTIVE_STATUS_NON_BLOCK_READ_STD0             ((uint32_t)0x00000000U)         /* !< If NBRBUSY is set, the EPIRPSTD0 register is active.If the NBRBUSY bit is clear, then neither EPIRPSTDx register is active. */
#define EPI_STAT_ACTIVE_STATUS_NON_BLOCK_READ_STD1             ((uint32_t)0x00000001U)         /* !< The EPIRPSTD1 register is active. */
/* EPI_STAT[NBRBUSY] Bits */
#define EPI_STAT_NBRBUSY_OFS                                   (4)                             /* !< NBRBUSY Offset */
#define EPI_STAT_NBRBUSY_MASK                                  ((uint32_t)0x00000010U)         /* !< Non-Blocking Read Busy */
#define EPI_STAT_NBRBUSY_STATUS_NON_BLOCK_READ_FREE            ((uint32_t)0x00000000U)         /* !< The external interface is not performing a non-blocking read. */
#define EPI_STAT_NBRBUSY_STATUS_NON_BLOCK_READ_BUSY            ((uint32_t)0x00000010U)         /* !< The external interface is performing a non-blocking read, or if the non-blocking read is paused due to a write. */
/* EPI_STAT[WBUSY] Bits */
#define EPI_STAT_WBUSY_OFS                                     (5)                             /* !< WBUSY Offset */
#define EPI_STAT_WBUSY_MASK                                    ((uint32_t)0x00000020U)         /* !< Write Busy */
#define EPI_STAT_WBUSY_STATUS_WRITE_FREE                       ((uint32_t)0x00000000U)         /* !< The external interface is not performing a write. */
#define EPI_STAT_WBUSY_STATUS_WRITE_BUSY                       ((uint32_t)0x00000020U)         /* !< The external interface is performing a write. */
/* EPI_STAT[INITSEQ] Bits */
#define EPI_STAT_INITSEQ_OFS                                   (6)                             /* !< INITSEQ Offset */
#define EPI_STAT_INITSEQ_MASK                                  ((uint32_t)0x00000040U)         /* !< Initialization Sequence */
#define EPI_STAT_INITSEQ_STATUS_SDRAM_INIT_OKAY                ((uint32_t)0x00000000U)         /* !< The SDRAM interface is not in the wakeup period. */
#define EPI_STAT_INITSEQ_STATUS_SDRAM_INIT_BUSY                ((uint32_t)0x00000040U)         /* !< The SDRAM interface is running through the wakeup period (greater than 100 microseconds).If an attempt is made to read or write the SDRAM during this period, the access is held off until the wakeup period is complete. */
/* EPI_STAT[XFEMPTY] Bits */
#define EPI_STAT_XFEMPTY_OFS                                   (7)                             /* !< XFEMPTY Offset */
#define EPI_STAT_XFEMPTY_MASK                                  ((uint32_t)0x00000080U)         /* !< External FIFO Empty */
#define EPI_STAT_XFEMPTY_STATUS_EXTERNAL_FIFO_OKAY             ((uint32_t)0x00000000U)         /* !< The XFIFO is not signaling as empty. */
#define EPI_STAT_XFEMPTY_STATUS_EXTERNAL_FIFO_EMPTY            ((uint32_t)0x00000080U)         /* !< The XFIFO is signaling as empty (the FIFO empty signal is high). Attempts to read in this case are stalled until the XFIFO empty signal goes low or the counter times out as specified by the MAXWAIT field. */
/* EPI_STAT[XFFULL] Bits */
#define EPI_STAT_XFFULL_OFS                                    (8)                             /* !< XFFULL Offset */
#define EPI_STAT_XFFULL_MASK                                   ((uint32_t)0x00000100U)         /* !< External FIFO Full */
#define EPI_STAT_XFFULL_STATUS_EXTERNAL_FIFO_OKAY              ((uint32_t)0x00000000U)         /* !< The XFIFO is not signaling as full. */
#define EPI_STAT_XFFULL_STATUS_EXTERNAL_FIFO_FULL              ((uint32_t)0x00000100U)         /* !< The XFIFO is signaling as full (the FIFO full signal is high). Attempts to write in this case are stalled until the XFIFO full signal goes low or the counter times out as specified by the MAXWAIT field. */
/* EPI_STAT[CELOW] Bits */
#define EPI_STAT_CELOW_OFS                                     (9)                             /* !< CELOW Offset */
#define EPI_STAT_CELOW_MASK                                    ((uint32_t)0x00000200U)         /* !< Clock Enable Low */
#define EPI_STAT_CELOW_STATUS_CLK_GATE_OFF                     ((uint32_t)0x00000000U)         /* !< The external device is not gating the clock. */
#define EPI_STAT_CELOW_STATUS_CLK_GATE_ON                      ((uint32_t)0x00000200U)         /* !< The external device is gating the clock (iRDY is low). Attempts to read or write in this situation are stalled until the clock is enabled or the counter times out as specified by the MAXWAIT field. */

/* EPI_RFIFOCNT Bits */
/* EPI_RFIFOCNT[COUNT] Bits */
#define EPI_RFIFOCNT_COUNT_OFS                                 (0)                             /* !< COUNT Offset */
#define EPI_RFIFOCNT_COUNT_MASK                                ((uint32_t)0x0000000FU)         /* !< FIFO Count. */

/* EPI_READFIFO0 Bits */
/* EPI_READFIFO0[DATA] Bits */
#define EPI_READFIFO0_DATA_OFS                                 (0)                             /* !< DATA Offset */
#define EPI_READFIFO0_DATA_MASK                                ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO1 Bits */
/* EPI_READFIFO1[DATA] Bits */
#define EPI_READFIFO1_DATA_OFS                                 (0)                             /* !< DATA Offset */
#define EPI_READFIFO1_DATA_MASK                                ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO2 Bits */
/* EPI_READFIFO2[DATA] Bits */
#define EPI_READFIFO2_DATA_OFS                                 (0)                             /* !< DATA Offset */
#define EPI_READFIFO2_DATA_MASK                                ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO3 Bits */
/* EPI_READFIFO3[DATA] Bits */
#define EPI_READFIFO3_DATA_OFS                                 (0)                             /* !< DATA Offset */
#define EPI_READFIFO3_DATA_MASK                                ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO4 Bits */
/* EPI_READFIFO4[DATA] Bits */
#define EPI_READFIFO4_DATA_OFS                                 (0)                             /* !< DATA Offset */
#define EPI_READFIFO4_DATA_MASK                                ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO5 Bits */
/* EPI_READFIFO5[DATA] Bits */
#define EPI_READFIFO5_DATA_OFS                                 (0)                             /* !< DATA Offset */
#define EPI_READFIFO5_DATA_MASK                                ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO6 Bits */
/* EPI_READFIFO6[DATA] Bits */
#define EPI_READFIFO6_DATA_OFS                                 (0)                             /* !< DATA Offset */
#define EPI_READFIFO6_DATA_MASK                                ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_READFIFO7 Bits */
/* EPI_READFIFO7[DATA] Bits */
#define EPI_READFIFO7_DATA_OFS                                 (0)                             /* !< DATA Offset */
#define EPI_READFIFO7_DATA_MASK                                ((uint32_t)0xFFFFFFFFU)         /* !< Reads Data. */

/* EPI_FIFOLVL Bits */
/* EPI_FIFOLVL[RDFIFO] Bits */
#define EPI_FIFOLVL_RDFIFO_OFS                                 (0)                             /* !< RDFIFO Offset */
#define EPI_FIFOLVL_RDFIFO_MASK                                ((uint32_t)0x00000007U)         /* !< Read FIFO */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_1_ENTRY_TRIG_READ           ((uint32_t)0x00000001U)         /* !< Trigger when there are 1 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_2_ENTRY_TRIG_READ           ((uint32_t)0x00000002U)         /* !< Trigger when there are 2 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_4_ENTRY_TRIG_READ           ((uint32_t)0x00000003U)         /* !< Trigger when there are 4 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_6_ENTRY_TRIG_READ           ((uint32_t)0x00000004U)         /* !< Trigger when there are 6 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_7_ENTRY_TRIG_READ           ((uint32_t)0x00000005U)         /* !< Trigger when there are 7 or more entries in the NBRFIFO. */
#define EPI_FIFOLVL_RDFIFO_FIFOLVL_8_ENTRY_TRIG_READ           ((uint32_t)0x00000006U)         /* !< Trigger when there are 8 entries in the NBRFIFO. */
/* EPI_FIFOLVL[WRFIFO] Bits */
#define EPI_FIFOLVL_WRFIFO_OFS                                 (4)                             /* !< WRFIFO Offset */
#define EPI_FIFOLVL_WRFIFO_MASK                                ((uint32_t)0x00000070U)         /* !< Write FIFO */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_WRFIFO_EMPTY_TRIG_WRITE     ((uint32_t)0x00000000U)         /* !< Interrupt is triggered while WRFIFO is empty. It will be deasserted when not empty. This encoding is optimized for burst of 4 writes. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_2_ENTRY_TRIG_WRITE          ((uint32_t)0x00000020U)         /* !< Interrupt is triggered until there are only two slots available. Thus, trigger is deasserted when there are two WRFIFO entries present. This configuration is optimized for bursts of 2. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_1_ENTRY_TRIG_WRITE          ((uint32_t)0x00000030U)         /* !< Interrupt is triggered until there is one WRFIFO entry available. This configuration expects only single writes. */
#define EPI_FIFOLVL_WRFIFO_FIFOLVL_NOT_FULL_TRIG_WRITE         ((uint32_t)0x00000040U)         /* !< Trigger interrupt when WRFIFO is not full, meaning trigger will continue to assert until there are four entries in the WRFIFO. */
/* EPI_FIFOLVL[RSERR] Bits */
#define EPI_FIFOLVL_RSERR_OFS                                  (16)                            /* !< RSERR Offset */
#define EPI_FIFOLVL_RSERR_MASK                                 ((uint32_t)0x00010000U)         /* !< Read Stall Error */
#define EPI_FIFOLVL_RSERR_FIFOLVL_READ_STALL_ERR_INT_DISABLE   ((uint32_t)0x00000000U)         /* !< The Read Stalled error interrupt is disabled. Reads behave as normal and are stalled until any preceding writes have completed and the read has returned a result. */
#define EPI_FIFOLVL_RSERR_FIFOLVL_READ_STALL_ERR_INT_ENABLE    ((uint32_t)0x00010000U)         /* !< This bit enables the Read Stalled error interrupt (RSTALL in the EPIEISC register) to be generated when a read is attempted and the WFIFO is not empty. The read is still stalled during the time the WFIFO drains, but this error notifies the application that this excess delay has occurred. */
/* EPI_FIFOLVL[WFERR] Bits */
#define EPI_FIFOLVL_WFERR_OFS                                  (17)                            /* !< WFERR Offset */
#define EPI_FIFOLVL_WFERR_MASK                                 ((uint32_t)0x00020000U)         /* !< Write Full Error */
#define EPI_FIFOLVL_WFERR_FIFOLVL_WRITE_FULL_ERR_INT_DISABLE   ((uint32_t)0x00000000U)         /* !< The Write Full error interrupt is disabled. Writes are stalled when the WFIFO is full until a space becomes available but an error is not generated. Note that the Cortex-M4 write buffer may hide that stall if no other memory transactions are attempted during that time. */
#define EPI_FIFOLVL_WFERR_FIFOLVL_WRITE_FULL_ERR_INT_ENABLE    ((uint32_t)0x00020000U)         /* !< This bit enables the Write Full error interrupt (WTFULL in the EPIEISC register) to be generated when a write is attempted and the WFIFO is full. The write stalls until a WFIFO entry becomes available. */

/* EPI_WFIFOCNT Bits */
/* EPI_WFIFOCNT[WTAV] Bits */
#define EPI_WFIFOCNT_WTAV_OFS                                  (0)                             /* !< WTAV Offset */
#define EPI_WFIFOCNT_WTAV_MASK                                 ((uint32_t)0x00000007U)         /* !< Available Write Transactions. */

/* EPI_DMATXCNT Bits */
/* EPI_DMATXCNT[TXCNT] Bits */
#define EPI_DMATXCNT_TXCNT_OFS                                 (0)                             /* !< TXCNT Offset */
#define EPI_DMATXCNT_TXCNT_MASK                                ((uint32_t)0x0000FFFFU)         /* !< DMA Count. */

/* EPI_IM Bits */
/* EPI_IM[ERRIM] Bits */
#define EPI_IM_ERRIM_OFS                                       (0)                             /* !< ERRIM Offset */
#define EPI_IM_ERRIM_MASK                                      ((uint32_t)0x00000001U)         /* !< Error Interrupt Mask */
#define EPI_IM_ERRIM_IM_ERR_MASK                               ((uint32_t)0x00000000U)         /* !< ERRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_ERRIM_IM_ERR                                    ((uint32_t)0x00000001U)         /* !< ERRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[RDIM] Bits */
#define EPI_IM_RDIM_OFS                                        (1)                             /* !< RDIM Offset */
#define EPI_IM_RDIM_MASK                                       ((uint32_t)0x00000002U)         /* !< Read FIFO Full Interrupt Mask */
#define EPI_IM_RDIM_IM_RD_MASK                                 ((uint32_t)0x00000000U)         /* !< RDRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_RDIM_IM_RD                                      ((uint32_t)0x00000002U)         /* !< RDRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[WRIM] Bits */
#define EPI_IM_WRIM_OFS                                        (2)                             /* !< WRIM Offset */
#define EPI_IM_WRIM_MASK                                       ((uint32_t)0x00000004U)         /* !< Write FIFO Empty Interrupt Mask */
#define EPI_IM_WRIM_IM_WR_MASK                                 ((uint32_t)0x00000000U)         /* !< WRRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_WRIM_IM_WR                                      ((uint32_t)0x00000004U)         /* !< WRRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[DMARDIM] Bits */
#define EPI_IM_DMARDIM_OFS                                     (3)                             /* !< DMARDIM Offset */
#define EPI_IM_DMARDIM_MASK                                    ((uint32_t)0x00000008U)         /* !< Read uDMA Interrupt Mask */
#define EPI_IM_DMARDIM_IM_DMARD_MASK                           ((uint32_t)0x00000000U)         /* !< DMARDRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_DMARDIM_IM_DMARD                                ((uint32_t)0x00000008U)         /* !< DMARDRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */
/* EPI_IM[DMAWRIM] Bits */
#define EPI_IM_DMAWRIM_OFS                                     (4)                             /* !< DMAWRIM Offset */
#define EPI_IM_DMAWRIM_MASK                                    ((uint32_t)0x00000010U)         /* !< Write uDMA Interrupt Mask */
#define EPI_IM_DMAWRIM_IM_DMAWR_MASK                           ((uint32_t)0x00000000U)         /* !< DMAWRRIS in the EPIRIS register is masked and does not cause an interrupt. */
#define EPI_IM_DMAWRIM_IM_DMAWR                                ((uint32_t)0x00000010U)         /* !< DMAWRRIS in the EPIRIS register is not masked and can trigger an interrupt to the interrupt controller. */

/* EPI_RIS Bits */
/* EPI_RIS[ERRRIS] Bits */
#define EPI_RIS_ERRRIS_OFS                                     (0)                             /* !< ERRRIS Offset */
#define EPI_RIS_ERRRIS_MASK                                    ((uint32_t)0x00000001U)         /* !< Error Raw Interrupt Stat Error Raw Interrupt Status */
#define EPI_RIS_ERRRIS_RIS_ERR_CLR                             ((uint32_t)0x00000000U)         /* !< An error has not occurred. */
#define EPI_RIS_ERRRIS_RIS_ERR                                 ((uint32_t)0x00000001U)         /* !< A WFIFO Full, a Read Stalled, or a Timeout error has occurred. To determine which error occurred, read the status of the EPI Error Interrupt Status and Clear (EPIEISC) register. This bit is cleared by writing a 1 to the bit in the EPIEISC register that caused the interrupt. */
/* EPI_RIS[RDRIS] Bits */
#define EPI_RIS_RDRIS_OFS                                      (1)                             /* !< RDRIS Offset */
#define EPI_RIS_RDRIS_MASK                                     ((uint32_t)0x00000002U)         /* !< Read Raw Interrupt Status */
#define EPI_RIS_RDRIS_RIS_RD_CLR                               ((uint32_t)0x00000000U)         /* !< The number of valid entries in the NBRFIFO is below the trigger range specified by the RDFIFO field in the EPIFIFOLVL register. */
#define EPI_RIS_RDRIS_RIS_RD                                   ((uint32_t)0x00000002U)         /* !< The number of valid entries in the NBRFIFO is in the trigger range specified by the RDFIFO field in the EPIFIFOLVL register. */
/* EPI_RIS[WRRIS] Bits */
#define EPI_RIS_WRRIS_OFS                                      (2)                             /* !< WRRIS Offset */
#define EPI_RIS_WRRIS_MASK                                     ((uint32_t)0x00000004U)         /* !< Write Raw Interrupt Status */
#define EPI_RIS_WRRIS_RIS_WR_CLR                               ((uint32_t)0x00000000U)         /* !< The number of available entries in the WFIFO is above the range specified by the WRFIFO field in the EPIFIFOLVL register. */
#define EPI_RIS_WRRIS_RIS_WR                                   ((uint32_t)0x00000004U)         /* !< The number of available entries in the WFIFO is within the trigger range specified by the WRFIFO field in the EPIFIFOLVL register. */
/* EPI_RIS[DMARDRIS] Bits */
#define EPI_RIS_DMARDRIS_OFS                                   (3)                             /* !< DMARDRIS Offset */
#define EPI_RIS_DMARDRIS_MASK                                  ((uint32_t)0x00000008U)         /* !< Read uDMA Raw Interrupt Status */
#define EPI_RIS_DMARDRIS_RIS_DMARD_CLR                         ((uint32_t)0x00000000U)         /* !< The read uDMA has not completed. */
#define EPI_RIS_DMARDRIS_RIS_DMARD                             ((uint32_t)0x00000008U)         /* !< The read uDMA has completed. */
/* EPI_RIS[DMAWRRIS] Bits */
#define EPI_RIS_DMAWRRIS_OFS                                   (4)                             /* !< DMAWRRIS Offset */
#define EPI_RIS_DMAWRRIS_MASK                                  ((uint32_t)0x00000010U)         /* !< Write uDMA Raw Interrupt Status */
#define EPI_RIS_DMAWRRIS_RIS_DMAWR_CLR                         ((uint32_t)0x00000000U)         /* !< The write uDMA has not completed. */
#define EPI_RIS_DMAWRRIS_RIS_DMAWR                             ((uint32_t)0x00000010U)         /* !< The write uDMA has completed. */

/* EPI_MIS Bits */
/* EPI_MIS[ERRMIS] Bits */
#define EPI_MIS_ERRMIS_OFS                                     (0)                             /* !< ERRMIS Offset */
#define EPI_MIS_ERRMIS_MASK                                    ((uint32_t)0x00000001U)         /* !< Error Masked Interrupt Status */
#define EPI_MIS_ERRMIS_MIS_ERR_CLR                             ((uint32_t)0x00000000U)         /* !< An error has not occurred or the interrupt is masked. */
#define EPI_MIS_ERRMIS_MIS_ERR                                 ((uint32_t)0x00000001U)         /* !< A WFIFO Full, a Read Stalled, or a Timeout error has occurred and the ERIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[RDMIS] Bits */
#define EPI_MIS_RDMIS_OFS                                      (1)                             /* !< RDMIS Offset */
#define EPI_MIS_RDMIS_MASK                                     ((uint32_t)0x00000002U)         /* !< Read Masked Interrupt Status */
#define EPI_MIS_RDMIS_MIS_RD_CLR                               ((uint32_t)0x00000000U)         /* !< The number of valid entries in the NBRFIFO is below the range specified by the trigger level or the interrupt is masked. */
#define EPI_MIS_RDMIS_MIS_RD                                   ((uint32_t)0x00000002U)         /* !< The number of valid entries in the NBRFIFO is within the range specified by the trigger level (the RDFIFO field in the EPIFIFOLVL register) and the RDIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[WRMIS] Bits */
#define EPI_MIS_WRMIS_OFS                                      (2)                             /* !< WRMIS Offset */
#define EPI_MIS_WRMIS_MASK                                     ((uint32_t)0x00000004U)         /* !< Write Masked Interrupt Status */
#define EPI_MIS_WRMIS_MIS_WR_CLR                               ((uint32_t)0x00000000U)         /* !< The number of available entries in the WFIFO is above the range specified by the trigger level or the interrupt is masked. */
#define EPI_MIS_WRMIS_MIS_WR                                   ((uint32_t)0x00000004U)         /* !< The number of available entries in the WFIFO is within the range specified by the trigger level (the WRFIFO field in the EPIFIFOLVL register) and the WRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[DMARDMIS] Bits */
#define EPI_MIS_DMARDMIS_OFS                                   (3)                             /* !< DMARDMIS Offset */
#define EPI_MIS_DMARDMIS_MASK                                  ((uint32_t)0x00000008U)         /* !< Read uDMA Masked Interrupt Status. */
#define EPI_MIS_DMARDMIS_MIS_DMARD_CLR                         ((uint32_t)0x00000000U)         /* !< The read uDMA has not completed or the interrupt is masked. */
#define EPI_MIS_DMARDMIS_MIS_DMARD                             ((uint32_t)0x00000008U)         /* !< The read uDMA has completed and the DMAWRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */
/* EPI_MIS[DMAWRMIS] Bits */
#define EPI_MIS_DMAWRMIS_OFS                                   (4)                             /* !< DMAWRMIS Offset */
#define EPI_MIS_DMAWRMIS_MASK                                  ((uint32_t)0x00000010U)         /* !< Write uDMA Masked Interrupt Status. */
#define EPI_MIS_DMAWRMIS_MIS_DMAWR_CLR                         ((uint32_t)0x00000000U)         /* !< The write uDMA has not completed or the interrupt is masked. */
#define EPI_MIS_DMAWRMIS_MIS_DMAWR                             ((uint32_t)0x00000010U)         /* !< The write uDMA has completed and the DMAWRIM bit in the EPIIM register is set, triggering an interrupt to the interrupt controller. */

/* EPI_EISC Bits */
/* EPI_EISC[TOUT] Bits */
#define EPI_EISC_TOUT_OFS                                      (0)                             /* !< TOUT Offset */
#define EPI_EISC_TOUT_MASK                                     ((uint32_t)0x00000001U)         /* !< Timeout Error. */
#define EPI_EISC_TOUT_EISC_TOUT_CLEAR                          ((uint32_t)0x00000000U)         /* !< No timeout error has occurred. */
#define EPI_EISC_TOUT_EISC_TOUT                                ((uint32_t)0x00000001U)         /* !< A timeout error has occurred. */
/* EPI_EISC[RSTALL] Bits */
#define EPI_EISC_RSTALL_OFS                                    (1)                             /* !< RSTALL Offset */
#define EPI_EISC_RSTALL_MASK                                   ((uint32_t)0x00000002U)         /* !< Read Stalled Error. */
#define EPI_EISC_RSTALL_EISC_RSTALL_CLEAR                      ((uint32_t)0x00000000U)         /* !< The RSERR bit is not enabled or no pending reads are stalled. */
#define EPI_EISC_RSTALL_EISC_RSTALL                            ((uint32_t)0x00000002U)         /* !< The RSERR bit is enabled and a pending read is stalled due to writes in the WFIFO. */
/* EPI_EISC[WTFULL] Bits */
#define EPI_EISC_WTFULL_OFS                                    (2)                             /* !< WTFULL Offset */
#define EPI_EISC_WTFULL_MASK                                   ((uint32_t)0x00000004U)         /* !< Write FIFO Full Error. */
#define EPI_EISC_WTFULL_EISC_WTFULL_CLEAR                      ((uint32_t)0x00000000U)         /* !< The WFERR bit is not enabled or no writes are stalled. */
#define EPI_EISC_WTFULL_EISC_WTFULL                            ((uint32_t)0x00000004U)         /* !< The WFERR bit is enabled and a write is stalled due to the WFIFO being full. */
/* EPI_EISC[DMARDIC] Bits */
#define EPI_EISC_DMARDIC_OFS                                   (3)                             /* !< DMARDIC Offset */
#define EPI_EISC_DMARDIC_MASK                                  ((uint32_t)0x00000008U)         /* !< Read uDMA Interrupt Clear. */
/* EPI_EISC[DMAWRIC] Bits */
#define EPI_EISC_DMAWRIC_OFS                                   (4)                             /* !< DMAWRIC Offset */
#define EPI_EISC_DMAWRIC_MASK                                  ((uint32_t)0x00000010U)         /* !< Write uDMA Interrupt Clear. */


#ifdef __cplusplus
}
#endif

#endif /* hw_epi__include */
