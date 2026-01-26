#include "DirectoryLister.hpp"
#include <cstdio>
#include <dirent.h>
#include <iostream>

DirectoryLister::DirectoryLister()
    : _path(), _directory(nullptr), _hidden(false)
{
}

DirectoryLister::DirectoryLister(const std::string &path, bool hidden)
    : _path(path), _hidden(hidden)
{
    _directory = opendir(_path.c_str());
}

DirectoryLister::~DirectoryLister()
{
    if (_directory)
        closedir(_directory);
}

bool DirectoryLister::open(const std::string &path, bool hidden)
{
    _path = path;
    _hidden = hidden;

    if (_directory != nullptr)
        closedir(_directory);
    _directory = opendir(_path.c_str());

    if (_directory == nullptr) {
        std::cerr << _path << ": ";
        std::perror(nullptr);
        return false;
    } else {
        return true;
    }
}

std::string DirectoryLister::get()
{
    if (_directory == nullptr)
        return std::string();

    struct dirent *dirent = readdir(_directory);
    if (dirent == nullptr)
        return std::string();

    while (_hidden == false && dirent->d_name[0] == '.') {
        dirent = readdir(_directory);
        if (dirent == nullptr)
            return std::string();
    }

    return std::string(dirent->d_name);
}
