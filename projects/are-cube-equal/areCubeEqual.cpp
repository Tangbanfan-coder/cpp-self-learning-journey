#include<iostream>
#include<string>
using namespace std;
class Cube {
public:
	void setm_lm_wm_h() {
		cout << "请依次输入立方体的长宽高:" << endl;
		cin >> m_l >> m_w >> m_h;
	}
	double putm_l() { return m_l; }
	double putm_w() { return m_w; }
	double putm_h() { return m_h; }
	double getArea() { return 2 * (m_l * m_w) + 2 * (m_w * m_h) + 2 * (m_l * m_h); }
	double getVolume() { return m_l * m_w * m_h; }
	void areCubeEqual2(Cube &c2) {
		if (c2.m_l == m_l && m_w == c2.m_w && m_h == c2.m_h)
			cout << "两个立方体相同！" << endl;
		else cout << "两个立方体不同！" << endl;
	}
private:
	double m_l;
	double m_w;
	double m_h;
};
void areCubeEqual(Cube& c1, Cube& c2);
int main()
{
	Cube c1,c2;
	c1.setm_lm_wm_h();
	cout << "这个立方体的面积是:" << c1.getArea() << endl;
	cout << "这个立方体的体积是:" << c1.getVolume() << endl;
	c2.setm_lm_wm_h();
	areCubeEqual(c1,c2);
	c1.areCubeEqual2(c2);
}
void areCubeEqual(Cube &c1,Cube &c2) {
	if (c1.putm_l() == c2.putm_l() && c1.putm_w() == c2.putm_w() && c1.putm_h() == c2.putm_h())
		cout << "两个立方体相同！" << endl;
	else cout << "两个立方体不同！" << endl;
}