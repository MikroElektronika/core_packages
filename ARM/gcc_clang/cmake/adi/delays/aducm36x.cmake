if(${MCU_NAME} MATCHES "^ADUCM360$|^ADUCM361$|^ADUCM362$|^ADUCM363$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
