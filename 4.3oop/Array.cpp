#include "Array.h"
Array::Array(int s, unsigned char val) : size(s > MAX_SIZE ? MAX_SIZE : s) {
    for (int i = 0; i < MAX_SIZE; ++i) data[i] = (i < size) ? val : 0;
}
void Array::rangeCheck(int index) const {
    if (index < 0 || index >= size) throw out_of_range("Index error!");
}
unsigned char& Array::operator[](int index) { rangeCheck(index); return data[index]; }
const unsigned char& Array::operator[](int index) const { rangeCheck(index); return data[index]; }
Array Array::add(const Array& other) const {
    Array res(max(size, other.size));
    for (int i = 0; i < res.size; ++i) {
        res.data[i] = (i < size ? data[i] : 0) + (i < other.size ? other.data[i] : 0);
    }
    return res;
}
void Array::input() {
    cout << "Enter size: "; cin >> size;
    if (size > MAX_SIZE) size = MAX_SIZE;
    for (int i = 0; i < size; ++i) {
        int v; cin >> v; data[i] = (unsigned char)v;
    }
}
void Array::print() const {
    for (int i = size - 1; i >= 0; --i) cout << (int)data[i] << " ";
    cout << endl;
}