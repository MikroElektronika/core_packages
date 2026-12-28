if(${MCU_NAME} MATCHES "^IMC301A-F048$|^IMC301A-F064$|^IMC302A-F048$|^IMC302A-F064$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/5)")
endif()
