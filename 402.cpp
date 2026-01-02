#include<iostream>
using namespace std;
int main() {
	float list[10];
	float numble;
	const int listSize = 10;
	for (int n = 0; n < 10; n++)
	{
		cin >> numble;
		list[n] = numble;
	}
	bool changed = true;
	do
	{
		changed = false;
		for (int j = 0; j < listSize-1; j++)
			if (list[j] > list[j + 1])
			{
				swap(list[j], list[j + 1]);
				changed = true;
			}
	} while (changed);
	for (int n = 0; n < 10; n++)
		cout << list[n];
	return 0;
}
