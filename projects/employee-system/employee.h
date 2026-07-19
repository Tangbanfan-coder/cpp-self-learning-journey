#pragma once
#include<iostream>
#include"stauff.h"
using namespace std;
class employee :public stauff {
public:
	employee(int id,string name,int did);
	void showInfo();
	string getDepthName();

};