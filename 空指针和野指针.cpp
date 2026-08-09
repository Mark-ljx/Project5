//空指针：指针变量指向内存编号位零的空间
//用途：初始化指针变量
//注意：空指针指向内存不可访问
//野指针：指针指向非法内存空间
//程序中尽量避免野指针
#include<iostream>
using namespace std;
int main117()
{
	int* p = NULL;
	// int* poi = (int*)0x1100;
	//0~255之间的内存编号是系统占用，因此不可访问
	cout << "空指针地址位：" << p << endl;
	system("pause");
	return 0;
}