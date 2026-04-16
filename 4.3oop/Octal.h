#pragma once
#include "Array.h"
class Octal : public Array {
public:
    Octal(int s = 0, unsigned char val = 0) : Array(s, val % 8) {}
    Array add(const Array& other) const override;
    void print() const override;
    void input() override;
    bool operator>(const Octal& other) const;
    bool operator==(const Octal& other) const;
};