#ifndef PROPERTY_HPP
#define PROPERTY_HPP

#include "property_animation.hpp"

#include <concepts>
#include <variant>
#include <memory>
#include <utility>

enum property_tag {
    VALUE,
    ANIMATION
};

template <typename T>
class property {

    std::variant<T, std::shared_ptr<property_animation<T>>> uni;

public:

    property(T value)
        : uni(value) {} 

    property(std::shared_ptr<property_animation<T>> animation)
        : uni(std::move(animation)) {} 

    template <typename U>
        requires std::derived_from<U, property_animation<T>>
    property(std::shared_ptr<U> animation)
        : uni(std::shared_ptr<property_animation<T>>(std::move(animation))) {}

    T get_frame(std::size_t frame) const {
        switch (uni.index()) {
            case property_tag::VALUE:
                return std::get<property_tag::VALUE>(uni);
                break;
            case property_tag::ANIMATION:
                return std::get<property_tag::ANIMATION>(uni)->get_frame(frame);
                break;
        }
        std::unreachable();
    }

};

#endif //PROPERTY_HPP
