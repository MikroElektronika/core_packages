if(${MCU_NAME} MATCHES "^BLUENRG-345$|^BLUENRG-355$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
