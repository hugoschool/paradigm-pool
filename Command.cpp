#include "Command.hpp"
#include <stdexcept>

Command::Command() : _map()
{
}

Command::~Command()
{
}

void Command::registerCommand(const std::string &name, const std::function<void ()>&function)
{
    try {
        _map.at(name);
        throw Command::Error("Already registered command");
    } catch(const std::out_of_range &) {
        _map[name] = function;
    }
}

void Command::executeCommand(const std::string &name)
{
    try {
        _map.at(name);
        _map[name]();
    } catch(const std::out_of_range &) {
        throw Command::Error("Unknow command");
    }
}

Command::Error::Error(const std::string &str) : _str(str)
{
}

Command::Error::~Error()
{
}

const char *Command::Error::what() const noexcept
{
    return _str.c_str();
}
