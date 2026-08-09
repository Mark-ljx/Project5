//在循环语句中，
//跳过本次循环中余下未执行语句，继续执行下一次循环
#include<iostream>
using namespace std;
int main359912()
{
	for (int a = 0;a <= 100;a++)
	{
		if (a % 2 == 1)
		{
			continue;
		}
		cout << a << endl;
	}
	system("pause");
	return 0;
}