#include<iostream>
using namespace std;
int main99()
{
	int sxh = 100;
	do
	{
		int a = 0;
		int b = 0;
		int c = 0;
		 a = sxh / 100;
		 b = sxh / 10 % 10;//    /整除
		 c = sxh % 10;
		if (a*a*a+b*b*b+c*c*c==sxh)
		{
			cout << sxh << endl;
		}
		sxh++;
	}
	while (sxh < 1000);
	system("pause");
	return 0;
}