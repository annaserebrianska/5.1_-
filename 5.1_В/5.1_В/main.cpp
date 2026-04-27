#include <iostream>
#include "Header.h"

using namespace std;

void myUnexpected() {
    cout << "--- myUnexpected triggered ---" << endl;
    throw bad_exception();
}

int main() {
    set_unexpected(myUnexpected);

    cout << "--- Test Exception ---" << endl;

    try {
        LongLong a(10, 20);
        a.setLow(-5);
    }
    catch (CustomException e) {
        cout << e.What() << endl;
    }

    try {
        LongLong a(10, 20);
        LongLong z(0, 0);
        cout << a / z;
    }
    catch (EDivideByZero& e) {
        cout << e.what() << endl;
    }

    try {
        LongLong a(999, 10);
        LongLong b(1, 1);
        cout << (a - b);
    }
    catch (bad_exception& e) {
        cout << e.what() << endl;
    }

    cout << "\n--- Normal ---\n";
    LongLong a(10, 50), b(5, 20);

    cout << a << endl;
    cout << b << endl;
    cout << a / b << endl;
    cout << a - b << endl;

    return 0;
}