#include<iostream>
using namespace std;
int max(int x, int y)
{
	int z;
	z = x < y ? x : y;
	for (; (x % z != 0 && y % z != 0); z--)//11 22 z
	{};
    return z;
}

int main()
{
	int m, n;
	cin >> m >> n;
	cout << max(m, n) << endl;
	return 0;
}
