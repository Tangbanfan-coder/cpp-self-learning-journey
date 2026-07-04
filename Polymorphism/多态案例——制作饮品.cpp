//多态的一个案例——制作饮品
#include<iostream>
#include<memory>
using namespace std;
class AbstractDrink
{
public:
	//烧开水
	virtual void BoilWater() = 0;
	//冲泡
	virtual void Brew() = 0;
	//倒入杯中
	virtual void PourInCup() = 0;
	//加入辅料
	virtual void AddSomething() = 0;
	void makeDrink()
	{
		BoilWater();
		Brew();
		PourInCup();
		AddSomething();
	}
};
//茶类饮品
class Tea :public AbstractDrink
{
public:
	//烧开水
	void BoilWater()
	{
		cout << "烧开水" << endl;
	}
	//冲泡茶叶
	void Brew()
	{
		cout << "冲泡茶叶" << endl;
	}
	//倒入杯中
	void PourInCup()
	{
		cout << "倒入杯中" << endl;
	}
	//加入辅料
	void AddSomething()
	{
		cout << "加入柠檬" << endl;
	}
};
//咖啡类饮品
class Coffee :public AbstractDrink
{
public:
	//烧开水
	void BoilWater()
	{
		cout << "烧开水" << endl;
	}
	//冲泡咖啡
	void Brew()
	{
		cout << "冲泡咖啡" << endl;
	}
	//倒入杯中
	void PourInCup()
	{
		cout << "倒入杯中" << endl;
	}
	//加入辅料
	void AddSomething()
	{
		cout << "加入牛奶" << endl;
	}
};
void doWork(AbstractDrink& drink)
{
	drink.makeDrink();
}
int main()
{
	Tea tea;
	doWork(tea);
	Coffee coffee;
	doWork(coffee);
	return 0;
}