#ifndef CONSOLE_LOGGER_HPP
#define CONSOLE_LOGGER_HPP

#include "AbstractLogger.hpp"

class ConsoleLogger : public AbstractLogger
{
public:
    ConsoleLogger();

    void write(const std::string& message) override;
};

#endif