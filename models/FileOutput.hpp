#ifndef FILE_OUTPUT_HPP
#define FILE_OUTPUT_HPP

#include "../interfaces/Output.hpp"

class FileOutput: public Output {
public:
    string get();
    OutputType getType();
};

#endif