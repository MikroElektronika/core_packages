if(${MCU_NAME} MATCHES "^IMD700A-Q064X128$|^IMD701A-Q064X128$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/5)")
endif()
