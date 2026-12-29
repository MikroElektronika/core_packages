# Multi-core MCUs (NECTO core_info): CORE_DIR is core_m7_0 (primary), core_m7_1 (.. core_m7_3) or core_m0plus.
if(${MCU_NAME} MATCHES "^XMC7200-E272K8384$|^XMC7200-F176K8384$|^XMC7200D-E272K8384$|^XMC7200D-F176K8384$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/xmc7200/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/xmc7200/thirdparty/xmc7200)
    set(${thirdpartyInstall} xmc7200/thirdparty/xmc7200 PARENT_SCOPE)
endif()
