#pragma once
#include <iostream>

using namespace std;

class Complex {
private:
	double re;
	double im;

public:
	Complex();
	Complex(double x, double y);
	Complex(const Complex& other);

	Complex& operator=(const Complex& other);

	Complex operator+(const Complex& other);
	Complex operator-(const Complex& other);
	Complex operator*(const Complex& other);
	Complex operator/(const Complex& other);

	Complex& operator++();
	Complex operator++(int);
	Complex& operator--();
	Complex operator--(int);

	bool operator>(const Complex& other);
	bool operator<(const Complex& other);
	bool operator==(const Complex& other);
	bool operator!=(const Complex& other);

	double module() const;
	void print();

	friend ostream& operator<<(ostream& os, const Complex& c);
	friend istream& operator>>(istream& is, Complex& c);
};