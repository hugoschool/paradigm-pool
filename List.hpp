#pragma once

#include "IObject.hpp"
#include <cstddef>
#include <exception>
#include <vector>

class List {
    public:
        List();
        List(const List &) = delete;
        List(List &&) = delete;
        ~List();

        List &operator=(const List &) = delete;

        bool empty() const;
        std::size_t size() const;

        IObject*& front();
        IObject* front() const;
        IObject*& back();
        IObject* back() const;

        void pushBack(IObject* obj);
        void pushFront(IObject* obj);

        void popFront();
        void popBack();

        void clear();
        void forEach(void (*function)(IObject *));

        class InvalidOperationException : public std::exception {};

    private:
        // TODO: replace with UniquePointer please
        std::vector<IObject *> _vector;
};
