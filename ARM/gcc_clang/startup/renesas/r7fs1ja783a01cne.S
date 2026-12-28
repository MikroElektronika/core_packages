/* R7FS1JA783A01CNE (Renesas Synergy S1JA) startup. */
/* Note: Generated for MikroE implementation. */

    .syntax unified
    .thumb

    .section .vectors, "a", %progbits
    .align 2
    .globl __Vectors
    .type __Vectors, %object
__Vectors:
    .long __StackTop
    .long Reset_Handler
    .long NMI_Handler
    .long HardFault_Handler
    .long 0
    .long 0
    .long 0
    .long 0
    .long 0
    .long 0
    .long 0
    .long SVC_Handler
    .long 0
    .long 0
    .long PendSV_Handler
    .long SysTick_Handler
    /* Device interrupts. */
    .long IELSR0_IRQHandler                        /* 0 */
    .long IELSR1_IRQHandler                        /* 1 */
    .long IELSR2_IRQHandler                        /* 2 */
    .long IELSR3_IRQHandler                        /* 3 */
    .long IELSR4_IRQHandler                        /* 4 */
    .long IELSR5_IRQHandler                        /* 5 */
    .long IELSR6_IRQHandler                        /* 6 */
    .long IELSR7_IRQHandler                        /* 7 */
    .long IELSR8_IRQHandler                        /* 8 */
    .long IELSR9_IRQHandler                        /* 9 */
    .long IELSR10_IRQHandler                       /* 10 */
    .long IELSR11_IRQHandler                       /* 11 */
    .long IELSR12_IRQHandler                       /* 12 */
    .long IELSR13_IRQHandler                       /* 13 */
    .long IELSR14_IRQHandler                       /* 14 */
    .long IELSR15_IRQHandler                       /* 15 */
    .long IELSR16_IRQHandler                       /* 16 */
    .long IELSR17_IRQHandler                       /* 17 */
    .long IELSR18_IRQHandler                       /* 18 */
    .long IELSR19_IRQHandler                       /* 19 */
    .long IELSR20_IRQHandler                       /* 20 */
    .long IELSR21_IRQHandler                       /* 21 */
    .long IELSR22_IRQHandler                       /* 22 */
    .long IELSR23_IRQHandler                       /* 23 */
    .long IELSR24_IRQHandler                       /* 24 */
    .long IELSR25_IRQHandler                       /* 25 */
    .long IELSR26_IRQHandler                       /* 26 */
    .long IELSR27_IRQHandler                       /* 27 */
    .long IELSR28_IRQHandler                       /* 28 */
    .long IELSR29_IRQHandler                       /* 29 */
    .long IELSR30_IRQHandler                       /* 30 */
    .long IELSR31_IRQHandler                       /* 31 */
    .size __Vectors, . - __Vectors

    .text
    .align 2
    .thumb_func
    .globl Reset_Handler
    .type Reset_Handler, %function
Reset_Handler:
    cpsid i
    ldr r0, =__StackTop
    mov sp, r0

    /* Vector table of this image. */
    ldr r0, =0xE000ED08
    ldr r1, =__Vectors
    str r1, [r0]
    dsb

    /* Clock initialization, uses the registers and the stack only. */
    bl SystemInit

    /* Copy the initialized data from flash to RAM. */
    ldr r1, =__etext
    ldr r2, =__data_start__
    ldr r3, =__data_end__
    b 2f
1:  ldr r0, [r1]
    str r0, [r2]
    adds r1, r1, #4
    adds r2, r2, #4
2:  cmp r2, r3
    blo 1b

    /* Zero fill the .bss section. */
    movs r0, #0
    ldr r1, =__bss_start__
    ldr r2, =__bss_end__
    b 2f
1:  str r0, [r1]
    adds r1, r1, #4
2:  cmp r1, r2
    blo 1b
    dsb
    isb

    /* Thread pointer, only when the C library uses thread-local storage (picolibc). */
    ldr r1, =_set_tls
    cmp r1, #0
    beq 1f
    ldr r0, =__tls_base
    blx r1
1:
    /* Static constructors, then the application. */
    bl __libc_init_array
    cpsie i
    bl main
1:  b 1b
    .pool
    .size Reset_Handler, . - Reset_Handler

    .weak _set_tls

    .align 1
    .thumb_func
    .type Default_Handler, %function
Default_Handler:
    b .
    .size Default_Handler, . - Default_Handler

    .weak NMI_Handler
    .thumb_set NMI_Handler,Default_Handler
    .weak HardFault_Handler
    .thumb_set HardFault_Handler,Default_Handler
    .weak SVC_Handler
    .thumb_set SVC_Handler,Default_Handler
    .weak PendSV_Handler
    .thumb_set PendSV_Handler,Default_Handler
    .weak SysTick_Handler
    .thumb_set SysTick_Handler,Default_Handler
    .weak IELSR0_IRQHandler
    .thumb_set IELSR0_IRQHandler,Default_Handler
    .weak IELSR1_IRQHandler
    .thumb_set IELSR1_IRQHandler,Default_Handler
    .weak IELSR2_IRQHandler
    .thumb_set IELSR2_IRQHandler,Default_Handler
    .weak IELSR3_IRQHandler
    .thumb_set IELSR3_IRQHandler,Default_Handler
    .weak IELSR4_IRQHandler
    .thumb_set IELSR4_IRQHandler,Default_Handler
    .weak IELSR5_IRQHandler
    .thumb_set IELSR5_IRQHandler,Default_Handler
    .weak IELSR6_IRQHandler
    .thumb_set IELSR6_IRQHandler,Default_Handler
    .weak IELSR7_IRQHandler
    .thumb_set IELSR7_IRQHandler,Default_Handler
    .weak IELSR8_IRQHandler
    .thumb_set IELSR8_IRQHandler,Default_Handler
    .weak IELSR9_IRQHandler
    .thumb_set IELSR9_IRQHandler,Default_Handler
    .weak IELSR10_IRQHandler
    .thumb_set IELSR10_IRQHandler,Default_Handler
    .weak IELSR11_IRQHandler
    .thumb_set IELSR11_IRQHandler,Default_Handler
    .weak IELSR12_IRQHandler
    .thumb_set IELSR12_IRQHandler,Default_Handler
    .weak IELSR13_IRQHandler
    .thumb_set IELSR13_IRQHandler,Default_Handler
    .weak IELSR14_IRQHandler
    .thumb_set IELSR14_IRQHandler,Default_Handler
    .weak IELSR15_IRQHandler
    .thumb_set IELSR15_IRQHandler,Default_Handler
    .weak IELSR16_IRQHandler
    .thumb_set IELSR16_IRQHandler,Default_Handler
    .weak IELSR17_IRQHandler
    .thumb_set IELSR17_IRQHandler,Default_Handler
    .weak IELSR18_IRQHandler
    .thumb_set IELSR18_IRQHandler,Default_Handler
    .weak IELSR19_IRQHandler
    .thumb_set IELSR19_IRQHandler,Default_Handler
    .weak IELSR20_IRQHandler
    .thumb_set IELSR20_IRQHandler,Default_Handler
    .weak IELSR21_IRQHandler
    .thumb_set IELSR21_IRQHandler,Default_Handler
    .weak IELSR22_IRQHandler
    .thumb_set IELSR22_IRQHandler,Default_Handler
    .weak IELSR23_IRQHandler
    .thumb_set IELSR23_IRQHandler,Default_Handler
    .weak IELSR24_IRQHandler
    .thumb_set IELSR24_IRQHandler,Default_Handler
    .weak IELSR25_IRQHandler
    .thumb_set IELSR25_IRQHandler,Default_Handler
    .weak IELSR26_IRQHandler
    .thumb_set IELSR26_IRQHandler,Default_Handler
    .weak IELSR27_IRQHandler
    .thumb_set IELSR27_IRQHandler,Default_Handler
    .weak IELSR28_IRQHandler
    .thumb_set IELSR28_IRQHandler,Default_Handler
    .weak IELSR29_IRQHandler
    .thumb_set IELSR29_IRQHandler,Default_Handler
    .weak IELSR30_IRQHandler
    .thumb_set IELSR30_IRQHandler,Default_Handler
    .weak IELSR31_IRQHandler
    .thumb_set IELSR31_IRQHandler,Default_Handler
    .end
