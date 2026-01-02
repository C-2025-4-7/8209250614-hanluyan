#include<iostream>
using namespace std;

void merge(const int list1[], int size1, const int list2[], int size2, int list3[])
{
	
	for (int n = 0; n <size1; n++)
		list3[n] = list1[n];
	for (int m = 0; m < size2; m++)
		list3[m + size1] = list2[m];
}
int main()
{
	int list1[80] = { 0 }, list2[80] = { 0 }, list3[160] = { 0 }, numble = 0, n = 0, m = 0;
	cout << "Enter list1:";
	while (1)
	{
		cin >> numble;	
		if (numble == 0)
			break;
		list1[n] = numble;
		n++;	
	}
	cout << "Enter list2:";
	while (1)
	{
		cin >> numble;
	
		if (numble == 0)
			break;
		list2[m] = numble;
		m++;
	}

	merge(list1, m, list2, n, list3);
	cout << "The merged list is";
	/*合并数组*/
	bool changed = true;
	do
	{
		changed = false;
		for (int j = 0; j < m+n-1; j++)
			if (list3[j] > list3[j + 1])
			{
				swap(list3[j], list3[j + 1]);
				changed = true;
			}
	} while (changed);
	int geshu = m + n;
	int cixu = 0;
	/*for (int x1 = 0; x1 < geshu; x1++)
	{
		cout << list3[x1];
	}
	cout << endl;*/
	/*冒泡算法*/
	int list4[80] = { 0 };
	for (int m1 = 0; m1 < geshu; m1++)
	{  bool result = false;

		if (m1 == 0)
			list4[0] = list3[0];
		result = true;
	for (int n1 = 0; n1 < m1; n1++)
	{
		if (list3[m1] == list3[n1])
		{   result = false;
			break;
		}
		else
		result = true;
	}
	if (result == true)
	{
		list4[cixu] = list3[m1];
		cixu++;
	}
} 
/*多余清除*/
for (int x = 0; x <cixu; x++)
	{ 
	cout << list4[x];
		
	}
	return 0;
}