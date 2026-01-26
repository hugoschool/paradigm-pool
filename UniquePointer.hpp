#pragma once

#include "IObject.hpp"

class UniquePointer {
    public:
        UniquePointer();
        UniquePointer(IObject *);
        UniquePointer(const UniquePointer &) = delete;
        UniquePointer(UniquePointer &&) = delete;
        ~UniquePointer();

        UniquePointer &operator=(const UniquePointer &) = delete;

        void reset();
        void reset(IObject *);
        UniquePointer &swap(UniquePointer &);

        IObject &operator*();
        IObject *operator->();
        UniquePointer &operator=(IObject *);

    private:
        IObject *_ptr;
};
