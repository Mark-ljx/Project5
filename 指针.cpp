//通过指针简介访问一段内存
//内存编号从0开始，一般使用16进制
//可以用指针变量保存地址，指针就是一个地址
//语法：数据类型*指针变量名
//指针所占内存空间
#include<iostream>
using namespace std;
int main113()
{
	int a = 1;
	//int * p;
	//p = &a;//&去址符
	int* p = &a;
	cout << "a的地址为:" << &a << endl;
	cout << "指针的地址为:" << p << endl; 
	//使用指针
	//用解引用找到指针对应内存
	//语法：指针前加*
	*p = 1000;
	cout << "a为:" << a << endl;
	cout << "指针的地址为:" << p << endl;
	cout << "指针所占内存为:" << sizeof(p) << endl;//*64 64位占8字节 *86 32位 占4字节
	//()中放int *也可
	//下同一操作系统，不同数据类型，所有类型指针占内存相同
	system("pause");
	return 0;
}