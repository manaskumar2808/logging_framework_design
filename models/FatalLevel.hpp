#ifndef FATAL_LEVEL_HPP
#define FATAL_LEVEL_HPP

#include "../interfaces/Level.hpp"
#include "../enums/LevelType.hpp"

class FatalLevel: public Level {
public:
    string get();
    LevelType getType();
};

#endif