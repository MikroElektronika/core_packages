if(${MCU_NAME} MATCHES "^STM32C562CE$|^STM32C562KE$|^STM32C562ME$|^STM32C562RE$|^STM32C562VE$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
