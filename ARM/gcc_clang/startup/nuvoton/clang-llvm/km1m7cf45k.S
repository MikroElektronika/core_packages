/* Note: MikroE startup for KM1M7CF45K (NUVOTON KM1M7): CMSIS 5 GCC startup with the vector table of
 * startup_KM1M7C.s (Nuvoton NuMicroM7_DFP), generated for MikroE implementation.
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
	.long	CMP00_Handler             /*  32 */
	.long	CMP01_Handler             /*  33 */
	.long	CMP10_Handler             /*  34 */
	.long	CMP11_Handler             /*  35 */
	.long	CMP20_Handler             /*  36 */
	.long	CMP21_Handler             /*  37 */
	.long	CMP30_Handler             /*  38 */
	.long	CMP31_Handler             /*  39 */
	.long	0                         /*  40 */
	.long	0                         /*  41 */
	.long	0                         /*  42 */
	.long	0                         /*  43 */
	.long	0                         /*  44 */
	.long	0                         /*  45 */
	.long	LVD_Handler               /*  46 */
	.long	PROTECT_Handler           /*  47 */
	.long	ECC_ROM2_Handler          /*  48 */
	.long	0                         /*  49 */
	.long	ECC_RAM1_Handler          /*  50 */
	.long	ADC_ERR_Handler           /*  51 */
	.long	ADC0_A_Handler            /*  52 */
	.long	ADC0_B_Handler            /*  53 */
	.long	ADC1_A_Handler            /*  54 */
	.long	ADC1_B_Handler            /*  55 */
	.long	ADC2_A_Handler            /*  56 */
	.long	ADC2_B_Handler            /*  57 */
	.long	ZPWM_Handler              /*  58 */
	.long	0                         /*  59 */
	.long	ZPWM0_OF_Handler          /*  60 */
	.long	ZPWM0_UF_Handler          /*  61 */
	.long	ZPWM0_AD_Handler          /*  62 */
	.long	ZPWM1_OF_Handler          /*  63 */
	.long	ZPWM1_UF_Handler          /*  64 */
	.long	ZPWM1_AD_Handler          /*  65 */
	.long	ZPWM2_OF_Handler          /*  66 */
	.long	ZPWM2_UF_Handler          /*  67 */
	.long	ZPWM2_AD_Handler          /*  68 */
	.long	ZPWM3_OF_Handler          /*  69 */
	.long	ZPWM3_UF_Handler          /*  70 */
	.long	ZPWM3_AD_Handler          /*  71 */
	.long	ZPWM4_OF_Handler          /*  72 */
	.long	ZPWM4_UF_Handler          /*  73 */
	.long	ZPWM4_AD_Handler          /*  74 */
	.long	ZPWM5_OF_Handler          /*  75 */
	.long	ZPWM5_UF_Handler          /*  76 */
	.long	ZPWM5_AD_Handler          /*  77 */
	.long	ZPWM6_OF_Handler          /*  78 */
	.long	ZPWM6_UF_Handler          /*  79 */
	.long	ZPWM6_AD_Handler          /*  80 */
	.long	ZPWM7_OF_Handler          /*  81 */
	.long	ZPWM7_UF_Handler          /*  82 */
	.long	ZPWM7_AD_Handler          /*  83 */
	.long	ADC0_PRE_A_Handler        /*  84 */
	.long	ADC0_PRE_B_Handler        /*  85 */
	.long	ADC0_ADD_A1_Handler       /*  86 */
	.long	ADC0_ADD_A2_Handler       /*  87 */
	.long	ADC0_ADD_A3_Handler       /*  88 */
	.long	ADC0_ADD_B_Handler        /*  89 */
	.long	ADC1_PRE_A_Handler        /*  90 */
	.long	ADC1_PRE_B_Handler        /*  91 */
	.long	ADC1_ADD_A1_Handler       /*  92 */
	.long	ADC1_ADD_A2_Handler       /*  93 */
	.long	ADC1_ADD_A3_Handler       /*  94 */
	.long	ADC1_ADD_B_Handler        /*  95 */
	.long	ADC2_PRE_A_Handler        /*  96 */
	.long	ADC2_PRE_B_Handler        /*  97 */
	.long	ADC2_ADD_A1_Handler       /*  98 */
	.long	ADC2_ADD_A2_Handler       /*  99 */
	.long	ADC2_ADD_A3_Handler       /* 100 */
	.long	ADC2_ADD_B_Handler        /* 101 */
	.long	0                         /* 102 */
	.long	0                         /* 103 */
	.long	0                         /* 104 */
	.long	0                         /* 105 */
	.long	CLK_PLL_PE_Handler        /* 106 */
	.long	0                         /* 107 */
	.long	0                         /* 108 */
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
	.long	RTC_CYCLE_Handler         /* 123 */
	.long	RTC_ALARM_Handler         /* 124 */
	.long	0                         /* 125 */
	.long	0                         /* 126 */
	.long	SIF0_COM_Handler          /* 127 */
	.long	SIF0_REC_Handler          /* 128 */
	.long	SIF1_COM_Handler          /* 129 */
	.long	SIF1_REC_Handler          /* 130 */
	.long	SIF2_COM_Handler          /* 131 */
	.long	SIF2_SBT_Handler          /* 132 */
	.long	SIF3_COM_Handler          /* 133 */
	.long	SIF3_SBT_Handler          /* 134 */
	.long	SIF4_COM_Handler          /* 135 */
	.long	SIF4_SBT_Handler          /* 136 */
	.long	SIF5_COM_Handler          /* 137 */
	.long	SIF5_SBT_Handler          /* 138 */
	.long	0                         /* 139 */
	.long	SIF6_COM_Handler          /* 140 */
	.long	SIF6_REC_Handler          /* 141 */
	.long	SMBI2C_COM_Handler        /* 142 */
	.long	SMBI2C_STANDBY_Handler    /* 143 */
	.long	SIF0_DMA_Handler          /* 144 */
	.long	SIF1_DMA_Handler          /* 145 */
	.long	SMBI2C_DMA_Handler        /* 146 */
	.long	0                         /* 147 */
	.long	0                         /* 148 */
	.long	0                         /* 149 */
	.long	0                         /* 150 */
	.long	0                         /* 151 */
	.long	CAN0_Handler              /* 152 */
	.long	CAN1_Handler              /* 153 */
	.long	0                         /* 154 */
	.long	0                         /* 155 */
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
	.long	0                         /* 172 */
	.long	TRNG_DONE_Handler         /* 173 */
	.long	TRNG_ERR_Handler          /* 174 */
	.long	CRYPTO_Handler            /* 175 */
	.long	0                         /* 176 */
	.long	0                         /* 177 */
	.long	0                         /* 178 */
	.long	0                         /* 179 */
	.long	SIF0_BUF_EMP_Handler      /* 180 */
	.long	SIF0_REC_DONE_Handler     /* 181 */
	.long	SIF0_FIFO_TX_Handler      /* 182 */
	.long	SIF0_FIFO_REC_Handler     /* 183 */
	.long	SIF0_FIFO_ERR_Handler     /* 184 */
	.long	SIF1_BUF_EMP_Handler      /* 185 */
	.long	SIF1_REC_DONE_Handler     /* 186 */
	.long	SIF1_FIFO_TX_Handler      /* 187 */
	.long	SIF1_FIFO_REC_Handler     /* 188 */
	.long	SIF1_FIFO_ERR_Handler     /* 189 */
	.long	0                         /* 190 */
	.long	0                         /* 191 */
	.long	0                         /* 192 */
	.long	0                         /* 193 */
	.long	0                         /* 194 */
	.long	0                         /* 195 */
	.long	ZPWM8_OF_Handler          /* 196 */
	.long	ZPWM8_UF_Handler          /* 197 */
	.long	ZPWM8_AD_Handler          /* 198 */
	.long	ZPWM9_OF_Handler          /* 199 */
	.long	ZPWM9_UF_Handler          /* 200 */
	.long	ZPWM9_AD_Handler          /* 201 */
	.long	ZPWMA_OF_Handler          /* 202 */
	.long	ZPWMA_UF_Handler          /* 203 */
	.long	ZPWMA_AD_Handler          /* 204 */
	.long	ZPWMB_OF_Handler          /* 205 */
	.long	ZPWMB_UF_Handler          /* 206 */
	.long	ZPWMB_AD_Handler          /* 207 */
	.long	ZPWMC_OF_Handler          /* 208 */
	.long	ZPWMC_UF_Handler          /* 209 */
	.long	ZPWMC_AD_Handler          /* 210 */
	.long	0                         /* 211 */
	.long	0                         /* 212 */
	.long	0                         /* 213 */
	.long	0                         /* 214 */
	.long	0                         /* 215 */
	.long	ADC3_A_Handler            /* 216 */
	.long	ADC3_B_Handler            /* 217 */
	.long	ADC3_PRE_A_Handler        /* 218 */
	.long	ADC3_PRE_B_Handler        /* 219 */
	.long	ADC3_ADD_A1_Handler       /* 220 */
	.long	ADC3_ADD_A2_Handler       /* 221 */
	.long	ADC3_ADD_A3_Handler       /* 222 */
	.long	ADC3_ADD_B_Handler        /* 223 */
	.long	ADC4_A_Handler            /* 224 */
	.long	ADC4_B_Handler            /* 225 */
	.long	ADC4_PRE_A_Handler        /* 226 */
	.long	ADC4_PRE_B_Handler        /* 227 */
	.long	ADC4_ADD_A1_Handler       /* 228 */
	.long	ADC4_ADD_A2_Handler       /* 229 */
	.long	ADC4_ADD_A3_Handler       /* 230 */
	.long	ADC4_ADD_B_Handler        /* 231 */
	.size	__Vectors, . - __Vectors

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
	ldr	r3, =0x20010000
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
	def_irq_handler	CMP00_Handler
	def_irq_handler	CMP01_Handler
	def_irq_handler	CMP10_Handler
	def_irq_handler	CMP11_Handler
	def_irq_handler	CMP20_Handler
	def_irq_handler	CMP21_Handler
	def_irq_handler	CMP30_Handler
	def_irq_handler	CMP31_Handler
	def_irq_handler	LVD_Handler
	def_irq_handler	PROTECT_Handler
	def_irq_handler	ECC_ROM2_Handler
	def_irq_handler	ECC_RAM1_Handler
	def_irq_handler	ADC_ERR_Handler
	def_irq_handler	ADC0_A_Handler
	def_irq_handler	ADC0_B_Handler
	def_irq_handler	ADC1_A_Handler
	def_irq_handler	ADC1_B_Handler
	def_irq_handler	ADC2_A_Handler
	def_irq_handler	ADC2_B_Handler
	def_irq_handler	ZPWM_Handler
	def_irq_handler	ZPWM0_OF_Handler
	def_irq_handler	ZPWM0_UF_Handler
	def_irq_handler	ZPWM0_AD_Handler
	def_irq_handler	ZPWM1_OF_Handler
	def_irq_handler	ZPWM1_UF_Handler
	def_irq_handler	ZPWM1_AD_Handler
	def_irq_handler	ZPWM2_OF_Handler
	def_irq_handler	ZPWM2_UF_Handler
	def_irq_handler	ZPWM2_AD_Handler
	def_irq_handler	ZPWM3_OF_Handler
	def_irq_handler	ZPWM3_UF_Handler
	def_irq_handler	ZPWM3_AD_Handler
	def_irq_handler	ZPWM4_OF_Handler
	def_irq_handler	ZPWM4_UF_Handler
	def_irq_handler	ZPWM4_AD_Handler
	def_irq_handler	ZPWM5_OF_Handler
	def_irq_handler	ZPWM5_UF_Handler
	def_irq_handler	ZPWM5_AD_Handler
	def_irq_handler	ZPWM6_OF_Handler
	def_irq_handler	ZPWM6_UF_Handler
	def_irq_handler	ZPWM6_AD_Handler
	def_irq_handler	ZPWM7_OF_Handler
	def_irq_handler	ZPWM7_UF_Handler
	def_irq_handler	ZPWM7_AD_Handler
	def_irq_handler	ADC0_PRE_A_Handler
	def_irq_handler	ADC0_PRE_B_Handler
	def_irq_handler	ADC0_ADD_A1_Handler
	def_irq_handler	ADC0_ADD_A2_Handler
	def_irq_handler	ADC0_ADD_A3_Handler
	def_irq_handler	ADC0_ADD_B_Handler
	def_irq_handler	ADC1_PRE_A_Handler
	def_irq_handler	ADC1_PRE_B_Handler
	def_irq_handler	ADC1_ADD_A1_Handler
	def_irq_handler	ADC1_ADD_A2_Handler
	def_irq_handler	ADC1_ADD_A3_Handler
	def_irq_handler	ADC1_ADD_B_Handler
	def_irq_handler	ADC2_PRE_A_Handler
	def_irq_handler	ADC2_PRE_B_Handler
	def_irq_handler	ADC2_ADD_A1_Handler
	def_irq_handler	ADC2_ADD_A2_Handler
	def_irq_handler	ADC2_ADD_A3_Handler
	def_irq_handler	ADC2_ADD_B_Handler
	def_irq_handler	CLK_PLL_PE_Handler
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
	def_irq_handler	RTC_CYCLE_Handler
	def_irq_handler	RTC_ALARM_Handler
	def_irq_handler	SIF0_COM_Handler
	def_irq_handler	SIF0_REC_Handler
	def_irq_handler	SIF1_COM_Handler
	def_irq_handler	SIF1_REC_Handler
	def_irq_handler	SIF2_COM_Handler
	def_irq_handler	SIF2_SBT_Handler
	def_irq_handler	SIF3_COM_Handler
	def_irq_handler	SIF3_SBT_Handler
	def_irq_handler	SIF4_COM_Handler
	def_irq_handler	SIF4_SBT_Handler
	def_irq_handler	SIF5_COM_Handler
	def_irq_handler	SIF5_SBT_Handler
	def_irq_handler	SIF6_COM_Handler
	def_irq_handler	SIF6_REC_Handler
	def_irq_handler	SMBI2C_COM_Handler
	def_irq_handler	SMBI2C_STANDBY_Handler
	def_irq_handler	SIF0_DMA_Handler
	def_irq_handler	SIF1_DMA_Handler
	def_irq_handler	SMBI2C_DMA_Handler
	def_irq_handler	CAN0_Handler
	def_irq_handler	CAN1_Handler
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
	def_irq_handler	TRNG_DONE_Handler
	def_irq_handler	TRNG_ERR_Handler
	def_irq_handler	CRYPTO_Handler
	def_irq_handler	SIF0_BUF_EMP_Handler
	def_irq_handler	SIF0_REC_DONE_Handler
	def_irq_handler	SIF0_FIFO_TX_Handler
	def_irq_handler	SIF0_FIFO_REC_Handler
	def_irq_handler	SIF0_FIFO_ERR_Handler
	def_irq_handler	SIF1_BUF_EMP_Handler
	def_irq_handler	SIF1_REC_DONE_Handler
	def_irq_handler	SIF1_FIFO_TX_Handler
	def_irq_handler	SIF1_FIFO_REC_Handler
	def_irq_handler	SIF1_FIFO_ERR_Handler
	def_irq_handler	ZPWM8_OF_Handler
	def_irq_handler	ZPWM8_UF_Handler
	def_irq_handler	ZPWM8_AD_Handler
	def_irq_handler	ZPWM9_OF_Handler
	def_irq_handler	ZPWM9_UF_Handler
	def_irq_handler	ZPWM9_AD_Handler
	def_irq_handler	ZPWMA_OF_Handler
	def_irq_handler	ZPWMA_UF_Handler
	def_irq_handler	ZPWMA_AD_Handler
	def_irq_handler	ZPWMB_OF_Handler
	def_irq_handler	ZPWMB_UF_Handler
	def_irq_handler	ZPWMB_AD_Handler
	def_irq_handler	ZPWMC_OF_Handler
	def_irq_handler	ZPWMC_UF_Handler
	def_irq_handler	ZPWMC_AD_Handler
	def_irq_handler	ADC3_A_Handler
	def_irq_handler	ADC3_B_Handler
	def_irq_handler	ADC3_PRE_A_Handler
	def_irq_handler	ADC3_PRE_B_Handler
	def_irq_handler	ADC3_ADD_A1_Handler
	def_irq_handler	ADC3_ADD_A2_Handler
	def_irq_handler	ADC3_ADD_A3_Handler
	def_irq_handler	ADC3_ADD_B_Handler
	def_irq_handler	ADC4_A_Handler
	def_irq_handler	ADC4_B_Handler
	def_irq_handler	ADC4_PRE_A_Handler
	def_irq_handler	ADC4_PRE_B_Handler
	def_irq_handler	ADC4_ADD_A1_Handler
	def_irq_handler	ADC4_ADD_A2_Handler
	def_irq_handler	ADC4_ADD_A3_Handler
	def_irq_handler	ADC4_ADD_B_Handler

	.end
