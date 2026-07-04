#include<iostream>
using namespace std;
int main()
{
	int a = 10;
	int* p;
	p = &a;
	cout<<sizeof(p);
	p = (int*)9999;
	*p = 2;
	cout << p << ' ' << *p;
}