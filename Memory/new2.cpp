#include<iostream>
using namespace std;
int main()
{
	int a[2][2] = { {1,2},{2,3} };
	cout << "一共有" << sizeof(a) / sizeof(a[0]) << "行" << endl;
	cout << "一共有" << sizeof(a[0]) / sizeof(a[0][0]) << "列" << endl;

}