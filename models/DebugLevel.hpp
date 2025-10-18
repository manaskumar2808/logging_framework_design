#ifndef DEBUG_LEVEL_HPP
#define DEBUG_LEVEL_HPP

#include "../interfaces/Level.hpp"
#include "../enums/LevelType.hpp"

class DebugLevel: public Level {
public:
    string get();
    LevelType getType();
};

#endif