#pragma once

#include <cstddef>
#include <iostream>
namespace textura::core {
class Terminal {
public:
    constexpr Terminal(std::size_t x_size = 0, std::size_t y_size = 0) noexcept
        : x_size_(x_size), y_size_(y_size) {
        std::cout << "\x1b[?1049h" << std::flush;
    }

    void UpdateSize();
    void ClearScreen();
    ~Terminal() { std::cout << "\x1b[?1049l" << std::flush; }

private:
    std::size_t x_size_{};
    std::size_t y_size_{};
};
}   // namespace textura::core
