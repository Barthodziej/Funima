#ifndef COLOR_HSVA_HPP
#define COLOR_HSVA_HPP

#include "color_rgba.hpp"

#include <cmath>
#include <cstdint>

struct color_hsva {

    double hue; // degrees
    double saturation; // [0.0, 1.0]
    double value; // [0.0, 1.0]
    uint8_t alpha; // [0, 255]

    bool operator==(const color_hsva& other) const = default;

    operator color_rgba() const {
        color_rgba rgba;

        // Handle grayscale case (Saturation is 0)
        if (saturation == 0.0) {
            rgba.red = rgba.green = rgba.blue = static_cast<int>(value * 255.0);
            rgba.alpha = alpha;
            return rgba;
        }

        // Map Hue to [0, 360) sector bounds
        double normalized_hue = hue >= 0 ? std::fmod(hue, 360) : std::fmod(hue, 360) + 360.0;
        normalized_hue /= 60.0; // Sector 0 to 5

        int integral = static_cast<int>(std::floor(normalized_hue));
        double fractional = normalized_hue - integral; // Factorial part of h

        // Calculate RGB color components
        double p = value * (1.0 - saturation);
        double q = value * (1.0 - (saturation * fractional));
        double t = value * (1.0 - (saturation * (1.0 - fractional)));

        double r = 0, g = 0, b = 0;

        switch (integral) {
            case 0:
                r = value;
                g = t;
                b = p;
                break;
            case 1:
                r = q;
                g = value;
                b = p;     
                break;
            case 2: 
                r = p;     
                g = value; 
                b = t;     
                break;
            case 3: 
                r = p;     
                g = q;     
                b = value; 
                break;
            case 4: 
                r = t;     
                g = p;     
                b = value; 
                break;
            default: 
                r = value; 
                g = p;     
                b = q;     
                break;
        }

        // Scale to standard 8-bit integers
        rgba.red   = static_cast<int>(r * 255.0 + 0.5);
        rgba.green = static_cast<int>(g * 255.0 + 0.5);
        rgba.blue  = static_cast<int>(b * 255.0 + 0.5);

        return rgba;
    }
};

#endif //COLOR_HSVA_HPP
