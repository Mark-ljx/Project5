//数组：存放了相同类型的数据元素的集合
//特点一：每个数据元素都是相同数据类型
//特点二：由连续的内存位置组成
//一维数组定义：
/*
1.数据类型 数据名[数组长度];
2.数据类型 数据名[数组长度]={值1....};（未补齐，用0填充）
3.数据类型 数据名[]={值1....};
定义时必须有初始长度
数组名用途
统计数组在内存中的长度(可以算数组元素个数）
获取数组在内存中的首地址=第一个元素的地址
数组名是常量，不可赋值*/
#include<iostream>
using namespace std;
int main101()
{
	int shuzu[100];
	for (int a = 0;a < 100;a++)
	{
		shuzu[a] = a;
		cout << shuzu[a] << endl;//下标从零开始
	}
	cout << sizeof(shuzu[0]) << endl;//int 占 4 字节
	cout << (int)shuzu << endl;
	cout << "数组中第一个元素的地址：" << (int) & shuzu[0] << endl;//int转成10进制
	cout << "数组中第二个元素的地址：" << (int)&shuzu[1] << endl;
	system("pause");
	return 0;
}