#include "DoubleLinearAnim.hpp"

#include <ranges>

std::vector<double> DoubleLinearAnim::render(std::size_t frames) {
  return std::ranges::views::iota((std::size_t) 0, frames) |
         std::ranges::views::transform(
             [this, frames](std::size_t i) { return first + (last - first) * i / frames; }
         ) | std::ranges::to<std::vector<double>>();
}

// More like: take certain klatkis


