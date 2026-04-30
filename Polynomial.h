#pragma once

#include <vector>

template<typename T>
class Polynomial {
private:
	vector<T> coeff;

public:
	Polynomial(vector<T>& v) {
		this->coeff = v;
	}

	Polynomial(T& c = T()) {
		coeff.push_back(c);
	}

	bool operator==(const Polynomial& other) {
		return coeff == other.coeff;
	}

	bool operator!=(const Polynomial& other) {
		return !(coeff == other.coeff);
	}

	int Degree() {
		return (int)coeff.size - 1;
	}

	Polynomial operator+(const Polynomial& other) {
		int maxDeg = max(Degree(), other.Degree());
		Polynomial temp;
		for (int i = 0; i <= maxDeg; i++) {
			T a = (i <= Degree()) ? coeff[i] : T();
			T b = (i <= other.Degree()) ? other.coeff[i] : T();
			temp.coeff[i] = a + b;
		}

		return temp;
	}

	Polynomial operator+(const Polynomial& other) {
		int maxDeg = max(Degree(), other.Degree());
		Polynomial temp;
		for (int i = 0; i <= maxDeg; i++) {
			T a = (i <= Degree()) ? coeff[i] : T();
			T b = (i <= other.Degree()) ? other.coeff[i] : T();
			temp.coeff[i] = a - b;
		}

		return temp;
	}

	Polynomial operator+(const Polynomial& other) {
		int maxDeg = max(Degree(), other.Degree());
		Polynomial temp;
		for (int i = 0; i <= maxDeg; i++) {
			T a = (i <= Degree()) ? coeff[i] : T();
			T b = (i <= other.Degree()) ? other.coeff[i] : T();
			temp.coeff[i] = a * b;
		}

		return temp;
	}

	Polynomial& operator+=(const Polynomial& other) {
		*this = *this + other;
		return *this;
	}

	Polynomial& operator*=(const Polynomial& other) {
		*this = *this * other;
		return *this;
	}

	T operator[](int power) const {
		if (power < 0) return T();
		if (power >= (int)coeff.size()) return T();
		return coeff[power];
	}

	T operator()(const T& x) const {
		T result = T();
		T powX = T(1);
		for (int i = 0; i < (int)coeff.size(); ++i) {
			result = result + coeff[i] * powX;
			powX = powX * x;
		}
		return result;
	}

	friend std::ostream& operator<<(std::ostream& os, const Polynomial& p) {
		for (int i = p.Degree(); i >= 0; --i) {
			os << p[i];
			if (i > 0) os << "x^" << i << " ";
		}
		return os;
	}
};