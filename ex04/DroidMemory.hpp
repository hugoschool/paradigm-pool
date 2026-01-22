#pragma once

#include <cstddef>
#include <iostream>

class DroidMemory {
    public:
        DroidMemory();
        DroidMemory(const DroidMemory &mem);
        ~DroidMemory();

        size_t getFingerprint();
        size_t getFingerprint() const;
        void setFingerprint(size_t exp);

        size_t getExp();
        size_t getExp() const;
        void setExp(size_t exp);

        DroidMemory &operator=(const DroidMemory &rhs);
        DroidMemory &operator=(const DroidMemory *rhs);

        DroidMemory &operator<<(const DroidMemory &rhs);
        DroidMemory &operator>>(DroidMemory &rhs);

        DroidMemory &operator+=(const DroidMemory &rhs);
        DroidMemory &operator+=(size_t nb);

        DroidMemory *operator+(const DroidMemory &rhs);
        DroidMemory *operator+(size_t nb);

        DroidMemory &operator=(DroidMemory &rhs);
        DroidMemory &operator=(DroidMemory *rhs);

        bool operator==(const DroidMemory &rhs) const;
        bool operator!=(const DroidMemory &rhs) const;

        bool operator<(const DroidMemory &rhs) const;
        bool operator<(size_t exp) const;
        bool operator<=(const DroidMemory &rhs) const;
        bool operator<=(size_t exp) const;

        bool operator>(const DroidMemory &rhs) const;
        bool operator>(size_t exp) const;
        bool operator>=(const DroidMemory &rhs) const;
        bool operator>=(size_t exp) const;
    private:
        size_t _fingerprint;
        size_t _exp;
};

std::ostream &operator<<(std::ostream &s, const DroidMemory &d);
