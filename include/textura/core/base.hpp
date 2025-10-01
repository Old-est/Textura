#pragma once

#include <memory>
#include <optional>

namespace textura {

template <typename T>
using Ref = std::shared_ptr<T>;

template <typename T, typename... Args>
constexpr Ref<T> CreateRef(Args &&...args) {
    return std::make_shared<T>(std::forward<Args>(args)...);
}

template <typename T>
struct Vec2 {
    T x;
    T y;
};

inline std::optional<std::string> GetEnvVar(std::string_view var_name) noexcept {
    char *value = std::getenv(var_name.data());
    if (value == nullptr) {
        return std::nullopt;
    }
    return value;
}

constexpr bool Contains(std::string_view haystack, std::string_view needle) noexcept {
    return haystack.find(needle) != std::string::npos;
}

}   // namespace textura
