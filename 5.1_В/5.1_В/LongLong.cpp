#include "Header.h"

// ===== CustomException =====
CustomException::CustomException(string m) : msg(m) {}
string CustomException::What() const { return msg; }

// ===== EDivideByZero =====
EDivideByZero::EDivideByZero(const string& msg)
    : invalid_argument(msg) {
}

// ===== LongLong =====
LongLong::LongLong() : high(0), low(0) {}

LongLong::LongLong(long h, long l) {
    if (l < 0)
        throw invalid_argument("Low part cannot be negative in constructor!");
    high = h;
    low = l;
}

LongLong::LongLong(const LongLong& r) {
    high = r.high;
    low = r.low;
}

LongLong::~LongLong() {}

long LongLong::getHigh() const { return high; }
long LongLong::getLow() const { return low; }

void LongLong::setHigh(long h) { high = h; }

void LongLong::setLow(long l) {
    if (l < 0)
        throw CustomException("Low part cannot be negative in setLow!");
    low = l;
}

LongLong& LongLong::operator=(const LongLong& r) {
    high = r.high;
    low = r.low;
    return *this;
}

LongLong::operator string() const {
    stringstream sout;
    sout << "High: " << high << ", Low: " << low;
    return sout.str();
}

// ++ --
LongLong& LongLong::operator++() { ++high; return *this; }
LongLong& LongLong::operator--() { --high; return *this; }

LongLong LongLong::operator++(int) {
    LongLong temp(*this);
    ++low;
    return temp;
}

LongLong LongLong::operator--(int) {
    LongLong temp(*this);
    --low;
    return temp;
}

// ===== operators =====
LongLong operator-(const LongLong& l, const LongLong& r) {
    if (l.high == 999) throw bad_exception();

    long long val1 = ((long long)l.high << 32) | (unsigned long)l.low;
    long long val2 = ((long long)r.high << 32) | (unsigned long)r.low;
    long long val3 = val1 - val2;

    LongLong res;
    res.high = val3 >> 32;
    res.low = val3 & 0xFFFFFFFF;
    return res;
}

LongLong operator/(const LongLong& l, const LongLong& r) {
    long long val1 = ((long long)l.high << 32) | (unsigned long)l.low;
    long long val2 = ((long long)r.high << 32) | (unsigned long)r.low;

    if (val2 == 0)
        throw EDivideByZero("Division by zero in LongLong!");

    long long val3 = val1 / val2;

    LongLong res;
    res.high = val3 >> 32;
    res.low = val3 & 0xFFFFFFFF;
    return res;
}

bool operator<=(const LongLong& l, const LongLong& r) {
    if (l.high < r.high) return true;
    if (l.high > r.high) return false;
    return (unsigned long)l.low <= (unsigned long)r.low;
}

bool operator==(const LongLong& l, const LongLong& r) {
    return l.high == r.high && l.low == r.low;
}

bool operator!=(const LongLong& l, const LongLong& r) {
    return !(l == r);
}

ostream& operator<<(ostream& out, const LongLong& r) {
    out << string(r);
    return out;
}

istream& operator>>(istream& in, LongLong& r) {
    long h, l;
    cout << "Enter high part: ";
    in >> h;
    cout << "Enter low part: ";
    in >> l;

    r.setHigh(h);
    r.setLow(l);
    return in;
}