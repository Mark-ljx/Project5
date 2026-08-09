//单行if
// 语法 if(条件)(条件满足执行的语句);
//多行if
//if(条件)(条件满足执行的语句)else(条件不满足执行的语句)
//多条件
//if()() else if()().....else(都不满足执行的语句)、
//嵌套if
#include<iostream>
using namespace std;
int main25()
{
	int a = 0;
	cout << "请输入一个分数：" << endl;
	cin >> a;//用户输入分数
	if (a <0)/*这里不能加;不然会直接输出为真*/
	{
		cout << "你作弊了,孩子\n";//或为if()();
	}
	else if(a >= 600)
	{
		cout << "恭喜你上岸了\n";
		if (a > 700)
		{
			cout << "你被北大录取\n";
		}
		if (a > 650 && a <= 700)
		{
			cout << "你被清华录取\n";
		}
	}
	else if (a>=500&&a<600)
	{
		cout << "你考入二本\n";
	}
	else {
		cout << "你考入专科\n";
	}
			system("pause");

	return 0;
}