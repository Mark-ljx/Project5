//多条件分支语句
/*switch(表达式)
{
case 结果1:执行语句；break;
...
default:执行语句;braek;
}*/
/*swith不能表示区间，只能为整型或字符型
结构清晰，执行效率高*/
#include<iostream>
using namespace std;
int main88888()
{
	//给电影打分
    int fen = 0;
	cout << "请给电影打分：\n";
	cin >> fen;
	switch (fen)
	{
	case 10:
		cout << "经典\n";
		break;//退出当前分支
	case 9:
		cout << "经典\n";
		break;
	case 8:
		cout << "非常好\n";
		break;
	case 7:
		cout << "非常好\n";
		break;
	default :
		cout << "拉完了\n";
		break;
	}
	system("pause");
	return 0;
}