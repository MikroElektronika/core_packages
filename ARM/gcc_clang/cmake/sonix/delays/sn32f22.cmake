if(${MCU_NAME} MATCHES "^SN32F225J$|^SN32F226J$|^SN32F227F$|^SN32F228F$|^SN32F229F$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
