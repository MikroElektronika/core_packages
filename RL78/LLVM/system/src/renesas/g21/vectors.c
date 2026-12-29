/*
 * Minimal RL78/G21 vector/configuration image for MikroE core.
 *
 * Provides the sections expected by the G21 linker scripts:
 *   .vec           0x00000-0x00003
 *   .vects         0x00004-0x0007F
 *   .option_bytes  0x000C0-0x000C3
 *   .security_id   0x000C4-0x000CD
 *   .debug_monitor 0x000CE-0x000D7
 *
 * Option byte values match Renesas' RL78/G21 sample projects (Smart Configurator defaults):
 *   000C0H 0xEF - watchdog timer counter stopped (WDTON = 0)
 *   000C1H 0xFE - LVD0 reset mode, 1.90 V rising / 1.86 V falling, P125 used as RESET
 *   000C2H 0xE8 - HS (high-speed main) flash mode, HOCO 32 MHz (FRQSEL3 = 1)
 *   000C3H 0x84 - on-chip debugging enabled, flash erased on security ID mismatch
 *
 * Every vector points to a weak INT_* handler aliased to Default_Handler,
 * a strong user/SDK definition of INT_* replaces the default one.
 * Vectors shared by several sources are named after one of them, the
 * other sources are listed next to the table entry.
 */

extern void PowerON_Reset(void);

#ifndef NECTO_HOST_SYNTAX_CHECK
#define RL78_ISR __attribute__((interrupt))
#else
#define RL78_ISR
#endif

void Default_Handler(void) RL78_ISR;

void Default_Handler(void)
{
    for (;;)
    {
        ;
    }
}

void INT_WDTI(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_LVI(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P0(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P1(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P2(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P3(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P4(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P5(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_ST2(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_SR2(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_SRE2(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_ST0(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_TM00(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_SRE0(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_ST1(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_SR1(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_SRE1(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_IICA0(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_SR0(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_TM01(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_TM02(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_TM03(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_AD(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_ITL(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_KR(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_TM04(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_TM05(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_TM06(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_TM07(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P6(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P7(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P8(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P9(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_FL(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P10(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_P11(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_URE0(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_UT0(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_UR0(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));
void INT_BRK_I(void) RL78_ISR __attribute__((weak, alias("Default_Handler")));

const unsigned char Option_Bytes[]
    __attribute__((section(".option_bytes"), used)) =
{
    0xEFU, 0xFEU, 0xE8U, 0x84U
};

const unsigned char Security_Id[]
    __attribute__((section(".security_id"), used)) =
{
    0x00U, 0x00U, 0x00U, 0x00U, 0x00U,
    0x00U, 0x00U, 0x00U, 0x00U, 0x00U
};

const unsigned char Debug_Monitor[]
    __attribute__((section(".debug_monitor"), used)) =
{
    0xFFU, 0xFFU, 0xFFU, 0xFFU, 0xFFU,
    0xFFU, 0xFFU, 0xFFU, 0xFFU, 0xFFU
};

const void __near *HardwareVectors[]
    __attribute__((section(".vec"), used)) =
{
    PowerON_Reset,
    (void *) 0xFFFFU
};

/* RL78/G21 interrupt vector addresses 0x0004 through 0x007E, 2 bytes each. */
const void __near *Vectors[]
    __attribute__((section(".vects"), used)) =
{
    INT_WDTI, /* 0x04 */
    INT_LVI, /* 0x06 */
    INT_P0, /* 0x08 */
    INT_P1, /* 0x0A */
    INT_P2, /* 0x0C */
    INT_P3, /* 0x0E */
    INT_P4, /* 0x10 */
    INT_P5, /* 0x12 */
    INT_ST2, /* 0x14 INTCSI20/INTIIC20 */
    INT_SR2, /* 0x16 INTCSI21/INTIIC21 */
    INT_SRE2, /* 0x18 */
    Default_Handler, /* 0x1A reserved */
    Default_Handler, /* 0x1C reserved */
    INT_ST0, /* 0x1E INTCSI00/INTIIC00 */
    INT_TM00, /* 0x20 */
    INT_SRE0, /* 0x22 INTTM01H */
    INT_ST1, /* 0x24 INTCSI10/INTIIC10 */
    INT_SR1, /* 0x26 INTCSI11/INTIIC11 */
    INT_SRE1, /* 0x28 INTTM03H */
    INT_IICA0, /* 0x2A */
    INT_SR0, /* 0x2C INTCSI01/INTIIC01 */
    INT_TM01, /* 0x2E */
    INT_TM02, /* 0x30 */
    INT_TM03, /* 0x32 */
    INT_AD, /* 0x34 */
    Default_Handler, /* 0x36 reserved */
    INT_ITL, /* 0x38 */
    INT_KR, /* 0x3A */
    Default_Handler, /* 0x3C reserved */
    Default_Handler, /* 0x3E reserved */
    Default_Handler, /* 0x40 reserved */
    INT_TM04, /* 0x42 */
    INT_TM05, /* 0x44 */
    INT_TM06, /* 0x46 */
    INT_TM07, /* 0x48 */
    INT_P6, /* 0x4A */
    INT_P7, /* 0x4C */
    INT_P8, /* 0x4E */
    INT_P9, /* 0x50 */
    INT_FL, /* 0x52 */
    INT_P10, /* 0x54 */
    INT_P11, /* 0x56 */
    INT_URE0, /* 0x58 */
    Default_Handler, /* 0x5A reserved */
    Default_Handler, /* 0x5C reserved */
    Default_Handler, /* 0x5E reserved */
    Default_Handler, /* 0x60 reserved */
    Default_Handler, /* 0x62 reserved */
    Default_Handler, /* 0x64 reserved */
    Default_Handler, /* 0x66 reserved */
    Default_Handler, /* 0x68 reserved */
    INT_UT0, /* 0x6A */
    INT_UR0, /* 0x6C */
    Default_Handler, /* 0x6E reserved */
    Default_Handler, /* 0x70 reserved */
    Default_Handler, /* 0x72 reserved */
    Default_Handler, /* 0x74 reserved */
    Default_Handler, /* 0x76 reserved */
    Default_Handler, /* 0x78 reserved */
    Default_Handler, /* 0x7A reserved */
    Default_Handler, /* 0x7C reserved */
    INT_BRK_I  /* 0x7E */
};
