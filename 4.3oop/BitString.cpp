#include "BitString.h"
void BitString::input() {
    string str;
    cout << "Enter binary string: "; cin >> str;
    size = (int)str.length();
    for (int i = 0; i < MAX_SIZE; i++) data[i] = 0;
    for (int i = 0; i < size; i++) data[i] = (str[size - 1 - i] == '1' ? 1 : 0);
}
Array BitString::add(const Array& other) const {
    BitString res(max(size, other.getSize()));
    int carry = 0;
    for (int i = 0; i < MAX_SIZE; ++i) {
        int sum = (i < size ? data[i] : 0) + (i < other.getSize() ? other[i] : 0) + carry;
        res.data[i] = sum % 2;
        carry = sum / 2;
        if ((res.data[i] > 0 || carry > 0) && i >= res.size) res.size = i + 1;
    }
    return res;
}
BitString BitString::bit_and(const BitString& other) const {
    BitString res(max(size, other.size));
    for (int i = 0; i < res.size; i++)
        res.data[i] = (i < size ? data[i] : 0) & (i < other.size ? other.data[i] : 0);
    return res;
}
BitString BitString::bit_or(const BitString& other) const {
    BitString res(max(size, other.size));
    for (int i = 0; i < res.size; i++)
        res.data[i] = (i < size ? data[i] : 0) | (i < other.size ? other.data[i] : 0);
    return res;
}
BitString BitString::bit_xor(const BitString& other) const {
    BitString res(max(size, other.size));
    for (int i = 0; i < res.size; i++)
        res.data[i] = (i < size ? data[i] : 0) ^ (i < other.size ? other.data[i] : 0);
    return res;
}
BitString BitString::bit_not() const {
    BitString res(size);
    for (int i = 0; i < size; i++) res.data[i] = (data[i] == 0 ? 1 : 0);
    return res;
}
void BitString::shiftLeft(int n) {
    if (n <= 0) return;
    for (int i = MAX_SIZE - 1; i >= n; i--) data[i] = data[i - n];
    for (int i = 0; i < n; i++) data[i] = 0;
    size = min(MAX_SIZE, size + n);
}
void BitString::print() const {
    cout << "Binary Result: ";
    for (int i = size - 1; i >= 0; i--) cout << (int)data[i];
    cout << endl;
}