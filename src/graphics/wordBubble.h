#ifndef CLASS_GRAPHIC_W_BUBBLE_H
#define CLASS_GRAPHIC_W_BUBBLE_H

#include "Base.h"

#define sizeX 300
#define sizeY 200

namespace Graphic{
    class WordBubble : public BaseGraphic {
        public:
        RoundedRect bubble;
        Text title;
        Text footer;

        WordBubble(std::pair<int, int> centre_coords_, std::string header_, std::string footer_):
            bubble({centre_coords_.first-(sizeX/2), centre_coords_.second-(sizeY/2)},{20,20}, {sizeX, sizeY}),
            title(header_, {centre_coords_.first, centre_coords_.second-(sizeY/4)}, 30),
            footer(footer_, {centre_coords_.first, centre_coords_.second+(sizeY/4)}, 25)
        {

        }

        std::string draw(){
            std::stringstream ss;
            ss << bubble.draw() << "\n";
            ss << title.draw() << "\n";
            ss << footer.draw();
            return ss.str();
        }
    };
}

#endif