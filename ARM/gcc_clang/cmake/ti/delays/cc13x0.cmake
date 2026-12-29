if(${MCU_NAME} MATCHES "^CC1310F128$|^CC1310F32$|^CC1310F64$|^CC1350$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
