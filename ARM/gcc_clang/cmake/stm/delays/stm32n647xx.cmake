if(${MCU_NAME} MATCHES "^STM32N647A0$|^STM32N647B0$|^STM32N647I0$|^STM32N647L0$|^STM32N647X0$|^STM32N647Z0$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
