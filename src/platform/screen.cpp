#include "textura/platform/screen.hpp"
#include "textura/platform/terminal.hpp"

namespace textura {
Screen Screen::FullScreen() {
    auto term_size = Terminal::GetTermSize();
    return {term_size};
}
}   // namespace textura
