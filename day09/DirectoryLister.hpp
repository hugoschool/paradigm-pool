#pragma once

#include "IDirectoryLister.hpp"
#include <dirent.h>

class DirectoryLister : public IDirectoryLister {
    public:
        DirectoryLister();
        DirectoryLister(const std::string &, bool);
        DirectoryLister(const DirectoryLister &) = delete;
        DirectoryLister(DirectoryLister &&) = delete;
        ~DirectoryLister();

        DirectoryLister &operator=(const DirectoryLister &) = delete;

        bool open(const std::string &path, bool hidden) override;
        std::string get() override;

    private:
        std::string _path;
        DIR *_directory;
        bool _hidden;
};
