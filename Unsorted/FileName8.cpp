#include<iostream>
using namespace std;
int main()
{
	int a[5] = { 200,300,338,234,432 },max=0;
	for (int i = 0; i < 5/2; i++)
	{
		max = a[i];
		a[i] = a[4 - i];
		a[4 - i] = max;
	}
	for (int j = 0; j < 5; j++)
		cout << a[j]<<' ';
}