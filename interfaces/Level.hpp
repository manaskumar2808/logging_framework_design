#ifndef LEVEL_HPP
#define LEVEL_HPP

#include <string>
#include "../enums/LevelType.hpp"
using namespace std;

class Level {
public:
    virtual string get() = 0;
    virtual LevelType getType() = 0;
};

#endif