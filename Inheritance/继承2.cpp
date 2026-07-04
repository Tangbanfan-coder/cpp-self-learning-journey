#include<iostream>
using namespace std;
class Base1 {
public:
	int m_A;
protected:
	int m_B;
private:
	int m_C;
};
class Son1 :public Base1 {
public:
	void fun1()
	{
		m_A = 100;
		m_B = 100;
	}
};
class Son2 :protected Base1
{
public:
	void fun2()
	{
		m_A = 100;
		m_B = 200;
	}
};
class Son3:private Base1
{public:
};
void test()
{
	Son1 s1;
	s1.fun1();
	Son2 s2;
	Son3 s3;
	
}
int main()
{
	test();
}