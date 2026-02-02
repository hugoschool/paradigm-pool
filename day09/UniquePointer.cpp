#include "UniquePointer.hpp"
#include "IObject.hpp"
#include <utility>

UniquePointer::UniquePointer() : _ptr(nullptr)
{
}

UniquePointer::UniquePointer(IObject *ptr) : _ptr(ptr)
{
}

UniquePointer::UniquePointer(UniquePointer &&rhs)
{
    _ptr = rhs._ptr;
    rhs._ptr = nullptr;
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
    std::swap(_ptr, unique._ptr);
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

UniquePointer &UniquePointer::operator=(UniquePointer&& rhs) noexcept
{
    IObject *temp = rhs._ptr;

    rhs._ptr = nullptr;
    *this = temp;
    return *this;
}
