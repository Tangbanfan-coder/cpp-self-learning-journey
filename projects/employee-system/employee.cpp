#include"employee.h"
using namespace std;
employee::employee(int id, string name, int did) {
	m_Id = id;
	m_Name = name;
	m_DepthId = did;
}
void employee::showInfo() {
	cout << "职工编号:" << m_Id
		<< "\t职工姓名:" << m_Name
		<< "\t岗位:" << getDepthName()
		<< "\t职责：完成经理交代的任务" << endl;
}
string employee::getDepthName() { return "员工"; }