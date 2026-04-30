#include "Complex.h"

Complex::Complex() {
	re = 0;
	im = 0;
}

Complex::Complex(double x, double y) {
	re = x;
	im = y;
}

Complex::Complex(const Complex& other) {
	this->re = other.re;
	this->im = other.im;
}

Complex& Complex::operator=(const Complex& other) {
	this->re = other.re;
	this->im = other.im;

	return *this;
}

Complex Complex::operator+(const Complex& other) {
	Complex temp;
	temp.re = this->re + other.re;
	temp.im = this->im + other.im;

	return temp;
}

Complex Complex::operator-(const Complex& other) {
	Complex temp;
	temp.re = this->re - other.re;
	temp.im = this->im - other.im;

	return temp;
}

Complex Complex::operator*(const Complex& other) {
	Complex temp;
	temp.re = this->re * other.re - this->im * other.im;
	temp.im = this->re * other.im + this->im * other.re;

	return temp;
}

Complex Complex::operator/(const Complex& other) {
	double denominator = other.re * other.re + other.im * other.im;
	if (denominator == 0) {
		cerr << "ќшибка: деление на ноль!" << endl;
		return Complex(0, 0);
	}

	Complex temp;

	temp.re = (re * other.re + im * other.im) / denominator;
	temp.im = (im * other.re - re * other.im) / denominator;

	return temp;
}

Complex& Complex::operator++() {
	this->re++;
	this->im++;

	return *this;
}

Complex Complex::operator++(int) {
	Complex temp = *this;
	this->re++;
	this->im++;

	return temp;
}

Complex& Complex::operator--() {
	this->re--;
	this->im--;

	return *this;
}

Complex Complex::operator--(int) {
	Complex temp = *this;
	this->re--;
	this->im--;

	return temp;
}

double Complex::module() const {
	return sqrt(re * re + im * im);
}

bool Complex::operator>(const Complex& other) {
	return module() > other.module();
}

bool Complex::operator<(const Complex& other) {
	return module() < other.module();
}

bool Complex::operator==(const Complex& other) {
	return module() == other.module();
}

bool Complex::operator!=(const Complex& other) {
	return module() != other.module();
}

ostream& operator<<(ostream& os, const Complex& c) {
	os << c.re;
	if (c.im >= 0) {
		os << " + " << c.im << "*i";
	}
	else os << " - " << -c.im << "*i";

	return os;
}

istream& operator>>(istream& is, Complex& c) {
	cout << "¬ведите действительную и мнимую части комплексного числа:";
	is >> c.re >> c.im;

	return is;
}

void Complex::print() {
	cout << *this << endl;
}

