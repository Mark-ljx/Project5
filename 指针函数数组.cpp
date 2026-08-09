#include<iostream>
using namespace std;
void bubblesort(int* arr,int len)
{
	for (int b = 0;b < len-1;b++)
	{
		for (int c = 0;c < len -1- b;c++)
		{
			if (arr[c]>arr[c+1])
			{
				int temp = arr[c + 1];
				arr[c + 1] = arr[c];
				arr[c] = temp;
			}
		}
	}

}
int main129()
{
	int arr2[10] = { 13,18,19,16,17,15,14,10,11,12 };
	int len = sizeof(arr2) / sizeof(arr2[0]);
	bubblesort(arr2, len);
	int* p = arr2;
	for (int d = 0;d < len;d++)
	{
		int c = *p;
		cout << c << endl;
		p++;
	}
    system("pause");
	return 0;
}
