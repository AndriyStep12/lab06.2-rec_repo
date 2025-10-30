#include <iostream>

using namespace std;

void createArray(int* a, int size, int i);
void print(int* a, int size, int i);
int max(int* a, int size, int i, int i_max);
int min(int* a, int size, int i, int i_min);
double avarage(int a, int b);

int main()
{
	srand(time(nullptr));
	const int n = 5;
	int a[n];
	createArray(a, n, 0);
	print(a, n, 0);
	cout << "Max element: " << max(a, n, 1, 0) << endl;
	cout << "Min element: " << min(a, n, 1, 0) << endl;
	cout << "Avarage of max and min: " << avarage(max(a, n, 1, 0), min(a, n, 1, 0)) << endl;
	return 0;
}

void createArray(int* a, int size, int i)
{
	if (i < size) {
		a[i] = rand() % 10 + 1;
		createArray(a, size, i + 1);
	}
}

void print(int* a, int size, int i)
{
	if (i < size) {
		cout << a[i] << " ";
		print(a, size, i + 1);
	}
	else
		cout << endl;
}

int max(int* a, int size, int i, int i_max)
{
	if (i == size)
		return a[i_max];
	if (a[i] > a[i_max])
		i_max = i;
	return max(a, size, i + 1, i_max);
}

int min(int* a, int size, int i, int i_min)
{
	if (i == size)
		return a[i_min];
	if (a[i] < a[i_min])
		i_min = i;
	return min(a, size, i + 1, i_min);
}

double avarage(int a, int b)
{
	return (a + b) / 2.0;
}
