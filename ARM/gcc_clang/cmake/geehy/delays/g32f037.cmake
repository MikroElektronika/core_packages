if(${MCU_NAME} MATCHES "^G32F037CB$|^G32F037HB$|^G32F037KB$|^G32F037RB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
