if(${MCU_NAME} MATCHES "^STM32WL54CC$|^STM32WL54JC$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
