if(${MCU_NAME} MATCHES "^UPD301B$|^UPD301C$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
