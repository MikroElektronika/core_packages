if(${MCU_NAME} MATCHES "^DA14585_00000AT2$|^DA14585_00000VV2$|^DA14586_00F02AT2$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
