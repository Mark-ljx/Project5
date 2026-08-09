//无条件跳转语句语法：goto 标记（跳转到标记位置）
#include<iostream>
using namespace std;
int main5060()
{
	for (int a = 0;a < 100;a++)
	{
		cout << "nihao" << a << endl;
		goto FALG;
		cout << "zaijian" << a << endl;
	FALG:
		cout << "我" << a << endl;
	}
	system("pause");
	return 0;
}