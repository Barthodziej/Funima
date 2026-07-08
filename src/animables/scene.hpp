#ifndef SCENE_HPP
#define SCENE_HPP

#include "../properties/property.hpp"
#include "rectangle.hpp"
#include <cstddef>

class scene {
    const std::size_t width;
    const std::size_t height;
    const property<color_rgba> background_color;
    const rectangle animation;
public:
    scene(std::size_t width, std::size_t height, property<color_rgba> background_color, rectangle animation);
    color_rgba get_pixel_at(std::size_t x, std::size_t y, std::size_t frame) const;
};

#endif //SCENE_HPP
