#pragma once
#include <iostream>
#include "Coordinate.h"
using namespace std;
class Point {
public:
	void setCoordinate();
		
	Coordinate putCoordinate();
private:
	Coordinate p_coordinate;
};