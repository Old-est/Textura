#include "textura/core/color.hpp"

namespace textura {
Color Color::RGB(std::uint8_t red, std::uint8_t green, std::uint8_t blue) noexcept {
    return RGBA(red, green, blue, 255);
}

Color Color::RGBA(std::uint8_t red, std::uint8_t green, std::uint8_t blue, std::uint8_t alpha) noexcept {
    return Color{red, green, blue, alpha};
}

}   // namespace textura
