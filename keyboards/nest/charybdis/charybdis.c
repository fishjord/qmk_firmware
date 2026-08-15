#include "quantum.h"

void matrix_scan_user(void) {
    static bool forced_debug = false;
    if (!forced_debug) {
        debug_enable = true;
        debug_matrix = true;
        debug_mouse  = true;
        forced_debug = true;
    }

    static bool checked_sensor = false;
    if (!checked_sensor) {
        if (!pointing_device_get_report().buttons) { 
            uprintf("DIAGNOSTIC: Console Active. Scanning for PMW3360 movements...\n");
        }
        checked_sensor = true;
    }
}
