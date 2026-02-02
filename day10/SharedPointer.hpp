#pragma once

#include <utility>

template<typename T>
class SharedPointer {
    public:
        SharedPointer() : _ptr(nullptr), _sharedAmount(new unsigned int(0)) {}
        SharedPointer(T *ptr) : _ptr(ptr)
        {
            if (_ptr != nullptr) {
                _sharedAmount = new unsigned int(1);
            } else {
                _sharedAmount = new unsigned int(0);
            }
        }
        SharedPointer(const SharedPointer &rhs) : _ptr(rhs._ptr)
        {
            if (_ptr != nullptr) {
                _sharedAmount = rhs._sharedAmount;
                (*_sharedAmount)++;
            } else {
                _sharedAmount = new unsigned int(0);
            }
        }
        ~SharedPointer()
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

        void reset()
        {
            SharedPointer().swap(*this);
        }
        void reset(T *ptr)
        {
            SharedPointer(ptr).swap(*this);
        }
        void swap(SharedPointer &rhs)
        {
            std::swap(_ptr, rhs._ptr);
            std::swap(_sharedAmount, rhs._sharedAmount);
        }

        T *get()
        {
            return _ptr;
        }
        T &operator*()
        {
            return *_ptr;
        }
        T *operator->()
        {
            return _ptr;
        }

        SharedPointer &operator=(T *ptr)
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
        SharedPointer &operator=(const SharedPointer &rhs)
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

        unsigned int use_count() const
        {
            return *_sharedAmount;
        }

    private:
        T *_ptr;
        unsigned int *_sharedAmount;
};
