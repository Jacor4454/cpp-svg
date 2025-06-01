#ifndef CLASS_GRAPHIC_POLYLINE_H
#define CLASS_GRAPHIC_POLYLINE_H

#include "Base.h"

namespace Graphic{
    class PolyLine : public BaseGraphic {
        public:
        std::vector<std::pair<int, int>> coords;

        PolyLine(std::vector<std::pair<int, int>> coords_):coords(coords_){};
        
        std::string draw(){
            std::stringstream ss;
            ss << "<polyline points=\"";
            for(std::pair<int, int>& coord : coords){
                ss << coord.first << "," << coord.second << " ";
            }
            ss << "\" " << style() << " />";
            return ss.str();
        }
    };
}

#endif