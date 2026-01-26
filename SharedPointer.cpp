#include "SharedPointer.hpp"
#include <utility>

SharedPointer::SharedPointer() : _ptr(nullptr), _sharedAmount(new unsigned int(0))
{
}

SharedPointer::SharedPointer(IObject *ptr) : _ptr(ptr), _sharedAmount(new unsigned int(1))
{
}

SharedPointer::SharedPointer(const SharedPointer &rhs) : _ptr(rhs._ptr), _sharedAmount(rhs._sharedAmount)
{
    if (_ptr != nullptr)
        (*_sharedAmount)++;
}

SharedPointer::~SharedPointer()
{
    if (*_sharedAmount <= 1) {
        if (_ptr != nullptr)
            delete _ptr;
        delete _sharedAmount;
    } else if (*_sharedAmount > 1) {
        (*_sharedAmount)--;
    }
}

void SharedPointer::_decreaseCount()
{
    if (*_sharedAmount > 0) {
        (*_sharedAmount)--;
    }
}

void SharedPointer::reset()
{
    if (*_sharedAmount <= 1 && _ptr != nullptr) {
        delete _ptr;
        delete _sharedAmount;
    }
    _ptr = nullptr;
    _sharedAmount = new unsigned int(0);
}

void SharedPointer::reset(IObject *ptr)
{
    _decreaseCount();
    _sharedAmount = new unsigned int(1);
    _ptr = ptr;
}

void SharedPointer::swap(SharedPointer &unique)
{
    std::swap(_ptr, unique._ptr);
    std::swap(_sharedAmount, unique._sharedAmount);
}

IObject &SharedPointer::operator*()
{
    return *_ptr;
}

IObject *SharedPointer::operator->()
{
    return _ptr;
}

SharedPointer &SharedPointer::operator=(IObject *ptr)
{
    if (_ptr != nullptr) {
        delete _ptr;
    }
    _ptr = ptr;
    *_sharedAmount = 1;
    return *this;
}

SharedPointer &SharedPointer::operator=(const SharedPointer &rhs)
{
    if (_ptr != nullptr) {
        delete _ptr;
    }
    delete _sharedAmount;

    _ptr = rhs._ptr;
    _sharedAmount = rhs._sharedAmount;
    if (_ptr != nullptr)
        (*_sharedAmount)++;
    return *this;
}

const unsigned int &SharedPointer::use_count() const
{
    return *_sharedAmount;
}
