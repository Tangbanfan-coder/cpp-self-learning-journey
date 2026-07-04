#include<iostream>
using namespace std;
int main()
{
	int a = 10, b = 20,c=30;
	const int* p = &a;
	int* const pt = &b;
	const int* const ptr = &c;
	a = 20;
	cout << a;
	p = &b;
	pt = &c;
}