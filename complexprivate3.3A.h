#pragma once
#include "complexbase3.3a.h"
#include <string>

class ComplexPrivate : private ComplexBase {
public:
    ComplexPrivate();
    ComplexPrivate(double x, double y);
    ComplexPrivate(const ComplexPrivate& other);

    using ComplexBase::GetX;
    using ComplexBase::GetY;
    using ComplexBase::SetX;
    using ComplexBase::SetY;

    ComplexPrivate& operator=(const ComplexPrivate& other);
    operator string() const;

    ComplexPrivate& operator++();
    ComplexPrivate operator++(int);
    ComplexPrivate& operator--();
    ComplexPrivate operator--(int);

    ComplexPrivate operator~() const;

    friend ComplexPrivate operator-(const ComplexPrivate& a, const ComplexPrivate& b);
    friend ComplexPrivate operator/(const ComplexPrivate& a, const ComplexPrivate& b);

    friend ostream& operator<<(ostream& out, const ComplexPrivate& c);
    friend istream& operator>>(istream& in, ComplexPrivate& c);
};