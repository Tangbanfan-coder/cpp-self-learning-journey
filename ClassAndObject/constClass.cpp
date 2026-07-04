#include<iostream>
using namespace std;
class Person {
public:
	void test()const
	{
		m_B = 100;
		cout << m_B;
	}
	int m_A;
	mutable int m_B;
};
void test()
{
	Person p;
	p.test();
}
void test01()
{
	const Person p;
	p.m_B = 100;
}
int main()
{
	test01();
}