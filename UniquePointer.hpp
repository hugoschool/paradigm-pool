#pragma once

#include "IObject.hpp"

class UniquePointer {
    public:
        UniquePointer();
        UniquePointer(IObject *);
        UniquePointer(const UniquePointer &) = delete;
        UniquePointer(UniquePointer &&);
        ~UniquePointer();

        UniquePointer &operator=(const UniquePointer &) = delete;
        UniquePointer &operator=(UniquePointer&& other) noexcept;

        void reset();
        void reset(IObject *);
        void swap(UniquePointer &);

        IObject &operator*();
        IObject *operator->();
        UniquePointer &operator=(IObject *);

    private:
        IObject *_ptr;
};
