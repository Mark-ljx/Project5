#include<iostream>
#include<string>
using namespace std;
struct student3
{
	string name;
	int score;
};
struct teacher2
{
	string name;
	struct student3;
};
/*void intake(teacher2* s, student3* t)
{
	for (int a = 0;a < 3;a++)
	{
		cout << "请输入老师" << a + 1 << "姓名" << endl;
		cin>>s->name;
		s++;
	for (int b = 0;b<3;b++)
	{
		cout << "请输入学生" << b + 1 << "姓名，分数" << endl;
		cin >> t->name;
		cin >> t->score;
		t++;
	}
	}
}*/
void pt3(teacher2* s, student3* t)
{
	for (int a = 1;a < 4;a++)
	{
		cout << "老师" << a << "姓名为：" << s->name << endl;
		int c = 0;
			if (c < 3)
			{
				for (int b = 0;b < 3;b++)
				{
					cout << "学生" << b << "姓名，分数为：" << t->name << "  " << t->score << endl;
					t++;
				}
				c++;
			}
		s++;
		cout << endl;
	}
}
int main2000()
{
	teacher2 arr[3] = {{"三"},{"四"},{"五"}};
	student3 arr2[9] =
	{
		{"张三",18},
		{"李四",17},
		{"王五",19},
		{"张三2",18},
		{"李四2",17},
		{"王五2",19},
		{"张三3",18},
		{"李四3",17},
		{"王五3",19},
	}; 

	//intake(arr,arr2 );
	pt3(arr, arr2);
	system("pause");
	return 0;
}