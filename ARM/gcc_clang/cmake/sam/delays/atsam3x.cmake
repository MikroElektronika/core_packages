if(${MCU_NAME} MATCHES "^ATSAM3A4CA$|^ATSAM3A8CA$|^ATSAM3X4CA$|^ATSAM3X4EA$|^ATSAM3X8CA$|^ATSAM3X8EA$|^ATSAM3X8ERT$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
