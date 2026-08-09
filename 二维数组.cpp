//有行有列
//四种定义方式：
//1.数据类型 数据名[行数][列数];
//2.数据类型 数据名[行数][列数]={{数据1，数据2},{  ,  }};(建议)
//3.数据类型 数据名[行数][列数]={数据1，数据2}；
//4.数据类型 数据名[][列数]={数据1，数据2}；
//二维数组名称
//作用：
//数组所占内存空间
//获取首地址
#include<iostream>
using namespace std;
int main105()
{
	int arry[2][2];
	arry[0][0] = 1;
	arry[1][0] = 3;
	arry[0][1] = 7;
	arry[1][1] = 5;
	int arryd[2][2] = { {1,2},{2,1} };
	double arrye[2][3] = {1,2,3,4,5,6 };
	int arryf[][3] = { 1,2,3,4,5,6 };//不可省略列数
	for (int a = 0;a <2 ;a++)//打印行数
	{
		for (int b = 0;b < 2;b++)//打印列数
		{
			cout << arry[a][b] << "  ";
		}
		cout << endl;
	}
	for (int a = 0;a < 2;a++)
	{
		for (int b = 0;b < 2;b++)
		{
			cout << arryd[a][b] << "  ";
		}
		cout << endl;
	}
	for (int a = 0;a < 2;a++)
	{
		for (int b = 0;b < 3;b++)
		{
			cout << arrye[a][b] << "  ";
		}
		cout << endl;
	}
	cout << sizeof(arrye) << endl;
	cout << "第一行所占内存空间为" << sizeof(arrye[0]) << endl;//计算行数，列数
	cout << "二维数组首地址为：" << (int) arrye << endl;
	cout << "二维数组第二行首地址为：" << (int) arrye[1] << endl;
	cout << "二维数组第一个元素首地址为：" << (int)&arrye[0][0] << endl;//加"&"
	system("pause");
	return 0;
}