if(${MCU_NAME} MATCHES "^STM32WL31C8$|^STM32WL31CB$|^STM32WL31K8$|^STM32WL31KB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
