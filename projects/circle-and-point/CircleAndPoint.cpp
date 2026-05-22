#include<iostream>
#include<string>
#include<cmath>
#include "Point.h"
#include "Circle.h"
using namespace std;
//struct Coordinate {
//	int x;
//	int y;
//};
//class Circle {
//public:
//	void setRadius() {
//		cout << "输入圆的半径：" << endl;
//		cin >> radius;
//	}
//	void setCoordinate() {
//		cout << "请输入圆的圆心坐标（x,y):" << endl;
//		cin >> c_coordinate.x;
//		cin >> c_coordinate.y;
//	}
//	double putRadius() { return radius; }
//	Coordinate putCoordinate() { return c_coordinate; }
//private:
//	double radius;
//	Coordinate c_coordinate;
//};
//class Point {
//public:
//	void setCoordinate() {
//		cout << "请输入点的坐标（x,y):" << endl;
//		cin >> p_coordinate.x;
//		cin >> p_coordinate.y;
//	}
//	Coordinate putCoordinate() { return p_coordinate; }
//private:
//	Coordinate p_coordinate;
//};
double distanceSquare(Coordinate c_t, Coordinate p_t) {
	double temp = (c_t.x - p_t.x) * (c_t.x - p_t.x) + (c_t.y - p_t.y) * (c_t.y - p_t.y);
	return temp;
}
int isPointInsideCircle(double r, Coordinate c_t, Coordinate p_t) {
	if (fabs(distanceSquare(c_t, p_t)) < r * r)
		return 1;
	else if (distanceSquare(c_t, p_t) - (r * r) < 1e-10)
		return 0;
	else if (distanceSquare(c_t, p_t) > r * r)
		return -1;
}
int main()
{
	Circle c1;
	Point p1;
	c1.setCoordinate();
	c1.setRadius();
	p1.setCoordinate();
	int temp = isPointInsideCircle(c1.putRadius(), c1.putCoordinate(), p1.putCoordinate());
	if (temp == 1)
		cout << "点在圆内!" << endl;
	else if (temp == 0)
		cout << "点在圆上! " << endl;
	else if (temp == -1)
		cout << "点在圆外!" << endl;
}