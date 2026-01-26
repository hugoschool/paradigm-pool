#pragma once

#include "IObject.hpp"

class SharedPointer {
    public:
        SharedPointer();
        SharedPointer(IObject *);
        SharedPointer(const SharedPointer &);
        ~SharedPointer();

        void reset();
        void reset(IObject *);
        void swap(SharedPointer &);

        IObject &operator*();
        IObject *operator->();
        SharedPointer &operator=(IObject *);
        SharedPointer &operator=(const SharedPointer &);

        const unsigned int &use_count() const;

    private:
        IObject *_ptr;
        unsigned int *_sharedAmount;

        void _decreaseCount();
};
