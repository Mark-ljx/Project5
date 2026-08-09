//实现简单判断
//语法：表达式一?表达式二:表达式三
//如果一为真，执行二
//如果一为假，执行三
#include<iostream>
using namespace std;
int main43()
{
	//将a和b作比较，并将大的赋值给c
	int a = 10;
	int b = 30;
	int c = 40;
	a > b ? c = a : c = b;//c=(a>b?a:b)；
	(a > b ? a : b) = 100;//返回的是变量，可以继续赋值
	cout << c << endl << b << endl;
	system("pause");
	return 0;
}
