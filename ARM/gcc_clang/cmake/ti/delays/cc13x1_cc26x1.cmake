if(${MCU_NAME} MATCHES "^CC1311P3$|^CC1311R3$|^CC2651P3$|^CC2651R3$|^CC2651R3SIPA$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
