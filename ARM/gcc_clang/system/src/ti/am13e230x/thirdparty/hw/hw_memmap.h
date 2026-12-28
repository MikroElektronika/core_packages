/*****************************************************************************

  Copyright (C) 2025 Texas Instruments Incorporated - http://www.ti.com/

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

#ifndef hw_memmap__include
#define hw_memmap__include

/* Use standard integer types with explicit width */
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
 extern "C" {
#endif


/******************************************************************************
* Device and peripheral memory map                                            *
******************************************************************************/
/** @addtogroup AM13E23_MemoryMap AM13E23 Memory Mapping
  @{
*/

#define FLASH_BANK0_BASE            (0x00000000U)     /*!< Base address of Flash Bank0 */
#define FLASH_BANK1_BASE            (0x00040000U)     /*!< Base address of Flash Bank1 */
#define FLASH_BANK0_SECTOR0_BASE    (0x00000000U)     /*!< Base address of Flash Bank0 Sector0 */
#define FLASH_BANK0_SECTOR1_BASE    (0x00000800U)     /*!< Base address of Flash Bank0 Sector1 */
#define FLASH_BANK0_SECTOR2_BASE    (0x00001000U)     /*!< Base address of Flash Bank0 Sector2 */
#define FLASH_BANK0_SECTOR3_BASE    (0x00001800U)     /*!< Base address of Flash Bank0 Sector3 */
#define FLASH_BANK0_SECTOR4_BASE    (0x00002000U)     /*!< Base address of Flash Bank0 Sector4 */
#define FLASH_BANK0_SECTOR5_BASE    (0x00002800U)     /*!< Base address of Flash Bank0 Sector5 */
#define FLASH_BANK0_SECTOR6_BASE    (0x00003000U)     /*!< Base address of Flash Bank0 Sector6 */
#define FLASH_BANK0_SECTOR7_BASE    (0x00003800U)     /*!< Base address of Flash Bank0 Sector7 */
#define FLASH_BANK0_SECTOR8_BASE    (0x00004000U)     /*!< Base address of Flash Bank0 Sector8 */
#define FLASH_BANK0_SECTOR9_BASE    (0x00004800U)     /*!< Base address of Flash Bank0 Sector9 */
#define FLASH_BANK0_SECTOR10_BASE   (0x00005000U)     /*!< Base address of Flash Bank0 Sector10 */
#define FLASH_BANK0_SECTOR11_BASE   (0x00005800U)     /*!< Base address of Flash Bank0 Sector11 */
#define FLASH_BANK0_SECTOR12_BASE   (0x00006000U)     /*!< Base address of Flash Bank0 Sector12 */
#define FLASH_BANK0_SECTOR13_BASE   (0x00006800U)     /*!< Base address of Flash Bank0 Sector13 */
#define FLASH_BANK0_SECTOR14_BASE   (0x00007000U)     /*!< Base address of Flash Bank0 Sector14 */
#define FLASH_BANK0_SECTOR15_BASE   (0x00007800U)     /*!< Base address of Flash Bank0 Sector15 */
#define FLASH_BANK0_SECTOR16_BASE   (0x00008000U)     /*!< Base address of Flash Bank0 Sector16 */
#define FLASH_BANK0_SECTOR17_BASE   (0x00008800U)     /*!< Base address of Flash Bank0 Sector17 */
#define FLASH_BANK0_SECTOR18_BASE   (0x00009000U)     /*!< Base address of Flash Bank0 Sector18 */
#define FLASH_BANK0_SECTOR19_BASE   (0x00009800U)     /*!< Base address of Flash Bank0 Sector19 */
#define FLASH_BANK0_SECTOR20_BASE   (0x0000A000U)     /*!< Base address of Flash Bank0 Sector20 */
#define FLASH_BANK0_SECTOR21_BASE   (0x0000A800U)     /*!< Base address of Flash Bank0 Sector21 */
#define FLASH_BANK0_SECTOR22_BASE   (0x0000B000U)     /*!< Base address of Flash Bank0 Sector22 */
#define FLASH_BANK0_SECTOR23_BASE   (0x0000B800U)     /*!< Base address of Flash Bank0 Sector23 */
#define FLASH_BANK0_SECTOR24_BASE   (0x0000C000U)     /*!< Base address of Flash Bank0 Sector24 */
#define FLASH_BANK0_SECTOR25_BASE   (0x0000C800U)     /*!< Base address of Flash Bank0 Sector25 */
#define FLASH_BANK0_SECTOR26_BASE   (0x0000D000U)     /*!< Base address of Flash Bank0 Sector26 */
#define FLASH_BANK0_SECTOR27_BASE   (0x0000D800U)     /*!< Base address of Flash Bank0 Sector27 */
#define FLASH_BANK0_SECTOR28_BASE   (0x0000E000U)     /*!< Base address of Flash Bank0 Sector28 */
#define FLASH_BANK0_SECTOR29_BASE   (0x0000E800U)     /*!< Base address of Flash Bank0 Sector29 */
#define FLASH_BANK0_SECTOR30_BASE   (0x0000F000U)     /*!< Base address of Flash Bank0 Sector30 */
#define FLASH_BANK0_SECTOR31_BASE   (0x0000F800U)     /*!< Base address of Flash Bank0 Sector31 */
#define FLASH_BANK0_SECTOR32_BASE   (0x00010000U)     /*!< Base address of Flash Bank0 Sector32 */
#define FLASH_BANK0_SECTOR33_BASE   (0x00010800U)     /*!< Base address of Flash Bank0 Sector33 */
#define FLASH_BANK0_SECTOR34_BASE   (0x00011000U)     /*!< Base address of Flash Bank0 Sector34 */
#define FLASH_BANK0_SECTOR35_BASE   (0x00011800U)     /*!< Base address of Flash Bank0 Sector35 */
#define FLASH_BANK0_SECTOR36_BASE   (0x00012000U)     /*!< Base address of Flash Bank0 Sector36 */
#define FLASH_BANK0_SECTOR37_BASE   (0x00012800U)     /*!< Base address of Flash Bank0 Sector37 */
#define FLASH_BANK0_SECTOR38_BASE   (0x00013000U)     /*!< Base address of Flash Bank0 Sector38 */
#define FLASH_BANK0_SECTOR39_BASE   (0x00013800U)     /*!< Base address of Flash Bank0 Sector39 */
#define FLASH_BANK0_SECTOR40_BASE   (0x00014000U)     /*!< Base address of Flash Bank0 Sector40 */
#define FLASH_BANK0_SECTOR41_BASE   (0x00014800U)     /*!< Base address of Flash Bank0 Sector41 */
#define FLASH_BANK0_SECTOR42_BASE   (0x00015000U)     /*!< Base address of Flash Bank0 Sector42 */
#define FLASH_BANK0_SECTOR43_BASE   (0x00015800U)     /*!< Base address of Flash Bank0 Sector43 */
#define FLASH_BANK0_SECTOR44_BASE   (0x00016000U)     /*!< Base address of Flash Bank0 Sector44 */
#define FLASH_BANK0_SECTOR45_BASE   (0x00016800U)     /*!< Base address of Flash Bank0 Sector45 */
#define FLASH_BANK0_SECTOR46_BASE   (0x00017000U)     /*!< Base address of Flash Bank0 Sector46 */
#define FLASH_BANK0_SECTOR47_BASE   (0x00017800U)     /*!< Base address of Flash Bank0 Sector47 */
#define FLASH_BANK0_SECTOR48_BASE   (0x00018000U)     /*!< Base address of Flash Bank0 Sector48 */
#define FLASH_BANK0_SECTOR49_BASE   (0x00018800U)     /*!< Base address of Flash Bank0 Sector49 */
#define FLASH_BANK0_SECTOR50_BASE   (0x00019000U)     /*!< Base address of Flash Bank0 Sector50 */
#define FLASH_BANK0_SECTOR51_BASE   (0x00019800U)     /*!< Base address of Flash Bank0 Sector51 */
#define FLASH_BANK0_SECTOR52_BASE   (0x0001A000U)     /*!< Base address of Flash Bank0 Sector52 */
#define FLASH_BANK0_SECTOR53_BASE   (0x0001A800U)     /*!< Base address of Flash Bank0 Sector53 */
#define FLASH_BANK0_SECTOR54_BASE   (0x0001B000U)     /*!< Base address of Flash Bank0 Sector54 */
#define FLASH_BANK0_SECTOR55_BASE   (0x0001B800U)     /*!< Base address of Flash Bank0 Sector55 */
#define FLASH_BANK0_SECTOR56_BASE   (0x0001C000U)     /*!< Base address of Flash Bank0 Sector56 */
#define FLASH_BANK0_SECTOR57_BASE   (0x0001C800U)     /*!< Base address of Flash Bank0 Sector57 */
#define FLASH_BANK0_SECTOR58_BASE   (0x0001D000U)     /*!< Base address of Flash Bank0 Sector58 */
#define FLASH_BANK0_SECTOR59_BASE   (0x0001D800U)     /*!< Base address of Flash Bank0 Sector59 */
#define FLASH_BANK0_SECTOR60_BASE   (0x0001E000U)     /*!< Base address of Flash Bank0 Sector60 */
#define FLASH_BANK0_SECTOR61_BASE   (0x0001E800U)     /*!< Base address of Flash Bank0 Sector61 */
#define FLASH_BANK0_SECTOR62_BASE   (0x0001F000U)     /*!< Base address of Flash Bank0 Sector62 */
#define FLASH_BANK0_SECTOR63_BASE   (0x0001F800U)     /*!< Base address of Flash Bank0 Sector63 */
#define FLASH_BANK0_SECTOR64_BASE   (0x00020000U)     /*!< Base address of Flash Bank0 Sector64 */
#define FLASH_BANK0_SECTOR65_BASE   (0x00020800U)     /*!< Base address of Flash Bank0 Sector65 */
#define FLASH_BANK0_SECTOR66_BASE   (0x00021000U)     /*!< Base address of Flash Bank0 Sector66 */
#define FLASH_BANK0_SECTOR67_BASE   (0x00021800U)     /*!< Base address of Flash Bank0 Sector67 */
#define FLASH_BANK0_SECTOR68_BASE   (0x00022000U)     /*!< Base address of Flash Bank0 Sector68 */
#define FLASH_BANK0_SECTOR69_BASE   (0x00022800U)     /*!< Base address of Flash Bank0 Sector69 */
#define FLASH_BANK0_SECTOR70_BASE   (0x00023000U)     /*!< Base address of Flash Bank0 Sector70 */
#define FLASH_BANK0_SECTOR71_BASE   (0x00023800U)     /*!< Base address of Flash Bank0 Sector71 */
#define FLASH_BANK0_SECTOR72_BASE   (0x00024000U)     /*!< Base address of Flash Bank0 Sector72 */
#define FLASH_BANK0_SECTOR73_BASE   (0x00024800U)     /*!< Base address of Flash Bank0 Sector73 */
#define FLASH_BANK0_SECTOR74_BASE   (0x00025000U)     /*!< Base address of Flash Bank0 Sector74 */
#define FLASH_BANK0_SECTOR75_BASE   (0x00025800U)     /*!< Base address of Flash Bank0 Sector75 */
#define FLASH_BANK0_SECTOR76_BASE   (0x00026000U)     /*!< Base address of Flash Bank0 Sector76 */
#define FLASH_BANK0_SECTOR77_BASE   (0x00026800U)     /*!< Base address of Flash Bank0 Sector77 */
#define FLASH_BANK0_SECTOR78_BASE   (0x00027000U)     /*!< Base address of Flash Bank0 Sector78 */
#define FLASH_BANK0_SECTOR79_BASE   (0x00027800U)     /*!< Base address of Flash Bank0 Sector79 */
#define FLASH_BANK0_SECTOR80_BASE   (0x00028000U)     /*!< Base address of Flash Bank0 Sector80 */
#define FLASH_BANK0_SECTOR81_BASE   (0x00028800U)     /*!< Base address of Flash Bank0 Sector81 */
#define FLASH_BANK0_SECTOR82_BASE   (0x00029000U)     /*!< Base address of Flash Bank0 Sector82 */
#define FLASH_BANK0_SECTOR83_BASE   (0x00029800U)     /*!< Base address of Flash Bank0 Sector83 */
#define FLASH_BANK0_SECTOR84_BASE   (0x0002A000U)     /*!< Base address of Flash Bank0 Sector84 */
#define FLASH_BANK0_SECTOR85_BASE   (0x0002A800U)     /*!< Base address of Flash Bank0 Sector85 */
#define FLASH_BANK0_SECTOR86_BASE   (0x0002B000U)     /*!< Base address of Flash Bank0 Sector86 */
#define FLASH_BANK0_SECTOR87_BASE   (0x0002B800U)     /*!< Base address of Flash Bank0 Sector87 */
#define FLASH_BANK0_SECTOR88_BASE   (0x0002C000U)     /*!< Base address of Flash Bank0 Sector88 */
#define FLASH_BANK0_SECTOR89_BASE   (0x0002C800U)     /*!< Base address of Flash Bank0 Sector89 */
#define FLASH_BANK0_SECTOR90_BASE   (0x0002D000U)     /*!< Base address of Flash Bank0 Sector90 */
#define FLASH_BANK0_SECTOR91_BASE   (0x0002D800U)     /*!< Base address of Flash Bank0 Sector91 */
#define FLASH_BANK0_SECTOR92_BASE   (0x0002E000U)     /*!< Base address of Flash Bank0 Sector92 */
#define FLASH_BANK0_SECTOR93_BASE   (0x0002E800U)     /*!< Base address of Flash Bank0 Sector93 */
#define FLASH_BANK0_SECTOR94_BASE   (0x0002F000U)     /*!< Base address of Flash Bank0 Sector94 */
#define FLASH_BANK0_SECTOR95_BASE   (0x0002F800U)     /*!< Base address of Flash Bank0 Sector95 */
#define FLASH_BANK0_SECTOR96_BASE   (0x00030000U)     /*!< Base address of Flash Bank0 Sector96 */
#define FLASH_BANK0_SECTOR97_BASE   (0x00030800U)     /*!< Base address of Flash Bank0 Sector97 */
#define FLASH_BANK0_SECTOR98_BASE   (0x00031000U)     /*!< Base address of Flash Bank0 Sector98 */
#define FLASH_BANK0_SECTOR99_BASE   (0x00031800U)     /*!< Base address of Flash Bank0 Sector99 */
#define FLASH_BANK0_SECTOR100_BASE  (0x00032000U)     /*!< Base address of Flash Bank0 Sector100 */
#define FLASH_BANK0_SECTOR101_BASE  (0x00032800U)     /*!< Base address of Flash Bank0 Sector101 */
#define FLASH_BANK0_SECTOR102_BASE  (0x00033000U)     /*!< Base address of Flash Bank0 Sector102 */
#define FLASH_BANK0_SECTOR103_BASE  (0x00033800U)     /*!< Base address of Flash Bank0 Sector103 */
#define FLASH_BANK0_SECTOR104_BASE  (0x00034000U)     /*!< Base address of Flash Bank0 Sector104 */
#define FLASH_BANK0_SECTOR105_BASE  (0x00034800U)     /*!< Base address of Flash Bank0 Sector105 */
#define FLASH_BANK0_SECTOR106_BASE  (0x00035000U)     /*!< Base address of Flash Bank0 Sector106 */
#define FLASH_BANK0_SECTOR107_BASE  (0x00035800U)     /*!< Base address of Flash Bank0 Sector107 */
#define FLASH_BANK0_SECTOR108_BASE  (0x00036000U)     /*!< Base address of Flash Bank0 Sector108 */
#define FLASH_BANK0_SECTOR109_BASE  (0x00036800U)     /*!< Base address of Flash Bank0 Sector109 */
#define FLASH_BANK0_SECTOR110_BASE  (0x00037000U)     /*!< Base address of Flash Bank0 Sector110 */
#define FLASH_BANK0_SECTOR111_BASE  (0x00037800U)     /*!< Base address of Flash Bank0 Sector111 */
#define FLASH_BANK0_SECTOR112_BASE  (0x00038000U)     /*!< Base address of Flash Bank0 Sector112 */
#define FLASH_BANK0_SECTOR113_BASE  (0x00038800U)     /*!< Base address of Flash Bank0 Sector113 */
#define FLASH_BANK0_SECTOR114_BASE  (0x00039000U)     /*!< Base address of Flash Bank0 Sector114 */
#define FLASH_BANK0_SECTOR115_BASE  (0x00039800U)     /*!< Base address of Flash Bank0 Sector115 */
#define FLASH_BANK0_SECTOR116_BASE  (0x0003A000U)     /*!< Base address of Flash Bank0 Sector116 */
#define FLASH_BANK0_SECTOR117_BASE  (0x0003A800U)     /*!< Base address of Flash Bank0 Sector117 */
#define FLASH_BANK0_SECTOR118_BASE  (0x0003B000U)     /*!< Base address of Flash Bank0 Sector118 */
#define FLASH_BANK0_SECTOR119_BASE  (0x0003B800U)     /*!< Base address of Flash Bank0 Sector119 */
#define FLASH_BANK0_SECTOR120_BASE  (0x0003C000U)     /*!< Base address of Flash Bank0 Sector120 */
#define FLASH_BANK0_SECTOR121_BASE  (0x0003C800U)     /*!< Base address of Flash Bank0 Sector121 */
#define FLASH_BANK0_SECTOR122_BASE  (0x0003D000U)     /*!< Base address of Flash Bank0 Sector122 */
#define FLASH_BANK0_SECTOR123_BASE  (0x0003D800U)     /*!< Base address of Flash Bank0 Sector123 */
#define FLASH_BANK0_SECTOR124_BASE  (0x0003E000U)     /*!< Base address of Flash Bank0 Sector124 */
#define FLASH_BANK0_SECTOR125_BASE  (0x0003E800U)     /*!< Base address of Flash Bank0 Sector125 */
#define FLASH_BANK0_SECTOR126_BASE  (0x0003F000U)     /*!< Base address of Flash Bank0 Sector126 */
#define FLASH_BANK0_SECTOR127_BASE  (0x0003F800U)     /*!< Base address of Flash Bank0 Sector127 */
#define FLASH_BANK1_SECTOR0_BASE    (0x00040000U)     /*!< Base address of Flash Bank1 Sector0 */
#define FLASH_BANK1_SECTOR1_BASE    (0x00040800U)     /*!< Base address of Flash Bank1 Sector1 */
#define FLASH_BANK1_SECTOR2_BASE    (0x00041000U)     /*!< Base address of Flash Bank1 Sector2 */
#define FLASH_BANK1_SECTOR3_BASE    (0x00041800U)     /*!< Base address of Flash Bank1 Sector3 */
#define FLASH_BANK1_SECTOR4_BASE    (0x00042000U)     /*!< Base address of Flash Bank1 Sector4 */
#define FLASH_BANK1_SECTOR5_BASE    (0x00042800U)     /*!< Base address of Flash Bank1 Sector5 */
#define FLASH_BANK1_SECTOR6_BASE    (0x00043000U)     /*!< Base address of Flash Bank1 Sector6 */
#define FLASH_BANK1_SECTOR7_BASE    (0x00043800U)     /*!< Base address of Flash Bank1 Sector7 */
#define FLASH_BANK1_SECTOR8_BASE    (0x00044000U)     /*!< Base address of Flash Bank1 Sector8 */
#define FLASH_BANK1_SECTOR9_BASE    (0x00044800U)     /*!< Base address of Flash Bank1 Sector9 */
#define FLASH_BANK1_SECTOR10_BASE   (0x00045000U)     /*!< Base address of Flash Bank1 Sector10 */
#define FLASH_BANK1_SECTOR11_BASE   (0x00045800U)     /*!< Base address of Flash Bank1 Sector11 */
#define FLASH_BANK1_SECTOR12_BASE   (0x00046000U)     /*!< Base address of Flash Bank1 Sector12 */
#define FLASH_BANK1_SECTOR13_BASE   (0x00046800U)     /*!< Base address of Flash Bank1 Sector13 */
#define FLASH_BANK1_SECTOR14_BASE   (0x00047000U)     /*!< Base address of Flash Bank1 Sector14 */
#define FLASH_BANK1_SECTOR15_BASE   (0x00047800U)     /*!< Base address of Flash Bank1 Sector15 */
#define FLASH_BANK1_SECTOR16_BASE   (0x00048000U)     /*!< Base address of Flash Bank1 Sector16 */
#define FLASH_BANK1_SECTOR17_BASE   (0x00048800U)     /*!< Base address of Flash Bank1 Sector17 */
#define FLASH_BANK1_SECTOR18_BASE   (0x00049000U)     /*!< Base address of Flash Bank1 Sector18 */
#define FLASH_BANK1_SECTOR19_BASE   (0x00049800U)     /*!< Base address of Flash Bank1 Sector19 */
#define FLASH_BANK1_SECTOR20_BASE   (0x0004A000U)     /*!< Base address of Flash Bank1 Sector20 */
#define FLASH_BANK1_SECTOR21_BASE   (0x0004A800U)     /*!< Base address of Flash Bank1 Sector21 */
#define FLASH_BANK1_SECTOR22_BASE   (0x0004B000U)     /*!< Base address of Flash Bank1 Sector22 */
#define FLASH_BANK1_SECTOR23_BASE   (0x0004B800U)     /*!< Base address of Flash Bank1 Sector23 */
#define FLASH_BANK1_SECTOR24_BASE   (0x0004C000U)     /*!< Base address of Flash Bank1 Sector24 */
#define FLASH_BANK1_SECTOR25_BASE   (0x0004C800U)     /*!< Base address of Flash Bank1 Sector25 */
#define FLASH_BANK1_SECTOR26_BASE   (0x0004D000U)     /*!< Base address of Flash Bank1 Sector26 */
#define FLASH_BANK1_SECTOR27_BASE   (0x0004D800U)     /*!< Base address of Flash Bank1 Sector27 */
#define FLASH_BANK1_SECTOR28_BASE   (0x0004E000U)     /*!< Base address of Flash Bank1 Sector28 */
#define FLASH_BANK1_SECTOR29_BASE   (0x0004E800U)     /*!< Base address of Flash Bank1 Sector29 */
#define FLASH_BANK1_SECTOR30_BASE   (0x0004F000U)     /*!< Base address of Flash Bank1 Sector30 */
#define FLASH_BANK1_SECTOR31_BASE   (0x0004F800U)     /*!< Base address of Flash Bank1 Sector31 */
#define FLASH_BANK1_SECTOR32_BASE   (0x00050000U)     /*!< Base address of Flash Bank1 Sector32 */
#define FLASH_BANK1_SECTOR33_BASE   (0x00050800U)     /*!< Base address of Flash Bank1 Sector33 */
#define FLASH_BANK1_SECTOR34_BASE   (0x00051000U)     /*!< Base address of Flash Bank1 Sector34 */
#define FLASH_BANK1_SECTOR35_BASE   (0x00051800U)     /*!< Base address of Flash Bank1 Sector35 */
#define FLASH_BANK1_SECTOR36_BASE   (0x00052000U)     /*!< Base address of Flash Bank1 Sector36 */
#define FLASH_BANK1_SECTOR37_BASE   (0x00052800U)     /*!< Base address of Flash Bank1 Sector37 */
#define FLASH_BANK1_SECTOR38_BASE   (0x00053000U)     /*!< Base address of Flash Bank1 Sector38 */
#define FLASH_BANK1_SECTOR39_BASE   (0x00053800U)     /*!< Base address of Flash Bank1 Sector39 */
#define FLASH_BANK1_SECTOR40_BASE   (0x00054000U)     /*!< Base address of Flash Bank1 Sector40 */
#define FLASH_BANK1_SECTOR41_BASE   (0x00054800U)     /*!< Base address of Flash Bank1 Sector41 */
#define FLASH_BANK1_SECTOR42_BASE   (0x00055000U)     /*!< Base address of Flash Bank1 Sector42 */
#define FLASH_BANK1_SECTOR43_BASE   (0x00055800U)     /*!< Base address of Flash Bank1 Sector43 */
#define FLASH_BANK1_SECTOR44_BASE   (0x00056000U)     /*!< Base address of Flash Bank1 Sector44 */
#define FLASH_BANK1_SECTOR45_BASE   (0x00056800U)     /*!< Base address of Flash Bank1 Sector45 */
#define FLASH_BANK1_SECTOR46_BASE   (0x00057000U)     /*!< Base address of Flash Bank1 Sector46 */
#define FLASH_BANK1_SECTOR47_BASE   (0x00057800U)     /*!< Base address of Flash Bank1 Sector47 */
#define FLASH_BANK1_SECTOR48_BASE   (0x00058000U)     /*!< Base address of Flash Bank1 Sector48 */
#define FLASH_BANK1_SECTOR49_BASE   (0x00058800U)     /*!< Base address of Flash Bank1 Sector49 */
#define FLASH_BANK1_SECTOR50_BASE   (0x00059000U)     /*!< Base address of Flash Bank1 Sector50 */
#define FLASH_BANK1_SECTOR51_BASE   (0x00059800U)     /*!< Base address of Flash Bank1 Sector51 */
#define FLASH_BANK1_SECTOR52_BASE   (0x0005A000U)     /*!< Base address of Flash Bank1 Sector52 */
#define FLASH_BANK1_SECTOR53_BASE   (0x0005A800U)     /*!< Base address of Flash Bank1 Sector53 */
#define FLASH_BANK1_SECTOR54_BASE   (0x0005B000U)     /*!< Base address of Flash Bank1 Sector54 */
#define FLASH_BANK1_SECTOR55_BASE   (0x0005B800U)     /*!< Base address of Flash Bank1 Sector55 */
#define FLASH_BANK1_SECTOR56_BASE   (0x0005C000U)     /*!< Base address of Flash Bank1 Sector56 */
#define FLASH_BANK1_SECTOR57_BASE   (0x0005C800U)     /*!< Base address of Flash Bank1 Sector57 */
#define FLASH_BANK1_SECTOR58_BASE   (0x0005D000U)     /*!< Base address of Flash Bank1 Sector58 */
#define FLASH_BANK1_SECTOR59_BASE   (0x0005D800U)     /*!< Base address of Flash Bank1 Sector59 */
#define FLASH_BANK1_SECTOR60_BASE   (0x0005E000U)     /*!< Base address of Flash Bank1 Sector60 */
#define FLASH_BANK1_SECTOR61_BASE   (0x0005E800U)     /*!< Base address of Flash Bank1 Sector61 */
#define FLASH_BANK1_SECTOR62_BASE   (0x0005F000U)     /*!< Base address of Flash Bank1 Sector62 */
#define FLASH_BANK1_SECTOR63_BASE   (0x0005F800U)     /*!< Base address of Flash Bank1 Sector63 */
#define FLASH_BANK1_SECTOR64_BASE   (0x00060000U)     /*!< Base address of Flash Bank1 Sector64 */
#define FLASH_BANK1_SECTOR65_BASE   (0x00060800U)     /*!< Base address of Flash Bank1 Sector65 */
#define FLASH_BANK1_SECTOR66_BASE   (0x00061000U)     /*!< Base address of Flash Bank1 Sector66 */
#define FLASH_BANK1_SECTOR67_BASE   (0x00061800U)     /*!< Base address of Flash Bank1 Sector67 */
#define FLASH_BANK1_SECTOR68_BASE   (0x00062000U)     /*!< Base address of Flash Bank1 Sector68 */
#define FLASH_BANK1_SECTOR69_BASE   (0x00062800U)     /*!< Base address of Flash Bank1 Sector69 */
#define FLASH_BANK1_SECTOR70_BASE   (0x00063000U)     /*!< Base address of Flash Bank1 Sector70 */
#define FLASH_BANK1_SECTOR71_BASE   (0x00063800U)     /*!< Base address of Flash Bank1 Sector71 */
#define FLASH_BANK1_SECTOR72_BASE   (0x00064000U)     /*!< Base address of Flash Bank1 Sector72 */
#define FLASH_BANK1_SECTOR73_BASE   (0x00064800U)     /*!< Base address of Flash Bank1 Sector73 */
#define FLASH_BANK1_SECTOR74_BASE   (0x00065000U)     /*!< Base address of Flash Bank1 Sector74 */
#define FLASH_BANK1_SECTOR75_BASE   (0x00065800U)     /*!< Base address of Flash Bank1 Sector75 */
#define FLASH_BANK1_SECTOR76_BASE   (0x00066000U)     /*!< Base address of Flash Bank1 Sector76 */
#define FLASH_BANK1_SECTOR77_BASE   (0x00066800U)     /*!< Base address of Flash Bank1 Sector77 */
#define FLASH_BANK1_SECTOR78_BASE   (0x00067000U)     /*!< Base address of Flash Bank1 Sector78 */
#define FLASH_BANK1_SECTOR79_BASE   (0x00067800U)     /*!< Base address of Flash Bank1 Sector79 */
#define FLASH_BANK1_SECTOR80_BASE   (0x00068000U)     /*!< Base address of Flash Bank1 Sector80 */
#define FLASH_BANK1_SECTOR81_BASE   (0x00068800U)     /*!< Base address of Flash Bank1 Sector81 */
#define FLASH_BANK1_SECTOR82_BASE   (0x00069000U)     /*!< Base address of Flash Bank1 Sector82 */
#define FLASH_BANK1_SECTOR83_BASE   (0x00069800U)     /*!< Base address of Flash Bank1 Sector83 */
#define FLASH_BANK1_SECTOR84_BASE   (0x0006A000U)     /*!< Base address of Flash Bank1 Sector84 */
#define FLASH_BANK1_SECTOR85_BASE   (0x0006A800U)     /*!< Base address of Flash Bank1 Sector85 */
#define FLASH_BANK1_SECTOR86_BASE   (0x0006B000U)     /*!< Base address of Flash Bank1 Sector86 */
#define FLASH_BANK1_SECTOR87_BASE   (0x0006B800U)     /*!< Base address of Flash Bank1 Sector87 */
#define FLASH_BANK1_SECTOR88_BASE   (0x0006C000U)     /*!< Base address of Flash Bank1 Sector88 */
#define FLASH_BANK1_SECTOR89_BASE   (0x0006C800U)     /*!< Base address of Flash Bank1 Sector89 */
#define FLASH_BANK1_SECTOR90_BASE   (0x0006D000U)     /*!< Base address of Flash Bank1 Sector90 */
#define FLASH_BANK1_SECTOR91_BASE   (0x0006D800U)     /*!< Base address of Flash Bank1 Sector91 */
#define FLASH_BANK1_SECTOR92_BASE   (0x0006E000U)     /*!< Base address of Flash Bank1 Sector92 */
#define FLASH_BANK1_SECTOR93_BASE   (0x0006E800U)     /*!< Base address of Flash Bank1 Sector93 */
#define FLASH_BANK1_SECTOR94_BASE   (0x0006F000U)     /*!< Base address of Flash Bank1 Sector94 */
#define FLASH_BANK1_SECTOR95_BASE   (0x0006F800U)     /*!< Base address of Flash Bank1 Sector95 */
#define FLASH_BANK1_SECTOR96_BASE   (0x00070000U)     /*!< Base address of Flash Bank1 Sector96 */
#define FLASH_BANK1_SECTOR97_BASE   (0x00070800U)     /*!< Base address of Flash Bank1 Sector97 */
#define FLASH_BANK1_SECTOR98_BASE   (0x00071000U)     /*!< Base address of Flash Bank1 Sector98 */
#define FLASH_BANK1_SECTOR99_BASE   (0x00071800U)     /*!< Base address of Flash Bank1 Sector99 */
#define FLASH_BANK1_SECTOR100_BASE  (0x00072000U)     /*!< Base address of Flash Bank1 Sector100 */
#define FLASH_BANK1_SECTOR101_BASE  (0x00072800U)     /*!< Base address of Flash Bank1 Sector101 */
#define FLASH_BANK1_SECTOR102_BASE  (0x00073000U)     /*!< Base address of Flash Bank1 Sector102 */
#define FLASH_BANK1_SECTOR103_BASE  (0x00073800U)     /*!< Base address of Flash Bank1 Sector103 */
#define FLASH_BANK1_SECTOR104_BASE  (0x00074000U)     /*!< Base address of Flash Bank1 Sector104 */
#define FLASH_BANK1_SECTOR105_BASE  (0x00074800U)     /*!< Base address of Flash Bank1 Sector105 */
#define FLASH_BANK1_SECTOR106_BASE  (0x00075000U)     /*!< Base address of Flash Bank1 Sector106 */
#define FLASH_BANK1_SECTOR107_BASE  (0x00075800U)     /*!< Base address of Flash Bank1 Sector107 */
#define FLASH_BANK1_SECTOR108_BASE  (0x00076000U)     /*!< Base address of Flash Bank1 Sector108 */
#define FLASH_BANK1_SECTOR109_BASE  (0x00076800U)     /*!< Base address of Flash Bank1 Sector109 */
#define FLASH_BANK1_SECTOR110_BASE  (0x00077000U)     /*!< Base address of Flash Bank1 Sector110 */
#define FLASH_BANK1_SECTOR111_BASE  (0x00077800U)     /*!< Base address of Flash Bank1 Sector111 */
#define FLASH_BANK1_SECTOR112_BASE  (0x00078000U)     /*!< Base address of Flash Bank1 Sector112 */
#define FLASH_BANK1_SECTOR113_BASE  (0x00078800U)     /*!< Base address of Flash Bank1 Sector113 */
#define FLASH_BANK1_SECTOR114_BASE  (0x00079000U)     /*!< Base address of Flash Bank1 Sector114 */
#define FLASH_BANK1_SECTOR115_BASE  (0x00079800U)     /*!< Base address of Flash Bank1 Sector115 */
#define FLASH_BANK1_SECTOR116_BASE  (0x0007A000U)     /*!< Base address of Flash Bank1 Sector116 */
#define FLASH_BANK1_SECTOR117_BASE  (0x0007A800U)     /*!< Base address of Flash Bank1 Sector117 */
#define FLASH_BANK1_SECTOR118_BASE  (0x0007B000U)     /*!< Base address of Flash Bank1 Sector118 */
#define FLASH_BANK1_SECTOR119_BASE  (0x0007B800U)     /*!< Base address of Flash Bank1 Sector119 */
#define FLASH_BANK1_SECTOR120_BASE  (0x0007C000U)     /*!< Base address of Flash Bank1 Sector120 */
#define FLASH_BANK1_SECTOR121_BASE  (0x0007C800U)     /*!< Base address of Flash Bank1 Sector121 */
#define FLASH_BANK1_SECTOR122_BASE  (0x0007D000U)     /*!< Base address of Flash Bank1 Sector122 */
#define FLASH_BANK1_SECTOR123_BASE  (0x0007D800U)     /*!< Base address of Flash Bank1 Sector123 */
#define FLASH_BANK1_SECTOR124_BASE  (0x0007E000U)     /*!< Base address of Flash Bank1 Sector124 */
#define FLASH_BANK1_SECTOR125_BASE  (0x0007E800U)     /*!< Base address of Flash Bank1 Sector125 */
#define FLASH_BANK1_SECTOR126_BASE  (0x0007F000U)     /*!< Base address of Flash Bank1 Sector126 */
#define FLASH_BANK1_SECTOR127_BASE  (0x0007F800U)     /*!< Base address of Flash Bank1 Sector127 */


#define ADC0_BASE              (0x40000000U)     /*!< Base address of module ADC0 */
#define ADC1_BASE              (0x40002000U)     /*!< Base address of module ADC1 */
#define ADC2_BASE              (0x40004000U)     /*!< Base address of module ADC2 */
#define ADC0RESULT_BASE        (0x4000A000U)     /*!< Base address of module ADC0RESULT */
#define ADC1RESULT_BASE        (0x4000B000U)     /*!< Base address of module ADC1RESULT */
#define ADC2RESULT_BASE        (0x4000C000U)     /*!< Base address of module ADC2RESULT */
#define MCPWM0_BASE            (0x40010000U)     /*!< Base address of module MCPWM0 */
#define MCPWM1_BASE            (0x40011000U)     /*!< Base address of module MCPWM1 */
#define MCPWM2_BASE            (0x40012000U)     /*!< Base address of module MCPWM2 */
#define MCPWM3_BASE            (0x40013000U)     /*!< Base address of module MCPWM3 */
#define MCPWM4_BASE            (0x40014000U)     /*!< Base address of module MCPWM4 */
#define DMA0_BASE              (0x40020000U)     /*!< Base address of module DMA0 */
#define FRI_BASE               (0x40028000U)     /*!< Base address of module FRI */
#define MEMCFG_BASE            (0x4002A000U)     /*!< Base address of module MEMCFG */
#define EAM_BASE               (0x4002C000U)     /*!< Base address of module EAM */
#define NVMNW_BASE             (0x40042000U)     /*!< Base address of module NVMNW */
#define GSC_BASE               (0x40046000U)     /*!< Base address of module GSC */
#define SYSCTL_BASE            (0x400AF000U)     /*!< Base address of module SYSCTL */
#define DEBUGSS_BASE           (0x400C7000U)     /*!< Base address of module DEBUGSS */
#define IOMUX_BASE             (0x400CC000U)     /*!< Base address of module IOMUX */
#define WWDT0_BASE             (0x400D0000U)     /*!< Base address of module WWDT0 */
#define GPIO0_BASE             (0x400F0000U)     /*!< Base address of module GPIO0 */
#define GPIO1_BASE             (0x400F2000U)     /*!< Base address of module GPIO1 */
#define GPIO2_BASE             (0x400F4000U)     /*!< Base address of module GPIO2 */
#define GPIO3_BASE             (0x400F6000U)     /*!< Base address of module GPIO3 */
#define PGA0_BASE              (0x400FC000U)     /*!< Base address of module PGA0 */
#define PGA1_BASE              (0x400FD000U)     /*!< Base address of module PGA1 */
#define PGA2_BASE              (0x400FE000U)     /*!< Base address of module PGA2 */
#define MCAN0_BASE             (0x40110000U)     /*!< Base address of module MCAN0 */
#define TIMG4_BASE             (0x40180000U)     /*!< Base address of module TIMG4 */
#define TIMG12_BASE            (0x40188000U)     /*!< Base address of module TIMG12 */
#define AES_BASE               (0x401B0000U)     /*!< Base address of module AES */
#define CRC_BASE               (0x401B2000U)     /*!< Base address of module CRC */
#define KEYSTORE_BASE          (0x401B6000U)     /*!< Base address of module KEYSTORE */
#define ECAP0_BASE             (0x40440000U)     /*!< Base address of module ECAP0 */
#define ECAP1_BASE             (0x40441000U)     /*!< Base address of module ECAP1 */
#define EPI0_BASE              (0x4001A000U)     /*!< Base address of module EPI0 */
#define EQEP0_BASE             (0x40448000U)     /*!< Base address of module EQEP0 */
#define EQEP1_BASE             (0x40449000U)     /*!< Base address of module EQEP1 */
#define EQEP2_BASE             (0x4044A000U)     /*!< Base address of module EQEP2 */
#define CMPSS0_BASE            (0x40460000U)     /*!< Base address of module CMPSS0 */
#define CMPSS1_BASE            (0x40461000U)     /*!< Base address of module CMPSS1 */
#define CMPSS2_BASE            (0x40462000U)     /*!< Base address of module CMPSS2 */
#define CMPSS3_BASE            (0x40463000U)     /*!< Base address of module CMPSS3 */
#define INPUTXBAR_BASE         (0x40468000U)     /*!< Base address of module INPUTXBAR */
#define PWMXBAR_BASE           (0x40469000U)     /*!< Base address of module PWMXBAR */
#define OUTPUTXBAR_BASE        (0x4046A000U)     /*!< Base address of module OUTPUTXBAR */
#define SYNC_BASE              (0x4046B000U)     /*!< Base address of module SYNC */
#define OUTPUTXBAR0_FLAGS_BASE (0x40470000U)     /*!< Base address of module OUTPUTXBAR0_FLAGS */
#define OUTPUTXBAR1_FLAGS_BASE (0x40471000U)     /*!< Base address of module OUTPUTXBAR1_FLAGS */
#define OUTPUTXBAR2_FLAGS_BASE (0x40472000U)     /*!< Base address of module OUTPUTXBAR2_FLAGS */
#define OUTPUTXBAR3_FLAGS_BASE (0x40473000U)     /*!< Base address of module OUTPUTXBAR3_FLAGS */
#define OUTPUTXBAR4_FLAGS_BASE (0x40474000U)     /*!< Base address of module OUTPUTXBAR4_FLAGS */
#define OUTPUTXBAR5_FLAGS_BASE (0x40475000U)     /*!< Base address of module OUTPUTXBAR5_FLAGS */
#define OUTPUTXBAR6_FLAGS_BASE (0x40476000U)     /*!< Base address of module OUTPUTXBAR6_FLAGS */
#define OUTPUTXBAR7_FLAGS_BASE (0x40477000U)     /*!< Base address of module OUTPUTXBAR7_FLAGS */
#define INPUTXBAR_FLAGS_BASE   (0x40490000U)     /*!< Base address of module INPUTXBAR_FLAGS */
#define UC0_UART_BASE          (0x40600000U)     /*!< Base address of module UC0_UART */
#define UC1_UART_BASE          (0x40601000U)     /*!< Base address of module UC1_UART */
#define UC2_UART_BASE          (0x40602000U)     /*!< Base address of module UC2_UART */
#define UC0_I2CC_BASE          (0x40608000U)     /*!< Base address of module UC0_I2CC */
#define UC1_I2CC_BASE          (0x40609000U)     /*!< Base address of module UC1_I2CC */
#define UC2_I2CC_BASE          (0x4060A000U)     /*!< Base address of module UC2_I2CC */
#define UC0_I2CT_BASE          (0x40610000U)     /*!< Base address of module UC0_I2CT */
#define UC1_I2CT_BASE          (0x40611000U)     /*!< Base address of module UC1_I2CT */
#define UC2_I2CT_BASE          (0x40612000U)     /*!< Base address of module UC2_I2CT */
#define UC0_SPI_BASE           (0x40618000U)     /*!< Base address of module UC0_SPI */
#define UC1_SPI_BASE           (0x40619000U)     /*!< Base address of module UC1_SPI */
#define UNICOMM0_BASE          (0x40630000U)     /*!< Base address of module UNICOMM0 */
#define UNICOMM1_BASE          (0x40632000U)     /*!< Base address of module UNICOMM1 */
#define UNICOMM2_BASE          (0x40634000U)     /*!< Base address of module UNICOMM2 */
#define SPG0_BASE              (0x4063F000U)     /*!< Base address of module SPG0 */
#define UC3_UART_BASE          (0x40640000U)     /*!< Base address of module UC3_UART */
#define UC4_UART_BASE          (0x40641000U)     /*!< Base address of module UC4_UART */
#define UC5_UART_BASE          (0x40642000U)     /*!< Base address of module UC5_UART */
#define UC3_I2CC_BASE          (0x40648000U)     /*!< Base address of module UC3_I2CC */
#define UC4_I2CC_BASE          (0x40649000U)     /*!< Base address of module UC4_I2CC */
#define UC5_I2CC_BASE          (0x4064A000U)     /*!< Base address of module UC5_I2CC */
#define UC3_I2CT_BASE          (0x40650000U)     /*!< Base address of module UC3_I2CT */
#define UC4_I2CT_BASE          (0x40651000U)     /*!< Base address of module UC4_I2CT */
#define UC5_I2CT_BASE          (0x40652000U)     /*!< Base address of module UC5_I2CT */
#define UC3_SPI_BASE           (0x40658000U)     /*!< Base address of module UC3_SPI */
#define UC4_SPI_BASE           (0x40659000U)     /*!< Base address of module UC4_SPI */
#define UNICOMM3_BASE          (0x40670000U)     /*!< Base address of module UNICOMM3 */
#define UNICOMM4_BASE          (0x40672000U)     /*!< Base address of module UNICOMM4 */
#define UNICOMM5_BASE          (0x40674000U)     /*!< Base address of module UNICOMM5 */
#define SPG1_BASE              (0x4067F000U)     /*!< Base address of module SPG1 */
#define TINIE_BASE             (0x408FF000U)     /*!< Base address of module TINIE */

#define FACTORYREGION_BASE     (0x60111000U)     /*!< Base address of OTP region */

#define BCR_CONFIG_BASE        (0x60100800U)     /*!< Base address of Boot Configuration Routine */
#define BSL_CONFIG_BASE        (0x60100C00U)     /*!< Base address of Bootstrap Loader */

/*@}*/ /* end of group AM13E23_MemoryMap */

/******************************************************************************
* Peripheral declarations                                                     *
******************************************************************************/
/** @addtogroup AM13E23_PeripheralDecl AM13E23 Peripheral Declaration
  @{
*/

static ADC_Regs             * const ADC0            = ((ADC_Regs *) ADC0_BASE);
static ADC_Regs             * const ADC1            = ((ADC_Regs *) ADC1_BASE);
static ADC_Regs             * const ADC2            = ((ADC_Regs *) ADC2_BASE);
static ADC_RESULT_Regs      * const ADC0RESULT      = ((ADC_RESULT_Regs *) ADC0RESULT_BASE);
static ADC_RESULT_Regs      * const ADC1RESULT      = ((ADC_RESULT_Regs *) ADC1RESULT_BASE);
static ADC_RESULT_Regs      * const ADC2RESULT      = ((ADC_RESULT_Regs *) ADC2RESULT_BASE);
static MCPWM_Regs           * const MCPWM0          = ((MCPWM_Regs *) MCPWM0_BASE);
static MCPWM_Regs           * const MCPWM1          = ((MCPWM_Regs *) MCPWM1_BASE);
static MCPWM_Regs           * const MCPWM2          = ((MCPWM_Regs *) MCPWM2_BASE);
static MCPWM_Regs           * const MCPWM3          = ((MCPWM_Regs *) MCPWM3_BASE);
static MCPWM_Regs           * const MCPWM4          = ((MCPWM_Regs *) MCPWM4_BASE);
static DMA_Regs             * const DMA0            = ((DMA_Regs *) DMA0_BASE);
static FRI_Regs             * const FRI             = ((FRI_Regs *) FRI_BASE);
static MEMCFG_Regs          * const MEMCFG          = ((MEMCFG_Regs *) MEMCFG_BASE);
static EAM_Regs             * const EAM             = ((EAM_Regs *) EAM_BASE);
static NVMNW_Regs           * const NVMNW           = ((NVMNW_Regs *) NVMNW_BASE);
static GSC_Regs             * const GSC             = ((GSC_Regs *) GSC_BASE);
static SYSCTL_Regs          * const SYSCTL          = ((SYSCTL_Regs *) SYSCTL_BASE);
static DEBUGSS_Regs         * const DEBUGSS         = ((DEBUGSS_Regs *) DEBUGSS_BASE);
static IOMUX_Regs           * const IOMUX           = ((IOMUX_Regs *) IOMUX_BASE);
static WWDT_Regs            * const WWDT0           = ((WWDT_Regs *) WWDT0_BASE);
static GPIO_Regs            * const GPIO0           = ((GPIO_Regs *) GPIO0_BASE);
static GPIO_Regs            * const GPIO1           = ((GPIO_Regs *) GPIO1_BASE);
static GPIO_Regs            * const GPIO2           = ((GPIO_Regs *) GPIO2_BASE);
static GPIO_Regs            * const GPIO3           = ((GPIO_Regs *) GPIO3_BASE);
static PGA_Regs             * const PGA0            = ((PGA_Regs *) PGA0_BASE);
static PGA_Regs             * const PGA1            = ((PGA_Regs *) PGA1_BASE);
static PGA_Regs             * const PGA2            = ((PGA_Regs *) PGA2_BASE);
static MCAN_Regs            * const MCAN0           = ((MCAN_Regs *) MCAN0_BASE);
static GPTIMER_Regs         * const TIMG4           = ((GPTIMER_Regs *) TIMG4_BASE);
static GPTIMER_Regs         * const TIMG12          = ((GPTIMER_Regs *) TIMG12_BASE);
static AES_Regs             * const AES             = ((AES_Regs *) AES_BASE);
static CRCP_Regs            * const CRC             = ((CRCP_Regs *) CRC_BASE);
static KEYSTORECTL_Regs     * const KEYSTORE        = ((KEYSTORECTL_Regs *) KEYSTORE_BASE);
static ECAP_Regs            * const ECAP0           = ((ECAP_Regs *) ECAP0_BASE);
static ECAP_Regs            * const ECAP1           = ((ECAP_Regs *) ECAP1_BASE);
static EPI_GPCFG_Regs       * const EPI0            = ((EPI_GPCFG_Regs *) EPI0_BASE);
static EPI_SDRAMCFG_Regs    * const EPI0SDRAM       = ((EPI_SDRAMCFG_Regs *) EPI0_BASE);
static EPI_HB8CFG_Regs      * const EPI0HB8         = ((EPI_HB8CFG_Regs *) EPI0_BASE);
static EPI_HB16CFG_Regs     * const EPI0HB16        = ((EPI_HB16CFG_Regs *) EPI0_BASE);
static EQEP_Regs            * const EQEP0           = ((EQEP_Regs *) EQEP0_BASE);
static EQEP_Regs            * const EQEP1           = ((EQEP_Regs *) EQEP1_BASE);
static EQEP_Regs            * const EQEP2           = ((EQEP_Regs *) EQEP2_BASE);
static CMPSS_LITE_Regs      * const CMPSS0          = ((CMPSS_LITE_Regs *) CMPSS0_BASE);
static CMPSS_LITE_Regs      * const CMPSS1          = ((CMPSS_LITE_Regs *) CMPSS1_BASE);
static CMPSS_LITE_Regs      * const CMPSS2          = ((CMPSS_LITE_Regs *) CMPSS2_BASE);
static CMPSS_LITE_Regs      * const CMPSS3          = ((CMPSS_LITE_Regs *) CMPSS3_BASE);
static XBAR_INPUT_XBAR_Regs * const INPUTXBAR       = ((XBAR_INPUT_XBAR_Regs *) INPUTXBAR_BASE);
static XBAR_EPWM_XBAR_Regs  * const PWMXBAR         = ((XBAR_EPWM_XBAR_Regs *) PWMXBAR_BASE);
static XBAR_OUTPUTXBAR_Regs * const OUTPUTXBAR      = ((XBAR_OUTPUTXBAR_Regs *) OUTPUTXBAR_BASE);
static XBAR_SYNC_SOC_Regs   * const SYNC            = ((XBAR_SYNC_SOC_Regs *) SYNC_BASE);
static XBAR_OUTPUTXBAR_FLAG_Regs * const OUTPUTXBAR0_FLAGS = ((XBAR_OUTPUTXBAR_FLAG_Regs *) OUTPUTXBAR0_FLAGS_BASE);
static XBAR_OUTPUTXBAR_FLAG_Regs * const OUTPUTXBAR1_FLAGS = ((XBAR_OUTPUTXBAR_FLAG_Regs *) OUTPUTXBAR1_FLAGS_BASE);
static XBAR_OUTPUTXBAR_FLAG_Regs * const OUTPUTXBAR2_FLAGS = ((XBAR_OUTPUTXBAR_FLAG_Regs *) OUTPUTXBAR2_FLAGS_BASE);
static XBAR_OUTPUTXBAR_FLAG_Regs * const OUTPUTXBAR3_FLAGS = ((XBAR_OUTPUTXBAR_FLAG_Regs *) OUTPUTXBAR3_FLAGS_BASE);
static XBAR_OUTPUTXBAR_FLAG_Regs * const OUTPUTXBAR4_FLAGS = ((XBAR_OUTPUTXBAR_FLAG_Regs *) OUTPUTXBAR4_FLAGS_BASE);
static XBAR_OUTPUTXBAR_FLAG_Regs * const OUTPUTXBAR5_FLAGS = ((XBAR_OUTPUTXBAR_FLAG_Regs *) OUTPUTXBAR5_FLAGS_BASE);
static XBAR_OUTPUTXBAR_FLAG_Regs * const OUTPUTXBAR6_FLAGS = ((XBAR_OUTPUTXBAR_FLAG_Regs *) OUTPUTXBAR6_FLAGS_BASE);
static XBAR_OUTPUTXBAR_FLAG_Regs * const OUTPUTXBAR7_FLAGS = ((XBAR_OUTPUTXBAR_FLAG_Regs *) OUTPUTXBAR7_FLAGS_BASE);
static XBAR_INPUT_FLAG_Regs * const INPUTXBAR_FLAGS = ((XBAR_INPUT_FLAG_Regs *) INPUTXBAR_FLAGS_BASE);
static UNICOMMUART_Regs     * const UC0_UART        = ((UNICOMMUART_Regs *) UC0_UART_BASE);
static UNICOMMUART_Regs     * const UC1_UART        = ((UNICOMMUART_Regs *) UC1_UART_BASE);
static UNICOMMUART_Regs     * const UC2_UART        = ((UNICOMMUART_Regs *) UC2_UART_BASE);
static UNICOMMI2CC_Regs     * const UC0_I2CC        = ((UNICOMMI2CC_Regs *) UC0_I2CC_BASE);
static UNICOMMI2CC_Regs     * const UC1_I2CC        = ((UNICOMMI2CC_Regs *) UC1_I2CC_BASE);
static UNICOMMI2CC_Regs     * const UC2_I2CC        = ((UNICOMMI2CC_Regs *) UC2_I2CC_BASE);
static UNICOMMI2CT_Regs     * const UC0_I2CT        = ((UNICOMMI2CT_Regs *) UC0_I2CT_BASE);
static UNICOMMI2CT_Regs     * const UC1_I2CT        = ((UNICOMMI2CT_Regs *) UC1_I2CT_BASE);
static UNICOMMI2CT_Regs     * const UC2_I2CT        = ((UNICOMMI2CT_Regs *) UC2_I2CT_BASE);
static UNICOMMSPI_Regs      * const UC0_SPI         = ((UNICOMMSPI_Regs *) UC0_SPI_BASE);
static UNICOMMSPI_Regs      * const UC1_SPI         = ((UNICOMMSPI_Regs *) UC1_SPI_BASE);
static UNICOMM_Regs         * const UNICOMM0        = ((UNICOMM_Regs *) UNICOMM0_BASE);
static UNICOMM_Regs         * const UNICOMM1        = ((UNICOMM_Regs *) UNICOMM1_BASE);
static UNICOMM_Regs         * const UNICOMM2        = ((UNICOMM_Regs *) UNICOMM2_BASE);
static SPGSS_Regs           * const SPG0            = ((SPGSS_Regs *) SPG0_BASE);
static UNICOMMUART_Regs     * const UC3_UART        = ((UNICOMMUART_Regs *) UC3_UART_BASE);
static UNICOMMUART_Regs     * const UC4_UART        = ((UNICOMMUART_Regs *) UC4_UART_BASE);
static UNICOMMUART_Regs     * const UC5_UART        = ((UNICOMMUART_Regs *) UC5_UART_BASE);
static UNICOMMI2CC_Regs     * const UC3_I2CC        = ((UNICOMMI2CC_Regs *) UC3_I2CC_BASE);
static UNICOMMI2CC_Regs     * const UC4_I2CC        = ((UNICOMMI2CC_Regs *) UC4_I2CC_BASE);
static UNICOMMI2CC_Regs     * const UC5_I2CC        = ((UNICOMMI2CC_Regs *) UC5_I2CC_BASE);
static UNICOMMI2CT_Regs     * const UC3_I2CT        = ((UNICOMMI2CT_Regs *) UC3_I2CT_BASE);
static UNICOMMI2CT_Regs     * const UC4_I2CT        = ((UNICOMMI2CT_Regs *) UC4_I2CT_BASE);
static UNICOMMI2CT_Regs     * const UC5_I2CT        = ((UNICOMMI2CT_Regs *) UC5_I2CT_BASE);
static UNICOMMSPI_Regs      * const UC3_SPI         = ((UNICOMMSPI_Regs *) UC3_SPI_BASE);
static UNICOMMSPI_Regs      * const UC4_SPI         = ((UNICOMMSPI_Regs *) UC4_SPI_BASE);
static UNICOMM_Regs         * const UNICOMM3        = ((UNICOMM_Regs *) UNICOMM3_BASE);
static UNICOMM_Regs         * const UNICOMM4        = ((UNICOMM_Regs *) UNICOMM4_BASE);
static UNICOMM_Regs         * const UNICOMM5        = ((UNICOMM_Regs *) UNICOMM5_BASE);
static SPGSS_Regs           * const SPG1            = ((SPGSS_Regs *) SPG1_BASE);
static TINIELITE_Regs       * const TINIE           = ((TINIELITE_Regs *) TINIE_BASE);

static FACTORYREGION_Regs   * const FACTORYREGION   = ((FACTORYREGION_Regs *) FACTORYREGION_BASE);



#ifdef __cplusplus
}
#endif

#endif /* hw_memmap__include */
