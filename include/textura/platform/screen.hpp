#pragma once

#include "textura/core/base.hpp"
#include "textura/core/grid.hpp"
#include "textura/core/pixel.hpp"

namespace textura {
class Screen {
public:
    using Size = Vec2<std::size_t>;

    static Screen FullScreen();

    [[nodiscard]] Size GetSize() const noexcept { return size_; }

    [[nodiscard]] const Grid<Pixel> &GetGrid() const noexcept { return grid_; }

    [[nodiscard]] Grid<Pixel> &GetGrid() noexcept { return grid_; }

    void Print();

private:
    Screen(Size size) : size_(size), grid_(size.x, size.y) {}

private:
    Size size_;
    Grid<Pixel> grid_;
};
}   // namespace textura
