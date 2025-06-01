#ifndef CLASS_GRAPHIC_TEXT_H
#define CLASS_GRAPHIC_TEXT_H

#include "Base.h"

namespace Graphic{
    class Text : public BaseGraphic {
        public:
        std::string text;
        std::pair<int, int> coords;
        int font_size;

        Text(std::string text_, std::pair<int, int> coords_, int font_size_):
        text(text_),coords(coords_),font_size(font_size_){}

        std::string draw(){
            std::stringstream ss;
            ss << "<text x=\"" << coords.first << "\" y=\"" << coords.second << "\" ";
            ss <<"font-size=\"" << font_size << "\" " << style() << ">";
            ss << text;
            ss << "</text>";
            return ss.str();
        }
    };
}

#endif