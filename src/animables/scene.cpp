#include "scene.hpp"
#include "../values/color_rgba_constants.hpp"

scene::scene(std::size_t width, std::size_t height, property<color_rgba> background_color, rectangle animation)
    : width(width)
    , height(height)
    , background_color(background_color)
    , animation(animation){}

color_rgba scene::get_pixel_at(std::size_t x, std::size_t y, std::size_t frame) const {
    using color_rgba_constants::transparent;
    if (color_rgba anim_color = animation.get_pixel_at(x, y, frame); !(anim_color == transparent)) {
        return anim_color;
    }
    return background_color.get_frame(frame);
}
