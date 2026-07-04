#include<iostream>
#include<string>
using namespace std;
class Cat
{
public:
	Cat(){}
	Cat(int age,int weight,string name):m_Age(age),m_Weight(weight),m_Name(name){}
	int m_Age;
	int m_Weight;
	string m_Name;
};
class British_ShortHair :public Cat
{public:
	using Cat::Cat;
	void meow() { cout << "(低沉的叫)" << "喵" << endl; }
};
class Persian :public Cat
{public:
	using Cat::Cat;
	void meow() { cout << "(软糯的叫)" << "喵" << endl; }
};
void test()
{
	British_ShortHair BS1(3, 12, "花花");
	cout << "名为" << BS1.m_Name << "的猫叫了一声:";
	BS1.meow();
}
int main()
{
	test();
}