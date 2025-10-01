#pragma once

#include <vector>
#include "layout.hpp"
#include "textura/core/base.hpp"

namespace textura {
class View;

class StackedLayout : public Layout {
public:
    StackedLayout() = default;
    virtual ~StackedLayout() = default;

    void OnResize(std::size_t x, std::size_t y, std::size_t width, std::size_t height) override {}

private:
    std::vector<Ref<View>> views_;
};
}   // namespace textura
