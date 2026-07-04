#include<iostream>
#include<string>
#include<memory>
using namespace std;
class Building {
	friend class goodFriend;
public:
	Building();
	string m_sittingRoom;
private:
	string m_bedroom;
};
class goodFriend {
public:
	goodFriend();
	void visit();
	unique_ptr<Building> p1;
};
Building::Building() :m_sittingRoom("客厅"), m_bedroom("卧室") {}
goodFriend::goodFriend() :p1(make_unique<Building>()) {}
void goodFriend::visit() {
	cout << "visit函数正在访问：" << p1->m_sittingRoom << endl;
	cout << "visit正在访问:" << p1->m_bedroom << endl;
}
void test()
{
	goodFriend gf1;
	gf1.visit();
}
int main()
{
	test();
}