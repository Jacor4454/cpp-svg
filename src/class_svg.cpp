#include "class_svg.h"

#define size 800

SVG::SVG(){
    ss << "<svg width=\"" << size << "\" height=\"" << size << "\" xmlns=\"http://www.w3.org/2000/svg\">\n\n";
    ss << "<rect x=\"0\" y=\"0\" width=\"" << size << "\" height=\"" << size << "\" style=\"fill:white;stroke-width:3;stroke:black\"/>\n\n";
    ss << "<style>\nsvg text{\ntext-anchor: middle;\ndominant-baseline: middle;\n}\n</style>\n\n";
}

void SVG::add(BaseGraphic* b){ss << b->draw() << "\n\n";}

void SVG::save(std::string s){
    std::ofstream savefile;
    savefile.open(s);
    savefile << ss.rdbuf();
    savefile << "</svg>";
    savefile.close();
}
