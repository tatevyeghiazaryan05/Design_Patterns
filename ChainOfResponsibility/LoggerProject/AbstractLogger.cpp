#include "AbstractLogger.hpp"

AbstractLogger::AbstractLogger(LogLevel level)
    : level(level), nextLogger(nullptr){}

AbstractLogger::~AbstractLogger(){}


void AbstractLogger::setNextLogger(AbstractLogger* next)
{
    nextLogger = next;
}

void AbstractLogger::logMessage(LogLevel messageLevel, const std::string& message)
{
    if (messageLevel == level)
    {
        write(message);
    }

    if (nextLogger != nullptr)
    {
        nextLogger->logMessage(messageLevel, message);
    }
}