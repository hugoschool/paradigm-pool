#pragma once

#include <exception>
#include <string>

class IDirectoryLister {
    public:
        virtual ~IDirectoryLister() = default;

        class OpenFailureException : public std::exception {
            public:
                OpenFailureException();
                ~OpenFailureException();

                const char *what() const noexcept override;
        };

        class NoMoreFileException : public std::exception {
            public:
                NoMoreFileException();
                ~NoMoreFileException();

                const char *what() const noexcept override;
        };

        virtual bool open(const std::string& path, bool hidden) = 0;
        virtual std::string get() = 0;
};
