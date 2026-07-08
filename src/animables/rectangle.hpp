#ifndef RECTANGLE_HPP
#define RECTANGLE_HPP

#include "../properties/property.hpp"
#include "../values/color_rgba.hpp"
#include <cstddef>

class rectangle {
    const property<int>        left;
    const property<int>        right;
    const property<int>        top;
    const property<int>        bottom;
    const property<color_rgba> fill_color;
public:
    rectangle(property<int> left, property<int> right, property<int> top, property<int> bottom, property<color_rgba> fill_color);
    color_rgba get_pixel_at(std::size_t x, std::size_t y, std::size_t frame) const;
};

#endif //RECTANGLE_HPP
