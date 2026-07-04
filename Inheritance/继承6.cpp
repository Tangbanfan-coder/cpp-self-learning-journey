//继承中如何处理同名的静态成员变量和静态成员函数
#include<iostream>
using namespace std;
class Base
{public:
	static int m_A;
	static void func()
	{
		cout << "Base::func()" << endl;
	}
};
int Base::m_A = 100;
class Son : public Base
{public:
	static int m_A;
	static void func()
	{
		cout << "Son::func()" << endl;
	}
};
int Son::m_A = 200;
void test01()
{
	Son value;
	cout << "Son::m_A = " << value.m_A << endl;
	cout << "Base::m_A = " << value.Base::m_A << endl;
	value.func();
	value.Base::func();
}
int main()
{
	test01();
	return 0;
}