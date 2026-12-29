if(${MCU_NAME} MATCHES "^CY8C6016BZI-F04$|^CY8C6036BZI-F04$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
