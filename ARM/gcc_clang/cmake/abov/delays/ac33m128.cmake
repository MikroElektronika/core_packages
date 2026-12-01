if(${MCU_NAME} MATCHES "^AC33M8128$|^AC33M6128$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
