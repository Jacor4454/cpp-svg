#ifndef CLASS_GRAPHIC_BASE_H
#define CLASS_GRAPHIC_BASE_H

#include <vector>
#include <string>
#include <iostream>
#include <sstream>

namespace Graphic{
    typedef union{
        struct{
            unsigned char B, G, R, H;
        };
        unsigned int raw;
    } HEXcolour;

    std::string getColour(HEXcolour cl);

    class BaseGraphic{
        public:
        HEXcolour stroke;
        HEXcolour fill;
        int stroke_width;

        BaseGraphic(){
            stroke.raw = 0;
            fill.H = 1;
            stroke_width = 3;
        }

        virtual std::string draw(){throw std::runtime_error("cannot draw base class");}
        
        std::string style(){
            std::stringstream ss;
            ss << "style=\"fill:" << getColour(fill) << ";stroke:" << getColour(stroke) << ";stroke-width:" << stroke_width << "\"";
            return ss.str();
        }
    };
}

#include "polyline.h"
#include "roundedRect.h"
#include "roundedLine.h"
#include "text.h"
#include "wordBubble.h"

#endif