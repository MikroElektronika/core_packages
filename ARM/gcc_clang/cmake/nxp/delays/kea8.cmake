if(${MCU_NAME} MATCHES "^S9KEAZN8ACFK$|^S9KEAZN8ACTG$|^S9KEAZN8AMFK$|^S9KEAZN8AMTG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
