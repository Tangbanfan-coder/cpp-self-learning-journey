#include<iostream>
using namespace std;
int main()
{
	int a, b, c, max=0;
	cout << "请输入三只小猪的体重：" << endl;
	cin >> a >> b >> c;
	if (a > b)
		if (a > c)
			max = a;
		else max = c;
	else if (b > c)
		max = b;
	else max = c;
	cout << "最重的猪的体重是：" << max << "斤" << endl;
	system("pause");
	return 0;
}