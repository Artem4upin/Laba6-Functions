/*﻿*****************************
* Автор:   Чупин Артем        *
* Задание: Функции            *
* Вариант: 31                 *
*******************************/

#include <iostream>
#include <vector>

using namespace std;

int difference(const vector<int>& numbers) {
    int max = numbers[0];
    int min = numbers[0];
    int result;

    for (int numbersIndex = 1; numbersIndex < numbers.size(); ++numbersIndex) {
        if (numbers[numbersIndex] > max) {
            max = numbers[numbersIndex];
        }

        if (numbers[numbersIndex] < min) {
            min = numbers[numbersIndex];
        }
    }

    result = max - min;
    return result;
}

int main() {
  int firstVectorSize;
  int secondVectorSize;
  int thirdVectorSize;

	cout << "Enter size of first vector: ";
	cin >> firstVectorSize;

	cout << "Enter size of second vector: ";
	cin >> secondVectorSize;

	cout << "Enter size of third vector: ";
	cin >> thirdVectorSize;

	vector<int> X(firstVectorSize), Y(secondVectorSize), Z(thirdVectorSize);

    cout << "Enter elements of X: " << endl;
    for (int index = 0; index < firstVectorSize; ++index) {
        cout << "Element " << index + 1 << ": ";
        cin >> X[index];
    }

    cout << "Enter elements of Y: " << endl;
    for (int index = 0; index < secondVectorSize; ++index) {
        cout << "Element " << index + 1 << ": ";
        cin >> Y[index];
    }

    cout << "Enter elements of Z: " << endl;
    for (int index = 0; index < thirdVectorSize; ++index) {
        cout << "Element " << index + 1 << ": ";
        cin >> Z[index];
    }

    cout << "Difference X: " << difference(X) << endl
         << "Difference Y: " << difference(Y) << endl
         << "Difference Z: " << difference(Z) << endl;
}