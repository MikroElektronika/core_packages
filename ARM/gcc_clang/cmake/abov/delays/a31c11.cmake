if(${MCU_NAME} MATCHES "^A31C111AEN$|^A31C111FRN$|^A31C111FUN$|^A31C111TSN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
