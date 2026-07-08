#include "double_linear_animation.hpp"

double_linear_animation::double_linear_animation(double first, double last, std::size_t frames) : first(first), last(last), frames(frames) {}

double double_linear_animation::get_frame(std::size_t frame) const {
    return first + (last - first) * static_cast<double>(frame) / static_cast<double>(frames);
}

std::size_t double_linear_animation::get_frames_count() const {
    return frames;
}
