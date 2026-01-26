#pragma once

#include "IDirectoryLister.hpp"
#include <dirent.h>

class SafeDirectoryLister : public IDirectoryLister {
    public:
        SafeDirectoryLister();
        SafeDirectoryLister(const std::string &, bool);
        // TODO: remove copy, move & assignment
        ~SafeDirectoryLister();

        bool open(const std::string &path, bool hidden) override;
        std::string get() override;

    private:
        std::string _path;
        DIR *_directory;
        bool _hidden;
};
