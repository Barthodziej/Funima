#ifndef COLOR_RGBA_CONSTANTS
#define COLOR_RGBA_CONSTANTS

#include "color_rgba.hpp"

namespace color_rgba_constants {
    const color_rgba transparent = color_rgba({0x00, 0x00, 0x00, 0x00});
    const color_rgba red         = color_rgba({0xff, 0x00, 0x00, 0xff});
    const color_rgba green       = color_rgba({0x00, 0xff, 0x00, 0xff});
    const color_rgba blue        = color_rgba({0x00, 0x00, 0xff, 0xff});
    const color_rgba cyan        = color_rgba({0x00, 0xff, 0xff, 0xff});
    const color_rgba magenta     = color_rgba({0xff, 0x00, 0xff, 0xff});
    const color_rgba yellow      = color_rgba({0xff, 0xff, 0x00, 0xff});
    const color_rgba black       = color_rgba({0x00, 0x00, 0x00, 0xff});
    const color_rgba white       = color_rgba({0xff, 0xff, 0xff, 0xff});
    const color_rgba tsoding     = color_rgba({0x18, 0x18, 0x18, 0xff});
}

#endif //COLOR_RGBA_CONSTANTS


