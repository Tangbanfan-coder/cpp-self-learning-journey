#pragma once
#include<iostream>
#include<fstream>
#include<vector>
#include<memory>
#include"stauff.h"
class WorkerManager {
public:
	WorkerManager();
	void showMenu();
	void exitSystem();
	void addworker();
	void showAllWorker();
	void deleteWorker();
	void modityWorker();
	void findWorker();
	void sortWorker();
	void cleanFile();
	void saveToFile();
	~WorkerManager();
	vector<unique_ptr<stauff>> m_workers;
};