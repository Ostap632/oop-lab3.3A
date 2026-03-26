#include "complexbase3.3A.h"

ComplexBase::ComplexBase() : x(0), y(0) {}

ComplexBase::ComplexBase(double x, double y) {
    SetX(x);
    SetY(y);
}

ComplexBase::ComplexBase(const ComplexBase& other) : x(other.x), y(other.y) {}

void ComplexBase::SetX(double x) {
    this->x = x;
}

void ComplexBase::SetY(double y) {
    this->y = y;
}

double ComplexBase::GetX() const {
    return x;
}

double ComplexBase::GetY() const {
    return y;
}

ostream& operator<<(ostream& out, const ComplexBase& c) {
    out << "(" << c.x << ", " << c.y << ")";
    return out;
}

istream& operator>>(istream& in, ComplexBase& c) {
    in >> c.x >> c.y;
    return in;
}