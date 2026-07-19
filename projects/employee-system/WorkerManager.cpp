#include"WorkerManager.h"
#include"boss.h"
#include"stauff.h"
#include "employee.h"
#include "manager.h"
using namespace std;
WorkerManager::WorkerManager() {
	ifstream ifs;
	ifs.open("empFile.txt", ios::in);
	if (!ifs.is_open())
	{
		cout << "文件打开失败！" << endl;
		return;
	}
	int temp_id, temp_deptId;
	string temp_name;
	while (ifs >> temp_id >> temp_name >> temp_deptId)
	{
		switch (temp_deptId)
		{
		case 1:m_workers.push_back(make_unique<employee>(temp_id, temp_name, temp_deptId)); break;
		case 2:m_workers.push_back(make_unique<manager>(temp_id, temp_name, temp_deptId)); break;
		case 3:m_workers.push_back(make_unique<boss>(temp_id, temp_name, temp_deptId)); break;
		default:cout << "输入有误！" << endl;
		}
	}
}
void WorkerManager::showMenu() {
	cout << R"( ***************************
 *欢迎使用职工管理系统!    *
 *输入0退出系统            *
 *输入1增加职工信息        *
 *输入2显示所有职工信息    *
 *输入3删除指定员工	   *
 *输入4修改指定员工所有信息*
 *输入5查找指定员工信息    *
 *输入6按照员工编号排序*
 *输入7清空所有数据        *
 ***************************
按下对应键进入对应功能:
)";
}
void WorkerManager::exitSystem() {
	cout << "感谢你使用本程序，欢迎下次使用！" << endl;
	exit(0);
}
void WorkerManager::addworker() {
	int num;
	ofstream ofs;
	ofs.open("empFile.txt", ios::out | ios::app);
	cout << "请输入您要添加的员工数量" << endl;
	cin >> num;
	for (int i = 1; i <= num; i++)
	{
		int temp_Id;
		string temp_Name;
		int temp_DeptId;
		cout << "请输入员工编号" << endl;
		cin >> temp_Id;
		cout << "请输入员工姓名" << endl;
		cin >> temp_Name;
		cout << "请输入员工部门编号" << endl;
		cout << "1.普通员工" << endl;
		cout << "2.经理" << endl;
		cout << "3.老板" << endl;
		cin >> temp_DeptId;
		switch (temp_DeptId)
		{
		case 1:m_workers.push_back(make_unique<employee>(temp_Id, temp_Name, temp_DeptId)); break;
		case 2:m_workers.push_back(make_unique<manager>(temp_Id, temp_Name, temp_DeptId)); break;
		case 3:m_workers.push_back(make_unique<boss>(temp_Id, temp_Name, temp_DeptId)); break;
		default:cout << "输入有误！" << endl;
		}
		ofs << temp_Id << " " << temp_Name << " " << temp_DeptId << endl;
	}
	ofs.close();
}
void WorkerManager::showAllWorker() {
	for (const auto& val : m_workers)
	{
		val->showInfo();
		cout << val->getDepthName();
		cout << endl;
	}
	system("pause");
}
void WorkerManager::deleteWorker() {
	int temp_Way;
	int temp_Id;
	string temp_name;
	cout << "1.根据姓名查找" << endl;
	cout << "2.根据编号查找" << endl;
	cin >> temp_Way;
	switch (temp_Way)
	{
	case 1:cout << "请输入要删除的员工编号：" << endl;
		cin >> temp_Id;
		for (auto it = m_workers.begin(); it != m_workers.end(); it++)
		{
			if ((*it)->m_Id == temp_Id)
			{
				m_workers.erase(it);
				break;
			}
			cout << "不存在该员工！" << endl;
		}
		break;
	case 2:cout << "请输入要删除的员工的姓名：" << endl;
		cin >> temp_name;
		for (auto it = m_workers.begin(); it != m_workers.end(); it++)
		{
			if ((*it)->m_Name == temp_name)
			{
				m_workers.erase(it);
				break;
			}
			cout << "不存在该员工!" << endl;
		}
		break;
	}
	saveToFile();
}
void WorkerManager::modityWorker() {
	cout << "请输入要修改的员工编号:" << endl;
	int temp_id;
	string temp_name;
	int temp_deptid;
	cin >> temp_id;
	for (auto it = m_workers.begin(); it != m_workers.end(); it++)
	{
		if ((*it)->m_Id == temp_id)
		{
			cout << "要修改员工编号为：" << endl;
			cin >> temp_id;
			(*it)->m_Id = temp_id;
			cout << "要修改员工姓名为：" << endl;
			cin >> temp_name;
			(*it)->m_Name = temp_name;
			cout << "要修改员工部门编号为：" << endl;
			cin >> temp_deptid;
			(*it)->m_DepthId = temp_deptid;
			break;
		}
	}
	saveToFile();
}
void WorkerManager::findWorker() {
	int temp_Way;
	int temp_Id;
	string temp_name;
	cout << "1.根据姓名查找" << endl;
	cout << "2.根据编号查找" << endl;
	cin >> temp_Way;
	switch (temp_Way)
	{
	case 1:cout << "请输入要查找的员工编号：" << endl;
		cin >> temp_Id;
		for (auto it = m_workers.begin(); it != m_workers.end(); it++)
		{
			if ((*it)->m_Id == temp_Id)
			{
				(*it)->showInfo();
				break;
			}
			cout << "不存在该员工！" << endl;
		}
		break;
	case 2:cout << "请输入要查找的员工的姓名：" << endl;
		cin >> temp_name;
		for (auto it = m_workers.begin(); it != m_workers.end(); it++)
		{
			if ((*it)->m_Name == temp_name)
			{
				(*it)->showInfo();
				break;
			}
			cout << "不存在该员工!" << endl;
		}
		break;
	}
}
void WorkerManager::sortWorker() {
	int way;
	cout << "请选择降序或升序排序" << endl;
	cout << "1.升序" << endl;
	cout << "2.降序" << endl;
	cin >> way;
	switch (way)
	{
	case 1: for (auto it = 0; it < m_workers.size() - 1; it++)
		for (int j = it + 1; j <= m_workers.size() - 1 - it; j++)
		{
			if (m_workers[it]->m_Id > m_workers[j]->m_Id)
			{
				swap(m_workers[it], m_workers[j]);
			}
		}
		  break;
	case 2:for (auto it = 0; it < m_workers.size() - 1; it++)
		for (int j = it + 1; j <= m_workers.size() - 1 - it; j++)
		{
			if (m_workers[it]->m_Id < m_workers[j]->m_Id)
			{
				swap(m_workers[it], m_workers[j]);
			}
		}
		  cout << "排序完毕！" << endl;
		  saveToFile();
	}
}
void WorkerManager::cleanFile() {
	cout << "该操作会清空文件中的所有数据，确定要执行吗？" << endl;
	cout << "输入y确定，输入n取消" << endl;
	string temp;
	cin >> temp;
	if(temp=="y")
	{
		m_workers.clear();
		saveToFile();
		cout << "清除成功！" << endl;
		system("pause");
	}
}
	void WorkerManager::saveToFile() {
		ofstream file;
		file.open("empFile.txt", ios::trunc);
		for (const auto& val : m_workers)
		{
			file << val->m_Id << " " << val->m_Name << " " << val->m_DepthId << endl;
		}
		file.close();
	}
	WorkerManager::~WorkerManager() {}