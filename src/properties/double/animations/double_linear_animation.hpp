#ifndef DOUBLE_LINEAR_ANIMATION_HPP
#define DOUBLE_LINEAR_ANIMATION_HPP

#include "../../property_animation.hpp"
#include <cstddef>

class double_linear_animation : public property_animation<double> {
    const double first;
    const double last;
    const std::size_t frames;
public:
    double_linear_animation(double first, double last, std::size_t frames);
    double get_frame(std::size_t frame) const;
    std::size_t get_frames_count() const;
};

#endif //DOUBLE_LINEAR_ANIMATION_HPP
