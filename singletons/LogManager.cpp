#include <chrono>
#include <ctime>
#include <sstream>
#include <iomanip>
#include "LogManager.hpp"
#include "../models/Log.hpp"
#include "../models/DebugLevel.hpp"
#include "../models/InfoLevel.hpp"
#include "../models/WarningLevel.hpp"
#include "../models/ErrorLevel.hpp"
#include "../models/FatalLevel.hpp"
#include "../models/ConsoleOutput.hpp"
#include "../models/FileOutput.hpp"
#include "../models/DatabaseOutput.hpp"
using namespace std;

LogManager* LogManager::instance = nullptr;

LogManager* LogManager::getInstance() {
    if(instance == nullptr)
        instance = new LogManager();
    return instance;
}

string timeToString(time_t t) {
    tm localTime;
    #ifdef _WIN32
        localtime_s(&localTime, &t);   // Windows
    #else
        localtime_r(&t, &localTime);   // Linux/macOS
    #endif

        stringstream ss;
        ss << put_time(&localTime, "%Y-%m-%d %H:%M:%S");
        return ss.str();
}

void LogManager::addLog(string message, LevelType levelType, OutputType outputType) {
    Level* level = nullptr;
    switch(levelType) {
        case LevelType::DEBUG:
            level = new DebugLevel();
            break;
        case LevelType::INFO:
            level = new InfoLevel();
            break;
        case LevelType::WARNING:
            level = new WarningLevel();
            break;
        case LevelType::ERROR:
            level = new ErrorLevel();
            break;
        case LevelType::FATAL:
            level = new FatalLevel();
            break;
        default:
            break;
    }
    Output* output = nullptr;
    switch(outputType) {
        case OutputType::CONSOLE:
            output = new ConsoleOutput();
            break;
        case OutputType::DATABASE:
            output = new DatabaseOutput();
            break;
        case OutputType::FILE:
            output = new FileOutput();
            break;
        default:
            break;
    }

    time_t now = time(nullptr);
    string timestamp = timeToString(now);
    Log* log = new Log("log_" + to_string(logId++), message, timestamp, level, output);
    logs.push_back(log);
    log->display();
}