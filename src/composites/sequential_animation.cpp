#include "sequential_animation.hpp"
#include "../values/color_rgba_constants.hpp"

sequential_animation::sequential_animation(
    std::vector<rectangle> animations
)   : animations(animations) {
}

color_rgba sequential_animation::get_pixel_at(std::size_t x, std::size_t y, std::size_t frame) const {
    // todo: do
    return color_rgba_constants::transparent;
}
