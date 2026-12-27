/**
 *  @author      Jeremy Simon Thornton
 *  @copyright   2026 Jeremy Simon Thornton
 */
#include "env_version.h"
#include "../include/BIOS/bios_version.h"

#if BIOS_VERSION_FULL < ENV_MIN_BIOS_VERSION
#pragma message("found BIOSLIB " BIOS_VERSION_STRING)
#error vendored BIOSLIB headers incorrect version
#endif

unsigned int env_version() {
    return ENV_VERSION;
}

const char* env_version_string() {
    return ENV_VERSION_STRING;
}
