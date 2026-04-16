#pragma once
#include "Array.h"
class BitString : public Array {
public:
    BitString(int s = 0, unsigned char val = 0) : Array(s, val % 2) {}
    Array add(const Array& other) const override;
    void print() const override;
    void input() override;
    BitString bit_and(const BitString& other) const;
    BitString bit_or(const BitString& other) const;
    BitString bit_xor(const BitString& other) const;
    BitString bit_not() const;
    void shiftLeft(int n);
};