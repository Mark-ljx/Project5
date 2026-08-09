#include<iostream>
using namespace std;
int main999()
{
	int a = 1;
	for (;a < 100;a++)
	{
		if (a % 10 == 7 || a / 10 % 10 == 7 || a % 7 == 0)
		{
			cout << "ÇÃ×À×Ó\n";
		}
		else
		{
			cout << a << endl;
		}
	}
	system("pause");
	return 0;
}