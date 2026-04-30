#pragma once

template<typename T>
bool contains(const T& el, const T* arr, int size) {
	for (int i = 0; i < size; i++) {
		if (arr[i] == el)
			return 1;
	}

	return 0;
}