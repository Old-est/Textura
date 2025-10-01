#pragma once
#include <string>
#include "textura/core/color.hpp"
#include <fmt/base.h>
namespace textura {
struct Pixel {
    std::string data;
    Color foreground{Color::RGB(255, 255, 255)};
};
}   // namespace textura

template <>
struct fmt::formatter<textura::Pixel> {
    constexpr auto parse(format_parse_context &ctx) {   // NOLINT
        return ctx.begin();
    }
    template <typename FormatContext>
    auto format(const textura::Pixel &p, FormatContext &ctx) const {   // NOLINT
        return fmt::format_to(ctx.out(), "\033[38;2;{};{};{}m{}\033[0m", p.foreground.red_, p.foreground.green_,
                              p.foreground.blue_, p.data);
    }
};
