if(${MCU_NAME} MATCHES "^CYT2B93BAE$|^CYT2B93BAS$|^CYT2B93CAE$|^CYT2B93CAS$|^CYT2B94BAE$|^CYT2B94BAS$|^CYT2B94CAE$|^CYT2B94CAS$|^CYT2B95BAE$|^CYT2B95BAS$|^CYT2B95CAE$|^CYT2B95CAS$|^CYT2B97BAE$|^CYT2B97BAS$|^CYT2B97CAE$|^CYT2B97CAS$|^CYT2B98BAE$|^CYT2B98BAS$|^CYT2B98CAE$|^CYT2B98CAS$")
    if("${CORE_DIR}" MATCHES "^core_m0plus")
        # FOSC_KHZ_VALUE (the definition "clock") is the Cortex-M4 clock CLK_FAST. The Cortex-M0+ runs
        # at CLK_SLOW = CLK_HF0 / PERI_INT_DIV / SLOW_INT_DIV, CLK_FAST = CLK_HF0 / FAST_INT_DIV.
        list(APPEND local_list_macros
            "CM0P_CLOCK_KHZ (FOSC_KHZ_VALUE * (((VALUE_CM4_CLOCK_CTL >> 8) & 0xFFUL) + 1UL) / (((VALUE_CM0_CLOCK_CTL >> 24) & 0xFFUL) + 1UL) / (((VALUE_CM0_CLOCK_CTL >> 8) & 0xFFUL) + 1UL))"
            "getClockValue(_clock) (((FOSC_KHZ_VALUE == (_clock)) ? CM0P_CLOCK_KHZ : (_clock))/1000UL/4)")
    else()
        list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
    endif()
endif()
