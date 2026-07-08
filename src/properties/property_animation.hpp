#ifndef PROPERTY_ANIMATION_HPP
#define PROPERTY_ANIMATION_HPP

#include <cstddef>

template <typename T>
class property_animation {
public:
    virtual T get_frame(std::size_t frame) const = 0;
    virtual std::size_t get_frames_count() const = 0;
};

#endif //PROPERTY_ANIMATION_HPP
