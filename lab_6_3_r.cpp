// lab_6_3_r.cpp
// Кузьмич Максим
// Лабораторна робота № 6_3
// Рекурсивний спосіб
// Варіант 27

#include <iostream>
#include <iomanip>
#include <time.h>
#include <string>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i)
{
	a[i] = Low + rand() % (High - Low + 1);
	{
		if (i < size - 1)
			return Create(a, size, Low, High, i + 1);
	}
}

void Min(int* a, const int size, int& min, int& imin, int j)
{
	if (min < a[j])
	{
		min = a[j];
		imin = j;
	}
	if (j < size - 1)
	{
		return Min(a, size, min, imin, j + 1);
	}
}

void Sort(int* a, const int size, int i)
{
	int min = a[i];
	int imin = i;
	Min(a, size, min, imin, i + 1);
	a[imin] = a[i];
	a[i] = min;

	if (i < size - 2) {
		return Sort(a, size, i + 1);
	}
}

template <typename T>
void Min(T* b, const int size, T& min, int& imin, int j)
{
	if (min < b[j])
	{
		min = b[j];
		imin = j;
	}
	if (j < size - 1)
	{
		return Min<T>(b, size, min, imin, j + 1);
	}
}

template <typename T>
void Sort(T* b, const int size, int i)
{
	T min = b[i];
	int imin = i;
	Min<T>(b, size, min, imin, i + 1);
	b[imin] = b[i];
	b[i] = min;

	if (i < size - 2) {
		return Sort<T>(b, size, i + 1);
	}
}

template <typename T>
void Print(T* b, const int size, int i)
{
	cout << setw(4) << b[i];
	if (i < size - 1)
		return Print<T>(b, size, i + 1);
	else
		cout << endl;
}

void Print(int* a, const int size, int i)
{
	cout << setw(4) << a[i];
	if (i < size - 1)
		return Print(a, size, i + 1);
	else
		cout << endl;
}

int main()
{
	srand((unsigned)time(NULL));

	// Recursive version (int)
	int n;
	cout << "Enter size:"; cin >> n;
	int* a = new int[n];

	int Low = -100;
	int High = 100;

	Create(a, n, Low, High, 0);
	cout << "Output of initial values:" << endl;
	Print(a, n, 0);

	Sort(a, n, 0);

	cout << "Output of final values:" << endl;
	Print(a, n, 0);

	// Template variant (double)
	const int doubleArraySize = 5;
	double b[doubleArraySize] = { 1.1, 2.2, 3.3, 4.4, 5.5 };

	cout << "Original double array:" << endl;
	Print<double>(b, doubleArraySize, 0);

	Sort <double>(b, doubleArraySize, 0);

	cout << "Sorted double array:" << endl;
	Print<double>(b, doubleArraySize, 0);

	// Template variant (string)
	const int stringArraySize = 5;
	string c[stringArraySize] = { "0", "1", "2", "3", "4" };

	cout << "Original string array:" << endl;
	Print<string>(c, stringArraySize, 0);

	Sort <string>(c, stringArraySize, 0);

	cout << "Sorted string array:" << endl;
	Print<string>(c, stringArraySize, 0);
}
