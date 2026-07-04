#include<iostream>
using namespace std;
class Person {
public:
	Person(int age):age(age){}
	Person& AddAge(const Person &p) {
		this->age += p.age;
		return *this;
	}
	int age;
};
void test()
{
	Person p1(10);
	Person p2(20);
	p2.AddAge(p1).AddAge(p1).AddAge(p1);
	cout << "处理之后的年龄为:" << p2.age << endl;
}
int main()
{
	test();
}