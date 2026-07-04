#include<iostream>
using namespace std;
class Stu {
public:
	string name ;
	string id ;
	void setName(string na) {
		name = na;
	}
	void setId(string i) { id = i; }
	void showIdName() {
		cout << "姓名：" << name << endl << "学号：" << id << endl;
	}
};
int main()
{
	Stu s1;
	s1.setName("张三");
	s1.setId("001");
	s1.showIdName();
}