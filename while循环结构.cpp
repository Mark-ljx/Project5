//while(循环条件)(循环语句)
//为真执行
#include<iostream>
using namespace std;
int main60()
{
	int a = 0;
	while (a < 8)//避免死循环出现
	{
		cout << a << endl;
		a++;
	}
	system("pause");
	return 0;
}