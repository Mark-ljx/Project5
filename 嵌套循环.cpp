//外层执行一次，内层执行一周
#include<iostream>
using namespace std;
int main7863638()
{
	for (int b = 0;b < 10;b++)
	{
		for (int a = 0;a < 5;a++)//变量不要起一样
		{
			cout << " * ";//如果一样，输出就近原则
		}
		cout << endl;
	}
	system("pause");
	return 0;
}