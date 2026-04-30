#include <iostream>
#include <string>
#include "Complex.h"
#include "Rational.h"
#include "contains.h"
#include "Matrix.h"
#include "Polynomial.h"
#include "change.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "=== ÇÀÄÀÍÈÅ 1===\n";
    int arrInt[] = { 1,2,3,4,5 };
    double arrDouble[] = { 1.1,2.2,3.3 };
    string arrStr[] = { "cat","dog","bird" };

    cout << contains(3, arrInt, 5) << "\n";
    cout << contains(2.2, arrDouble, 3) << "\n";
    cout << contains(string("fish"), arrStr, 3) << "\n";

    cout << "\n=== ÇÀÄÀÍÈÅ 2===\n";
    int arr2[] = { 10,20,30 };
    change(10, 30, arr2, 3);
    for (int x : arr2) cout << x << " ";
    cout << "\n";

    cout << "\n=== ÇÀÄÀÍÈÅ 3===\n";
    Matrix<int> A(2, 2), B(2, 2);
    A.Set(0, 0, 1); A.Set(0, 1, 2);
    A.Set(1, 0, 3); A.Set(1, 1, 4);
    B.Set(0, 0, 5); B.Set(0, 1, 6);
    B.Set(1, 0, 7); B.Set(1, 1, 8);
    cout << "A+B:\n" << A + B;

    cout << "\n=== ÇÀÄÀÍÈÅ 4===\n";
    vector<Complex> v = { Complex(1,0), Complex(2,0), Complex(1,0) };
    Polynomial<Complex> p1(v);
    Polynomial<Complex> p2(Complex(1, 0));
    cout << "p1 = " << p1 << "\n";
    cout << "p2 = " << p2 << "\n";
    cout << "p1(2+0i) = " << p1(Complex(2, 0)) << "\n";

    return 0;
}