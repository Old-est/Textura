#include <fmt/base.h>
#include "textura/core/color.hpp"
#include "textura/core/text.hpp"
#include "textura/core/terminal.hpp"
#include <thread>

using namespace textura::literals;

int main(int argc, char *argv[]) {
    textura::core::Terminal term;
    term.UpdateSize();
    term.ClearScreen();
    auto color = 0x9DA32C_rgb;
    auto color2 = 0x14a32c_rgb;

    fmt::println(
        "{}", textura::components::Text("Hello", {.foreground_color = color2,
                                                  .background_color = color}));

    std::this_thread::sleep_for(std::chrono::seconds(30));

    return 0;
}
