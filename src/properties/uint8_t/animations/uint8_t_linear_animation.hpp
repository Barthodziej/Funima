#ifndef UINT8_T_LINEAR_ANIMATION_HPP
#define UINT8_T_LINEAR_ANIMATION_HPP

#include "../../property_animation.hpp"
#include <cstddef>
#include <cstdint>

class uint8_t_linear_animation : public property_animation<uint8_t> {
    const uint8_t first;
    const uint8_t last;
    const std::size_t frames;
public:
    uint8_t_linear_animation(uint8_t first, uint8_t last, std::size_t frames);
    uint8_t get_frame(std::size_t frame) const;
    std::size_t get_frames_count() const;
};

#endif //UINT8_T_LINEAR_ANIMATION_HPP
