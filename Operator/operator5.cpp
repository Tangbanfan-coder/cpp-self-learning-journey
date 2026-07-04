#include<iostream>
using namespace std;
class Person {
public:
	Person():m_Name("未定义"), m_Age(0){}
	Person(string name,int age):m_Name(name),m_Age(age){}
	bool operator==(const Person& other) const
	{
		if (m_Name == other.m_Name && m_Age == other.m_Age)
			return true;
		else return false;
	}
	bool operator!=(const Person& other) const
	{
		if (m_Name == other.m_Name && m_Age == other.m_Age)
			return false;
		else return true;
	}

private:
	string m_Name;
	int m_Age;
};
void test()
{
	Person p1("蔡徐坤", 18);
	Person p2("蔡徐坤", 19);
	if (p1 == p2)
		cout << "两人是同一个人!" << endl;
	else cout << "两人不是同一个人!" << endl;
	if (p1 != p2)
		cout << "两人不是同一个人!" << endl;
	else cout << "两人是同一个人!" << endl;

}
int main()
{
	test();
}