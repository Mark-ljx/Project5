//当调用时，实参值会传递给形参
//如果形参发生变化，并不会影响实参
//常见样式
//1.无参无返
//2.无参有返
//3.有参无返
//4.有参有返
#include<iostream>
using namespace std;
//定义函数，实现两个数字进行交换函数
//如果函数不需要返回值，声明的时候可以写void
void swap(int num1, int num2)
{
	int temp = num1;
	num1 = num2;
	num2 = temp;
	return;//return后不用写......或直接省去return
}
void  test1()
{
		cout << "this is test1" << endl;
}
int test3()
{
	return 100;
}
int test4(int a)
{
	return a;
}
int main111()
{
	int a = 10;
	int b = 50;
	//当我们做值传递时，形参改变，实参不改变
	swap(a, b);//num1,num2和a,b占用不同内存
	cout << a << endl << b << endl;//a,b值不会交换
	test1();
	int num1 = test3();
	cout << num1 << endl;
	system("pause");
	return 0;
}