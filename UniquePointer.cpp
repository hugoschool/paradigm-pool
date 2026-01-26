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

UniquePointer &UniquePointer::swap(UniquePointer &unique)
{
    if (_ptr) {
        delete _ptr;
        _ptr = nullptr;
    }
    return unique;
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
