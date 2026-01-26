#pragma once

#include <string>

class IDirectoryLister {
    public:
        virtual ~IDirectoryLister() = default;

        virtual bool open(const std::string& path, bool hidden) = 0;
        virtual std::string get() = 0;
};
