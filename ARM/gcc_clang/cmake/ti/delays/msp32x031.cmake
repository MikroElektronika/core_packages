if(${MCU_NAME} MATCHES "^MSP32C031C6$|^MSP32G031C6$|^MSP32G031C8$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
