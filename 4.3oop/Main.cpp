#include <iostream>
#include "Octal.h"
#include "BitString.h"
using namespace std;
int main() {
    int choice;
    do {
        cout << "\n--- MENU ---\n1. Octal (Sum & Compare)\n2. BitString (Logic & Sum)\n0. Exit\nChoice: ";
        cin >> choice;
        if (choice == 0) break;
        Array* p1, * p2;
        if (choice == 1) {
            p1 = new Octal(); p2 = new Octal();
        }
        else if (choice == 2) {
            p1 = new BitString(); p2 = new BitString();
        }
        else continue;
        cout << "\nObject real type: " << typeid(*p1).name() << endl;
        cout << "Enter first number:" << endl; p1->input();
        cout << "Enter second number:" << endl; p2->input();
        cout << "\nFirst Value: "; p1->print();
        cout << "Second Value: "; p2->print();
        cout << "\n--- Virtual Addition ---" << endl;
        Array res = p1->add(*p2);
        res.print();
        if (BitString* b1 = dynamic_cast<BitString*>(p1)) {
            BitString* b2 = dynamic_cast<BitString*>(p2);
            cout << "\n--- Logical Operations ---" << endl;
            cout << "AND: "; b1->bit_and(*b2).print();
            cout << "OR:  "; b1->bit_or(*b2).print();
            cout << "XOR: "; b1->bit_xor(*b2).print();
            cout << "NOT (First): "; b1->bit_not().print();
            cout << "Shift Left (First by 1): "; b1->shiftLeft(1); b1->print();
        }
        else if (Octal* o1 = dynamic_cast<Octal*>(p1)) {
            Octal* o2 = dynamic_cast<Octal*>(p2);
            cout << "\n--- Comparison ---" << endl;
            if (*o1 > *o2) cout << "First is bigger" << endl;
            else if (*o1 == *o2) cout << "Numbers are equal" << endl;
            else cout << "Second is bigger" << endl;
        }
        delete p1; delete p2;
    } while (choice != 0);
    return 0;
}