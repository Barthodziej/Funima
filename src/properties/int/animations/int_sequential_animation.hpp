#ifndef INT_SEQUENTIAL_ANIMATION_HPP
#define INT_SEQUENTIAL_ANIMATION_HPP

#include "../../property_animation.hpp"

#include <cstddef>
#include <vector>
#include <memory>

class int_sequential_animation : public property_animation<int> {
    const std::vector<std::shared_ptr<property_animation<int>>> animations;
public:
    int_sequential_animation(std::vector<std::shared_ptr<property_animation<int>>> animations);
    int get_frame(std::size_t frame) const;
    std::size_t get_frames_count() const;
};

#endif //INT_SEQUENTIAL_ANIMATION_HPP
