#ifndef COLOR_RGBA_PROPERTY_HPP
#define COLOR_RGBA_PROPERTY_HPP

#include "animations/color_rgba_linear_animation.hpp"
#include "../../values/color_rgba.hpp"

enum class color_rgba_property_tag : bool {
    VALUE,
    ANIMATION
};

union color_rgba_property_union {
    color_rgba value;
    color_rgba_linear_animation animation;
    color_rgba_property_union(color_rgba value) : value(value) {}
    color_rgba_property_union(color_rgba_linear_animation animation) : animation(animation) {}
};

class color_rgba_property {
    const color_rgba_property_tag   tag;
    const color_rgba_property_union uni;
public:
    color_rgba_property(color_rgba value)
        : tag(color_rgba_property_tag::VALUE)
        , uni(value) {} 
    color_rgba_property(color_rgba_linear_animation animation)
        : tag(color_rgba_property_tag::ANIMATION)
        , uni(animation) {} 
    color_rgba get_frame(std::size_t frame) const {
        switch (tag) {
            case color_rgba_property_tag::VALUE:
                return uni.value;
                break;
            case color_rgba_property_tag::ANIMATION:
                return uni.animation.get_frame(frame);
                break;
        }
    }
};

#endif
