#include "SequentialAnim.hpp"

#include <ranges>
#include <functional>

std::vector<double> SequentialAnim::render(std::size_t frames) {
    return components
        | std::ranges::views::transform(std::bind_back(&DoubleLinearAnim::render, frames))
        | std::views::join
        | std::ranges::to<std::vector<double>>();
}


