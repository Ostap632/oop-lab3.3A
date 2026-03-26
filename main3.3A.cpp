#include <iostream>
#include "complexpublic3.3a.h"
#include "complexprivate3.3a.h"

#pragma pack(push, 1)
struct ComplexPublicPacked {
    double x;
    double y;
};
#pragma pack(pop)

int main() {
    cout << "Public Inheritance" << endl;
    ComplexPublic c1;
    ComplexPublic c2(5.0, 2.0);
    ComplexPublic c3(c2);

    cout << "Input c1: ";
    cin >> c1;

    cout << "c1 = " << c1 << endl;
    cout << "c2 = " << c2 << endl;
    cout << "c3 = " << c3 << endl;

    ComplexPublic sub = c1 - c2;
    cout << "c1 - c2 = " << sub << endl;

    ComplexPublic div = c1 / c2;
    cout << "c1 / c2 = " << div << endl;

    ComplexPublic conj = ~c1;
    cout << "Conjugate c1 = " << conj << endl;

    ++c1;
    cout << "++c1 = " << c1 << endl;

    c1++;
    cout << "c1++ = " << c1 << endl;

    --c1;
    cout << "--c1 = " << c1 << endl;

    c1--;
    cout << "c1-- = " << c1 << endl;

    cout << "Size without pack: " << sizeof(ComplexPublic) << endl;
    cout << "Size with pack: " << sizeof(ComplexPublicPacked) << endl;

    cout << "\nPrivate Inheritance" << endl;
    ComplexPrivate p1;
    ComplexPrivate p2(10.0, 4.0);

    cout << "Input p1: ";
    cin >> p1;

    cout << "p1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;

    ComplexPrivate psub = p1 - p2;
    cout << "p1 - p2 = " << psub << endl;

    ComplexPrivate pdiv = p1 / p2;
    cout << "p1 / p2 = " << pdiv << endl;

    return 0;
}