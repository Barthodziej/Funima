#include "uint8_t_linear_animation.hpp"

uint8_t_linear_animation::uint8_t_linear_animation(uint8_t first, uint8_t last, std::size_t frames) : first(first), last(last), frames(frames) {}

uint8_t uint8_t_linear_animation::get_frame(std::size_t frame) const {
    return first + ((unsigned) (last - first)) * frame / frames;
}

std::size_t uint8_t_linear_animation::get_frames_count() const {
    return frames;
}
