#include<iostream>
#include<string>
#include<ctime>
using namespace std;
struct Student {
	string name;
	float score;
};
struct Teacher {
	string name;
	Student stu[5];
};
void setdata(Teacher* ptr,int len) {
	string a = "ABCDE";
	ptr->name = (string)"Teacher_"+a[len];
	for (int i = 0; i < 5; i++)
	{
		ptr->stu[i].name = (string)"Student_" + a[i];
		ptr->stu[i].score = rand() % 41 + 60;
	}

}
int main()
{
	srand(time(0));
	Teacher v[3];
	for (int i = 0; i < 3; i++)
		setdata(&v[i],i);
	for (int i = 0; i < 3; i++)
	{
		cout << "老师姓名:   " << v[i].name << endl;
		cout << "所带学生姓名及成绩:   " << endl;
		for (int j = 0; j < 5; j++)
			cout << v[i].stu[j].name << ':' << v[i].stu[j].score << endl;
	}
}