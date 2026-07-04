#include<iostream>
using namespace std;
void fun(int a)
{
	cout << "Test" << endl;
}
void fun(double a)
{
	cout << "Test1" << endl;
}
void fun(int a,double b)
{
	cout << "Test2" << endl;
}
void fun(double b,int a)
{
	cout << "Test3" << endl;
}
void fun(int &a)
{
	cout << "Test4" << endl;
}
void fun(const int &a)
{
	cout << "Test5" << endl;
}
int main()
{
	fun(1);
}