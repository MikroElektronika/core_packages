/* Note: MikroE GCC startup for A34G430RL2N (A34G43x): CMSIS 5 GCC startup with the vector table of the ABOV
 * A34G43x device header (IRQn), generated for MikroE implementation (gen_abov). */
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

	.section .vectors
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
	.long	LVI_IRQHandler            /*  16 */
	.long	SYSCLKFAIL_IRQHandler     /*  17 */
	.long	HSEFAIL_IRQHandler        /*  18 */
	.long	LSEFAIL_IRQHandler        /*  19 */
	.long	0                         /*  20 */
	.long	0                         /*  21 */
	.long	WDT_IRQHandler            /*  22 */
	.long	0                         /*  23 */
	.long	FRT0_IRQHandler           /*  24 */
	.long	FRT1_IRQHandler           /*  25 */
	.long	0                         /*  26 */
	.long	CFMC_IRQHandler           /*  27 */
	.long	DFMC_IRQHandler           /*  28 */
	.long	0                         /*  29 */
	.long	0                         /*  30 */
	.long	TIMER0_IRQHandler         /*  31 */
	.long	TIMER1_IRQHandler         /*  32 */
	.long	TIMER2_IRQHandler         /*  33 */
	.long	TIMER3_IRQHandler         /*  34 */
	.long	TIMER4_IRQHandler         /*  35 */
	.long	TIMER5_IRQHandler         /*  36 */
	.long	TIMER6_IRQHandler         /*  37 */
	.long	TIMER7_IRQHandler         /*  38 */
	.long	TIMER8_IRQHandler         /*  39 */
	.long	TIMER9_IRQHandler         /*  40 */
	.long	0                         /*  41 */
	.long	0                         /*  42 */
	.long	RNG_IRQHandler            /*  43 */
	.long	AES128_IRQHandler         /*  44 */
	.long	0                         /*  45 */
	.long	0                         /*  46 */
	.long	0                         /*  47 */
	.long	0                         /*  48 */
	.long	0                         /*  49 */
	.long	0                         /*  50 */
	.long	0                         /*  51 */
	.long	GPIOA_IRQHandler          /*  52 */
	.long	GPIOB_IRQHandler          /*  53 */
	.long	GPIOC_IRQHandler          /*  54 */
	.long	GPIOD_IRQHandler          /*  55 */
	.long	GPIOE_IRQHandler          /*  56 */
	.long	GPIOF_IRQHandler          /*  57 */
	.long	GPIOG_IRQHandler          /*  58 */
	.long	0                         /*  59 */
	.long	0                         /*  60 */
	.long	MPWM0PROT_IRQHandler      /*  61 */
	.long	MPWM0OC_IRQHandler        /*  62 */
	.long	MPWM0_IRQHandler          /*  63 */
	.long	0                         /*  64 */
	.long	0                         /*  65 */
	.long	MPWM1PROT_IRQHandler      /*  66 */
	.long	MPWM1OC_IRQHandler        /*  67 */
	.long	MPWM1_IRQHandler          /*  68 */
	.long	0                         /*  69 */
	.long	0                         /*  70 */
	.long	SPI0_IRQHandler           /*  71 */
	.long	SPI1_IRQHandler           /*  72 */
	.long	SPI2_IRQHandler           /*  73 */
	.long	0                         /*  74 */
	.long	0                         /*  75 */
	.long	I2C0_IRQHandler           /*  76 */
	.long	I2C1_IRQHandler           /*  77 */
	.long	I2C2_IRQHandler           /*  78 */
	.long	UART0_IRQHandler          /*  79 */
	.long	UART1_IRQHandler          /*  80 */
	.long	UART2_IRQHandler          /*  81 */
	.long	UART3_IRQHandler          /*  82 */
	.long	UART4_IRQHandler          /*  83 */
	.long	UART5_IRQHandler          /*  84 */
	.long	0                         /*  85 */
	.long	0                         /*  86 */
	.long	CANFD0_IRQHandler         /*  87 */
	.long	CANFD1_IRQHandler         /*  88 */
	.long	0                         /*  89 */
	.long	ADC0_IRQHandler           /*  90 */
	.long	ADC1_IRQHandler           /*  91 */
	.long	ADC2_IRQHandler           /*  92 */
	.long	0                         /*  93 */
	.long	0                         /*  94 */
	.long	CMP0_IRQHandler           /*  95 */
	.long	CMP1_IRQHandler           /*  96 */
	.long	CMP2_IRQHandler           /*  97 */
	.long	CMP3_IRQHandler           /*  98 */
	.long	0                         /*  99 */
	.long	0                         /* 100 */
	.long	CRC_IRQHandler            /* 101 */
	.long	0                         /* 102 */
	.long	0                         /* 103 */
	.long	PWM0_IRQHandler           /* 104 */
	.long	PWM1_IRQHandler           /* 105 */
	.long	PWM2_IRQHandler           /* 106 */
	.long	PWM3_IRQHandler           /* 107 */
	.long	PWM4_IRQHandler           /* 108 */
	.long	PWM5_IRQHandler           /* 109 */
	.long	PWM6_IRQHandler           /* 110 */
	.long	PWM7_IRQHandler           /* 111 */
	.long	PWM8_IRQHandler           /* 112 */
	.long	PWM9_IRQHandler           /* 113 */
	.long	0                         /* 114 */
	.long	0                         /* 115 */
	.long	I2C3_IRQHandler           /* 116 */
	.long	0                         /* 117 */
	.long	0                         /* 118 */
	.long	0                         /* 119 */
	.long	QSPI_IRQHandler           /* 120 */
	.long	0                         /* 121 */
	.long	0                         /* 122 */
	.long	0                         /* 123 */
	.long	UART6_IRQHandler          /* 124 */
	.long	UART7_IRQHandler          /* 125 */
	.long	UART8_IRQHandler          /* 126 */
	.long	UART9_IRQHandler          /* 127 */
	.long	UART10_IRQHandler         /* 128 */
	.long	UART11_IRQHandler         /* 129 */
	.long	UART12_IRQHandler         /* 130 */
	.long	0                         /* 131 */
	.long	SPI3_IRQHandler           /* 132 */
	.long	SPI4_IRQHandler           /* 133 */
	.long	SPI5_IRQHandler           /* 134 */
	.long	SPI6_IRQHandler           /* 135 */
	.long	SPI7_IRQHandler           /* 136 */
	.long	SPI8_IRQHandler           /* 137 */
	.long	SPI9_IRQHandler           /* 138 */
	.long	SPI10_IRQHandler          /* 139 */
	.long	SPI11_IRQHandler          /* 140 */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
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
	/* Note: Changed for clang-llvm. picolibc crt0 (_start) is not linked;
	 * .data/.tdata and .bss/.tbss are initialized above, so set the TLS
	 * pointer, run static constructors and call main directly. */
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
	def_irq_handler	LVI_IRQHandler
	def_irq_handler	SYSCLKFAIL_IRQHandler
	def_irq_handler	HSEFAIL_IRQHandler
	def_irq_handler	LSEFAIL_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	FRT0_IRQHandler
	def_irq_handler	FRT1_IRQHandler
	def_irq_handler	CFMC_IRQHandler
	def_irq_handler	DFMC_IRQHandler
	def_irq_handler	TIMER0_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	TIMER4_IRQHandler
	def_irq_handler	TIMER5_IRQHandler
	def_irq_handler	TIMER6_IRQHandler
	def_irq_handler	TIMER7_IRQHandler
	def_irq_handler	TIMER8_IRQHandler
	def_irq_handler	TIMER9_IRQHandler
	def_irq_handler	RNG_IRQHandler
	def_irq_handler	AES128_IRQHandler
	def_irq_handler	GPIOA_IRQHandler
	def_irq_handler	GPIOB_IRQHandler
	def_irq_handler	GPIOC_IRQHandler
	def_irq_handler	GPIOD_IRQHandler
	def_irq_handler	GPIOE_IRQHandler
	def_irq_handler	GPIOF_IRQHandler
	def_irq_handler	GPIOG_IRQHandler
	def_irq_handler	MPWM0PROT_IRQHandler
	def_irq_handler	MPWM0OC_IRQHandler
	def_irq_handler	MPWM0_IRQHandler
	def_irq_handler	MPWM1PROT_IRQHandler
	def_irq_handler	MPWM1OC_IRQHandler
	def_irq_handler	MPWM1_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	SPI2_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	I2C2_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	UART2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	UART5_IRQHandler
	def_irq_handler	CANFD0_IRQHandler
	def_irq_handler	CANFD1_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	ADC2_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	CMP1_IRQHandler
	def_irq_handler	CMP2_IRQHandler
	def_irq_handler	CMP3_IRQHandler
	def_irq_handler	CRC_IRQHandler
	def_irq_handler	PWM0_IRQHandler
	def_irq_handler	PWM1_IRQHandler
	def_irq_handler	PWM2_IRQHandler
	def_irq_handler	PWM3_IRQHandler
	def_irq_handler	PWM4_IRQHandler
	def_irq_handler	PWM5_IRQHandler
	def_irq_handler	PWM6_IRQHandler
	def_irq_handler	PWM7_IRQHandler
	def_irq_handler	PWM8_IRQHandler
	def_irq_handler	PWM9_IRQHandler
	def_irq_handler	I2C3_IRQHandler
	def_irq_handler	QSPI_IRQHandler
	def_irq_handler	UART6_IRQHandler
	def_irq_handler	UART7_IRQHandler
	def_irq_handler	UART8_IRQHandler
	def_irq_handler	UART9_IRQHandler
	def_irq_handler	UART10_IRQHandler
	def_irq_handler	UART11_IRQHandler
	def_irq_handler	UART12_IRQHandler
	def_irq_handler	SPI3_IRQHandler
	def_irq_handler	SPI4_IRQHandler
	def_irq_handler	SPI5_IRQHandler
	def_irq_handler	SPI6_IRQHandler
	def_irq_handler	SPI7_IRQHandler
	def_irq_handler	SPI8_IRQHandler
	def_irq_handler	SPI9_IRQHandler
	def_irq_handler	SPI10_IRQHandler
	def_irq_handler	SPI11_IRQHandler

	.end
