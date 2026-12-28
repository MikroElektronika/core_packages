/* Note: MikroE startup for S32K348NHT1VPCS (M7, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the S32K3xx data sheet and NXP S32K3 linker scripts (generated for MikroE implementation). */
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
	.long	0x00000000                /*   7 Reserved */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	INT0_IRQHandler           /*  16 */
	.long	INT1_IRQHandler           /*  17 */
	.long	INT2_IRQHandler           /*  18 */
	.long	INT3_IRQHandler           /*  19 */
	.long	DMATCD0_IRQHandler        /*  20 */
	.long	DMATCD1_IRQHandler        /*  21 */
	.long	DMATCD2_IRQHandler        /*  22 */
	.long	DMATCD3_IRQHandler        /*  23 */
	.long	DMATCD4_IRQHandler        /*  24 */
	.long	DMATCD5_IRQHandler        /*  25 */
	.long	DMATCD6_IRQHandler        /*  26 */
	.long	DMATCD7_IRQHandler        /*  27 */
	.long	DMATCD8_IRQHandler        /*  28 */
	.long	DMATCD9_IRQHandler        /*  29 */
	.long	DMATCD10_IRQHandler       /*  30 */
	.long	DMATCD11_IRQHandler       /*  31 */
	.long	DMATCD12_IRQHandler       /*  32 */
	.long	DMATCD13_IRQHandler       /*  33 */
	.long	DMATCD14_IRQHandler       /*  34 */
	.long	DMATCD15_IRQHandler       /*  35 */
	.long	DMATCD16_IRQHandler       /*  36 */
	.long	DMATCD17_IRQHandler       /*  37 */
	.long	DMATCD18_IRQHandler       /*  38 */
	.long	DMATCD19_IRQHandler       /*  39 */
	.long	DMATCD20_IRQHandler       /*  40 */
	.long	DMATCD21_IRQHandler       /*  41 */
	.long	DMATCD22_IRQHandler       /*  42 */
	.long	DMATCD23_IRQHandler       /*  43 */
	.long	DMATCD24_IRQHandler       /*  44 */
	.long	DMATCD25_IRQHandler       /*  45 */
	.long	DMATCD26_IRQHandler       /*  46 */
	.long	DMATCD27_IRQHandler       /*  47 */
	.long	DMATCD28_IRQHandler       /*  48 */
	.long	DMATCD29_IRQHandler       /*  49 */
	.long	DMATCD30_IRQHandler       /*  50 */
	.long	DMATCD31_IRQHandler       /*  51 */
	.long	ERM_0_IRQHandler          /*  52 */
	.long	ERM_1_IRQHandler          /*  53 */
	.long	MCM_IRQHandler            /*  54 */
	.long	STM0_IRQHandler           /*  55 */
	.long	STM1_IRQHandler           /*  56 */
	.long	STM2_IRQHandler           /*  57 */
	.long	SWT0_IRQHandler           /*  58 */
	.long	SWT1_IRQHandler           /*  59 */
	.long	SWT2_IRQHandler           /*  60 */
	.long	CTI0_IRQHandler           /*  61 */
	.long	CTI1_IRQHandler           /*  62 */
	.long	0x00000000                /*  63 Reserved */
	.long	FLASH_0_IRQHandler        /*  64 */
	.long	FLASH_1_IRQHandler        /*  65 */
	.long	FLASH_2_IRQHandler        /*  66 */
	.long	RGM_IRQHandler            /*  67 */
	.long	PMC_IRQHandler            /*  68 */
	.long	SIUL_0_IRQHandler         /*  69 */
	.long	SIUL_1_IRQHandler         /*  70 */
	.long	SIUL_2_IRQHandler         /*  71 */
	.long	SIUL_3_IRQHandler         /*  72 */
	.long	0x00000000                /*  73 Reserved */
	.long	0x00000000                /*  74 Reserved */
	.long	0x00000000                /*  75 Reserved */
	.long	0x00000000                /*  76 Reserved */
	.long	EMIOS0_0_IRQHandler       /*  77 */
	.long	EMIOS0_1_IRQHandler       /*  78 */
	.long	EMIOS0_2_IRQHandler       /*  79 */
	.long	EMIOS0_3_IRQHandler       /*  80 */
	.long	EMIOS0_4_IRQHandler       /*  81 */
	.long	EMIOS0_5_IRQHandler       /*  82 */
	.long	0x00000000                /*  83 Reserved */
	.long	0x00000000                /*  84 Reserved */
	.long	EMIOS1_0_IRQHandler       /*  85 */
	.long	EMIOS1_1_IRQHandler       /*  86 */
	.long	EMIOS1_2_IRQHandler       /*  87 */
	.long	EMIOS1_3_IRQHandler       /*  88 */
	.long	EMIOS1_4_IRQHandler       /*  89 */
	.long	EMIOS1_5_IRQHandler       /*  90 */
	.long	0x00000000                /*  91 Reserved */
	.long	0x00000000                /*  92 Reserved */
	.long	EMIOS2_0_IRQHandler       /*  93 */
	.long	EMIOS2_1_IRQHandler       /*  94 */
	.long	EMIOS2_2_IRQHandler       /*  95 */
	.long	EMIOS2_3_IRQHandler       /*  96 */
	.long	EMIOS2_4_IRQHandler       /*  97 */
	.long	EMIOS2_5_IRQHandler       /*  98 */
	.long	WKPU_IRQHandler           /*  99 */
	.long	CMU0_IRQHandler           /* 100 */
	.long	CMU1_IRQHandler           /* 101 */
	.long	CMU2_IRQHandler           /* 102 */
	.long	BCTU_IRQHandler           /* 103 */
	.long	0x00000000                /* 104 Reserved */
	.long	0x00000000                /* 105 Reserved */
	.long	0x00000000                /* 106 Reserved */
	.long	0x00000000                /* 107 Reserved */
	.long	LCU0_IRQHandler           /* 108 */
	.long	LCU1_IRQHandler           /* 109 */
	.long	0x00000000                /* 110 Reserved */
	.long	0x00000000                /* 111 Reserved */
	.long	PIT0_IRQHandler           /* 112 */
	.long	PIT1_IRQHandler           /* 113 */
	.long	PIT2_IRQHandler           /* 114 */
	.long	0x00000000                /* 115 Reserved */
	.long	0x00000000                /* 116 Reserved */
	.long	0x00000000                /* 117 Reserved */
	.long	RTC_IRQHandler            /* 118 */
	.long	0x00000000                /* 119 Reserved */
	.long	0x00000000                /* 120 Reserved */
	.long	0x00000000                /* 121 Reserved */
	.long	0x00000000                /* 122 Reserved */
	.long	0x00000000                /* 123 Reserved */
	.long	0x00000000                /* 124 Reserved */
	.long	FlexCAN0_0_IRQHandler     /* 125 */
	.long	FlexCAN0_1_IRQHandler     /* 126 */
	.long	FlexCAN0_2_IRQHandler     /* 127 */
	.long	FlexCAN0_3_IRQHandler     /* 128 */
	.long	FlexCAN1_0_IRQHandler     /* 129 */
	.long	FlexCAN1_1_IRQHandler     /* 130 */
	.long	FlexCAN1_2_IRQHandler     /* 131 */
	.long	FlexCAN2_0_IRQHandler     /* 132 */
	.long	FlexCAN2_1_IRQHandler     /* 133 */
	.long	FlexCAN2_2_IRQHandler     /* 134 */
	.long	FlexCAN3_0_IRQHandler     /* 135 */
	.long	FlexCAN3_1_IRQHandler     /* 136 */
	.long	FlexCAN4_0_IRQHandler     /* 137 */
	.long	FlexCAN4_1_IRQHandler     /* 138 */
	.long	FlexCAN5_0_IRQHandler     /* 139 */
	.long	FlexCAN5_1_IRQHandler     /* 140 */
	.long	FlexCAN6_0_IRQHandler     /* 141 */
	.long	FlexCAN6_1_IRQHandler     /* 142 */
	.long	FlexCAN7_0_IRQHandler     /* 143 */
	.long	FlexCAN7_1_IRQHandler     /* 144 */
	.long	FlexCAN1_3_IRQHandler     /* 145 */
	.long	FlexCAN2_3_IRQHandler     /* 146 */
	.long	FlexCAN3_2_IRQHandler     /* 147 */
	.long	FlexCAN4_2_IRQHandler     /* 148 */
	.long	FlexCAN5_2_IRQHandler     /* 149 */
	.long	FlexCAN6_2_IRQHandler     /* 150 */
	.long	FlexCAN7_2_IRQHandler     /* 151 */
	.long	0x00000000                /* 152 Reserved */
	.long	0x00000000                /* 153 Reserved */
	.long	0x00000000                /* 154 Reserved */
	.long	FLEXIO_IRQHandler         /* 155 */
	.long	0x00000000                /* 156 Reserved */
	.long	LPUART0_IRQHandler        /* 157 */
	.long	LPUART1_IRQHandler        /* 158 */
	.long	LPUART2_IRQHandler        /* 159 */
	.long	LPUART3_IRQHandler        /* 160 */
	.long	LPUART4_IRQHandler        /* 161 */
	.long	LPUART5_IRQHandler        /* 162 */
	.long	LPUART6_IRQHandler        /* 163 */
	.long	LPUART7_IRQHandler        /* 164 */
	.long	LPUART8_IRQHandler        /* 165 */
	.long	LPUART9_IRQHandler        /* 166 */
	.long	LPUART10_IRQHandler       /* 167 */
	.long	LPUART11_IRQHandler       /* 168 */
	.long	LPUART12_IRQHandler       /* 169 */
	.long	LPUART13_IRQHandler       /* 170 */
	.long	LPUART14_IRQHandler       /* 171 */
	.long	LPUART15_IRQHandler       /* 172 */
	.long	0x00000000                /* 173 Reserved */
	.long	0x00000000                /* 174 Reserved */
	.long	0x00000000                /* 175 Reserved */
	.long	0x00000000                /* 176 Reserved */
	.long	LPI2C0_IRQHandler         /* 177 */
	.long	LPI2C1_IRQHandler         /* 178 */
	.long	0x00000000                /* 179 Reserved */
	.long	0x00000000                /* 180 Reserved */
	.long	LPSPI0_IRQHandler         /* 181 */
	.long	LPSPI1_IRQHandler         /* 182 */
	.long	LPSPI2_IRQHandler         /* 183 */
	.long	LPSPI3_IRQHandler         /* 184 */
	.long	LPSPI4_IRQHandler         /* 185 */
	.long	LPSPI5_IRQHandler         /* 186 */
	.long	0x00000000                /* 187 Reserved */
	.long	0x00000000                /* 188 Reserved */
	.long	QSPI_IRQHandler           /* 189 */
	.long	SAI0_IRQHandler           /* 190 */
	.long	SAI1_IRQHandler           /* 191 */
	.long	0x00000000                /* 192 Reserved */
	.long	USDHC_IRQHandler          /* 193 */
	.long	JDC_IRQHandler            /* 194 */
	.long	0x00000000                /* 195 Reserved */
	.long	ADC0_IRQHandler           /* 196 */
	.long	ADC1_IRQHandler           /* 197 */
	.long	ADC2_IRQHandler           /* 198 */
	.long	LPCMP0_IRQHandler         /* 199 */
	.long	LPCMP1_IRQHandler         /* 200 */
	.long	LPCMP2_IRQHandler         /* 201 */
	.long	0x00000000                /* 202 Reserved */
	.long	0x00000000                /* 203 Reserved */
	.long	0x00000000                /* 204 Reserved */
	.long	FCCU_0_IRQHandler         /* 205 */
	.long	FCCU_1_IRQHandler         /* 206 */
	.long	STCU_LBIST_MBIST_IRQHandler/* 207 */
	.long	HSE_MU0_TX_IRQHandler     /* 208 */
	.long	HSE_MU0_RX_IRQHandler     /* 209 */
	.long	HSE_MU0_ORED_IRQHandler   /* 210 */
	.long	HSE_MU1_TX_IRQHandler     /* 211 */
	.long	HSE_MU1_RX_IRQHandler     /* 212 */
	.long	HSE_MU1_ORED_IRQHandler   /* 213 */
	.long	0x00000000                /* 214 Reserved */
	.long	0x00000000                /* 215 Reserved */
	.long	0x00000000                /* 216 Reserved */
	.long	0x00000000                /* 217 Reserved */
	.long	MU_A_0_IRQHandler         /* 218 */
	.long	MU_A_1_IRQHandler         /* 219 */
	.long	MU_A_2_IRQHandler         /* 220 */
	.long	MU_B_0_IRQHandler         /* 221 */
	.long	MU_B_1_IRQHandler         /* 222 */
	.long	MU_B_2_IRQHandler         /* 223 */
	.long	0x00000000                /* 224 Reserved */
	.long	0x00000000                /* 225 Reserved */
	.long	0x00000000                /* 226 Reserved */
	.long	0x00000000                /* 227 Reserved */
	.long	SoC_IRQHandler            /* 228 */
	.long	0x00000000                /* 229 Reserved */
	.long	SoC2_IRQHandler           /* 230 */
	.long	0x00000000                /* 231 Reserved */
	.long	XRDC_IRQHandler           /* 232 */
	.long	0x00000000                /* 233 Reserved */
	.long	0x00000000                /* 234 Reserved */
	.long	0x00000000                /* 235 Reserved */
	.long	0x00000000                /* 236 Reserved */
	.long	0x00000000                /* 237 Reserved */
	.long	0x00000000                /* 238 Reserved */
	.long	0x00000000                /* 239 Reserved */
	.long	GMAC0_Common_IRQHandler   /* 240 */
	.long	GMAC0_CH0_TX_IRQHandler   /* 241 */
	.long	GMAC0_CH0_RX_IRQHandler   /* 242 */
	.long	GMAC0_CH1_TX_IRQHandler   /* 243 */
	.long	GMAC0_CH1_RX_IRQHandler   /* 244 */
	.long	GMAC0_CH2_TX_IRQHandler   /* 245 */
	.long	GMAC0_CH2_RX_IRQHandler   /* 246 */
	.long	GMAC0_SIC_IRQHandler      /* 247 */
	.long	GMAC0_SIUC_IRQHandler     /* 248 */
	.size	__Vectors, . - __Vectors

/* Boot header (image vector table, SDK xip/boot_header.c), read by the boot assist flash (SBAF) at 0x00400000:
 * core 0 enabled, no secure boot, SWT0 left disabled, life cycle unchanged (0xFFFFFFFF). */
	.section .boot_header, "a"
	.align	2
	.globl	__boot_header
__boot_header:
	.long	0x5AA55AA5                  /* header */
	.long	0x00000001                  /* boot configuration: CM7_0 enabled */
	.long	0
	.long	__Vectors                   /* start address of core 0 */
	.long	0, 0, 0, 0, 0
	.long	__boot_lc_config            /* life cycle configuration */
	.space	216, 0
	.size	__boot_header, . - __boot_header
__boot_lc_config:
	.long	0xFFFFFFFF

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
/* System RAM read latency (PRAMC PRCR1.FT_DIS), needed at high bus clocks: set while no RAM is used */
	ldr	r0, =0x40264000
	ldr	r1, [r0]
	orr	r1, r1, #1
	str	r1, [r0]
	ldr	r0, =0x40464000
	ldr	r1, [r0]
	orr	r1, r1, #1
	str	r1, [r0]
	ldr	r0, =0x40468000
	ldr	r1, [r0]
	orr	r1, r1, #1
	str	r1, [r0]
/* TCMs on, retention off (NXP startup) */
	ldr	r0, =0xE000EF90
	ldr	r1, [r0]
	bic	r1, r1, #4
	orr	r1, r1, #1
	str	r1, [r0]
	ldr	r1, [r0, #4]
	bic	r1, r1, #4
	orr	r1, r1, #1
	str	r1, [r0, #4]
	dsb
	isb
/* The RAM holds random ECC after reset: write all of it before the first read */
	movs	r2, #0
	movs	r3, #0
	movs	r4, #0
	movs	r5, #0
	ldr	r0, =0x20400000               /* SRAM, 768K */
	ldr	r1, =0x204C0000
.L_ecc0:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc0
	ldr	r0, =0x00000000               /* ITCM, 32K */
	ldr	r1, =0x00008000
.L_ecc1:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc1
	ldr	r0, =0x20000000               /* DTCM, 64K */
	ldr	r1, =0x20010000
.L_ecc2:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc2
	dsb
/* Stack pointer and vector table of this image (also right when a boot loader starts it) */
	ldr	r0, =__StackTop
	msr	msp, r0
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
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	INT0_IRQHandler
	def_irq_handler	INT1_IRQHandler
	def_irq_handler	INT2_IRQHandler
	def_irq_handler	INT3_IRQHandler
	def_irq_handler	DMATCD0_IRQHandler
	def_irq_handler	DMATCD1_IRQHandler
	def_irq_handler	DMATCD2_IRQHandler
	def_irq_handler	DMATCD3_IRQHandler
	def_irq_handler	DMATCD4_IRQHandler
	def_irq_handler	DMATCD5_IRQHandler
	def_irq_handler	DMATCD6_IRQHandler
	def_irq_handler	DMATCD7_IRQHandler
	def_irq_handler	DMATCD8_IRQHandler
	def_irq_handler	DMATCD9_IRQHandler
	def_irq_handler	DMATCD10_IRQHandler
	def_irq_handler	DMATCD11_IRQHandler
	def_irq_handler	DMATCD12_IRQHandler
	def_irq_handler	DMATCD13_IRQHandler
	def_irq_handler	DMATCD14_IRQHandler
	def_irq_handler	DMATCD15_IRQHandler
	def_irq_handler	DMATCD16_IRQHandler
	def_irq_handler	DMATCD17_IRQHandler
	def_irq_handler	DMATCD18_IRQHandler
	def_irq_handler	DMATCD19_IRQHandler
	def_irq_handler	DMATCD20_IRQHandler
	def_irq_handler	DMATCD21_IRQHandler
	def_irq_handler	DMATCD22_IRQHandler
	def_irq_handler	DMATCD23_IRQHandler
	def_irq_handler	DMATCD24_IRQHandler
	def_irq_handler	DMATCD25_IRQHandler
	def_irq_handler	DMATCD26_IRQHandler
	def_irq_handler	DMATCD27_IRQHandler
	def_irq_handler	DMATCD28_IRQHandler
	def_irq_handler	DMATCD29_IRQHandler
	def_irq_handler	DMATCD30_IRQHandler
	def_irq_handler	DMATCD31_IRQHandler
	def_irq_handler	ERM_0_IRQHandler
	def_irq_handler	ERM_1_IRQHandler
	def_irq_handler	MCM_IRQHandler
	def_irq_handler	STM0_IRQHandler
	def_irq_handler	STM1_IRQHandler
	def_irq_handler	STM2_IRQHandler
	def_irq_handler	SWT0_IRQHandler
	def_irq_handler	SWT1_IRQHandler
	def_irq_handler	SWT2_IRQHandler
	def_irq_handler	CTI0_IRQHandler
	def_irq_handler	CTI1_IRQHandler
	def_irq_handler	FLASH_0_IRQHandler
	def_irq_handler	FLASH_1_IRQHandler
	def_irq_handler	FLASH_2_IRQHandler
	def_irq_handler	RGM_IRQHandler
	def_irq_handler	PMC_IRQHandler
	def_irq_handler	SIUL_0_IRQHandler
	def_irq_handler	SIUL_1_IRQHandler
	def_irq_handler	SIUL_2_IRQHandler
	def_irq_handler	SIUL_3_IRQHandler
	def_irq_handler	EMIOS0_0_IRQHandler
	def_irq_handler	EMIOS0_1_IRQHandler
	def_irq_handler	EMIOS0_2_IRQHandler
	def_irq_handler	EMIOS0_3_IRQHandler
	def_irq_handler	EMIOS0_4_IRQHandler
	def_irq_handler	EMIOS0_5_IRQHandler
	def_irq_handler	EMIOS1_0_IRQHandler
	def_irq_handler	EMIOS1_1_IRQHandler
	def_irq_handler	EMIOS1_2_IRQHandler
	def_irq_handler	EMIOS1_3_IRQHandler
	def_irq_handler	EMIOS1_4_IRQHandler
	def_irq_handler	EMIOS1_5_IRQHandler
	def_irq_handler	EMIOS2_0_IRQHandler
	def_irq_handler	EMIOS2_1_IRQHandler
	def_irq_handler	EMIOS2_2_IRQHandler
	def_irq_handler	EMIOS2_3_IRQHandler
	def_irq_handler	EMIOS2_4_IRQHandler
	def_irq_handler	EMIOS2_5_IRQHandler
	def_irq_handler	WKPU_IRQHandler
	def_irq_handler	CMU0_IRQHandler
	def_irq_handler	CMU1_IRQHandler
	def_irq_handler	CMU2_IRQHandler
	def_irq_handler	BCTU_IRQHandler
	def_irq_handler	LCU0_IRQHandler
	def_irq_handler	LCU1_IRQHandler
	def_irq_handler	PIT0_IRQHandler
	def_irq_handler	PIT1_IRQHandler
	def_irq_handler	PIT2_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FlexCAN0_0_IRQHandler
	def_irq_handler	FlexCAN0_1_IRQHandler
	def_irq_handler	FlexCAN0_2_IRQHandler
	def_irq_handler	FlexCAN0_3_IRQHandler
	def_irq_handler	FlexCAN1_0_IRQHandler
	def_irq_handler	FlexCAN1_1_IRQHandler
	def_irq_handler	FlexCAN1_2_IRQHandler
	def_irq_handler	FlexCAN2_0_IRQHandler
	def_irq_handler	FlexCAN2_1_IRQHandler
	def_irq_handler	FlexCAN2_2_IRQHandler
	def_irq_handler	FlexCAN3_0_IRQHandler
	def_irq_handler	FlexCAN3_1_IRQHandler
	def_irq_handler	FlexCAN4_0_IRQHandler
	def_irq_handler	FlexCAN4_1_IRQHandler
	def_irq_handler	FlexCAN5_0_IRQHandler
	def_irq_handler	FlexCAN5_1_IRQHandler
	def_irq_handler	FlexCAN6_0_IRQHandler
	def_irq_handler	FlexCAN6_1_IRQHandler
	def_irq_handler	FlexCAN7_0_IRQHandler
	def_irq_handler	FlexCAN7_1_IRQHandler
	def_irq_handler	FlexCAN1_3_IRQHandler
	def_irq_handler	FlexCAN2_3_IRQHandler
	def_irq_handler	FlexCAN3_2_IRQHandler
	def_irq_handler	FlexCAN4_2_IRQHandler
	def_irq_handler	FlexCAN5_2_IRQHandler
	def_irq_handler	FlexCAN6_2_IRQHandler
	def_irq_handler	FlexCAN7_2_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	LPUART2_IRQHandler
	def_irq_handler	LPUART3_IRQHandler
	def_irq_handler	LPUART4_IRQHandler
	def_irq_handler	LPUART5_IRQHandler
	def_irq_handler	LPUART6_IRQHandler
	def_irq_handler	LPUART7_IRQHandler
	def_irq_handler	LPUART8_IRQHandler
	def_irq_handler	LPUART9_IRQHandler
	def_irq_handler	LPUART10_IRQHandler
	def_irq_handler	LPUART11_IRQHandler
	def_irq_handler	LPUART12_IRQHandler
	def_irq_handler	LPUART13_IRQHandler
	def_irq_handler	LPUART14_IRQHandler
	def_irq_handler	LPUART15_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	LPSPI3_IRQHandler
	def_irq_handler	LPSPI4_IRQHandler
	def_irq_handler	LPSPI5_IRQHandler
	def_irq_handler	QSPI_IRQHandler
	def_irq_handler	SAI0_IRQHandler
	def_irq_handler	SAI1_IRQHandler
	def_irq_handler	USDHC_IRQHandler
	def_irq_handler	JDC_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	LPCMP0_IRQHandler
	def_irq_handler	LPCMP1_IRQHandler
	def_irq_handler	LPCMP2_IRQHandler
	def_irq_handler	FCCU_0_IRQHandler
	def_irq_handler	FCCU_1_IRQHandler
	def_irq_handler	STCU_LBIST_MBIST_IRQHandler
	def_irq_handler	HSE_MU0_TX_IRQHandler
	def_irq_handler	HSE_MU0_RX_IRQHandler
	def_irq_handler	HSE_MU0_ORED_IRQHandler
	def_irq_handler	HSE_MU1_TX_IRQHandler
	def_irq_handler	HSE_MU1_RX_IRQHandler
	def_irq_handler	HSE_MU1_ORED_IRQHandler
	def_irq_handler	MU_A_0_IRQHandler
	def_irq_handler	MU_A_1_IRQHandler
	def_irq_handler	MU_A_2_IRQHandler
	def_irq_handler	MU_B_0_IRQHandler
	def_irq_handler	MU_B_1_IRQHandler
	def_irq_handler	MU_B_2_IRQHandler
	def_irq_handler	SoC_IRQHandler
	def_irq_handler	SoC2_IRQHandler
	def_irq_handler	XRDC_IRQHandler
	def_irq_handler	GMAC0_Common_IRQHandler
	def_irq_handler	GMAC0_CH0_TX_IRQHandler
	def_irq_handler	GMAC0_CH0_RX_IRQHandler
	def_irq_handler	GMAC0_CH1_TX_IRQHandler
	def_irq_handler	GMAC0_CH1_RX_IRQHandler
	def_irq_handler	GMAC0_CH2_TX_IRQHandler
	def_irq_handler	GMAC0_CH2_RX_IRQHandler
	def_irq_handler	GMAC0_SIC_IRQHandler
	def_irq_handler	GMAC0_SIUC_IRQHandler

	.end
