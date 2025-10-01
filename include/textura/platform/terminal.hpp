#pragma once

#include "textura/core/base.hpp"

namespace textura {

class Terminal {
public:
    using TermSize = Vec2<std::size_t>;
    enum class ColorSupport : std::uint8_t { Palette1, Palette16, Palette256, TrueColor };

    static TermSize GetTermSize();
    static ColorSupport GetColorSupport();
};

}   // namespace textura
