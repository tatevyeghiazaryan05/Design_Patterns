#include "ConsoleLogger.hpp"
#include "ErrorLogger.hpp"
#include "FileLogger.hpp"

int main()
{
    ConsoleLogger consoleLogger;
    ErrorLogger errorLogger;
    FileLogger fileLogger("application.log");

    consoleLogger.setNextLogger(&errorLogger);
    errorLogger.setNextLogger(&fileLogger);

    consoleLogger.logMessage(INFO, "Application started");

    consoleLogger.logMessage(
        DEBUG,
        "Loading configuration..."
    );

    consoleLogger.logMessage(
        ERROR,
        "Database connection failed"
    );

    return 0;
}