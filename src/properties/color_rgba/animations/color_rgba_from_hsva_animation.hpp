#ifndef COLOR_RGBA_FROM_HSVA_ANIMATION
#define COLOR_RGBA_FROM_HSVA_ANIMATION

#include "../../property_animation.hpp"
#include "../../../values/color_rgba.hpp"
#include "../../../values/color_hsva.hpp"

#include <memory>

class color_rgba_from_hsva_animation : public property_animation<color_rgba> {
    const std::shared_ptr<property_animation<color_hsva>> hsva_animation;
public:
    color_rgba_from_hsva_animation(std::shared_ptr<property_animation<color_hsva>> hsva_animation);
    color_rgba get_frame(std::size_t frame) const;
    std::size_t get_frames_count() const;
};

#endif // COLOR_RGBA_FROM_HSVA_ANIMATION
