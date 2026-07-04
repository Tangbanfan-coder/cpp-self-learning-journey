#include<iostream>
struct S1 {
	int a = 10;
};
class C1 { int a = 10; };
int main()
{
	S1 v;
	C1 n;
	v.a = 20;
	n.a= 99;
}