#include<iostream>
using namespace std;
//继承中同名的成员的处理方式
class Base {
public:
	int m_A = 100;
	void func()
	{
		cout << "Base::func()" << endl;
	}
};
class Son : public Base {
public:
	int m_A = 200;
	void func()
	{
		cout << "Son::func()" << endl;
	}
};
void test()
{
	Son value;
	cout << value.m_A << endl; // 200
	//访问父类中同名的成员
	cout << value.Base::m_A << endl; // 100
}
//同名函数又该如何访问？
void test2()
{
	Son value;
	value.func();
	value.Base::func();
}
int main()
{
	test();
	test2();
	system("pause");
	return 0;
}