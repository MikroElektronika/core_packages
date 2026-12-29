if(${MCU_NAME} MATCHES "^AM13E23017$|^AM13E23018$|^AM13E23019$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
