if(${MCU_NAME} MATCHES "^M5531R2LJAE$|^M5531K2LJAE$|^M5531H2LJAE$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
