if(${MCU_NAME} MATCHES "^STM32H7R7A8$|^STM32H7R7I8$|^STM32H7R7L8$|^STM32H7R7Z8$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/2)")
endif()
