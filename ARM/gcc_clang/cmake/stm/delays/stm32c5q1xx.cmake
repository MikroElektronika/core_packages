if(${MCU_NAME} MATCHES "^STM32C5Q1CG$|^STM32C5Q1KG$|^STM32C5Q1MG$|^STM32C5Q1RG$|^STM32C5Q1VG$|^STM32C5Q1ZG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
