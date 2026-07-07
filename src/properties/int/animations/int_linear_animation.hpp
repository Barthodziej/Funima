#ifndef INT_LINEAR_ANIMATION_HPP
#define INT_LINEAR_ANIMATION_HPP

#include <cstddef>

class int_linear_animation {
    const int first;
    const int last;
    const std::size_t frames;
public:
    int_linear_animation(int first, int last, std::size_t frames);
    int get_frame(std::size_t frame) const;
};

inline int_linear_animation make_int_linear_animation(int first, int last, std::size_t frame) {
    return int_linear_animation(first, last, frame);
}

#endif //INT_LINEAR_ANIMATION_HPP
