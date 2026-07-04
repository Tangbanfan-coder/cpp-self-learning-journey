#include<iostream>
using namespace std;
class Person {
public:
	static void fun() {
		cout << "º¯Êýµ÷ÓÃ" << endl;
		m_Age = 100;
	}
	static int m_Age;
	int m_height;
};
class Stu{};
int Person::m_Age = 10;
int main()
{
	Stu::fun();
	Person p;
	cout << p.m_Age;
}