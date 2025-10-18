#ifndef LOG_HPP
#define LOG_HPP

#include <string>
using namespace std;

class Level;
class Output;

class Log {
    string id;
    string message;
    string timestamp;
    Level* level;
    Output* output;

public:
    Log(string id, string message, string timestamp, Level* level, Output* output);
    void display();
};

#endif