if(${MCU_NAME} MATCHES "^STM32C5A3CG$|^STM32C5A3KG$|^STM32C5A3MG$|^STM32C5A3RG$|^STM32C5A3VG$|^STM32C5A3ZG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
