#ifndef CONSOLE_OUTPUT_HPP
#define CONSOLE_OUTPUT_HPP

#include "../interfaces/Output.hpp"
#include "../enums/OutputType.hpp"

class ConsoleOutput: public Output {
public:
    string get();
    OutputType getType();
};

#endif