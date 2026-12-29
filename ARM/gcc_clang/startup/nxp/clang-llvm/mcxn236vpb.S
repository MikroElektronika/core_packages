/* Note: MikroE startup for MCXN236VPB (M33EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against startup_MCXN236.S (generated for MikroE implementation). */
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
	.long	OR_IRQHandler             /*  16 */
	.long	EDMA_0_CH0_IRQHandler     /*  17 */
	.long	EDMA_0_CH1_IRQHandler     /*  18 */
	.long	EDMA_0_CH2_IRQHandler     /*  19 */
	.long	EDMA_0_CH3_IRQHandler     /*  20 */
	.long	EDMA_0_CH4_IRQHandler     /*  21 */
	.long	EDMA_0_CH5_IRQHandler     /*  22 */
	.long	EDMA_0_CH6_IRQHandler     /*  23 */
	.long	EDMA_0_CH7_IRQHandler     /*  24 */
	.long	EDMA_0_CH8_IRQHandler     /*  25 */
	.long	EDMA_0_CH9_IRQHandler     /*  26 */
	.long	EDMA_0_CH10_IRQHandler    /*  27 */
	.long	EDMA_0_CH11_IRQHandler    /*  28 */
	.long	EDMA_0_CH12_IRQHandler    /*  29 */
	.long	EDMA_0_CH13_IRQHandler    /*  30 */
	.long	EDMA_0_CH14_IRQHandler    /*  31 */
	.long	EDMA_0_CH15_IRQHandler    /*  32 */
	.long	GPIO00_IRQHandler         /*  33 */
	.long	GPIO01_IRQHandler         /*  34 */
	.long	GPIO10_IRQHandler         /*  35 */
	.long	GPIO11_IRQHandler         /*  36 */
	.long	GPIO20_IRQHandler         /*  37 */
	.long	GPIO21_IRQHandler         /*  38 */
	.long	GPIO30_IRQHandler         /*  39 */
	.long	GPIO31_IRQHandler         /*  40 */
	.long	GPIO40_IRQHandler         /*  41 */
	.long	GPIO41_IRQHandler         /*  42 */
	.long	GPIO50_IRQHandler         /*  43 */
	.long	GPIO51_IRQHandler         /*  44 */
	.long	UTICK0_IRQHandler         /*  45 */
	.long	MRT0_IRQHandler           /*  46 */
	.long	CTIMER0_IRQHandler        /*  47 */
	.long	CTIMER1_IRQHandler        /*  48 */
	.long	Reserved49_IRQHandler     /*  49 */
	.long	CTIMER2_IRQHandler        /*  50 */
	.long	LP_FLEXCOMM0_IRQHandler   /*  51 */
	.long	LP_FLEXCOMM1_IRQHandler   /*  52 */
	.long	LP_FLEXCOMM2_IRQHandler   /*  53 */
	.long	LP_FLEXCOMM3_IRQHandler   /*  54 */
	.long	LP_FLEXCOMM4_IRQHandler   /*  55 */
	.long	LP_FLEXCOMM5_IRQHandler   /*  56 */
	.long	LP_FLEXCOMM6_IRQHandler   /*  57 */
	.long	LP_FLEXCOMM7_IRQHandler   /*  58 */
	.long	Reserved59_IRQHandler     /*  59 */
	.long	Reserved60_IRQHandler     /*  60 */
	.long	ADC0_IRQHandler           /*  61 */
	.long	ADC1_IRQHandler           /*  62 */
	.long	PINT0_IRQHandler          /*  63 */
	.long	PDM_EVENT_IRQHandler      /*  64 */
	.long	Reserved65_IRQHandler     /*  65 */
	.long	Reserved66_IRQHandler     /*  66 */
	.long	USB0_DCD_IRQHandler       /*  67 */
	.long	RTC_IRQHandler            /*  68 */
	.long	SMARTDMA_IRQHandler       /*  69 */
	.long	Reserved70_IRQHandler     /*  70 */
	.long	CTIMER3_IRQHandler        /*  71 */
	.long	CTIMER4_IRQHandler        /*  72 */
	.long	OS_EVENT_IRQHandler       /*  73 */
	.long	Reserved74_IRQHandler     /*  74 */
	.long	SAI0_IRQHandler           /*  75 */
	.long	SAI1_IRQHandler           /*  76 */
	.long	Reserved77_IRQHandler     /*  77 */
	.long	CAN0_IRQHandler           /*  78 */
	.long	CAN1_IRQHandler           /*  79 */
	.long	Reserved80_IRQHandler     /*  80 */
	.long	Reserved81_IRQHandler     /*  81 */
	.long	USB1_HS_PHY_IRQHandler    /*  82 */
	.long	USB1_HS_IRQHandler        /*  83 */
	.long	SEC_HYPERVISOR_CALL_IRQHandler/*  84 */
	.long	Reserved85_IRQHandler     /*  85 */
	.long	Reserved86_IRQHandler     /*  86 */
	.long	Freqme_IRQHandler         /*  87 */
	.long	SEC_VIO_IRQHandler        /*  88 */
	.long	ELS_IRQHandler            /*  89 */
	.long	PKC_IRQHandler            /*  90 */
	.long	PUF_IRQHandler            /*  91 */
	.long	Reserved92_IRQHandler     /*  92 */
	.long	EDMA_1_CH0_IRQHandler     /*  93 */
	.long	EDMA_1_CH1_IRQHandler     /*  94 */
	.long	EDMA_1_CH2_IRQHandler     /*  95 */
	.long	EDMA_1_CH3_IRQHandler     /*  96 */
	.long	EDMA_1_CH4_IRQHandler     /*  97 */
	.long	EDMA_1_CH5_IRQHandler     /*  98 */
	.long	EDMA_1_CH6_IRQHandler     /*  99 */
	.long	EDMA_1_CH7_IRQHandler     /* 100 */
	.long	Reserved101_IRQHandler    /* 101 */
	.long	Reserved102_IRQHandler    /* 102 */
	.long	Reserved103_IRQHandler    /* 103 */
	.long	Reserved104_IRQHandler    /* 104 */
	.long	Reserved105_IRQHandler    /* 105 */
	.long	Reserved106_IRQHandler    /* 106 */
	.long	Reserved107_IRQHandler    /* 107 */
	.long	Reserved108_IRQHandler    /* 108 */
	.long	CDOG0_IRQHandler          /* 109 */
	.long	CDOG1_IRQHandler          /* 110 */
	.long	I3C0_IRQHandler           /* 111 */
	.long	I3C1_IRQHandler           /* 112 */
	.long	Reserved113_IRQHandler    /* 113 */
	.long	GDET_IRQHandler           /* 114 */
	.long	VBAT0_IRQHandler          /* 115 */
	.long	EWM0_IRQHandler           /* 116 */
	.long	Reserved117_IRQHandler    /* 117 */
	.long	Reserved118_IRQHandler    /* 118 */
	.long	Reserved119_IRQHandler    /* 119 */
	.long	Reserved120_IRQHandler    /* 120 */
	.long	FLEXIO_IRQHandler         /* 121 */
	.long	Reserved122_IRQHandler    /* 122 */
	.long	Reserved123_IRQHandler    /* 123 */
	.long	Reserved124_IRQHandler    /* 124 */
	.long	HSCMP0_IRQHandler         /* 125 */
	.long	HSCMP1_IRQHandler         /* 126 */
	.long	Reserved127_IRQHandler    /* 127 */
	.long	FLEXPWM0_RELOAD_ERROR_IRQHandler/* 128 */
	.long	FLEXPWM0_FAULT_IRQHandler /* 129 */
	.long	FLEXPWM0_SUBMODULE0_IRQHandler/* 130 */
	.long	FLEXPWM0_SUBMODULE1_IRQHandler/* 131 */
	.long	FLEXPWM0_SUBMODULE2_IRQHandler/* 132 */
	.long	FLEXPWM0_SUBMODULE3_IRQHandler/* 133 */
	.long	FLEXPWM1_RELOAD_ERROR_IRQHandler/* 134 */
	.long	FLEXPWM1_FAULT_IRQHandler /* 135 */
	.long	FLEXPWM1_SUBMODULE0_IRQHandler/* 136 */
	.long	FLEXPWM1_SUBMODULE1_IRQHandler/* 137 */
	.long	FLEXPWM1_SUBMODULE2_IRQHandler/* 138 */
	.long	FLEXPWM1_SUBMODULE3_IRQHandler/* 139 */
	.long	QDC0_COMPARE_IRQHandler   /* 140 */
	.long	QDC0_HOME_IRQHandler      /* 141 */
	.long	QDC0_WDG_SAB_IRQHandler   /* 142 */
	.long	QDC0_IDX_IRQHandler       /* 143 */
	.long	QDC1_COMPARE_IRQHandler   /* 144 */
	.long	QDC1_HOME_IRQHandler      /* 145 */
	.long	QDC1_WDG_SAB_IRQHandler   /* 146 */
	.long	QDC1_IDX_IRQHandler       /* 147 */
	.long	ITRC0_IRQHandler          /* 148 */
	.long	Reserved149_IRQHandler    /* 149 */
	.long	ELS_ERR_IRQHandler        /* 150 */
	.long	PKC_ERR_IRQHandler        /* 151 */
	.long	ERM_SINGLE_BIT_ERROR_IRQHandler/* 152 */
	.long	ERM_MULTI_BIT_ERROR_IRQHandler/* 153 */
	.long	FMU0_IRQHandler           /* 154 */
	.long	Reserved155_IRQHandler    /* 155 */
	.long	Reserved156_IRQHandler    /* 156 */
	.long	Reserved157_IRQHandler    /* 157 */
	.long	Reserved158_IRQHandler    /* 158 */
	.long	LPTMR0_IRQHandler         /* 159 */
	.long	LPTMR1_IRQHandler         /* 160 */
	.long	SCG_IRQHandler            /* 161 */
	.long	SPC_IRQHandler            /* 162 */
	.long	WUU_IRQHandler            /* 163 */
	.long	PORT_EFT_IRQHandler       /* 164 */
	.long	Reserved165_IRQHandler    /* 165 */
	.long	Reserved166_IRQHandler    /* 166 */
	.long	Reserved167_IRQHandler    /* 167 */
	.long	WWDT0_IRQHandler          /* 168 */
	.long	WWDT1_IRQHandler          /* 169 */
	.long	CMC0_IRQHandler           /* 170 */
	.long	Reserved171_IRQHandler    /* 171 */
	.size	__Vectors, . - __Vectors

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
	def_irq_handler	OR_IRQHandler
	def_irq_handler	EDMA_0_CH0_IRQHandler
	def_irq_handler	EDMA_0_CH1_IRQHandler
	def_irq_handler	EDMA_0_CH2_IRQHandler
	def_irq_handler	EDMA_0_CH3_IRQHandler
	def_irq_handler	EDMA_0_CH4_IRQHandler
	def_irq_handler	EDMA_0_CH5_IRQHandler
	def_irq_handler	EDMA_0_CH6_IRQHandler
	def_irq_handler	EDMA_0_CH7_IRQHandler
	def_irq_handler	EDMA_0_CH8_IRQHandler
	def_irq_handler	EDMA_0_CH9_IRQHandler
	def_irq_handler	EDMA_0_CH10_IRQHandler
	def_irq_handler	EDMA_0_CH11_IRQHandler
	def_irq_handler	EDMA_0_CH12_IRQHandler
	def_irq_handler	EDMA_0_CH13_IRQHandler
	def_irq_handler	EDMA_0_CH14_IRQHandler
	def_irq_handler	EDMA_0_CH15_IRQHandler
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
	def_irq_handler	UTICK0_IRQHandler
	def_irq_handler	MRT0_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	Reserved49_IRQHandler
	def_irq_handler	CTIMER2_IRQHandler
	def_irq_handler	LP_FLEXCOMM0_IRQHandler
	def_irq_handler	LP_FLEXCOMM1_IRQHandler
	def_irq_handler	LP_FLEXCOMM2_IRQHandler
	def_irq_handler	LP_FLEXCOMM3_IRQHandler
	def_irq_handler	LP_FLEXCOMM4_IRQHandler
	def_irq_handler	LP_FLEXCOMM5_IRQHandler
	def_irq_handler	LP_FLEXCOMM6_IRQHandler
	def_irq_handler	LP_FLEXCOMM7_IRQHandler
	def_irq_handler	Reserved59_IRQHandler
	def_irq_handler	Reserved60_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	PINT0_IRQHandler
	def_irq_handler	PDM_EVENT_IRQHandler
	def_irq_handler	Reserved65_IRQHandler
	def_irq_handler	Reserved66_IRQHandler
	def_irq_handler	USB0_DCD_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	SMARTDMA_IRQHandler
	def_irq_handler	Reserved70_IRQHandler
	def_irq_handler	CTIMER3_IRQHandler
	def_irq_handler	CTIMER4_IRQHandler
	def_irq_handler	OS_EVENT_IRQHandler
	def_irq_handler	Reserved74_IRQHandler
	def_irq_handler	SAI0_IRQHandler
	def_irq_handler	SAI1_IRQHandler
	def_irq_handler	Reserved77_IRQHandler
	def_irq_handler	CAN0_IRQHandler
	def_irq_handler	CAN1_IRQHandler
	def_irq_handler	Reserved80_IRQHandler
	def_irq_handler	Reserved81_IRQHandler
	def_irq_handler	USB1_HS_PHY_IRQHandler
	def_irq_handler	USB1_HS_IRQHandler
	def_irq_handler	SEC_HYPERVISOR_CALL_IRQHandler
	def_irq_handler	Reserved85_IRQHandler
	def_irq_handler	Reserved86_IRQHandler
	def_irq_handler	Freqme_IRQHandler
	def_irq_handler	SEC_VIO_IRQHandler
	def_irq_handler	ELS_IRQHandler
	def_irq_handler	PKC_IRQHandler
	def_irq_handler	PUF_IRQHandler
	def_irq_handler	Reserved92_IRQHandler
	def_irq_handler	EDMA_1_CH0_IRQHandler
	def_irq_handler	EDMA_1_CH1_IRQHandler
	def_irq_handler	EDMA_1_CH2_IRQHandler
	def_irq_handler	EDMA_1_CH3_IRQHandler
	def_irq_handler	EDMA_1_CH4_IRQHandler
	def_irq_handler	EDMA_1_CH5_IRQHandler
	def_irq_handler	EDMA_1_CH6_IRQHandler
	def_irq_handler	EDMA_1_CH7_IRQHandler
	def_irq_handler	Reserved101_IRQHandler
	def_irq_handler	Reserved102_IRQHandler
	def_irq_handler	Reserved103_IRQHandler
	def_irq_handler	Reserved104_IRQHandler
	def_irq_handler	Reserved105_IRQHandler
	def_irq_handler	Reserved106_IRQHandler
	def_irq_handler	Reserved107_IRQHandler
	def_irq_handler	Reserved108_IRQHandler
	def_irq_handler	CDOG0_IRQHandler
	def_irq_handler	CDOG1_IRQHandler
	def_irq_handler	I3C0_IRQHandler
	def_irq_handler	I3C1_IRQHandler
	def_irq_handler	Reserved113_IRQHandler
	def_irq_handler	GDET_IRQHandler
	def_irq_handler	VBAT0_IRQHandler
	def_irq_handler	EWM0_IRQHandler
	def_irq_handler	Reserved117_IRQHandler
	def_irq_handler	Reserved118_IRQHandler
	def_irq_handler	Reserved119_IRQHandler
	def_irq_handler	Reserved120_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	Reserved122_IRQHandler
	def_irq_handler	Reserved123_IRQHandler
	def_irq_handler	Reserved124_IRQHandler
	def_irq_handler	HSCMP0_IRQHandler
	def_irq_handler	HSCMP1_IRQHandler
	def_irq_handler	Reserved127_IRQHandler
	def_irq_handler	FLEXPWM0_RELOAD_ERROR_IRQHandler
	def_irq_handler	FLEXPWM0_FAULT_IRQHandler
	def_irq_handler	FLEXPWM0_SUBMODULE0_IRQHandler
	def_irq_handler	FLEXPWM0_SUBMODULE1_IRQHandler
	def_irq_handler	FLEXPWM0_SUBMODULE2_IRQHandler
	def_irq_handler	FLEXPWM0_SUBMODULE3_IRQHandler
	def_irq_handler	FLEXPWM1_RELOAD_ERROR_IRQHandler
	def_irq_handler	FLEXPWM1_FAULT_IRQHandler
	def_irq_handler	FLEXPWM1_SUBMODULE0_IRQHandler
	def_irq_handler	FLEXPWM1_SUBMODULE1_IRQHandler
	def_irq_handler	FLEXPWM1_SUBMODULE2_IRQHandler
	def_irq_handler	FLEXPWM1_SUBMODULE3_IRQHandler
	def_irq_handler	QDC0_COMPARE_IRQHandler
	def_irq_handler	QDC0_HOME_IRQHandler
	def_irq_handler	QDC0_WDG_SAB_IRQHandler
	def_irq_handler	QDC0_IDX_IRQHandler
	def_irq_handler	QDC1_COMPARE_IRQHandler
	def_irq_handler	QDC1_HOME_IRQHandler
	def_irq_handler	QDC1_WDG_SAB_IRQHandler
	def_irq_handler	QDC1_IDX_IRQHandler
	def_irq_handler	ITRC0_IRQHandler
	def_irq_handler	Reserved149_IRQHandler
	def_irq_handler	ELS_ERR_IRQHandler
	def_irq_handler	PKC_ERR_IRQHandler
	def_irq_handler	ERM_SINGLE_BIT_ERROR_IRQHandler
	def_irq_handler	ERM_MULTI_BIT_ERROR_IRQHandler
	def_irq_handler	FMU0_IRQHandler
	def_irq_handler	Reserved155_IRQHandler
	def_irq_handler	Reserved156_IRQHandler
	def_irq_handler	Reserved157_IRQHandler
	def_irq_handler	Reserved158_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	LPTMR1_IRQHandler
	def_irq_handler	SCG_IRQHandler
	def_irq_handler	SPC_IRQHandler
	def_irq_handler	WUU_IRQHandler
	def_irq_handler	PORT_EFT_IRQHandler
	def_irq_handler	Reserved165_IRQHandler
	def_irq_handler	Reserved166_IRQHandler
	def_irq_handler	Reserved167_IRQHandler
	def_irq_handler	WWDT0_IRQHandler
	def_irq_handler	WWDT1_IRQHandler
	def_irq_handler	CMC0_IRQHandler
	def_irq_handler	Reserved171_IRQHandler

	.end
