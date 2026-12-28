if(${MCU_NAME} MATCHES "^CY8C4147AZQ-S445I$|^CY8C4147AZQ-S455I$|^CY8C4746LQS-S263$|^CY8C4747LQS-S453$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
