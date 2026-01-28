#include "Stack.hpp"

Stack::Stack() : _stack()
{
}

Stack::~Stack()
{
}

void Stack::push(double value)
{
    _stack.push(value);
}

double Stack::pop()
{
    if (_stack.empty())
        throw Stack::Error("Empty stack");

    double value = _stack.top();
    _stack.pop();
    return value;
}

double Stack::top() const
{
    if (_stack.empty())
        throw Stack::Error("Empty stack");
    return _stack.top();
}

void Stack::add()
{
    if (_stack.size() <= 1)
        throw Stack::Error("Not enough operands");

    double top = pop();
    double bottom = pop();

    push(top + bottom);
}

void Stack::sub()
{
    if (_stack.size() <= 1)
        throw Stack::Error("Not enough operands");

    double top = pop();
    double bottom = pop();

    push(top - bottom);
}

void Stack::mul()
{
    if (_stack.size() <= 1)
        throw Stack::Error("Not enough operands");

    double top = pop();
    double bottom = pop();

    push(top * bottom);
}

void Stack::div()
{
    if (_stack.size() <= 1)
        throw Stack::Error("Not enough operands");

    double top = pop();
    double bottom = pop();

    push(top / bottom);
}

Stack::Error::Error(const std::string &str) : _str(str)
{
}

Stack::Error::~Error()
{
}

const char *Stack::Error::what() const noexcept
{
    return _str.c_str();
}
