//作用：将一段经常使用的代码封装起来，减少重复使用代码
//一个较大的程序，一般分为若干个程序块，每个模块实现特定功能
//函数的定义：
//返回值类型    函数名   参数列表   函数体语句  return 表达式
//语法  
// 返回值类型 函数名(参数列表)
//{
//     
//       函数体语句
// 
//       return 表达式
//}
//函数的调用
//语法：函数名(参数)
#include<iostream>
using namespace std;//加法函数
//定义函数
int add(int num1,int num2)//形参
{
	int sum = num1 + num2;
	return sum;
}
//函数的调用
int main110()
{
	int a = 7;
	int b = 3;//a和b为实际参数，当调用时，实参值会传递给形参
	int sum = add(a, b);
	cout << sum << endl;
	system("pause");//摁任意键继续
	return 0;
}