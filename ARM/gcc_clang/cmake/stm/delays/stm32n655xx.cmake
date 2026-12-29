if(${MCU_NAME} MATCHES "^STM32N655A0$|^STM32N655B0$|^STM32N655I0$|^STM32N655L0$|^STM32N655X0$|^STM32N655Z0$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
