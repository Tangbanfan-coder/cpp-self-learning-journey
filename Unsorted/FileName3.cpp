#include<iostream>
using namespace std;
int main()
{
	int x = 100, n1, n2, n3;
	do {
		n1 = x % 10;
		n2 = x /10% 10;
		n3 = x / 100;
		if (((n1 * n1 * n1) + (n2 * n2 * n2) + (n3 * n3 * n3) )== x)
			cout << x << "是一个水仙花数" << endl;
		x++;
	} while (x < 1000);
}