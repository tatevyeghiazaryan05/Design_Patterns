#ifndef ERROR_LOGGER_HPP
#define ERROR_LOGGER_HPP

#include "AbstractLogger.hpp"

class ErrorLogger : public AbstractLogger
{
public:
    ErrorLogger();

    void write(const std::string& message) override;
};

#endif