#include<iostream>
using namespace std;
class Person {
public:
	Person():m_age(0) {};
	Person(int age,int h):m_age(age),m_height(make_unique<int>(h)){}
	int m_age;
	unique_ptr<int> m_height;
};
int main()
{
	Person p1(18, 180);
	Person p2(p1);
	cout << "p1的身高为:" << *p1.m_height;
}