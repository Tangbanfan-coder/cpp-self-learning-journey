//如何使用多继承
#include <iostream>
using namespace std;
class Base1 {
public:
	int m_A = 100;
};
class Base2 {
public:
	int m_B = 200;
};
class Base3 {
public:
	int m_C = 300;
};
class Son : public Base1, public Base2, public Base3 {};
void test01() {
	Son s;
	cout << "m_A = " << s.m_A << endl;
	cout << "m_B = " << s.m_B << endl;
	cout << "m_C = " << s.m_C << endl;
}
int main() {
	test01();
	return 0;
}
