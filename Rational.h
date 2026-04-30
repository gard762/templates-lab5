#pragma once
#include <iostream>

using namespace std;

class Rational {
private:
    int num;
    int den;
    void reduce();

public:
    Rational(int numerator = 0, int denominator = 1);
    Rational(const Rational& other);

    Rational& operator=(const Rational& other);

    int Numerator();
    int Denominator();

    Rational operator+(const Rational& other);
    Rational operator-(const Rational& other);
    Rational operator*(const Rational& other);
    Rational operator/(const Rational& other);

    Rational operator+(int value);
    Rational operator-(int value);
    Rational operator*(int value);
    Rational operator/(int value);

    friend Rational operator+(int value, const Rational& r);
    friend Rational operator-(int value, const Rational& r);
    friend Rational operator*(int value, const Rational& r);
    friend Rational operator/(int value, const Rational& r);

    Rational operator+();
    Rational operator-();

    Rational& operator+=(const Rational& other);
    Rational& operator-=(const Rational& other);
    Rational& operator*=(const Rational& other);
    Rational& operator/=(const Rational& other);

    bool operator==(const Rational& other);
    bool operator!=(const Rational& other);

    friend ostream& operator<<(ostream& os, const Rational& r);
    friend istream& operator>>(istream& is, Rational& r);
};