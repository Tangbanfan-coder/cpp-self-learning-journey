#include<iostream>
#include<memory>
using namespace std;
class Building;
class goodFriend {
public:
	goodFriend();
	void visit1();
	void visit2();
	unique_ptr<Building> building;
};
class Building {
	friend void goodFriend::visit2();
public:
	Building():m_sittingroom("客厅"),m_bedroom("卧室") {}
	string m_sittingroom;
private:
	string m_bedroom;
};
goodFriend::goodFriend() :building(make_unique<Building>()) {}
void goodFriend::visit1() { cout << "visit1正在访问：" << building->m_sittingroom << endl; }
void goodFriend::visit2() { cout << "visit2正在访问：" << building->m_bedroom << endl; }
void test()
{
	goodFriend gf1;
	gf1.visit1();
	gf1.visit2();
}
int main()
{
	test();
}