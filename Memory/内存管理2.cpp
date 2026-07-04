#include<iostream>
using namespace std;
int *func()
{
	int* p = new int[10];
	return p;
}
int main()
{
	int *a;
	a = func();
	for (int i = 0; i < 10; i++)
	{
		a[i] = 100 + i;
		cout << a[i] << endl;
	}
	delete[] a;
}