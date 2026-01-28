#pragma once

#include <exception>
#include <stack>
#include <string>

class Stack {
    public:
        Stack();
        ~Stack();

        class Error : public std::exception {
            public:
                Error(const std::string &str);
                ~Error();
                const char *what() const noexcept override;
            private:
                const std::string _str;
        };

        void push(double value);
        double pop();
        double top() const;
        void add();
        void sub();
        void mul();
        void div();

    private:
        std::stack<double> _stack;
};
