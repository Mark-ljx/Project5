/*
让代码结构清晰
步骤
1.创建后缀名为.h的头文件
2.创建后缀名为.cpp的源文件两个
3.在头文件写函数声明
4.在源文件写函数的定义和main 函数*/
#include<iostream>
#include"fenwenjian.h"
using namespace std;
void swap3(int a, int b)
{
	int temp = a;
	a = b;
	b = temp;
	cout << a << b << endl;
}