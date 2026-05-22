#include "Circle.h"
	void Circle::setRadius() {
		cout << "输入圆的半径：" << endl;
		cin >> radius;
	}
	void Circle::setCoordinate() {
		cout << "请输入圆的圆心坐标（x,y):" << endl;
		cin >> c_coordinate.x;
		cin >> c_coordinate.y;
	}
	double Circle::putRadius() { return radius; }
	Coordinate Circle::putCoordinate() { return c_coordinate; }