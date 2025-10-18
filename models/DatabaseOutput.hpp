#ifndef DATABASE_OUTPUT_HPP
#define DATABASE_OUTPUT_HPP

#include "../interfaces/Output.hpp"

class DatabaseOutput: public Output {
public:
    string get();
    OutputType getType();
};

#endif