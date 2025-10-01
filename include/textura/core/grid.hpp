#pragma once

#include <vector>
#include <ranges>
#include "textura/core/base.hpp"
#include <fmt/base.h>

namespace textura {

template <typename T>
class Grid {
public:
    using Size = Vec2<std::size_t>;

    Grid(std::size_t dim1, std::size_t dim2) : size_(dim1, dim2) { grid_.resize(dim1 * dim2); }

    template <std::ranges::input_range Range>
        requires std::convertible_to<std::ranges::range_value_t<Range>, T>
    Grid(std::size_t dim1, std::size_t dim2, Range &&range) : size_(dim1, dim2) {
        grid_.resize(dim1 * dim2);
        std::ranges::copy(std::forward<Range>(range) | std::views::take(dim1 * dim2), grid_.begin());
    }

    Grid(std::size_t dim1, std::size_t dim2, std::initializer_list<T> list) : size_(dim1, dim2) {
        grid_.resize(dim1 * dim2);
        std::ranges::copy(list | std::views::take(dim1 * dim2), grid_.begin());
    }

    [[nodiscard]] Size GetSize() const noexcept { return size_; }

    [[nodiscard]] const T &operator()(std::size_t x, std::size_t y) const { return grid_[(y * size_.x) + x]; }

    [[nodiscard]] T &operator()(std::size_t x, std::size_t y) { return grid_[(y * size_.x) + x]; }

private:
    Size size_;
    std::vector<T> grid_;
};

}   // namespace textura

template <typename T>
struct fmt::formatter<textura::Grid<T>> {
    constexpr auto parse(format_parse_context &ctx) {   // NOLINT
        return ctx.begin();
    }

    template <typename FormatContext>
    auto format(const textura::Grid<T> &grid,   // NOLINT
                FormatContext &ctx) const {
        auto out = ctx.out();

        auto size = grid.GetSize();
        for (std::size_t y = 0; y < size.y; ++y) {
            for (std::size_t x = 0; x < size.x; ++x) {
                out = fmt::format_to(out, "{}", grid(x, y));
                // if (x + 1 < size.x) {
                //     out = fmt::format_to(out, " ");
                // }
            }
            if (y + 1 < size.y) {
                out = fmt::format_to(out, "\n");
            }
        }

        return out;
    }
};
