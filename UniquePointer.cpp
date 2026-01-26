#include "UniquePointer.hpp"
#include "IObject.hpp"

UniquePointer::UniquePointer() : _ptr(nullptr)
{
}

UniquePointer::UniquePointer(IObject *ptr) : _ptr(ptr)
{
}

UniquePointer::~UniquePointer()
{
    if (_ptr) {
        delete _ptr;
        _ptr = nullptr;
    }
}

void UniquePointer::reset()
{
    if (_ptr) {
        delete _ptr;
        _ptr = nullptr;
    }
}

void UniquePointer::reset(IObject *ptr)
{
    if (_ptr)
        delete _ptr;
    _ptr = ptr;
}

void UniquePointer::swap(UniquePointer &unique)
{
    IObject *temp = _ptr;

    _ptr = unique._ptr;
    unique._ptr = temp;
}

IObject &UniquePointer::operator*()
{
    return *_ptr;
}

IObject *UniquePointer::operator->()
{
    return _ptr;
}

UniquePointer &UniquePointer::operator=(IObject *ptr)
{
    if (_ptr)
        delete _ptr;
    _ptr = ptr;
    return *this;
}
