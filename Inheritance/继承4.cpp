#include<iostream>
using namespace std;
class Base {
	public:
	Base() {
		cout << "Base构造函数调用" << endl;
	}
	~Base() {
		cout << "Base析构函数调用" << endl;
	}
};
class Son1 : public Base {
	public:
	Son1() {
		cout << "Son1构造函数调用" << endl;
	}
	~Son1() {
		cout << "Son1析构函数调用" << endl;
	}
};
void test() {
	Son1 s1;
}
int main() {
	test();
	return 0;
}