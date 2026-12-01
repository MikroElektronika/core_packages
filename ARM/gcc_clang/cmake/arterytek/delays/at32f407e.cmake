if(${MCU_NAME} MATCHES "^AT32F407ERDT7$|^AT32F407ERPT7$|^AT32F407EVDT7$|^AT32F407EVPT7$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
