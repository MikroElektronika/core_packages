if(${MCU_NAME} MATCHES "^PIC32CM1216JH01032$|^PIC32CM1216JH01048$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
