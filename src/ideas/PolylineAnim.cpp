#include "PolylineAnim.hpp"
#include "DoubleLinearAnim.hpp"

#include <ranges>
#include <functional>

std::vector<double> PolylineAnim::render(std::size_t frames) {
    return points
        | std::ranges::views::adjacent_transform<2>(makeDoubleLinearAnim)
        | std::ranges::views::transform(std::bind_back(&DoubleLinearAnim::render, frames))
        | std::views::join
        | std::ranges::to<std::vector<double>>();
}
