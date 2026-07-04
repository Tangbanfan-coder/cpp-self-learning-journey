//了解什么是虚析构和纯虚析构
#include<iostream>
#include<memory>
using namespace std;
class Animal
{
public:
	virtual void speak() = 0;
	virtual ~Animal() = 0;
};
Animal::~Animal() {};
class Cat :public Animal
{
public:
	Cat():m_Name(make_unique<string>("Tom"))
	{
		cout << "Cat的构造函数调用" << endl;
	}
	void speak() {
		cout <<*m_Name<< "小猫在说话" << endl;
	}
	unique_ptr<string> m_Name;
};
void test01()
{
	unique_ptr<Animal> cat = make_unique<Cat>();
	cat->speak();
}
int main()
{
	test01();
	return 0;
}