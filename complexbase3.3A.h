#pragma once
#include <iostream>

using namespace std;

class ComplexBase {
    double x;
    double y;
public:
    ComplexBase();
    ComplexBase(double x, double y);
    ComplexBase(const ComplexBase& other);

    void SetX(double x);
    void SetY(double y);
    double GetX() const;
    double GetY() const;

    friend ostream& operator<<(ostream& out, const ComplexBase& c);
    friend istream& operator>>(istream& in, ComplexBase& c);
};