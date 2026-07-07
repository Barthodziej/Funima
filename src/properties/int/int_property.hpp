#ifndef INT_PROPERTY_HPP
#define INT_PROPERTY_HPP

#include "animations/int_linear_animation.hpp"

enum class int_property_tag : bool {
    VALUE,
    ANIMATION
};

union int_property_union {
    int value;
    int_linear_animation animation;
    int_property_union(int value) : value(value) {}
    int_property_union(int_linear_animation animation) : animation(animation) {}
};

class int_property {
    const int_property_tag   tag;
    const int_property_union uni;
public:
    int_property(int value)
        : tag(int_property_tag::VALUE)
        , uni(value) {} 
    int_property(int_linear_animation animation)
        : tag(int_property_tag::ANIMATION)
        , uni(animation) {} 
    int get_frame(std::size_t frame) const {
        switch (tag) {
            case int_property_tag::VALUE:
                return uni.value;
                break;
            case int_property_tag::ANIMATION:
                return uni.animation.get_frame(frame);
                break;
        }
    }
};

#endif
