#pragma once
#include<iostream>
#include"stauff.h"
using namespace std;
class boss :public stauff {
public:
	boss(int id, string name, int did);
	void showInfo();
	string getDepthName();

};
