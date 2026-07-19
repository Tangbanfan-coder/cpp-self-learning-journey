#include"manager.h"
using namespace std;
manager::manager(int id,string name,int did)
{
	m_Id = id;
	m_Name = name;
	m_DepthId = did;
}
void manager::showInfo(){
	cout << "职工编号:" << m_Id
		<< "\t职工姓名:" << m_Name
		<< "\t岗位:" << getDepthName()
		<< "\t职责：完成老板交代的任务，并下发任务给员工" << endl;
}
string manager::getDepthName() { return "经理"; }