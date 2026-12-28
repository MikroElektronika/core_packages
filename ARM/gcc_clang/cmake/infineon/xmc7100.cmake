# Multi-core MCUs (NECTO core_info): CORE_DIR is core_m7_0 (primary), core_m7_1 (.. core_m7_3) or core_m0plus.
if(${MCU_NAME} MATCHES "^XMC7100-E272K4160$|^XMC7100-F100K1088$|^XMC7100-F100K2112$|^XMC7100-F100K4160$|^XMC7100-F144K2112$|^XMC7100-F144K4160$|^XMC7100-F176K4160$|^XMC7100D-E272K4160$|^XMC7100D-F100K2112$|^XMC7100D-F100K4160$|^XMC7100D-F144K2112$|^XMC7100D-F144K4160$|^XMC7100D-F176K4160$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/xmc7100/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/xmc7100/thirdparty/xmc7100)
    set(${thirdpartyInstall} xmc7100/thirdparty/xmc7100 PARENT_SCOPE)
endif()
