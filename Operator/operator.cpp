#include<iostream>
using namespace std;
class Person {
public:
	Person(){}
	Person(int a,int b):m_A(a),m_B(b){}
	//Person operator+(const Person &p) const
	//{
	//	Person temp;
	//	temp.m_A = this->m_A + p.m_A;
	//	temp.m_B = this->m_B + p.m_B;
	//	return temp;
	//}
	int m_A;
	int m_B;
};
Person operator+(const Person& p1,const Person& p2) 
{
	Person temp;
	temp.m_A = p1.m_A + p2.m_A;
	temp.m_B = p1.m_B + p2.m_B;
	return temp;
}	
void test()
{
	Person p1(10, 32);
	Person p2(10, 90);
	Person p3 = p1 + p2;
	cout << "p3µÄÖµÎª£º" << p3.m_A << endl;
	cout << p3.m_B << endl;
}
int main()
{
	test();
}