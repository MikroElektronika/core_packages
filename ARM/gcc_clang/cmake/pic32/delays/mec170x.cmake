if(${MCU_NAME} MATCHES "^MEC1701H$|^MEC1701Q$|^MEC1703K$|^MEC1703Q$|^MEC1704Q$|^MEC1705Q$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
