#ifndef ERROR_LEVEL_HPP
#define ERROR_LEVEL_HPP

#include "../interfaces/Level.hpp"
#include "../enums/LevelType.hpp"

class ErrorLevel: public Level {
public:
    string get();
    LevelType getType();
};

#endif