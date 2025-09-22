#include "text_pixel.hpp"
#include <iostream>
#include <map>

void text_pixel::draw() const {
    static const std::map<std::string, std::string> color_map = {
        {"red",    "\033[41m"},
        {"green",  "\033[42m"},
        {"blue",   "\033[44m"},
        {"yellow", "\033[43m"},
        {"white",  "\033[47m"},
        {"black",  "\033[40m"},
        {"cyan",   "\033[46m"},
        {"magenta","\033[45m"}
    };

    auto it = color_map.find(color_);
    std::string color_code = (it != color_map.end()) ? it->second : "\033[40m";

    std::cout << "\033[" << y() << ";" << x() << "H"
              << color_code << " " << "\033[0m";
}

std::ostream& operator<<(std::ostream &lhs, const text_pixel &rhs)
{
    return lhs << "("
               << rhs.x()
               << ", "
               << rhs.y()
               << ")"
               << " ["
               << rhs.getColor()
               << "]";
}

bool operator==(const text_pixel &lhs, const text_pixel &rhs)
{
    return point2D(lhs)==point2D(rhs) && lhs.getColor()==rhs.getColor();
}

bool operator!=(const text_pixel &lhs, const text_pixel &rhs)
{
    return !(lhs==rhs);
}