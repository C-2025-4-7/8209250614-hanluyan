#include<iostream>
using namespace std;
int parseHex(const char* const hexString, int size)
{
	int sum=0;
	int a[80] = { 0 };

	for (int n = 0; n < size; n++)
	{
		if (*(hexString + n) >= 'A' && *(hexString + n) <= 'F')
			a[n] = int(*(hexString + n)) - 'A' + 10;
		else if (*(hexString + n) >= '0' && *(hexString + n) <= '9')
			a[n] = *(hexString+n)-'0';
	}
	for (int m = 0; m < size; m++)
		sum+= a[m] * pow(16, size - m - 1);
	return sum;
}

int main()
{
	char numble[80] = { 0 };
	int size1=0;

cout << "parseHex(¡°";
for (int n = 0; n < 80; n++)
{
	char numble1;
	cin >> numble1;
	if (numble1 !='/')
		numble[n] = numble1;
	else break;
}
for (int m = 0; m < 80; m++)
	if (numble[m] != 0)
		size1++;
cout << "¡±);" << parseHex(numble,size1);
}