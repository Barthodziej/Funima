#ifndef RECTANGLE_HPP
#define RECTANGLE_HPP

#include "../properties/int/int_property.hpp"
#include "../properties/color_rgba/color_rgba_property.hpp"
#include <cstddef>

class rectangle {
    const int_property        left;
    const int_property        right;
    const int_property        top;
    const int_property        bottom;
    const color_rgba_property fill_color;
public:
    rectangle(int_property left, int_property right, int_property top, int_property bottom, color_rgba_property fill_color);
    color_rgba get_pixel_at(std::size_t x, std::size_t y, std::size_t frame) const;
};

#endif //RECTANGLE_HPP
