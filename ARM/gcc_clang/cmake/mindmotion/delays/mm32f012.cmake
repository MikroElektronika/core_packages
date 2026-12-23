if(${MCU_NAME} MATCHES "^MM32F0121C1N$|^MM32F0121C4N$|^MM32F0121C4P$|^MM32F0121C4Q$|^MM32F0121C6P$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
