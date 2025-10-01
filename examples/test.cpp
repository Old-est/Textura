#include <fmt/base.h>
#include "textura/platform/terminal.hpp"
#include "textura/platform/screen.hpp"
#include "textura/core/grid.hpp"

using namespace textura::literals;

int main(int argc, char* argv[]) {
    auto screen = textura::Screen::FullScreen();
    auto& grid = screen.GetGrid();

    grid(0, 30) = textura::Pixel{.data = "S", .foreground = 0xb00b69_rgb};
    grid(1, 30) = textura::Pixel{.data = "o", .foreground = textura::Color::RGB(0, 255, 0)};
    grid(2, 30) = textura::Pixel{.data = "s", .foreground = textura::Color::RGB(0, 255, 0)};
    grid(3, 30) = textura::Pixel{.data = "a", .foreground = textura::Color::RGB(0, 255, 0)};
    grid(4, 30) = textura::Pixel{.data = "l"};

    fmt::print("{}", screen.GetGrid());

    return 0;
}
