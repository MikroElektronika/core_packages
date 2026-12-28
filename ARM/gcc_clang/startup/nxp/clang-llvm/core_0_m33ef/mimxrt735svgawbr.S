/* Note: MikroE startup for MIMXRT735SVGAWBR (M33EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack MIMXRT735S_DFP (generated for MikroE implementation). */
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
	.long	Reserved16_IRQHandler     /*  16 */
	.long	UTICK0_IRQHandler         /*  17 */
	.long	MRT0_IRQHandler           /*  18 */
	.long	CTIMER0_IRQHandler        /*  19 */
	.long	CTIMER1_IRQHandler        /*  20 */
	.long	SCT0_IRQHandler           /*  21 */
	.long	CTIMER3_IRQHandler        /*  22 */
	.long	LP_FLEXCOMM0_IRQHandler   /*  23 */
	.long	LP_FLEXCOMM1_IRQHandler   /*  24 */
	.long	LP_FLEXCOMM2_IRQHandler   /*  25 */
	.long	LP_FLEXCOMM3_IRQHandler   /*  26 */
	.long	LP_FLEXCOMM4_IRQHandler   /*  27 */
	.long	LP_FLEXCOMM5_IRQHandler   /*  28 */
	.long	LPSPI14_IRQHandler        /*  29 */
	.long	LPI2C15_IRQHandler        /*  30 */
	.long	ADC_IRQHandler            /*  31 */
	.long	SDADC_IRQHandler          /*  32 */
	.long	ACMP_IRQHandler           /*  33 */
	.long	PDM_EVENT_IRQHandler      /*  34 */
	.long	PDM_HWVAD_EVENT_IRQHandler/*  35 */
	.long	HYPERVISOR_IRQHandler     /*  36 */
	.long	SECURE_VIOLATION_IRQHandler/*  37 */
	.long	SENSE_HYPERVISOR_IRQHandler/*  38 */
	.long	SENSE_SECURE_VIOLATION_IRQHandler/*  39 */
	.long	MEDIA_HYPERVISOR_IRQHandler/*  40 */
	.long	MEDIA_SECURE_VIOLATION_IRQHandler/*  41 */
	.long	RTC0_ALARM_IRQHandler     /*  42 */
	.long	RTC0_IRQHandler           /*  43 */
	.long	Reserved44_IRQHandler     /*  44 */
	.long	MU0_A_IRQHandler          /*  45 */
	.long	MU1_A_IRQHandler          /*  46 */
	.long	Reserved47_IRQHandler     /*  47 */
	.long	CTIMER2_IRQHandler        /*  48 */
	.long	CTIMER4_IRQHandler        /*  49 */
	.long	OS_EVENT_IRQHandler       /*  50 */
	.long	LP_FLEXCOMM6_IRQHandler   /*  51 */
	.long	LP_FLEXCOMM7_IRQHandler   /*  52 */
	.long	USDHC0_IRQHandler         /*  53 */
	.long	USDHC1_IRQHandler         /*  54 */
	.long	I3C0_IRQHandler           /*  55 */
	.long	USB0_IRQHandler           /*  56 */
	.long	USB1_IRQHandler           /*  57 */
	.long	WDT0_IRQHandler           /*  58 */
	.long	WDT1_IRQHandler           /*  59 */
	.long	USBPHY0_IRQHandler        /*  60 */
	.long	PUF_IRQHandler            /*  61 */
	.long	Reserved62_IRQHandler     /*  62 */
	.long	LP_FLEXCOMM8_IRQHandler   /*  63 */
	.long	LP_FLEXCOMM9_IRQHandler   /*  64 */
	.long	LP_FLEXCOMM10_IRQHandler  /*  65 */
	.long	LP_FLEXCOMM11_IRQHandler  /*  66 */
	.long	LP_FLEXCOMM12_IRQHandler  /*  67 */
	.long	LP_FLEXCOMM13_IRQHandler  /*  68 */
	.long	LPSPI16_IRQHandler        /*  69 */
	.long	I3C1_IRQHandler           /*  70 */
	.long	FLEXIO_IRQHandler         /*  71 */
	.long	Reserved72_IRQHandler     /*  72 */
	.long	Reserved73_IRQHandler     /*  73 */
	.long	MIPI_IRQHandler           /*  74 */
	.long	EDMA0_CH0_IRQHandler      /*  75 */
	.long	EDMA0_CH1_IRQHandler      /*  76 */
	.long	EDMA0_CH2_IRQHandler      /*  77 */
	.long	EDMA0_CH3_IRQHandler      /*  78 */
	.long	EDMA0_CH4_IRQHandler      /*  79 */
	.long	EDMA0_CH5_IRQHandler      /*  80 */
	.long	EDMA0_CH6_IRQHandler      /*  81 */
	.long	EDMA0_CH7_IRQHandler      /*  82 */
	.long	EDMA0_CH8_IRQHandler      /*  83 */
	.long	EDMA0_CH9_IRQHandler      /*  84 */
	.long	EDMA0_CH10_IRQHandler     /*  85 */
	.long	EDMA0_CH11_IRQHandler     /*  86 */
	.long	EDMA0_CH12_IRQHandler     /*  87 */
	.long	EDMA0_CH13_IRQHandler     /*  88 */
	.long	EDMA0_CH14_IRQHandler     /*  89 */
	.long	EDMA0_CH15_IRQHandler     /*  90 */
	.long	EDMA1_CH0_IRQHandler      /*  91 */
	.long	EDMA1_CH1_IRQHandler      /*  92 */
	.long	EDMA1_CH2_IRQHandler      /*  93 */
	.long	EDMA1_CH3_IRQHandler      /*  94 */
	.long	EDMA1_CH4_IRQHandler      /*  95 */
	.long	EDMA1_CH5_IRQHandler      /*  96 */
	.long	EDMA1_CH6_IRQHandler      /*  97 */
	.long	EDMA1_CH7_IRQHandler      /*  98 */
	.long	EDMA1_CH8_IRQHandler      /*  99 */
	.long	EDMA1_CH9_IRQHandler      /* 100 */
	.long	EDMA1_CH10_IRQHandler     /* 101 */
	.long	EDMA1_CH11_IRQHandler     /* 102 */
	.long	EDMA1_CH12_IRQHandler     /* 103 */
	.long	EDMA1_CH13_IRQHandler     /* 104 */
	.long	EDMA1_CH14_IRQHandler     /* 105 */
	.long	EDMA1_CH15_IRQHandler     /* 106 */
	.long	GPIO00_IRQHandler         /* 107 */
	.long	GPIO01_IRQHandler         /* 108 */
	.long	GPIO10_IRQHandler         /* 109 */
	.long	GPIO11_IRQHandler         /* 110 */
	.long	GPIO20_IRQHandler         /* 111 */
	.long	GPIO21_IRQHandler         /* 112 */
	.long	GPIO30_IRQHandler         /* 113 */
	.long	GPIO31_IRQHandler         /* 114 */
	.long	GPIO40_IRQHandler         /* 115 */
	.long	GPIO41_IRQHandler         /* 116 */
	.long	GPIO50_IRQHandler         /* 117 */
	.long	GPIO51_IRQHandler         /* 118 */
	.long	GPIO60_IRQHandler         /* 119 */
	.long	GPIO61_IRQHandler         /* 120 */
	.long	GPIO70_IRQHandler         /* 121 */
	.long	GPIO71_IRQHandler         /* 122 */
	.long	PIN_INT0_IRQHandler       /* 123 */
	.long	PIN_INT1_IRQHandler       /* 124 */
	.long	PIN_INT2_IRQHandler       /* 125 */
	.long	PIN_INT3_IRQHandler       /* 126 */
	.long	PIN_INT4_IRQHandler       /* 127 */
	.long	PIN_INT5_IRQHandler       /* 128 */
	.long	PIN_INT6_IRQHandler       /* 129 */
	.long	PIN_INT7_IRQHandler       /* 130 */
	.long	SAI0_IRQHandler           /* 131 */
	.long	SAI1_IRQHandler           /* 132 */
	.long	SAI2_IRQHandler           /* 133 */
	.long	XSPI0_IRQHandler          /* 134 */
	.long	XSPI1_IRQHandler          /* 135 */
	.long	XSPI2_IRQHandler          /* 136 */
	.long	MMU0_IRQHandler           /* 137 */
	.long	MMU1_IRQHandler           /* 138 */
	.long	MMU2_IRQHandler           /* 139 */
	.long	Freqme_IRQHandler         /* 140 */
	.long	GDET0_IRQHandler          /* 141 */
	.long	Reserved142_IRQHandler    /* 142 */
	.long	Reserved143_IRQHandler    /* 143 */
	.long	GDET3_IRQHandler          /* 144 */
	.long	CDOG0_IRQHandler          /* 145 */
	.long	CDOG1_IRQHandler          /* 146 */
	.long	CDOG2_IRQHandler          /* 147 */
	.long	ITRC0_IRQHandler          /* 148 */
	.long	ELS_IRQHandler            /* 149 */
	.long	PKC_IRQHandler            /* 150 */
	.long	OSCCA_IRQHandler          /* 151 */
	.long	SLEEPCON0_IRQHandler      /* 152 */
	.long	CPU0_IRQHandler           /* 153 */
	.long	PMC_IRQHandler            /* 154 */
	.long	Reserved155_IRQHandler    /* 155 */
	.long	Reserved156_IRQHandler    /* 156 */
	.long	NPU_IRQHandler            /* 157 */
	.long	TRNG_IRQHandler           /* 158 */
	.long	TEMPDET0_IRQHandler       /* 159 */
	.long	TEMPDET1_IRQHandler       /* 160 */
	.long	EZHV_IRQHandler           /* 161 */
	.long	GLIKEY0_IRQHandler        /* 162 */
	.long	GLIKEY2_IRQHandler        /* 163 */
	.long	GLIKEY3_IRQHandler        /* 164 */
	.long	GLIKEY5_IRQHandler        /* 165 */
	.long	PVTS0_CPU0_IRQHandler     /* 166 */
	.long	Reserved167_IRQHandler    /* 167 */
	.long	PVTS0_HIFI4_IRQHandler    /* 168 */
	.long	Reserved169_IRQHandler    /* 169 */
	.long	FRO0_IRQHandler           /* 170 */
	.long	FRO1_IRQHandler           /* 171 */
	.long	FRO2_IRQHandler           /* 172 */
	.long	OCOTP_IRQHandler          /* 173 */
	.size	__Vectors, . - __Vectors

/* XSPI NOR configuration block, read by the boot ROM to access the flash of the board. It fits the flash of the NXP evaluation board.
 * A board with an other flash needs its own block: replace these 4096 bytes.
 * Source: NXP flash_config.c of mimxrt700evk
 *
 * Copyright 2023, 2025-2026 NXP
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
	.long	0x00000050, 0x01090801, 0x00000000, 0x00000000    /* 0x040 */
	.long	0x04000000, 0x00000000, 0x00000000, 0x00000000    /* 0x050 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x060 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x070 */
	.long	0x471147EE, 0x0F122B20, 0x3B040F02, 0x00000300    /* 0x080 */
	.long	0x00000000, 0x1C040405, 0x00000000, 0x00000000    /* 0x090 */
	.long	0x00000000, 0x00000000, 0x47FA4705, 0x0F042B20    /* 0x0A0 */
	.long	0x03003B04, 0x00000000, 0x00000000, 0x00040406    /* 0x0B0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x0C0 */
	.long	0x47F94706, 0x00000000, 0x00000000, 0x00000000    /* 0x0D0 */
	.long	0x00000000, 0x47DE4721, 0x03002B20, 0x00000000    /* 0x0E0 */
	.long	0x00000000, 0x00000000, 0x04000472, 0x04000400    /* 0x0F0 */
	.long	0x20010400, 0x00000000, 0x00000000, 0x00000000    /* 0x100 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x110 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x120 */
	.long	0x00000000, 0x47F94706, 0x03005302, 0x00000000    /* 0x130 */
	.long	0x00000000, 0x00000000, 0x47ED4712, 0x3F042B20    /* 0x140 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x150 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x160 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x170 */
	.long	0x00000000, 0x479F4760, 0x00000000, 0x00000000    /* 0x180 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x190 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1A0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1B0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1C0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1D0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x1E0 */
	.long	0x00000000, 0x00000000, 0x00000902, 0x00000000    /* 0x1F0 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x200 */
	.long	0x00000000, 0x00000000, 0x00000000, 0x00000000    /* 0x210 */
	.long	0x00000000, 0x00000000, 0x00000100, 0x00001000    /* 0x220 */
	.long	0x00000001, 0x00000002, 0x00010000, 0x07008200    /* 0x230 */
	.space	3520, 0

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
/* SystemInit (clocks, watchdog) runs before .data / .bss are initialized: it writes no variables */
#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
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
	def_irq_handler	Reserved16_IRQHandler
	def_irq_handler	UTICK0_IRQHandler
	def_irq_handler	MRT0_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	SCT0_IRQHandler
	def_irq_handler	CTIMER3_IRQHandler
	def_irq_handler	LP_FLEXCOMM0_IRQHandler
	def_irq_handler	LP_FLEXCOMM1_IRQHandler
	def_irq_handler	LP_FLEXCOMM2_IRQHandler
	def_irq_handler	LP_FLEXCOMM3_IRQHandler
	def_irq_handler	LP_FLEXCOMM4_IRQHandler
	def_irq_handler	LP_FLEXCOMM5_IRQHandler
	def_irq_handler	LPSPI14_IRQHandler
	def_irq_handler	LPI2C15_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	SDADC_IRQHandler
	def_irq_handler	ACMP_IRQHandler
	def_irq_handler	PDM_EVENT_IRQHandler
	def_irq_handler	PDM_HWVAD_EVENT_IRQHandler
	def_irq_handler	HYPERVISOR_IRQHandler
	def_irq_handler	SECURE_VIOLATION_IRQHandler
	def_irq_handler	SENSE_HYPERVISOR_IRQHandler
	def_irq_handler	SENSE_SECURE_VIOLATION_IRQHandler
	def_irq_handler	MEDIA_HYPERVISOR_IRQHandler
	def_irq_handler	MEDIA_SECURE_VIOLATION_IRQHandler
	def_irq_handler	RTC0_ALARM_IRQHandler
	def_irq_handler	RTC0_IRQHandler
	def_irq_handler	Reserved44_IRQHandler
	def_irq_handler	MU0_A_IRQHandler
	def_irq_handler	MU1_A_IRQHandler
	def_irq_handler	Reserved47_IRQHandler
	def_irq_handler	CTIMER2_IRQHandler
	def_irq_handler	CTIMER4_IRQHandler
	def_irq_handler	OS_EVENT_IRQHandler
	def_irq_handler	LP_FLEXCOMM6_IRQHandler
	def_irq_handler	LP_FLEXCOMM7_IRQHandler
	def_irq_handler	USDHC0_IRQHandler
	def_irq_handler	USDHC1_IRQHandler
	def_irq_handler	I3C0_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	USB1_IRQHandler
	def_irq_handler	WDT0_IRQHandler
	def_irq_handler	WDT1_IRQHandler
	def_irq_handler	USBPHY0_IRQHandler
	def_irq_handler	PUF_IRQHandler
	def_irq_handler	Reserved62_IRQHandler
	def_irq_handler	LP_FLEXCOMM8_IRQHandler
	def_irq_handler	LP_FLEXCOMM9_IRQHandler
	def_irq_handler	LP_FLEXCOMM10_IRQHandler
	def_irq_handler	LP_FLEXCOMM11_IRQHandler
	def_irq_handler	LP_FLEXCOMM12_IRQHandler
	def_irq_handler	LP_FLEXCOMM13_IRQHandler
	def_irq_handler	LPSPI16_IRQHandler
	def_irq_handler	I3C1_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	Reserved72_IRQHandler
	def_irq_handler	Reserved73_IRQHandler
	def_irq_handler	MIPI_IRQHandler
	def_irq_handler	EDMA0_CH0_IRQHandler
	def_irq_handler	EDMA0_CH1_IRQHandler
	def_irq_handler	EDMA0_CH2_IRQHandler
	def_irq_handler	EDMA0_CH3_IRQHandler
	def_irq_handler	EDMA0_CH4_IRQHandler
	def_irq_handler	EDMA0_CH5_IRQHandler
	def_irq_handler	EDMA0_CH6_IRQHandler
	def_irq_handler	EDMA0_CH7_IRQHandler
	def_irq_handler	EDMA0_CH8_IRQHandler
	def_irq_handler	EDMA0_CH9_IRQHandler
	def_irq_handler	EDMA0_CH10_IRQHandler
	def_irq_handler	EDMA0_CH11_IRQHandler
	def_irq_handler	EDMA0_CH12_IRQHandler
	def_irq_handler	EDMA0_CH13_IRQHandler
	def_irq_handler	EDMA0_CH14_IRQHandler
	def_irq_handler	EDMA0_CH15_IRQHandler
	def_irq_handler	EDMA1_CH0_IRQHandler
	def_irq_handler	EDMA1_CH1_IRQHandler
	def_irq_handler	EDMA1_CH2_IRQHandler
	def_irq_handler	EDMA1_CH3_IRQHandler
	def_irq_handler	EDMA1_CH4_IRQHandler
	def_irq_handler	EDMA1_CH5_IRQHandler
	def_irq_handler	EDMA1_CH6_IRQHandler
	def_irq_handler	EDMA1_CH7_IRQHandler
	def_irq_handler	EDMA1_CH8_IRQHandler
	def_irq_handler	EDMA1_CH9_IRQHandler
	def_irq_handler	EDMA1_CH10_IRQHandler
	def_irq_handler	EDMA1_CH11_IRQHandler
	def_irq_handler	EDMA1_CH12_IRQHandler
	def_irq_handler	EDMA1_CH13_IRQHandler
	def_irq_handler	EDMA1_CH14_IRQHandler
	def_irq_handler	EDMA1_CH15_IRQHandler
	def_irq_handler	GPIO00_IRQHandler
	def_irq_handler	GPIO01_IRQHandler
	def_irq_handler	GPIO10_IRQHandler
	def_irq_handler	GPIO11_IRQHandler
	def_irq_handler	GPIO20_IRQHandler
	def_irq_handler	GPIO21_IRQHandler
	def_irq_handler	GPIO30_IRQHandler
	def_irq_handler	GPIO31_IRQHandler
	def_irq_handler	GPIO40_IRQHandler
	def_irq_handler	GPIO41_IRQHandler
	def_irq_handler	GPIO50_IRQHandler
	def_irq_handler	GPIO51_IRQHandler
	def_irq_handler	GPIO60_IRQHandler
	def_irq_handler	GPIO61_IRQHandler
	def_irq_handler	GPIO70_IRQHandler
	def_irq_handler	GPIO71_IRQHandler
	def_irq_handler	PIN_INT0_IRQHandler
	def_irq_handler	PIN_INT1_IRQHandler
	def_irq_handler	PIN_INT2_IRQHandler
	def_irq_handler	PIN_INT3_IRQHandler
	def_irq_handler	PIN_INT4_IRQHandler
	def_irq_handler	PIN_INT5_IRQHandler
	def_irq_handler	PIN_INT6_IRQHandler
	def_irq_handler	PIN_INT7_IRQHandler
	def_irq_handler	SAI0_IRQHandler
	def_irq_handler	SAI1_IRQHandler
	def_irq_handler	SAI2_IRQHandler
	def_irq_handler	XSPI0_IRQHandler
	def_irq_handler	XSPI1_IRQHandler
	def_irq_handler	XSPI2_IRQHandler
	def_irq_handler	MMU0_IRQHandler
	def_irq_handler	MMU1_IRQHandler
	def_irq_handler	MMU2_IRQHandler
	def_irq_handler	Freqme_IRQHandler
	def_irq_handler	GDET0_IRQHandler
	def_irq_handler	Reserved142_IRQHandler
	def_irq_handler	Reserved143_IRQHandler
	def_irq_handler	GDET3_IRQHandler
	def_irq_handler	CDOG0_IRQHandler
	def_irq_handler	CDOG1_IRQHandler
	def_irq_handler	CDOG2_IRQHandler
	def_irq_handler	ITRC0_IRQHandler
	def_irq_handler	ELS_IRQHandler
	def_irq_handler	PKC_IRQHandler
	def_irq_handler	OSCCA_IRQHandler
	def_irq_handler	SLEEPCON0_IRQHandler
	def_irq_handler	CPU0_IRQHandler
	def_irq_handler	PMC_IRQHandler
	def_irq_handler	Reserved155_IRQHandler
	def_irq_handler	Reserved156_IRQHandler
	def_irq_handler	NPU_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	TEMPDET0_IRQHandler
	def_irq_handler	TEMPDET1_IRQHandler
	def_irq_handler	EZHV_IRQHandler
	def_irq_handler	GLIKEY0_IRQHandler
	def_irq_handler	GLIKEY2_IRQHandler
	def_irq_handler	GLIKEY3_IRQHandler
	def_irq_handler	GLIKEY5_IRQHandler
	def_irq_handler	PVTS0_CPU0_IRQHandler
	def_irq_handler	Reserved167_IRQHandler
	def_irq_handler	PVTS0_HIFI4_IRQHandler
	def_irq_handler	Reserved169_IRQHandler
	def_irq_handler	FRO0_IRQHandler
	def_irq_handler	FRO1_IRQHandler
	def_irq_handler	FRO2_IRQHandler
	def_irq_handler	OCOTP_IRQHandler

	.end
