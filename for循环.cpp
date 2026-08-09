//语法for(起始表达式(不参加循环）;条件表达式;末尾循环体)(循环语句);
#include<iostream>
using namespace std;
int main88()
{
	//int sxh = 100;
     for(int sxh = 99;sxh<1000;sxh++)//尽量用for循环
	{
		//if (sxh < 1000)
		//{
			//break;
		//}
			int a = 0;
			int b = 0;
			int c = 0;
			a = sxh / 100;
			b = sxh / 10 % 10;//    /整除
			c = sxh % 10;
			if (a * a * a + b * b * b + c * c * c == sxh)
			{
				cout << sxh << endl;
			}
	}
	system("pause");
	return 0;
}