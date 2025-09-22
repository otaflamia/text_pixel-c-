#pragma once
#include "point2D.hpp"
#include <string>

class text_pixel : public point2D
{
private:
    std::string color_;

public:
    // construtores
    text_pixel(int px, int py, const std::string& pcolor) : point2D(px, py), color_{pcolor} {}
    text_pixel() : text_pixel(0, 0, "black") {};

    // getter
    std::string getColor() const
    {
        return color_;
    }

    // setter
    void setColor(std::string cl)
    {
        color_ = cl;
    }

    //metodo para desenhar
    void draw() const;
};
std::ostream& operator<<(std::ostream &lhs, const text_pixel &rhs);
bool operator==(const text_pixel &lhs, const text_pixel &rhs);
bool operator!=(const text_pixel &lhs, const text_pixel &rhs);