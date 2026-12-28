# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CYUSB3081-FCAXI$|^CYUSB3082-FCAXI$|^CYUSB3083-FCAXI$|^CYUSB3084-FCAXI$|^CYUSB3282-FCAXI$|^CYUSB3284-FCAXI$|^CYUSB4011-FCAXI$|^CYUSB4012-FCAXI$|^CYUSB4013-FCAXI$|^CYUSB4014-FCAXI$|^CYUSB4021-FCAXI$|^CYUSB4022-FCAXI$|^CYUSB4024-BZXI$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/fx3g2/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/fx3g2/thirdparty/fx3g2)
    set(${thirdpartyInstall} fx3g2/thirdparty/fx3g2 PARENT_SCOPE)
endif()
