
#include <iostream>
bool isPrime(int a) {
	if (a < 2) {
		return false;
	}
	for (int i = 2; i * i <= a; i++) {
		if (a % i == 0) {
			return false;
		}
	}
	return true;
}

int arrangeMatrix(int arr[], int n) {
	int position = 0;
	for (size_t i = 0; i < n; i++) {
		if (isPrime(arr[i])) {
			int temp = arr[position];
			arr[position] = arr[i];
			arr[i] = temp;
			position++;
		}
	}
	return position;
}
int main() {
	const size_t size = 1028;
	int arr[size];
	int n;

	std::cout << "Enter number of elements:" << " " << std::endl;
	std::cin >> n;

	for (size_t i = 0; i < n; i++) {
		std::cin >> arr[i];
	}

	int primeCount = arrangeMatrix(arr, n);

	std::cout << "Prime numbers count: " << primeCount << std::endl;
	std::cout << "Rearranged array: ";
	for (int i = 0; i < n; i++) {
		std::cout << arr[i] << " ";
	}
	return 0;
}
