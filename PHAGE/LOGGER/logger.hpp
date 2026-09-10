#pragma once
#include <string>

class LOGGER
{
public:
    static void Info(std::string message);
    static void Warn(std::string message);
    static void Error(std::string message);
    static void Fatal(std::string message);
};