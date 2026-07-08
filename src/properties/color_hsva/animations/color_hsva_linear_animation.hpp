#ifndef COLOR_HSVA_LINEAR_ANIMATION_HPP
#define COLOR_HSVA_LINEAR_ANIMATION_HPP

#include "../../uint8_t/animations/uint8_t_linear_animation.hpp"
#include "../../double/animations/double_linear_animation.hpp"
#include "../../../values/color_hsva.hpp"
#include "../../property_animation.hpp"

#include <cstddef>

class color_hsva_linear_animation : public property_animation<color_hsva> {
    const double_linear_animation  hue_animation;
    const double_linear_animation  saturation_animation;
    const double_linear_animation  value_animation;
    const uint8_t_linear_animation alpha_animation;
public:
    color_hsva_linear_animation(color_hsva first, color_hsva last, std::size_t frames);
    color_hsva get_frame(std::size_t frame) const;
    std::size_t get_frames_count() const;
};

#endif //COLOR_HSVA_LINEAR_ANIMATION_HPP
