/* Note: MikroE startup for EFR32MG26B510F3200IL136: CMSIS 5 GCC startup with the interrupt numbers of the Silicon Labs device header
 * (efr32mg26b510f3200il136.h), generated for MikroE implementation (gen_silabs).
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

	.section .vectors
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	SecureFault_Handler       /*   7 */
	.long	0                         /*   8 Reserved */
	.long	0                         /*   9 Reserved */
	.long	0                         /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0                         /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	SMU_SECURE_IRQHandler     /*  16 */
	.long	SMU_S_PRIVILEGED_IRQHandler /*  17 */
	.long	SMU_NS_PRIVILEGED_IRQHandler /*  18 */
	.long	EMU_IRQHandler            /*  19 */
	.long	TIMER0_IRQHandler         /*  20 */
	.long	TIMER1_IRQHandler         /*  21 */
	.long	TIMER2_IRQHandler         /*  22 */
	.long	TIMER3_IRQHandler         /*  23 */
	.long	TIMER4_IRQHandler         /*  24 */
	.long	TIMER5_IRQHandler         /*  25 */
	.long	TIMER6_IRQHandler         /*  26 */
	.long	TIMER7_IRQHandler         /*  27 */
	.long	TIMER8_IRQHandler         /*  28 */
	.long	TIMER9_IRQHandler         /*  29 */
	.long	USART0_RX_IRQHandler      /*  30 */
	.long	USART0_TX_IRQHandler      /*  31 */
	.long	USART1_RX_IRQHandler      /*  32 */
	.long	USART1_TX_IRQHandler      /*  33 */
	.long	USART2_RX_IRQHandler      /*  34 */
	.long	USART2_TX_IRQHandler      /*  35 */
	.long	EUSART0_RX_IRQHandler     /*  36 */
	.long	EUSART0_TX_IRQHandler     /*  37 */
	.long	EUSART1_RX_IRQHandler     /*  38 */
	.long	EUSART1_TX_IRQHandler     /*  39 */
	.long	EUSART2_RX_IRQHandler     /*  40 */
	.long	EUSART2_TX_IRQHandler     /*  41 */
	.long	EUSART3_RX_IRQHandler     /*  42 */
	.long	EUSART3_TX_IRQHandler     /*  43 */
	.long	MVP_IRQHandler            /*  44 */
	.long	ICACHE0_IRQHandler        /*  45 */
	.long	BURTC_IRQHandler          /*  46 */
	.long	LETIMER0_IRQHandler       /*  47 */
	.long	SYSCFG_IRQHandler         /*  48 */
	.long	MPAHBRAM0_IRQHandler      /*  49 */
	.long	MPAHBRAM1_IRQHandler      /*  50 */
	.long	LDMA_IRQHandler           /*  51 */
	.long	LFXO_IRQHandler           /*  52 */
	.long	LFRCO_IRQHandler          /*  53 */
	.long	ULFRCO_IRQHandler         /*  54 */
	.long	GPIO_ODD_IRQHandler       /*  55 */
	.long	GPIO_EVEN_IRQHandler      /*  56 */
	.long	I2C0_IRQHandler           /*  57 */
	.long	I2C1_IRQHandler           /*  58 */
	.long	I2C2_IRQHandler           /*  59 */
	.long	I2C3_IRQHandler           /*  60 */
	.long	EMUDG_IRQHandler          /*  61 */
	.long	AGC_IRQHandler            /*  62 */
	.long	BUFC_IRQHandler           /*  63 */
	.long	FRC_PRI_IRQHandler        /*  64 */
	.long	FRC_IRQHandler            /*  65 */
	.long	MODEM_IRQHandler          /*  66 */
	.long	PROTIMER_IRQHandler       /*  67 */
	.long	RAC_RSM_IRQHandler        /*  68 */
	.long	RAC_SEQ_IRQHandler        /*  69 */
	.long	HOSTMAILBOX_IRQHandler    /*  70 */
	.long	SYNTH_IRQHandler          /*  71 */
	.long	ACMP0_IRQHandler          /*  72 */
	.long	ACMP1_IRQHandler          /*  73 */
	.long	WDOG0_IRQHandler          /*  74 */
	.long	WDOG1_IRQHandler          /*  75 */
	.long	HFXO0_IRQHandler          /*  76 */
	.long	HFRCO0_IRQHandler         /*  77 */
	.long	HFRCOEM23_IRQHandler      /*  78 */
	.long	CMU_IRQHandler            /*  79 */
	.long	AES_IRQHandler            /*  80 */
	.long	IADC_IRQHandler           /*  81 */
	.long	MSC_IRQHandler            /*  82 */
	.long	DPLL0_IRQHandler          /*  83 */
	.long	EMUEFP_IRQHandler         /*  84 */
	.long	DCDC_IRQHandler           /*  85 */
	.long	PCNT0_IRQHandler          /*  86 */
	.long	SW0_IRQHandler            /*  87 */
	.long	SW1_IRQHandler            /*  88 */
	.long	SW2_IRQHandler            /*  89 */
	.long	SW3_IRQHandler            /*  90 */
	.long	KERNEL0_IRQHandler        /*  91 */
	.long	KERNEL1_IRQHandler        /*  92 */
	.long	M33CTI0_IRQHandler        /*  93 */
	.long	M33CTI1_IRQHandler        /*  94 */
	.long	FPUEXH_IRQHandler         /*  95 */
	.long	SETAMPERHOST_IRQHandler   /*  96 */
	.long	SEMBRX_IRQHandler         /*  97 */
	.long	SEMBTX_IRQHandler         /*  98 */
	.long	SYSRTC_APP_IRQHandler     /*  99 */
	.long	SYSRTC_SEQ_IRQHandler     /* 100 */
	.long	KEYSCAN_IRQHandler        /* 101 */
	.long	RFECA0_IRQHandler         /* 102 */
	.long	RFECA1_IRQHandler         /* 103 */
	.long	VDAC0_IRQHandler          /* 104 */
	.long	VDAC1_IRQHandler          /* 105 */
	.long	AHB2AHB0_IRQHandler       /* 106 */
	.long	AHB2AHB1_IRQHandler       /* 107 */
	.long	LCD_IRQHandler            /* 108 */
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
	def_irq_handler	SecureFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	SMU_SECURE_IRQHandler
	def_irq_handler	SMU_S_PRIVILEGED_IRQHandler
	def_irq_handler	SMU_NS_PRIVILEGED_IRQHandler
	def_irq_handler	EMU_IRQHandler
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
	def_irq_handler	USART0_RX_IRQHandler
	def_irq_handler	USART0_TX_IRQHandler
	def_irq_handler	USART1_RX_IRQHandler
	def_irq_handler	USART1_TX_IRQHandler
	def_irq_handler	USART2_RX_IRQHandler
	def_irq_handler	USART2_TX_IRQHandler
	def_irq_handler	EUSART0_RX_IRQHandler
	def_irq_handler	EUSART0_TX_IRQHandler
	def_irq_handler	EUSART1_RX_IRQHandler
	def_irq_handler	EUSART1_TX_IRQHandler
	def_irq_handler	EUSART2_RX_IRQHandler
	def_irq_handler	EUSART2_TX_IRQHandler
	def_irq_handler	EUSART3_RX_IRQHandler
	def_irq_handler	EUSART3_TX_IRQHandler
	def_irq_handler	MVP_IRQHandler
	def_irq_handler	ICACHE0_IRQHandler
	def_irq_handler	BURTC_IRQHandler
	def_irq_handler	LETIMER0_IRQHandler
	def_irq_handler	SYSCFG_IRQHandler
	def_irq_handler	MPAHBRAM0_IRQHandler
	def_irq_handler	MPAHBRAM1_IRQHandler
	def_irq_handler	LDMA_IRQHandler
	def_irq_handler	LFXO_IRQHandler
	def_irq_handler	LFRCO_IRQHandler
	def_irq_handler	ULFRCO_IRQHandler
	def_irq_handler	GPIO_ODD_IRQHandler
	def_irq_handler	GPIO_EVEN_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	I2C2_IRQHandler
	def_irq_handler	I2C3_IRQHandler
	def_irq_handler	EMUDG_IRQHandler
	def_irq_handler	AGC_IRQHandler
	def_irq_handler	BUFC_IRQHandler
	def_irq_handler	FRC_PRI_IRQHandler
	def_irq_handler	FRC_IRQHandler
	def_irq_handler	MODEM_IRQHandler
	def_irq_handler	PROTIMER_IRQHandler
	def_irq_handler	RAC_RSM_IRQHandler
	def_irq_handler	RAC_SEQ_IRQHandler
	def_irq_handler	HOSTMAILBOX_IRQHandler
	def_irq_handler	SYNTH_IRQHandler
	def_irq_handler	ACMP0_IRQHandler
	def_irq_handler	ACMP1_IRQHandler
	def_irq_handler	WDOG0_IRQHandler
	def_irq_handler	WDOG1_IRQHandler
	def_irq_handler	HFXO0_IRQHandler
	def_irq_handler	HFRCO0_IRQHandler
	def_irq_handler	HFRCOEM23_IRQHandler
	def_irq_handler	CMU_IRQHandler
	def_irq_handler	AES_IRQHandler
	def_irq_handler	IADC_IRQHandler
	def_irq_handler	MSC_IRQHandler
	def_irq_handler	DPLL0_IRQHandler
	def_irq_handler	EMUEFP_IRQHandler
	def_irq_handler	DCDC_IRQHandler
	def_irq_handler	PCNT0_IRQHandler
	def_irq_handler	SW0_IRQHandler
	def_irq_handler	SW1_IRQHandler
	def_irq_handler	SW2_IRQHandler
	def_irq_handler	SW3_IRQHandler
	def_irq_handler	KERNEL0_IRQHandler
	def_irq_handler	KERNEL1_IRQHandler
	def_irq_handler	M33CTI0_IRQHandler
	def_irq_handler	M33CTI1_IRQHandler
	def_irq_handler	FPUEXH_IRQHandler
	def_irq_handler	SETAMPERHOST_IRQHandler
	def_irq_handler	SEMBRX_IRQHandler
	def_irq_handler	SEMBTX_IRQHandler
	def_irq_handler	SYSRTC_APP_IRQHandler
	def_irq_handler	SYSRTC_SEQ_IRQHandler
	def_irq_handler	KEYSCAN_IRQHandler
	def_irq_handler	RFECA0_IRQHandler
	def_irq_handler	RFECA1_IRQHandler
	def_irq_handler	VDAC0_IRQHandler
	def_irq_handler	VDAC1_IRQHandler
	def_irq_handler	AHB2AHB0_IRQHandler
	def_irq_handler	AHB2AHB1_IRQHandler
	def_irq_handler	LCD_IRQHandler

	.end
