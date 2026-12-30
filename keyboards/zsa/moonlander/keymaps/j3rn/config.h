/*
  Set any config.h overrides for your specific keymap here.
  See config.h options at https://docs.qmk.fm/#/config_options?id=the-configh-file
*/
/* #define USB_SUSPEND_WAKEUP_DELAY 0 */
/* #define FIRMWARE_VERSION u8"QqrGV/5v0G4" */
/* #define LAYER_STATE_8BIT */

/* #define RGB_MATRIX_STARTUP_SPD 60 */

#pragma once

#define ORYX_CONFIGURATOR

/* Required by the zsa/oryx module, which reports it to Keymapp as the firmware
   version.  This is the same fallback value the zsa/defaults module uses. */
#define SERIAL_NUMBER "default/latest"

/* Play the startup chime, and the matching one on entering the bootloader, two
   octaves below QMK's default (E6 A6 E7), to be kinder to the dog. */
#define STARTUP_SONG SONG(E__NOTE(_E4), E__NOTE(_A4), ED_NOTE(_E5))
#define GOODBYE_SONG SONG(E__NOTE(_E5), E__NOTE(_A4), ED_NOTE(_E4))
