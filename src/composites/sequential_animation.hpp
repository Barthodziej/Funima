#ifndef SEQUENTIAL_ANIMATION_HPP
#define SEQUENTIAL_ANIMATION_HPP

#include "../animables/rectangle.hpp"

#include <vector>

class sequential_animation {
    const std::vector<rectangle> animations;
public:
    sequential_animation(std::vector<rectangle> animations);
    color_rgba get_pixel_at(std::size_t x, std::size_t y, std::size_t frame) const;
};

#endif //SEQUENTIAL_ANIMATION_HPP
