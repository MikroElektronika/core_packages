/* Note: MikroE startup for KM1M7BF03M (NUVOTON KM1M7): CMSIS 5 GCC startup with the vector table of
 * startup_KM1M7A.s (Nuvoton NuMicroM7_DFP), generated for MikroE implementation.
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
	.long	CMP00_Handler             /*  36 */
	.long	CMP01_Handler             /*  37 */
	.long	CMP10_Handler             /*  38 */
	.long	CMP11_Handler             /*  39 */
	.long	CMP20_Handler             /*  40 */
	.long	CMP21_Handler             /*  41 */
	.long	CMP30_Handler             /*  42 */
	.long	CMP31_Handler             /*  43 */
	.long	CMP40_Handler             /*  44 */
	.long	CMP41_Handler             /*  45 */
	.long	LVD_Handler               /*  46 */
	.long	PROTECT_Handler           /*  47 */
	.long	ECC_ROM2_Handler          /*  48 */
	.long	ECC_ROM1_Handler          /*  49 */
	.long	ECC_RAM1_Handler          /*  50 */
	.long	ADC_ERR_Handler           /*  51 */
	.long	ADC0_A_Handler            /*  52 */
	.long	ADC0_B_Handler            /*  53 */
	.long	ADC1_A_Handler            /*  54 */
	.long	ADC1_B_Handler            /*  55 */
	.long	ADC2_A_Handler            /*  56 */
	.long	ADC2_B_Handler            /*  57 */
	.long	0                         /*  58 */
	.long	0                         /*  59 */
	.long	GPWM0_OF_Handler          /*  60 */
	.long	GPWM0_UF_Handler          /*  61 */
	.long	GPWM0_AD_Handler          /*  62 */
	.long	GPWM1_OF_Handler          /*  63 */
	.long	GPWM1_UF_Handler          /*  64 */
	.long	GPWM1_AD_Handler          /*  65 */
	.long	GPWM2_OF_Handler          /*  66 */
	.long	GPWM2_UF_Handler          /*  67 */
	.long	GPWM2_AD_Handler          /*  68 */
	.long	GPWM3_OF_Handler          /*  69 */
	.long	GPWM3_UF_Handler          /*  70 */
	.long	GPWM3_AD_Handler          /*  71 */
	.long	GPWM4_OF_Handler          /*  72 */
	.long	GPWM4_UF_Handler          /*  73 */
	.long	GPWM4_AD_Handler          /*  74 */
	.long	GPWM5_OF_Handler          /*  75 */
	.long	GPWM5_UF_Handler          /*  76 */
	.long	GPWM5_AD_Handler          /*  77 */
	.long	GPWM6_OF_Handler          /*  78 */
	.long	GPWM6_UF_Handler          /*  79 */
	.long	GPWM6_AD_Handler          /*  80 */
	.long	GPWM7_OF_Handler          /*  81 */
	.long	GPWM7_UF_Handler          /*  82 */
	.long	GPWM7_AD_Handler          /*  83 */
	.long	GPWM8_OF_Handler          /*  84 */
	.long	GPWM8_UF_Handler          /*  85 */
	.long	GPWM8_AD_Handler          /*  86 */
	.long	GPWM9_OF_Handler          /*  87 */
	.long	GPWM9_UF_Handler          /*  88 */
	.long	GPWM9_AD_Handler          /*  89 */
	.long	GPWMA_OF_Handler          /*  90 */
	.long	GPWMA_UF_Handler          /*  91 */
	.long	GPWMA_AD_Handler          /*  92 */
	.long	GPWMB_OF_Handler          /*  93 */
	.long	GPWMB_UF_Handler          /*  94 */
	.long	GPWMB_AD_Handler          /*  95 */
	.long	TMR_TOF_Handler           /*  96 */
	.long	TMR20_CA_Handler          /*  97 */
	.long	TMR21_CA_Handler          /*  98 */
	.long	TMR22_CA_Handler          /*  99 */
	.long	TMR23_CA_Handler          /* 100 */
	.long	TMR24_CA_Handler          /* 101 */
	.long	TMR25_CA_Handler          /* 102 */
	.long	TMR20_Handler             /* 103 */
	.long	TMR21_Handler             /* 104 */
	.long	TMR22_Handler             /* 105 */
	.long	TMR23_Handler             /* 106 */
	.long	TMR24_Handler             /* 107 */
	.long	TMR25_Handler             /* 108 */
	.long	TMR0_Handler              /* 109 */
	.long	TMR1_Handler              /* 110 */
	.long	TMR2_Handler              /* 111 */
	.long	TMR3_Handler              /* 112 */
	.long	TMR4_Handler              /* 113 */
	.long	TMR5_Handler              /* 114 */
	.long	TMR6_Handler              /* 115 */
	.long	TMR7_Handler              /* 116 */
	.long	TMR8_Handler              /* 117 */
	.long	TMR9_Handler              /* 118 */
	.long	TMR10_Handler             /* 119 */
	.long	TMR11_Handler             /* 120 */
	.long	TMR12_Handler             /* 121 */
	.long	TMR13_Handler             /* 122 */
	.long	0                         /* 123 */
	.long	0                         /* 124 */
	.long	0                         /* 125 */
	.long	0                         /* 126 */
	.long	SIF0_Handler              /* 127 */
	.long	SIF1_COM_Handler          /* 128 */
	.long	SIF1_SBT_Handler          /* 129 */
	.long	0                         /* 130 */
	.long	SIF2_COM_Handler          /* 131 */
	.long	SIF2_SBT_Handler          /* 132 */
	.long	SIF3_COM_Handler          /* 133 */
	.long	SIF3_SBT_Handler          /* 134 */
	.long	SIF4_COM_Handler          /* 135 */
	.long	SIF4_SBT_Handler          /* 136 */
	.long	SIF5_COM_Handler          /* 137 */
	.long	SIF5_SBT_Handler          /* 138 */
	.long	SIF6_COM_Handler          /* 139 */
	.long	SIF6_SBT_Handler          /* 140 */
	.long	SIF7_COM_Handler          /* 141 */
	.long	SIF7_REC_Handler          /* 142 */
	.long	0                         /* 143 */
	.long	0                         /* 144 */
	.long	0                         /* 145 */
	.long	0                         /* 146 */
	.long	0                         /* 147 */
	.long	0                         /* 148 */
	.long	SMBUS_WUP_Handler         /* 149 */
	.long	SMBUS_TOUT_Handler        /* 150 */
	.long	SMBUS_COM_Handler         /* 151 */
	.long	CAN0_0_Handler            /* 152 */
	.long	CAN0_1_Handler            /* 153 */
	.long	CAN1_0_Handler            /* 154 */
	.long	CAN1_1_Handler            /* 155 */
	.long	CAN_ECC_Handler           /* 156 */
	.long	0                         /* 157 */
	.long	0                         /* 158 */
	.long	0                         /* 159 */
	.long	DMA_ERR_Handler           /* 160 */
	.long	DMA0_8_Handler            /* 161 */
	.long	DMA1_9_Handler            /* 162 */
	.long	DMA2_10_Handler           /* 163 */
	.long	DMA3_11_Handler           /* 164 */
	.long	DMA4_12_Handler           /* 165 */
	.long	DMA5_13_Handler           /* 166 */
	.long	DMA6_14_Handler           /* 167 */
	.long	DMA7_15_Handler           /* 168 */
	.long	DMA_REQ0_Handler          /* 169 */
	.long	DMA_REQ8_Handler          /* 170 */
	.long	FMC_Handler               /* 171 */
	.size	__Vectors, . - __Vectors

/* Flash options (FLOP_WDT, security key, hardware protection). FLOP_WDT[6:4] = 2 allows one write of WDTCTR1 after reset, which SystemInit needs to
 * stop the watchdog; FLOP_WDT[3:0] = 0xF selects its longest period. All other options keep the erased value. */
	.section .flash_option, "a"
	.align	2
	.globl	__flash_option
__flash_option:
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
/* DTCM: allow the write of DTCMCR, enable the TCM with read-modify-write and retry, switch the ECC on and
 * write the whole memory once (the check bits are undefined after reset). */
	ldr	r0, =0x40002010
	ldr	r1, [r0]
	bic	r1, r1, #2
	ldr	r2, =0xC5A30000
	orr	r1, r1, r2
	str	r1, [r0]
	dsb
	ldr	r3, =0xE000EF94
	ldr	r1, [r3]
	orr	r1, r1, #7
	str	r1, [r3]
	dsb
	isb
	ldr	r1, [r0]
	orr	r1, r1, #2
	orr	r1, r1, r2
	str	r1, [r0]
	ldr	r0, =0x40005000
	ldr	r1, =0x3CA50001
	str	r1, [r0]
	dsb
	ldr	r2, =0x20000000
	ldr	r3, =0x2000C000
	movs	r0, #0
	movs	r1, #0
.L_dtcm_init:
	strd	r0, r1, [r2], #8
	cmp	r2, r3
	blo	.L_dtcm_init
/* ITCM: allow the write of ITCMCR, enable the TCM with read-modify-write and retry, switch the ECC on and
 * write the whole memory once (the check bits are undefined after reset). */
	ldr	r0, =0x40002010
	ldr	r1, [r0]
	bic	r1, r1, #1
	ldr	r2, =0xC5A30000
	orr	r1, r1, r2
	str	r1, [r0]
	dsb
	ldr	r3, =0xE000EF90
	ldr	r1, [r3]
	orr	r1, r1, #7
	str	r1, [r3]
	dsb
	isb
	ldr	r1, [r0]
	orr	r1, r1, #1
	orr	r1, r1, r2
	str	r1, [r0]
	ldr	r0, =0x40005030
	ldr	r1, =0xA5C30001
	str	r1, [r0]
	dsb
	ldr	r2, =0x00000000
	ldr	r3, =0x00010000
	movs	r0, #0
	movs	r1, #0
.L_itcm_init:
	strd	r0, r1, [r2], #8
	cmp	r2, r3
	blo	.L_itcm_init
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
	def_irq_handler	CMP00_Handler
	def_irq_handler	CMP01_Handler
	def_irq_handler	CMP10_Handler
	def_irq_handler	CMP11_Handler
	def_irq_handler	CMP20_Handler
	def_irq_handler	CMP21_Handler
	def_irq_handler	CMP30_Handler
	def_irq_handler	CMP31_Handler
	def_irq_handler	CMP40_Handler
	def_irq_handler	CMP41_Handler
	def_irq_handler	LVD_Handler
	def_irq_handler	PROTECT_Handler
	def_irq_handler	ECC_ROM2_Handler
	def_irq_handler	ECC_ROM1_Handler
	def_irq_handler	ECC_RAM1_Handler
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
	def_irq_handler	GPWM8_OF_Handler
	def_irq_handler	GPWM8_UF_Handler
	def_irq_handler	GPWM8_AD_Handler
	def_irq_handler	GPWM9_OF_Handler
	def_irq_handler	GPWM9_UF_Handler
	def_irq_handler	GPWM9_AD_Handler
	def_irq_handler	GPWMA_OF_Handler
	def_irq_handler	GPWMA_UF_Handler
	def_irq_handler	GPWMA_AD_Handler
	def_irq_handler	GPWMB_OF_Handler
	def_irq_handler	GPWMB_UF_Handler
	def_irq_handler	GPWMB_AD_Handler
	def_irq_handler	TMR_TOF_Handler
	def_irq_handler	TMR20_CA_Handler
	def_irq_handler	TMR21_CA_Handler
	def_irq_handler	TMR22_CA_Handler
	def_irq_handler	TMR23_CA_Handler
	def_irq_handler	TMR24_CA_Handler
	def_irq_handler	TMR25_CA_Handler
	def_irq_handler	TMR20_Handler
	def_irq_handler	TMR21_Handler
	def_irq_handler	TMR22_Handler
	def_irq_handler	TMR23_Handler
	def_irq_handler	TMR24_Handler
	def_irq_handler	TMR25_Handler
	def_irq_handler	TMR0_Handler
	def_irq_handler	TMR1_Handler
	def_irq_handler	TMR2_Handler
	def_irq_handler	TMR3_Handler
	def_irq_handler	TMR4_Handler
	def_irq_handler	TMR5_Handler
	def_irq_handler	TMR6_Handler
	def_irq_handler	TMR7_Handler
	def_irq_handler	TMR8_Handler
	def_irq_handler	TMR9_Handler
	def_irq_handler	TMR10_Handler
	def_irq_handler	TMR11_Handler
	def_irq_handler	TMR12_Handler
	def_irq_handler	TMR13_Handler
	def_irq_handler	SIF0_Handler
	def_irq_handler	SIF1_COM_Handler
	def_irq_handler	SIF1_SBT_Handler
	def_irq_handler	SIF2_COM_Handler
	def_irq_handler	SIF2_SBT_Handler
	def_irq_handler	SIF3_COM_Handler
	def_irq_handler	SIF3_SBT_Handler
	def_irq_handler	SIF4_COM_Handler
	def_irq_handler	SIF4_SBT_Handler
	def_irq_handler	SIF5_COM_Handler
	def_irq_handler	SIF5_SBT_Handler
	def_irq_handler	SIF6_COM_Handler
	def_irq_handler	SIF6_SBT_Handler
	def_irq_handler	SIF7_COM_Handler
	def_irq_handler	SIF7_REC_Handler
	def_irq_handler	SMBUS_WUP_Handler
	def_irq_handler	SMBUS_TOUT_Handler
	def_irq_handler	SMBUS_COM_Handler
	def_irq_handler	CAN0_0_Handler
	def_irq_handler	CAN0_1_Handler
	def_irq_handler	CAN1_0_Handler
	def_irq_handler	CAN1_1_Handler
	def_irq_handler	CAN_ECC_Handler
	def_irq_handler	DMA_ERR_Handler
	def_irq_handler	DMA0_8_Handler
	def_irq_handler	DMA1_9_Handler
	def_irq_handler	DMA2_10_Handler
	def_irq_handler	DMA3_11_Handler
	def_irq_handler	DMA4_12_Handler
	def_irq_handler	DMA5_13_Handler
	def_irq_handler	DMA6_14_Handler
	def_irq_handler	DMA7_15_Handler
	def_irq_handler	DMA_REQ0_Handler
	def_irq_handler	DMA_REQ8_Handler
	def_irq_handler	FMC_Handler

	.end
