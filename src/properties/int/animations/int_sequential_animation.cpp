#include "int_sequential_animation.hpp"

#include <ranges>
#include <algorithm>

int_sequential_animation::int_sequential_animation(std::vector<std::shared_ptr<property_animation<int>>> animations)
    : animations(animations) {}

int int_sequential_animation::get_frame(std::size_t frame) const {
    if (frame >= get_frames_count()) return animations[animations.size() - 1]->get_frame(frame);
    std::size_t i = 0;
    while (animations[i]->get_frames_count() <= frame) {
        frame -= animations[i]->get_frames_count();
        ++i;
    }
    return animations[i]->get_frame(frame);
}

std::size_t int_sequential_animation::get_frames_count() const {
    return std::ranges::fold_left(
        animations | std::views::transform([](auto ptr){return ptr->get_frames_count();}),
        0,
        std::plus<std::size_t>()
    );
}
