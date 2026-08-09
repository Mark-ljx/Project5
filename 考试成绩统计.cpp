#include<iostream>
using namespace std;
#include<string>
int main108()
{
	int cj[3][3];
	string names[] = { "张三","李四","王五" };
	for (int a = 0;a < 3;a++)
	{
		switch (a)
		{
		case 0:
		{
			cout << "请输入张三成绩：" << endl;
			break;
		}
		case 1:
		{
			cout << "请输入李四成绩：" << endl;
			break;
		}
		case 2:
		{
			cout << "请输入王五成绩：" << endl;
			break;
		}
		}
		for (int b = 0;b < 3;b++)
		{
			cin >> cj[a][b];
			
		}

	}
	for (int d = 0;d < 3;d++)
	{
		cout << names[d] << "\t";
		for (int c = 0;c < 3;c++)
		{
			cout << cj[d][c] << "\t";
		}
		cout << endl;
	}
	cout << "张三总成绩为：" << cj[0][0] + cj[0][1] + cj[0][2] << endl;
	cout << "李四总成绩为：" << cj[1][0] + cj[1][1] + cj[1][2] << endl;
	cout << "王五总成绩为：" << cj[2][0] + cj[2][1] + cj[2][2] << endl;
	system("pause");
	return 0;
}