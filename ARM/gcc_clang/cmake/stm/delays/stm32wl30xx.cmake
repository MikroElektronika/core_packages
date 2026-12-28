if(${MCU_NAME} MATCHES "^STM32WL30K8$|^STM32WL30KB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
