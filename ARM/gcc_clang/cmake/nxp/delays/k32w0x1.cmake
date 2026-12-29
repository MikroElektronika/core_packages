if(${MCU_NAME} MATCHES "^K32W041$|^K32W041A$|^K32W041AM$|^K32W061$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
