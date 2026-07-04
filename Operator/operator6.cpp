#include<iostream>
using namespace std;
class MyPrint {
public:
	void operator()(string test)
	{
		cout << test << endl;
	}
};
void test()
{
	MyPrint MP1;
	MP1("hello world");
	MyPrint()("¼¦ÄãÌ«ÃÀ");
}
int main()
{
	test();
}