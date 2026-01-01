
#include <iostream>
void funcMatrix(int arr[], int n) {
	int bestStart = 0, bestLength = 1;
	int currStart = 0, currLength = 1;

		for (size_t i = 1; i < n; i++) {
			if (arr[i] == arr[i - 1]) {
				currLength++;
			}
			else {
				if (currLength > bestLength) {
					bestLength = currLength;
					bestStart = currStart;
				}
				currStart = i;
				currLength = 1;
			}
		}
		
		std::cout << "Start index = " << bestStart << std::endl;
		std::cout << "Length = " << bestLength << std::endl;
	}
	

int main() {
// Да се напише функция, която приема целочислен масив и отпечатва стартовия индекс
// и дължината на най-дългата последователност от повтарящи се едно след друго числа в масива.
	int n = 9;
	int arr[] = {2, 2, 2, 3, 3, 3, 3, 4, 5};

	funcMatrix(arr, n);

	return 0;

}