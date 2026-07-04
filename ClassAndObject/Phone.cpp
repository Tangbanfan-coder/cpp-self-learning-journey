#include<iostream>
using namespace std;
class Phone {
public:
	Phone(string name) :m_PName(name) { cout << "Phone类构造" << endl; }
	string m_PName;
	~Phone() { cout << "Phone类析构" << endl; }
};
class Person {
public:
	Person(string name, string phone) :m_name(name), m_phone(phone) { cout << "Person类构造" << endl; }
	string m_name;
	Phone m_phone;
	~Person() { cout << "Person类析构" << endl; }
};
int main()
{
	Person p1("蔡徐坤", "华为");
	cout << "姓名:" << p1.m_name << endl << "手机品牌:" << p1.m_phone.m_PName << endl;
}