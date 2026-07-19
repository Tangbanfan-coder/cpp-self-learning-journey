#pragma once
#include<iostream>
using namespace std;
class stauff {
public:
	virtual void showInfo() = 0;
	virtual string getDepthName() = 0;
	virtual ~stauff();
	int m_Id;
	string m_Name;
	int m_DepthId; 
};