#include "rectangle.hpp"
#include "../values/color_rgba_constants.hpp"

rectangle::rectangle(
    property<int>        left,
    property<int>        right,
    property<int>        top,
    property<int>        bottom,
    property<color_rgba> fill_color
)   : left(left)
    , right(right)
    , top(top)
    , bottom(bottom)
    , fill_color(fill_color) {
}

color_rgba rectangle::get_pixel_at(std::size_t x, std::size_t y, std::size_t frame) const {
    if (x < left.get_frame(frame) || right.get_frame(frame) <= x) {
        return color_rgba_constants::transparent;
    }
    if (y < top.get_frame(frame) || bottom.get_frame(frame) <= y) {
        return color_rgba_constants::transparent; 
    }
    return fill_color.get_frame(frame);
}
