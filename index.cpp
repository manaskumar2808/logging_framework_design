#include "singletons/LogManager.hpp"
#include "enums/LevelType.hpp"
#include "enums/OutputType.hpp"

int main() {
    LogManager* logManager = LogManager::getInstance();
    logManager->addLog("Details API success.", LevelType::INFO, OutputType::CONSOLE);
    logManager->addLog("Person API failure!", LevelType::ERROR, OutputType::CONSOLE);
    logManager->addLog("Bookings fetch delay!", LevelType::WARNING, OutputType::FILE);
    logManager->addLog("System crash!", LevelType::FATAL, OutputType::DATABASE);
    logManager->addLog("Reaching current segment.", LevelType::DEBUG, OutputType::CONSOLE);
    return 0;
}