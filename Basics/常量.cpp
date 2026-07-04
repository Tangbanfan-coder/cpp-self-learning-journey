#include<iostream>
#include<iomanip>
using namespace std;
#define Day 7
int main()
{
	short a = 1;
	char b[] = "jinitaimei";
	unsigned long long x = 555;
	const int Mouth = 12;
	float f1 = 3.14333333f;
	string v;
	v = "jinitaimei\a";
	cout << v[10] << endl;
	cout << fixed << setprecision(10);
	cout << f1 << endl;
	cout << a << endl;
	cout << "一周有" << Day << "天" << endl;
	cout << "一年有" << Mouth << "年" << endl;
	cout << sizeof(a) << sizeof(x) << endl;;
	system("pause");
	return 0;
}