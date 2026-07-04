#include<iostream>
using namespace std;
struct Hero {
	string name;
	int age;
	string gender;
};
void bubbleSort(Hero *ptr)
{
	for (int i = 0;i<4;i++)
		for(int j=0;j<4-i;j++)
			if(ptr[j].age>ptr[j+1].age)
			{
				Hero temp = ptr[j];
				ptr[j] = ptr[j+1];
				ptr[j+1] = temp;
			}
}
void printHero(Hero temp[])
{
	for (int i = 0; i < 5; i++)
		cout << temp[i].name << '\t' << temp[i].age << '\t' << temp[i].gender << endl;
}
int main()
{
	Hero v[5] = { {"刘备",23,"男"},{"关羽",22,"男"},{"张飞",20,"男"},{"赵云",21,"男"},{"貂蝉",19,"女"} };
	cout << "排序前的数据为：" << endl;
	printHero(v);
	cout << "排序后的数据为：" << endl;
	bubbleSort(v);
	printHero(v);
}