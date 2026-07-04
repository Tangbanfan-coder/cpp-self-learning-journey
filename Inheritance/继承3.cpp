#include<iostream>
using namespace std;
class Base {
public:
	int m_A;
protected:
	int m_B;
private:
	int m_C;
};
class Son1 :public Base {
public:
	int m_D;
};
void test()
{
	cout << "Son1的大小是：" << sizeof(Son1) << endl;
}
int main()
{
	test();
}