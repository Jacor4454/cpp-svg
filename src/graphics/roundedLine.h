#ifndef CLASS_GRAPHIC_R_LINE_H
#define CLASS_GRAPHIC_R_LINE_H

#include "Base.h"
#include "math.h"

namespace Graphic{
    class RoundedLine : public BaseGraphic {
        public:
        std::vector<std::pair<int, int>> coords;
        int radius;

        RoundedLine(std::vector<std::pair<int, int>> coords_, int radius_):coords(coords_),radius(radius_){};
        
        std::string draw(){
            std::stringstream ss;
            ss << "<path d=\"M " << coords[0].first << " " << coords[0].second << " ";
            float angle = atan2(coords[0].second - coords[1].second, coords[0].first - coords[1].first);
            float angle2 = atan2(coords[1].second - coords[2].second, coords[1].first - coords[2].first);
            ss << "l " << coords[1].first-coords[0].first + radius*cos(angle) << " " << coords[1].second-coords[0].second + radius*sin(angle) << " ";
            ss << "q " << -radius*cos(angle) << " " << -radius*sin(angle) << " " << -radius*cos(angle)-radius*cos(angle2) << " " << -radius*sin(angle)-radius*sin(angle2) << " ";
            for(int i = 2; i < coords.size()-1; i++){
                angle = angle2;
                angle2 = atan2(coords[i].second - coords[i+1].second, coords[i].first - coords[i+1].first);
                ss << "l " << coords[i].first-coords[i-1].first + 2*radius*cos(angle) << " " << coords[i].second-coords[i-1].second + 2*radius*sin(angle) << " ";
                ss << "q " << -radius*cos(angle) << " " << -radius*sin(angle) << " " << -radius*cos(angle)-radius*cos(angle2) << " " << -radius*sin(angle)-radius*sin(angle2) << " ";
            }
            ss << "l " << coords[coords.size()-1].first-coords[coords.size()-2].first + radius*cos(angle2) << " " << coords[coords.size()-1].second-coords[coords.size()-2].second + 2*radius*sin(angle2) << " ";
            ss << "\" " << style() << " />";

            return ss.str();
        }
    };
}

#endif