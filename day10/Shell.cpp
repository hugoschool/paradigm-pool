#include "Shell.hpp"
#include <string>

Shell::Shell(std::istream &stream) : _stream(stream), _line(), _current_index(0)
{
}

Shell::~Shell()
{
}

std::string Shell::sanitize(const std::string &str)
{
    std::string sane;

    bool prevSpace = true;

    for (std::size_t i = 0; i < str.size(); i++) {
        if (prevSpace == true && str[i] == ' ') {
            continue;
        } else {
            sane += str[i];
            if (str[i] == ' ')
                prevSpace = true;
            else
                prevSpace = false;
        }
    }
    return sane;
}

void Shell::next()
{
    _current_index = 0;
    if (!std::getline(_stream, _line)) {
        if (_stream.eof())
            throw Shell::Error("End of input");
        if (_stream.fail())
            throw Shell::Error("Input failed");
    }
    _line = sanitize(_line);
}

Shell::Error::Error(const std::string &str) : _str(str)
{
}

const char *Shell::Error::what() const noexcept
{
    return _str.c_str();
}

Shell::Warning::Warning(const std::string &str) : _str(str)
{
}

const char *Shell::Warning::what() const noexcept
{
    return _str.c_str();
}
