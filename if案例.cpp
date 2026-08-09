#include<iostream>
using namespace std;
int main30()
{
	int zhua = 0;char zhuna = 'a';
	int zhub = 0;char zhunb = 'b';
	int zhuc = 0;char zhunc = 'c';
	cout << "请输入三支小猪的体重：（斤）\n";
	cin >> zhua;
	cin >> zhub;
	cin >> zhuc;
	if (zhua < zhub)
	{
		zhua = zhub;zhuna = zhunb;
	}
	if (zhua < zhuc)
	{
		zhua = zhuc;zhuna = zhunc;
	}
	cout << "最重的小猪为：小猪" << zhuna << endl << "体重为：" << zhua << endl;
	system("pause");
	return 0;
}