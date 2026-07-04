#include<iostream>
using namespace std;
const double PI = 3.14;
class Circle {
public:
	int radius;//半径
	double getCircumference() { return 2 * PI * radius; }
};
int main()
{
	Circle c1;
	c1.radius = 2;
	cout << "圆的周长为：" << c1.getCircumference() << endl;

}