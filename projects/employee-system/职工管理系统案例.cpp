#include<iostream>
#include<string>
#include<fstream>
#include<memory>
#include"WorkerManager.h"
using namespace std;
int main()
{
	WorkerManager wm;
	int flag = 0;
	do { wm.showMenu(); 
	cin >> flag;
	switch (flag)
	{
	case 0:wm.exitSystem(); break;
	case 1:wm.addworker(); break;
	case 2:wm.showAllWorker(); break;
	case 3:wm.deleteWorker(); break;
	case 4:wm.modityWorker(); break;
	case 5:wm.findWorker(); break;
	case 6:wm.sortWorker(); break;
	case 7:wm.cleanFile(); break;
	}
	system("cls");
	} while (flag != 0);
	system("pause");
}