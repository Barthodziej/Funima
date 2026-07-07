#ifndef POLYLINE_ANIM_HPP
#define POLYLINE_ANIM_HPP

#include <vector>

class PolylineAnim {
    std::vector<double> points;
public:
    PolylineAnim(std::vector<double>&& points) : points(points) {}
    std::vector<double> render(std::size_t frames);
};

#endif //POLYLINE_ANIM_HPP
