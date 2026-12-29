if(${MCU_NAME} MATCHES "^STM32C5K1CC$|^STM32C5K1KC$|^STM32C5K1RC$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
