//1.比较相邻的元素，如果第二个比第一个大，就交换
//2.对每一个相邻与元素都做同样的工作，找到第一个最大值
//重复上述操作，每次比较次数减一，直到不需要比较

#include<iostream>
using namespace std;
int main106()
{
	int mp[5] = { 33,55,45,76,54 };
	for (int c = 0;c <5;c++)//排序轮数为元素个数减一
	{
		for (int a = 0;a < 5-c-1;a++)
		{
			if (mp[a] > mp[a + 1])
			{
				int temp = mp[a];
				mp[a] = mp[a + 1];
				mp[a + 1] = temp;
			}
		}
	}
	for (int d = 0;d < 5;d++)
	{
		cout << mp[d] << endl;
	}
	system("pause");
	return 0;
}