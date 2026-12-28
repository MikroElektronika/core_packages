if(${MCU_NAME} MATCHES "^STM32C542CC$|^STM32C542EC$|^STM32C542FC$|^STM32C542KC$|^STM32C542RC$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
