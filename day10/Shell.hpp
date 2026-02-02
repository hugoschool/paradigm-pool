#pragma once

#include <exception>
#include <iostream>
#include <sstream>

class Shell {
    public:
        Shell(std::istream &stream);
        ~Shell();

        void next();

        class Warning : public std::exception {
            public:
                Warning(const std::string &);

                const char *what() const noexcept override;

            private:
                std::string _str;
        };

        class Error : public std::exception {
            public:
                Error(const std::string &);

                const char *what() const noexcept override;

            private:
                std::string _str;
        };

        template<typename T>
        T extract()
        {
            std::string _token;
            std::stringstream ss(_line);
            T value;
            std::size_t i = 0;

            while (i < _current_index) {
                if (!std::getline(ss, _token, ' '))
                    throw Shell::Warning("Invalid conversion");
                i++;
            }

            _current_index++;

            if (!std::getline(ss, _token, ' '))
                throw Shell::Warning("Invalid conversion");

            std::stringstream convert_ss(_token);

            convert_ss >> value;

            if (convert_ss.fail())
                throw Shell::Warning("Invalid conversion");

            return value;
        }
    private:
        std::istream &_stream;
        std::string _line;
        std::size_t _current_index;

        std::string sanitize(const std::string &);
};
