/* Note: MikroE startup for KW45Z41082AFTA: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (mcux-devices-wireless/KW/KW45Z41082/gcc/startup_KW45Z41082.S), generated for MikroE implementation (gen_nxp).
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
	.long	CTI_IRQHandler            /*  16 */
	.long	CMC0_IRQHandler           /*  17 */
	.long	DMA0_CH0_IRQHandler       /*  18 */
	.long	DMA0_CH1_IRQHandler       /*  19 */
	.long	DMA0_CH2_IRQHandler       /*  20 */
	.long	DMA0_CH3_IRQHandler       /*  21 */
	.long	DMA0_CH4_IRQHandler       /*  22 */
	.long	DMA0_CH5_IRQHandler       /*  23 */
	.long	DMA0_CH6_IRQHandler       /*  24 */
	.long	DMA0_CH7_IRQHandler       /*  25 */
	.long	DMA0_CH8_IRQHandler       /*  26 */
	.long	DMA0_CH9_IRQHandler       /*  27 */
	.long	DMA0_CH10_IRQHandler      /*  28 */
	.long	DMA0_CH11_IRQHandler      /*  29 */
	.long	DMA0_CH12_IRQHandler      /*  30 */
	.long	DMA0_CH13_IRQHandler      /*  31 */
	.long	DMA0_CH14_IRQHandler      /*  32 */
	.long	DMA0_CH15_IRQHandler      /*  33 */
	.long	EWM0_IRQHandler           /*  34 */
	.long	MCM0_IRQHandler           /*  35 */
	.long	MSCM0_IRQHandler          /*  36 */
	.long	SPC0_IRQHandler           /*  37 */
	.long	WUU0_IRQHandler           /*  38 */
	.long	WDOG0_IRQHandler          /*  39 */
	.long	WDOG1_IRQHandler          /*  40 */
	.long	SCG0_IRQHandler           /*  41 */
	.long	SFA0_IRQHandler           /*  42 */
	.long	FMU0_IRQHandler           /*  43 */
	.long	ELE_CMD_IRQHandler        /*  44 */
	.long	ELE_SECURE_IRQHandler     /*  45 */
	.long	ELE_NONSECURE_IRQHandler  /*  46 */
	.long	TRDC0_IRQHandler          /*  47 */
	.long	RTC_Alarm_IRQHandler      /*  48 */
	.long	RTC_Seconds_IRQHandler    /*  49 */
	.long	LPTMR0_IRQHandler         /*  50 */
	.long	LPTMR1_IRQHandler         /*  51 */
	.long	LPIT0_IRQHandler          /*  52 */
	.long	TPM0_IRQHandler           /*  53 */
	.long	TPM1_IRQHandler           /*  54 */
	.long	LPI2C0_IRQHandler         /*  55 */
	.long	LPI2C1_IRQHandler         /*  56 */
	.long	I3C0_IRQHandler           /*  57 */
	.long	LPSPI0_IRQHandler         /*  58 */
	.long	LPSPI1_IRQHandler         /*  59 */
	.long	LPUART0_IRQHandler        /*  60 */
	.long	LPUART1_IRQHandler        /*  61 */
	.long	FLEXIO0_IRQHandler        /*  62 */
	.long	Reserved63_IRQHandler     /*  63 */
	.long	Reserved64_IRQHandler     /*  64 */
	.long	Reserved65_IRQHandler     /*  65 */
	.long	Reserved66_IRQHandler     /*  66 */
	.long	Reserved67_IRQHandler     /*  67 */
	.long	Reserved68_IRQHandler     /*  68 */
	.long	Reserved69_IRQHandler     /*  69 */
	.long	Reserved70_IRQHandler     /*  70 */
	.long	Reserved71_IRQHandler     /*  71 */
	.long	Reserved72_IRQHandler     /*  72 */
	.long	Reserved73_IRQHandler     /*  73 */
	.long	Reserved74_IRQHandler     /*  74 */
	.long	GPIOA_INT0_IRQHandler     /*  75 */
	.long	GPIOA_INT1_IRQHandler     /*  76 */
	.long	GPIOB_INT0_IRQHandler     /*  77 */
	.long	GPIOB_INT1_IRQHandler     /*  78 */
	.long	GPIOC_INT0_IRQHandler     /*  79 */
	.long	GPIOC_INT1_IRQHandler     /*  80 */
	.long	GPIOD_INT0_IRQHandler     /*  81 */
	.long	GPIOD_INT1_IRQHandler     /*  82 */
	.long	PORTA_EFT_IRQHandler      /*  83 */
	.long	PORTB_EFT_IRQHandler      /*  84 */
	.long	PORTC_EFT_IRQHandler      /*  85 */
	.long	PORTD_EFT_IRQHandler      /*  86 */
	.long	ADC0_IRQHandler           /*  87 */
	.long	LPCMP0_IRQHandler         /*  88 */
	.long	LPCMP1_IRQHandler         /*  89 */
	.long	VBAT_IRQHandler           /*  90 */
	.long	Reserved91_IRQHandler     /*  91 */
	.long	DefaultISR                /*  92 */
	.long	DefaultISR                /*  93 */
	.long	DefaultISR                /*  94 */
	.long	DefaultISR                /*  95 */
	.long	DefaultISR                /*  96 */
	.long	DefaultISR                /*  97 */
	.long	DefaultISR                /*  98 */
	.long	DefaultISR                /*  99 */
	.long	DefaultISR                /* 100 */
	.long	DefaultISR                /* 101 */
	.long	DefaultISR                /* 102 */
	.long	DefaultISR                /* 103 */
	.long	DefaultISR                /* 104 */
	.long	DefaultISR                /* 105 */
	.long	DefaultISR                /* 106 */
	.long	DefaultISR                /* 107 */
	.long	DefaultISR                /* 108 */
	.long	DefaultISR                /* 109 */
	.long	DefaultISR                /* 110 */
	.long	DefaultISR                /* 111 */
	.long	DefaultISR                /* 112 */
	.long	DefaultISR                /* 113 */
	.long	DefaultISR                /* 114 */
	.long	DefaultISR                /* 115 */
	.long	DefaultISR                /* 116 */
	.long	DefaultISR                /* 117 */
	.long	DefaultISR                /* 118 */
	.long	DefaultISR                /* 119 */
	.long	DefaultISR                /* 120 */
	.long	DefaultISR                /* 121 */
	.long	DefaultISR                /* 122 */
	.long	DefaultISR                /* 123 */
	.long	DefaultISR                /* 124 */
	.long	DefaultISR                /* 125 */
	.long	DefaultISR                /* 126 */
	.long	DefaultISR                /* 127 */
	.long	DefaultISR                /* 128 */
	.long	DefaultISR                /* 129 */
	.long	DefaultISR                /* 130 */
	.long	DefaultISR                /* 131 */
	.long	DefaultISR                /* 132 */
	.long	DefaultISR                /* 133 */
	.long	DefaultISR                /* 134 */
	.long	DefaultISR                /* 135 */
	.long	DefaultISR                /* 136 */
	.long	DefaultISR                /* 137 */
	.long	DefaultISR                /* 138 */
	.long	DefaultISR                /* 139 */
	.long	DefaultISR                /* 140 */
	.long	DefaultISR                /* 141 */
	.long	DefaultISR                /* 142 */
	.long	DefaultISR                /* 143 */
	.long	DefaultISR                /* 144 */
	.long	DefaultISR                /* 145 */
	.long	DefaultISR                /* 146 */
	.long	DefaultISR                /* 147 */
	.long	DefaultISR                /* 148 */
	.long	DefaultISR                /* 149 */
	.long	DefaultISR                /* 150 */
	.long	DefaultISR                /* 151 */
	.long	DefaultISR                /* 152 */
	.long	DefaultISR                /* 153 */
	.long	DefaultISR                /* 154 */
	.long	DefaultISR                /* 155 */
	.long	DefaultISR                /* 156 */
	.long	DefaultISR                /* 157 */
	.long	DefaultISR                /* 158 */
	.long	DefaultISR                /* 159 */
	.long	DefaultISR                /* 160 */
	.long	DefaultISR                /* 161 */
	.long	DefaultISR                /* 162 */
	.long	DefaultISR                /* 163 */
	.long	DefaultISR                /* 164 */
	.long	DefaultISR                /* 165 */
	.long	DefaultISR                /* 166 */
	.long	DefaultISR                /* 167 */
	.long	DefaultISR                /* 168 */
	.long	DefaultISR                /* 169 */
	.long	DefaultISR                /* 170 */
	.long	DefaultISR                /* 171 */
	.long	DefaultISR                /* 172 */
	.long	DefaultISR                /* 173 */
	.long	DefaultISR                /* 174 */
	.long	DefaultISR                /* 175 */
	.long	DefaultISR                /* 176 */
	.long	DefaultISR                /* 177 */
	.long	DefaultISR                /* 178 */
	.long	DefaultISR                /* 179 */
	.long	DefaultISR                /* 180 */
	.long	DefaultISR                /* 181 */
	.long	DefaultISR                /* 182 */
	.long	DefaultISR                /* 183 */
	.long	DefaultISR                /* 184 */
	.long	DefaultISR                /* 185 */
	.long	DefaultISR                /* 186 */
	.long	DefaultISR                /* 187 */
	.long	DefaultISR                /* 188 */
	.long	DefaultISR                /* 189 */
	.long	DefaultISR                /* 190 */
	.long	DefaultISR                /* 191 */
	.long	DefaultISR                /* 192 */
	.long	DefaultISR                /* 193 */
	.long	DefaultISR                /* 194 */
	.long	DefaultISR                /* 195 */
	.long	DefaultISR                /* 196 */
	.long	DefaultISR                /* 197 */
	.long	DefaultISR                /* 198 */
	.long	DefaultISR                /* 199 */
	.long	DefaultISR                /* 200 */
	.long	DefaultISR                /* 201 */
	.long	DefaultISR                /* 202 */
	.long	DefaultISR                /* 203 */
	.long	DefaultISR                /* 204 */
	.long	DefaultISR                /* 205 */
	.long	DefaultISR                /* 206 */
	.long	DefaultISR                /* 207 */
	.long	DefaultISR                /* 208 */
	.long	DefaultISR                /* 209 */
	.long	DefaultISR                /* 210 */
	.long	DefaultISR                /* 211 */
	.long	DefaultISR                /* 212 */
	.long	DefaultISR                /* 213 */
	.long	DefaultISR                /* 214 */
	.long	DefaultISR                /* 215 */
	.long	DefaultISR                /* 216 */
	.long	DefaultISR                /* 217 */
	.long	DefaultISR                /* 218 */
	.long	DefaultISR                /* 219 */
	.long	DefaultISR                /* 220 */
	.long	DefaultISR                /* 221 */
	.long	DefaultISR                /* 222 */
	.long	DefaultISR                /* 223 */
	.long	DefaultISR                /* 224 */
	.long	DefaultISR                /* 225 */
	.long	DefaultISR                /* 226 */
	.long	DefaultISR                /* 227 */
	.long	DefaultISR                /* 228 */
	.long	DefaultISR                /* 229 */
	.long	DefaultISR                /* 230 */
	.long	DefaultISR                /* 231 */
	.long	DefaultISR                /* 232 */
	.long	DefaultISR                /* 233 */
	.long	DefaultISR                /* 234 */
	.long	DefaultISR                /* 235 */
	.long	DefaultISR                /* 236 */
	.long	DefaultISR                /* 237 */
	.long	DefaultISR                /* 238 */
	.long	DefaultISR                /* 239 */
	.long	DefaultISR                /* 240 */
	.long	DefaultISR                /* 241 */
	.long	DefaultISR                /* 242 */
	.long	DefaultISR                /* 243 */
	.long	DefaultISR                /* 244 */
	.long	DefaultISR                /* 245 */
	.long	DefaultISR                /* 246 */
	.long	DefaultISR                /* 247 */
	.long	DefaultISR                /* 248 */
	.long	DefaultISR                /* 249 */
	.long	DefaultISR                /* 250 */
	.long	DefaultISR                /* 251 */
	.long	DefaultISR                /* 252 */
	.long	DefaultISR                /* 253 */
	.long	DefaultISR                /* 254 */
	.long	DefaultISR                /* 255 */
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
    ldr     r0, =0x04000000
    ldr     r1, =.L_ram_init_ctcm01
    bics.w  r1, #0x10000000
    cmp     r0, r1
    bcc.n   .L_ram_init_done      /* Bypass ECC RAM initialization on RAM target, debugger will do the initialization */

.L_ram_init_ctcm01:               /* Initialize ctcm01 */
    ldr     r0, =0x4000000
    ldr     r1, =0x4004000
    ldr     r2, =0
    ldr     r3, =0
    ldr     r4, =0
    ldr     r5, =0
.L_loop01:
    stmia   r0!, {r2 - r5}
    cmp     r0, r1
    bcc.n   .L_loop01

.L_ram_init_stcm012:              /* Initialize stcm012 */
    ldr     r0, =0x20000000
    ldr     r1, =0x20010000
.L_loop012:
    stmia   r0!, {r2 - r5}
    cmp     r0, r1
    bcc.n   .L_loop012

.L_ram_init_stcm5:
    ldr     r0, =0x2001a000
    ldr     r1, =0x2001c000
.L_loop5:                         /* Initialize stcm5 */
    stmia   r0!, {r2 - r5}
    cmp     r0, r1
    bcc.n   .L_loop5

.L_ram_init_done:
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
	def_irq_handler	CTI_IRQHandler
	def_irq_handler	CMC0_IRQHandler
	def_irq_handler	DMA0_CH0_IRQHandler
	def_irq_handler	DMA0_CH1_IRQHandler
	def_irq_handler	DMA0_CH2_IRQHandler
	def_irq_handler	DMA0_CH3_IRQHandler
	def_irq_handler	DMA0_CH4_IRQHandler
	def_irq_handler	DMA0_CH5_IRQHandler
	def_irq_handler	DMA0_CH6_IRQHandler
	def_irq_handler	DMA0_CH7_IRQHandler
	def_irq_handler	DMA0_CH8_IRQHandler
	def_irq_handler	DMA0_CH9_IRQHandler
	def_irq_handler	DMA0_CH10_IRQHandler
	def_irq_handler	DMA0_CH11_IRQHandler
	def_irq_handler	DMA0_CH12_IRQHandler
	def_irq_handler	DMA0_CH13_IRQHandler
	def_irq_handler	DMA0_CH14_IRQHandler
	def_irq_handler	DMA0_CH15_IRQHandler
	def_irq_handler	EWM0_IRQHandler
	def_irq_handler	MCM0_IRQHandler
	def_irq_handler	MSCM0_IRQHandler
	def_irq_handler	SPC0_IRQHandler
	def_irq_handler	WUU0_IRQHandler
	def_irq_handler	WDOG0_IRQHandler
	def_irq_handler	WDOG1_IRQHandler
	def_irq_handler	SCG0_IRQHandler
	def_irq_handler	SFA0_IRQHandler
	def_irq_handler	FMU0_IRQHandler
	def_irq_handler	ELE_CMD_IRQHandler
	def_irq_handler	ELE_SECURE_IRQHandler
	def_irq_handler	ELE_NONSECURE_IRQHandler
	def_irq_handler	TRDC0_IRQHandler
	def_irq_handler	RTC_Alarm_IRQHandler
	def_irq_handler	RTC_Seconds_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	LPTMR1_IRQHandler
	def_irq_handler	LPIT0_IRQHandler
	def_irq_handler	TPM0_IRQHandler
	def_irq_handler	TPM1_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	I3C0_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	FLEXIO0_IRQHandler
	def_irq_handler	Reserved63_IRQHandler
	def_irq_handler	Reserved64_IRQHandler
	def_irq_handler	Reserved65_IRQHandler
	def_irq_handler	Reserved66_IRQHandler
	def_irq_handler	Reserved67_IRQHandler
	def_irq_handler	Reserved68_IRQHandler
	def_irq_handler	Reserved69_IRQHandler
	def_irq_handler	Reserved70_IRQHandler
	def_irq_handler	Reserved71_IRQHandler
	def_irq_handler	Reserved72_IRQHandler
	def_irq_handler	Reserved73_IRQHandler
	def_irq_handler	Reserved74_IRQHandler
	def_irq_handler	GPIOA_INT0_IRQHandler
	def_irq_handler	GPIOA_INT1_IRQHandler
	def_irq_handler	GPIOB_INT0_IRQHandler
	def_irq_handler	GPIOB_INT1_IRQHandler
	def_irq_handler	GPIOC_INT0_IRQHandler
	def_irq_handler	GPIOC_INT1_IRQHandler
	def_irq_handler	GPIOD_INT0_IRQHandler
	def_irq_handler	GPIOD_INT1_IRQHandler
	def_irq_handler	PORTA_EFT_IRQHandler
	def_irq_handler	PORTB_EFT_IRQHandler
	def_irq_handler	PORTC_EFT_IRQHandler
	def_irq_handler	PORTD_EFT_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	LPCMP0_IRQHandler
	def_irq_handler	LPCMP1_IRQHandler
	def_irq_handler	VBAT_IRQHandler
	def_irq_handler	Reserved91_IRQHandler
	def_irq_handler	DefaultISR

	.end
