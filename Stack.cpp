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
        throw Stack::Error::EmptyStack();

    double value = _stack.top();
    _stack.pop();
    return value;
}

double Stack::top() const
{
    if (_stack.empty())
        throw Stack::Error::EmptyStack();
    return _stack.top();
}

void Stack::add()
{
    if (_stack.size() <= 1)
        throw Stack::Error::NotEnoughOperands();

    double top = pop();
    double bottom = pop();

    push(top + bottom);
}

void Stack::sub()
{
    if (_stack.size() <= 1)
        throw Stack::Error::NotEnoughOperands();

    double top = pop();
    double bottom = pop();

    push(top - bottom);
}

void Stack::mul()
{
    if (_stack.size() <= 1)
        throw Stack::Error::NotEnoughOperands();

    double top = pop();
    double bottom = pop();

    push(top * bottom);
}

void Stack::div()
{
    if (_stack.size() <= 1)
        throw Stack::Error::NotEnoughOperands();

    double top = pop();
    double bottom = pop();

    push(top / bottom);
}

const char *Stack::Error::EmptyStack::what() const noexcept
{
    return "Empty stack";
}

const char *Stack::Error::NotEnoughOperands::what() const noexcept
{
    return "Not enough operands";
}
