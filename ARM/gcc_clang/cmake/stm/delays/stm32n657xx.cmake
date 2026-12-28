if(${MCU_NAME} MATCHES "^STM32N657A0$|^STM32N657B0$|^STM32N657I0$|^STM32N657L0$|^STM32N657X0$|^STM32N657Z0$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
