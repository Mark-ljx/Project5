#include<iostream>
#include<string>
using namespace std;
struct student3
{
	string name;
};
struct teacher2
{
	string name;
	struct student3 arr2[15];
};
void pt3(teacher2 arry[], int len)
{
	string nameSeed = "ABC";
	string nameSeed2 = "ABCDE";
	for (int a = 0;a < 3;a++)
	{
		arry[a].name = "Teacher_";
		arry[a].name += nameSeed[a];
		for (int b = 0;b < 5;b++)
		{
			arry[a].arr2[b].name = "Student_";
			arry[a].arr2[b].name += nameSeed2[b];
		}
	}
}
void dy(teacher2 arry[])
{
	for (int a = 0;a < 3;a++)
	{
		cout << "老师" << a+1 << "姓名为：" << arry[a].name << endl;
		int c = 0;
		if (c < 3)
		{
			for (int b = 0;b < 5;b++)
			{
				cout << "学生" << b+1 << "姓名为：" << arry[a].arr2[b].name << endl;
			}
			c++;
		}
		cout << endl;
	}
}
int main170()
{
	teacher2 arr[3];
	int len = sizeof(arr) / sizeof(arr[0]);
	pt3(arr, len);
	dy(arr);
	system("pause");
	return 0;
}