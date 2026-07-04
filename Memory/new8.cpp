#include<iostream>
using namespace std;
void sort(int* ptr, int len)
{
	for (int i = 0; i < len - 1; i++)
		for (int j = 0; j < len - 1; j++)
			if (ptr[j] > ptr[j + 1])
			{
				int temp = ptr[j];
				ptr[j] = ptr[j + 1];
				ptr[j + 1] = temp;
			}
}
int main()
{
	int a[10] = { 4,6,8,9,2,1,3,5,7,10 };
	cout << "ÅÅÐòÇ°£º" << endl;
	for (int i = 0; i < 10; i++)
		cout << a[i];
	cout << "ÅÅÐòºó£º" << endl;
	sort(a,size(a));
	for (int i = 0; i < 10; i++)
		cout << a[i];

}