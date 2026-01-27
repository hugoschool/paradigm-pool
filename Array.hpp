#pragma once

#include <cstddef>
#include <exception>
#include <functional>
#include <iostream>

template <typename T, std::size_t n>
class Array {
    public:
        Array<T, n>() {
            for (std::size_t i = 0; i < n; i++) {
                _array[i] = 0;
            }
        }
        ~Array() {}

        class OutOfRange : public std::exception {
            const char *what() const noexcept override {
                return "Out of range";
            }
        };

        T &operator[](std::size_t index) {
            if (index >= n)
                throw OutOfRange();
            return _array[index];
        }

        T operator[](std::size_t index) const {
            if (index >= n)
                throw OutOfRange();
            return _array[index];
        }

        std::size_t size() const {
            return n;
        }

        void forEach(const std::function<void(const T &)>&task) const {
            for (std::size_t i = 0; i < n; i++) {
                task(_array[i]);
            }
        }

        template<typename U>
        Array<U, n> convert(const std::function <U(const T &)>& converter) const {
            Array<U, n> new_array;

            for (std::size_t i = 0; i < n; i++) {
                new_array[i] = converter(_array[i]);
            }
            return new_array;
        }
    private:
        T _array[n];
};

template <typename T, std::size_t n>
std::ostream& operator<<(std::ostream& s, const Array<T, n>& array)
{
    s << "[";
    for (std::size_t i = 0; i < n; i++) {
        s << array[i];
        if (i < n - 1)
            s << ", ";
    }
    s << "]";
    return s;
}
