#pragma once
#include <string>
#include <iostream>
#include <sstream>
#include <stdexcept>

using namespace std;

// власний виняток
class CustomException {
    string msg;
public:
    CustomException(string m);
    string What() const;
};

// виняток-нащадок
class EDivideByZero : public invalid_argument {
public:
    EDivideByZero(const string& msg);
};

#pragma pack(push, 1)
struct LongLongPacked {
    long high;
    long low;
};
#pragma pack(pop)

class LongLong {
private:
    long high;
    long low;

public:
    LongLong();
    LongLong(long h, long l);
    LongLong(const LongLong& r);
    ~LongLong();

    long getHigh() const;
    long getLow() const;

    void setHigh(long h);
    void setLow(long l);

    LongLong& operator=(const LongLong& r);
    operator string() const;

    LongLong& operator++();
    LongLong& operator--();
    LongLong operator++(int);
    LongLong operator--(int);

    friend LongLong operator/(const LongLong& l, const LongLong& r);
    friend LongLong operator-(const LongLong& l, const LongLong& r);

    friend bool operator<=(const LongLong& l, const LongLong& r);
    friend bool operator==(const LongLong& l, const LongLong& r);
    friend bool operator!=(const LongLong& l, const LongLong& r);

    friend ostream& operator<<(ostream& out, const LongLong& r);
    friend istream& operator>>(istream& in, LongLong& r);
};

