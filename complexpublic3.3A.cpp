#include "complexpublic3.3a.h"
#include <sstream>

ComplexPublic::ComplexPublic() : ComplexBase() {}

ComplexPublic::ComplexPublic(double x, double y) : ComplexBase(x, y) {}

ComplexPublic::ComplexPublic(const ComplexPublic& other) : ComplexBase(other) {}

ComplexPublic& ComplexPublic::operator=(const ComplexPublic& other) {
    if (this != &other) {
        SetX(other.GetX());
        SetY(other.GetY());
    }
    return *this;
}

ComplexPublic::operator string() const {
    stringstream ss;
    ss << "(" << GetX() << ", " << GetY() << ")";
    return ss.str();
}

ComplexPublic& ComplexPublic::operator++() {
    SetX(GetX() + 1);
    return *this;
}

ComplexPublic ComplexPublic::operator++(int) {
    ComplexPublic temp(*this);
    SetY(GetY() + 1);
    return temp;
}

ComplexPublic& ComplexPublic::operator--() {
    SetX(GetX() - 1);
    return *this;
}

ComplexPublic ComplexPublic::operator--(int) {
    ComplexPublic temp(*this);
    SetY(GetY() - 1);
    return temp;
}

ComplexPublic ComplexPublic::operator~() const {
    return ComplexPublic(GetX(), -GetY());
}

ComplexPublic operator-(const ComplexPublic& a, const ComplexPublic& b) {
    return ComplexPublic(a.GetX() - b.GetX(), a.GetY() - b.GetY());
}

ComplexPublic operator/(const ComplexPublic& a, const ComplexPublic& b) {
    double denom = b.GetX() * b.GetX() + b.GetY() * b.GetY();
    return ComplexPublic(
        (a.GetX() * b.GetX() + a.GetY() * b.GetY()) / denom,
        (b.GetX() * a.GetY() - a.GetX() * b.GetY()) / denom
    );
}