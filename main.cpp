#include "algorithm/shape.hpp"
#include "dts/canvas.hpp"
#include <cstdio>
#include <unistd.h>
int main() {
        anvil::dts::Canvas canvas;
        printf("\033[2J\033[H");

        canvas.clear();
        canvas.render();

        sleep(3);
        printf("\033[?47l"); // restore screen mode

        printf("%d\n", anvil::algorithm::SHAPE.x[0]);
        return 0;
}
