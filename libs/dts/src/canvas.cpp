#include "dts/canvas.hpp"
#include <cstdio>

namespace anvil::dts {
void Canvas::clear() {
        for (std::size_t i = 0; i < SCREEN_HEIGHT * SCREEN_WIDTH; ++i) {
                buffer[i] = '.';
        }
}

void Canvas::render() {
        printf("\033[H"); // move to home position
        for (std::size_t i = 0; i < SCREEN_HEIGHT; ++i) {
                (void)fwrite(&buffer[(i * SCREEN_WIDTH)], 1, SCREEN_WIDTH, stdout);
                printf("\n");
        }
        (void)fflush(stdout);
}
} // namespace anvil::dts
