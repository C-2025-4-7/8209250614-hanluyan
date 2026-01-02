#include<iostream>
using namespace std;
int _numl(int day)
{
	if (day == 1)
	{
		return 1;
	}

		return (_numl(day -1) +1)*2;
	//numl(n)=numl(n-1)/2-1;
		
			

}
int main()
{
	cout << _numl(10) << endl;
	return 0;
}
