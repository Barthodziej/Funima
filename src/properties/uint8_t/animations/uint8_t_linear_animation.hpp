#ifndef UINT8_T_LINEAR_ANIMATION_HPP
#define UINT8_T_LINEAR_ANIMATION_HPP

#include <cstddef>
#include <cstdint>

class uint8_t_linear_animation {
    const uint8_t first;
    const uint8_t last;
    const std::size_t frames;
public:
    uint8_t_linear_animation(uint8_t first, uint8_t last, std::size_t frames);
    uint8_t get_frame(std::size_t frame) const;
};

inline uint8_t_linear_animation make_uint8_t_linear_animation(uint8_t first, uint8_t last, std::size_t frame) {
    return uint8_t_linear_animation(first, last, frame);
}

#endif //UINT8_T_LINEAR_ANIMATION_HPP
