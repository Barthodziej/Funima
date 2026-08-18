#ifndef REPEAT_ANIMATION_HPP
#define REPEAT_ANIMATION_HPP

#include "../animables/rectangle.hpp"

class repeat_animation {
    const rectangle animation;
    std::size_t repetitions;
public:
    repeat_animation(rectangle animation, std::size_t repetitions);
    color_rgba get_pixel_at(std::size_t x, std::size_t y, std::size_t frame) const;
};

#endif //REPEAT_ANIMATION_HPP
