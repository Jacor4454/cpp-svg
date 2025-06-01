#ifndef CLASS_SVG_H
#define CLASS_SVG_H

#include <string>
#include <sstream>
#include <iostream>
#include <vector>
#include <fstream>

#include "graphics/Base.h"

class SVG{
    private:
    std::stringstream ss;

    public:
    SVG();
    void add(Graphic::BaseGraphic*);
    void save(std::string);
    std::string get();

};

#endif