#ifndef SEQUENTIAL_ANIM_HPP
#define SEQUENTIAL_ANIM_HPP

#include "DoubleLinearAnim.hpp"

class SequentialAnim {
    std::vector<DoubleLinearAnim> components;
public:
    SequentialAnim(std::vector<DoubleLinearAnim>&& components) : components(components) {}
    std::vector<double> render(std::size_t frames);
};

inline SequentialAnim makeSequentialAnim(std::vector<DoubleLinearAnim>&& components) {
    return SequentialAnim(std::move(components));
}

#endif //SEQUENTIAL_ANIM_HPP
