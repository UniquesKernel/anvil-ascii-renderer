#ifndef ANVIL_ALGORITHM_SHAPE_HPP
#define ANVIL_ALGORITHM_SHAPE_HPP

#include <cstddef>
namespace anvil::algorithm {
inline constexpr std::size_t NUMBER_OF_CORNERS = 8;
struct Shape {
        int x[NUMBER_OF_CORNERS]{0};
        int y[NUMBER_OF_CORNERS]{0};
        int z[NUMBER_OF_CORNERS]{0};
};
extern const Shape SHAPE;
} // namespace anvil::algorithm

#endif // !ANVIL_ALGORITHM_SHAPE_HPP
