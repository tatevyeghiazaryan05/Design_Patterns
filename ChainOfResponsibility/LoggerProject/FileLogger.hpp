#ifndef FILE_LOGGER_HPP
#define FILE_LOGGER_HPP

#include "AbstractLogger.hpp"
#include <fstream>

class FileLogger : public AbstractLogger
{
private:
    std::ofstream file;

public:
    FileLogger(const std::string& filename);

    void write(const std::string& message) override;
};

#endif