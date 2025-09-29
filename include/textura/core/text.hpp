#pragma once

#include "textura/core/color.hpp"
#include <fmt/format.h>
#include <string>

namespace textura::components {

struct TextStyle {
    core::Color foreground_color;
    core::Color background_color;
};

class Text {
public:
    constexpr Text(std::string data, const TextStyle& style)
        : data_(std::move(data)), style_(style) {};

private:
    friend fmt::formatter<Text>;

private:
    std::string data_;
    TextStyle style_;
};

}   // namespace textura::components

// NOLINTBEGIN
template <>
struct fmt::formatter<textura::components::Text> {
    // format specifier, можно игнорировать
    constexpr auto parse(format_parse_context& ctx) { return ctx.begin(); }

    template <typename FormatContext>
    auto format(const textura::components::Text& t, FormatContext& ctx) const {
        // строим ANSI escape для цвета
        const auto& c = t.style_;
        std::string prefix =
            "\x1b[38;2;" + std::to_string(c.foreground_color.r) + ";" +
            std::to_string(c.foreground_color.g) + ";" +
            std::to_string(c.foreground_color.b) + "m" + "\x1b[48;2;" +
            std::to_string(c.background_color.r) + ";" +
            std::to_string(c.background_color.g) + ";" +
            std::to_string(c.background_color.b) + "m";
        const std::string reset = "\x1b[0m";

        return fmt::format_to(ctx.out(), "{}{}{}", prefix, t.data_, reset);
    }
};
// NOLINTEND
