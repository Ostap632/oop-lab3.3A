#include "complexprivate3.3a.h"
#include <sstream>

ComplexPrivate::ComplexPrivate() : ComplexBase() {}

ComplexPrivate::ComplexPrivate(double x, double y) : ComplexBase(x, y) {}

ComplexPrivate::ComplexPrivate(const ComplexPrivate& other) : ComplexBase(other) {}

ComplexPrivate& ComplexPrivate::operator=(const ComplexPrivate& other) {
    if (this != &other) {
        SetX(other.GetX());
        SetY(other.GetY());
    }
    return *this;
}

ComplexPrivate::operator string() const {
    stringstream ss;
    ss << "(" << GetX() << ", " << GetY() << ")";
    return ss.str();
}

ComplexPrivate& ComplexPrivate::operator++() {
    SetX(GetX() + 1);
    return *this;
}

ComplexPrivate ComplexPrivate::operator++(int) {
    ComplexPrivate temp(*this);
    SetY(GetY() + 1);
    return temp;
}

ComplexPrivate& ComplexPrivate::operator--() {
    SetX(GetX() - 1);
    return *this;
}

ComplexPrivate ComplexPrivate::operator--(int) {
    ComplexPrivate temp(*this);
    SetY(GetY() - 1);
    return temp;
}

ComplexPrivate ComplexPrivate::operator~() const {
    return ComplexPrivate(GetX(), -GetY());
}

ComplexPrivate operator-(const ComplexPrivate& a, const ComplexPrivate& b) {
    return ComplexPrivate(a.GetX() - b.GetX(), a.GetY() - b.GetY());
}

ComplexPrivate operator/(const ComplexPrivate& a, const ComplexPrivate& b) {
    double denom = b.GetX() * b.GetX() + b.GetY() * b.GetY();
    return ComplexPrivate(
        (a.GetX() * b.GetX() + a.GetY() * b.GetY()) / denom,
        (b.GetX() * a.GetY() - a.GetX() * b.GetY()) / denom
    );
}

ostream& operator<<(ostream& out, const ComplexPrivate& c) {
    out << (const ComplexBase&)c;
    return out;
}

istream& operator>>(istream& in, ComplexPrivate& c) {
    in >> (ComplexBase&)c;
    return in;
}