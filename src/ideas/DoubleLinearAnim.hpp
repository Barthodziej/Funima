#ifndef DOUBLE_LINEAR_ANIM_HPP
#define DOUBLE_LINEAR_ANIM_HPP

#include <vector>

class DoubleLinearAnim {
    double first;
    double last;
public:
    DoubleLinearAnim(double first, double last) : first(first), last(last) {}
    std::vector<double> render(std::size_t frames);
};

inline DoubleLinearAnim makeDoubleLinearAnim(double first, double last) {
    return DoubleLinearAnim(first, last);
}

#endif //DOUBLE_LINEAR_ANIM_HPP
