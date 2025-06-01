#ifndef CLASS_GRAPHIC_R_RECT_H
#define CLASS_GRAPHIC_R_RECT_H

#include "Base.h"

namespace Graphic{
    class RoundedRect : public BaseGraphic {
        public:
        std::pair<int, int> coords;
        std::pair<int, int> r_coords;
        std::pair<int, int> size;

        RoundedRect(std::pair<int, int> coords_, std::pair<int, int> r_coords_, std::pair<int, int> size_):
        coords(coords_),r_coords(r_coords_),size(size_){}

        std::string draw(){
            std::stringstream ss;
            ss << "<rect width=\"" << size.first << "\" height=\"" << size.second << "\" ";
            ss << "x=\"" << coords.first << "\" y=\"" << coords.second << "\" ";
            ss << "rx=\"" << r_coords.first << "\" ry=\"" << r_coords.second << "\" ";
            ss << style() << " />";
            return ss.str();
        }
    };
}

#endif