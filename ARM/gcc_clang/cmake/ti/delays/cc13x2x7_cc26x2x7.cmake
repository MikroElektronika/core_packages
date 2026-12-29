if(${MCU_NAME} MATCHES "^CC1312R7$|^CC1352P7$|^CC2652P7$|^CC2652R7$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
