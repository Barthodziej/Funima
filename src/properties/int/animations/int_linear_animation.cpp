#include "int_linear_animation.hpp"

int_linear_animation::int_linear_animation(int first, int last, std::size_t frames) : first(first), last(last), frames(frames) {}

int int_linear_animation::get_frame(std::size_t frame) const {
     return first + (last - first) * frame / frames;
}
