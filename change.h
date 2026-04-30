#pragma once

#include "contains.h"
#include <iostream>

template<typename T>
bool change(const T& el1, const T& el2, T* arr, int size) {
	if (!contains(el1, arr, size) || !contains(el2, arr, size)) {
		cout << "Ошибка: элемент(ы) не найден(ы) в массиве";
		return 0;
	}


	int index1 = -1, index2 = -1;

	for (int i = 0; i < size; i++) {
		if (el1 == arr[i]) index1 = i;
		if (el2 == arr[i]) index1 = i;
	}

	T temp = arr[index1];
	arr[index1] = arr[index2];
	arr[index2] = temp;

	cout << "Обмен выполнен";
	return 1;
}