/* Note: MikroE startup for MCXA556BVPN: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (NXP.MCXA556_DFP.26.09.00/devices/MCXA556/startup_MCXA556.c), generated for MikroE implementation (gen_nxp).
 * ECC RAM initialization as the NXP startup.
 * clang-llvm (ld.lld + picolibc) variant. */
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
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	Reserved16_IRQHandler     /*  16 */
	.long	CMC_IRQHandler            /*  17 */
	.long	DMA0_CH0_IRQHandler       /*  18 */
	.long	DMA0_CH1_IRQHandler       /*  19 */
	.long	DMA0_CH2_IRQHandler       /*  20 */
	.long	DMA0_CH3_IRQHandler       /*  21 */
	.long	DMA0_CH4_IRQHandler       /*  22 */
	.long	DMA0_CH5_IRQHandler       /*  23 */
	.long	DMA0_CH6_IRQHandler       /*  24 */
	.long	DMA0_CH7_IRQHandler       /*  25 */
	.long	ERM0_SINGLE_BIT_IRQHandler /*  26 */
	.long	ERM0_MULTI_BIT_IRQHandler /*  27 */
	.long	FMU0_IRQHandler           /*  28 */
	.long	GLIKEY0_IRQHandler        /*  29 */
	.long	MBC0_IRQHandler           /*  30 */
	.long	SCG0_IRQHandler           /*  31 */
	.long	SPC0_IRQHandler           /*  32 */
	.long	TDET_IRQHandler           /*  33 */
	.long	WUU0_IRQHandler           /*  34 */
	.long	CAN0_IRQHandler           /*  35 */
	.long	CAN1_IRQHandler           /*  36 */
	.long	Reserved37_IRQHandler     /*  37 */
	.long	Reserved38_IRQHandler     /*  38 */
	.long	FLEXIO_IRQHandler         /*  39 */
	.long	I3C0_IRQHandler           /*  40 */
	.long	I3C1_IRQHandler           /*  41 */
	.long	LPI2C0_IRQHandler         /*  42 */
	.long	LPI2C1_IRQHandler         /*  43 */
	.long	LPSPI0_IRQHandler         /*  44 */
	.long	LPSPI1_IRQHandler         /*  45 */
	.long	LPSPI2_IRQHandler         /*  46 */
	.long	LPUART0_IRQHandler        /*  47 */
	.long	LPUART1_IRQHandler        /*  48 */
	.long	LPUART2_IRQHandler        /*  49 */
	.long	LPUART3_IRQHandler        /*  50 */
	.long	LPUART4_IRQHandler        /*  51 */
	.long	Reserved52_IRQHandler     /*  52 */
	.long	Reserved53_IRQHandler     /*  53 */
	.long	CDOG0_IRQHandler          /*  54 */
	.long	CTIMER0_IRQHandler        /*  55 */
	.long	CTIMER1_IRQHandler        /*  56 */
	.long	CTIMER2_IRQHandler        /*  57 */
	.long	CTIMER3_IRQHandler        /*  58 */
	.long	CTIMER4_IRQHandler        /*  59 */
	.long	Reserved60_IRQHandler     /*  60 */
	.long	Reserved61_IRQHandler     /*  61 */
	.long	Reserved62_IRQHandler     /*  62 */
	.long	Reserved63_IRQHandler     /*  63 */
	.long	Reserved64_IRQHandler     /*  64 */
	.long	Reserved65_IRQHandler     /*  65 */
	.long	Reserved66_IRQHandler     /*  66 */
	.long	Reserved67_IRQHandler     /*  67 */
	.long	Reserved68_IRQHandler     /*  68 */
	.long	Reserved69_IRQHandler     /*  69 */
	.long	FREQME0_IRQHandler        /*  70 */
	.long	LPTMR0_IRQHandler         /*  71 */
	.long	Reserved72_IRQHandler     /*  72 */
	.long	OS_EVENT_IRQHandler       /*  73 */
	.long	WAKETIMER0_IRQHandler     /*  74 */
	.long	UTICK0_IRQHandler         /*  75 */
	.long	WWDT0_IRQHandler          /*  76 */
	.long	WWDT1_IRQHandler          /*  77 */
	.long	ADC0_IRQHandler           /*  78 */
	.long	ADC1_IRQHandler           /*  79 */
	.long	CMP0_IRQHandler           /*  80 */
	.long	Reserved81_IRQHandler     /*  81 */
	.long	Reserved82_IRQHandler     /*  82 */
	.long	DAC0_IRQHandler           /*  83 */
	.long	DAC1_IRQHandler           /*  84 */
	.long	Reserved85_IRQHandler     /*  85 */
	.long	Reserved86_IRQHandler     /*  86 */
	.long	GPIO0_IRQHandler          /*  87 */
	.long	GPIO1_IRQHandler          /*  88 */
	.long	GPIO2_IRQHandler          /*  89 */
	.long	GPIO3_IRQHandler          /*  90 */
	.long	GPIO4_IRQHandler          /*  91 */
	.long	GPIO5_IRQHandler          /*  92 */
	.long	LPI2C2_IRQHandler         /*  93 */
	.long	LPI2C3_IRQHandler         /*  94 */
	.long	Reserved95_IRQHandler     /*  95 */
	.long	Reserved96_IRQHandler     /*  96 */
	.long	Reserved97_IRQHandler     /*  97 */
	.long	Reserved98_IRQHandler     /*  98 */
	.long	Reserved99_IRQHandler     /*  99 */
	.long	Reserved100_IRQHandler    /* 100 */
	.long	Reserved101_IRQHandler    /* 101 */
	.long	Reserved102_IRQHandler    /* 102 */
	.long	Reserved103_IRQHandler    /* 103 */
	.long	Reserved104_IRQHandler    /* 104 */
	.long	ESPI_IRQHandler           /* 105 */
	.long	ETHERNET_IRQHandler       /* 106 */
	.long	ETHERNET_PMT_IRQHandler   /* 107 */
	.long	Reserved108_IRQHandler    /* 108 */
	.long	TENBASET_PHY0_IRQHandler  /* 109 */
	.long	I3C2_IRQHandler           /* 110 */
	.long	LPUART5_IRQHandler        /* 111 */
	.long	Reserved112_IRQHandler    /* 112 */
	.long	LPSPI3_IRQHandler         /* 113 */
	.long	LPSPI4_IRQHandler         /* 114 */
	.long	LPSPI5_IRQHandler         /* 115 */
	.long	LPI2C4_IRQHandler         /* 116 */
	.long	I3C3_IRQHandler           /* 117 */
	.long	Reserved118_IRQHandler    /* 118 */
	.long	USB1_HS_IRQHandler        /* 119 */
	.long	USB1_HS_PHY_IRQHandler    /* 120 */
	.long	Reserved121_IRQHandler    /* 121 */
	.long	FLEXSPI0_IRQHandler       /* 122 */
	.long	Reserved123_IRQHandler    /* 123 */
	.long	SMARTDMA_IRQHandler       /* 124 */
	.long	CDOG1_IRQHandler          /* 125 */
	.long	PKC_IRQHandler            /* 126 */
	.long	SGI_IRQHandler            /* 127 */
	.long	Reserved128_IRQHandler    /* 128 */
	.long	TRNG0_IRQHandler          /* 129 */
	.long	SECURE_ERR_IRQHandler     /* 130 */
	.long	SEC_HYPERVISOR_CALL_IRQHandler /* 131 */
	.long	Reserved132_IRQHandler    /* 132 */
	.long	Reserved133_IRQHandler    /* 133 */
	.long	Reserved134_IRQHandler    /* 134 */
	.long	RTC_IRQHandler            /* 135 */
	.long	Reserved136_IRQHandler    /* 136 */
	.long	Reserved137_IRQHandler    /* 137 */
	.long	DGDET0_IRQHandler         /* 138 */
	.long	EWM_IRQHandler            /* 139 */
	.long	TSI_END_OF_SCAN_IRQHandler /* 140 */
	.long	TSI_OUT_OF_SCAN_IRQHandler /* 141 */
	.long	GPIO0_1_IRQHandler        /* 142 */
	.long	GPIO1_1_IRQHandler        /* 143 */
	.long	GPIO2_1_IRQHandler        /* 144 */
	.long	GPIO3_1_IRQHandler        /* 145 */
	.long	GPIO4_1_IRQHandler        /* 146 */
	.long	GPIO5_1_IRQHandler        /* 147 */
	.long	Reserved148_IRQHandler    /* 148 */
	.long	ITRC0_IRQHandler          /* 149 */
	.long	DMA0_CH8_IRQHandler       /* 150 */
	.long	DMA0_CH9_IRQHandler       /* 151 */
	.long	DMA0_CH10_IRQHandler      /* 152 */
	.long	DMA0_CH11_IRQHandler      /* 153 */
	.long	Reserved154_IRQHandler    /* 154 */
	.long	Reserved155_IRQHandler    /* 155 */
	.long	Reserved156_IRQHandler    /* 156 */
	.long	Reserved157_IRQHandler    /* 157 */
	.long	DMA1_CH0_IRQHandler       /* 158 */
	.long	DMA1_CH1_IRQHandler       /* 159 */
	.long	DMA1_CH2_IRQHandler       /* 160 */
	.long	DMA1_CH3_IRQHandler       /* 161 */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
	ldr	r0, =__StackLimit
	msr	msplim, r0
/* ECC RAM initialization (NXP startup): every ECC-protected RAM word is written once before use */
#if !defined(BYPASS_ECC_RAM_INIT)
	mov	r1, pc
	ldr	r2, =0x01000000
	cmp	r1, r2
	bcs	.L_ecc_skip
	ldr	r0, =0x20004000
	ldr	r1, =0x20010000
	movs	r2, #0
	movs	r3, #0
	movs	r4, #0
	movs	r5, #0
.L_ecc_loop:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc_loop
.L_ecc_skip:
#endif

/* As the NXP startup: SystemInit (watchdog disable) runs before .data/.bss are initialized */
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
	movs	r0, 0
	subs	r2, r1
	ble	.L_zero_done
.L_zero:
	subs	r2, #4
	str	r0, [r1, r2]
	bgt	.L_zero
.L_zero_done:
	cpsie	i
/* Note: Changed for clang-llvm. picolibc crt0 (_start) is not linked; .data/.tdata and .bss/.tbss are
 * initialized above, so set the TLS pointer, run the static constructors and call main directly. */
	ldr	r0, =__tls_base
	bl	_set_tls
	bl	__libc_init_array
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
	b	.
	.size	HardFault_Handler, . - HardFault_Handler

/*  Weak default handlers: dead loops, overridden by the application */
	.macro	def_irq_handler	handler_name
	.weak	\handler_name
	.thumb_set	\handler_name, Default_Handler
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
	def_irq_handler	Reserved16_IRQHandler
	def_irq_handler	CMC_IRQHandler
	def_irq_handler	DMA0_CH0_IRQHandler
	def_irq_handler	DMA0_CH1_IRQHandler
	def_irq_handler	DMA0_CH2_IRQHandler
	def_irq_handler	DMA0_CH3_IRQHandler
	def_irq_handler	DMA0_CH4_IRQHandler
	def_irq_handler	DMA0_CH5_IRQHandler
	def_irq_handler	DMA0_CH6_IRQHandler
	def_irq_handler	DMA0_CH7_IRQHandler
	def_irq_handler	ERM0_SINGLE_BIT_IRQHandler
	def_irq_handler	ERM0_MULTI_BIT_IRQHandler
	def_irq_handler	FMU0_IRQHandler
	def_irq_handler	GLIKEY0_IRQHandler
	def_irq_handler	MBC0_IRQHandler
	def_irq_handler	SCG0_IRQHandler
	def_irq_handler	SPC0_IRQHandler
	def_irq_handler	TDET_IRQHandler
	def_irq_handler	WUU0_IRQHandler
	def_irq_handler	CAN0_IRQHandler
	def_irq_handler	CAN1_IRQHandler
	def_irq_handler	Reserved37_IRQHandler
	def_irq_handler	Reserved38_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	I3C0_IRQHandler
	def_irq_handler	I3C1_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	LPUART2_IRQHandler
	def_irq_handler	LPUART3_IRQHandler
	def_irq_handler	LPUART4_IRQHandler
	def_irq_handler	Reserved52_IRQHandler
	def_irq_handler	Reserved53_IRQHandler
	def_irq_handler	CDOG0_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	CTIMER2_IRQHandler
	def_irq_handler	CTIMER3_IRQHandler
	def_irq_handler	CTIMER4_IRQHandler
	def_irq_handler	Reserved60_IRQHandler
	def_irq_handler	Reserved61_IRQHandler
	def_irq_handler	Reserved62_IRQHandler
	def_irq_handler	Reserved63_IRQHandler
	def_irq_handler	Reserved64_IRQHandler
	def_irq_handler	Reserved65_IRQHandler
	def_irq_handler	Reserved66_IRQHandler
	def_irq_handler	Reserved67_IRQHandler
	def_irq_handler	Reserved68_IRQHandler
	def_irq_handler	Reserved69_IRQHandler
	def_irq_handler	FREQME0_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	Reserved72_IRQHandler
	def_irq_handler	OS_EVENT_IRQHandler
	def_irq_handler	WAKETIMER0_IRQHandler
	def_irq_handler	UTICK0_IRQHandler
	def_irq_handler	WWDT0_IRQHandler
	def_irq_handler	WWDT1_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	Reserved81_IRQHandler
	def_irq_handler	Reserved82_IRQHandler
	def_irq_handler	DAC0_IRQHandler
	def_irq_handler	DAC1_IRQHandler
	def_irq_handler	Reserved85_IRQHandler
	def_irq_handler	Reserved86_IRQHandler
	def_irq_handler	GPIO0_IRQHandler
	def_irq_handler	GPIO1_IRQHandler
	def_irq_handler	GPIO2_IRQHandler
	def_irq_handler	GPIO3_IRQHandler
	def_irq_handler	GPIO4_IRQHandler
	def_irq_handler	GPIO5_IRQHandler
	def_irq_handler	LPI2C2_IRQHandler
	def_irq_handler	LPI2C3_IRQHandler
	def_irq_handler	Reserved95_IRQHandler
	def_irq_handler	Reserved96_IRQHandler
	def_irq_handler	Reserved97_IRQHandler
	def_irq_handler	Reserved98_IRQHandler
	def_irq_handler	Reserved99_IRQHandler
	def_irq_handler	Reserved100_IRQHandler
	def_irq_handler	Reserved101_IRQHandler
	def_irq_handler	Reserved102_IRQHandler
	def_irq_handler	Reserved103_IRQHandler
	def_irq_handler	Reserved104_IRQHandler
	def_irq_handler	ESPI_IRQHandler
	def_irq_handler	ETHERNET_IRQHandler
	def_irq_handler	ETHERNET_PMT_IRQHandler
	def_irq_handler	Reserved108_IRQHandler
	def_irq_handler	TENBASET_PHY0_IRQHandler
	def_irq_handler	I3C2_IRQHandler
	def_irq_handler	LPUART5_IRQHandler
	def_irq_handler	Reserved112_IRQHandler
	def_irq_handler	LPSPI3_IRQHandler
	def_irq_handler	LPSPI4_IRQHandler
	def_irq_handler	LPSPI5_IRQHandler
	def_irq_handler	LPI2C4_IRQHandler
	def_irq_handler	I3C3_IRQHandler
	def_irq_handler	Reserved118_IRQHandler
	def_irq_handler	USB1_HS_IRQHandler
	def_irq_handler	USB1_HS_PHY_IRQHandler
	def_irq_handler	Reserved121_IRQHandler
	def_irq_handler	FLEXSPI0_IRQHandler
	def_irq_handler	Reserved123_IRQHandler
	def_irq_handler	SMARTDMA_IRQHandler
	def_irq_handler	CDOG1_IRQHandler
	def_irq_handler	PKC_IRQHandler
	def_irq_handler	SGI_IRQHandler
	def_irq_handler	Reserved128_IRQHandler
	def_irq_handler	TRNG0_IRQHandler
	def_irq_handler	SECURE_ERR_IRQHandler
	def_irq_handler	SEC_HYPERVISOR_CALL_IRQHandler
	def_irq_handler	Reserved132_IRQHandler
	def_irq_handler	Reserved133_IRQHandler
	def_irq_handler	Reserved134_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	Reserved136_IRQHandler
	def_irq_handler	Reserved137_IRQHandler
	def_irq_handler	DGDET0_IRQHandler
	def_irq_handler	EWM_IRQHandler
	def_irq_handler	TSI_END_OF_SCAN_IRQHandler
	def_irq_handler	TSI_OUT_OF_SCAN_IRQHandler
	def_irq_handler	GPIO0_1_IRQHandler
	def_irq_handler	GPIO1_1_IRQHandler
	def_irq_handler	GPIO2_1_IRQHandler
	def_irq_handler	GPIO3_1_IRQHandler
	def_irq_handler	GPIO4_1_IRQHandler
	def_irq_handler	GPIO5_1_IRQHandler
	def_irq_handler	Reserved148_IRQHandler
	def_irq_handler	ITRC0_IRQHandler
	def_irq_handler	DMA0_CH8_IRQHandler
	def_irq_handler	DMA0_CH9_IRQHandler
	def_irq_handler	DMA0_CH10_IRQHandler
	def_irq_handler	DMA0_CH11_IRQHandler
	def_irq_handler	Reserved154_IRQHandler
	def_irq_handler	Reserved155_IRQHandler
	def_irq_handler	Reserved156_IRQHandler
	def_irq_handler	Reserved157_IRQHandler
	def_irq_handler	DMA1_CH0_IRQHandler
	def_irq_handler	DMA1_CH1_IRQHandler
	def_irq_handler	DMA1_CH2_IRQHandler
	def_irq_handler	DMA1_CH3_IRQHandler

	.end
