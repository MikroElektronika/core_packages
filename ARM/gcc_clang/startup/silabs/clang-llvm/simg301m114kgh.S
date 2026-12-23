/* Note: MikroE startup for SIMG301M114KGH: CMSIS 5 GCC startup with the interrupt numbers of the Silicon Labs device header
 * (simg301m114kgh.h), generated for MikroE implementation (gen_silabs).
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
	.long	SETAMPERHOST_IRQHandler   /*  16 */
	.long	SEMBRX_IRQHandler         /*  17 */
	.long	SEMBTX_IRQHandler         /*  18 */
	.long	SMU_SECURE_IRQHandler     /*  19 */
	.long	SMU_S_PRIVILEGED_IRQHandler /*  20 */
	.long	SMU_NS_PRIVILEGED_IRQHandler /*  21 */
	.long	EMU_IRQHandler            /*  22 */
	.long	EMUDG_IRQHandler          /*  23 */
	.long	SYSMBLPW0CPU_IRQHandler   /*  24 */
	.long	ETAMPDET_IRQHandler       /*  25 */
	.long	TIMER0_IRQHandler         /*  26 */
	.long	TIMER1_IRQHandler         /*  27 */
	.long	TIMER2_IRQHandler         /*  28 */
	.long	TIMER3_IRQHandler         /*  29 */
	.long	SYSRTC_SEQ_IRQHandler     /*  30 */
	.long	SYSRTC_APP_IRQHandler     /*  31 */
	.long	SYSRTC_MS_IRQHandler      /*  32 */
	.long	EUSART0_RX_IRQHandler     /*  33 */
	.long	EUSART0_TX_IRQHandler     /*  34 */
	.long	EUSART1_RX_IRQHandler     /*  35 */
	.long	EUSART1_TX_IRQHandler     /*  36 */
	.long	EUSART2_RX_IRQHandler     /*  37 */
	.long	EUSART2_TX_IRQHandler     /*  38 */
	.long	L1ICACHE0_IRQHandler      /*  39 */
	.long	L2ICACHE0_IRQHandler      /*  40 */
	.long	BURTC_IRQHandler          /*  41 */
	.long	LETIMER0_IRQHandler       /*  42 */
	.long	PIXELRZ0_IRQHandler       /*  43 */
	.long	PIXELRZ1_IRQHandler       /*  44 */
	.long	SYSCFG_IRQHandler         /*  45 */
	.long	DMEM_IRQHandler           /*  46 */
	.long	LDMA0_CHNL0_IRQHandler    /*  47 */
	.long	LDMA0_CHNL1_IRQHandler    /*  48 */
	.long	LDMA0_CHNL2_IRQHandler    /*  49 */
	.long	LDMA0_CHNL3_IRQHandler    /*  50 */
	.long	LDMA0_CHNL4_IRQHandler    /*  51 */
	.long	LDMA0_CHNL5_IRQHandler    /*  52 */
	.long	LDMA0_CHNL6_IRQHandler    /*  53 */
	.long	LDMA0_CHNL7_IRQHandler    /*  54 */
	.long	LFXO_IRQHandler           /*  55 */
	.long	LFRCO_IRQHandler          /*  56 */
	.long	ULFRCO_IRQHandler         /*  57 */
	.long	GPIO_ODD_IRQHandler       /*  58 */
	.long	GPIO_EVEN_IRQHandler      /*  59 */
	.long	I2C0_IRQHandler           /*  60 */
	.long	I2C1_IRQHandler           /*  61 */
	.long	I2C2_IRQHandler           /*  62 */
	.long	BUFC_IRQHandler           /*  63 */
	.long	FRC_PRI_IRQHandler        /*  64 */
	.long	FRC_IRQHandler            /*  65 */
	.long	PROTIMER_IRQHandler       /*  66 */
	.long	RAC_RSM_IRQHandler        /*  67 */
	.long	RAC_SEQ_IRQHandler        /*  68 */
	.long	SYNTH_IRQHandler          /*  69 */
	.long	RFECA0_IRQHandler         /*  70 */
	.long	RFECA1_IRQHandler         /*  71 */
	.long	MODEM_IRQHandler          /*  72 */
	.long	AGC_IRQHandler            /*  73 */
	.long	RFTIMER_IRQHandler        /*  74 */
	.long	SEQACC_IRQHandler         /*  75 */
	.long	HFRCOLPW_IRQHandler       /*  76 */
	.long	HFRCODPLLLPW_IRQHandler   /*  77 */
	.long	ACMP0_IRQHandler          /*  78 */
	.long	ACMP1_IRQHandler          /*  79 */
	.long	WDOG0_IRQHandler          /*  80 */
	.long	WDOG1_IRQHandler          /*  81 */
	.long	HFXO0_IRQHandler          /*  82 */
	.long	HFRCO0_IRQHandler         /*  83 */
	.long	HFRCOEM23_IRQHandler      /*  84 */
	.long	CMU_IRQHandler            /*  85 */
	.long	RPA_IRQHandler            /*  86 */
	.long	KSURPA_IRQHandler         /*  87 */
	.long	KSULPWAES_IRQHandler      /*  88 */
	.long	KSUHOSTSYMCRYPTO_IRQHandler /*  89 */
	.long	SYMCRYPTO_IRQHandler      /*  90 */
	.long	LPWAES_IRQHandler         /*  91 */
	.long	ADC0_IRQHandler           /*  92 */
	.long	LEDDRV0_IRQHandler        /*  93 */
	.long	DPLL0_IRQHandler          /*  94 */
	.long	SOCPLL0_IRQHandler        /*  95 */
	.long	PCNT0_IRQHandler          /*  96 */
	.long	SW0_IRQHandler            /*  97 */
	.long	SW1_IRQHandler            /*  98 */
	.long	SW2_IRQHandler            /*  99 */
	.long	SW3_IRQHandler            /* 100 */
	.long	KERNEL0_IRQHandler        /* 101 */
	.long	KERNEL1_IRQHandler        /* 102 */
	.long	M33CTI0_IRQHandler        /* 103 */
	.long	M33CTI1_IRQHandler        /* 104 */
	.long	FPUEXH_IRQHandler         /* 105 */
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
	def_irq_handler	SETAMPERHOST_IRQHandler
	def_irq_handler	SEMBRX_IRQHandler
	def_irq_handler	SEMBTX_IRQHandler
	def_irq_handler	SMU_SECURE_IRQHandler
	def_irq_handler	SMU_S_PRIVILEGED_IRQHandler
	def_irq_handler	SMU_NS_PRIVILEGED_IRQHandler
	def_irq_handler	EMU_IRQHandler
	def_irq_handler	EMUDG_IRQHandler
	def_irq_handler	SYSMBLPW0CPU_IRQHandler
	def_irq_handler	ETAMPDET_IRQHandler
	def_irq_handler	TIMER0_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	SYSRTC_SEQ_IRQHandler
	def_irq_handler	SYSRTC_APP_IRQHandler
	def_irq_handler	SYSRTC_MS_IRQHandler
	def_irq_handler	EUSART0_RX_IRQHandler
	def_irq_handler	EUSART0_TX_IRQHandler
	def_irq_handler	EUSART1_RX_IRQHandler
	def_irq_handler	EUSART1_TX_IRQHandler
	def_irq_handler	EUSART2_RX_IRQHandler
	def_irq_handler	EUSART2_TX_IRQHandler
	def_irq_handler	L1ICACHE0_IRQHandler
	def_irq_handler	L2ICACHE0_IRQHandler
	def_irq_handler	BURTC_IRQHandler
	def_irq_handler	LETIMER0_IRQHandler
	def_irq_handler	PIXELRZ0_IRQHandler
	def_irq_handler	PIXELRZ1_IRQHandler
	def_irq_handler	SYSCFG_IRQHandler
	def_irq_handler	DMEM_IRQHandler
	def_irq_handler	LDMA0_CHNL0_IRQHandler
	def_irq_handler	LDMA0_CHNL1_IRQHandler
	def_irq_handler	LDMA0_CHNL2_IRQHandler
	def_irq_handler	LDMA0_CHNL3_IRQHandler
	def_irq_handler	LDMA0_CHNL4_IRQHandler
	def_irq_handler	LDMA0_CHNL5_IRQHandler
	def_irq_handler	LDMA0_CHNL6_IRQHandler
	def_irq_handler	LDMA0_CHNL7_IRQHandler
	def_irq_handler	LFXO_IRQHandler
	def_irq_handler	LFRCO_IRQHandler
	def_irq_handler	ULFRCO_IRQHandler
	def_irq_handler	GPIO_ODD_IRQHandler
	def_irq_handler	GPIO_EVEN_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	I2C2_IRQHandler
	def_irq_handler	BUFC_IRQHandler
	def_irq_handler	FRC_PRI_IRQHandler
	def_irq_handler	FRC_IRQHandler
	def_irq_handler	PROTIMER_IRQHandler
	def_irq_handler	RAC_RSM_IRQHandler
	def_irq_handler	RAC_SEQ_IRQHandler
	def_irq_handler	SYNTH_IRQHandler
	def_irq_handler	RFECA0_IRQHandler
	def_irq_handler	RFECA1_IRQHandler
	def_irq_handler	MODEM_IRQHandler
	def_irq_handler	AGC_IRQHandler
	def_irq_handler	RFTIMER_IRQHandler
	def_irq_handler	SEQACC_IRQHandler
	def_irq_handler	HFRCOLPW_IRQHandler
	def_irq_handler	HFRCODPLLLPW_IRQHandler
	def_irq_handler	ACMP0_IRQHandler
	def_irq_handler	ACMP1_IRQHandler
	def_irq_handler	WDOG0_IRQHandler
	def_irq_handler	WDOG1_IRQHandler
	def_irq_handler	HFXO0_IRQHandler
	def_irq_handler	HFRCO0_IRQHandler
	def_irq_handler	HFRCOEM23_IRQHandler
	def_irq_handler	CMU_IRQHandler
	def_irq_handler	RPA_IRQHandler
	def_irq_handler	KSURPA_IRQHandler
	def_irq_handler	KSULPWAES_IRQHandler
	def_irq_handler	KSUHOSTSYMCRYPTO_IRQHandler
	def_irq_handler	SYMCRYPTO_IRQHandler
	def_irq_handler	LPWAES_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	LEDDRV0_IRQHandler
	def_irq_handler	DPLL0_IRQHandler
	def_irq_handler	SOCPLL0_IRQHandler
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

	.end
