#include "repeat_animation.hpp"
#include "../values/color_rgba_constants.hpp"

repeat_animation::repeat_animation(
    rectangle   animation,
    std::size_t repetitions
)   : animation(animation)
    , repetitions(repetitions) {
}

color_rgba repeat_animation::get_pixel_at(std::size_t x, std::size_t y, std::size_t frame) const {
    // todo: do
    return color_rgba_constants::transparent;
}
