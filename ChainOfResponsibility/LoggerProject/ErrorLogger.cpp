#include "ErrorLogger.hpp"
#include <iostream>

ErrorLogger::ErrorLogger()
    : AbstractLogger(ERROR){}


void ErrorLogger::write(const std::string& message)
{
    std::cout << "[ERROR] " << message << std::endl;
}