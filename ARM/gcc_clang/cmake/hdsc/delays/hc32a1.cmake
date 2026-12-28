if(${MCU_NAME} MATCHES "^HC32A136K8TA$|^HC32A136K8TB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
