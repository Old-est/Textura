#include <sys/ioctl.h>
#include "textura/platform/terminal.hpp"

namespace textura {
Terminal::TermSize Terminal::GetTermSize() {
    winsize win_size;                                                 // NOLINT
    const int status = ioctl(STDOUT_FILENO, TIOCGWINSZ, &win_size);   // NOLINT

    return {.x = win_size.ws_col, .y = win_size.ws_row};
}

Terminal::ColorSupport Terminal::GetColorSupport() {
    const auto color_term = GetEnvVar("COLORTERM");
    if (color_term) {
        if (Contains(color_term.value(), "24bit") or Contains(color_term.value(), "truecolor")) {
            return Terminal::ColorSupport::TrueColor;
        }
    }

    const auto term = GetEnvVar("TERM");
    if (term) {
        if (Contains(term.value(), "256")) {
            return Terminal::ColorSupport::Palette256;
        }
    }
    return Terminal::ColorSupport::Palette16;
}
}   // namespace textura
