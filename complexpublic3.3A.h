#pragma once
#include "complexbase3.3a.h"
#include <string>

class ComplexPublic : public ComplexBase {
public:
    ComplexPublic();
    ComplexPublic(double x, double y);
    ComplexPublic(const ComplexPublic& other);

    ComplexPublic& operator=(const ComplexPublic& other);
    operator string() const;

    ComplexPublic& operator++();
    ComplexPublic operator++(int);
    ComplexPublic& operator--();
    ComplexPublic operator--(int);

    ComplexPublic operator~() const;

    friend ComplexPublic operator-(const ComplexPublic& a, const ComplexPublic& b);
    friend ComplexPublic operator/(const ComplexPublic& a, const ComplexPublic& b);
};