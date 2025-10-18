#ifndef LOG_MANAGER_HPP
#define LOG_MANAGER_HPP

#include <vector>
#include "../enums/LevelType.hpp"
#include "../enums/OutputType.hpp"
using namespace std;

class Log;

class LogManager {
    vector<Log*> logs;
    static LogManager* instance;
    int logId;
public:
    static LogManager* getInstance();
    void addLog(string message, LevelType levelType, OutputType outputType);
};

#endif