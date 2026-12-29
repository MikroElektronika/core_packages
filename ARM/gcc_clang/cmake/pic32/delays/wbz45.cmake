if(${MCU_NAME} MATCHES "^WBZ450$|^WBZ451$|^WBZ451H$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
