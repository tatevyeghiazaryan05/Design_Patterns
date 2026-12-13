#ifndef ABSTRACT_LOGGER_HPP
#define ABSTRACT_LOGGER_HPP

#include <string>

enum LogLevel
{
    INFO,
    DEBUG,
    ERROR
};

class AbstractLogger
{
protected:
    LogLevel level;
    AbstractLogger* nextLogger;

public:
    AbstractLogger(LogLevel level);
    virtual ~AbstractLogger();

    void setNextLogger(AbstractLogger* next);
    void logMessage(LogLevel messageLevel, const std::string& message);

    virtual void write(const std::string& message) = 0;
};

#endif