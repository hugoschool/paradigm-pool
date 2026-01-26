#include "IDirectoryLister.hpp"
#include <cerrno>
#include <cstring>

IDirectoryLister::OpenFailureException::OpenFailureException()
{
}

IDirectoryLister::OpenFailureException::~OpenFailureException()
{
}

const char *IDirectoryLister::OpenFailureException::what() const noexcept
{
    return std::strerror(errno);
}

IDirectoryLister::NoMoreFileException::NoMoreFileException()
{
}

IDirectoryLister::NoMoreFileException::~NoMoreFileException()
{
}

const char *IDirectoryLister::NoMoreFileException::what() const noexcept
{
    return "End of stream";
}
