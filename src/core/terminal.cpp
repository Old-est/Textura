#include "textura/core/terminal.hpp"

#include <sys/ioctl.h>
#include <unistd.h>
#include <iostream>

namespace textura::core {
void Terminal::UpdateSize() {
    struct winsize ws;                       // NOLINT
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &ws);   // NOLINT
    x_size_ = ws.ws_col;
    y_size_ = ws.ws_row;
}

void Terminal::ClearScreen() { std::cout << "\x1b[2J\x1b[H" << std::flush; }
}   // namespace textura::core
