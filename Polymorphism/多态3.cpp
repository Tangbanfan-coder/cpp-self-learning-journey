//学习什么是纯虚函数和抽象类
#include<iostream>
#include<memory>
using namespace std;
class Base {
public:
	virtual void func() = 0;
};
class Son :public Base {
public:virtual void func() {
	cout << "Son" << endl;
}
};
void test01()
{
	unique_ptr<Base> p = make_unique<Son>();
	p->func();
}
int main() {
	test01();
	return 0;
}
