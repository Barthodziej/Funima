#ifndef COLOR_RGBA_HPP
#define COLOR_RGBA_HPP

#include <cstdint>

struct color_rgba {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
    uint8_t alpha;
    bool operator==(const color_rgba& other) const = default;
};

#endif //COLOR_RGBA_HPP
