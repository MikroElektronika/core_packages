if(${MCU_NAME} MATCHES "^APM32S103C8$|^APM32S103CB$|^APM32S103RB$|^APM32S103TB$|^APM32S103VB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
