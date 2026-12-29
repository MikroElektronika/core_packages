if(${MCU_NAME} MATCHES "^TLE9850QX$|^TLE9851QXW$|^TLE9852QX$|^TLE9853QX$|^TLE9854QX$|^TLE9854QXW$|^TLE9855QX$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
