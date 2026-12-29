/* Note: MikroE startup for KM1M4BF52K (NUVOTON KM1M4): CMSIS 5 GCC startup with the vector table of
 * startup_KM1M4B.s (Nuvoton NuMicroKM1M4_DFP), generated for MikroE implementation.
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv7e-m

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
	.equ	Heap_Size, 0x00000200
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

	.section .vectors, "a"
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop                /*   0 */
	.long	Reset_Handler             /*   1 */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	0                         /*   7 */
	.long	0                         /*   8 */
	.long	0                         /*   9 */
	.long	0                         /*  10 */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0                         /*  13 */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	EINT0_Handler             /*  16 */
	.long	EINT1_Handler             /*  17 */
	.long	EINT2_Handler             /*  18 */
	.long	EINT3_Handler             /*  19 */
	.long	EINT4_Handler             /*  20 */
	.long	EINT5_Handler             /*  21 */
	.long	EINT6_Handler             /*  22 */
	.long	EINT7_Handler             /*  23 */
	.long	EINT8_Handler             /*  24 */
	.long	EINT9_Handler             /*  25 */
	.long	EINT10_Handler            /*  26 */
	.long	EINT11_Handler            /*  27 */
	.long	EINT12_Handler            /*  28 */
	.long	EINT13_Handler            /*  29 */
	.long	EINT14_Handler            /*  30 */
	.long	EINT15_Handler            /*  31 */
	.long	EINT16_Handler            /*  32 */
	.long	EINT17_Handler            /*  33 */
	.long	EINT18_Handler            /*  34 */
	.long	EINT19_Handler            /*  35 */
	.long	EINT20_Handler            /*  36 */
	.long	EINT21_Handler            /*  37 */
	.long	EINT22_Handler            /*  38 */
	.long	EINT23_Handler            /*  39 */
	.long	EINT24_Handler            /*  40 */
	.long	CMP00_Handler             /*  41 */
	.long	CMP01_Handler             /*  42 */
	.long	CMP10_Handler             /*  43 */
	.long	CMP11_Handler             /*  44 */
	.long	0                         /*  45 */
	.long	0                         /*  46 */
	.long	LVD_Handler               /*  47 */
	.long	PROTECT_Handler           /*  48 */
	.long	ECC_ROM2_Handler          /*  49 */
	.long	ADC_ERR_Handler           /*  50 */
	.long	ADC0_A_Handler            /*  51 */
	.long	ADC0_B_Handler            /*  52 */
	.long	ADC1_A_Handler            /*  53 */
	.long	ADC1_B_Handler            /*  54 */
	.long	ADC2_A_Handler            /*  55 */
	.long	ADC2_B_Handler            /*  56 */
	.long	GPWM0_OF_Handler          /*  57 */
	.long	GPWM0_UF_Handler          /*  58 */
	.long	GPWM0_AD_Handler          /*  59 */
	.long	GPWM1_OF_Handler          /*  60 */
	.long	GPWM1_UF_Handler          /*  61 */
	.long	GPWM1_AD_Handler          /*  62 */
	.long	GPWM2_OF_Handler          /*  63 */
	.long	GPWM2_UF_Handler          /*  64 */
	.long	GPWM2_AD_Handler          /*  65 */
	.long	GPWM3_OF_Handler          /*  66 */
	.long	GPWM3_UF_Handler          /*  67 */
	.long	GPWM3_AD_Handler          /*  68 */
	.long	GPWM4_OF_Handler          /*  69 */
	.long	GPWM4_UF_Handler          /*  70 */
	.long	GPWM4_AD_Handler          /*  71 */
	.long	GPWM5_OF_Handler          /*  72 */
	.long	GPWM5_UF_Handler          /*  73 */
	.long	GPWM5_AD_Handler          /*  74 */
	.long	GPWM6_OF_Handler          /*  75 */
	.long	GPWM6_UF_Handler          /*  76 */
	.long	GPWM6_AD_Handler          /*  77 */
	.long	GPWM7_OF_Handler          /*  78 */
	.long	GPWM7_UF_Handler          /*  79 */
	.long	GPWM7_AD_Handler          /*  80 */
	.long	TMR0X_TOF_Handler         /*  81 */
	.long	TMR1X_TOF_Handler         /*  82 */
	.long	TMR00_CA_Handler          /*  83 */
	.long	TMR01_CA_Handler          /*  84 */
	.long	TMR02_CA_Handler          /*  85 */
	.long	TMR03_CA_Handler          /*  86 */
	.long	TMR04_CA_Handler          /*  87 */
	.long	TMR05_CA_Handler          /*  88 */
	.long	TMR06_CA_Handler          /*  89 */
	.long	TMR07_CA_Handler          /*  90 */
	.long	TMR10_CA_Handler          /*  91 */
	.long	TMR11_CA_Handler          /*  92 */
	.long	TMR12_CA_Handler          /*  93 */
	.long	TMR13_CA_Handler          /*  94 */
	.long	TMR14_CA_Handler          /*  95 */
	.long	TMR15_CA_Handler          /*  96 */
	.long	TMR00_Handler             /*  97 */
	.long	TMR01_Handler             /*  98 */
	.long	TMR02_Handler             /*  99 */
	.long	TMR03_Handler             /* 100 */
	.long	TMR04_Handler             /* 101 */
	.long	TMR05_Handler             /* 102 */
	.long	TMR06_Handler             /* 103 */
	.long	TMR07_Handler             /* 104 */
	.long	TMR10_Handler             /* 105 */
	.long	TMR11_Handler             /* 106 */
	.long	TMR12_Handler             /* 107 */
	.long	TMR13_Handler             /* 108 */
	.long	TMR14_Handler             /* 109 */
	.long	TMR15_Handler             /* 110 */
	.long	SIF0_COM_Handler          /* 111 */
	.long	SIF0_REC_Handler          /* 112 */
	.long	SIF1_COM_Handler          /* 113 */
	.long	SIF1_REC_Handler          /* 114 */
	.long	SIF2_COM_Handler          /* 115 */
	.long	SIF2_REC_Handler          /* 116 */
	.long	SIF3_COM_Handler          /* 117 */
	.long	SIF3_REC_Handler          /* 118 */
	.long	SIF4_COM_Handler          /* 119 */
	.long	SIF4_REC_Handler          /* 120 */
	.long	SIF5_COM_Handler          /* 121 */
	.long	SIF5_REC_Handler          /* 122 */
	.long	SIF6_COM_Handler          /* 123 */
	.long	SIF6_REC_Handler          /* 124 */
	.long	SIF_SBT_Handler           /* 125 */
	.long	DMA_ERR_Handler           /* 126 */
	.long	DMA0_Handler              /* 127 */
	.long	DMA1_Handler              /* 128 */
	.long	DMA2_Handler              /* 129 */
	.long	DMA3_Handler              /* 130 */
	.long	DMA4_Handler              /* 131 */
	.long	DMA5_Handler              /* 132 */
	.long	DMA6_Handler              /* 133 */
	.long	DMA7_Handler              /* 134 */
	.long	DMA_REQ_Handler           /* 135 */
	.long	FMC_Handler               /* 136 */
	.size	__Vectors, . - __Vectors

/* Flash options (swap sizes, FLOP_WDT, security key, hardware protection). FLOP_WDT[6:4] = 2 allows one write of WDTCTR1 after reset, which SystemInit needs to
 * stop the watchdog; FLOP_WDT[3:0] = 0xF selects its longest period. All other options keep the erased value. */
	.section .flash_option, "a"
	.align	2
	.globl	__flash_option
__flash_option:
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFAF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.size	__flash_option, . - __flash_option

	.text

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	ldr	r0, =__StackTop
	msr	msp, r0
/* Enable the FPU (CP10 and CP11 full access) before any compiled code runs. */
	ldr	r0, =0xE000ED88
	ldr	r1, [r0]
	orr	r1, r1, #(0xF << 20)
	str	r1, [r0]
	dsb
	isb
	ldr	r0, =0xE000ED08
	ldr	r1, =__Vectors
	str	r1, [r0]
/* Switch the data RAM ECC on and write the whole RAM once (the check bits are undefined after reset). */
	ldr	r0, =0x40005000
	ldr	r1, =0xA5C30001
	str	r1, [r0]
	dsb
	ldr	r2, =0x20000000
	ldr	r3, =0x20004000
	movs	r0, #0
	movs	r1, #0
.L_ram_init:
	strd	r0, r1, [r2], #8
	cmp	r2, r3
	blo	.L_ram_init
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
#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif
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
	.set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	EINT0_Handler
	def_irq_handler	EINT1_Handler
	def_irq_handler	EINT2_Handler
	def_irq_handler	EINT3_Handler
	def_irq_handler	EINT4_Handler
	def_irq_handler	EINT5_Handler
	def_irq_handler	EINT6_Handler
	def_irq_handler	EINT7_Handler
	def_irq_handler	EINT8_Handler
	def_irq_handler	EINT9_Handler
	def_irq_handler	EINT10_Handler
	def_irq_handler	EINT11_Handler
	def_irq_handler	EINT12_Handler
	def_irq_handler	EINT13_Handler
	def_irq_handler	EINT14_Handler
	def_irq_handler	EINT15_Handler
	def_irq_handler	EINT16_Handler
	def_irq_handler	EINT17_Handler
	def_irq_handler	EINT18_Handler
	def_irq_handler	EINT19_Handler
	def_irq_handler	EINT20_Handler
	def_irq_handler	EINT21_Handler
	def_irq_handler	EINT22_Handler
	def_irq_handler	EINT23_Handler
	def_irq_handler	EINT24_Handler
	def_irq_handler	CMP00_Handler
	def_irq_handler	CMP01_Handler
	def_irq_handler	CMP10_Handler
	def_irq_handler	CMP11_Handler
	def_irq_handler	LVD_Handler
	def_irq_handler	PROTECT_Handler
	def_irq_handler	ECC_ROM2_Handler
	def_irq_handler	ADC_ERR_Handler
	def_irq_handler	ADC0_A_Handler
	def_irq_handler	ADC0_B_Handler
	def_irq_handler	ADC1_A_Handler
	def_irq_handler	ADC1_B_Handler
	def_irq_handler	ADC2_A_Handler
	def_irq_handler	ADC2_B_Handler
	def_irq_handler	GPWM0_OF_Handler
	def_irq_handler	GPWM0_UF_Handler
	def_irq_handler	GPWM0_AD_Handler
	def_irq_handler	GPWM1_OF_Handler
	def_irq_handler	GPWM1_UF_Handler
	def_irq_handler	GPWM1_AD_Handler
	def_irq_handler	GPWM2_OF_Handler
	def_irq_handler	GPWM2_UF_Handler
	def_irq_handler	GPWM2_AD_Handler
	def_irq_handler	GPWM3_OF_Handler
	def_irq_handler	GPWM3_UF_Handler
	def_irq_handler	GPWM3_AD_Handler
	def_irq_handler	GPWM4_OF_Handler
	def_irq_handler	GPWM4_UF_Handler
	def_irq_handler	GPWM4_AD_Handler
	def_irq_handler	GPWM5_OF_Handler
	def_irq_handler	GPWM5_UF_Handler
	def_irq_handler	GPWM5_AD_Handler
	def_irq_handler	GPWM6_OF_Handler
	def_irq_handler	GPWM6_UF_Handler
	def_irq_handler	GPWM6_AD_Handler
	def_irq_handler	GPWM7_OF_Handler
	def_irq_handler	GPWM7_UF_Handler
	def_irq_handler	GPWM7_AD_Handler
	def_irq_handler	TMR0X_TOF_Handler
	def_irq_handler	TMR1X_TOF_Handler
	def_irq_handler	TMR00_CA_Handler
	def_irq_handler	TMR01_CA_Handler
	def_irq_handler	TMR02_CA_Handler
	def_irq_handler	TMR03_CA_Handler
	def_irq_handler	TMR04_CA_Handler
	def_irq_handler	TMR05_CA_Handler
	def_irq_handler	TMR06_CA_Handler
	def_irq_handler	TMR07_CA_Handler
	def_irq_handler	TMR10_CA_Handler
	def_irq_handler	TMR11_CA_Handler
	def_irq_handler	TMR12_CA_Handler
	def_irq_handler	TMR13_CA_Handler
	def_irq_handler	TMR14_CA_Handler
	def_irq_handler	TMR15_CA_Handler
	def_irq_handler	TMR00_Handler
	def_irq_handler	TMR01_Handler
	def_irq_handler	TMR02_Handler
	def_irq_handler	TMR03_Handler
	def_irq_handler	TMR04_Handler
	def_irq_handler	TMR05_Handler
	def_irq_handler	TMR06_Handler
	def_irq_handler	TMR07_Handler
	def_irq_handler	TMR10_Handler
	def_irq_handler	TMR11_Handler
	def_irq_handler	TMR12_Handler
	def_irq_handler	TMR13_Handler
	def_irq_handler	TMR14_Handler
	def_irq_handler	TMR15_Handler
	def_irq_handler	SIF0_COM_Handler
	def_irq_handler	SIF0_REC_Handler
	def_irq_handler	SIF1_COM_Handler
	def_irq_handler	SIF1_REC_Handler
	def_irq_handler	SIF2_COM_Handler
	def_irq_handler	SIF2_REC_Handler
	def_irq_handler	SIF3_COM_Handler
	def_irq_handler	SIF3_REC_Handler
	def_irq_handler	SIF4_COM_Handler
	def_irq_handler	SIF4_REC_Handler
	def_irq_handler	SIF5_COM_Handler
	def_irq_handler	SIF5_REC_Handler
	def_irq_handler	SIF6_COM_Handler
	def_irq_handler	SIF6_REC_Handler
	def_irq_handler	SIF_SBT_Handler
	def_irq_handler	DMA_ERR_Handler
	def_irq_handler	DMA0_Handler
	def_irq_handler	DMA1_Handler
	def_irq_handler	DMA2_Handler
	def_irq_handler	DMA3_Handler
	def_irq_handler	DMA4_Handler
	def_irq_handler	DMA5_Handler
	def_irq_handler	DMA6_Handler
	def_irq_handler	DMA7_Handler
	def_irq_handler	DMA_REQ_Handler
	def_irq_handler	FMC_Handler

	.end
