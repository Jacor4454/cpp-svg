#include "Base.h"

std::string getColour(HEXcolour cl){
    if(cl.H > 0)
        return "none";
    
    std::stringstream ss;
    ss << "rgb(" << (int)cl.R << "," << (int)cl.G << "," << (int)cl.B << ")";

    return ss.str();
}

