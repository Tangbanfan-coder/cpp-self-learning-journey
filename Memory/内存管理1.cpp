#include<iostream>
using namespace std;

int* func() {
    int a = 10;
    return &a;
}

// 一个用来污染栈的搅局函数
void corrupt_stack() {
    int arr[10] = { 0 }; // 故意用大数组刷一下栈
    for (int i = 0; i < 10; i++)
        arr[i] = 0xDEAD; // 填上醒目的垃圾值
}

int main() {
    int* p = func();
    cout << "第一次: " << *p << endl;   // 很可能还是10
    corrupt_stack();                    // 此时栈被狠狠覆盖
    cout << "第二次: " << *p << endl;   // 大概率不再是10，可能是垃圾值
    return 0;
}