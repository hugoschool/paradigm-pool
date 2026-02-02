#pragma once

#include <exception>
#include <functional>
#include <map>
#include <string>

class Command {
    public:
        Command();
        ~Command();

        void registerCommand(const std::string &name, const std::function<void ()>&function);
        void executeCommand(const std::string &name);

        class Error : public std::exception {
            public:
                Error(const std::string &str);
                ~Error();
                const char *what() const noexcept override;
            private:
                const std::string _str;
        };

    private:
        std::map<std::string, std::function<void ()>> _map;
};
