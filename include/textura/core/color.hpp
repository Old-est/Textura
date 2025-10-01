#pragma once

#include <cstdint>
namespace textura {

class Color {
public:
    Color() noexcept = default;
    Color(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) noexcept
        : red_(red), green_(green), blue_(blue), alpha_(alpha) {}

    static Color RGB(std::uint8_t red, std::uint8_t green, std::uint8_t blue) noexcept;
    static Color RGBA(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) noexcept;

public:
    std::uint8_t red_;
    std::uint8_t green_;
    std::uint8_t blue_;
    std::uint8_t alpha_;
};

namespace literals {
inline Color operator""_rgb(unsigned long long color) {
    return Color::RGB(color >> 16, (color >> 8) & 0xFF, color & 0xFF);
}
}   // namespace literals
}   // namespace textura
