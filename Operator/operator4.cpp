#include<iostream>
#include<memory>
using namespace std;
class Person {
	friend void test();
public:
	Person(){}
	Person(int age):m_Age(make_unique<int>(age)){}
	Person(const Person& other)
	{
		if (other.m_Age)
			m_Age = make_unique<int>(*other.m_Age);
		else m_Age = nullptr;
	}
	Person& operator=(const Person& other)
	{
		if (this == &other)
			return *this;
		if (other.m_Age)
			m_Age = make_unique<int>(*other.m_Age);
		else m_Age = nullptr;
		return *this;
	}
private:
	unique_ptr<int> m_Age;
};
void test()
{
	Person p1(23);
	Person p2(18);
	Person p3(24);
	p1 = p2 = p3;
	p1 = p2;
	cout << "p1.m_Age=" << *p1.m_Age << endl;
}
int main()
{
	test();
}