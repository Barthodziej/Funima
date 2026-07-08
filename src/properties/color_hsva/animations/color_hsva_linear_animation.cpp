#include "color_hsva_linear_animation.hpp"

color_hsva_linear_animation::color_hsva_linear_animation(color_hsva first, color_hsva last, std::size_t frames)
    : hue_animation(first.hue, last.hue, frames)
    , saturation_animation(first.saturation, last.saturation, frames)
    , value_animation(first.value, last.value, frames)
    , alpha_animation(first.alpha, last.alpha, frames) {
}

color_hsva color_hsva_linear_animation::get_frame(std::size_t frame) const {
    const double hue_frame = hue_animation.get_frame(frame);
    const double saturation_frame = saturation_animation.get_frame(frame);
    const double value_frame = value_animation.get_frame(frame);
    const uint8_t alpha_frame = alpha_animation.get_frame(frame);
    return {hue_frame, saturation_frame, value_frame, alpha_frame};
}

std::size_t color_hsva_linear_animation::get_frames_count() const {
    return hue_animation.get_frames_count();
}
