#include "ConsoleLogger.hpp"
#include <iostream>

ConsoleLogger::ConsoleLogger()
    : AbstractLogger(INFO){}


void ConsoleLogger::write(const std::string& message)
{
    std::cout << "[INFO] " << message << std::endl;
}