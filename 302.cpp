#include<iostream>
using namespace std;
bool is_prime(int num)

{
	bool result;
	int z;
	if (num <=1)
		return 0;
	if (num == 2)
		return 1;
	if(num>2)
		for (z = 2; num % z != 0; z++)//z=2,,,,,,,,·Ànum=4

	{
	};
		if (z == num)
			return 1;

		else
			return 0;
	
	//ËØÊı
}
int main()
{

	int n = 0;
	for (int a = 1; a < 200; a++)//n++)
	{
		if (is_prime(a) == 1)
		{
			cout << a << " ";
			n++;
			if (n % 10 == 0)
				cout << endl;
		}
	}
		//else cout << '\0';
	
	return 0;


}