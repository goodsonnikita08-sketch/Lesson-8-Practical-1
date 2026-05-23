#include <iostream>
#include <Windows.h>

using namespace std;

int powerRecursion(int, int);
void showStars(int);
int sumRange(int, int);
int sumTen(int[], int, int);
int findMinPosition(int[], int, int, int, int);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand(time(NULL));

	cout << "Задание 1\n";

	cout << "Введите число: ";
	int number;
	cin >> number;

	cout << "Введите степень: ";
	int degree;
	cin >> degree;

	if (degree < 0) {
		cout << "Отрицательная степень в этом варианте не считается\n";
	}
	else {
		cout << "Результат: " << powerRecursion(number, degree) << '\n';
	}


	cout << "\nЗадание 2\n";

	cout << "Введите количество звездочек: ";
	int n;
	cin >> n;

	showStars(n);


	cout << "\nЗадание 3\n";

	cout << "Введите a: ";
	int a;
	cin >> a;

	cout << "Введите b: ";
	int b;
	cin >> b;

	if (a > b) {
		int temp = a;
		a = b;
		b = temp;
	}

	cout << "Сумма чисел от a до b: " << sumRange(a, b) << '\n';


	cout << "\nЗадание 4\n";

	const int size = 100;
	int arr[size];

	int min = -20;
	int max = 20;

	for (int i = 0; i < size; i++) {
		arr[i] = rand() % (max - min + 1) + min;
	}

	cout << "Массив:\n";
	for (int i = 0; i < size; i++) {
		cout << arr[i] << ' ';
	}
	cout << '\n';

	int firstSum;
	firstSum = sumTen(arr, 0, 0);

	int minPosition;
	minPosition = findMinPosition(arr, 1, size, firstSum, 0);

	cout << "Минимальная сумма последовательности из 10 чисел начинается с позиции: " << minPosition + 1 << '\n';
	cout << "Индекс в массиве: " << minPosition << '\n';
	cout << "Минимальная сумма: " << sumTen(arr, minPosition, 0) << '\n';
}

int powerRecursion(int number, int degree) {
	if (degree == 0) {
		return 1;
	}
	else {
		return number * powerRecursion(number, degree - 1);
	}
}

void showStars(int n) {
	if (n == 0) {
		cout << '\n';
		return;
	}
	else {
		cout << "*";
		showStars(n - 1);
	}
}

int sumRange(int a, int b) {
	if (a > b) {
		return 0;
	}
	else {
		return a + sumRange(a + 1, b);
	}
}

int sumTen(int arr[], int start, int counter) {
	if (counter == 10) {
		return 0;
	}
	else {
		return arr[start + counter] + sumTen(arr, start, counter + 1);
	}
}

int findMinPosition(int arr[], int start, int size, int minSum, int minPosition) {
	if (start > size - 10) {
		return minPosition;
	}
	else {
		int currentSum;
		currentSum = sumTen(arr, start, 0);

		if (currentSum < minSum) {
			minSum = currentSum;
			minPosition = start;
		}

		return findMinPosition(arr, start + 1, size, minSum, minPosition);
	}
}