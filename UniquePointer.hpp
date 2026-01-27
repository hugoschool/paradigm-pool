#pragma once

template<typename T>
class UniquePointer {
    public:
        UniquePointer(T *ptr = nullptr) : _ptr(ptr) {}
        UniquePointer(const UniquePointer<T> &unique) = delete;
        ~UniquePointer()
        {
            if (_ptr)
                delete _ptr;
        }

        UniquePointer &operator=(const UniquePointer<T> &unique) = delete;
        UniquePointer &operator=(T *ptr)
        {
            if (_ptr)
                delete _ptr;
            _ptr = ptr;
            return *this;
        }

        void reset()
        {
            if (_ptr)
                delete _ptr;
            _ptr = nullptr;
        }

        T *get()
        {
            return _ptr;
        }

        T *operator->()
        {
            return _ptr;
        }
    private:
        T *_ptr;
};
