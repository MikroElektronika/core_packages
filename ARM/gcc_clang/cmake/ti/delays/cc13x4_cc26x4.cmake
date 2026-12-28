if(${MCU_NAME} MATCHES "^CC1314R10$|^CC1354P10$|^CC1354R10$|^CC2674P10$|^CC2674R10$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
