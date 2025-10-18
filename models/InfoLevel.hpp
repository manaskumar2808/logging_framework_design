#ifndef INFO_LEVEL_HPP
#define INFO_LEVEL_HPP

#include "../interfaces/Level.hpp"
#include "../enums/LevelType.hpp"

class InfoLevel: public Level {
public:
    string get();
    LevelType getType();
};

#endif