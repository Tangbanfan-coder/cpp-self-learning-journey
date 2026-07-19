#include"boss.h"
using namespace std;
boss::boss(int id, string name, int did) {
	m_Id = id;
	m_Name = name;
	m_DepthId = did;
}
void boss::showInfo(){
	cout << "职工编号:" << m_Id
		<< "\t职工姓名:" << m_Name
		<< "\t岗位:" << getDepthName()
		<< "\t职责：管理公司所有事务" << endl;
}
string boss::getDepthName() { return "老板"; }