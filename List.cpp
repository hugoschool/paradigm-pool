#include "List.hpp"
#include "IObject.hpp"
#include <algorithm>

List::List() : _vector()
{
}

List::~List()
{
    clear();
}

bool List::empty() const
{
    return _vector.empty();
}

std::size_t List::size() const
{
    return _vector.size();
}

IObject*& List::front()
{
    if (_vector.empty())
        throw List::InvalidOperationException();
    return _vector.front();
}

IObject* List::front() const
{
    if (_vector.empty())
        throw List::InvalidOperationException();
    return _vector.front();
}

IObject*& List::back()
{
    if (_vector.empty())
        throw List::InvalidOperationException();
    return _vector.back();
}

IObject* List::back() const
{
    if (_vector.empty())
        throw List::InvalidOperationException();
    return _vector.back();
}

void List::pushBack(IObject* obj)
{
    _vector.push_back(obj);
}

void List::pushFront(IObject* obj)
{
    std::reverse(_vector.begin(), _vector.end());
    _vector.push_back(obj);
    std::reverse(_vector.begin(), _vector.end());
}

void List::popFront()
{
    if (_vector.empty())
        throw List::InvalidOperationException();
    std::reverse(_vector.begin(), _vector.end());
    if (back())
        delete back();
    _vector.pop_back();
    std::reverse(_vector.begin(), _vector.end());
}

void List::popBack()
{
    if (_vector.empty())
        throw List::InvalidOperationException();
    if (back())
        delete back();
    _vector.pop_back();
}

void List::clear()
{
    for (IObject *obj : _vector) {
        if (obj)
            delete obj;
        obj = nullptr;
    }
    _vector.clear();
}

void List::forEach(void (*function)(IObject *))
{
    for (IObject *obj : _vector) {
        function(obj);
    }
}
