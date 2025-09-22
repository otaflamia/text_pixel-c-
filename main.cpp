#include "text_pixel.hpp"
#include <iostream>

int main() {
    std::cout << "\033[2J"; // limpa tela

    int tamanho_x = 40;


    for (int i=0; i<tamanho_x; i++){
        text_pixel p1(i, 5, "red");
        p1.draw();
        for (int i=0; i<tamanho_x; i++){
            text_pixel p1(i, 6, "red");
            p1.draw();
        }
    }


    std::cout << "\033[0m\n"; // reset
    return 0;
}
