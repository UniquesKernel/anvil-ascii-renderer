#ifndef ANVIL_DTS_CANVAS_HPP
#define ANVIL_DTS_CANVAS_HPP

#include <cstddef>
namespace anvil::dts {
inline constexpr std::size_t SCREEN_WIDTH  = 180;
inline constexpr std::size_t SCREEN_HEIGHT = 40;
struct Canvas {
        char buffer[SCREEN_WIDTH * SCREEN_HEIGHT]{'.'}; // initialize to spaces

        void clear();
        void render();
};
} // namespace anvil::dts

#endif // !ANVIL_DTS_CANVAS_HPP
