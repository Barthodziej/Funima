#include "color_rgba_linear_animation.hpp"

color_rgba_linear_animation::color_rgba_linear_animation(color_rgba first, color_rgba last, std::size_t frames)
    : red_animation(first.red, last.red, frames)
    , green_animation(first.green, last.green, frames)
    , blue_animation(first.blue, last.blue, frames)
    , alpha_animation(first.alpha, last.alpha, frames) {
}

color_rgba color_rgba_linear_animation::get_frame(std::size_t frame) const {
    const uint8_t red_frame = red_animation.get_frame(frame);
    const uint8_t green_frame = green_animation.get_frame(frame);
    const uint8_t blue_frame = blue_animation.get_frame(frame);
    const uint8_t alpha_frame = alpha_animation.get_frame(frame);
    return {red_frame, green_frame, blue_frame, alpha_frame};
}

std::size_t color_rgba_linear_animation::get_frames_count() const {
    return red_animation.get_frames_count();
}
