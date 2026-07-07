#ifndef COLOR_RGBA_LINEAR_ANIMATION_HPP
#define COLOR_RGBA_LINEAR_ANIMATION_HPP

#include "../../uint8_t/animations/uint8_t_linear_animation.hpp"
#include "../../../values/color_rgba.hpp"

#include <cstddef>

class color_rgba_linear_animation {
    const uint8_t_linear_animation red_animation;
    const uint8_t_linear_animation green_animation;
    const uint8_t_linear_animation blue_animation;
    const uint8_t_linear_animation alpha_animation;
public:
    color_rgba_linear_animation(color_rgba first, color_rgba last, std::size_t frames);
    color_rgba get_frame(std::size_t frame) const;
};

inline color_rgba_linear_animation make_color_rgba_linear_animation(color_rgba first, color_rgba last, std::size_t frame) {
    return color_rgba_linear_animation(first, last, frame);
}

#endif //COLOR_RGBA_LINEAR_ANIMATION_HPP
