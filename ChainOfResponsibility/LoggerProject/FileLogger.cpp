#include "FileLogger.hpp"
#include <iostream>

FileLogger::FileLogger(const std::string& filename)
    : AbstractLogger(DEBUG)
{
    file.open(filename, std::ios::app);
}

void FileLogger::write(const std::string& message)
{
    if (file.is_open())
    {
        file << "[DEBUG] " << message << std::endl;
    }
    else
    {
        std::cerr << "Cannot open log file!" << std::endl;
    }
}