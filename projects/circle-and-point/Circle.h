#pragma once
#include<iostream>
#include"Coordinate.h"
using namespace std;
class Circle {
public:
	void setRadius();
	void setCoordinate();
	double putRadius();
	Coordinate putCoordinate();
private:
	double radius;
	Coordinate c_coordinate;
};