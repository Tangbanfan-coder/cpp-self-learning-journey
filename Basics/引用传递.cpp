#include<iostream>
using namespace std;
void myswap(int *a,int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}
int main()
{
	int a = 10;
	int& b = a;
	int c = 30;
	b = c;
	cout << b << endl;
}