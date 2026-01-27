#pragma once

#include <exception>
#include <stack>

class Stack {
    public:
        Stack();
        ~Stack();

        class Error {
            public:
                class EmptyStack : public std::exception {
                    public:
                    const char *what() const noexcept override;
                };

                class NotEnoughOperands : public std::exception {
                    public:
                    const char *what() const noexcept override;
                };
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
