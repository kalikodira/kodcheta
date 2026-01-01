#include <iostream>
void resize(int* &array, size_t oldSize, size_t newSize) {
    if (newSize == oldSize) {
        return;
    }
    if (newSize == 0) {
        delete[] array;
        array = nullptr; // Вече не сочи към нищо
        return;
    }

    int* newArray = new int[newSize];

    if (newSize < oldSize) {
        // СЛУЧАЙ 1: Свиваме масива
        // Копираме само до новия (по-малък) размер
        for (size_t i = 0; i < newSize; ++i) {
            newArray[i] = array[i];
        }
    }
    else {
        // СЛУЧАЙ 2: Разширяваме масива (newSize > oldSize)
        // Първо копираме всички стари елементи
        for (size_t i = 0; i < oldSize; ++i) {
            newArray[i] = array[i];
        }
        // И ВЕДНАГА СЛЕД ТОВА запълваме остатъка с 0
        for (size_t i = oldSize; i < newSize; ++i) {
            newArray[i] = 0;
        }
    }

    delete[] array;
    array = newArray;
}

int main(){
    size_t oldSize, newSize;
    std::cin >> oldSize;

    int* array = new int[oldSize];

    // 3. Попълваме го с данни от потребителя
    std::cout << "Enter " << oldSize << " elements: ";
    for (size_t i = 0; i < oldSize; ++i) {
        std::cin >> array[i];
    }

    std::cin >> newSize;

    resize(array, oldSize, newSize);

    // 6. Извеждаме резултата
    std::cout << "Resized array: ";
    for (size_t i = 0; i < newSize; ++i) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;

    delete[] array;
    return 0;
}
