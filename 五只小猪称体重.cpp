#include<iostream>
using namespace std;
int main102()
{
	int xiaozhu[5];
	cout << "请输入体重：" << endl;
	for (int i = 0;i < 5;i++)
	{
		cin >> xiaozhu[i];
	}
	int max = 0;//访问数组中每个元素，如果比我认定的最大值大，更新最大值
	for (int a = 0;a < 5;a++)
	{
		if (xiaozhu[a] > max)
		{
			max = xiaozhu[a];
		}
	}
	cout << "最重的体重为：" << max << endl;
	system("pause");
	return 0;
}