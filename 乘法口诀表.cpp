#include<iostream>
using namespace std;
int main7766()
{
	for (int a = 1;a < 10;a++)//行数
	{
		for (int b = 1;b <= a;b++)//列数
		{
			int c = 0;
			c = a * b;
			cout << "\t" <<b << "*" << a << "=" << c << " ";
		}
		cout << endl;
	}
	system("pause");
	return 0;
}