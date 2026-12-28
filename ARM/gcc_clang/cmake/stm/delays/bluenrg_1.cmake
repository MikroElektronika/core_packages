if(${MCU_NAME} MATCHES "^BLUENRG-132$|^BLUENRG-134$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
