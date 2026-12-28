/* R7FS7G27G3A01CFC (Renesas Synergy S7G2) startup. */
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
    .long MemManage_Handler
    .long BusFault_Handler
    .long UsageFault_Handler
    .long 0
    .long 0
    .long 0
    .long 0
    .long SVC_Handler
    .long DebugMon_Handler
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
    .long IELSR32_IRQHandler                       /* 32 */
    .long IELSR33_IRQHandler                       /* 33 */
    .long IELSR34_IRQHandler                       /* 34 */
    .long IELSR35_IRQHandler                       /* 35 */
    .long IELSR36_IRQHandler                       /* 36 */
    .long IELSR37_IRQHandler                       /* 37 */
    .long IELSR38_IRQHandler                       /* 38 */
    .long IELSR39_IRQHandler                       /* 39 */
    .long IELSR40_IRQHandler                       /* 40 */
    .long IELSR41_IRQHandler                       /* 41 */
    .long IELSR42_IRQHandler                       /* 42 */
    .long IELSR43_IRQHandler                       /* 43 */
    .long IELSR44_IRQHandler                       /* 44 */
    .long IELSR45_IRQHandler                       /* 45 */
    .long IELSR46_IRQHandler                       /* 46 */
    .long IELSR47_IRQHandler                       /* 47 */
    .long IELSR48_IRQHandler                       /* 48 */
    .long IELSR49_IRQHandler                       /* 49 */
    .long IELSR50_IRQHandler                       /* 50 */
    .long IELSR51_IRQHandler                       /* 51 */
    .long IELSR52_IRQHandler                       /* 52 */
    .long IELSR53_IRQHandler                       /* 53 */
    .long IELSR54_IRQHandler                       /* 54 */
    .long IELSR55_IRQHandler                       /* 55 */
    .long IELSR56_IRQHandler                       /* 56 */
    .long IELSR57_IRQHandler                       /* 57 */
    .long IELSR58_IRQHandler                       /* 58 */
    .long IELSR59_IRQHandler                       /* 59 */
    .long IELSR60_IRQHandler                       /* 60 */
    .long IELSR61_IRQHandler                       /* 61 */
    .long IELSR62_IRQHandler                       /* 62 */
    .long IELSR63_IRQHandler                       /* 63 */
    .long IELSR64_IRQHandler                       /* 64 */
    .long IELSR65_IRQHandler                       /* 65 */
    .long IELSR66_IRQHandler                       /* 66 */
    .long IELSR67_IRQHandler                       /* 67 */
    .long IELSR68_IRQHandler                       /* 68 */
    .long IELSR69_IRQHandler                       /* 69 */
    .long IELSR70_IRQHandler                       /* 70 */
    .long IELSR71_IRQHandler                       /* 71 */
    .long IELSR72_IRQHandler                       /* 72 */
    .long IELSR73_IRQHandler                       /* 73 */
    .long IELSR74_IRQHandler                       /* 74 */
    .long IELSR75_IRQHandler                       /* 75 */
    .long IELSR76_IRQHandler                       /* 76 */
    .long IELSR77_IRQHandler                       /* 77 */
    .long IELSR78_IRQHandler                       /* 78 */
    .long IELSR79_IRQHandler                       /* 79 */
    .long IELSR80_IRQHandler                       /* 80 */
    .long IELSR81_IRQHandler                       /* 81 */
    .long IELSR82_IRQHandler                       /* 82 */
    .long IELSR83_IRQHandler                       /* 83 */
    .long IELSR84_IRQHandler                       /* 84 */
    .long IELSR85_IRQHandler                       /* 85 */
    .long IELSR86_IRQHandler                       /* 86 */
    .long IELSR87_IRQHandler                       /* 87 */
    .long IELSR88_IRQHandler                       /* 88 */
    .long IELSR89_IRQHandler                       /* 89 */
    .long IELSR90_IRQHandler                       /* 90 */
    .long IELSR91_IRQHandler                       /* 91 */
    .long IELSR92_IRQHandler                       /* 92 */
    .long IELSR93_IRQHandler                       /* 93 */
    .long IELSR94_IRQHandler                       /* 94 */
    .long IELSR95_IRQHandler                       /* 95 */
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

    /* Enable the FPU (CP10 and CP11 full access) before any compiled code runs. */
    ldr r0, =0xE000ED88
    ldr r1, [r0]
    ldr r2, =0x00F00000
    orrs r1, r1, r2
    str r1, [r0]
    dsb
    isb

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
    .weak MemManage_Handler
    .thumb_set MemManage_Handler,Default_Handler
    .weak BusFault_Handler
    .thumb_set BusFault_Handler,Default_Handler
    .weak UsageFault_Handler
    .thumb_set UsageFault_Handler,Default_Handler
    .weak SVC_Handler
    .thumb_set SVC_Handler,Default_Handler
    .weak DebugMon_Handler
    .thumb_set DebugMon_Handler,Default_Handler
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
    .weak IELSR32_IRQHandler
    .thumb_set IELSR32_IRQHandler,Default_Handler
    .weak IELSR33_IRQHandler
    .thumb_set IELSR33_IRQHandler,Default_Handler
    .weak IELSR34_IRQHandler
    .thumb_set IELSR34_IRQHandler,Default_Handler
    .weak IELSR35_IRQHandler
    .thumb_set IELSR35_IRQHandler,Default_Handler
    .weak IELSR36_IRQHandler
    .thumb_set IELSR36_IRQHandler,Default_Handler
    .weak IELSR37_IRQHandler
    .thumb_set IELSR37_IRQHandler,Default_Handler
    .weak IELSR38_IRQHandler
    .thumb_set IELSR38_IRQHandler,Default_Handler
    .weak IELSR39_IRQHandler
    .thumb_set IELSR39_IRQHandler,Default_Handler
    .weak IELSR40_IRQHandler
    .thumb_set IELSR40_IRQHandler,Default_Handler
    .weak IELSR41_IRQHandler
    .thumb_set IELSR41_IRQHandler,Default_Handler
    .weak IELSR42_IRQHandler
    .thumb_set IELSR42_IRQHandler,Default_Handler
    .weak IELSR43_IRQHandler
    .thumb_set IELSR43_IRQHandler,Default_Handler
    .weak IELSR44_IRQHandler
    .thumb_set IELSR44_IRQHandler,Default_Handler
    .weak IELSR45_IRQHandler
    .thumb_set IELSR45_IRQHandler,Default_Handler
    .weak IELSR46_IRQHandler
    .thumb_set IELSR46_IRQHandler,Default_Handler
    .weak IELSR47_IRQHandler
    .thumb_set IELSR47_IRQHandler,Default_Handler
    .weak IELSR48_IRQHandler
    .thumb_set IELSR48_IRQHandler,Default_Handler
    .weak IELSR49_IRQHandler
    .thumb_set IELSR49_IRQHandler,Default_Handler
    .weak IELSR50_IRQHandler
    .thumb_set IELSR50_IRQHandler,Default_Handler
    .weak IELSR51_IRQHandler
    .thumb_set IELSR51_IRQHandler,Default_Handler
    .weak IELSR52_IRQHandler
    .thumb_set IELSR52_IRQHandler,Default_Handler
    .weak IELSR53_IRQHandler
    .thumb_set IELSR53_IRQHandler,Default_Handler
    .weak IELSR54_IRQHandler
    .thumb_set IELSR54_IRQHandler,Default_Handler
    .weak IELSR55_IRQHandler
    .thumb_set IELSR55_IRQHandler,Default_Handler
    .weak IELSR56_IRQHandler
    .thumb_set IELSR56_IRQHandler,Default_Handler
    .weak IELSR57_IRQHandler
    .thumb_set IELSR57_IRQHandler,Default_Handler
    .weak IELSR58_IRQHandler
    .thumb_set IELSR58_IRQHandler,Default_Handler
    .weak IELSR59_IRQHandler
    .thumb_set IELSR59_IRQHandler,Default_Handler
    .weak IELSR60_IRQHandler
    .thumb_set IELSR60_IRQHandler,Default_Handler
    .weak IELSR61_IRQHandler
    .thumb_set IELSR61_IRQHandler,Default_Handler
    .weak IELSR62_IRQHandler
    .thumb_set IELSR62_IRQHandler,Default_Handler
    .weak IELSR63_IRQHandler
    .thumb_set IELSR63_IRQHandler,Default_Handler
    .weak IELSR64_IRQHandler
    .thumb_set IELSR64_IRQHandler,Default_Handler
    .weak IELSR65_IRQHandler
    .thumb_set IELSR65_IRQHandler,Default_Handler
    .weak IELSR66_IRQHandler
    .thumb_set IELSR66_IRQHandler,Default_Handler
    .weak IELSR67_IRQHandler
    .thumb_set IELSR67_IRQHandler,Default_Handler
    .weak IELSR68_IRQHandler
    .thumb_set IELSR68_IRQHandler,Default_Handler
    .weak IELSR69_IRQHandler
    .thumb_set IELSR69_IRQHandler,Default_Handler
    .weak IELSR70_IRQHandler
    .thumb_set IELSR70_IRQHandler,Default_Handler
    .weak IELSR71_IRQHandler
    .thumb_set IELSR71_IRQHandler,Default_Handler
    .weak IELSR72_IRQHandler
    .thumb_set IELSR72_IRQHandler,Default_Handler
    .weak IELSR73_IRQHandler
    .thumb_set IELSR73_IRQHandler,Default_Handler
    .weak IELSR74_IRQHandler
    .thumb_set IELSR74_IRQHandler,Default_Handler
    .weak IELSR75_IRQHandler
    .thumb_set IELSR75_IRQHandler,Default_Handler
    .weak IELSR76_IRQHandler
    .thumb_set IELSR76_IRQHandler,Default_Handler
    .weak IELSR77_IRQHandler
    .thumb_set IELSR77_IRQHandler,Default_Handler
    .weak IELSR78_IRQHandler
    .thumb_set IELSR78_IRQHandler,Default_Handler
    .weak IELSR79_IRQHandler
    .thumb_set IELSR79_IRQHandler,Default_Handler
    .weak IELSR80_IRQHandler
    .thumb_set IELSR80_IRQHandler,Default_Handler
    .weak IELSR81_IRQHandler
    .thumb_set IELSR81_IRQHandler,Default_Handler
    .weak IELSR82_IRQHandler
    .thumb_set IELSR82_IRQHandler,Default_Handler
    .weak IELSR83_IRQHandler
    .thumb_set IELSR83_IRQHandler,Default_Handler
    .weak IELSR84_IRQHandler
    .thumb_set IELSR84_IRQHandler,Default_Handler
    .weak IELSR85_IRQHandler
    .thumb_set IELSR85_IRQHandler,Default_Handler
    .weak IELSR86_IRQHandler
    .thumb_set IELSR86_IRQHandler,Default_Handler
    .weak IELSR87_IRQHandler
    .thumb_set IELSR87_IRQHandler,Default_Handler
    .weak IELSR88_IRQHandler
    .thumb_set IELSR88_IRQHandler,Default_Handler
    .weak IELSR89_IRQHandler
    .thumb_set IELSR89_IRQHandler,Default_Handler
    .weak IELSR90_IRQHandler
    .thumb_set IELSR90_IRQHandler,Default_Handler
    .weak IELSR91_IRQHandler
    .thumb_set IELSR91_IRQHandler,Default_Handler
    .weak IELSR92_IRQHandler
    .thumb_set IELSR92_IRQHandler,Default_Handler
    .weak IELSR93_IRQHandler
    .thumb_set IELSR93_IRQHandler,Default_Handler
    .weak IELSR94_IRQHandler
    .thumb_set IELSR94_IRQHandler,Default_Handler
    .weak IELSR95_IRQHandler
    .thumb_set IELSR95_IRQHandler,Default_Handler
    .end
