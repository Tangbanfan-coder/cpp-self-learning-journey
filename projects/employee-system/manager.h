#pragma once
#include<iostream>
#include"stauff.h"
using namespace std;
class manager :public stauff {
public:
	manager(int id, string name, int did);
	void showInfo();
	string getDepthName();

};