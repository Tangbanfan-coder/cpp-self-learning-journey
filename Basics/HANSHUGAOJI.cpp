#include<iostream>
using namespace std;
int func(int a, int b, int c);
int main()
{
	cout << func(1) << endl;
}
int func(int a, int b=20 , int c=30 )
{
	return a + b + c;
}