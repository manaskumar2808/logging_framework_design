#include "FatalLevel.hpp"

string FatalLevel::get() { return "Fatal"; }

LevelType FatalLevel::getType() { return LevelType::FATAL; }