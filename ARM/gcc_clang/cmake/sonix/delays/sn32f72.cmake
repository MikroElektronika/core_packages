if(${MCU_NAME} MATCHES "^SN32F725J$|^SN32F726J$|^SN32F727F$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
