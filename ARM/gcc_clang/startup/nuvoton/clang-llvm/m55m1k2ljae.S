/* Note: MikroE GCC startup for M55M1: Nuvoton CMSIS 5 GCC startup (M2L31 BSP) with the vector table of the
 * BSP startup_M55M1.c and the SRAM bank power-up of its Reset_Handler. Generated for MikroE
 * implementation (gen_m55). */
/****************************************************************************//**
 * @file     startup_M2L31.S
 * @version  V1.00
 * @brief    CMSIS Cortex-M23 Core Device Startup File for M2L31
 *
 * SPDX-License-Identifier: Apache-2.0
 * @copyright (C) 2023 Nuvoton Technology Corp. All rights reserved.
 *****************************************************************************/

	.syntax	unified
	.arch	armv8-m.main

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00000400
#endif
	.globl	__StackTop
	.globl	__StackLimit
__StackLimit:
	.space	Stack_Size
	.size	__StackLimit, . - __StackLimit
__StackTop:
	.size	__StackTop, . - __StackTop

	.section .heap
	.align	3
#ifdef __HEAP_SIZE
	.equ	Heap_Size, __HEAP_SIZE
#else
	.equ	Heap_Size, 0x00000100
#endif
	.globl	__HeapBase
	.globl	__HeapLimit
__HeapBase:
	.if	Heap_Size
	.space	Heap_Size
	.endif
	.size	__HeapBase, . - __HeapBase
__HeapLimit:
	.size	__HeapLimit, . - __HeapLimit

	.section .vectors
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop              /*   0 */
	.long	Reset_Handler           /*   1 */
	.long	NMI_Handler             /*   2 */
	.long	HardFault_Handler       /*   3 */
	.long	MemManage_Handler       /*   4 */
	.long	BusFault_Handler        /*   5 */
	.long	UsageFault_Handler      /*   6 */
	.long	SecureFault_Handler     /*   7 */
	.long	0                       /*   8 */
	.long	0                       /*   9 */
	.long	0                       /*  10 */
	.long	SVC_Handler             /*  11 */
	.long	DebugMon_Handler        /*  12 */
	.long	0                       /*  13 */
	.long	PendSV_Handler          /*  14 */
	.long	SysTick_Handler         /*  15 */
	.long	BODOUT_IRQHandler       /*  16 */
	.long	IRC_IRQHandler          /*  17 */
	.long	PMC_IRQHandler          /*  18 */
	.long	SRAMPERR_IRQHandler     /*  19 */
	.long	CKFAIL_IRQHandler       /*  20 */
	.long	ISP_IRQHandler          /*  21 */
	.long	RTC_IRQHandler          /*  22 */
	.long	RTCTAMPER_IRQHandler    /*  23 */
	.long	WDT0_IRQHandler         /*  24 */
	.long	WWDT0_IRQHandler        /*  25 */
	.long	0                       /*  26 */
	.long	WDT1_IRQHandler         /*  27 */
	.long	WWDT1_IRQHandler        /*  28 */
	.long	NPU_IRQHandler          /*  29 */
	.long	EINT0_IRQHandler        /*  30 */
	.long	EINT1_IRQHandler        /*  31 */
	.long	EINT2_IRQHandler        /*  32 */
	.long	EINT3_IRQHandler        /*  33 */
	.long	EINT4_IRQHandler        /*  34 */
	.long	EINT5_IRQHandler        /*  35 */
	.long	GPA_IRQHandler          /*  36 */
	.long	GPB_IRQHandler          /*  37 */
	.long	GPC_IRQHandler          /*  38 */
	.long	GPD_IRQHandler          /*  39 */
	.long	GPE_IRQHandler          /*  40 */
	.long	GPF_IRQHandler          /*  41 */
	.long	GPG_IRQHandler          /*  42 */
	.long	GPH_IRQHandler          /*  43 */
	.long	GPI_IRQHandler          /*  44 */
	.long	GPJ_IRQHandler          /*  45 */
	.long	BRAKE0_IRQHandler       /*  46 */
	.long	EPWM0P0_IRQHandler      /*  47 */
	.long	EPWM0P1_IRQHandler      /*  48 */
	.long	EPWM0P2_IRQHandler      /*  49 */
	.long	BRAKE1_IRQHandler       /*  50 */
	.long	EPWM1P0_IRQHandler      /*  51 */
	.long	EPWM1P1_IRQHandler      /*  52 */
	.long	EPWM1P2_IRQHandler      /*  53 */
	.long	BPWM0_IRQHandler        /*  54 */
	.long	BPWM1_IRQHandler        /*  55 */
	.long	0                       /*  56 */
	.long	PDMA0_IRQHandler        /*  57 */
	.long	PDMA1_IRQHandler        /*  58 */
	.long	LPPDMA_IRQHandler       /*  59 */
	.long	SCU_IRQHandler          /*  60 */
	.long	0                       /*  61 */
	.long	KS_IRQHandler           /*  62 */
	.long	TIMER0_IRQHandler       /*  63 */
	.long	TIMER1_IRQHandler       /*  64 */
	.long	TIMER2_IRQHandler       /*  65 */
	.long	TIMER3_IRQHandler       /*  66 */
	.long	LPTMR0_IRQHandler       /*  67 */
	.long	LPTMR1_IRQHandler       /*  68 */
	.long	0                       /*  69 */
	.long	TTMR0_IRQHandler        /*  70 */
	.long	TTMR1_IRQHandler        /*  71 */
	.long	USBH0_IRQHandler        /*  72 */
	.long	USBH1_IRQHandler        /*  73 */
	.long	USBD_IRQHandler         /*  74 */
	.long	USBOTG_IRQHandler       /*  75 */
	.long	HSUSBH_IRQHandler       /*  76 */
	.long	HSUSBD_IRQHandler       /*  77 */
	.long	HSOTG_IRQHandler        /*  78 */
	.long	EMAC0_IRQHandler        /*  79 */
	.long	QSPI0_IRQHandler        /*  80 */
	.long	QSPI1_IRQHandler        /*  81 */
	.long	SPI0_IRQHandler         /*  82 */
	.long	SPI1_IRQHandler         /*  83 */
	.long	SPI2_IRQHandler         /*  84 */
	.long	SPI3_IRQHandler         /*  85 */
	.long	0                       /*  86 */
	.long	LPSPI0_IRQHandler       /*  87 */
	.long	0                       /*  88 */
	.long	SPIM0_IRQHandler        /*  89 */
	.long	0                       /*  90 */
	.long	UART0_IRQHandler        /*  91 */
	.long	UART1_IRQHandler        /*  92 */
	.long	UART2_IRQHandler        /*  93 */
	.long	UART3_IRQHandler        /*  94 */
	.long	UART4_IRQHandler        /*  95 */
	.long	UART5_IRQHandler        /*  96 */
	.long	UART6_IRQHandler        /*  97 */
	.long	UART7_IRQHandler        /*  98 */
	.long	UART8_IRQHandler        /*  99 */
	.long	UART9_IRQHandler        /* 100 */
	.long	0                       /* 101 */
	.long	0                       /* 102 */
	.long	0                       /* 103 */
	.long	EINT6_IRQHandler        /* 104 */
	.long	EINT7_IRQHandler        /* 105 */
	.long	LPUART0_IRQHandler      /* 106 */
	.long	0                       /* 107 */
	.long	I2C0_IRQHandler         /* 108 */
	.long	I2C1_IRQHandler         /* 109 */
	.long	I2C2_IRQHandler         /* 110 */
	.long	I2C3_IRQHandler         /* 111 */
	.long	LPI2C0_IRQHandler       /* 112 */
	.long	USCI0_IRQHandler        /* 113 */
	.long	0                       /* 114 */
	.long	SC0_IRQHandler          /* 115 */
	.long	SC1_IRQHandler          /* 116 */
	.long	SC2_IRQHandler          /* 117 */
	.long	PSIO_IRQHandler         /* 118 */
	.long	DMIC0_IRQHandler        /* 119 */
	.long	DMIC0VAD_IRQHandler     /* 120 */
	.long	I2S0_IRQHandler         /* 121 */
	.long	I2S1_IRQHandler         /* 122 */
	.long	TRNG_IRQHandler         /* 123 */
	.long	I3C0_IRQHandler         /* 124 */
	.long	0                       /* 125 */
	.long	OTFC0_IRQHandler        /* 126 */
	.long	0                       /* 127 */
	.long	KPI_IRQHandler          /* 128 */
	.long	SDH0_IRQHandler         /* 129 */
	.long	SDH1_IRQHandler         /* 130 */
	.long	CCAP_IRQHandler         /* 131 */
	.long	CRYPTO_IRQHandler       /* 132 */
	.long	CANFD00_IRQHandler      /* 133 */
	.long	CANFD01_IRQHandler      /* 134 */
	.long	CANFD10_IRQHandler      /* 135 */
	.long	CANFD11_IRQHandler      /* 136 */
	.long	ACMP01_IRQHandler       /* 137 */
	.long	ACMP23_IRQHandler       /* 138 */
	.long	0                       /* 139 */
	.long	0                       /* 140 */
	.long	CRC_IRQHandler          /* 141 */
	.long	EADC00_IRQHandler       /* 142 */
	.long	EADC01_IRQHandler       /* 143 */
	.long	EADC02_IRQHandler       /* 144 */
	.long	EADC03_IRQHandler       /* 145 */
	.long	0                       /* 146 */
	.long	0                       /* 147 */
	.long	0                       /* 148 */
	.long	0                       /* 149 */
	.long	LPADC0_IRQHandler       /* 150 */
	.long	DAC01_IRQHandler        /* 151 */
	.long	0                       /* 152 */
	.long	EQEI0_IRQHandler        /* 153 */
	.long	EQEI1_IRQHandler        /* 154 */
	.long	EQEI2_IRQHandler        /* 155 */
	.long	EQEI3_IRQHandler        /* 156 */
	.long	ECAP0_IRQHandler        /* 157 */
	.long	ECAP1_IRQHandler        /* 158 */
	.long	ECAP2_IRQHandler        /* 159 */
	.long	ECAP3_IRQHandler        /* 160 */
	.long	0                       /* 161 */
	.long	0                       /* 162 */
	.long	0                       /* 163 */
	.long	0                       /* 164 */
	.long	AWF_IRQHandler          /* 165 */
	.long	UTCPD_IRQHandler        /* 166 */
	.long	0                       /* 167 */
	.long	0                       /* 168 */
	.long	0                       /* 169 */
	.long	0                       /* 170 */
	.long	0                       /* 171 */
	.long	0                       /* 172 */
	.long	0                       /* 173 */
	.long	0                       /* 174 */
	.long	0                       /* 175 */
	.long	GDMACH0_IRQHandler      /* 176 */
	.long	GDMACH1_IRQHandler      /* 177 */

	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
/* Note: Added for MikroE implementation (as the BSP startup_M55M1.c Reset_Handler).
 * SRAM banks 1 and 2 (0x20180000 - 0x2024FFFF, the upper part of RAM with the stack) are in power-down
 * mode and clock gated after a cold reset: power them up before the stack, .data and .bss are used. */
	ldr	r0, =0x40000100         /* SYS->REGLCTL */
	ldr	r3, [r0]                /* 1 = registers already unlocked */
.L_unlock:
	movs	r1, #0x59
	str	r1, [r0]
	movs	r1, #0x16
	str	r1, [r0]
	movs	r1, #0x88
	str	r1, [r0]
	ldr	r1, [r0]
	cmp	r1, #0
	beq	.L_unlock
	ldr	r0, =0x40002000         /* PMC */
	movs	r1, #0
	str	r1, [r0, #0x104]        /* SYSRB1PC: SRAM bank 1 normal power mode */
	str	r1, [r0, #0x108]        /* SYSRB2PC: SRAM bank 2 normal power mode */
	ldr	r2, =0x00100000         /* time-out */
.L_sram_busy:
	subs	r2, #1
	beq	.L_sram_ready
	ldr	r1, [r0, #0x104]
	ldr	r4, [r0, #0x108]
	orrs	r1, r4                  /* PCBUSY is bit 31 of both registers */
	bmi	.L_sram_busy
.L_sram_ready:
	ldr	r0, =0x400012C0         /* CLK->SRAMCTL */
	ldr	r1, [r0]
	orr	r1, r1, #0x6            /* SRAM1CKEN | SRAM2CKEN */
	str	r1, [r0]
	cmp	r3, #0
	bne	.L_sram_done
	ldr	r0, =0x40000100         /* lock the registers again if they were locked */
	str	r3, [r0]
.L_sram_done:
/*  Firstly it copies data from read only memory to RAM. There are two schemes
 *  to copy. One can copy more than one sections. Another can only copy
 *  one section.  The former scheme needs more instructions and read-only
 *  data to implement than the latter.
 *  Macro __STARTUP_COPY_MULTIPLE is used to choose between two schemes.  */

#ifdef __STARTUP_COPY_MULTIPLE
/*  Multiple sections scheme.
 *
 *  Between symbol address __copy_table_start__ and __copy_table_end__,
 *  there are array of triplets, each of which specify:
 *    offset 0: LMA of start of a section to copy from
 *    offset 4: VMA of start of a section to copy to
 *    offset 8: size of the section to copy. Must be multiply of 4
 *
 *  All addresses must be aligned to 4 bytes boundary.
 */
	ldr	r4, =__copy_table_start__
	ldr	r5, =__copy_table_end__

.L_loop0:
	cmp	r4, r5
	bge	.L_loop0_done
	ldr	r1, [r4]
	ldr	r2, [r4, #4]
	ldr	r3, [r4, #8]

.L_loop0_0:
	subs	r3, #4
	blt	.L_loop0_0_done
	ldr	r0, [r1,r3]
	str	r0, [r2,r3]
	b	.L_loop0_0

.L_loop0_0_done:
	adds	r4, #12
	b	.L_loop0

.L_loop0_done:
#else
/*  Single section scheme.
 *
 *  The ranges of copy from/to are specified by following symbols
 *    __etext: LMA of start of the section to copy from. Usually end of text
 *    __data_start__: VMA of start of the section to copy to
 *    __data_end__: VMA of end of the section to copy to
 *
 *  All addresses must be aligned to 4 bytes boundary.
 */
	ldr	r1, =__etext
	ldr	r2, =__data_start__
	ldr	r3, =__data_end__

	subs	r3, r2
	ble	.L_loop1_done

.L_loop1:
	subs	r3, #4
	ldr	r0, [r1,r3]
	str	r0, [r2,r3]
	bgt	.L_loop1

.L_loop1_done:

#endif /*__STARTUP_COPY_MULTIPLE */

/*  This part of work usually is done in C library startup code. Otherwise,
 *  define this macro to enable it in this startup.
 *
 *  There are two schemes too. One can clear multiple BSS sections. Another
 *  can only clear one section. The former is more size expensive than the
 *  latter.
 *
 *  Define macro __STARTUP_CLEAR_BSS_MULTIPLE to choose the former.
 *  Otherwise define macro __STARTUP_CLEAR_BSS to choose the later.
 */
#ifdef __STARTUP_CLEAR_BSS_MULTIPLE
/*  Multiple sections scheme.
 *
 *  Between symbol address __copy_table_start__ and __copy_table_end__,
 *  there are array of tuples specifying:
 *    offset 0: Start of a BSS section
 *    offset 4: Size of this BSS section. Must be multiply of 4
 */
	ldr	r3, =__zero_table_start__
	ldr	r4, =__zero_table_end__

.L_loop2:
	cmp	r3, r4
	bge	.L_loop2_done
	ldr	r1, [r3]
	ldr	r2, [r3, #4]
	movs	r0, 0

.L_loop2_0:
	subs	r2, #4
	str 	r0, [r1, r2]
	bgt	.L_loop2_0

	adds	r3, #8
	b	.L_loop2
.L_loop2_done:

#elif defined (__STARTUP_CLEAR_BSS)
/*  Single BSS section scheme.
 *
 *  The BSS section is specified by following symbols
 *    __bss_start__: start of the BSS section.
 *    __bss_end__: end of the BSS section.
 *
 *  Both addresses must be aligned to 4 bytes boundary.
 */
	ldr	r1, =__bss_start__
	ldr	r2, =__bss_end__

    movs    r0, 0

    subs    r2, r1
    ble .L_loop3_done

.L_loop3:
    subs    r2, #4
    str r0, [r1, r2]
    bgt .L_loop3
.L_loop3_done:
#endif /* __STARTUP_CLEAR_BSS_MULTIPLE || __STARTUP_CLEAR_BSS */



#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif


    /* Note: Changed for clang-llvm. picolibc crt0 (_start) is not linked;
     * .data/.tdata and .bss/.tbss are initialized above, so set the TLS
     * pointer, run static constructors and call main directly. */
    ldr r0, =__tls_base
    bl  _set_tls
    bl  __libc_init_array
#ifndef __START
#define __START main
#endif
	bl	__START

	.pool
	.size	Reset_Handler, . - Reset_Handler

	.align	1
	.thumb_func
	.weak	Default_Handler
	.type	Default_Handler, %function
Default_Handler:
	b	.
	.size	Default_Handler, . - Default_Handler

	.align	1
	.thumb_func
	.weak	HardFault_Handler
	.type	HardFault_Handler, %function
HardFault_Handler:
	mov	r0, lr
	mrs	r1, msp
	mrs	r2, psp
	ldr	r3, =ProcessHardFault
	blx	r3
	bx	r0
	.size	HardFault_Handler, . - HardFault_Handler

/*    Macro to define default handlers. Default handler
 *    will be weak symbol and just dead loops. They can be
 *    overwritten by other handlers */
	.macro	def_irq_handler	handler_name
	.weak	\handler_name
	.set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SecureFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	BODOUT_IRQHandler
	def_irq_handler	IRC_IRQHandler
	def_irq_handler	PMC_IRQHandler
	def_irq_handler	SRAMPERR_IRQHandler
	def_irq_handler	CKFAIL_IRQHandler
	def_irq_handler	ISP_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	RTCTAMPER_IRQHandler
	def_irq_handler	WDT0_IRQHandler
	def_irq_handler	WWDT0_IRQHandler
	def_irq_handler	WDT1_IRQHandler
	def_irq_handler	WWDT1_IRQHandler
	def_irq_handler	NPU_IRQHandler
	def_irq_handler	EINT0_IRQHandler
	def_irq_handler	EINT1_IRQHandler
	def_irq_handler	EINT2_IRQHandler
	def_irq_handler	EINT3_IRQHandler
	def_irq_handler	EINT4_IRQHandler
	def_irq_handler	EINT5_IRQHandler
	def_irq_handler	GPA_IRQHandler
	def_irq_handler	GPB_IRQHandler
	def_irq_handler	GPC_IRQHandler
	def_irq_handler	GPD_IRQHandler
	def_irq_handler	GPE_IRQHandler
	def_irq_handler	GPF_IRQHandler
	def_irq_handler	GPG_IRQHandler
	def_irq_handler	GPH_IRQHandler
	def_irq_handler	GPI_IRQHandler
	def_irq_handler	GPJ_IRQHandler
	def_irq_handler	BRAKE0_IRQHandler
	def_irq_handler	EPWM0P0_IRQHandler
	def_irq_handler	EPWM0P1_IRQHandler
	def_irq_handler	EPWM0P2_IRQHandler
	def_irq_handler	BRAKE1_IRQHandler
	def_irq_handler	EPWM1P0_IRQHandler
	def_irq_handler	EPWM1P1_IRQHandler
	def_irq_handler	EPWM1P2_IRQHandler
	def_irq_handler	BPWM0_IRQHandler
	def_irq_handler	BPWM1_IRQHandler
	def_irq_handler	PDMA0_IRQHandler
	def_irq_handler	PDMA1_IRQHandler
	def_irq_handler	LPPDMA_IRQHandler
	def_irq_handler	SCU_IRQHandler
	def_irq_handler	KS_IRQHandler
	def_irq_handler	TIMER0_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	LPTMR1_IRQHandler
	def_irq_handler	TTMR0_IRQHandler
	def_irq_handler	TTMR1_IRQHandler
	def_irq_handler	USBH0_IRQHandler
	def_irq_handler	USBH1_IRQHandler
	def_irq_handler	USBD_IRQHandler
	def_irq_handler	USBOTG_IRQHandler
	def_irq_handler	HSUSBH_IRQHandler
	def_irq_handler	HSUSBD_IRQHandler
	def_irq_handler	HSOTG_IRQHandler
	def_irq_handler	EMAC0_IRQHandler
	def_irq_handler	QSPI0_IRQHandler
	def_irq_handler	QSPI1_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	SPI3_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	SPIM0_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	UART2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	UART5_IRQHandler
	def_irq_handler	UART6_IRQHandler
	def_irq_handler	UART7_IRQHandler
	def_irq_handler	UART8_IRQHandler
	def_irq_handler	UART9_IRQHandler
	def_irq_handler	EINT6_IRQHandler
	def_irq_handler	EINT7_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	I2C2_IRQHandler
	def_irq_handler	I2C3_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	USCI0_IRQHandler
	def_irq_handler	SC0_IRQHandler
	def_irq_handler	SC1_IRQHandler
	def_irq_handler	SC2_IRQHandler
	def_irq_handler	PSIO_IRQHandler
	def_irq_handler	DMIC0_IRQHandler
	def_irq_handler	DMIC0VAD_IRQHandler
	def_irq_handler	I2S0_IRQHandler
	def_irq_handler	I2S1_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	I3C0_IRQHandler
	def_irq_handler	OTFC0_IRQHandler
	def_irq_handler	KPI_IRQHandler
	def_irq_handler	SDH0_IRQHandler
	def_irq_handler	SDH1_IRQHandler
	def_irq_handler	CCAP_IRQHandler
	def_irq_handler	CRYPTO_IRQHandler
	def_irq_handler	CANFD00_IRQHandler
	def_irq_handler	CANFD01_IRQHandler
	def_irq_handler	CANFD10_IRQHandler
	def_irq_handler	CANFD11_IRQHandler
	def_irq_handler	ACMP01_IRQHandler
	def_irq_handler	ACMP23_IRQHandler
	def_irq_handler	CRC_IRQHandler
	def_irq_handler	EADC00_IRQHandler
	def_irq_handler	EADC01_IRQHandler
	def_irq_handler	EADC02_IRQHandler
	def_irq_handler	EADC03_IRQHandler
	def_irq_handler	LPADC0_IRQHandler
	def_irq_handler	DAC01_IRQHandler
	def_irq_handler	EQEI0_IRQHandler
	def_irq_handler	EQEI1_IRQHandler
	def_irq_handler	EQEI2_IRQHandler
	def_irq_handler	EQEI3_IRQHandler
	def_irq_handler	ECAP0_IRQHandler
	def_irq_handler	ECAP1_IRQHandler
	def_irq_handler	ECAP2_IRQHandler
	def_irq_handler	ECAP3_IRQHandler
	def_irq_handler	AWF_IRQHandler
	def_irq_handler	UTCPD_IRQHandler
	def_irq_handler	GDMACH0_IRQHandler
	def_irq_handler	GDMACH1_IRQHandler

/* Note: Added for MikroE implementation.
 * Weak defaults for the handlers the Nuvoton BSP implements in retarget.c (not part of NECTO). */
    .text
    .align  1
    .thumb_func
    .weak   ProcessHardFault
    .type   ProcessHardFault, %function
ProcessHardFault:
    b       .                   /* hard fault: stop here */
    .size   ProcessHardFault, . - ProcessHardFault
    .end
