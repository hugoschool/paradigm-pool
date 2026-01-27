#include "IObject.hpp"
#include "SharedPointer.hpp"
#include <utility>

SharedPointer::SharedPointer() : _ptr(nullptr), _sharedAmount(new unsigned int(0))
{
}

SharedPointer::SharedPointer(IObject *ptr) : _ptr(ptr)
{
    if (_ptr != nullptr) {
        _sharedAmount = new unsigned int(1);
    } else {
        _sharedAmount = new unsigned int(0);
    }
}

SharedPointer::SharedPointer(const SharedPointer &rhs) : _ptr(rhs._ptr)
{
    if (_ptr != nullptr) {
        _sharedAmount = rhs._sharedAmount;
        (*_sharedAmount)++;
    } else {
        _sharedAmount = new unsigned int(0);
    }
}

SharedPointer::~SharedPointer()
{
    if (*_sharedAmount >= 1) {
        (*_sharedAmount)--;
    }
    if (*_sharedAmount == 0) {
        if (_ptr)
            delete _ptr;
        delete _sharedAmount;
        _ptr = nullptr;
        _sharedAmount = nullptr;
    }
}

void SharedPointer::reset()
{
    SharedPointer().swap(*this);
}

void SharedPointer::reset(IObject *ptr)
{
    SharedPointer(ptr).swap(*this);
}

void SharedPointer::swap(SharedPointer &rhs)
{
    std::swap(_ptr, rhs._ptr);
    std::swap(_sharedAmount, rhs._sharedAmount);
}

SharedPointer &SharedPointer::operator=(IObject *ptr)
{
    if (*_sharedAmount >= 1) {
        (*_sharedAmount)--;
    }
    if (*_sharedAmount == 0) {
        if (_ptr)
            delete _ptr;
        delete _sharedAmount;
        _ptr = nullptr;
        _sharedAmount = nullptr;
    }

    _ptr = ptr;

    if (_ptr != nullptr)
        _sharedAmount = new unsigned int (1);
    else
        _sharedAmount = new unsigned int (0);
    return *this;
}

SharedPointer &SharedPointer::operator=(const SharedPointer &rhs)
{
    if (*_sharedAmount >= 1) {
        (*_sharedAmount)--;
    }
    if (*_sharedAmount == 0) {
        if (_ptr)
            delete _ptr;
        delete _sharedAmount;
        _ptr = nullptr;
        _sharedAmount = nullptr;
    }

    _ptr = rhs._ptr;

    if (_ptr != nullptr) {
        _sharedAmount = rhs._sharedAmount;
        (*_sharedAmount)++;
    } else {
        _sharedAmount = new unsigned int(0);
    }
    return *this;
}

IObject &SharedPointer::operator*()
{
    return *_ptr;
}

IObject *SharedPointer::operator->()
{
    return _ptr;
}

unsigned int SharedPointer::use_count() const
{
    return *_sharedAmount;
}
