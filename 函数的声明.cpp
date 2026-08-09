//一般主体在函数后，若在前则需声明
//声明可以写多次，定义只能写一次
#include<iostream>
using namespace std;
//比较函数，比较并返回最大值
int max(int a, int b);//函数的声明
//2026版可以不写声明
int main112()
{
	int a = 10;
	int b = 20;
	cout << max(a, b) << endl;
	system("pause");
	return 0;
}
int max(int num1, int num2)
{
	return num1 > num2 ? num1 : num2;
}