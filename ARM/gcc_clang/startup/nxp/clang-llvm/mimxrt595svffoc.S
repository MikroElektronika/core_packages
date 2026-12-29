/* Note: MikroE startup for MIMXRT595SVFFOC (M33EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack MIMXRT595S_DFP (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv8-m.main

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00001000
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
	.equ	Heap_Size, 0x00001000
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

	.section .isr_vector, "a"
	.align	2
	.globl	__Vectors
	.globl	__isr_vector
__Vectors:
__isr_vector:
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	SecureFault_Handler       /*   7 */
	.long	__image_size              /*   8 Image length (boot ROM) */
	.long	0x00000000                /*   9 Image type: plain (boot ROM) */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	__Vectors                 /*  13 Image load address (boot ROM) */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	WDT0_IRQHandler           /*  16 */
	.long	DMA0_IRQHandler           /*  17 */
	.long	GPIO_INTA_IRQHandler      /*  18 */
	.long	GPIO_INTB_IRQHandler      /*  19 */
	.long	PIN_INT0_IRQHandler       /*  20 */
	.long	PIN_INT1_IRQHandler       /*  21 */
	.long	PIN_INT2_IRQHandler       /*  22 */
	.long	PIN_INT3_IRQHandler       /*  23 */
	.long	UTICK0_IRQHandler         /*  24 */
	.long	MRT0_IRQHandler           /*  25 */
	.long	CTIMER0_IRQHandler        /*  26 */
	.long	CTIMER1_IRQHandler        /*  27 */
	.long	SCT0_IRQHandler           /*  28 */
	.long	CTIMER3_IRQHandler        /*  29 */
	.long	FLEXCOMM0_IRQHandler      /*  30 */
	.long	FLEXCOMM1_IRQHandler      /*  31 */
	.long	FLEXCOMM2_IRQHandler      /*  32 */
	.long	FLEXCOMM3_IRQHandler      /*  33 */
	.long	FLEXCOMM4_IRQHandler      /*  34 */
	.long	FLEXCOMM5_IRQHandler      /*  35 */
	.long	FLEXCOMM14_IRQHandler     /*  36 */
	.long	FLEXCOMM15_IRQHandler     /*  37 */
	.long	ADC0_IRQHandler           /*  38 */
	.long	Reserved39_IRQHandler     /*  39 */
	.long	ACMP_IRQHandler           /*  40 */
	.long	DMIC0_IRQHandler          /*  41 */
	.long	Reserved42_IRQHandler     /*  42 */
	.long	HYPERVISOR_IRQHandler     /*  43 */
	.long	SECURE_VIOLATION_IRQHandler/*  44 */
	.long	HWVAD0_IRQHandler         /*  45 */
	.long	Reserved46_IRQHandler     /*  46 */
	.long	RNG_IRQHandler            /*  47 */
	.long	RTC_IRQHandler            /*  48 */
	.long	DSP_TIE_EXPSTATE1_IRQHandler/*  49 */
	.long	MU_A_IRQHandler           /*  50 */
	.long	PIN_INT4_IRQHandler       /*  51 */
	.long	PIN_INT5_IRQHandler       /*  52 */
	.long	PIN_INT6_IRQHandler       /*  53 */
	.long	PIN_INT7_IRQHandler       /*  54 */
	.long	CTIMER2_IRQHandler        /*  55 */
	.long	CTIMER4_IRQHandler        /*  56 */
	.long	OS_EVENT_IRQHandler       /*  57 */
	.long	FLEXSPI0_FLEXSPI1_IRQHandler/*  58 */
	.long	FLEXCOMM6_IRQHandler      /*  59 */
	.long	FLEXCOMM7_IRQHandler      /*  60 */
	.long	USDHC0_IRQHandler         /*  61 */
	.long	USDHC1_IRQHandler         /*  62 */
	.long	SGPIO_INTA_IRQHandler     /*  63 */
	.long	SGPIO_INTB_IRQHandler     /*  64 */
	.long	I3C0_IRQHandler           /*  65 */
	.long	USB0_IRQHandler           /*  66 */
	.long	USB0_NEEDCLK_IRQHandler   /*  67 */
	.long	WDT1_IRQHandler           /*  68 */
	.long	USB_PHYDCD_IRQHandler     /*  69 */
	.long	DMA1_IRQHandler           /*  70 */
	.long	PUF_IRQHandler            /*  71 */
	.long	POWERQUAD_IRQHandler      /*  72 */
	.long	CASPER_IRQHandler         /*  73 */
	.long	PMU_PMIC_IRQHandler       /*  74 */
	.long	HASHCRYPT_IRQHandler      /*  75 */
	.long	FLEXCOMM8_IRQHandler      /*  76 */
	.long	FLEXCOMM9_IRQHandler      /*  77 */
	.long	FLEXCOMM10_IRQHandler     /*  78 */
	.long	FLEXCOMM11_IRQHandler     /*  79 */
	.long	FLEXCOMM12_IRQHandler     /*  80 */
	.long	FLEXCOMM13_IRQHandler     /*  81 */
	.long	FLEXCOMM16_IRQHandler     /*  82 */
	.long	I3C1_IRQHandler           /*  83 */
	.long	FLEXIO_IRQHandler         /*  84 */
	.long	LCDIF_IRQHandler          /*  85 */
	.long	GPU_IRQHandler            /*  86 */
	.long	MIPI_IRQHandler           /*  87 */
	.long	Reserved88_IRQHandler     /*  88 */
	.long	SDMA_IRQHandler           /*  89 */
	.size	__Vectors, . - __Vectors

/* FlexSPI NOR configuration block, read by the boot ROM to access the flash of the board. It fits the flash of the NXP evaluation board.
 * A board with an other flash needs its own block: replace these 512 bytes.
 * Source: NXP flash_config.c of evkmimxrt595
 *
 * Copyright 2018-2021 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
	.section .flash_conf, "a"
	.align	2
	.long	0x42464346, 0x56010400, 0x00000000, 0x00030303    /* 0x000 */
	.long	0x00010201, 0x00000601, 0x00000002, 0x00000000    /* 0x010 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x020 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x030 */
	.long	0x00000050, 0x00030801, 0x00000000, 0x00000000    /* 0x040 */
	.long	0x04000000, 0x00000000, 0x00000000, 0x00000000    /* 0x050 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x060 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x070 */
	.long	0x871187EE, 0xB3048B20, 0x0000A704, 0x00000000    /* 0x080 */
	.long	0x24040405, 0x00000000, 0x00000000, 0x00000000    /* 0x090 */
	.long	0x87FA8705, 0xB3048B20, 0x0000A704, 0x00000000    /* 0x0A0 */
	.long	0x00000406, 0x00000000, 0x00000000, 0x00000000    /* 0x0B0 */
	.long	0x87F98706, 0x00000000, 0x00000000, 0x00000000    /* 0x0C0 */
	.long	0x87DE8721, 0x00008B20, 0x00000000, 0x00000000    /* 0x0D0 */
	.long	0x04000472, 0x04000400, 0x20010400, 0x00000000    /* 0x0E0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0F0 */
	.long	0x872387DC, 0x00008B20, 0x00000000, 0x00000000    /* 0x100 */
	.long	0x87ED8712, 0xA3048B20, 0x00000000, 0x00000000    /* 0x110 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x120 */
	.long	0x879F8760, 0x00000000, 0x00000000, 0x00000000    /* 0x130 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x140 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x150 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x160 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x170 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x180 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x190 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1A0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1B0 */
	.long	0x00000100, 0x00001000, 0x00000001, 0x00000002    /* 0x1C0 */
	.long	0x00010000, 0x07008200, 0x00000000, 0x00000000    /* 0x1D0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1E0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1F0 */


	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
/* Stack pointer and vector table of this image (also right when a boot loader starts it) */
	ldr	r0, =__StackTop
	msr	msp, r0
	ldr	r0, =__StackLimit
	msr	msplim, r0
	ldr	r0, =0xE000ED08
	ldr	r1, =__Vectors
	str	r1, [r0]
	dsb
#if defined(__ARM_FP)
/* FPU: CP10 and CP11 full access before any compiled code runs */
	ldr	r0, =0xE000ED88
	ldr	r1, [r0]
	ldr	r2, =0x00F00000
	orrs	r1, r2
	str	r1, [r0]
	dsb
	isb
#endif
/* Copy .data from flash to RAM (__etext -> __data_start__ .. __data_end__) */
	ldr	r1, =__etext
	ldr	r2, =__data_start__
	ldr	r3, =__data_end__
	subs	r3, r2
	ble	.L_copy_done
.L_copy:
	subs	r3, #4
	ldr	r0, [r1, r3]
	str	r0, [r2, r3]
	bgt	.L_copy
.L_copy_done:
/* Clear .bss */
	ldr	r1, =__bss_start__
	ldr	r2, =__bss_end__
	movs	r0, #0
	subs	r2, r1
	ble	.L_zero_done
.L_zero:
	subs	r2, #4
	str	r0, [r1, r2]
	bgt	.L_zero
.L_zero_done:
#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif
	cpsie	i
/* clang-llvm: picolibc crt0 (_start) is not linked; set the TLS pointer, run the static constructors, call main */
	ldr	r0, =__tls_base
	bl	_set_tls
	bl	__libc_init_array
#ifndef __START
#define __START main
#endif
	bl	__START
	b	.
	.pool
	.size	Reset_Handler, . - Reset_Handler

	.align	1
	.thumb_func
	.weak	Default_Handler
	.type	Default_Handler, %function
Default_Handler:
	b	.
	.size	Default_Handler, . - Default_Handler

/*  Weak default handlers: dead loops, overridden by the application */
	.macro	def_irq_handler	handler_name
	.weak	\handler_name
	.thumb_set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	HardFault_Handler
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SecureFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	WDT0_IRQHandler
	def_irq_handler	DMA0_IRQHandler
	def_irq_handler	GPIO_INTA_IRQHandler
	def_irq_handler	GPIO_INTB_IRQHandler
	def_irq_handler	PIN_INT0_IRQHandler
	def_irq_handler	PIN_INT1_IRQHandler
	def_irq_handler	PIN_INT2_IRQHandler
	def_irq_handler	PIN_INT3_IRQHandler
	def_irq_handler	UTICK0_IRQHandler
	def_irq_handler	MRT0_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	SCT0_IRQHandler
	def_irq_handler	CTIMER3_IRQHandler
	def_irq_handler	FLEXCOMM0_IRQHandler
	def_irq_handler	FLEXCOMM1_IRQHandler
	def_irq_handler	FLEXCOMM2_IRQHandler
	def_irq_handler	FLEXCOMM3_IRQHandler
	def_irq_handler	FLEXCOMM4_IRQHandler
	def_irq_handler	FLEXCOMM5_IRQHandler
	def_irq_handler	FLEXCOMM14_IRQHandler
	def_irq_handler	FLEXCOMM15_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	Reserved39_IRQHandler
	def_irq_handler	ACMP_IRQHandler
	def_irq_handler	DMIC0_IRQHandler
	def_irq_handler	Reserved42_IRQHandler
	def_irq_handler	HYPERVISOR_IRQHandler
	def_irq_handler	SECURE_VIOLATION_IRQHandler
	def_irq_handler	HWVAD0_IRQHandler
	def_irq_handler	Reserved46_IRQHandler
	def_irq_handler	RNG_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	DSP_TIE_EXPSTATE1_IRQHandler
	def_irq_handler	MU_A_IRQHandler
	def_irq_handler	PIN_INT4_IRQHandler
	def_irq_handler	PIN_INT5_IRQHandler
	def_irq_handler	PIN_INT6_IRQHandler
	def_irq_handler	PIN_INT7_IRQHandler
	def_irq_handler	CTIMER2_IRQHandler
	def_irq_handler	CTIMER4_IRQHandler
	def_irq_handler	OS_EVENT_IRQHandler
	def_irq_handler	FLEXSPI0_FLEXSPI1_IRQHandler
	def_irq_handler	FLEXCOMM6_IRQHandler
	def_irq_handler	FLEXCOMM7_IRQHandler
	def_irq_handler	USDHC0_IRQHandler
	def_irq_handler	USDHC1_IRQHandler
	def_irq_handler	SGPIO_INTA_IRQHandler
	def_irq_handler	SGPIO_INTB_IRQHandler
	def_irq_handler	I3C0_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	USB0_NEEDCLK_IRQHandler
	def_irq_handler	WDT1_IRQHandler
	def_irq_handler	USB_PHYDCD_IRQHandler
	def_irq_handler	DMA1_IRQHandler
	def_irq_handler	PUF_IRQHandler
	def_irq_handler	POWERQUAD_IRQHandler
	def_irq_handler	CASPER_IRQHandler
	def_irq_handler	PMU_PMIC_IRQHandler
	def_irq_handler	HASHCRYPT_IRQHandler
	def_irq_handler	FLEXCOMM8_IRQHandler
	def_irq_handler	FLEXCOMM9_IRQHandler
	def_irq_handler	FLEXCOMM10_IRQHandler
	def_irq_handler	FLEXCOMM11_IRQHandler
	def_irq_handler	FLEXCOMM12_IRQHandler
	def_irq_handler	FLEXCOMM13_IRQHandler
	def_irq_handler	FLEXCOMM16_IRQHandler
	def_irq_handler	I3C1_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	LCDIF_IRQHandler
	def_irq_handler	GPU_IRQHandler
	def_irq_handler	MIPI_IRQHandler
	def_irq_handler	Reserved88_IRQHandler
	def_irq_handler	SDMA_IRQHandler

	.end
