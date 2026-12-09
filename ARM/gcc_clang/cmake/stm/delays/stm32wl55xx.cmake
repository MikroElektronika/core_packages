if(${MCU_NAME} MATCHES "^STM32WL55CC$|^STM32WL55JC$|^STM32WL55UC$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
