if(${MCU_NAME} MATCHES "^STM32H7R3A8$|^STM32H7R3I8$|^STM32H7R3L8$|^STM32H7R3R8$|^STM32H7R3V8$|^STM32H7R3Z8$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/2)")
endif()
