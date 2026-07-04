#include<iostream>
using namespace std;
class MyInteger {
	friend ostream& operator<<(ostream& out, const MyInteger& myint);
public:
	MyInteger():m_Int(0){}
	MyInteger(int a):m_Int(a){}
	MyInteger& operator++() 
	{
		m_Int++;
		return *this;
	}
	MyInteger operator++(int)
	{
		MyInteger temp = *this;
		m_Int++;
		return temp;
	}
	MyInteger& operator--()
	{
		m_Int--;
		return *this;
	}
	MyInteger operator--(int)
	{
		MyInteger temp = *this;
		m_Int--;
		return temp;
	}
private:
	int m_Int;
};
ostream& operator<<(ostream& out, const MyInteger &myint)
{
	out << myint.m_Int;
	return out;
}
void test()
{
	MyInteger mi1;
	cout << mi1-- << endl;
	cout << --mi1 << endl;
}
int main()
{
	test();
}