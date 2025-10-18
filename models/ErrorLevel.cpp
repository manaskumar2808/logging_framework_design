#include "ErrorLevel.hpp"

string ErrorLevel::get() { return "Error"; }

LevelType ErrorLevel::getType() { return LevelType::ERROR; }