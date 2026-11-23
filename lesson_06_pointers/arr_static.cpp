#include <iostream>

int sum(int*, int);

int main() {
	const int N = 5;
	int arr[N] = {1, 3, 5, 7, 9};
	int b = 77;
	int s = sum(arr, N);
	std::cout << s;
}

int sum(int* arr, int size) {
	int sum = 0;
	for (int i = 0; i < size; ++i) {
		sum += *(arr + i);
	}
	
	return sum;
}
