# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^XMC5200-F100K1088AA$|^XMC5200-F144K1088AA$|^XMC5200-F64K1088AA$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/xmc5200/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/xmc5200/thirdparty/xmc5200)
    set(${thirdpartyInstall} xmc5200/thirdparty/xmc5200 PARENT_SCOPE)
endif()
