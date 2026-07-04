#include<iostream>
using namespace std;
class Person{
public:
	Person() { cout << "默认构造函数调用" << endl; }
	Person(int a,int h) :age(a), height(make_unique<int> (h)){ cout << "有参构造函数调用" << endl; }
	Person(const Person& p):age(p.age),height(make_unique<int> (*p.height))
	{
		cout << "拷贝构造函数被调用" << endl;
	}
	int age;
	unique_ptr<int> height;
	~Person() {
		cout << "析构函数调用" << endl;
	}

};
void test()
{
	//Preson a;
	//Preson a1(10);
	//Preson a2(a1);
	Person p1 = Person(10,160);
	
	Person p2(p1);
	cout << "p1的年龄为:" << p1.age <<"p1的身高为:"<<p1.height<< endl;
	cout << "p2的年龄为:" << p2.age << "p2的身高为:" << p2.height << endl;
}
void test01(Person temp)
{
	Person p(temp);
}
int main()
{
	test();
	system("pause");
}