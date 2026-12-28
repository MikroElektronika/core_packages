if(${MCU_NAME} MATCHES "^CC2620$|^CC2630$|^CC2640$|^CC2650$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
