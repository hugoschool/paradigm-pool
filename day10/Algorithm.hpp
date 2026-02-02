#pragma once

template <typename T>
void swap(T &a, T &b)
{
    T c = a;

    a = b;
    b = c;
}

template <typename T>
T min(T a, T b)
{
    if (a < b) {
        return a;
    } else {
        return b;
    }
}

template <typename T>
T max(T a, T b)
{
    if (b < a)
        return a;
    else
        return b;
}

template <typename T>
T clamp(T value, T a, T b)
{
    if (value < a)
        return a;
    else if (b < value)
        return b;
    return value;
}
