#include "SafeDirectoryLister.hpp"
#include "IDirectoryLister.hpp"

SafeDirectoryLister::SafeDirectoryLister()
    : _path(), _directory(nullptr), _hidden(false)
{
}

SafeDirectoryLister::SafeDirectoryLister(const std::string &path, bool hidden)
    : _path(path), _directory(nullptr), _hidden(hidden)
{
    open(path, _hidden);
}

SafeDirectoryLister::~SafeDirectoryLister()
{
    if (_directory)
        closedir(_directory);
}

bool SafeDirectoryLister::open(const std::string &path, bool hidden)
{
    _path = path;
    _hidden = hidden;

    if (_directory != nullptr)
        closedir(_directory);
    _directory = opendir(_path.c_str());

    if (_directory == nullptr)
        throw IDirectoryLister::OpenFailureException();
    return true;
}

std::string SafeDirectoryLister::get()
{
    if (_directory == nullptr)
        throw IDirectoryLister::OpenFailureException();

    struct dirent *dirent = readdir(_directory);
    if (dirent == nullptr)
        throw IDirectoryLister::NoMoreFileException();

    while (_hidden == false && dirent->d_name[0] == '.') {
        dirent = readdir(_directory);
        if (dirent == nullptr)
            throw IDirectoryLister::NoMoreFileException();
    }

    return std::string(dirent->d_name);
}
