#include "animables/scene.hpp"
#include "properties/color_hsva/animations/color_hsva_linear_animation.hpp"
#include "properties/color_rgba/animations/color_rgba_from_hsva_animation.hpp"
#include "properties/int/animations/int_linear_animation.hpp"
#include "properties/int/animations/int_sequential_animation.hpp"
#include "values/color_rgba.hpp"
#include "values/color_rgba_constants.hpp"

#include <iostream>

std::ostream& operator<<(std::ostream& out, const color_rgba& color) {
    out << color.red << color.green << color.blue << color.alpha;
    return out;
}

int main() {
    const std::size_t scene_width  = 600;
    const std::size_t scene_height = 400;
    const std::size_t frames       = 120;
    scene my_scene(
        scene_width,
        scene_height,
        color_rgba_constants::tsoding,
        rectangle(
            std::make_shared<int_sequential_animation>(std::vector({
                std::shared_ptr<property_animation<int>>(std::make_shared<int_linear_animation>(
                    100,
                    scene_width - 200,
                    frames
                )),
                std::shared_ptr<property_animation<int>>(std::make_shared<int_linear_animation>(
                    scene_width - 200,
                    100,
                    frames
                ))
            })),
            std::make_shared<int_sequential_animation>(std::vector({
                std::shared_ptr<property_animation<int>>(std::make_shared<int_linear_animation>(
                    200,
                    scene_width - 100,
                    frames
                )),
                std::shared_ptr<property_animation<int>>(std::make_shared<int_linear_animation>(
                    scene_width - 100,
                    200,
                    frames
                )),
            })),
            scene_height / 2 - 50,
            scene_height / 2 + 50,
            std::make_shared<color_rgba_from_hsva_animation>(
                std::make_shared<color_hsva_linear_animation>(
                    color_hsva{0.0, 1.0, 1.0, 0},
                    color_hsva{720.0, 1.0, 1.0, 0},
                    2 * frames
                )
            )
        )
    );
    for (std::size_t frame = 0; frame < 2 * frames; frame++) {
        for (std::size_t row = 0; row < 400; row++) {
            for (std::size_t col = 0; col < 600; col++) {
                std::cout << my_scene.get_pixel_at(col, row, frame);
            }
        }
    }
    return 0;
}
