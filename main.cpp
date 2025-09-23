#include "text_pixel.hpp"
#include <iostream>

void drawLine(int y, int x_start, int x_end, const std::string &color)
{
    for (int x = x_start; x <= x_end; ++x)
    {
        text_pixel(x, y, color).draw();
    }
}

int main()
{
    std::cout << "\033[2J"; // limpa tela

    // linha 1
    drawLine(1, 6, 9, "black");

    // linha 2
    drawLine(2, 4, 5, "black");
    drawLine(2, 6, 9, "red");
    drawLine(2, 10, 11, "black");

    // linha 3
    drawLine(3, 3, 3, "black");
    drawLine(3, 4, 11, "red");
    drawLine(3, 12, 12, "black");

    // linha 4
    drawLine(4, 2, 2, "black");
    drawLine(4, 3, 12, "red");
    drawLine(4, 13, 13, "black");

    // linha 5
    drawLine(5, 2, 2, "black");
    drawLine(5, 3, 12, "red");
    drawLine(5, 13, 13, "black");

    // linha 6
    drawLine(6, 1, 1, "black");
    drawLine(6, 2, 6, "red");
    drawLine(6, 7, 8, "black");
    drawLine(6, 9, 13, "red");
    drawLine(6, 14, 14, "black");

    // linha 7
    drawLine(7, 1, 1, "black");
    drawLine(7, 2, 5, "red");
    drawLine(7, 6, 6, "black");
    drawLine(7, 7, 8, "white");
    drawLine(7, 9, 9, "black");
    drawLine(7, 10, 13, "red");
    drawLine(7, 14, 14, "black");

    // linha 8
    drawLine(8, 1, 6, "black");
    drawLine(8, 7, 8, "white");
    drawLine(8, 9, 14, "black");

    // linha 9
    drawLine(9, 1, 1, "black");
    drawLine(9, 2, 6, "white");
    drawLine(9, 7, 8, "black");
    drawLine(9, 9, 13, "white");
    drawLine(9, 14, 14, "black");

    // linha 10
    drawLine(10, 2, 2, "black");
    drawLine(10, 3, 12, "white");
    drawLine(10, 13, 13, "black");

    // linha 11
    drawLine(11, 2, 2, "black");
    drawLine(11, 3, 12, "white");
    drawLine(11, 13, 13, "black");

    // linha 12
    drawLine(12, 3, 3, "black");
    drawLine(12, 4, 11, "white");
    drawLine(12, 12, 12, "black");

    // linha 13
    drawLine(13, 4, 5, "black");
    drawLine(13, 6, 9, "white");
    drawLine(13, 10, 11, "black");

    // linha 14
    drawLine(14, 6, 9, "black");

    std::cout << "\033[0m\n"; // reset
    return 0;
}
