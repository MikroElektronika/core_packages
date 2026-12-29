if(${MCU_NAME} MATCHES "^STM32WL3RK8$|^STM32WL3RKB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
