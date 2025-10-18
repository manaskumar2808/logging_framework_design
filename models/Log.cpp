#include <iostream>
#include "Log.hpp"
#include "../interfaces/Level.hpp"
#include "../interfaces/Output.hpp"

Log::Log(string id, string message, string timestamp, Level* level, Output* output) {
    this->id = id;
    this->message = message;
    this->timestamp = timestamp;
    this->level = level;
    this->output = output;
}

void Log::display() {
    cout << "Log [id:" << id << " message:" << message << " timestamp:" << timestamp << " level:" << level->get() << " output:" << output->get() << "]" << endl;
}