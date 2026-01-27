#include "List.hpp"
#include "IObject.hpp"
#include <algorithm>
#include <cstddef>
#include <iterator>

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

List::Iterator::Iterator(const List &list, std::size_t index) : _list(list), _index(index)
{
}

List::Iterator::Iterator(const List::Iterator &rhs) : _list(rhs._list), _index(rhs._index)
{
}

List::Iterator::~Iterator()
{
}

std::size_t List::Iterator::get() const
{
    return _index;
}

IObject* List::Iterator::operator*() const
{
    if (_list.empty() || _index > _list.size())
        throw List::Iterator::OutOfRangeException();
    return _list._vector[_index];
}

List::Iterator& List::Iterator::operator++()
{
    if (_list.empty() || _index + 1 > _list.size())
        throw List::Iterator::OutOfRangeException();
    _index++;
    return *this;
}

bool List::Iterator::operator==(const Iterator& it) const
{
    return _index == it._index && &_list == &it._list;
}

bool List::Iterator::operator!=(const Iterator& it) const
{
    return !(*this == it);
}

List::Iterator List::begin() const
{
    return List::Iterator(*this);
}

List::Iterator List::end() const
{
    return List::Iterator(*this, size());
}

List::Iterator List::erase(List::Iterator it)
{
    if (it != List::Iterator(*this, it.get()))
        throw List::InvalidIteratorException();

    if (std::find(_vector.begin(), _vector.end(), *it) != _vector.end()) {
        delete *std::find(_vector.begin(), _vector.end(), *it);
        _vector.erase(std::find(_vector.begin(), _vector.end(), *it));
        return List::Iterator(*this,
            std::distance(_vector.begin(), std::find(_vector.begin(), _vector.end(), *it)
        ));
    } else {
        throw List::InvalidIteratorException();
    }
}

List::Iterator List::insert(List::Iterator it, IObject* obj)
{
    // TODO: Probably a better way to do this?
    if (it != List::Iterator(*this, it.get()))
        throw List::InvalidIteratorException();

    if (it == end()) {
        _vector.push_back(obj);
        return List::Iterator(*this, size() - 1);
    } else {
        _vector.insert(std::find(_vector.begin(), _vector.end(), *it), obj);
        return List::Iterator(*this,
            std::distance(_vector.begin(), std::find(_vector.begin(), _vector.end(), *it)
        ));
    }
    throw List::InvalidIteratorException();
}
