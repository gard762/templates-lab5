#include "Rational.h"
#include <numeric>

void Rational::reduce() {
	if (den == 0) {
		cout << "ќшибка: знаменатель не может быть равен нулю";
		exit(1);
	}

	int g = gcd(abs(num), den);
	num /= g;
	den /= g;

	if (den < 0) {
		num = -num;
		den = -den;
	}
}

Rational::Rational(int numerator, int denominator) {
	num = numerator;
	if (denominator == 0) {
		den = 1;
	}
	else den = denominator;
}

Rational::Rational(const Rational& other) {
	this->den = other.den;
	this->num = other.num;
}

Rational& Rational::operator=(const Rational& other) {
	this->num = other.num;
	this->den = other.den;
	return *this;
}

int Rational::Numerator() {
	return num;
}

int Rational::Denominator() {
	return den;
}

Rational Rational::operator+(const Rational& other) {
	Rational temp;

	temp.num = num * other.den + other.num * den;
	temp.den = den * other.den;

	return temp;
}

Rational Rational::operator-(const Rational& other) {
	Rational temp;

	temp.num = num * other.den - other.num * den;
	temp.den = den * other.den;

	return temp;
}

Rational Rational::operator*(const Rational& other) {
	Rational temp;

	temp.num = num * other.num;
	temp.den = den * other.den;

	return temp;
}

Rational Rational::operator/(const Rational& other) {
	if (other.num == 0) {
		return Rational(0, 1);
	}

	Rational temp;

	temp.num = num * other.den;
	temp.den = den * other.num;

	return temp;
}

Rational Rational::operator+(int value) {
	Rational temp;
	temp.num = num + value * den;
	temp.den = den;

	return temp;
}

Rational Rational::operator-(int value) {
	Rational temp;
	temp.num = num - value * den;
	temp.den = den;

	return temp;
}

Rational Rational::operator*(int value) {
	Rational temp;
	temp.num = num * value;
	temp.den = den;

	return temp;
}

Rational Rational::operator/(int value) {
	if (value == 0) {
		return Rational(0, 1);
	}

	Rational temp;
	temp.num = num + value * den;
	temp.den = den;

	return temp;
}

Rational operator+(int value, const Rational& r) {
	Rational temp;
	temp.num = r.num + r.den * value;
	temp.den = r.den;

	return temp;
}

Rational operator-(int value, const Rational& r) {
	Rational temp;
	temp.num = r.num - r.den * value;
	temp.den = r.den;

	return temp;
}

Rational operator*(int value, const Rational& r) {
	Rational temp;
	temp.num = r.num * value;
	temp.den = r.den;

	return temp;
}

Rational operator/(int value, const Rational& r) {
	if (r.num == 0) {
		return Rational(0, 1);
	}

	Rational temp;

	temp.num = r.den * value;
	temp.den = r.num;

	return temp;
}

Rational Rational::operator+() {
	return *this;
}

Rational Rational::operator-() {
	return Rational(-num, den);
}

Rational& Rational::operator+=(const Rational& other) {
	*this = *this + other;
	return *this;
}

Rational& Rational::operator-=(const Rational& other) {
	*this = *this - other;
	return *this;
}

Rational& Rational::operator*=(const Rational& other) {
	*this = *this * other;
	return *this;
}

Rational& Rational::operator/=(const Rational& other) {
	*this = *this / other;
	return *this;
}

bool Rational::operator==(const Rational& other) {
	return num == other.num && den == other.den;
}

bool Rational::operator!=(const Rational& other) {
	return !(num == other.num && den == other.den);
}

ostream& operator<<(ostream& os, const Rational& r) {
	os << r.num << "/" << r.den;
	return os;
}

istream& operator>>(istream& is, Rational& r) {
	cout << "¬ведите числитель и знаменатель: ";
	int n, d;
	is >> n >> d;
	r = Rational(n, d);
	return is;
}