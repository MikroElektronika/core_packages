if(${MCU_NAME} MATCHES "^JN5188HN$|^JN5188THN$|^JN5189HN$|^JN5189THN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
