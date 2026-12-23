/* Note: MikroE startup for GD32W515PIQ6: CMSIS 5 GCC startup with the vector table of the GigaDevice startup
 * (startup_gd32w515.s), generated for MikroE implementation (gen_gigadevice).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv8-m.main

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00000200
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
	.long	NMI_Handler               /*   2 NMI Handler */
	.long	HardFault_Handler         /*   3 Hard Fault Handler */
	.long	MemManage_Handler         /*   4 MPU Fault Handler */
	.long	BusFault_Handler          /*   5 Bus Fault Handler */
	.long	UsageFault_Handler        /*   6 Usage Fault Handler */
	.long	SecureFault_Handler       /*   7 Secure Fault Handler */
	.long	0                         /*   8 Reserved */
	.long	0                         /*   9 Reserved */
	.long	0                         /*  10 Reserved */
	.long	SVC_Handler               /*  11 SVCall Handler */
	.long	DebugMon_Handler          /*  12 Debug Monitor Handler */
	.long	0                         /*  13 Reserved */
	.long	PendSV_Handler            /*  14 PendSV Handler */
	.long	SysTick_Handler           /*  15 SysTick Handler */
	.long	WWDGT_IRQHandler          /*  16 Window Watchdog Timer */
	.long	LVD_IRQHandler            /*  17 LVD through EXTI Line detect */
	.long	TAMPER_STAMP_IRQHandler   /*  18 RTC Tamper and TimeStamp events interrupt */
	.long	RTC_WKUP_IRQHandler       /*  19 RTC Wakeup through EXTI Line */
	.long	FMC_IRQHandler            /*  20 FMC */
	.long	RCU_IRQHandler            /*  21 RCU */
	.long	EXTI0_IRQHandler          /*  22 EXTI Line 0 */
	.long	EXTI1_IRQHandler          /*  23 EXTI Line 1 */
	.long	EXTI2_IRQHandler          /*  24 EXTI Line 2 */
	.long	EXTI3_IRQHandler          /*  25 EXTI Line 3 */
	.long	EXTI4_IRQHandler          /*  26 EXTI Line 4 */
	.long	DMA0_Channel0_IRQHandler  /*  27 DMA0 Channel0 */
	.long	DMA0_Channel1_IRQHandler  /*  28 DMA0 Channel1 */
	.long	DMA0_Channel2_IRQHandler  /*  29 DMA0 Channel2 */
	.long	DMA0_Channel3_IRQHandler  /*  30 DMA0 Channel3 */
	.long	DMA0_Channel4_IRQHandler  /*  31 DMA0 Channel4 */
	.long	DMA0_Channel5_IRQHandler  /*  32 DMA0 Channel5 */
	.long	DMA0_Channel6_IRQHandler  /*  33 DMA0 Channel6 */
	.long	DMA0_Channel7_IRQHandler  /*  34 DMA0 Channel7 */
	.long	ADC_IRQHandler            /*  35 ADC */
	.long	TAMPER_STAMP_S_IRQHandler /*  36 RTC Tamper and TimeStamp Events Security Interrupt */
	.long	RTC_WKUP_S_IRQHandler     /*  37 RTC Wakeup Security Interrupt */
	.long	RTC_Alarm_S_IRQHandler    /*  38 RTC Alarm Security Interrupt */
	.long	EXTI5_9_IRQHandler        /*  39 EXTI5 to EXTI9 */
	.long	TIMER0_BRK_IRQHandler     /*  40 TIMER0 Break */
	.long	TIMER0_UP_IRQHandler      /*  41 TIMER0 Update */
	.long	TIMER0_CMT_IRQHandler     /*  42 TIMER0 Commutation */
	.long	TIMER0_Channel_IRQHandler /*  43 TIMER0 Channel Capture Compare */
	.long	TIMER1_IRQHandler         /*  44 TIMER1 */
	.long	TIMER2_IRQHandler         /*  45 TIMER2 */
	.long	TIMER3_IRQHandler         /*  46 TIMER3 */
	.long	I2C0_EV_IRQHandler        /*  47 I2C0 Event */
	.long	I2C0_ER_IRQHandler        /*  48 I2C0 Error */
	.long	I2C1_EV_IRQHandler        /*  49 I2C1 Event */
	.long	I2C1_ER_IRQHandler        /*  50 I2C1 Error */
	.long	SPI0_IRQHandler           /*  51 SPI0 */
	.long	SPI1_IRQHandler           /*  52 SPI1/I2S1 */
	.long	USART0_IRQHandler         /*  53 USART0 */
	.long	USART1_IRQHandler         /*  54 USART1 */
	.long	USART2_IRQHandler         /*  55 USART2 */
	.long	EXTI10_15_IRQHandler      /*  56 EXTI10 to EXTI15 */
	.long	RTC_Alarm_IRQHandler      /*  57 RTC Alarm */
	.long	VLVDF_IRQHandler          /*  58 VDDA Low Voltage Detector */
	.long	0                         /*  59 Reserved */
	.long	TIMER15_IRQHandler        /*  60 TIMER15 */
	.long	TIMER16_IRQHandler        /*  61 TIMER16 */
	.long	0                         /*  62 Reserved */
	.long	0                         /*  63 Reserved */
	.long	0                         /*  64 Reserved */
	.long	SDIO_IRQHandler           /*  65 SDIO */
	.long	TIMER4_IRQHandler         /*  66 TIMER4 */
	.long	I2C0_WKUP_IRQHandler      /*  67 I2C0 Wakeup */
	.long	USART0_WKUP_IRQHandler    /*  68 USART0 Wakeup */
	.long	USART2_WKUP_IRQHandler    /*  69 USART2 Wakeup */
	.long	TIMER5_IRQHandler         /*  70 TIMER5 */
	.long	0                         /*  71 Reserved */
	.long	DMA1_Channel0_IRQHandler  /*  72 DMA1 Channel0 */
	.long	DMA1_Channel1_IRQHandler  /*  73 DMA1 Channel1 */
	.long	DMA1_Channel2_IRQHandler  /*  74 DMA1 Channel2 */
	.long	DMA1_Channel3_IRQHandler  /*  75 DMA1 Channel3 */
	.long	DMA1_Channel4_IRQHandler  /*  76 DMA1 Channel4 */
	.long	DMA1_Channel5_IRQHandler  /*  77 DMA1 Channel5 */
	.long	DMA1_Channel6_IRQHandler  /*  78 DMA1 Channel6 */
	.long	DMA1_Channel7_IRQHandler  /*  79 DMA1 Channel7 */
	.long	0                         /*  80 Reserved */
	.long	0                         /*  81 Reserved */
	.long	WIFI11N_WKUP_IRQHandler   /*  82 WIFI11N wakeup interrupt */
	.long	USBFS_IRQHandler          /*  83 USBFS global interrupt */
	.long	0                         /*  84 Reserved */
	.long	0                         /*  85 Reserved */
	.long	0                         /*  86 Reserved */
	.long	0                         /*  87 Reserved */
	.long	0                         /*  88 Reserved */
	.long	0                         /*  89 Reserved */
	.long	0                         /*  90 Reserved */
	.long	0                         /*  91 Reserved */
	.long	USBFS_WKUP_IRQHandler     /*  92 USBFS_WKUP */
	.long	0                         /*  93 Reserved */
	.long	DCI_IRQHandler            /*  94 DCI */
	.long	CAU_IRQHandler            /*  95 CAU */
	.long	HAU_TRNG_IRQHandler       /*  96 HAU and TRNG */
	.long	FPU_IRQHandler            /*  97 FPU */
	.long	0                         /*  98 Reserved */
	.long	0                         /*  99 Reserved */
	.long	0                         /* 100 Reserved */
	.long	0                         /* 101 Reserved */
	.long	0                         /* 102 Reserved */
	.long	0                         /* 103 Reserved */
	.long	0                         /* 104 Reserved */
	.long	HPDF_INT0_IRQHandler      /* 105 HPDF global Interrupt 0 */
	.long	HPDF_INT1_IRQHandler      /* 106 HPDF global Interrupt 1 */
	.long	WIFI11N_INT0_IRQHandler   /* 107 WIFI11N global interrupt0 */
	.long	WIFI11N_INT1_IRQHandler   /* 108 WIFI11N global interrupt1 */
	.long	WIFI11N_INT2_IRQHandler   /* 109 WIFI11N global interrupt2 */
	.long	EFUSE_IRQHandler          /* 110 EFUSE */
	.long	QSPI_IRQHandler           /* 111 QUADSPI */
	.long	PKCAU_IRQHandler          /* 112 PKCAU */
	.long	TSI_IRQHandler            /* 113 TSI */
	.long	ICACHE_IRQHandler         /* 114 ICACHE */
	.long	TZIAC_S_IRQHandler        /* 115 TrustZone interrupt controller secure interrupts */
	.long	FMC_S_IRQHandler          /* 116 FMC */
	.long	QSPI_S_IRQHandler         /* 117 QSPI security interrupt */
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
	def_irq_handler	WWDGT_IRQHandler
	def_irq_handler	LVD_IRQHandler
	def_irq_handler	TAMPER_STAMP_IRQHandler
	def_irq_handler	RTC_WKUP_IRQHandler
	def_irq_handler	FMC_IRQHandler
	def_irq_handler	RCU_IRQHandler
	def_irq_handler	EXTI0_IRQHandler
	def_irq_handler	EXTI1_IRQHandler
	def_irq_handler	EXTI2_IRQHandler
	def_irq_handler	EXTI3_IRQHandler
	def_irq_handler	EXTI4_IRQHandler
	def_irq_handler	DMA0_Channel0_IRQHandler
	def_irq_handler	DMA0_Channel1_IRQHandler
	def_irq_handler	DMA0_Channel2_IRQHandler
	def_irq_handler	DMA0_Channel3_IRQHandler
	def_irq_handler	DMA0_Channel4_IRQHandler
	def_irq_handler	DMA0_Channel5_IRQHandler
	def_irq_handler	DMA0_Channel6_IRQHandler
	def_irq_handler	DMA0_Channel7_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	TAMPER_STAMP_S_IRQHandler
	def_irq_handler	RTC_WKUP_S_IRQHandler
	def_irq_handler	RTC_Alarm_S_IRQHandler
	def_irq_handler	EXTI5_9_IRQHandler
	def_irq_handler	TIMER0_BRK_IRQHandler
	def_irq_handler	TIMER0_UP_IRQHandler
	def_irq_handler	TIMER0_CMT_IRQHandler
	def_irq_handler	TIMER0_Channel_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	I2C0_EV_IRQHandler
	def_irq_handler	I2C0_ER_IRQHandler
	def_irq_handler	I2C1_EV_IRQHandler
	def_irq_handler	I2C1_ER_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	SPI1_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	EXTI10_15_IRQHandler
	def_irq_handler	RTC_Alarm_IRQHandler
	def_irq_handler	VLVDF_IRQHandler
	def_irq_handler	TIMER15_IRQHandler
	def_irq_handler	TIMER16_IRQHandler
	def_irq_handler	SDIO_IRQHandler
	def_irq_handler	TIMER4_IRQHandler
	def_irq_handler	I2C0_WKUP_IRQHandler
	def_irq_handler	USART0_WKUP_IRQHandler
	def_irq_handler	USART2_WKUP_IRQHandler
	def_irq_handler	TIMER5_IRQHandler
	def_irq_handler	DMA1_Channel0_IRQHandler
	def_irq_handler	DMA1_Channel1_IRQHandler
	def_irq_handler	DMA1_Channel2_IRQHandler
	def_irq_handler	DMA1_Channel3_IRQHandler
	def_irq_handler	DMA1_Channel4_IRQHandler
	def_irq_handler	DMA1_Channel5_IRQHandler
	def_irq_handler	DMA1_Channel6_IRQHandler
	def_irq_handler	DMA1_Channel7_IRQHandler
	def_irq_handler	WIFI11N_WKUP_IRQHandler
	def_irq_handler	USBFS_IRQHandler
	def_irq_handler	USBFS_WKUP_IRQHandler
	def_irq_handler	DCI_IRQHandler
	def_irq_handler	CAU_IRQHandler
	def_irq_handler	HAU_TRNG_IRQHandler
	def_irq_handler	FPU_IRQHandler
	def_irq_handler	HPDF_INT0_IRQHandler
	def_irq_handler	HPDF_INT1_IRQHandler
	def_irq_handler	WIFI11N_INT0_IRQHandler
	def_irq_handler	WIFI11N_INT1_IRQHandler
	def_irq_handler	WIFI11N_INT2_IRQHandler
	def_irq_handler	EFUSE_IRQHandler
	def_irq_handler	QSPI_IRQHandler
	def_irq_handler	PKCAU_IRQHandler
	def_irq_handler	TSI_IRQHandler
	def_irq_handler	ICACHE_IRQHandler
	def_irq_handler	TZIAC_S_IRQHandler
	def_irq_handler	FMC_S_IRQHandler
	def_irq_handler	QSPI_S_IRQHandler

	.end
