#pragma once

#include <cstdint>
namespace textura::core {

struct Color {
    constexpr Color(std::uint8_t r, std::uint8_t g, std::uint8_t b) noexcept
        : r(r), g(g), b(b) {}

    constexpr Color(std::uint32_t hex_code) noexcept
        : r((hex_code >> 16) & 0xFF)
        , g((hex_code >> 8) & 0xFF)
        , b(hex_code & 0xFF) {}

    std::uint8_t r{}, g{}, b{};
};

}   // namespace textura::core

namespace textura::literals {

constexpr textura::core::Color operator""_rgb(unsigned long long int hex_code) {
    return hex_code;
}
}   // namespace textura::literals
