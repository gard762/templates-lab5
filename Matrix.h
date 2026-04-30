#pragma once

#include <iostream>
#include <fstream>
template<typename T>
class Matrix {
private:
	T* data;
	int rows, cols;

public:
	Matrix(int r, int c) {
		this->rows = r;
		this->cols = c;
		data = new T[rows * cols]();
	}

	Matrix(const Matrix& other) {
		this->rows = other.rows;
		this->cols = other.cols;

		data = new T[rows * cols];
		for (int i = 0; i < rows * cols; i++) {
			data[i] = other.data[i];
		}
	}

	~Matrix() {
		delete[] data;
	}

	void Set(int i, int j, T& value) {
		if (i >= 0 && i < rows && j >= 0 && j < cols) {
			data[i * cols + j] = value;
		}
	}

	T Get(int i, int j) {
		if (i >= 0 && i < rows && j >= 0 && j < cols) {
			return data[i * cols + j];
		}
		return T();
	}

	Matrix operator+(const Mastrix& other) {
		if (rows != other.rows || cols != other.cols) {
			cout << "Размеры матриц не соответствуют для операции сложения";
			return Matrix(0, 0);
		}

		Matrix result;
		for (int i = 0; i < rows * cols; i++)
			result.data[i] = this->data[i] + other.data[i];
		return result;
	}

	Matrix operator*(const Matrix& other) {
		if (this->cols != other.rows) {
			cout << "Размеры матриц не соответствуют для операции умножения";
			return Matrix(0, 0);
		}

		Matrix result(rows, other.cols);
		for (int i = 0; i < rows; ++i) {
			for (int j = 0; j < other.cols; ++j) {
				T sum = T();
				for (int k = 0; k < cols; ++k)
					sum = sum + Get(i, k) * other.Get(k, j);
				result.Set(i, j, sum);
			}
		}
		return result;
	}

	friend ostream& operator<<(ostream& os, const Matrix& m) {
		if (m.rows == 0 || m.cols == 0) {
			os << "Пустая матрица";
			return os;
		}

		for (int i = 0; i < m.rows; ++i) {
			os << "[";
			for (int j = 0; j < m.cols; ++j) {
				os << m.Get(i, j);
				if (j < m.cols - 1) os << " ";
			}
			os << "]\n";
		}
		return os;
	}

	friend istream& operator>>(istream& is, const Matrix& m) {
		cout << "Введите " << m.rows << " строк и " << m.cols << " столбцов:\n";
		for (int i = 0; i < m.rows; ++i) {
			cout << "Строка " << i + 1 << ": ";
			for (int j = 0; j < m.cols; ++j) {
				T value;
				is >> value;
				m.Set(i, j, value);
			}
		}
		return is;
	}
};