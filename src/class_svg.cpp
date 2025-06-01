#include "class_svg.h"

#define size 800

SVG::SVG(){
    ss << "<?xml version=\"1.0\" encoding=\"UTF-8\" standalone=\"no\"?>\n\n";
    ss << "<svg width=\"" << size << "\" height=\"" << size << "\" xmlns:svg=\"http://www.w3.org/2000/svg\" xmlns=\"http://www.w3.org/2000/svg\">\n\n";
    ss << "<style>\nsvg text{\ntext-anchor: middle;\ndominant-baseline: middle;\n}\n</style>\n\n";
    ss << "<rect x=\"0\" y=\"0\" width=\"" << size << "\" height=\"" << size << "\" style=\"fill:white;stroke-width:3;stroke:black\"/>\n\n";
}

void SVG::add(BaseGraphic* b){ss << b->draw() << "\n\n";}

void SVG::save(std::string s){
    std::ofstream savefile;
    savefile.open(s);
    savefile << ss.rdbuf();
    savefile << "</svg>";
    savefile.close();
}

std::string SVG::get(){
    std::stringstream ss1;
    ss1 << ss.rdbuf() << "</svg>\r\n";
    return ss1.str();
}
