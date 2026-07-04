#include<iostream>
using namespace std;
class Person {
	friend void operator<<(ostream& o, Person& p);
public:
	Person():m_A(0),m_B(0){}
	Person(int a,int b):m_A(a),m_B(b){}
private:
	int m_A;
	int m_B;
};
void operator<<(ostream& o,Person& p)
{
	o << "m_A=" << p.m_A << endl;
	o << "m_B=" << p.m_B << endl;
}
void test()
{
	Person p1(10,20);
	cout << p1;
}
int main()
{
	test();
}