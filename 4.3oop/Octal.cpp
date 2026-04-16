#include "Octal.h"
void Octal::input() {
    string str;
    cout << "Enter octal number: "; cin >> str;
    size = (int)str.length();
    for (int i = 0; i < MAX_SIZE; i++) data[i] = 0;
    for (int i = 0; i < size; i++) data[i] = str[size - 1 - i] - '0';
}
Array Octal::add(const Array& other) const {
    Octal res(max(size, other.getSize()));
    int carry = 0;
    for (int i = 0; i < MAX_SIZE; ++i) {
        int sum = (i < size ? data[i] : 0) + (i < other.getSize() ? other[i] : 0) + carry;
        res.data[i] = sum % 8;
        carry = sum / 8;
        if ((res.data[i] > 0 || carry > 0) && i >= res.size) res.size = i + 1;
    }
    return res;
}
bool Octal::operator>(const Octal& other) const {
    if (size != other.size) return size > other.size;
    for (int i = size - 1; i >= 0; i--) if (data[i] != other.data[i]) return data[i] > other.data[i];
    return false;
}
bool Octal::operator==(const Octal& other) const {
    if (size != other.size) return false;
    for (int i = 0; i < size; i++) if (data[i] != other.data[i]) return false;
    return true;
}
void Octal::print() const {
    cout << "Octal Result: ";
    for (int i = size - 1; i >= 0; i--) cout << (int)data[i];
    cout << endl;
}