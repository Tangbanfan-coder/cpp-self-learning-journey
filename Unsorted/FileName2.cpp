#include<iostream>
using namespace std;
int main()
{
	int x, cai = -1;
	srand(time(0));
	x = rand() % 100 + 1;
	while (cai != x)
	{
		cout << "请输入你猜测的数字：" << endl;
		cin >> cai;
		if (cai < x)
			cout << "猜小了" << endl;
		else if (cai > x)cout << "猜大了" << endl;
		else {
			cout << "恭喜你！猜对了！";
			break;
		}
	}

}