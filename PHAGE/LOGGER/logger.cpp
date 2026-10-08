#include "logger.hpp"
#include <iostream>
#include <string>
#include <chrono>
#include <format>

//Information logs, legit just fucking useless for debugging in most cases
void LOGGER::Info(std::string message)
{
    auto now = std::chrono::floor<std::chrono::milliseconds>(std::chrono::system_clock::now());
    auto local_now = std::chrono::current_zone()->to_local(now);

    std::cout << "\033[0m" << std::format("[{:%H:%M:%S}] ", local_now) << "[INFO] " << message << "\033[0m" << std::endl;
}

//Warning logs for errors that aren't mandatory to look into
void LOGGER::Warn(std::string message)
{
    auto now = std::chrono::floor<std::chrono::milliseconds>(std::chrono::system_clock::now());
    auto local_now = std::chrono::current_zone()->to_local(now);

    std::cout << "\033[33m" << std::format("[{:%H:%M:%S}] ", local_now) << "[WARN] " << message << "\033[0m" << std::endl;
}

//Error logs for logs that may need to be looked into
void LOGGER::Error(std::string message)
{
    auto now = std::chrono::floor<std::chrono::milliseconds>(std::chrono::system_clock::now());
    auto local_now = std::chrono::current_zone()->to_local(now);

    std::cout << "\033[91m" << std::format("[{:%H:%M:%S}] ", local_now) << "[ERROR] " << message << "\033[0m" << std::endl;
}

//A crash would probably follow after a fatal log. I know, fucking shocking.
void LOGGER::Fatal(std::string message)
{
    auto now = std::chrono::floor<std::chrono::milliseconds>(std::chrono::system_clock::now());
    auto local_now = std::chrono::current_zone()->to_local(now);

    std::cout << "\033[31m" << std::format("[{:%H:%M:%S}] ", local_now) << "[FATAL] " << message << "\033[0m" << std::endl;
}