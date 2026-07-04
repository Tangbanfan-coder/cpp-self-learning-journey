//多态
#include<iostream>
using namespace std;
//动物类
class Animal {
public:
	virtual void speak() {
		cout << "动物在说话" << endl;
	}//为了实现多态，我们需要将基类中的函数声明为虚函数，这样在调用时就会根据对象的实际类型来决定调用哪个函数，而不是根据引用或指针的类型来决定调用哪个函数。
};
//猫类
class Cat : public Animal {
	public:
	void speak() {
		cout << "小猫在说话" << endl;
	}
};
//执行说话的函数
//地址早绑定，编译阶段就确定了函数地址
//void doSpeak(Animal &animal) {
//	animal.speak();
//}
void doSpeak(Animal& animal) {
	animal.speak();
}
void test01() {
	Cat cat;
	doSpeak(cat);
}//实际上，我们想要实现的是让猫对象调用猫的speak函数，而不是动物的speak函数。为了解决这个问题，我们需要使用虚函数来实现多态。
int main() {
	test01();
	return 0;
}
//多态实现的条件
//1.需要有继承关系
//2.子类需要重写父类的虚函数
//多态的使用
//1.通过父类的指针或引用来调用子类重写的虚函数