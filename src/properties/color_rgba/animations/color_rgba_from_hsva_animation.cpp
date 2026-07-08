#include "color_rgba_from_hsva_animation.hpp"

color_rgba_from_hsva_animation::color_rgba_from_hsva_animation(std::shared_ptr<property_animation<color_hsva>> hsva_animation)
        : hsva_animation(hsva_animation) {}

color_rgba color_rgba_from_hsva_animation::get_frame(std::size_t frame) const {
    return static_cast<color_rgba>(hsva_animation->get_frame(frame));
}

std::size_t color_rgba_from_hsva_animation::get_frames_count() const {
    return hsva_animation->get_frames_count();
}
