//普通写法
//#include<iostream>
//using namespace std;
//class calculator {
//public:
//	int getResult(string oper)
//	{
//		if (oper == "+")
//			return m_Num1 + m_Num2;
//		if(oper=="-")
//			return m_Num1 - m_Num2;
//		if (oper == "*")
//			return m_Num1 * m_Num2;
//		if(oper=="/")
//			return m_Num1 / m_Num2;//这样写会发现每次想要添加新的计算功能，都需要修改源码，违反了开闭原则
//	}
//	int m_Num1;
//	int m_Num2;
//};
//void test01()
//{
//	calculator c;
//	c.m_Num1 = 10;
//	c.m_Num2 = 10;
//	cout <<c.m_Num1<<"+"<<c.m_Num2<<"="<< c.getResult("+") << endl;//加法
//	cout << c.m_Num1 << "-" << c.m_Num2 << "=" << c.getResult("-") << endl;//减法
//	cout << c.m_Num1 << "*" << c.m_Num2 << "=" << c.getResult("*") << endl;//乘法
//	cout << c.m_Num1 << "/" << c.m_Num2 << "=" << c.getResult("/") << endl;//除法
//}
//int main()
//{
//	test01();
//	return 0;
//}
//多态写法
#include<iostream>
using namespace std;
//先实现一个计算机的抽象类
class AbstractCalculator
{
public:
	virtual int getResult()
	{
		return 0;
	}
	int m_Num1;
	int m_Num2;
};
class Add :public AbstractCalculator
{
public:int getResult()
{
	return m_Num1 + m_Num2;
}
};
class Sub :public AbstractCalculator
{
public:
	int getResult() {
		return m_Num1 - m_Num2;
	}
};
class Mul :public AbstractCalculator
{
public:
	int getResult() {
		return m_Num1 * m_Num2;
	}
};
class Div :public AbstractCalculator
{
public:
	int getResult() {
		return m_Num1 / m_Num2;
	}
};
void test01()
{
	AbstractCalculator* abc = new Add;
	abc->m_Num1 = 10;
	abc->m_Num2 = 10;
	cout << abc->m_Num1 << "+" << abc->m_Num2 << "=" << abc->getResult() << endl;
	delete abc;
	abc = new Sub;
	abc->m_Num1 = 10;
	abc->m_Num2 = 10;
	cout << abc->m_Num1 << "-" << abc->m_Num2 << "=" << abc->getResult() << endl;
	delete abc;
	abc = new Mul;
	abc->m_Num1 = 10;
	abc->m_Num2 = 10;
	cout << abc->m_Num1 << "*" << abc->m_Num2 << "=" << abc->getResult() << endl;
	delete abc;
	abc = new Div;
	abc->m_Num1 = 10;
	abc->m_Num2 = 10;
	cout << abc->m_Num1 << "/" << abc->m_Num2 << "=" << abc->getResult() << endl;
	delete abc;
}
int main()
{
	test01();
	return 0;
}