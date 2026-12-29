if(${MCU_NAME} MATCHES "^MSPS003F3$|^MSPS003F4$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
