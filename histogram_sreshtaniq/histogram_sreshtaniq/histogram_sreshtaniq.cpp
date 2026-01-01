
#include <iostream>
#include <cstring>

void generateHistogram() {
    size_t sizeN;
    std::cout << "Въведете размер на редицата: ";
    std::cin >> sizeN;

    if (sizeN == 0) return;

    // 1. Заделяме динамично масив за входните символи
    char* inputData = new char[sizeN];
    std::cout << "Въведете " << sizeN << " символа: ";
    for (size_t i = 0; i < sizeN; ++i) {
        std::cin >> inputData[i];
    }

    // 2. Подготвяме масиви за уникалните символи и техните честоти
    // В най-лошия случай всички символи са различни, затова заделяме sizeN
    char* uniqueChars = new char[sizeN];
    int* counts = new int[sizeN];
    size_t distinctCount = 0; //тук distinctCount ми е за да проверявам дали вече има този символ в масива 
                                //и за да не минава целия масив наведнъж, а лека полека по малко елементи

    // 3. Обхождаме входните данни
    for (size_t i = 0; i < sizeN; ++i) {
        bool found = false;
        // Проверяваме дали текущият символ вече е добавен в хистограмата
        for (size_t j = 0; j < distinctCount; ++j) {
            if (inputData[i] == uniqueChars[j]) {
                counts[j]++;
                found = true;
                break;
            }
        }

        // Ако символът е нов, го добавяме
        if (!found) {
            uniqueChars[distinctCount] = inputData[i];
            counts[distinctCount] = 1;
            distinctCount++;
        }
    }

    // 4. Извеждаме хистограмата
    std::cout << "\nХистограма (" << distinctCount << " различни символа):\n";
    for (size_t i = 0; i < distinctCount; ++i) {
        std::cout << "'" << uniqueChars[i] << "' се среща " << counts[i] << " пъти.\n";
    }

    // 5. Освобождаваме паметта в обратен ред
    delete[] inputData;
    delete[] uniqueChars;
    delete[] counts;
}

int main() {
    generateHistogram();
    return 0;
}