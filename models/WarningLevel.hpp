#ifndef WARNING_LEVEL_HPP
#define WARNING_LEVEL_HPP

#include "../interfaces/Level.hpp"
#include "../enums/LevelType.hpp"

class WarningLevel: public Level {
public:
    string get();
    LevelType getType();
};

#endif