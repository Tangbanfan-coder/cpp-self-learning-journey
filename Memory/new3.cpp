#include<iostream>
using namespace std;
int main()
{
	int a[3][3] = { {23,33,44},{56,56,45},{32,90,56} };
	string b[3] = { "张三","李四","王五" };
	for(int i=0;i<3;i++)
	{
		int sum = 0;
		for(int j=0;j<3;j++)
		{
			sum += a[i][j];
		}
		cout << b[i] << "的总分为" << sum << endl;;
	}
}