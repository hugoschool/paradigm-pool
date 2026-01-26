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

        class Iterator {
            public:
                Iterator(const List &, std::size_t = 0);
                Iterator(const Iterator &);
                ~Iterator();

                std::size_t get() const;

                IObject* operator*() const;
                Iterator& operator++();

                bool operator==(const Iterator& it) const;
                bool operator!=(const Iterator& it) const;

                class OutOfRangeException : public std::exception {};

            private:
                const List &_list;
                std::size_t _index;
        };

        Iterator begin() const;
        Iterator end() const;
        Iterator erase(Iterator it);
        Iterator insert(Iterator it, IObject* obj);

        class InvalidIteratorException : public std::exception {};
        class InvalidOperationException : public std::exception {};

    private:
        // TODO: replace with UniquePointer please
        std::vector<IObject *> _vector;
};
