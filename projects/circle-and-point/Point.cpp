#include "Point.h"
	void Point::setCoordinate() {
		cout << "请输入点的坐标（x,y):" << endl;
		cin >> p_coordinate.x;
		cin >> p_coordinate.y;
	}
	Coordinate Point::putCoordinate() { return p_coordinate; }
