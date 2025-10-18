#ifndef OUTPUT_HPP
#define OUTPUT_HPP

#include <string>
#include "../enums/OutputType.hpp"
using namespace std;

class Output {
public:
    virtual string get() = 0;
    virtual OutputType getType() = 0;
};

#endif