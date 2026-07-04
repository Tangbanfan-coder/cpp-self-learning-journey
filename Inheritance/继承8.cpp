//菱形继承
#include<iostream>
using namespace std;
class animal {
public:
	int m_Age ;
};
//利用虚继承解决菱形继承问题
//在继承之前加上virtual关键字，表示虚继承
//此时，animal类称为虚基类，sheep和camel称为派生类，alpaca称为子派生类
class sheep :virtual public animal {

};
class camel :virtual public animal {
};
class alpaca :public sheep, public camel {
};
void test01()
{
	sheep s;
	cout << s.m_Age << endl;
	alpaca t;
	t.sheep::m_Age = 6;
	t.camel::m_Age = 8;
	cout << "sheep Age=" << t.sheep::m_Age << endl;
	cout << "camel Age=" << t.camel::m_Age << endl;
	cout << t.m_Age << endl;//此时二义性问题已经解决了，t.m_Age表示的是继承自animal类的m_Age
	//可以注意到，我们不知道alpaca对象的m_Age到底是继承自sheep还是camel，所以我们必须指定作用域
}
int main() {
	test01();
	return 0;
}