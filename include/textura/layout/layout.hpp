#pragma once

#include <cstddef>
#include "textura/core/base.hpp"

namespace textura {

class View;

class Layout {
public:
    Layout() = default;
    virtual ~Layout() = default;

    virtual void OnResize(std::size_t x, std::size_t y, std::size_t width, std::size_t height) = 0;
};

}   // namespace textura
