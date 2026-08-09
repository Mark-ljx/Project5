#include<iostream>
#include<ctime>//系统当前时间为种子
using namespace std;
int main50()
	{
	srand((unsigned int)time(NULL));
	int num = rand() % 100 + 1;//int num = rand() % 100+1;生成0+1~99+1随机数
		int a = 0;
		int c = 0;
			while (a != num&&c<=7)
			{
				cout << "请输入一个0到100的数字：\n";
				cin >> a;
				if (a > num)
				{
					cout << "你猜的数字太大了\n";
				}
				else 
				{
					cout << "你猜的数字太小了\n";
				}
				c++;
			}
			if (a != num || c > 7)
			{
				cout << "你猜的次数太多了\n";
			}
			else if (a == num)
			{
				cout << "你猜对了，用了" << c << "次\n";
			}
		system("pause");
		return 0;
	} 