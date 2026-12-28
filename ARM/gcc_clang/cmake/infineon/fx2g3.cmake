# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CYUSB2315-BF104AXI$|^CYUSB2315A-BF104AXI$|^CYUSB2316-BF104AXI$|^CYUSB2317-BF104AXI$|^CYUSB2318-BF104AXI$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/fx3g2/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/fx3g2/thirdparty/fx3g2)
    set(${thirdpartyInstall} fx3g2/thirdparty/fx3g2 PARENT_SCOPE)
endif()
