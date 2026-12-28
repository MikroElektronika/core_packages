if(${MCU_NAME} MATCHES "^STM32N645A0$|^STM32N645B0$|^STM32N645I0$|^STM32N645L0$|^STM32N645X0$|^STM32N645Z0$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
