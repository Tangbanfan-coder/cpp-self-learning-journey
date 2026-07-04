#include<iostream>
using namespace std;
class Person {
public:
	void showClassName()
	{
		cout << "Person" << endl;
	}
	void showClassAge()
	{
		cout << "age=" << m_Age << endl;
	}
	int m_Age=10;
};
void test()
{
	unique_ptr<Person> p;
	p->showClassName();
	p->showClassAge();
}
int main()
{
	test();
}