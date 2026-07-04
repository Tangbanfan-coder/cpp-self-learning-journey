#include<iostream>
using namespace std;
struct Student {
	string name;
	int score;
	int age;
};
struct Teacher {
	string name;
	int age;
	int id;
	Student stu;
};
int main()
{
	Student v[3], s1 = { "大头儿子",88,12 };
	Teacher z;
	v[1] = { "张三",76,16 };
	v[0] = { "李四",20,88 };
	v[2] = { "王五",29,67 };
	for(int i=0;i<3;i++)
	{
		cout << v[i].name 
			<< '\t' << v[i].age << '\t' 
			<< v[i].score << endl;
		Student* ptr = v;
		cout << ptr->name;
	}
	cout << endl;
	z.name = "李华";
	z.age = 89;
	z.stu.name = "鸡哥";
	cout << z.name << z.age << z.stu.name<<endl;
}
